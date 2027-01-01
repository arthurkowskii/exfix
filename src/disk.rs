use crate::plist::Value;
use std::{
    collections::BTreeMap,
    ffi::OsString,
    fs::File,
    io::{self, Write},
    path::{Path, PathBuf},
    process::Command,
};

#[derive(Clone, Copy, Debug, PartialEq, Eq)]
pub enum Purpose {
    Check,
    MountRo,
    Repair,
}

impl Purpose {
    fn refusal(self) -> &'static str {
        match self {
            Purpose::Repair => "Partition externe exFAT démontée et inscriptible requise.",
            Purpose::Check | Purpose::MountRo => "Partition externe exFAT démontée requise.",
        }
    }
}

#[derive(Clone, Copy, Debug, PartialEq, Eq)]
pub enum MountMode {
    ReadOnly,
    ReadWrite,
}

impl MountMode {
    fn writable(self) -> bool {
        self == MountMode::ReadWrite
    }
}

#[derive(Clone, Debug, PartialEq, Eq)]
pub struct DiskInfo {
    pub device_identifier: String,
    pub device_node: String,
    pub volume_uuid: String,
    pub volume_name: String,
    pub filesystem_type: String,
    pub filesystem_name: Option<String>,
    pub internal: Option<bool>,
    pub whole_disk: Option<bool>,
    pub mount_point: Option<String>,
    pub volume_mounted: Option<bool>,
    pub total_size: Option<u64>,
    pub device_block_size: Option<u64>,
    pub writable_media: Option<bool>,
    pub writable_volume: Option<bool>,
    pub writable: Option<bool>,
    pub disk_uuid: Option<String>,
    pub device_location: Option<String>,
    pub virtual_or_physical: Option<String>,
}

fn dict_string(map: &BTreeMap<String, Value>, key: &str) -> Result<Option<String>, String> {
    match map.get(key) {
        None => Ok(None),
        Some(Value::String(value)) => Ok(Some(value.clone())),
        Some(_) => Err(format!("Champ plist {key} invalide.")),
    }
}

fn dict_bool(map: &BTreeMap<String, Value>, key: &str) -> Result<Option<bool>, String> {
    match map.get(key) {
        None => Ok(None),
        Some(Value::Bool(value)) => Ok(Some(*value)),
        Some(_) => Err(format!("Champ plist {key} invalide.")),
    }
}

fn dict_integer(map: &BTreeMap<String, Value>, key: &str) -> Result<Option<u64>, String> {
    match map.get(key) {
        None => Ok(None),
        Some(Value::Integer(value)) => u64::try_from(*value)
            .map(Some)
            .map_err(|_| format!("Champ plist {key} invalide.")),
        Some(_) => Err(format!("Champ plist {key} invalide.")),
    }
}

fn dict_read_only(map: &BTreeMap<String, Value>, key: &str) -> Result<Option<bool>, String> {
    match map.get(key) {
        None => Ok(None),
        Some(Value::Bool(read_only)) => Ok(Some(*read_only)),
        Some(Value::String(text)) => match text.as_str() {
            "Yes" => Ok(Some(true)),
            "No" => Ok(Some(false)),
            _ => Err(format!("Champ plist {key} invalide.")),
        },
        Some(_) => Err(format!("Champ plist {key} invalide.")),
    }
}

pub fn parse_disk_info(data: &[u8]) -> Result<DiskInfo, String> {
    let value =
        crate::plist::parse(data).map_err(|e| format!("Réponse diskutil illisible : {e}"))?;
    let root = value
        .as_dict()
        .ok_or_else(|| "Réponse diskutil illisible : dictionnaire attendu.".to_owned())?;
    let whole_disk = if let Some(value) = dict_bool(root, "WholeDisk")? {
        Some(value)
    } else {
        dict_bool(root, "Whole")?
    };
    let writable_media = if let Some(value) = dict_bool(root, "WritableMedia")? {
        Some(value)
    } else {
        dict_read_only(root, "MediaReadOnly")?.map(|read_only| !read_only)
    };
    let writable_volume = if let Some(value) = dict_bool(root, "WritableVolume")? {
        Some(value)
    } else {
        dict_read_only(root, "VolumeReadOnly")?.map(|read_only| !read_only)
    };
    Ok(DiskInfo {
        device_identifier: dict_string(root, "DeviceIdentifier")?.unwrap_or_default(),
        device_node: dict_string(root, "DeviceNode")?.unwrap_or_default(),
        volume_uuid: dict_string(root, "VolumeUUID")?.unwrap_or_default(),
        volume_name: dict_string(root, "VolumeName")?.unwrap_or_default(),
        filesystem_type: dict_string(root, "FilesystemType")?.unwrap_or_default(),
        filesystem_name: dict_string(root, "FilesystemName")?,
        internal: dict_bool(root, "Internal")?,
        whole_disk,
        mount_point: dict_string(root, "MountPoint")?,
        volume_mounted: dict_bool(root, "Mounted")?,
        total_size: dict_integer(root, "IOKitSize")?
            .or(dict_integer(root, "Size")?)
            .or(dict_integer(root, "TotalSize")?),
        device_block_size: dict_integer(root, "DeviceBlockSize")?,
        writable_media,
        writable_volume,
        writable: dict_bool(root, "Writable")?,
        disk_uuid: dict_string(root, "DiskUUID")?,
        device_location: dict_string(root, "DeviceLocation")?,
        virtual_or_physical: dict_string(root, "VirtualOrPhysical")?,
    })
}

fn is_partition_identifier(identifier: &str) -> bool {
    let Some(rest) = identifier.strip_prefix("disk") else {
        return false;
    };
    let Some((disk, slice)) = rest.split_once('s') else {
        return false;
    };
    !disk.is_empty()
        && !slice.is_empty()
        && disk.bytes().all(|c| c.is_ascii_digit())
        && slice.bytes().all(|c| c.is_ascii_digit())
}

impl DiskInfo {
    fn unmounted(&self) -> bool {
        self.volume_mounted != Some(true) && self.mount_point.as_deref().unwrap_or("").is_empty()
    }

    fn is_mounted(&self) -> bool {
        self.volume_mounted != Some(false)
            && self
                .mount_point
                .as_deref()
                .is_some_and(|point| !point.is_empty())
    }

