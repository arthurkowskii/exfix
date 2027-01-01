use crate::validate;
use std::{
    fs::{self, File, Metadata, OpenOptions},
    io::{self, Read, Seek, Write},
    os::unix::fs::{MetadataExt, OpenOptionsExt, PermissionsExt},
    path::Path,
};

pub(crate) fn source_unchanged(
    snapshot: &Metadata,
    current: &Metadata,
    size: u64,
    regular: bool,
) -> io::Result<bool> {
    if (snapshot.dev(), snapshot.ino(), snapshot.rdev())
        != (current.dev(), current.ino(), current.rdev())
    {
        return Ok(false);
    }
    if !regular {
        return Ok(true);
    }
    Ok(current.is_file()
        && current.len() == size
        && current.len() == snapshot.len()
        && current.modified()? == snapshot.modified()?
        && current.ctime() == snapshot.ctime()
        && current.ctime_nsec() == snapshot.ctime_nsec())
}

pub(crate) fn source_changed() -> io::Error {
    io::Error::other(
        "Source modifiée pendant l’analyse. Écriture refusée (source remplacée ou contenu modifié).",
    )
}

fn confirm_reanalysis(
    expected: &crate::allocation::Analysis,
    fresh: io::Result<crate::allocation::Analysis>,
) -> io::Result<()> {
    let fresh = fresh.map_err(|e| {
        io::Error::new(
            e.kind(),
            format!(
                "Source modifiée pendant l’analyse. Écriture refusée (réanalyse impossible : {e})."
            ),
        )
    })?;
    if fresh.changes != expected.changes || fresh.percent_in_use != expected.percent_in_use {
        return Err(io::Error::other(format!(
            "Source modifiée pendant l’analyse. Écriture refusée (réanalyse différente : {} changement(s), {} % au lieu de {} %).",
            fresh.changes.len(),
            fresh.percent_in_use,
            expected.percent_in_use
        )));
    }
    Ok(())
}

fn plan(bytes: &[u8], length: u64) -> Result<(usize, usize), &'static str> {
    let mut candidate = None;
    for sector in [512usize, 1024, 2048, 4096] {
        let n = 12 * sector;
        if bytes.len() < 2 * n {
            continue;
        }
        let (a, b) = bytes[..2 * n].split_at(n);
        let (good, bad) = match (validate(a, sector), validate(b, sector)) {
            (Ok(_), Err(_)) => (a, n),
            (Err(_), Ok(_)) => (b, 0),
            (Ok(_), Ok(_)) => return Err("Deux régions valides : aucune correction automatique."),
            _ => continue,
        };
        let size = u64::from_le_bytes(good[72..80].try_into().unwrap());
        if candidate.is_some()
            || size.checked_mul(sector as u64) != Some(length)
            || good[110] != 1
            || a[106] & !2 != 0
            || a[107] != 0
            || (a[112] > 100 && a[112] != 255)
            || a[64..106] != b[64..106]
            || a[108..112] != b[108..112]
        {
            return Err("Taille, géométrie ou indicateurs ambigus : réparation refusée.");
        }
        candidate = Some((sector, bad));
    }
    candidate.ok_or("Aucune région de démarrage exploitable.")
}

pub fn repair(input: &Path, output: &Path) -> io::Result<String> {
    repair_copy(input, output).map(|(message, _)| message)
}

