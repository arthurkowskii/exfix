mod allocation;
#[cfg(any(target_os = "macos", test))]
mod reader;
pub fn check_partition(file: &std::fs::File, size: u64) -> std::io::Result<()> {
    use std::os::unix::fs::FileExt;
    let mut header = vec![0; 24 * 4096];
    file.read_exact_at(&mut header, 0)?;
    if !(9..=12).contains(&header[108]) {
        return Err(std::io::Error::other("Secteur invalide"));
    }
    allocation::check_size(file, &header, 1 << header[108], size)
}
mod orphans;
mod repair;
#[cfg(target_os = "macos")]
pub mod rescue;
pub use orphans::recover_orphans;
pub use repair::{repair, repair_dirty_in_place, repair_dirty_with_progress};

use std::{
    ffi::{c_char, CStr, CString},
    fs::File,
    io::{Read, Seek, SeekFrom},
    os::unix::ffi::OsStrExt,
    path::Path,
};

fn u32_at(b: &[u8], i: usize) -> u32 {
    u32::from_le_bytes(b[i..i + 4].try_into().unwrap())
}

fn checksum(data: &[u8]) -> u32 {
    data.iter()
        .enumerate()
        .filter(|(i, _)| !matches!(i, 106 | 107 | 112))
        .fold(0u32, |sum, (_, byte)| {
            sum.rotate_right(1).wrapping_add(*byte as u32)
        })
}

fn validate(b: &[u8], sector: usize) -> Result<(), &'static str> {
    if &b[3..11] != b"EXFAT   " || b[510..512] != [0x55, 0xaa] {
        return Err("signature exFAT absente");
    }
    if b[108] != sector.trailing_zeros() as u8 || b[109] > 25 - b[108] {
        return Err("taille de secteur ou de cluster invalide");
    }
    let (data, check) = b.split_at(11 * sector);
    let sum = checksum(data).to_le_bytes();
    if !check.as_chunks::<4>().0.iter().all(|c| *c == sum) {
        return Err("somme de contrôle incorrecte");
    }
    let volume = u64::from_le_bytes(b[72..80].try_into().unwrap());
    let fat = u32_at(b, 80) as u64;
    let len = u32_at(b, 84) as u64;
    let heap = u32_at(b, 88) as u64;
    let count = u32_at(b, 92) as u64;
    let root = u32_at(b, 96) as u64;
    if !matches!(b[110], 1 | 2)
        || fat < 24
        || fat + len * b[110] as u64 > heap
        || len * (sector as u64) < (count + 2) * 4
        || !(2..count + 2).contains(&root)
        || heap + (count << b[109]) > volume
        || count > 0xfffffff5
    {
        return Err("géométrie incohérente");
    }
    Ok(())
}

fn scan(mut input: impl Read + Seek) -> Result<String, String> {
    let mut b = vec![0; 24 * 4096];
    let mut used = 0;
    while used < b.len() {
        let n = input
            .read(&mut b[used..])
            .map_err(|e| format!("Erreur de lecture : {e}"))?;
        if n == 0 {
            break;
        }
        used += n;
    }
    b.truncate(used);
    for sector in [512usize, 1024, 2048, 4096] {
        if b.len() < 24 * sector {
            continue;
        }
        let (main, backup) = b[..24 * sector].split_at(12 * sector);
        let primary = &main[3..11] == b"EXFAT   " && main[108] == sector.trailing_zeros() as u8;
        if !primary
            && (&backup[3..11] != b"EXFAT   " || backup[108] != sector.trailing_zeros() as u8)
        {
            continue;
        }
        let a = validate(main, sector);
        let z = validate(backup, sector);
        let mut lines = vec![format!("exFAT · secteurs de {sector} octets")];
        for (name, result) in [("Démarrage principal", a), ("Copie de secours", z)] {
            lines.push(format!(
                "{name} : {}",
                result.err().unwrap_or("contrôles réussis")
            ));
        }
        if a.is_ok()
            && z.is_ok()
            && main[..11 * sector]
                .iter()
                .zip(backup)
                .enumerate()
                .any(|(i, (x, y))| !matches!(i, 106 | 107 | 112) && x != y)
        {
            lines.push("Attention : les deux régions divergent.".into());
        }
        if a.is_ok() {
            lines.push(format!(
                "Volume marqué comme non propre : {}",
                if main[106] & 2 != 0 { "oui" } else { "non" }
            ));
            if main[106] & 4 != 0 {
                lines.push("Alerte : erreur de support signalée.".into())
            }
            let size = u64::from_le_bytes(main[72..80].try_into().unwrap())
                .checked_mul(sector as u64)
                .ok_or("Capacité invalide")?;
            if let Ok(actual) = input.seek(SeekFrom::End(0)) {
                if actual < size {
                    lines.push("Attention : volume tronqué.".into())
                }
            }
        }
        lines.push("Contrôle limité au démarrage. FAT, bitmap et fichiers non vérifiés.".into());
        return Ok(lines.join("\n"));
    }
    Err(
        "Régions exFAT introuvables ou incomplètes. Sélectionner une partition ou son image brute."
            .into(),
    )
}