    fn validate(
        &self,
        uuid: &str,
        purpose: Purpose,
        expected_node: Option<&str>,
    ) -> Result<(), String> {
        let refused = || purpose.refusal().to_owned();
        if !self.volume_uuid.eq_ignore_ascii_case(uuid)
            || !self.filesystem_type.eq_ignore_ascii_case("exfat")
            || self.internal != Some(false)
            || self
                .device_location
                .as_deref()
                .is_some_and(|location| !location.eq_ignore_ascii_case("External"))
            || !self.unmounted()
            || self.whole_disk != Some(false)
            || expected_node.is_some_and(|node| node != self.device_identifier)
        {
            return Err(refused());
        }
        if purpose == Purpose::Repair && self.writable_media != Some(true) {
            return Err(refused());
        }
        Ok(())
    }

    fn geometry(&self) -> Result<u64, String> {
        let size = self
            .total_size
            .filter(|&size| size > 0)
            .ok_or_else(|| "Taille de la partition illisible.".to_owned())?;
        if size % 512 != 0 {
            return Err("Géométrie de la partition incohérente.".into());
        }
        if let Some(block_size) = self.device_block_size {
            if block_size < 512 || !block_size.is_power_of_two() || size % block_size != 0 {
                return Err("Géométrie de la partition incohérente.".into());
            }
        }
        Ok(size)
    }

    fn raw_device_path(&self) -> Result<PathBuf, String> {
        if self.device_node.is_empty() {
            return Err("Nœud de périphérique inconnu.".into());
        }
        let suffix = self
            .device_node
            .strip_prefix("/dev/disk")
            .ok_or_else(|| "Nœud de périphérique inconnu.".to_owned())?;
        if suffix.is_empty() || !suffix.bytes().all(|c| c.is_ascii_alphanumeric()) {
            return Err("Nœud de périphérique invalide.".into());
        }
        if !is_partition_identifier(&self.device_identifier)
            || self.device_node != format!("/dev/{}", self.device_identifier)
        {
            return Err("Nœud de périphérique invalide.".into());
        }
        Ok(PathBuf::from(format!("/dev/rdisk{suffix}")))
    }

    fn same_snapshot(&self, other: &Self) -> bool {
        self.volume_uuid.eq_ignore_ascii_case(&other.volume_uuid)
            && self.disk_uuid == other.disk_uuid
            && self.device_identifier == other.device_identifier
            && self.device_node == other.device_node
            && self.filesystem_type == other.filesystem_type
            && self.internal == other.internal
            && self.device_location == other.device_location
            && self.whole_disk == other.whole_disk
            && self.total_size == other.total_size
            && self.device_block_size == other.device_block_size
            && self.writable_media == other.writable_media
            && self.mount_point == other.mount_point
            && self.volume_mounted == other.volume_mounted
    }

    fn same_identity_geometry(&self, other: &Self) -> bool {
        self.volume_uuid.eq_ignore_ascii_case(&other.volume_uuid)
            && self.disk_uuid == other.disk_uuid
            && self.device_identifier == other.device_identifier
            && self.device_node == other.device_node
            && self
                .filesystem_type
                .eq_ignore_ascii_case(&other.filesystem_type)
            && self.internal == other.internal
            && self.device_location == other.device_location
            && self.whole_disk == other.whole_disk
            && self.total_size == other.total_size
            && self.device_block_size == other.device_block_size
    }

    fn mounted_on(&self, before: &Self, mode: MountMode) -> bool {
        self.same_identity_geometry(before)
            && self.is_mounted()
            && self
                .mount_point
                .as_deref()
                .is_some_and(|point| point.starts_with('/') && !point.contains('\0'))
            && self.writable_volume == Some(mode.writable())
    }

    fn same_mounted_target(&self, expected: &Self, uuid: &str, mode: MountMode) -> bool {
        self.volume_uuid.eq_ignore_ascii_case(uuid)
            && self.same_identity_geometry(expected)
            && self.mount_point == expected.mount_point
            && self.is_mounted()
            && self.writable_volume == Some(mode.writable())
    }
}

pub trait ClaimGuard {
    fn check(&self, info: &DiskInfo, purpose: Purpose) -> Result<(), String>;
    fn is_held(&self) -> bool;
    fn release(&mut self) -> Result<(), String>;
}

pub trait Backend {
    fn info(&self, target: &str) -> Result<DiskInfo, String>;
    fn claim(&self, bsd_name: &str) -> Result<Box<dyn ClaimGuard>, String>;
    fn mount(&self, uuid: &str, mode: MountMode) -> Result<bool, String>;

    fn raw_path(&self, info: &DiskInfo) -> Result<PathBuf, String> {
        info.raw_device_path()
    }

    fn backup_dir(&self) -> PathBuf {
        PathBuf::from("/private/var/root")
    }
}

pub struct MacBackend;

impl Backend for MacBackend {
    fn info(&self, target: &str) -> Result<DiskInfo, String> {
        if target.is_empty() || target.starts_with('-') || target.contains('\0') {
            return Err("Cible diskutil invalide.".into());
        }
        let output = Command::new("/usr/sbin/diskutil")
            .args(["info", "-plist", target])
            .output()
            .map_err(|e| format!("diskutil indisponible : {e}"))?;
        if !output.status.success() {
            return Err("Partition introuvable".into());
        }
        parse_disk_info(&output.stdout)
    }

    fn claim(&self, bsd_name: &str) -> Result<Box<dyn ClaimGuard>, String> {
        Ok(Box::new(super::da::claim(bsd_name)?))
    }

    fn mount(&self, uuid: &str, mode: MountMode) -> Result<bool, String> {
        let mut command = Command::new("/usr/sbin/diskutil");
        command.arg("mount");
        if mode == MountMode::ReadOnly {
            command.arg("readOnly");
        }
        let status = command.arg(uuid).status().map_err(|e| e.to_string())?;
        Ok(status.success())
    }
}

fn validate_target(
    info: &DiskInfo,
    uuid: &str,
    purpose: Purpose,
    expected_node: Option<&str>,
) -> Result<u64, String> {
    info.validate(uuid, purpose, expected_node)?;
    info.raw_device_path()?;
    info.geometry()
}

fn prepare<B: Backend>(
    backend: &B,
    uuid: &str,
    purpose: Purpose,
    expected_node: Option<&str>,
) -> Result<(DiskInfo, Box<dyn ClaimGuard>), String> {
    crate::validate_uuid(uuid)?;
    let initial = backend.info(uuid)?;
    validate_target(&initial, uuid, purpose, expected_node)?;
    let claim = backend.claim(&initial.device_identifier)?;
    let claimed = backend
        .info(uuid)
        .map_err(|e| format!("Vérification sous exclusivité impossible : {e}"))?;
    if validate_target(&claimed, uuid, purpose, expected_node).is_err()
        || !initial.same_snapshot(&claimed)
    {
        return Err("La partition a changé pendant la prise d’exclusivité.".into());
    }
    claim.check(&claimed, purpose)?;
    Ok((claimed, claim))
}