pub(crate) fn repair_copy(input: &Path, output: &Path) -> io::Result<(String, bool)> {
    if !input.is_file() {
        return Err(io::Error::other("Image de partition requise."));
    }
    let mut source = File::open(input)?;
    let before = source.metadata()?;
    if !before.is_file() {
        return Err(io::Error::other("Image de partition requise."));
    }
    let mut header = Vec::new();
    Read::by_ref(&mut source)
        .take(24 * 4096)
        .read_to_end(&mut header)?;
    let dirty = header.len() >= 512
        && (9..=12).contains(&header[108])
        && header[106] == 2
        && header.len() >= 24usize << header[108]
        && header[..24usize << header[108]]
            .chunks_exact(12usize << header[108])
            .all(|r| validate(r, 1 << header[108]).is_ok());
    let mut changes = Vec::new();
    let mut percent_in_use = 0u8;
    let (sector, bad) = if dirty {
        let s = 1 << header[108];
        let analysis = crate::allocation::analyze(&source, &header, s, before.len(), true)?;
        changes = analysis.changes;
        percent_in_use = analysis.percent_in_use;
        (s, 0)
    } else {
        plan(&header, before.len()).map_err(io::Error::other)?
    };
    let n = 12 * sector;
    let other = n - bad;
    let mut fixed = header[..2 * n].to_vec();
    if !dirty {
        fixed.copy_within(other..other + n, bad);
        for i in [106, 107, 112] {
            fixed[bad + i] = header[bad + i]
        }
    }
    let parent = output
        .parent()
        .filter(|p| !p.as_os_str().is_empty())
        .unwrap_or(Path::new("."));
    let directory = File::open(parent)?;
    if output.try_exists()? {
        return Err(io::Error::other("Destination existante."));
    }
    let stage = tempfile::Builder::new()
        .prefix(".exfix-")
        .permissions(std::fs::Permissions::from_mode(0o700))
        .tempdir_in(parent)?;
    let temp = stage.path().join("copy.partial");
    let mut dest = OpenOptions::new()
        .read(true)
        .write(true)
        .create_new(true)
        .mode(0o600)
        .open(&temp)?;
    let result = (|| -> io::Result<String> {
        dest.write_all(&fixed)?;
        dest.write_all(&header[2 * n..])?;
        io::copy(&mut source, &mut dest)?;
        for &(offset, expected) in &changes {
            use std::os::unix::fs::FileExt;
            let mut word = [0; 4];
            dest.read_exact_at(&mut word, offset)?;
            if u32::from_le_bytes(word) != expected {
                return Err(io::Error::other("Entrée FAT modifiée pendant la copie"));
            }
            dest.write_all_at(&u32::MAX.to_le_bytes(), offset)?;
        }
        dest.sync_all()?;
        dest.rewind()?;
        let mut check = vec![0; 2 * n];
        dest.read_exact(&mut check)?;
        if check != fixed
            || validate(&check[..n], sector).is_err()
            || validate(&check[n..], sector).is_err()
            || dest.metadata()?.len() != before.len()
            || before.modified()? != source.metadata()?.modified()?
        {
            return Err(io::Error::other("Échec du contrôle de la copie."));
        }
        if dirty {
            crate::allocation::check(&dest, &check, sector)?;
            use std::os::unix::fs::FileExt;
            fixed[106] &= !2;
            fixed[112] = percent_in_use;
            dest.write_all_at(&fixed[..sector], 0)?;
            dest.sync_all()?;
            dest.read_exact_at(&mut check[..sector], 0)?;
            if check != fixed {
                return Err(io::Error::other(
                    "Échec de la relecture du secteur de démarrage",
                ));
            }
        }
        let current = source.metadata()?;
        if current.len() != before.len()
            || current.modified()? != before.modified()?
            || current.ctime() != before.ctime()
            || current.ctime_nsec() != before.ctime_nsec()
        {
            return Err(io::Error::other("Source modifiée pendant la vérification"));
        }
        fs::hard_link(&temp, output)?;
        let published = fs::symlink_metadata(output)?;
        let verified = dest.metadata()?;
        if (published.dev(), published.ino()) != (verified.dev(), verified.ino()) {
            return Err(io::Error::other(
                "Identité de la copie publiée non vérifiée",
            ));
        }
        directory.sync_all()?;
        if dirty {
            if changes.is_empty() {
                return Ok(format!(
                    "Volume marqué propre et occupation recalculée ({percent_in_use} %) sur la copie vérifiée {}. Source conservée.",
                    output.display()
                ));
            }
            return Ok(format!(
                "Fins de chaîne FAT des métadonnées restaurées : {}. Volume marqué propre ({percent_in_use} %) sur la copie vérifiée {}. Source conservée.",
                changes.len(),
                output.display()
            ));
        }
        let region = if bad == 0 { "principale" } else { "de secours" };
        Ok(format!(
            "Région {region} restaurée et vérifiée dans {}. FAT et fichiers non vérifiés.",
            output.display()
        ))
    })();
    drop(dest);
    drop(stage);
    if result.is_ok() {
        directory.sync_all()?;
    }
    result.map(|message| (message, dirty))
}

pub fn repair_dirty_in_place(path: &Path, size: u64) -> io::Result<String> {
    repair_dirty_with_progress(path, size, |_| {}, |_| Ok(()))
}