pub fn inspect(path: &Path) -> Result<String, String> {
    use std::os::unix::fs::FileTypeExt;
    let kind = path.metadata().map_err(|e| e.to_string())?.file_type();
    if !kind.is_file() && !kind.is_block_device() {
        return Err("Choisir un fichier ou une partition.".into());
    }
    let file =
        File::open(path).map_err(|e| format!("Ouverture en lecture seule impossible : {e}"))?;
    let mut report = scan(&file)?;
    if kind.is_file() {
        let mut header = [0; 24 * 4096];
        use std::os::unix::fs::FileExt;
        let size = file
            .metadata()
            .map_err(|e| e.to_string())?
            .len()
            .min(header.len() as u64) as usize;
        file.read_exact_at(&mut header[..size], 0)
            .map_err(|e| e.to_string())?;
        if (9..=12).contains(&header[108]) && size >= 24usize << header[108] {
            report.truncate(report.rfind('\n').unwrap_or(report.len()));
            match allocation::check(&file,&header,1<<header[108]){
                Ok(())=>report.push_str("\nChaînes FAT, répertoires et bitmap : contrôles réussis. Contenus non vérifiés."),
                Err(e)=>report.push_str(&format!("\nContrôle des allocations interrompu : {e}"))
            }
        }
    }
    Ok(report)
}

#[no_mangle]
unsafe extern "C" fn exfix_inspect(path: *const c_char) -> *mut c_char {
    let report = std::panic::catch_unwind(|| {
        let path = Path::new(std::ffi::OsStr::from_bytes(CStr::from_ptr(path).to_bytes()));
        inspect(path).unwrap_or_else(|e| e)
    })
    .unwrap_or_else(|_| "Analyse interrompue".into());
    CString::new(report).unwrap_or_default().into_raw()
}

#[no_mangle]
unsafe extern "C" fn exfix_repair(
    input: *const c_char,
    output: *const c_char,
    corrected: *mut i32,
) -> *mut c_char {
    *corrected = 0;
    let message = std::panic::catch_unwind(|| {
        let path = |p| Path::new(std::ffi::OsStr::from_bytes(CStr::from_ptr(p).to_bytes()));
        repair::repair_copy(path(input), path(output))
            .map(|(message, dirty)| {
                *corrected = i32::from(dirty);
                message
            })
            .unwrap_or_else(|e| format!("Réparation interrompue : {e}"))
    })
    .unwrap_or_else(|_| "Réparation interrompue".into());
    CString::new(message).unwrap_or_default().into_raw()
}

#[no_mangle]
unsafe extern "C" fn exfix_free(report: *mut c_char) {
    drop(CString::from_raw(report))
}

#[cfg(test)]
mod tests {
    use super::*;
    use std::io::Cursor;

    pub(crate) fn image(s: usize) -> Vec<u8> {
        let mut b = vec![0; 64 * s];
        b[3..11].copy_from_slice(b"EXFAT   ");
        b[510..512].copy_from_slice(&[0x55, 0xaa]);
        b[108] = s.trailing_zeros() as u8;
        b[110] = 1;
        for (i, v) in [(72, 64), (80, 24), (84, 1), (88, 25), (92, 39), (96, 2)] {
            b[i] = v
        }
        let check = checksum(&b[..11 * s]).to_le_bytes();
        for chunk in b[11 * s..12 * s].as_chunks_mut::<4>().0 {
            chunk.copy_from_slice(&check)
        }
        b.copy_within(..12 * s, 12 * s);
        b
    }

    #[test]
    fn sector_sizes() {
        for s in [512, 1024, 2048, 4096] {
            let report = scan(Cursor::new(image(s))).unwrap();
            assert_eq!(report.matches("contrôles réussis").count(), 2);
            assert!(!report.contains("Attention"));
        }
    }
    #[test]
    fn dirty_flag_is_excluded_from_checksum() {
        let mut b = image(512);
        b[106] = 2;
        let report = scan(Cursor::new(b)).unwrap();
        assert!(report.contains("non propre : oui"));
        assert_eq!(report.matches("contrôles réussis").count(), 2);
    }
    #[test]
    fn broken_primary_signature() {
        let mut b = image(4096);
        b[3] = 0;
        let report = scan(Cursor::new(b)).unwrap();
        assert!(report.contains("signature exFAT absente"));
        assert!(report.contains("secours : contrôles réussis"));
    }
    #[test]
    fn broken_backup_checksum() {
        let mut b = image(512);
        b[24 * 512 - 1] ^= 1;
        assert!(scan(Cursor::new(b))
            .unwrap()
            .contains("secours : somme de contrôle incorrecte"));
    }
    #[test]
    fn truncated() {
        let mut b = image(512);
        b.truncate(24 * 512);
        assert!(scan(Cursor::new(&b)).unwrap().contains("tronqué"));
        b.pop();
        assert!(scan(Cursor::new(b)).is_err());
    }
    #[test]
    fn bad_cluster_shift() {
        let mut b = image(512);
        b[109] = 255;
        assert!(scan(Cursor::new(b)).unwrap().contains("cluster invalide"));
    }
}