fn verified_mount_point<B: Backend>(
    backend: &B,
    uuid: &str,
    before: &DiskInfo,
    after: &DiskInfo,
    mode: MountMode,
    error: &str,
) -> Result<String, String> {
    if !after.mounted_on(before, mode) {
        return Err(error.into());
    }
    let point = after
        .mount_point
        .as_deref()
        .filter(|point| point.starts_with('/') && !point.contains('\0'))
        .ok_or_else(|| error.to_owned())?;
    let by_point = backend.info(point).map_err(|_| error.to_owned())?;
    if !by_point.same_mounted_target(after, uuid, mode) {
        return Err(error.into());
    }
    Ok(point.to_owned())
}

pub fn check_disk<B: Backend>(backend: &B, uuid: &str) -> Result<(), String> {
    let (before, mut claim) = prepare(backend, uuid, Purpose::Check, None)?;
    let size = before.geometry()?;
    let raw = backend.raw_path(&before)?;
    let file =
        File::open(&raw).map_err(|e| format!("Ouverture en lecture seule impossible : {e}"))?;
    exfix::check_partition(&file, size)
        .map_err(|e| format!("ExFix : vérification interrompue : {e}"))?;
    drop(file);
    let now = backend
        .info(uuid)
        .map_err(|e| format!("Vérification finale impossible : {e}"))?;
    if !now.same_snapshot(&before) {
        return Err("La partition ou son état a changé pendant le contrôle.".into());
    }
    validate_target(&now, uuid, Purpose::Check, None)
        .map_err(|e| format!("La partition ou son état a changé pendant le contrôle ({e})."))?;
    if !claim.is_held() {
        return Err("Exclusivité Disk Arbitration perdue.".into());
    }
    claim.check(&now, Purpose::Check)?;
    claim.release()?;
    drop(claim);
    println!("ExFix : contrôles FAT, répertoires et bitmap réussis.");
    Ok(())
}

pub fn run_check_disk<B: Backend>(backend: &B, args: &[OsString]) -> Result<(), String> {
    let [uuid] = args else {
        return Err("Usage: exfix check-disk UUID".into());
    };
    let uuid = uuid.to_str().ok_or("UUID invalide")?;
    check_disk(backend, uuid)
}

pub fn mount_readonly<B: Backend>(backend: &B, uuid: &str) -> Result<(), String> {
    let (before, mut claim) = prepare(backend, uuid, Purpose::MountRo, None)?;
    println!("{} · {uuid}", before.volume_name);
    claim.release()?;
    drop(claim);
    let mounted = backend.mount(uuid, MountMode::ReadOnly)?;
    if !mounted {
        return Err("Montage en lecture seule non confirmé".into());
    }
    let after = backend.info(uuid)?;
    let point = verified_mount_point(
        backend,
        uuid,
        &before,
        &after,
        MountMode::ReadOnly,
        "Montage en lecture seule non confirmé",
    )?;
    println!("Lecture seule : {point}");
    Ok(())
}

pub fn run_mount_ro<B: Backend>(backend: &B, args: &[OsString]) -> Result<(), String> {
    let [uuid] = args else {
        return Err("Usage: exfix mount-ro UUID".into());
    };
    let uuid = uuid.to_str().ok_or("UUID invalide")?;
    mount_readonly(backend, uuid)
}

pub fn repair_disk<B: Backend>(
    backend: &B,
    uuid: &str,
    expected: Option<&str>,
    job: Option<&crate::progress::Job>,
) -> Result<(), String> {
    crate::validate_uuid(uuid)?;
    let (before, mut claim) = prepare(backend, uuid, Purpose::Repair, expected)?;
    let size = before.geometry()?;
    let raw = backend.raw_path(&before)?;
    println!("{} · {uuid} · {}", before.volume_name, raw.display());
    let mut last = 0u8;
    let mut progress = |percent: u8| {
        if percent != last {
            last = percent;
            if let Some(job) = job {
                job.send(percent);
            }
        }
    };
    let backup_dir = backend.backup_dir();
    let report = {
        let claim_ref = &mut claim;
        exfix::repair_dirty_with_progress(Path::new(&raw), size, &mut progress, |boot| {
            let now = backend.info(uuid).map_err(io::Error::other)?;
            if !now.same_snapshot(&before) {
                return Err(io::Error::other(
                    "La partition ou son état a changé. Écriture refusée.",
                ));
            }
            validate_target(&now, uuid, Purpose::Repair, expected).map_err(io::Error::other)?;
            if !claim_ref.is_held() {
                return Err(io::Error::other(
                    "Exclusivité Disk Arbitration perdue. Écriture refusée.",
                ));
            }
            claim_ref.check(&now, Purpose::Repair).map_err(|error| {
                if error.contains("perdue") {
                    io::Error::other("Exclusivité Disk Arbitration perdue. Écriture refusée.")
                } else {
                    io::Error::other(error)
                }
            })?;
            let mut backup = tempfile::Builder::new()
                .prefix("exfix-boot-")
                .suffix(".bin")
                .tempfile_in(&backup_dir)?;
            backup.write_all(boot)?;
            backup.as_file().sync_all()?;
            let mut saved = vec![0; boot.len()];
            std::os::unix::fs::FileExt::read_exact_at(backup.as_file(), &mut saved, 0)?;
            if saved != boot {
                return Err(io::Error::other("Sauvegarde du démarrage illisible."));
            }
            let (_, path) = backup.keep()?;
            println!("Sauvegarde du démarrage : {}", path.display());
            Ok(())
        })
    }
    .map_err(|e| format!("Réparation interrompue : {e}"))?;
    if !claim.is_held() {
        return Err("Exclusivité Disk Arbitration perdue après écriture.".into());
    }
    claim.check(&before, Purpose::Repair)?;
    println!("{report}");
    progress(99);
    let now = backend.info(uuid)?;
    if !now.same_snapshot(&before) {
        return Err("La partition ou son état a changé avant le montage.".into());
    }
    validate_target(&now, uuid, Purpose::Repair, expected)?;
    if !claim.is_held() {
        return Err("Exclusivité Disk Arbitration perdue avant montage.".into());
    }
    claim.check(&now, Purpose::Repair)?;
    claim.release()?;
    drop(claim);
    let mounted = backend.mount(uuid, MountMode::ReadWrite)?;
    if !mounted {
        return Err("Volume réparé mais montage en lecture-écriture non confirmé.".into());
    }
    let after = backend.info(uuid)?;
    let point = verified_mount_point(
        backend,
        uuid,
        &before,
        &after,
        MountMode::ReadWrite,
        "Volume réparé mais montage en lecture-écriture non confirmé.",
    )?;
    println!("Monté en lecture-écriture : {point}");
    Ok(())
}

