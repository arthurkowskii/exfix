use crate::allocation::{self, Scan};
use crate::repair::{source_changed, source_unchanged};
use std::{
    fs::{self, File, Metadata, OpenOptions},
    io,
    os::unix::fs::{FileExt, MetadataExt, OpenOptionsExt, PermissionsExt},
    path::Path,
    time::{SystemTime, UNIX_EPOCH},
};

const MAX_INTERVALS: usize = 10000;
const MAX_FOUND: usize = 1000;
const ENTRY_SET_BYTES: usize = 96;
const CHUNK: usize = 1 << 20;

#[derive(Clone, Copy, Debug)]
struct Interval {
    start: u32,
    clusters: u32,
}

struct Plan {
    intervals: Vec<Interval>,
    orphan_bits: Vec<u8>,
    meta_clusters: Vec<u32>,
    found_name: String,
    dir_bytes: u64,
    root_slot: usize,
    new_bitmap: Vec<u8>,
    new_percent: u8,
    root_set: [u8; ENTRY_SET_BYTES],
    dir_data: Vec<u8>,
}

fn invalid(message: impl Into<String>) -> io::Error {
    io::Error::other(message.into())
}

fn bit_at(bits: &[u8], id: u32) -> bool {
    let bit = (id - 2) as usize;
    bits[bit / 8] & (1 << (bit % 8)) != 0
}

fn set_bit(bits: &mut [u8], id: u32) {
    let bit = (id - 2) as usize;
    bits[bit / 8] |= 1 << (bit % 8);
}

fn flush_interval(open: &mut Option<(u32, u32)>, intervals: &mut Vec<Interval>) -> io::Result<()> {
    if let Some((start, end)) = open.take() {
        if intervals.len() >= MAX_INTERVALS {
            return Err(invalid(
                "Plus de 10000 intervalles orphelins : récupération refusée.",
            ));
        }
        intervals.push(Interval {
            start,
            clusters: end - start + 1,
        });
    }
    Ok(())
}

fn collect_intervals(scan: &Scan) -> io::Result<(Vec<Interval>, Vec<u8>, u64)> {
    let mut orphan_bits = vec![0u8; scan.bitmap.len()];
    let mut missing = false;
    for (i, (&allocated, &owned)) in scan.bitmap.iter().zip(&scan.owners).enumerate() {
        if owned & !allocated != 0 {
            missing = true;
        }
        orphan_bits[i] = allocated & !owned;
    }
    if missing {
        return Err(invalid(format!(
            "Bitmap incohérent : {} ; {}",
            allocation::describe_bits(&scan.bitmap, &scan.owners, "alloués sans référence"),
            allocation::describe_bits(&scan.owners, &scan.bitmap, "référencés mais libres")
        )));
    }
    let mut intervals = Vec::new();
    let mut open = None;
    let mut count = 0u64;
    for (i, &mask) in orphan_bits.iter().enumerate() {
        let mut bits = mask;
        while bits != 0 {
            let offset = bits.trailing_zeros() as usize;
            bits &= bits - 1;
            let id = 2u32
                .checked_add((i * 8 + offset) as u32)
                .ok_or_else(|| invalid("Cluster hors limites dans le bitmap."))?;
            if id > scan.count + 1 {
                return Err(invalid("Bit d'allocation hors limites dans le bitmap."));
            }
            count += 1;
            match open {
                Some((start, end)) if end + 1 == id => open = Some((start, id)),
                _ => {
                    flush_interval(&mut open, &mut intervals)?;
                    open = Some((id, id));
                }
            }
        }
    }
    flush_interval(&mut open, &mut intervals)?;
    if intervals.is_empty() {
        return Err(invalid(
            "Aucun cluster alloué sans propriétaire : récupération refusée.",
        ));
    }
    Ok((intervals, orphan_bits, count))
}

fn root_occupied(root_data: &[u8]) -> io::Result<[bool; MAX_FOUND]> {
    let mut occupied = [false; MAX_FOUND];
    let mut pos = 0usize;
    while pos + 32 <= root_data.len() {
        let tag = root_data[pos];
        match tag {
            0 => break,
            1..=127 => pos += 32,
            0x85 => {
                let secondaries = root_data[pos + 1] as usize * 32;
                let start = pos + 32;
                let end = start
                    .checked_add(secondaries)
                    .filter(|&end| secondaries >= 64 && end <= root_data.len())
                    .ok_or_else(|| invalid("Entrée de répertoire racine incohérente."))?;
                let total = &root_data[pos..end];
                let mut units = decoded_name(total)?;
                if units.len() == 9 {
                    for unit in &mut units {
                        if (u16::from(b'a')..=u16::from(b'z')).contains(unit) {
                            *unit -= u16::from(b'a' - b'A');
                        }
                    }
                    let expected = b"FOUND.";
                    if units[..6]
                        .iter()
                        .zip(expected)
                        .all(|(&u, &b)| u == u16::from(b))
                        && units[6..9]
                            .iter()
                            .all(|&u| (u16::from(b'0')..=u16::from(b'9')).contains(&u))
                    {
                        let value = units[6..9]
                            .iter()
                            .fold(0usize, |acc, &u| acc * 10 + (u - u16::from(b'0')) as usize);
                        if value < MAX_FOUND {
                            occupied[value] = true;
                        }
                    }
                }
                pos = end;
            }
            _ => pos += 32,
        }
    }
    Ok(occupied)
}