pub fn repair_dirty_with_progress(
    path: &Path,
    size: u64,
    progress: impl FnMut(u8),
    before_write: impl FnOnce(&[u8]) -> io::Result<()>,
) -> io::Result<String> {
    repair_dirty_impl(path, size, progress, before_write, false)
}

fn repair_dirty_impl(
    path: &Path,
    size: u64,
    mut progress: impl FnMut(u8),
    before_write: impl FnOnce(&[u8]) -> io::Result<()>,
    force_non_regular: bool,
) -> io::Result<String> {
    use crate::allocation::analyze_with_progress;
    use std::os::unix::fs::FileExt;
    let mut last = 0u8;
    let mut emit = |percent: u8| {
        if percent > last {
            last = percent;
            progress(percent);
        }
    };
    emit(1);
    let file = File::open(path)?;
    let meta = file.metadata()?;
    let regular = meta.is_file() && !force_non_regular;
    if meta.is_file() && meta.len() != size {
        return Err(io::Error::other(
            "Taille d'image différente de la taille annoncée.",
        ));
    }
    let mut header = vec![0u8; (24 * 4096).min(size as usize)];
    file.read_exact_at(&mut header, 0)
        .map_err(|e| io::Error::new(e.kind(), format!("lecture boot à 0: {e}")))?;
    if header.len() < 512 || !(9..=12).contains(&header[108]) || header[106] != 2 {
        return Err(io::Error::other(
            "Réparation en place réservée au dirty bit exFAT (VolumeFlags = 0x2).",
        ));
    }
    let s = 1usize << header[108];
    if header.len() < 24 * s {
        return Err(io::Error::other("Régions de démarrage incomplètes."));
    }
    let primary = &header[..12 * s];
    let backup = &header[12 * s..24 * s];
    validate(primary, s).map_err(io::Error::other)?;
    validate(backup, s).map_err(io::Error::other)?;
    emit(2);
    let analysis = analyze_with_progress(&file, &header, s, size, false, &mut |p| {
        emit(2 + (u16::from(p) * 46 / 100) as u8)
    })?;
    if !analysis.changes.is_empty() {
        return Err(io::Error::other(
            "Des réparations structurelles sont requises : utiliser une copie.",
        ));
    }
    let mut check = vec![0u8; 24 * s];
    let same_source = |current: &Metadata| -> io::Result<()> {
        if source_unchanged(&meta, current, size, regular)? {
            Ok(())
        } else {
            Err(source_changed())
        }
    };
    let same_path = || -> io::Result<()> {
        let current = fs::metadata(path).map_err(|e| {
            io::Error::new(
                e.kind(),
                format!(
                    "Source modifiée pendant l’analyse. Écriture refusée (source remplacée ou contenu modifié : {e})."
                ),
            )
        })?;
        same_source(&current)
    };
    let same_boot = |file: &File, check: &mut [u8]| -> io::Result<()> {
        file.read_exact_at(check, 0)
            .map_err(|e| io::Error::new(e.kind(), format!("lecture boot avant écriture: {e}")))?;
        if check != &header[..24 * s] {
            return Err(source_changed());
        }
        Ok(())
    };
    same_source(&file.metadata()?)?;
    same_path()?;
    same_boot(&file, &mut check)?;
    emit(48);
    before_write(&header[..24 * s])?;
    let writer = OpenOptions::new().read(true).write(true).open(path)?;
    same_source(&writer.metadata()?)?;
    same_source(&file.metadata()?)?;
    same_path()?;
    same_boot(&file, &mut check)?;
    let mut sector = header[..s].to_vec();
    sector[106] &= !2;
    sector[112] = analysis.percent_in_use;
    emit(49);
    same_source(&writer.metadata()?)?;
    same_source(&file.metadata()?)?;
    same_path()?;
    same_boot(&file, &mut check)?;
    if !regular {
        let fresh = crate::allocation::analyze(&file, &header, s, size, false);
        confirm_reanalysis(&analysis, fresh)?;
        same_source(&writer.metadata()?)?;
        same_source(&file.metadata()?)?;
        same_path()?;
        same_boot(&file, &mut check)?;
    }
    writer.write_all_at(&sector, 0).map_err(|e| {
        io::Error::new(
            e.kind(),
            format!("écriture boot à 0 (état du secteur incertain) : {e}"),
        )
    })?;
    if meta.is_file() {
        writer.sync_all().map_err(|e| {
            io::Error::new(
                e.kind(),
                format!("Secteur écrit, synchronisation impossible : {e}"),
            )
        })?;
    }
    file.read_exact_at(&mut check, 0)
        .map_err(|e| io::Error::new(e.kind(), format!("Secteur écrit, relecture boot à 0: {e}")))?;
    header[..s].copy_from_slice(&sector);
    if check != header[..24 * s] {
        return Err(io::Error::other(
            "Secteur écrit. Échec de la relecture du secteur de démarrage.",
        ));
    }
    emit(50);
    let final_analysis = analyze_with_progress(&file, &header, s, size, false, &mut |p| {
        emit(50 + (u16::from(p) * 48 / 100) as u8)
    })
    .map_err(|e| io::Error::other(format!("Secteur écrit, contrôle final interrompu : {e}")))?;
    if !final_analysis.changes.is_empty()
        || final_analysis.percent_in_use != analysis.percent_in_use
    {
        return Err(io::Error::other(format!(
            "Secteur écrit, occupation incohérente au contrôle final : {} % au lieu de {} %.",
            final_analysis.percent_in_use, analysis.percent_in_use
        )));
    }
    emit(98);
    Ok(format!(
        "Volume marqué propre et occupation recalculée ({} %).",
        analysis.percent_in_use
    ))
}