pub fn run_repair_disk<B: Backend>(backend: &B, args: &[OsString]) -> Result<(), String> {
    let (uuid, expected, job) = match args {
        [uuid] => (uuid, None, None),
        [uuid, node, job] => (
            uuid,
            Some(node.to_str().ok_or("Partition invalide")?),
            Some(crate::progress::Job::new(
                job.to_str().ok_or("Suivi invalide")?,
            )?),
        ),
        _ => return Err("Usage: sudo exfix repair-disk UUID".into()),
    };
    let uuid = uuid.to_str().ok_or("UUID invalide")?;
    repair_disk(backend, uuid, expected, job.as_ref())
}

#[cfg(test)]
mod tests {
    use super::*;
    use std::{cell::RefCell, collections::HashMap, rc::Rc};

    const UUID: &str = "11111111-2222-3333-4444-555555555555";
    const OTHER_UUID: &str = "aaaaaaaa-bbbb-cccc-dddd-eeeeeeeeeeee";
    const DISK_UUID: &str = "99999999-8888-7777-6666-555555555555";
    const SECTOR: usize = 512;
    const IMAGE_SECTORS: usize = 192;
    const IMAGE_LEN: usize = IMAGE_SECTORS * SECTOR;
    const FAT_OFFSET: usize = 24 * SECTOR;
    const ROOT_OFFSET: usize = 25 * SECTOR;
    const BITMAP_OFFSET: usize = ROOT_OFFSET + SECTOR;
    const FILE_DATA_OFFSET: usize = ROOT_OFFSET + 3 * SECTOR;
    const FILE_SET_OFFSET: usize = ROOT_OFFSET + 64;
    const FILE_SET_LEN: usize = 128;

    fn sample_info() -> DiskInfo {
        DiskInfo {
            device_identifier: "disk9s2".into(),
            device_node: "/dev/disk9s2".into(),
            volume_uuid: UUID.into(),
            volume_name: "SYNTH".into(),
            filesystem_type: "exfat".into(),
            filesystem_name: Some("ExFAT".into()),
            internal: Some(false),
            whole_disk: Some(false),
            mount_point: Some(String::new()),
            volume_mounted: None,
            total_size: Some(IMAGE_LEN as u64),
            device_block_size: Some(512),
            writable_media: Some(true),
            writable_volume: Some(false),
            writable: Some(false),
            disk_uuid: Some(DISK_UUID.into()),
            device_location: Some("External".into()),
            virtual_or_physical: Some("Physical".into()),
        }
    }

    fn plist_fixture() -> String {
        format!(
            r#"<?xml version="1.0" encoding="UTF-8"?>
<!DOCTYPE plist PUBLIC "-//Apple//DTD PLIST 1.0//EN" "http://www.apple.com/DTDs/PropertyList-1.0.dtd">
<plist version="1.0"><dict>
<key>DeviceIdentifier</key><string>disk9s2</string>
<key>DeviceNode</key><string>/dev/disk9s2</string>
<key>VolumeUUID</key><string>{UUID}</string>
<key>VolumeName</key><string>SYNTH</string>
<key>FilesystemType</key><string>exfat</string>
<key>FilesystemName</key><string>ExFAT</string>
<key>Internal</key><false/>
<key>WholeDisk</key><false/>
<key>MountPoint</key><string></string>
<key>TotalSize</key><integer>{IMAGE_LEN}</integer>
<key>DeviceBlockSize</key><integer>512</integer>
<key>WritableMedia</key><true/>
<key>WritableVolume</key><false/>
<key>Writable</key><false/>
<key>DiskUUID</key><string>{DISK_UUID}</string>
<key>DeviceLocation</key><string>External</string>
<key>VirtualOrPhysical</key><string>Physical</string>
<key>Nested</key><array><dict><key>Value</key><integer>1</integer></dict></array>
</dict></plist>"#
        )
    }

    #[test]
    fn prefers_stable_partition_size_over_mounted_volume_size() {
        let xml = plist_fixture()
            .replace(
                "<key>TotalSize</key><integer>98304</integer>",
                "<key>TotalSize</key><integer>65536</integer>",
            )
            .replacen(
                "</dict></plist>",
                "<key>IOKitSize</key><integer>98304</integer></dict></plist>",
                1,
            );
        let info = parse_disk_info(xml.as_bytes()).unwrap();
        assert_eq!(info.total_size, Some(IMAGE_LEN as u64));
    }

    #[test]
    fn parses_plist_and_checks_identity_geometry() {
        let info = parse_disk_info(plist_fixture().as_bytes()).unwrap();
        assert_eq!(info, sample_info());
        assert_eq!(
            info.validate(UUID, Purpose::Repair, Some("disk9s2")),
            Ok(())
        );
        assert_eq!(
            info.raw_device_path().unwrap(),
            PathBuf::from("/dev/rdisk9s2")
        );
        assert_eq!(info.geometry().unwrap(), IMAGE_LEN as u64);

        let mut bad = sample_info();
        bad.volume_uuid = OTHER_UUID.into();
        assert_eq!(
            bad.validate(UUID, Purpose::Repair, None).unwrap_err(),
            "Partition externe exFAT démontée et inscriptible requise."
        );
        bad = sample_info();
        bad.internal = Some(true);
        assert!(bad.validate(UUID, Purpose::MountRo, None).is_err());
        bad = sample_info();
        bad.mount_point = Some("/Volumes/SYNTH".into());
        assert!(bad.validate(UUID, Purpose::MountRo, None).is_err());
        bad = sample_info();
        bad.whole_disk = Some(true);
        assert!(bad.validate(UUID, Purpose::Check, None).is_err());
        bad = sample_info();
        bad.filesystem_type = "apfs".into();
        assert!(bad.validate(UUID, Purpose::Check, None).is_err());
        assert!(sample_info()
            .validate(UUID, Purpose::Repair, Some("disk9s3"))
            .is_err());
        bad = sample_info();
        bad.writable_media = Some(false);
        assert!(bad.validate(UUID, Purpose::Repair, None).is_err());
        assert!(bad.validate(UUID, Purpose::MountRo, None).is_ok());
        bad = sample_info();
        bad.total_size = Some(0);
        assert_eq!(
            bad.geometry().unwrap_err(),
            "Taille de la partition illisible."
        );
        bad = sample_info();
        bad.device_block_size = Some(256);
        assert_eq!(
            bad.geometry().unwrap_err(),
            "Géométrie de la partition incohérente."
        );
        bad = sample_info();
        bad.device_node = "/dev/disk9s2;rm".into();
        assert_eq!(
            bad.raw_device_path().unwrap_err(),
            "Nœud de périphérique invalide."
        );
        bad = sample_info();
        bad.device_node = "disk9s2".into();
        assert_eq!(
            bad.raw_device_path().unwrap_err(),
            "Nœud de périphérique inconnu."
        );
        bad = sample_info();
        bad.device_node = "/dev/disk9s2".into();
        bad.device_identifier = "disk9s2\n".into();
        assert_eq!(
            bad.raw_device_path().unwrap_err(),
            "Nœud de périphérique invalide."
        );
        assert!(parse_disk_info(
            b"<plist><dict><key>Internal</key><string>no</string></dict></plist>"
        )
        .is_err());
        assert!(parse_disk_info(
            b"<plist><dict><key>Internal</key><false/><key>Internal</key><false/></dict></plist>"
        )
        .is_err());
    }