fn free_root_slot(root_data: &[u8]) -> io::Result<usize> {
    if !root_data.len().is_multiple_of(32) {
        return Err(invalid("Taille de répertoire racine incohérente."));
    }
    let slots = root_data.len() / 32;
    for slot in 0..slots.saturating_sub(2) {
        if (0..3).all(|k| root_data[(slot + k) * 32] < 0x80) {
            return Ok(slot);
        }
    }
    Err(invalid(
        "Racine sans place suffisante pour FOUND (extension racine non prise en charge).",
    ))
}

fn next_found_name(occupied: &[bool; MAX_FOUND]) -> io::Result<String> {
    for (index, &used) in occupied.iter().enumerate() {
        if !used {
            return Ok(format!("FOUND.{index:03}"));
        }
    }
    Err(invalid(
        "Noms FOUND.000 à FOUND.999 tous occupés : récupération refusée.",
    ))
}

fn clusters_for_entries(entries: u64, entries_per_cluster: u64) -> u64 {
    entries.div_ceil(entries_per_cluster)
}

fn select_metadata(scan: &Scan, needed: u64) -> io::Result<Vec<u32>> {
    let needed_len = usize::try_from(needed)
        .map_err(|_| invalid("Espace bitmap insuffisant pour les métadonnées."))?;
    let free = (scan.count as u64).saturating_sub(scan.allocated);
    if free < needed {
        return Err(invalid(format!(
            "Pas assez de clusters libres pour les métadonnées (espace bitmap insuffisant) : {free} libre(s), {needed} requis."
        )));
    }
    let mut clusters = Vec::with_capacity(needed_len);
    'outer: for (i, &allocated) in scan.bitmap.iter().enumerate() {
        let mut available = !allocated;
        while available != 0 && clusters.len() < needed_len {
            let offset = available.trailing_zeros() as usize;
            available &= available - 1;
            let id = 2u32
                .checked_add((i * 8 + offset) as u32)
                .ok_or_else(|| invalid("Cluster hors limites dans le bitmap."))?;
            if id <= scan.count + 1 && !bit_at(&scan.owners, id) {
                clusters.push(id);
            }
        }
        if clusters.len() == needed_len {
            break 'outer;
        }
    }
    if clusters.len() != needed_len {
        return Err(invalid(
            "Espace bitmap insuffisant pour allouer les métadonnées.",
        ));
    }
    Ok(clusters)
}

fn name_hash(name: &str) -> u16 {
    let upper = name.to_ascii_uppercase();
    let mut hash = 0u16;
    for unit in upper.encode_utf16() {
        for byte in unit.to_le_bytes() {
            hash = hash.rotate_right(1).wrapping_add(u16::from(byte));
        }
    }
    hash
}

fn set_checksum(set: &[u8]) -> u16 {
    set.iter()
        .enumerate()
        .filter(|(i, _)| !matches!(i, 2 | 3))
        .fold(0u16, |acc, (_, byte)| {
            acc.rotate_right(1).wrapping_add(u16::from(*byte))
        })
}

fn write_set_checksum(set: &mut [u8]) {
    let sum = set_checksum(set).to_le_bytes();
    set[2..4].copy_from_slice(&sum);
}

fn check_set_checksum(set: &[u8]) -> io::Result<()> {
    if set.len() < 32 || set_checksum(set).to_le_bytes() != set[2..4] {
        return Err(invalid(
            "Somme de répertoire invalide dans la copie vérifiée.",
        ));
    }
    Ok(())
}

fn civil_from_days(days: i64) -> (i64, u8, u8) {
    let z = days + 719_468;
    let era = if z >= 0 { z } else { z - 146_096 } / 146_097;
    let doe = (z - era * 146_097) as u64;
    let yoe = (doe - doe / 1460 + doe / 36_524 - doe / 146_096) / 365;
    let mut year = yoe as i64 + era * 400;
    let doy = doe - (365 * yoe + yoe / 4 - yoe / 100);
    let mp = (5 * doy + 2) / 153;
    let day = doy - (153 * mp + 2) / 5 + 1;
    let month = if mp < 10 { mp + 3 } else { mp - 9 };
    if month <= 2 {
        year += 1;
    }
    (year, month as u8, day as u8)
}

fn current_timestamp() -> (u16, u16) {
    let seconds = SystemTime::now()
        .duration_since(UNIX_EPOCH)
        .map(|duration| duration.as_secs())
        .unwrap_or(0);
    let days = (seconds / 86_400) as i64;
    let within = seconds % 86_400;
    let hour = (within / 3600) as u16;
    let minute = ((within % 3600) / 60) as u16;
    let second = (within % 60) as u16;
    let (year, month, day) = civil_from_days(days);
    let year = (year - 1980).clamp(0, 127) as u16;
    let date = (year << 9) | (u16::from(month) << 5) | u16::from(day);
    let time = (hour << 11) | (minute << 5) | (second / 2);
    (time, date)
}

