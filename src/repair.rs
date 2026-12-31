use crate::validate;
use std::{
    fs::{self, File, OpenOptions},
    io::{self, Read, Seek, Write},
    os::unix::fs::OpenOptionsExt,
    path::Path,
};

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
    let (sector, bad) = plan(&header, before.len()).map_err(io::Error::other)?;
    let n = 12 * sector;
    let other = n - bad;
    let mut fixed = header[..2 * n].to_vec();
    fixed.copy_within(other..other + n, bad);
    for i in [106, 107, 112] {
        fixed[bad + i] = header[bad + i]
    }
    let mut name = output.as_os_str().to_owned();
    name.push(".partial");
    let temp = Path::new(&name);
    if output.try_exists()? {
        return Err(io::Error::other("Destination existante."));
    }
    let mut dest = OpenOptions::new()
        .read(true)
        .write(true)
        .create_new(true)
        .mode(0o600)
        .open(temp)?;
    let result = (|| -> io::Result<String> {
        dest.write_all(&fixed)?;
        dest.write_all(&header[2 * n..])?;
        io::copy(&mut source, &mut dest)?;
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
        fs::hard_link(temp, output)?;
        let region = if bad == 0 { "principale" } else { "de secours" };
        Ok(format!(
            "Région {region} restaurée et vérifiée dans {}. FAT et fichiers non vérifiés.",
            output.display()
        ))
    })();
    drop(dest);
    let _ = fs::remove_file(temp);
    result
}

#[cfg(test)]
mod tests {
    use super::*;
    use crate::tests::image;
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
}