    struct FakeState {
        infos: HashMap<String, DiskInfo>,
        events: Vec<String>,
        info_calls: usize,
        claim_succeeds: bool,
        claim_check_error: Option<String>,
        claim_lost: bool,
        claim_check_calls: usize,
        claim_check_fail_on: Option<usize>,
        deny_external_release_on_check: Option<usize>,
        external_release_attempted: bool,
        lose_claim_on_info_call: Option<usize>,
        mount_ok: bool,
        mount_mode_mismatch: bool,
        mount_point_mismatch: bool,
        mutate_at: Option<(usize, DiskInfo)>,
    }

    struct FakeBackend {
        state: Rc<RefCell<FakeState>>,
        raw: PathBuf,
        backup: PathBuf,
    }

    struct FakeClaim {
        state: Rc<RefCell<FakeState>>,
        released: bool,
    }

    impl Drop for FakeClaim {
        fn drop(&mut self) {
            if !self.released {
                self.released = true;
                self.state.borrow_mut().events.push("release".into());
            }
        }
    }

    impl ClaimGuard for FakeClaim {
        fn check(&self, _info: &DiskInfo, _purpose: Purpose) -> Result<(), String> {
            let mut state = self.state.borrow_mut();
            state.claim_check_calls += 1;
            let call = state.claim_check_calls;
            if let Some(error) = &state.claim_check_error {
                return Err(error.clone());
            }
            if self.released || state.claim_lost {
                return Err("Exclusivité Disk Arbitration perdue.".into());
            }
            if state.deny_external_release_on_check == Some(call) {
                state.deny_external_release_on_check = None;
                state.external_release_attempted = true;
                state.events.push("external-release-denied".into());
            }
            if state.claim_check_fail_on == Some(call) {
                state.claim_lost = true;
                state.events.push("claim-lost".into());
                return Err("Exclusivité Disk Arbitration perdue.".into());
            }
            state.events.push("check".into());
            Ok(())
        }

        fn is_held(&self) -> bool {
            !self.released && !self.state.borrow().claim_lost
        }

        fn release(&mut self) -> Result<(), String> {
            if !self.released {
                self.released = true;
                self.state.borrow_mut().events.push("release".into());
            }
            Ok(())
        }
    }

    impl Backend for FakeBackend {
        fn info(&self, target: &str) -> Result<DiskInfo, String> {
            let mut state = self.state.borrow_mut();
            state.info_calls += 1;
            state.events.push(format!("info:{target}"));
            if state.lose_claim_on_info_call == Some(state.info_calls) {
                state.lose_claim_on_info_call = None;
                state.claim_lost = true;
                state.events.push("claim-lost".into());
            }
            let trigger = matches!(state.mutate_at, Some((call, _)) if call == state.info_calls);
            if trigger {
                if let Some((_, replacement)) = state.mutate_at.take() {
                    state.infos.insert(target.to_owned(), replacement);
                }
            }
            state
                .infos
                .get(target)
                .cloned()
                .ok_or_else(|| "Partition introuvable".to_owned())
        }

        fn claim(&self, bsd_name: &str) -> Result<Box<dyn ClaimGuard>, String> {
            let mut state = self.state.borrow_mut();
            state.events.push(format!("claim:{bsd_name}"));
            if !state.claim_succeeds {
                return Err("Exclusivité Disk Arbitration indisponible : simulation.".into());
            }
            Ok(Box::new(FakeClaim {
                state: self.state.clone(),
                released: false,
            }))
        }

        fn mount(&self, uuid: &str, mode: MountMode) -> Result<bool, String> {
            let mut state = self.state.borrow_mut();
            state.events.push(format!(
                "mount:{uuid}:{}",
                if mode == MountMode::ReadOnly {
                    "readOnly"
                } else {
                    "readWrite"
                }
            ));
            if !state.mount_ok {
                return Ok(false);
            }
            let mut info = state
                .infos
                .get(uuid)
                .cloned()
                .ok_or_else(|| "Partition introuvable".to_owned())?;
            info.mount_point = Some("/Volumes/SYNTH".into());
            info.volume_mounted = Some(true);
            let writable = if state.mount_mode_mismatch {
                !mode.writable()
            } else {
                mode.writable()
            };
            info.writable_volume = Some(writable);
            state.infos.insert(uuid.to_owned(), info.clone());
            let mut point_info = info;
            if state.mount_point_mismatch {
                point_info.volume_uuid = OTHER_UUID.into();
            }
            state.infos.insert("/Volumes/SYNTH".into(), point_info);
            Ok(true)
        }

        fn raw_path(&self, _info: &DiskInfo) -> Result<PathBuf, String> {
            Ok(self.raw.clone())
        }

        fn backup_dir(&self) -> PathBuf {
            self.backup.clone()
        }
    }

    fn fake(
        info: DiskInfo,
        raw: PathBuf,
        backup: PathBuf,
    ) -> (FakeBackend, Rc<RefCell<FakeState>>) {
        let state = Rc::new(RefCell::new(FakeState {
            infos: HashMap::from([(UUID.to_owned(), info)]),
            events: Vec::new(),
            info_calls: 0,
            claim_succeeds: true,
            claim_check_error: None,
            claim_lost: false,
            claim_check_calls: 0,
            claim_check_fail_on: None,
            deny_external_release_on_check: None,
            external_release_attempted: false,
            lose_claim_on_info_call: None,
            mount_ok: true,
            mount_mode_mismatch: false,
            mount_point_mismatch: false,
            mutate_at: None,
        }));
        (
            FakeBackend {
                state: state.clone(),
                raw,
                backup,
            },
            state,
        )
    }