fn valid_timestamp(time: u16, date: u16) -> bool {
    let second = (time & 0x1f) * 2;
    let minute = (time >> 5) & 0x3f;
    let hour = (time >> 11) & 0x1f;
    let day = date & 0x1f;
    let month = (date >> 5) & 0x0f;
    second < 60 && minute < 60 && hour < 24 && (1..=12).contains(&month) && (1..=31).contains(&day)
}

fn file_set(
    name: &str,
    attributes: u8,
    flags: u8,
    first_cluster: u32,
    length: u64,
    timestamp: (u16, u16),
) -> [u8; ENTRY_SET_BYTES] {
    let mut set = [0u8; ENTRY_SET_BYTES];
    set[0] = 0x85;
    set[1] = 2;
    set[4..6].copy_from_slice(&u16::from(attributes).to_le_bytes());
    for offset in [8usize, 12, 16] {
        set[offset..offset + 2].copy_from_slice(&timestamp.0.to_le_bytes());
        set[offset + 2..offset + 4].copy_from_slice(&timestamp.1.to_le_bytes());
    }
    set[32] = 0xc0;
    set[33] = flags;
    set[35] = name.len() as u8;
    set[36..38].copy_from_slice(&name_hash(name).to_le_bytes());
    set[40..48].copy_from_slice(&length.to_le_bytes());
    set[52..56].copy_from_slice(&first_cluster.to_le_bytes());
    set[56..64].copy_from_slice(&length.to_le_bytes());
    set[64] = 0xc1;
    set[65] = 0;
    let upper = name.to_ascii_uppercase();
    for (i, unit) in upper.encode_utf16().enumerate() {
        let offset = 66 + 2 * i;
        set[offset..offset + 2].copy_from_slice(&unit.to_le_bytes());
    }
    write_set_checksum(&mut set);
    set
}

fn decoded_name(total: &[u8]) -> io::Result<Vec<u16>> {
    if total.len() < 64 || total.len() != (usize::from(total[1]) + 1) * 32 {
        return Err(invalid("Entrée de répertoire incohérente dans la copie."));
    }
    let name_len = total[35] as usize;
    if name_len == 0 || total.len() < 64 + 32 * name_len.div_ceil(15) {
        return Err(invalid("Nom de répertoire incomplet dans la copie."));
    }
    let mut units = Vec::with_capacity(name_len);
    for chunk in total[64..].as_chunks::<32>().0 {
        if units.len() == name_len {
            break;
        }
        if chunk[0] != 0xc1 || chunk[1] != 0 {
            return Err(invalid("Entrée de nom invalide dans la copie."));
        }
        for index in 0..15 {
            if units.len() == name_len {
                break;
            }
            let offset = 2 + index * 2;
            units.push(u16::from_le_bytes([chunk[offset], chunk[offset + 1]]));
        }
    }
    if units.len() != name_len {
        return Err(invalid("Nom de répertoire tronqué dans la copie."));
    }
    Ok(units)
}

fn name_matches(total: &[u8], expected: &str) -> io::Result<bool> {
    let units = decoded_name(total)?;
    let expected: Vec<u16> = expected.encode_utf16().collect();
    Ok(units == expected)
}

fn find_root_entry<'a>(root_data: &'a [u8], name: &str) -> io::Result<&'a [u8]> {
    let mut pos = 0usize;
    while pos + 32 <= root_data.len() {
        match root_data[pos] {
            0 => break,
            1..=127 => pos += 32,
            0x85 => {
                let end = pos + 32 + root_data[pos + 1] as usize * 32;
                if end > root_data.len() {
                    return Err(invalid("Entrée racine tronquée dans la copie."));
                }
                let total = &root_data[pos..end];
                if name_matches(total, name)? {
                    return Ok(total);
                }
                pos = end;
            }
            _ => pos += 32,
        }
    }
    Err(invalid("Entrée FOUND introuvable dans la racine vérifiée."))
}

fn write_mapped(
    file: &File,
    heap: u64,
    cluster: u64,
    clusters: &[u32],
    offset: u64,
    data: &[u8],
) -> io::Result<()> {
    let mut done = 0usize;
    while done < data.len() {
        let logical = offset + done as u64;
        let index = (logical / cluster) as usize;
        let within = logical % cluster;
        let id = *clusters
            .get(index)
            .ok_or_else(|| invalid("Chaîne de clusters trop courte."))?;
        if id < 2 {
            return Err(invalid("Cluster invalide."));
        }
        let available = (cluster - within) as usize;
        let count = (data.len() - done).min(available);
        let position = heap + (u64::from(id) - 2) * cluster + within;
        file.write_all_at(&data[done..done + count], position)?;
        done += count;
    }
    Ok(())
}