#[cfg(test)]
mod tests {
    use super::*;
    use crate::tests::image;
    #[test]
    fn dirty_repair_requires_consistent_allocations() {
        let dir = std::env::temp_dir().join(format!("exfix-dirty-{}", std::process::id()));
        fs::create_dir(&dir).unwrap();
        let src = dir.join("input");
        let out = dir.join("output");
        let mut b = image(512);
        b[105] = 1;
        let sum = crate::checksum(&b[..11 * 512]).to_le_bytes();
        for chunk in b[11 * 512..12 * 512].as_chunks_mut::<4>().0 {
            chunk.copy_from_slice(&sum)
        }
        b.copy_within(..12 * 512, 12 * 512);
        b[106] = 2;
        let fat = 24 * 512;
        b[fat..fat + 20].fill(255);
        b[fat] = 248;
        let root = 25 * 512;
        b[root] = 0x81;
        b[root + 20] = 3;
        b[root + 24] = 5;
        b[root + 32] = 0x82;
        b[root + 52] = 4;
        b[root + 56] = 2;
        b[26 * 512] = 31;
        let file = &mut b[root + 64..root + 160];
        file[0] = 0x85;
        file[1] = 2;
        file[32] = 0xc0;
        file[33] = 3;
        file[35] = 1;
        file[52] = 5;
        file[57] = 4;
        file[64] = 0xc1;
        file[66] = 65;
        let sum = file[..2]
            .iter()
            .chain(&file[4..])
            .fold(0u16, |v, c| v.rotate_right(1).wrapping_add(*c as u16));
        file[2..4].copy_from_slice(&sum.to_le_bytes());
        let mut fragmented = b.clone();
        fragmented[root + 97] = 1;
        let set = &mut fragmented[root + 64..root + 160];
        let sum = set[..2]
            .iter()
            .chain(&set[4..])
            .fold(0u16, |v, c| v.rotate_right(1).wrapping_add(*c as u16));
        set[2..4].copy_from_slice(&sum.to_le_bytes());
        fragmented[fat + 20..fat + 24].copy_from_slice(&6u32.to_le_bytes());
        fragmented[fat + 24..fat + 28].copy_from_slice(&7u32.to_le_bytes());
        fragmented[fat + 28..fat + 32].fill(255);
        fragmented[26 * 512] = 63;
        for (at, value) in [(26 * 512, 31), (fat + 24, 3), (fat + 28, 5)] {
            let mut unsafe_image = fragmented.clone();
            unsafe_image[at] = value;
            fs::write(&src, &unsafe_image).unwrap();
            assert!(repair(&src, &out).is_err());
            assert!(!out.exists());
        }
        fs::write(&src, &fragmented).unwrap();
        repair(&src, &out).unwrap();
        assert_eq!(fs::read(&src).unwrap(), fragmented);
        let mut expected = fragmented.clone();
        expected[106] = 0;
        expected[112] = 15;
        assert_eq!(fs::read(&out).unwrap(), expected);
        assert!(repair(&out, &dir.join("again")).is_err());
        fs::remove_file(&out).unwrap();
        for (next, bitmap, expected) in [
            (5u32, 31, "référencé"),
            (7, 31, "libre"),
            (7, 63, "alloué sans propriétaire"),
            (0, 31, "hors limites"),
        ] {
            let mut bad = b.clone();
            bad[fat + 12..fat + 16].copy_from_slice(&next.to_le_bytes());
            bad[26 * 512] = bitmap;
            fs::write(&src, &bad).unwrap();
            let error = repair(&src, &out).unwrap_err().to_string();
            assert!(error.contains(&format!("→ {next} ({expected})")), "{error}");
            assert!(!out.exists());
            assert_eq!(fs::read(&src).unwrap(), bad);
        }
        for (offset, value) in [
            (fat + 8, 2),
            (26 * 512, 63),
            (26 * 512, 15),
            (root + 52, 3),
            (root + 130, 66),
            (106, 6),
        ] {
            let mut bad = b.clone();
            if offset == fat + 8 {
                bad[offset..offset + 4].fill(0)
            }
            bad[offset] = value;
            fs::write(&src, &bad).unwrap();
            assert!(repair(&src, &out).is_err(), "offset {offset}");
            assert!(!out.exists());
            assert_eq!(fs::read(&src).unwrap(), bad);
        }
        fs::write(&src, &b).unwrap();
        repair(&src, &out).unwrap();
        assert_eq!(fs::read(&src).unwrap(), b);
        b[106] = 0;
        b[112] = 12;
        assert_eq!(fs::read(&out).unwrap(), b);
        assert!(repair(&out, &dir.join("again")).is_err());
        fs::remove_dir_all(dir).unwrap();
    }
    #[test]
    fn refuses_ambiguous_or_incomplete_images() {
        let mut b = image(512);
        let len = b.len() as u64;
        assert!(plan(&b, len).is_err());
        b[3] = 0;
        assert!(plan(&b, len - 1).is_err());
        b[106] = 4;
        assert!(plan(&b, len).is_err());
        b[106] = 0;
        b[12 * 512 + 3] = 0;
        assert!(plan(&b, len).is_err());
    }
    #[test]
    fn restores_either_copy_without_overwriting() {
        let dir = std::env::temp_dir().join(format!("exfix-test-{}", std::process::id()));
        fs::create_dir(&dir).unwrap();
        let src = dir.join("input");
        let out = dir.join("output");
        for s in [512, 4096] {
            for offset in [3, 24 * s - 1] {
                let mut expected = image(s);
                expected[106] = 2;
                expected[112] = 80;
                expected[30 * s] = 42;
                let mut broken = expected.clone();
                broken[offset] ^= 1;
                fs::write(&src, &broken).unwrap();
                repair(&src, &out).unwrap();
                assert!(repair(&src, &out).is_err());
                assert!(repair(&out, &dir.join("again")).is_err());
                assert_eq!(fs::read(&src).unwrap(), broken);
                assert_eq!(fs::read(&out).unwrap(), expected);
                fs::remove_file(&out).unwrap();
            }
        }
        fs::remove_file(src).unwrap();
        fs::remove_dir(dir).unwrap();
    }