    fn write_image(dir: &tempfile::TempDir) -> PathBuf {
        let raw = dir.path().join("raw.img");
        std::fs::write(&raw, build_image()).unwrap();
        raw
    }

    fn backup_dir(dir: &tempfile::TempDir) -> PathBuf {
        let path = dir.path().join("backup");
        std::fs::create_dir_all(&path).unwrap();
        path
    }

    fn event_index(state: &Rc<RefCell<FakeState>>, prefix: &str) -> usize {
        state
            .borrow()
            .events
            .iter()
            .position(|event| event.starts_with(prefix))
            .unwrap_or_else(|| panic!("événement {prefix} absent : {:?}", state.borrow().events))
    }

    #[test]
    fn mount_readonly_claims_validates_releases_before_explicit_mount() {
        let dir = tempfile::tempdir().unwrap();
        let (backend, state) = fake(sample_info(), write_image(&dir), backup_dir(&dir));
        mount_readonly(&backend, UUID).unwrap();
        let events = state.borrow().events.clone();
        assert!(event_index(&state, "claim:disk9s2") < event_index(&state, "check"));
        assert!(event_index(&state, "check") < event_index(&state, "release"));
        assert!(event_index(&state, "release") < event_index(&state, "mount:"));
        assert!(events
            .iter()
            .any(|event| event == &format!("mount:{UUID}:readOnly")));
        assert!(events.iter().filter(|e| e.starts_with("mount:")).count() == 1);
    }

    #[test]
    fn mount_readonly_refuses_unavailable_claim_and_apple_check() {
        let dir = tempfile::tempdir().unwrap();
        let (backend, state) = fake(sample_info(), write_image(&dir), backup_dir(&dir));
        state.borrow_mut().claim_succeeds = false;
        let error = mount_readonly(&backend, UUID).unwrap_err();
        assert!(error.contains("Exclusivité Disk Arbitration indisponible"));
        assert!(event_index(&state, "claim") < state.borrow().events.len());
        assert!(!state
            .borrow()
            .events
            .iter()
            .any(|e| e.starts_with("mount:")));
        assert!(!state.borrow().events.iter().any(|e| e == "check"));

        let dir = tempfile::tempdir().unwrap();
        let (backend, state) = fake(sample_info(), write_image(&dir), backup_dir(&dir));
        state.borrow_mut().claim_check_error =
            Some("Contrôle macOS en cours. Attendre sa fin avant de réessayer.".into());
        let error = mount_readonly(&backend, UUID).unwrap_err();
        assert!(error.contains("Contrôle macOS en cours"));
        assert!(!state
            .borrow()
            .events
            .iter()
            .any(|e| e.starts_with("mount:")));
        assert!(state.borrow().events.iter().any(|e| e == "release"));
    }

    #[test]
    fn mount_readonly_refuses_invalid_target_and_mismatched_mount_point() {
        let dir = tempfile::tempdir().unwrap();
        let mut mounted = sample_info();
        mounted.mount_point = Some("/Volumes/SYNTH".into());
        let (backend, state) = fake(mounted, write_image(&dir), backup_dir(&dir));
        assert_eq!(
            mount_readonly(&backend, UUID).unwrap_err(),
            "Partition externe exFAT démontée requise."
        );
        assert!(!state.borrow().events.iter().any(|e| e.starts_with("claim")));
        assert!(!state
            .borrow()
            .events
            .iter()
            .any(|e| e.starts_with("mount:")));

        let dir = tempfile::tempdir().unwrap();
        let (backend, state) = fake(sample_info(), write_image(&dir), backup_dir(&dir));
        state.borrow_mut().mount_point_mismatch = true;
        assert_eq!(
            mount_readonly(&backend, UUID).unwrap_err(),
            "Montage en lecture seule non confirmé"
        );
        assert!(event_index(&state, "mount:") > event_index(&state, "release"));
    }

    #[test]
    fn mount_readonly_refuses_wrong_mode_after_mount() {
        let dir = tempfile::tempdir().unwrap();
        let (backend, state) = fake(sample_info(), write_image(&dir), backup_dir(&dir));
        state.borrow_mut().mount_mode_mismatch = true;
        assert_eq!(
            mount_readonly(&backend, UUID).unwrap_err(),
            "Montage en lecture seule non confirmé"
        );
    }

    #[test]
    fn check_disk_is_strictly_read_only_and_releases_claim() {
        let dir = tempfile::tempdir().unwrap();
        let raw = write_image(&dir);
        let original = std::fs::read(&raw).unwrap();
        let (backend, state) = fake(sample_info(), raw.clone(), backup_dir(&dir));
        check_disk(&backend, UUID).unwrap();
        assert_eq!(std::fs::read(&raw).unwrap(), original);
        assert!(state.borrow().events.iter().any(|e| e == "check"));
        assert!(state.borrow().events.iter().any(|e| e == "release"));
        assert!(!state
            .borrow()
            .events
            .iter()
            .any(|e| e.starts_with("mount:")));
        assert!(std::fs::read_dir(backup_dir(&dir))
            .unwrap()
            .next()
            .is_none());

        let mut broken = original.clone();
        broken[BITMAP_OFFSET] ^= 1;
        std::fs::write(&raw, &broken).unwrap();
        let (backend, state) = fake(sample_info(), raw.clone(), backup_dir(&dir));
        let error = check_disk(&backend, UUID).unwrap_err();
        assert!(error.contains("vérification interrompue"));
        assert_eq!(std::fs::read(&raw).unwrap(), broken);
        assert!(state.borrow().events.iter().any(|e| e == "release"));
        assert!(!state
            .borrow()
            .events
            .iter()
            .any(|e| e.starts_with("mount:")));

        assert_eq!(
            check_disk(&backend, "invalid").unwrap_err(),
            "UUID invalide"
        );
        assert_eq!(
            run_check_disk(&backend, &[]).unwrap_err(),
            "Usage: exfix check-disk UUID"
        );
    }

    #[test]
    fn check_disk_refuses_unavailable_claim() {
        let dir = tempfile::tempdir().unwrap();
        let (backend, state) = fake(sample_info(), write_image(&dir), backup_dir(&dir));
        state.borrow_mut().claim_succeeds = false;
        let error = check_disk(&backend, UUID).unwrap_err();
        assert!(error.contains("Exclusivité Disk Arbitration indisponible"));
        assert!(!state.borrow().events.iter().any(|e| e == "check"));
    }