fn read_mapped(
    file: &File,
    heap: u64,
    cluster: u64,
    clusters: &[u32],
    offset: u64,
    length: usize,
) -> io::Result<Vec<u8>> {
    let mut data = vec![0u8; length];
    let mut done = 0usize;
    while done < length {
        let logical = offset + done as u64;
        let index = (logical / cluster) as usize;
        let within = logical % cluster;
        let id = *clusters
            .get(index)
            .ok_or_else(|| invalid("Chaîne de clusters trop courte."))?;
        if id < 2 {
            return Err(invalid("Cluster invalide."));
        }
        let available = (cluster - within) as usize;
        let count = (length - done).min(available);
        let position = heap + (u64::from(id) - 2) * cluster + within;
        file.read_exact_at(&mut data[done..done + count], position)?;
        done += count;
    }
    Ok(data)
}

fn compare_region(source: &File, dest: &File, offset: u64, length: u64) -> io::Result<()> {
    let mut left = vec![0u8; CHUNK];
    let mut right = vec![0u8; CHUNK];
    let mut done = 0u64;
    while done < length {
        let count = (length - done).min(CHUNK as u64) as usize;
        source.read_exact_at(&mut left[..count], offset + done)?;
        dest.read_exact_at(&mut right[..count], offset + done)?;
        if left[..count] != right[..count] {
            return Err(invalid(
                "Contenu des clusters orphelins modifié pendant la récupération.",
            ));
        }
        done += count as u64;
    }
    Ok(())
}

fn ensure_source_unchanged(
    source: &File,
    input: &Path,
    before: &Metadata,
    size: u64,
) -> io::Result<()> {
    let current = source.metadata()?;
    if !source_unchanged(before, &current, size, true)? {
        return Err(source_changed());
    }
    let path_metadata = fs::metadata(input).map_err(|_| source_changed())?;
    if !source_unchanged(before, &path_metadata, size, true)? {
        return Err(source_changed());
    }
    Ok(())
}

fn verify_output(
    source: &File,
    dest: &File,
    original: &Scan,
    plan: &Plan,
    boot: &[u8],
    sector: usize,
    size: u64,
) -> io::Result<()> {
    allocation::check(dest, boot, sector)?;
    let analysis = allocation::analyze(dest, boot, sector, size, false)?;
    if !analysis.changes.is_empty() || analysis.percent_in_use != plan.new_percent {
        return Err(invalid(format!(
            "Occupation incohérente dans la copie vérifiée : {} % au lieu de {} %.",
            analysis.percent_in_use, plan.new_percent
        )));
    }
    let after = allocation::scan_file(dest, boot, sector, size)?;
    if after.bitmap != plan.new_bitmap || after.owners != plan.new_bitmap {
        return Err(invalid(
            "Allocations de la copie vérifiée différentes du plan.",
        ));
    }
    if !after.excess.is_empty() || !after.unknown.is_empty() || after.bitmap_tail_invalid {
        return Err(invalid(
            "Incohérence résiduelle détectée dans la copie vérifiée.",
        ));
    }
    if after.percent_in_use != plan.new_percent {
        return Err(invalid(
            "Occupation recalculée incohérente dans la copie vérifiée.",
        ));
    }
    let found = find_root_entry(&after.root_data, &plan.found_name)?;
    check_set_checksum(found)?;
    if found[0] != 0x85
        || found[1] != 2
        || u16::from_le_bytes([found[4], found[5]]) != 0x16
        || found[32] != 0xc0
        || found[33] != 0x01
        || usize::from(found[35]) != plan.found_name.len()
        || u16::from_le_bytes([found[36], found[37]]) != name_hash(&plan.found_name)
        || u64::from_le_bytes(found[40..48].try_into().unwrap()) != plan.dir_bytes
        || u32::from_le_bytes(found[52..56].try_into().unwrap()) != plan.meta_clusters[0]
        || u64::from_le_bytes(found[56..64].try_into().unwrap()) != plan.dir_bytes
    {
        return Err(invalid("Entrée FOUND invalide dans la copie vérifiée."));
    }
    for offset in [8usize, 12, 16] {
        let time = u16::from_le_bytes([found[offset], found[offset + 1]]);
        let date = u16::from_le_bytes([found[offset + 2], found[offset + 3]]);
        if !valid_timestamp(time, date) {
            return Err(invalid("Horodatage invalide dans la copie vérifiée."));
        }
    }
    for (index, &id) in plan.meta_clusters.iter().enumerate() {
        let expected = plan
            .meta_clusters
            .get(index + 1)
            .copied()
            .unwrap_or(u32::MAX);
        let mut word = [0u8; 4];
        dest.read_exact_at(&mut word, original.fat + u64::from(id) * 4)?;
        if u32::from_le_bytes(word) != expected {
            return Err(invalid("Chaîne FAT des métadonnées incohérente."));
        }
    }
    let dir_len = usize::try_from(plan.dir_bytes)
        .map_err(|_| invalid("Taille de répertoire FOUND excessive."))?;
    let dir_data = read_mapped(
        dest,
        original.heap,
        original.cluster,
        &plan.meta_clusters,
        0,
        dir_len,
    )?;
    let expected_entries = plan.intervals.len() * ENTRY_SET_BYTES;
    if expected_entries > dir_data.len()
        || dir_data[expected_entries..].iter().any(|&byte| byte != 0)
    {
        return Err(invalid(
            "Répertoire FOUND de la copie vérifiée mal dimensionné.",
        ));
    }
    let mut referenced = vec![0u8; original.bitmap.len()];
    for (index, interval) in plan.intervals.iter().enumerate() {
        let set = &dir_data[index * ENTRY_SET_BYTES..(index + 1) * ENTRY_SET_BYTES];
        let expected_name = format!("FILE{index:04}.CHK");
        check_set_checksum(set)?;
        let length = u64::from(interval.clusters)
            .checked_mul(original.cluster)
            .ok_or_else(|| invalid("Taille de fichier CHK excessive."))?;
        if set[0] != 0x85
            || set[1] != 2
            || u16::from_le_bytes([set[4], set[5]]) != 0x20
            || set[32] != 0xc0
            || set[33] != 0x03
            || usize::from(set[35]) != expected_name.len()
            || u16::from_le_bytes([set[36], set[37]]) != name_hash(&expected_name)
            || u64::from_le_bytes(set[40..48].try_into().unwrap()) != length
            || u32::from_le_bytes(set[52..56].try_into().unwrap()) != interval.start
            || u64::from_le_bytes(set[56..64].try_into().unwrap()) != length
            || !name_matches(set, &expected_name)?
        {
            return Err(invalid(format!(
                "Entrée {expected_name} invalide dans la copie vérifiée."
            )));
        }
        for offset in [8usize, 12, 16] {
            let time = u16::from_le_bytes([set[offset], set[offset + 1]]);
            let date = u16::from_le_bytes([set[offset + 2], set[offset + 3]]);
            if !valid_timestamp(time, date) {
                return Err(invalid("Horodatage CHK invalide dans la copie vérifiée."));
            }
        }
        for id in interval.start..interval.start + interval.clusters {
            let bit = (id - 2) as usize;
            let mask = 1u8 << (bit % 8);
            if referenced[bit / 8] & mask != 0 {
                return Err(invalid("Cluster CHK référencé deux fois."));
            }
            referenced[bit / 8] |= mask;
        }
        let offset = original.heap + (u64::from(interval.start) - 2) * original.cluster;
        compare_region(source, dest, offset, length)?;
    }
    if referenced != plan.orphan_bits {
        return Err(invalid(
            "Les clusters référencés par les CHK ne correspondent pas exactement aux orphelins.",
        ));
    }
    Ok(())
}