    const SECTOR: usize = 512;
    const SECTORS: usize = 64;
    const FAT: usize = 24 * SECTOR;
    const ROOT: usize = 25 * SECTOR;
    const BITMAP: usize = ROOT + SECTOR;
    const FILE_SET: usize = ROOT + 64;

    fn dirty_fixture() -> Vec<u8> {
        let mut image = vec![0u8; SECTORS * SECTOR];
        {
            let boot = &mut image[..12 * SECTOR];
            boot[3..11].copy_from_slice(b"EXFAT   ");
            boot[72..80].copy_from_slice(&(SECTORS as u64).to_le_bytes());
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
            let sum = crate::checksum(&boot[..11 * SECTOR]).to_le_bytes();
            for chunk in boot[11 * SECTOR..].as_chunks_mut::<4>().0 {
                chunk.copy_from_slice(&sum);
            }
        }
        image.copy_within(..12 * SECTOR, 12 * SECTOR);
        {
            let fat = &mut image[FAT..FAT + SECTOR];
            fat[0..4].copy_from_slice(&0xffff_fff8u32.to_le_bytes());
            fat[4..24].fill(0xff);
        }
        image[BITMAP] = 0x0f;
        image[ROOT + 3 * SECTOR..ROOT + 3 * SECTOR + 4].copy_from_slice(b"TEST");
        image[ROOT] = 0x81;
        image[ROOT + 20..ROOT + 24].copy_from_slice(&3u32.to_le_bytes());
        image[ROOT + 24..ROOT + 32].copy_from_slice(&5u64.to_le_bytes());
        image[ROOT + 32] = 0x82;
        image[ROOT + 52..ROOT + 56].copy_from_slice(&4u32.to_le_bytes());
        image[ROOT + 56..ROOT + 64].copy_from_slice(&2u64.to_le_bytes());
        {
            let set = &mut image[FILE_SET..FILE_SET + 128];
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
            let sum = set
                .iter()
                .enumerate()
                .filter(|(i, _)| !matches!(i, 2 | 3))
                .fold(0u16, |acc, (_, byte)| {
                    acc.rotate_right(1).wrapping_add(*byte as u16)
                });
            set[2..4].copy_from_slice(&sum.to_le_bytes());
        }
        image
    }