    #[test]
    fn repair_disk_backs_up_progresses_and_verifies_writable_mount() {
        let dir = tempfile::tempdir().unwrap();
        let raw = write_image(&dir);
        let original = std::fs::read(&raw).unwrap();
        let backup = backup_dir(&dir);
        let (backend, state) = fake(sample_info(), raw.clone(), backup.clone());
        run_repair_disk(
            &backend,
            &[
                OsString::from(UUID),
                OsString::from("disk9s2"),
                OsString::from(UUID),
            ],
        )
        .unwrap();
        let repaired = std::fs::read(&raw).unwrap();
        assert_eq!(repaired[106], 0);
        assert_ne!(repaired, original);
        let files: Vec<_> = std::fs::read_dir(&backup)
            .unwrap()
            .map(|entry| entry.unwrap().path())
            .collect();
        assert_eq!(files.len(), 1);
        assert_eq!(std::fs::read(&files[0]).unwrap(), original[..24 * SECTOR]);
        let events = state.borrow().events.clone();
        assert!(event_index(&state, "claim:disk9s2") < event_index(&state, "check"));
        assert!(event_index(&state, "check") < event_index(&state, "release"));
        assert!(event_index(&state, "release") < event_index(&state, "mount:"));
        assert!(events
            .iter()
            .any(|event| event == &format!("mount:{UUID}:readWrite")));
        assert!(events.iter().filter(|e| e == &"release").count() == 1);
    }

    #[test]
    fn repair_disk_refuses_state_change_before_write_without_backup() {
        let dir = tempfile::tempdir().unwrap();
        let raw = write_image(&dir);
        let original = std::fs::read(&raw).unwrap();
        let backup = backup_dir(&dir);
        let (backend, state) = fake(sample_info(), raw.clone(), backup.clone());
        let mut changed = sample_info();
        changed.total_size = Some((IMAGE_LEN * 2) as u64);
        state.borrow_mut().mutate_at = Some((3, changed));
        let error = repair_disk(&backend, UUID, None, None).unwrap_err();
        assert!(error.contains("La partition ou son état a changé. Écriture refusée."));
        assert_eq!(std::fs::read(&raw).unwrap(), original);
        assert!(std::fs::read_dir(&backup).unwrap().next().is_none());
        assert!(state.borrow().events.iter().any(|e| e == "release"));
        assert!(!state
            .borrow()
            .events
            .iter()
            .any(|e| e.starts_with("mount:")));
    }

    #[test]
    fn repair_disk_refuses_change_during_claim_and_mount_failures() {
        let dir = tempfile::tempdir().unwrap();
        let raw = write_image(&dir);
        let original = std::fs::read(&raw).unwrap();
        let (backend, state) = fake(sample_info(), raw.clone(), backup_dir(&dir));
        let mut changed = sample_info();
        changed.total_size = Some((IMAGE_LEN * 2) as u64);
        state.borrow_mut().mutate_at = Some((2, changed));
        let error = repair_disk(&backend, UUID, None, None).unwrap_err();
        assert!(error.contains("pendant la prise d’exclusivité"));
        assert_eq!(std::fs::read(&raw).unwrap(), original);
        assert!(state.borrow().events.iter().any(|e| e == "release"));

        let dir = tempfile::tempdir().unwrap();
        let raw = write_image(&dir);
        let (backend, state) = fake(sample_info(), raw.clone(), backup_dir(&dir));
        state.borrow_mut().mount_ok = false;
        let error = repair_disk(&backend, UUID, None, None).unwrap_err();
        assert_eq!(
            error,
            "Volume réparé mais montage en lecture-écriture non confirmé."
        );
        assert!(raw.exists());
        assert!(event_index(&state, "release") < event_index(&state, "mount:"));

        let dir = tempfile::tempdir().unwrap();
        let raw = write_image(&dir);
        let (backend, state) = fake(sample_info(), raw, backup_dir(&dir));
        state.borrow_mut().mount_point_mismatch = true;
        assert_eq!(
            repair_disk(&backend, UUID, None, None).unwrap_err(),
            "Volume réparé mais montage en lecture-écriture non confirmé."
        );
        assert!(state.borrow().events.iter().any(|e| e == "release"));
    }

    #[test]
    fn repair_disk_refuses_missing_expected_node_and_bad_claim() {
        let dir = tempfile::tempdir().unwrap();
        let raw = write_image(&dir);
        let (backend, _) = fake(sample_info(), raw.clone(), backup_dir(&dir));
        assert_eq!(
            repair_disk(&backend, UUID, Some("disk9s3"), None).unwrap_err(),
            "Partition externe exFAT démontée et inscriptible requise."
        );

        let (backend, state) = fake(sample_info(), raw, backup_dir(&dir));
        state.borrow_mut().claim_succeeds = false;
        let error = repair_disk(&backend, UUID, None, None).unwrap_err();
        assert!(error.contains("Exclusivité Disk Arbitration indisponible"));
        assert!(!state.borrow().events.iter().any(|e| e == "check"));
        assert!(!state
            .borrow()
            .events
            .iter()
            .any(|e| e.starts_with("mount:")));

        assert_eq!(
            run_repair_disk(&backend, &[OsString::from(UUID), OsString::from("disk9s2")])
                .unwrap_err(),
            "Usage: sudo exfix repair-disk UUID"
        );
        assert_eq!(
            repair_disk(&backend, "invalid", None, None).unwrap_err(),
            "UUID invalide"
        );
    }

    #[test]
    fn claim_denies_external_release_and_explicit_release_passes_mount() {
        let dir = tempfile::tempdir().unwrap();
        let (backend, state) = fake(sample_info(), write_image(&dir), backup_dir(&dir));
        state.borrow_mut().deny_external_release_on_check = Some(1);
        mount_readonly(&backend, UUID).unwrap();
        let events = state.borrow().events.clone();
        assert!(state.borrow().external_release_attempted);
        assert!(!state.borrow().claim_lost);
        assert!(event_index(&state, "external-release-denied") < event_index(&state, "release"));
        assert!(event_index(&state, "release") < event_index(&state, "mount:"));
        assert_eq!(events.iter().filter(|event| *event == "release").count(), 1);
    }