pub fn recover_orphans(input: &Path, output: &Path) -> io::Result<String> {
    recover_orphans_impl(input, output, |_| Ok(()), |_, _| Ok(()))
}

fn recover_orphans_impl<B, A>(
    input: &Path,
    output: &Path,
    mut before_publish: B,
    mut after_publish: A,
) -> io::Result<String>
where
    B: FnMut(&Path) -> io::Result<()>,
    A: FnMut(&Path, &Path) -> io::Result<()>,
{
    if !input.is_file() {
        return Err(invalid("Image de partition requise."));
    }
    let mut source = File::open(input)?;
    let before = source.metadata()?;
    if !before.is_file() {
        return Err(invalid("Image de partition requise."));
    }
    let size = before.len();
    let parent = output
        .parent()
        .filter(|path| !path.as_os_str().is_empty())
        .unwrap_or(Path::new("."));
    let directory = File::open(parent)?;
    if output.try_exists()? {
        return Err(invalid("Destination existante."));
    }
    let header_len = size.min((24 * 4096) as u64) as usize;
    if header_len < 512 {
        return Err(invalid("Secteur de démarrage invalide."));
    }
    let mut header = vec![0u8; header_len];
    source.read_exact_at(&mut header, 0)?;
    if !(9..=12).contains(&header[108]) {
        return Err(invalid("Secteur de démarrage invalide."));
    }
    let sector = 1usize << header[108];
    if header.len() < 24 * sector {
        return Err(invalid("Régions de démarrage incomplètes."));
    }
    let boot_before = header[..24 * sector].to_vec();
    let scan = allocation::scan_file(&source, &boot_before, sector, size)?;
    if scan.bitmap_tail_invalid {
        return Err(invalid(
            "Bitmap : bits d'allocation hors limites du volume.",
        ));
    }
    if !scan.excess.is_empty() {
        return Err(invalid(
            "Chaînes FAT trop longues : récupération d'orphelins refusée.",
        ));
    }
    if !scan.unknown.is_empty() {
        return Err(invalid(format!(
            "Entrées inconnues ou secondaires orphelines ({}) : propriété ambiguë, récupération refusée.",
            scan.unknown.len()
        )));
    }
    if scan.bitmap_len != u64::from(scan.count.div_ceil(8))
        || scan.bitmap.len() as u64 != scan.bitmap_len
    {
        return Err(invalid("Espace bitmap insuffisant ou longueur invalide."));
    }
    if (scan.bitmap_clusters.len() as u64)
        .checked_mul(scan.cluster)
        .is_none_or(|capacity| capacity < scan.bitmap_len)
    {
        return Err(invalid("Espace bitmap insuffisant pour les allocations."));
    }
    let (intervals, orphan_bits, orphan_clusters) = collect_intervals(&scan)?;
    let entries_per_cluster = scan.cluster / 32;
    if entries_per_cluster == 0 {
        return Err(invalid("Taille de cluster invalide."));
    }
    let needed = clusters_for_entries((intervals.len() as u64) * 3, entries_per_cluster);
    let meta_clusters = select_metadata(&scan, needed)?;
    let occupied = root_occupied(&scan.root_data)?;
    let found_name = next_found_name(&occupied)?;
    let root_slot = free_root_slot(&scan.root_data)?;
    let dir_bytes = needed
        .checked_mul(scan.cluster)
        .ok_or_else(|| invalid("Taille de répertoire FOUND excessive."))?;
    let timestamp = current_timestamp();
    let root_set = file_set(
        &found_name,
        0x16,
        0x01,
        meta_clusters[0],
        dir_bytes,
        timestamp,
    );
    let dir_len =
        usize::try_from(dir_bytes).map_err(|_| invalid("Taille de répertoire FOUND excessive."))?;
    let mut dir_data = vec![0u8; dir_len];
    for (index, interval) in intervals.iter().enumerate() {
        let name = format!("FILE{index:04}.CHK");
        let length = u64::from(interval.clusters)
            .checked_mul(scan.cluster)
            .ok_or_else(|| invalid("Taille de fichier CHK excessive."))?;
        let set = file_set(&name, 0x20, 0x03, interval.start, length, timestamp);
        dir_data[index * ENTRY_SET_BYTES..(index + 1) * ENTRY_SET_BYTES].copy_from_slice(&set);
    }
    let mut new_bitmap = scan.bitmap.clone();
    for &id in &meta_clusters {
        set_bit(&mut new_bitmap, id);
    }
    let new_allocated = scan
        .allocated
        .checked_add(needed)
        .ok_or_else(|| invalid("Occupation du volume incohérente."))?;
    let new_percent = ((new_allocated * 100) / u64::from(scan.count)).min(100) as u8;
    let mut expected_boot = boot_before.clone();
    expected_boot[106] &= !2;
    expected_boot[112] = new_percent;
    let plan = Plan {
        intervals,
        orphan_bits,
        meta_clusters,
        found_name,
        dir_bytes,
        root_slot,
        new_bitmap,
        new_percent,
        root_set,
        dir_data,
    };

    let stage = tempfile::Builder::new()
        .prefix(".exfix-")
        .permissions(fs::Permissions::from_mode(0o700))
        .tempdir_in(parent)?;
    let temp = stage.path().join("recover.partial");
    let mut dest = OpenOptions::new()
        .read(true)
        .write(true)
        .create_new(true)
        .mode(0o600)
        .open(&temp)?;
    let mut published = false;
    let result = (|| -> io::Result<String> {
        io::copy(&mut source, &mut dest)?;
        if dest.metadata()?.len() != size {
            return Err(invalid("Copie incomplète."));
        }
        ensure_source_unchanged(&source, input, &before, size)?;
        dest.write_all_at(&expected_boot[106..107], 106)?;
        dest.write_all_at(&expected_boot[112..113], 112)?;
        for (index, &id) in plan.meta_clusters.iter().enumerate() {
            let next = plan
                .meta_clusters
                .get(index + 1)
                .copied()
                .unwrap_or(u32::MAX);
            let offset = scan
                .fat
                .checked_add(u64::from(id) * 4)
                .ok_or_else(|| invalid("Entrée FAT hors limites."))?;
            dest.write_all_at(&next.to_le_bytes(), offset)?;
        }
        write_mapped(
            &dest,
            scan.heap,
            scan.cluster,
            &scan.bitmap_clusters,
            0,
            &plan.new_bitmap,
        )?;
        write_mapped(
            &dest,
            scan.heap,
            scan.cluster,
            &scan.root_clusters,
            plan.root_slot as u64 * 32,
            &plan.root_set,
        )?;
        write_mapped(
            &dest,
            scan.heap,
            scan.cluster,
            &plan.meta_clusters,
            0,
            &plan.dir_data,
        )?;
        dest.sync_all()?;
        let mut out_boot = vec![0u8; 24 * sector];
        dest.read_exact_at(&mut out_boot, 0)?;
        if out_boot != expected_boot {
            return Err(invalid("Échec de la relecture du secteur de démarrage."));
        }
        verify_output(&source, &dest, &scan, &plan, &out_boot, sector, size)?;
        if dest.metadata()?.len() != size {
            return Err(invalid("Taille de la copie vérifiée incohérente."));
        }
        ensure_source_unchanged(&source, input, &before, size)?;
        before_publish(input)?;
        fs::hard_link(&temp, output)?;
        published = true;
        after_publish(output, input)?;
        let published_meta = fs::symlink_metadata(output)?;
        let verified_meta = dest.metadata()?;
        if (published_meta.dev(), published_meta.ino())
            != (verified_meta.dev(), verified_meta.ino())
        {
            return Err(invalid("Identité de la copie publiée non vérifiée."));
        }
        directory.sync_all()?;
        let reopened = File::open(output)?;
        let reopened_meta = reopened.metadata()?;
        if (reopened_meta.dev(), reopened_meta.ino()) != (verified_meta.dev(), verified_meta.ino())
        {
            return Err(invalid("Copie publiée remplacée avant vérification."));
        }
        let mut published_boot = vec![0u8; 24 * sector];
        reopened.read_exact_at(&mut published_boot, 0)?;
        if published_boot != expected_boot {
            return Err(invalid(
                "Secteur de démarrage modifié dans la copie publiée.",
            ));
        }
        verify_output(
            &source,
            &reopened,
            &scan,
            &plan,
            &published_boot,
            sector,
            size,
        )?;
        ensure_source_unchanged(&source, input, &before, size)?;
        Ok(format!(
            "Clusters orphelins récupérés : {} intervalle(s), {} cluster(s) dans {} ({} fichiers). Volume marqué propre ({} %) sur la copie vérifiée {}. Source conservée.",
            plan.intervals.len(),
            orphan_clusters,
            plan.found_name,
            plan.intervals.len(),
            plan.new_percent,
            output.display()
        ))
    })();
    if result.is_err() && published {
        let _ = fs::remove_file(output);
        let _ = directory.sync_all();
    }
    drop(dest);
    drop(stage);
    if result.is_ok() {
        directory.sync_all()?;
    }
    result
}