    #[test]
    fn reanalysis_is_fail_closed() {
        let expected = crate::allocation::Analysis {
            changes: Vec::new(),
            percent_in_use: 10,
        };
        let same = crate::allocation::Analysis {
            changes: Vec::new(),
            percent_in_use: 10,
        };
        assert!(confirm_reanalysis(&expected, Ok(same)).is_ok());
        let different = crate::allocation::Analysis {
            changes: Vec::new(),
            percent_in_use: 11,
        };
        let error = confirm_reanalysis(&expected, Ok(different))
            .unwrap_err()
            .to_string();
        assert!(
            error.contains("Source modifiée") && error.contains("réanalyse différente"),
            "{error}"
        );
        let changed = crate::allocation::Analysis {
            changes: vec![(0, 1)],
            percent_in_use: 10,
        };
        assert!(confirm_reanalysis(&expected, Ok(changed)).is_err());
        let error = confirm_reanalysis(
            &expected,
            Err(io::Error::new(io::ErrorKind::InvalidData, "ambigu")),
        )
        .unwrap_err()
        .to_string();
        assert!(
            error.contains("Source modifiée")
                && error.contains("réanalyse impossible")
                && error.contains("ambigu"),
            "{error}"
        );
    }

    #[test]
    fn simulated_non_regular_support_rechecks_allocations_before_write() {
        let fixture = dirty_fixture();
        let dir = tempfile::tempdir().unwrap();
        let source = dir.path().join("disk.img");
        let mut progress = Vec::new();
        fs::write(&source, &fixture).unwrap();
        repair_dirty_impl(
            &source,
            fixture.len() as u64,
            |p| progress.push(p),
            |boot| {
                assert_eq!(boot[106], 2);
                Ok(())
            },
            true,
        )
        .unwrap();
        assert!(progress.is_sorted());
        assert_eq!(progress.last(), Some(&98));
        let mut expected = fixture.clone();
        expected[106] = 0;
        expected[112] = 10;
        assert_eq!(fs::read(&source).unwrap(), expected);

        for during_progress in [false, true] {
            use std::os::unix::fs::FileExt;
            fs::write(&source, &fixture).unwrap();
            let mut progress = Vec::new();
            let armed = std::cell::Cell::new(true);
            let result = repair_dirty_impl(
                &source,
                fixture.len() as u64,
                |p| {
                    progress.push(p);
                    if during_progress && p == 49 && armed.get() {
                        armed.set(false);
                        let file = OpenOptions::new().write(true).open(&source).unwrap();
                        file.write_all_at(&[0x8f], BITMAP as u64).unwrap();
                    }
                },
                |_| {
                    if !during_progress && armed.get() {
                        armed.set(false);
                        let file = OpenOptions::new().write(true).open(&source)?;
                        file.write_all_at(&[0x8f], BITMAP as u64)?;
                    }
                    Ok(())
                },
                true,
            );
            let error = result.unwrap_err().to_string();
            assert!(error.contains("Source modifiée"), "{error}");
            assert!(error.contains("réanalyse"), "{error}");
            assert!(progress.is_sorted(), "{progress:?}");
            assert!(progress.iter().all(|&p| p < 50), "{progress:?}");
            let mut expected = fixture.clone();
            expected[BITMAP] = 0x8f;
            assert_eq!(fs::read(&source).unwrap(), expected);
        }
    }
}