    #[test]
    fn repair_disk_refuses_claim_lost_or_refused_before_write() {
        for lost_on_info in [true, false] {
            let dir = tempfile::tempdir().unwrap();
            let raw = write_image(&dir);
            let original = std::fs::read(&raw).unwrap();
            let backup = backup_dir(&dir);
            let (backend, state) = fake(sample_info(), raw.clone(), backup.clone());
            if lost_on_info {
                state.borrow_mut().lose_claim_on_info_call = Some(3);
            } else {
                state.borrow_mut().claim_check_fail_on = Some(2);
            }
            let error = repair_disk(&backend, UUID, None, None).unwrap_err();
            assert!(
                error.contains("Exclusivité Disk Arbitration perdue"),
                "{error}"
            );
            assert!(error.contains("Écriture refusée"), "{error}");
            assert_eq!(std::fs::read(&raw).unwrap(), original);
            assert!(std::fs::read_dir(&backup).unwrap().next().is_none());
            let events = state.borrow().events.clone();
            assert!(!events.iter().any(|event| event.starts_with("mount:")));
            assert_eq!(events.iter().filter(|event| *event == "release").count(), 1);
        }
    }

    #[test]
    fn repair_disk_refuses_claim_lost_after_write_before_mount() {
        let dir = tempfile::tempdir().unwrap();
        let raw = write_image(&dir);
        let original = std::fs::read(&raw).unwrap();
        let backup = backup_dir(&dir);
        let (backend, state) = fake(sample_info(), raw.clone(), backup.clone());
        state.borrow_mut().lose_claim_on_info_call = Some(4);
        let error = repair_disk(&backend, UUID, None, None).unwrap_err();
        assert!(
            error.contains("Exclusivité Disk Arbitration perdue avant montage"),
            "{error}"
        );
        let written = std::fs::read(&raw).unwrap();
        assert_ne!(written, original);
        assert_eq!(written[106], 0);
        let events = state.borrow().events.clone();
        assert!(!events.iter().any(|event| event.starts_with("mount:")));
        assert!(events.iter().any(|event| event == "claim-lost"));
        assert_eq!(events.iter().filter(|event| *event == "release").count(), 1);
        assert_eq!(std::fs::read_dir(&backup).unwrap().count(), 1);
    }

    #[test]
    fn repair_disk_requires_mode_confirmation_after_mount() {
        let dir = tempfile::tempdir().unwrap();
        let raw = write_image(&dir);
        let (backend, state) = fake(sample_info(), raw.clone(), backup_dir(&dir));
        state.borrow_mut().mount_mode_mismatch = true;
        let error = repair_disk(&backend, UUID, None, None).unwrap_err();
        assert_eq!(
            error,
            "Volume réparé mais montage en lecture-écriture non confirmé."
        );
        assert_eq!(std::fs::read(&raw).unwrap()[106], 0);
        assert!(event_index(&state, "release") < event_index(&state, "mount:"));
    }

    fn write_entry_checksum(set: &mut [u8]) {
        let sum = set
            .iter()
            .enumerate()
            .filter(|(i, _)| !matches!(i, 2 | 3))
            .fold(0u16, |acc, (_, byte)| {
                acc.rotate_right(1).wrapping_add(*byte as u16)
            });
        set[2..4].copy_from_slice(&sum.to_le_bytes());
    }

    fn build_image() -> Vec<u8> {
        let mut image = vec![0u8; IMAGE_LEN];
        {
            let boot = &mut image[..12 * SECTOR];
            boot[3..11].copy_from_slice(b"EXFAT   ");
            boot[72..80].copy_from_slice(&(IMAGE_SECTORS as u64).to_le_bytes());
            boot[80..84].copy_from_slice(&24u32.to_le_bytes());
            boot[84..88].copy_from_slice(&1u32.to_le_bytes());
            boot[88..92].copy_from_slice(&25u32.to_le_bytes());
            boot[92..96].copy_from_slice(&39u32.to_le_bytes());
            boot[96..100].copy_from_slice(&2u32.to_le_bytes());
            boot[104..106].copy_from_slice(&[0, 1]);
            boot[106] = 2;
            boot[108..111].copy_from_slice(&[9, 0, 1]);
            boot[112] = 25;
            boot[510..512].copy_from_slice(&[0x55, 0xaa]);
            let sum = boot[..11 * SECTOR]
                .iter()
                .enumerate()
                .filter(|(i, _)| !matches!(i, 106 | 107 | 112))
                .fold(0u32, |acc, (_, byte)| {
                    acc.rotate_right(1).wrapping_add(*byte as u32)
                })
                .to_le_bytes();
            for chunk in boot[11 * SECTOR..].as_chunks_mut::<4>().0 {
                chunk.copy_from_slice(&sum);
            }
        }
        image.copy_within(..12 * SECTOR, 12 * SECTOR);
        {
            let fat = &mut image[FAT_OFFSET..FAT_OFFSET + SECTOR];
            fat[0..4].copy_from_slice(&0xffff_fff8u32.to_le_bytes());
            fat[4..24].fill(0xff);
        }
        image[BITMAP_OFFSET] = 0x0f;
        image[FILE_DATA_OFFSET..FILE_DATA_OFFSET + 4].copy_from_slice(b"TEST");
        {
            let bitmap = &mut image[ROOT_OFFSET..ROOT_OFFSET + 32];
            bitmap[0] = 0x81;
            bitmap[20..24].copy_from_slice(&3u32.to_le_bytes());
            bitmap[24..32].copy_from_slice(&5u64.to_le_bytes());
        }
        {
            let upcase = &mut image[ROOT_OFFSET + 32..ROOT_OFFSET + 64];
            upcase[0] = 0x82;
            upcase[20..24].copy_from_slice(&4u32.to_le_bytes());
            upcase[24..32].copy_from_slice(&2u64.to_le_bytes());
        }
        {
            let set = &mut image[FILE_SET_OFFSET..FILE_SET_OFFSET + FILE_SET_LEN];
            set[0] = 0x85;
            set[1] = 3;
            set[4] = 0x20;
            set[32] = 0xc0;
            set[33] = 0x03;
            set[35] = 16;
            set[40..48].copy_from_slice(&4u64.to_le_bytes());
            set[52..56].copy_from_slice(&5u32.to_le_bytes());
            set[56..64].copy_from_slice(&4u64.to_le_bytes());
            set[64] = 0xc1;
            set[96] = 0xc1;
            for (i, ch) in b"ABCDEFGHIJKLMNOP".iter().enumerate() {
                let entry = if i < 15 { 64 } else { 96 };
                let pos = entry + 2 + (i % 15) * 2;
                set[pos] = *ch;
                set[pos + 1] = 0;
            }
        }
        write_entry_checksum(&mut image[FILE_SET_OFFSET..FILE_SET_OFFSET + FILE_SET_LEN]);
        image
    }
}