#[cfg(test)]
mod tests {
    use super::*;

    fn scan_stub(bitmap: Vec<u8>, count: u32) -> Scan {
        Scan {
            fat: 0,
            fat_end: 0,
            heap: 0,
            cluster: 512,
            count,
            root_clusters: Vec::new(),
            root_data: Vec::new(),
            bitmap_clusters: Vec::new(),
            bitmap_len: bitmap.len() as u64,
            bitmap,
            bitmap_tail_invalid: false,
            owners: vec![0; count.div_ceil(8) as usize],
            excess: Vec::new(),
            unknown: Vec::new(),
            allocated: 0,
            percent_in_use: 0,
        }
    }

    #[test]
    fn interval_limit_is_strict() {
        let count = 20002u32;
        let mut bitmap = vec![0x55u8; count.div_ceil(8) as usize];
        *bitmap.last_mut().unwrap() &= (1u8 << (count % 8)) - 1;
        let scan = scan_stub(bitmap, count);
        let error = collect_intervals(&scan).unwrap_err().to_string();
        assert!(error.contains("10000"), "{error}");
    }

    #[test]
    fn all_found_names_occupied_is_refused() {
        let error = next_found_name(&[true; MAX_FOUND]).unwrap_err().to_string();
        assert!(error.contains("FOUND.000") && error.contains("FOUND.999"));
    }

    #[test]
    fn directory_cluster_formula_is_exact_ceiling() {
        assert_eq!(clusters_for_entries(16, 16), 1);
        assert_eq!(clusters_for_entries(17, 16), 2);
        assert_eq!(clusters_for_entries(3, 16), 1);
        assert_eq!(clusters_for_entries(15, 16), 1);
        assert_eq!(clusters_for_entries(18, 16), 2);
        assert_eq!(clusters_for_entries(3 * 32, 96), 1);
        assert_eq!(clusters_for_entries(96 + 1, 96), 2);
        assert_eq!(clusters_for_entries(3 * 33, 96), 2);
    }

    #[test]
    fn source_mutation_is_detected() {
        let dir = tempfile::tempdir().unwrap();
        let path = dir.path().join("source.img");
        fs::write(&path, vec![0u8; 4096]).unwrap();
        let source = File::open(&path).unwrap();
        let before = source.metadata().unwrap();
        let size = before.len();
        ensure_source_unchanged(&source, &path, &before, size).unwrap();
        let writer = OpenOptions::new().write(true).open(&path).unwrap();
        writer.write_all_at(&[1], 0).unwrap();
        let error = ensure_source_unchanged(&source, &path, &before, size)
            .unwrap_err()
            .to_string();
        assert!(error.contains("Source modifiée"), "{error}");
    }

    fn recovery_fixture() -> Vec<u8> {
        const SECTOR: usize = 512;
        const COUNT: u32 = 64;
        const FAT_SECTOR: usize = 24;
        const HEAP_SECTOR: usize = 25;
        let volume_sectors = HEAP_SECTOR + COUNT as usize;
        let mut image = vec![0u8; volume_sectors * SECTOR];
        {
            let boot = &mut image[..12 * SECTOR];
            boot[3..11].copy_from_slice(b"EXFAT   ");
            boot[72..80].copy_from_slice(&(volume_sectors as u64).to_le_bytes());
            boot[80..84].copy_from_slice(&(FAT_SECTOR as u32).to_le_bytes());
            boot[84..88].copy_from_slice(&1u32.to_le_bytes());
            boot[88..92].copy_from_slice(&(HEAP_SECTOR as u32).to_le_bytes());
            boot[92..96].copy_from_slice(&COUNT.to_le_bytes());
            boot[96..100].copy_from_slice(&2u32.to_le_bytes());
            boot[104..106].copy_from_slice(&[0, 1]);
            boot[108] = 9;
            boot[110] = 1;
            boot[510..512].copy_from_slice(&[0x55, 0xaa]);
            let sum = boot[..11 * SECTOR]
                .iter()
                .enumerate()
                .filter(|(i, _)| !matches!(i, 106 | 107 | 112))
                .fold(0u32, |acc, (_, byte)| {
                    acc.rotate_right(1).wrapping_add(u32::from(*byte))
                })
                .to_le_bytes();
            for chunk in boot[11 * SECTOR..].as_chunks_mut::<4>().0 {
                chunk.copy_from_slice(&sum);
            }
        }
        image.copy_within(..12 * SECTOR, 12 * SECTOR);
        let fat = FAT_SECTOR * SECTOR;
        image[fat..fat + 8].copy_from_slice(&[248, 255, 255, 255, 255, 255, 255, 255]);
        for id in 2..=4u32 {
            let offset = fat + id as usize * 4;
            image[offset..offset + 4].copy_from_slice(&u32::MAX.to_le_bytes());
        }
        let heap = HEAP_SECTOR * SECTOR;
        image[heap + SECTOR] = 0x17;
        let root = heap;
        image[root] = 0x81;
        image[root + 20..root + 24].copy_from_slice(&3u32.to_le_bytes());
        image[root + 24..root + 32].copy_from_slice(&8u64.to_le_bytes());
        image[root + 32] = 0x82;
        image[root + 52..root + 56].copy_from_slice(&4u32.to_le_bytes());
        image[root + 56..root + 64].copy_from_slice(&2u64.to_le_bytes());
        let orphan = heap + 4 * SECTOR;
        image[orphan..orphan + SECTOR].fill(0x5a);
        image
    }

    fn assert_only_source(dir: &Path) {
        let names: Vec<_> = fs::read_dir(dir)
            .unwrap()
            .map(|entry| entry.unwrap().file_name())
            .collect();
        assert_eq!(names, vec![std::ffi::OsString::from("source.img")]);
    }

    #[test]
    fn rolls_back_when_published_output_is_corrupted() {
        let image = recovery_fixture();
        let dir = tempfile::tempdir().unwrap();
        let source = dir.path().join("source.img");
        let output = dir.path().join("output.img");
        fs::write(&source, &image).unwrap();
        let mut hook_ran = false;
        let result = recover_orphans_impl(
            &source,
            &output,
            |_| Ok(()),
            |published, _| {
                hook_ran = true;
                assert!(published.is_file());
                let file = OpenOptions::new().write(true).open(published)?;
                file.write_all_at(&[0], 3)?;
                Ok(())
            },
        );
        let error = result.unwrap_err().to_string();
        assert!(hook_ran);
        assert!(error.contains("démarrage"), "{error}");
        assert!(!output.exists());
        assert_eq!(fs::read(&source).unwrap(), image);
        assert_only_source(dir.path());
    }

    #[test]
    fn rolls_back_when_source_is_mutated_after_publication() {
        let image = recovery_fixture();
        let dir = tempfile::tempdir().unwrap();
        let source = dir.path().join("source.img");
        let output = dir.path().join("output.img");
        fs::write(&source, &image).unwrap();
        let mut expected = image.clone();
        expected[0] = 0xa5;
        let result = recover_orphans_impl(
            &source,
            &output,
            |_| Ok(()),
            |published, input| {
                assert!(published.is_file());
                let file = OpenOptions::new().write(true).open(input)?;
                file.write_all_at(&[0xa5], 0)?;
                Ok(())
            },
        );
        let error = result.unwrap_err().to_string();
        assert!(error.contains("Source modifiée"), "{error}");
        assert!(!output.exists());
        assert_eq!(fs::read(&source).unwrap(), expected);
        assert_ne!(expected, image);
        assert_only_source(dir.path());
    }

    #[test]
    fn error_before_publish_leaves_no_output_or_staging() {
        let image = recovery_fixture();
        let dir = tempfile::tempdir().unwrap();
        let source = dir.path().join("source.img");
        let output = dir.path().join("output.img");
        fs::write(&source, &image).unwrap();
        let result = recover_orphans_impl(
            &source,
            &output,
            |_| Err(io::Error::other("panne avant publication")),
            |_, _| panic!("publication ne doit pas être atteinte"),
        );
        let error = result.unwrap_err().to_string();
        assert!(error.contains("panne avant publication"), "{error}");
        assert!(!output.exists());
        assert_eq!(fs::read(&source).unwrap(), image);
        assert_only_source(dir.path());
    }
}
