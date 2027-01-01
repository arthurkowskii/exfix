use crate::{u32_at, validate};
use std::{
    fs::File,
    io::{self, Error, Result},
    os::unix::fs::FileExt,
};

fn require(ok: bool, reason: &str) -> Result<()> {
    if ok {
        Ok(())
    } else {
        Err(Error::new(io::ErrorKind::InvalidData, reason.to_owned()))
    }
}

fn long(b: &[u8], i: usize) -> u64 {
    u64::from_le_bytes(b[i..i + 8].try_into().unwrap())
}

const FAT_BLOCK: usize = 64 * 1024;
const MAX_BITMAP_RANGES: usize = 8;

#[derive(Default)]
struct Stats {
    #[cfg(test)]
    fat_reads: u64,
    #[cfg(test)]
    fat_spans: Vec<(u64, usize)>,
}

impl Stats {
    fn record_fat_read(&mut self, start: u64, len: usize) {
        let _ = (start, len);
        #[cfg(test)]
        {
            self.fat_reads += 1;
            self.fat_spans.push((start, len));
        }
    }
}

fn fat_read_error(id: u32, pos: u64, block: u64, len: usize, cause: Error) -> Error {
    Error::new(
        cause.kind(),
        format!("lecture FAT cluster {id} à {pos} (bloc {block}, {len} octets): {cause}"),
    )
}

pub(crate) fn describe_bits(a: &[u8], b: &[u8], label: &str) -> String {
    let mut first = None;
    let mut count = 0u64;
    let mut ranges: Vec<(u64, u64)> = Vec::new();
    let mut omitted = 0usize;
    let mut open: Option<(u64, u64)> = None;
    let flush =
        |open: &mut Option<(u64, u64)>, ranges: &mut Vec<(u64, u64)>, omitted: &mut usize| {
            if let Some(range) = open.take() {
                if ranges.len() < MAX_BITMAP_RANGES {
                    ranges.push(range);
                } else {
                    *omitted += 1;
                }
            }
        };
    for (i, (&x, &y)) in a.iter().zip(b).enumerate() {
        let diff = x & !y;
        if diff == 0 {
            flush(&mut open, &mut ranges, &mut omitted);
            continue;
        }
        let mut bits = diff;
        while bits != 0 {
            let bit = bits.trailing_zeros() as usize;
            bits &= bits - 1;
            let id = 2 + (i * 8 + bit) as u64;
            if first.is_none() {
                first = Some(id);
            }
            count += 1;
            match open {
                Some((start, end)) if end + 1 == id => open = Some((start, id)),
                _ => {
                    flush(&mut open, &mut ranges, &mut omitted);
                    open = Some((id, id));
                }
            }
        }
    }
    flush(&mut open, &mut ranges, &mut omitted);
    let mut message = match first {
        Some(id) => format!("{count} {label} (premier : {id})"),
        None => format!("0 {label}"),
    };
    if !ranges.is_empty() {
        message.push_str(" intervalles : ");
        for (i, (start, end)) in ranges.iter().enumerate() {
            if i != 0 {
                message.push_str(", ");
            }
            if start == end {
                message.push_str(&start.to_string());
            } else {
                message.push_str(&format!("{start}-{end}"));
            }
        }
        if omitted != 0 {
            message.push_str(&format!(" (+{omitted} intervalles)"));
        }
    }
    message
}

struct Map<'a> {
    file: &'a File,
    fat: u64,
    fat_end: u64,
    heap: u64,
    cluster: u64,
    count: u32,
    owners: Vec<u8>,
    budget: u64,
    logical_sector: usize,
    cache_block: usize,
    cache: Vec<u8>,
    cached_start: Option<u64>,
    excess: Vec<(u32, u32, u32, u64, bool)>,
    visited: u64,
    allocated: u64,
    reported: u8,
    progress: &'a mut dyn FnMut(u8),
    stats: &'a mut Stats,
}

impl Map<'_> {
    fn next_cluster(&mut self, id: u32) -> Result<u32> {
        let offset = id as u64 * 4;
        let pos = self.fat + offset;
        require(pos + 4 <= self.fat_end, "Entrée FAT hors limites")?;
        let block = self.cache_block as u64;
        let block_start = self.fat + (offset / block) * block;
        let len = (self.fat_end - block_start).min(block) as usize;
        if self.cached_start != Some(block_start) {
            self.file
                .read_exact_at(&mut self.cache[..len], block_start)
                .map_err(|e| fat_read_error(id, pos, block_start, len, e))?;
            self.cached_start = Some(block_start);
            self.stats.record_fat_read(block_start, len);
        }
        let inside = (pos - block_start) as usize;
        Ok(u32_at(&self.cache[..len], inside))
    }

    fn chain(
        &mut self,
        mut id: u32,
        length: Option<u64>,
        linear: bool,
        collect: bool,
        allow_slack: bool,
        mut ids: Option<&mut Vec<u32>>,
    ) -> Result<Vec<u8>> {
        let expected = length.map(|l| l.div_ceil(self.cluster));
        let first = id;
        if expected == Some(0) {
            require(id == 0 && !linear, "Flux vide incohérent")?;
            return Ok(vec![]);
        }
        let mut bytes = Vec::new();
        let mut used = 0;
        loop {
            require((2..self.count + 2).contains(&id), "Cluster hors limites")?;
            let bit = (id - 2) as usize;
            let mask = 1 << (bit % 8);
            require(
                self.owners[bit / 8] & mask == 0,
                "Boucle FAT ou allocation croisée",
            )?;
            self.owners[bit / 8] |= mask;
            if let Some(ids) = ids.as_deref_mut() {
                ids.push(id);
            }
            self.visited += 1;
            if self.reported < 99
                && self.allocated > 0
                && self.visited * 100 >= (self.reported as u64 + 1) * self.allocated
            {
                self.reported = (self.visited * 100 / self.allocated).min(99) as u8;
                (self.progress)(self.reported);
            }
            if collect {
                let n = length.map_or(self.cluster, |l| {
                    l.saturating_sub(used * self.cluster).min(self.cluster)
                });
                require(n <= self.budget, "Limite de métadonnées dépassée")?;
                self.budget -= n;
                let start = bytes.len();
                bytes.resize(
                    start + (n as usize).next_multiple_of(self.logical_sector),
                    0,
                );
                let offset = self.heap + bit as u64 * self.cluster;
                self.file
                    .read_exact_at(&mut bytes[start..], offset)
                    .map_err(|e| {
                        io::Error::new(e.kind(), format!("lecture cluster {id} à {offset}: {e}"))
                    })?;
                bytes.truncate(start + n as usize);
            }
            used += 1;
            if linear {
                if expected == Some(used) {
                    break;
                }
                id += 1;
            } else {
                let last = id;
                id = self.next_cluster(id)?;
                if id == u32::MAX {
                    break;
                }
                if expected == Some(used) && !allow_slack {
                    require(self.excess.len() < 4096, "Trop de chaînes FAT incohérentes")?;
                    self.excess.push((first, last, id, used, collect));
                    break;
                }
            }
        }
        require(
            expected.is_none_or(|n| if allow_slack { used >= n } else { used == n }),
            "Chaîne FAT tronquée",
        )?;
        Ok(bytes)
    }
}

pub fn check(file: &File, b: &[u8], s: usize) -> Result<()> {
    check_size(file, b, s, file.metadata()?.len())
}

pub(crate) struct Analysis {
    pub changes: Vec<(u64, u32)>,
    pub percent_in_use: u8,
}

pub(crate) fn check_size(file: &File, b: &[u8], s: usize, size: u64) -> Result<()> {
    analyze(file, b, s, size, false).map(|_| ())
}

pub(crate) fn analyze(
    file: &File,
    b: &[u8],
    s: usize,
    size: u64,
    allow_fix: bool,
) -> Result<Analysis> {
    analyze_with_progress(file, b, s, size, allow_fix, &mut |_| {})
}

pub(crate) fn analyze_with_progress(
    file: &File,
    b: &[u8],
    s: usize,
    size: u64,
    allow_fix: bool,
    progress: &mut dyn FnMut(u8),
) -> Result<Analysis> {
    let mut stats = Stats::default();
    analyze_inner(file, b, s, size, allow_fix, progress, FAT_BLOCK, &mut stats)
}

pub(crate) struct Scan {
    pub fat: u64,
    pub fat_end: u64,
    pub heap: u64,
    pub cluster: u64,
    pub count: u32,
    pub root_clusters: Vec<u32>,
    pub root_data: Vec<u8>,
    pub bitmap_clusters: Vec<u32>,
    pub bitmap_len: u64,
    pub bitmap: Vec<u8>,
    pub bitmap_tail_invalid: bool,
    pub owners: Vec<u8>,
    pub excess: Vec<(u32, u32, u32, u64, bool)>,
    pub unknown: Vec<String>,
    pub allocated: u64,
    pub percent_in_use: u8,
}

pub(crate) fn scan_file(file: &File, b: &[u8], s: usize, size: u64) -> Result<Scan> {
    let mut stats = Stats::default();
    scan_inner(file, b, s, size, &mut |_| {}, FAT_BLOCK, &mut stats)
}

fn next_cluster_slow(file: &File, fat: u64, fat_end: u64, id: u32) -> Result<u32> {
    let offset = id as u64 * 4;
    let pos = fat + offset;
    require(pos + 4 <= fat_end, "Entrée FAT hors limites")?;
    let block = FAT_BLOCK as u64;
    let block_start = fat + (offset / block) * block;
    let len = (fat_end - block_start).min(block) as usize;
    let mut buffer = vec![0; len];
    file.read_exact_at(&mut buffer, block_start)
        .map_err(|e| fat_read_error(id, pos, block_start, len, e))?;
    Ok(u32_at(&buffer, (pos - block_start) as usize))
}

#[allow(clippy::too_many_arguments)]
fn analyze_inner(
    file: &File,
    b: &[u8],
    s: usize,
    size: u64,
    allow_fix: bool,
    progress: &mut dyn FnMut(u8),
    block_size: usize,
    stats: &mut Stats,
) -> Result<Analysis> {
    let mut scan = scan_inner(file, b, s, size, progress, block_size, stats)?;
    require(
        !scan.bitmap_tail_invalid,
        "Bitmap : bits d'allocation hors limites du volume",
    )?;
    let bits = &scan.bitmap;
    if !scan.excess.is_empty() {
        let mut extra = 0;
        let mut missing = 0;
        for (&b, &o) in bits.iter().zip(&scan.owners) {
            extra += (b & !o).count_ones();
            missing += (o & !b).count_ones();
        }
        let mut msg = format!(
            "Chaînes FAT trop longues : {} ; bitmap : {extra} alloués sans référence identifiée, {missing} référencés mais libres",
            scan.excess.len()
        );
        for warning in &scan.unknown {
            msg.push('\n');
            msg.push_str(warning);
        }
        if allow_fix
            && extra == 0
            && missing == 0
            && !scan.excess.is_empty()
            && scan.excess.iter().all(|&(_, _, next, _, meta)| {
                if meta || !(2..scan.count + 2).contains(&next) {
                    return false;
                }
                let i = (next - 2) as usize;
                bits[i / 8] & (1 << (i % 8)) == 0
            })
        {
            let mut changes = Vec::new();
            let mut tails = std::collections::HashSet::new();
            for (_, last, next, _, _) in std::mem::take(&mut scan.excess) {
                require(
                    tails.insert(next)
                        && matches!(
                            next_cluster_slow(file, scan.fat, scan.fat_end, next)?,
                            0 | u32::MAX
                        ),
                    "Prolongement FAT partagé ou non terminal : correction refusée",
                )?;
                changes.push((scan.fat + 4 * last as u64, next));
            }
            return Ok(Analysis {
                changes,
                percent_in_use: scan.percent_in_use,
            });
        }
        for (start, last, next, n, meta) in scan.excess.iter().take(10) {
            let state = if (2..scan.count + 2).contains(next) {
                let i = (*next - 2) as usize;
                let mask = 1 << (i % 8);
                if scan.owners[i / 8] & mask != 0 {
                    "référencé"
                } else if bits[i / 8] & mask != 0 {
                    "alloué sans propriétaire"
                } else {
                    "libre"
                }
            } else {
                "hors limites"
            };
            let kind = if *meta { "métadonnées" } else { "fichier" };
            msg.push_str(&format!(
                "\nExFix : {kind}, début {start}, {n} clusters, dernier {last} → {next} ({state})"
            ));
        }
        return Err(Error::other(msg));
    }
    if bits != &scan.owners {
        return Err(Error::new(
            io::ErrorKind::InvalidData,
            format!(
                "Bitmap incohérent : {} ; {}",
                describe_bits(bits, &scan.owners, "alloués sans référence"),
                describe_bits(&scan.owners, bits, "référencés mais libres")
            ),
        ));
    }
    Ok(Analysis {
        changes: Vec::new(),
        percent_in_use: scan.percent_in_use,
    })
}

#[allow(clippy::too_many_arguments)]
fn scan_inner(
    file: &File,
    b: &[u8],
    s: usize,
    size: u64,
    progress: &mut dyn FnMut(u8),
    block_size: usize,
    stats: &mut Stats,
) -> Result<Scan> {
    debug_assert!(block_size >= s && block_size.is_multiple_of(s));
    let n = 12 * s;
    let (a, z) = b[..2 * n].split_at(n);
    for region in [a, z] {
        validate(region, s).map_err(Error::other)?;
        require(
            region[104..106] == [0, 1]
                && region[110] == 1
                && region[106] & !2 == 0
                && region[107] == 0,
            "Version, état ou nombre de FAT non pris en charge",
        )?;
    }
    require(
        a.iter()
            .zip(z)
            .enumerate()
            .all(|(i, (x, y))| matches!(i, 106 | 107 | 112) || x == y),
        "Régions divergentes",
    )?;
    require(
        long(a, 72).checked_mul(s as u64) == Some(size),
        "Taille de volume incohérente",
    )?;
    let count = u32_at(a, 92);
    require(count <= 536870912, "Volume trop grand pour cette analyse")?;
    let fat = u32_at(a, 80) as u64 * s as u64;
    let fat_end = fat + u32_at(a, 84) as u64 * s as u64;
    let mut map = Map {
        file,
        fat,
        fat_end,
        heap: u32_at(a, 88) as u64 * s as u64,
        cluster: (s as u64) << a[109],
        count,
        owners: vec![0; count.div_ceil(8) as usize],
        budget: 256 << 20,
        logical_sector: s,
        cache_block: block_size,
        cache: vec![0; block_size],
        cached_start: None,
        excess: Vec::new(),
        visited: 0,
        allocated: 0,
        reported: 0,
        progress,
        stats,
    };
    let mut reserved = vec![0; s];
    file.read_exact_at(&mut reserved, map.fat).map_err(|e| {
        io::Error::new(
            e.kind(),
            format!("lecture FAT réservée à {} ({} octets): {e}", map.fat, s),
        )
    })?;
    require(
        reserved[..8] == [248, 255, 255, 255, 255, 255, 255, 255],
        "En-tête FAT invalide",
    )?;
    let mut dirs = vec![(u32_at(a, 96), None, false)];
    let mut bitmap = None;
    let mut bitmap_clusters = Vec::new();
    let mut bitmap_len = 0;
    let mut bitmap_tail_invalid = false;
    let mut root_data = Vec::new();
    let mut root_clusters = Vec::new();
    let mut upcase = false;
    let mut label = false;
    let mut guid = false;
    let mut unknown = Vec::new();
    while let Some((id, size, linear)) = dirs.pop() {
        map.budget = 256 << 20;
        let root = size.is_none();
        let mut ids = Vec::new();
        let data = map.chain(
            id,
            size,
            linear,
            true,
            false,
            if root { Some(&mut ids) } else { None },
        )?;
        if root {
            root_data = data.clone();
            root_clusters = ids;
        }
        let mut entries = data.as_slice();
        while !entries.is_empty() {
            let e = &entries[..32];
            entries = &entries[32..];
            match e[0] {
                0 => {
                    require(
                        entries.as_chunks::<32>().0.iter().all(|x| x[0] == 0),
                        "Entrée après fin de répertoire",
                    )?;
                    break;
                }
                1..=127 => continue,
                0xa0 if root && !guid && e[1] == 0 && e[4..6] == [0, 0] => {
                    let sum = e[..2]
                        .iter()
                        .chain(&e[4..])
                        .fold(0u16, |v, c| v.rotate_right(1).wrapping_add(*c as u16));
                    require(
                        sum.to_le_bytes() == e[2..4],
                        "Somme du GUID de volume invalide",
                    )?;
                    guid = true;
                }
                0x83 if root && !label && e[1] <= 11 => label = true,
                0x81 if root && bitmap.is_none() && e[1] == 0 => {
                    let len = long(e, 24);
                    require(
                        len == map.owners.len() as u64,
                        "Longueur du bitmap invalide",
                    )?;
                    let mut ids = Vec::new();
                    let mut bits =
                        map.chain(u32_at(e, 20), Some(len), false, true, false, Some(&mut ids))?;
                    if count % 8 != 0 {
                        let tail = *bits.last().unwrap();
                        let mask = (1 << (count % 8)) - 1;
                        if tail & !mask != 0 {
                            bitmap_tail_invalid = true;
                        }
                        *bits.last_mut().unwrap() &= mask;
                    }
                    map.allocated = bits.iter().map(|byte| byte.count_ones() as u64).sum();
                    bitmap = Some(bits);
                    bitmap_clusters = ids;
                    bitmap_len = len;
                }
                0x82 if root && !upcase => {
                    let len = long(e, 24);
                    require(
                        (2..=131072).contains(&len) && len % 2 == 0,
                        "Table Unicode invalide",
                    )?;
                    let table = map.chain(u32_at(e, 20), Some(len), false, true, false, None)?;
                    let sum = table
                        .iter()
                        .fold(0u32, |v, c| v.rotate_right(1).wrapping_add(*c as u32));
                    require(sum == u32_at(e, 4), "Somme de la table Unicode invalide")?;
                    upcase = true;
                }
                0x85 => {
                    let len = e[1] as usize * 32;
                    require(len >= 64 && len <= entries.len(), "Entrée incomplète")?;
                    let (set, rest) = entries.split_at(len);
                    entries = rest;
                    let sum = e
                        .iter()
                        .chain(set)
                        .enumerate()
                        .filter(|(i, _)| !matches!(i, 2 | 3))
                        .fold(0u16, |v, (_, c)| v.rotate_right(1).wrapping_add(*c as u16));
                    require(sum.to_le_bytes() == e[2..4], "Somme de répertoire invalide")?;
                    let names_end = 32 * (1 + set[3].div_ceil(15) as usize);
                    require(
                        set[0] == 0xc0
                            && matches!(set[1], 1 | 3)
                            && set[3] != 0
                            && len >= names_end
                            && set[32..names_end]
                                .as_chunks::<32>()
                                .0
                                .iter()
                                .all(|x| x[0] == 0xc1 && x[1] == 0),
                        "Entrée de fichier non prise en charge",
                    )?;
                    for extension in set[names_end..].as_chunks::<32>().0 {
                        match (extension[0], extension[1]) {
                            (0xe0, 0) => {}
                            (0xe1, 1 | 3) => {
                                map.chain(
                                    u32_at(extension, 20),
                                    Some(long(extension, 24)),
                                    extension[1] == 3,
                                    false,
                                    false,
                                    None,
                                )?;
                            }
                            _ => return Err(Error::other("Entrée de fichier non prise en charge")),
                        }
                    }
                    let length = long(set, 24);
                    let start = u32_at(set, 20);
                    let contiguous = set[1] == 3;
                    require(
                        long(set, 8) <= length,
                        "Longueur valide supérieure à la taille",
                    )?;
                    if e[4] & 16 != 0 {
                        require(
                            length.is_multiple_of(map.cluster) && long(set, 8) == length,
                            "Taille de dossier invalide",
                        )?;
                        dirs.push((start, Some(length), contiguous));
                    } else {
                        map.chain(start, Some(length), contiguous, false, !contiguous, None)?;
                    }
                }
                tag => {
                    if unknown.len() < 10 {
                        let index = (data.len() - entries.len()) / 32 - 1;
                        let category = if tag >= 0xc0 {
                            "entrée secondaire orpheline"
                        } else {
                            "entrée inconnue ou dupliquée"
                        };
                        let message = format!("ExFix : {category} 0x{tag:02X}, dossier cluster {id}, index {index}, racine={root}");
                        eprintln!("{message}");
                        unknown.push(message);
                    }
                }
            }
        }
    }
    require(upcase, "Table Unicode absente")?;
    let bitmap = bitmap.ok_or_else(|| Error::other("Bitmap absent"))?;
    let percent_in_use = (map.allocated * 100 / count as u64) as u8;
    Ok(Scan {
        fat: map.fat,
        fat_end: map.fat_end,
        heap: map.heap,
        cluster: map.cluster,
        count,
        root_clusters,
        root_data,
        bitmap_clusters,
        bitmap_len,
        bitmap,
        bitmap_tail_invalid,
        owners: std::mem::take(&mut map.owners),
        excess: std::mem::take(&mut map.excess),
        unknown,
        allocated: map.allocated,
        percent_in_use,
    })
}

#[cfg(test)]
mod tests {
    use super::*;
    use std::fs::OpenOptions;
    use std::os::unix::fs::FileExt;

    const FAT_HEADER: [u8; 8] = [248, 255, 255, 255, 255, 255, 255, 255];

    struct Synth {
        _dir: tempfile::TempDir,
        file: File,
        boot: Vec<u8>,
        sector: usize,
        fat_offset: u64,
        fat_bytes: u64,
        heap: u64,
        file_start: u32,
    }

    impl Synth {
        fn new(sector: usize, chain_len: usize, min_fat_sectors: u32) -> Self {
            assert!(chain_len >= 1);
            let cluster = sector;
            let mut bitmap_clusters = 1usize;
            let (count, bitmap_len);
            loop {
                let file_start = 4 + bitmap_clusters as u32;
                let candidate = file_start + chain_len as u32 - 2;
                let len = (candidate as usize).div_ceil(8);
                let needed = len.div_ceil(cluster);
                if needed == bitmap_clusters {
                    count = candidate;
                    bitmap_len = len;
                    break;
                }
                bitmap_clusters = needed;
            }
            let file_start = 4 + bitmap_clusters as u32;
            let fat_entries = (count as usize + 2) * 4;
            let fat_len = (fat_entries.div_ceil(sector) as u32).max(min_fat_sectors);
            let fat_sector = 24u64;
            let heap_sector = fat_sector + fat_len as u64;
            let volume_sectors = heap_sector + count as u64;
            let volume_bytes = volume_sectors * sector as u64;
            let fat_offset = fat_sector * sector as u64;
            let heap = heap_sector * sector as u64;

            let mut boot = vec![0u8; 24 * sector];
            {
                let a = &mut boot[..12 * sector];
                a[3..11].copy_from_slice(b"EXFAT   ");
                a[72..80].copy_from_slice(&volume_sectors.to_le_bytes());
                a[80..84].copy_from_slice(&(fat_sector as u32).to_le_bytes());
                a[84..88].copy_from_slice(&fat_len.to_le_bytes());
                a[88..92].copy_from_slice(&(heap_sector as u32).to_le_bytes());
                a[92..96].copy_from_slice(&count.to_le_bytes());
                a[96..100].copy_from_slice(&2u32.to_le_bytes());
                a[104..106].copy_from_slice(&[0, 1]);
                a[108] = sector.trailing_zeros() as u8;
                a[109] = 0;
                a[110] = 1;
                a[510..512].copy_from_slice(&[0x55, 0xaa]);
                let sum = crate::checksum(&a[..11 * sector]).to_le_bytes();
                for chunk in a[11 * sector..].as_chunks_mut::<4>().0 {
                    chunk.copy_from_slice(&sum);
                }
            }
            boot.copy_within(..12 * sector, 12 * sector);

            let dir = tempfile::tempdir().unwrap();
            let path = dir.path().join("synthetic.img");
            let file = OpenOptions::new()
                .read(true)
                .write(true)
                .create_new(true)
                .open(&path)
                .unwrap();
            file.set_len(volume_bytes).unwrap();

            let mut fat = vec![0u8; fat_len as usize * sector];
            fat[..8].copy_from_slice(&FAT_HEADER);
            fat[2 * 4..2 * 4 + 4].copy_from_slice(&u32::MAX.to_le_bytes());
            fat[3 * 4..3 * 4 + 4].copy_from_slice(&u32::MAX.to_le_bytes());
            for k in 0..bitmap_clusters {
                let id = 4 + k;
                let next = if k + 1 == bitmap_clusters {
                    u32::MAX
                } else {
                    (id + 1) as u32
                };
                fat[id * 4..id * 4 + 4].copy_from_slice(&next.to_le_bytes());
            }
            for k in 0..chain_len {
                let id = file_start as usize + k;
                let next = if k + 1 == chain_len {
                    u32::MAX
                } else {
                    (id + 1) as u32
                };
                fat[id * 4..id * 4 + 4].copy_from_slice(&next.to_le_bytes());
            }
            file.write_all_at(&fat, fat_offset).unwrap();

            let mut root = vec![0u8; cluster];
            {
                let e = &mut root[..32];
                e[0] = 0x81;
                e[20..24].copy_from_slice(&4u32.to_le_bytes());
                e[24..32].copy_from_slice(&(bitmap_len as u64).to_le_bytes());
            }
            {
                let e = &mut root[32..64];
                e[0] = 0x82;
                e[20..24].copy_from_slice(&3u32.to_le_bytes());
                e[24..32].copy_from_slice(&2u64.to_le_bytes());
            }
            {
                let set = &mut root[64..160];
                set[0] = 0x85;
                set[1] = 2;
                set[4] = 0x20;
                set[32] = 0xc0;
                set[33] = 1;
                set[35] = 1;
                let bytes = chain_len as u64 * cluster as u64;
                set[40..48].copy_from_slice(&bytes.to_le_bytes());
                set[52..56].copy_from_slice(&file_start.to_le_bytes());
                set[56..64].copy_from_slice(&bytes.to_le_bytes());
                set[64] = 0xc1;
                set[66] = b'A';
                let sum = set
                    .iter()
                    .enumerate()
                    .filter(|(i, _)| !matches!(i, 2 | 3))
                    .fold(0u16, |acc, (_, byte)| {
                        acc.rotate_right(1).wrapping_add(*byte as u16)
                    });
                set[2..4].copy_from_slice(&sum.to_le_bytes());
            }
            file.write_all_at(&root, heap).unwrap();

            let mut bits = vec![0u8; bitmap_len];
            for id in 2..count + 2 {
                let bit = (id - 2) as usize;
                bits[bit / 8] |= 1 << (bit % 8);
            }
            file.write_all_at(&bits, heap + 2 * cluster as u64).unwrap();

            Self {
                _dir: dir,
                file,
                boot,
                sector,
                fat_offset,
                fat_bytes: fat_len as u64 * sector as u64,
                heap,
                file_start,
            }
        }

        fn analyze_block(&self, block_size: usize, allow_fix: bool) -> (Result<Analysis>, Stats) {
            let mut stats = Stats::default();
            let size = self.file.metadata().unwrap().len();
            let result = analyze_inner(
                &self.file,
                &self.boot,
                self.sector,
                size,
                allow_fix,
                &mut |_| {},
                block_size,
                &mut stats,
            );
            (result, stats)
        }
    }

    #[test]
    fn cache_block_size_does_not_change_valid_analysis() {
        for sector in [512usize, 4096] {
            let synth = Synth::new(sector, 8, 1);
            check(&synth.file, &synth.boot, sector).unwrap();
            let (base, _) = synth.analyze_block(sector, false);
            let base = base.unwrap();
            let (blocked, stats) = synth.analyze_block(FAT_BLOCK, false);
            let blocked = blocked.unwrap();
            assert_eq!(base.percent_in_use, 100);
            assert_eq!(base.percent_in_use, blocked.percent_in_use);
            assert_eq!(base.changes, blocked.changes);
            assert!(stats.fat_reads > 0);
        }
    }

    #[test]
    fn fat_cache_reads_are_sector_aligned_and_clamped_to_fat() {
        let small = Synth::new(512, 600, 7);
        let block = 4 * 512;
        let (result, stats) = small.analyze_block(block, false);
        result.unwrap();
        assert!(stats.fat_spans.len() >= 2);
        assert!(stats.fat_spans.iter().any(|&(_, len)| len < block));
        for &(start, len) in &stats.fat_spans {
            assert!(start >= small.fat_offset);
            assert!(start + len as u64 <= small.fat_offset + small.fat_bytes);
            assert_eq!(start % 512, 0);
            assert_eq!(len % 512, 0);
        }

        let large = Synth::new(4096, 300, 3);
        let block = 4 * 4096;
        let (result, stats) = large.analyze_block(block, false);
        result.unwrap();
        assert!(!stats.fat_spans.is_empty());
        for &(start, len) in &stats.fat_spans {
            assert!(start >= large.fat_offset);
            assert!(start + len as u64 <= large.fat_offset + large.fat_bytes);
            assert_eq!(start % 4096, 0);
            assert_eq!(len % 4096, 0);
        }
        assert_eq!(stats.fat_reads, stats.fat_spans.len() as u64);
        assert!(stats.fat_spans.iter().all(|&(_, len)| len <= 3 * 4096));
    }

    #[test]
    fn fat_errors_keep_kind_and_context_without_names() {
        let eio = Error::from_raw_os_error(5);
        let kind = eio.kind();
        let mapped = fat_read_error(7, 28, 4096, 512, eio);
        assert_eq!(mapped.kind(), kind);
        let msg = mapped.to_string();
        assert!(msg.contains("lecture FAT cluster 7"));
        assert!(msg.contains("à 28"));
        assert!(msg.contains("bloc 4096, 512 octets"));

        let short = Error::new(io::ErrorKind::UnexpectedEof, "lecture incomplète");
        let mapped = fat_read_error(8, 32, 4096, 512, short);
        assert_eq!(mapped.kind(), io::ErrorKind::UnexpectedEof);
        assert!(mapped.to_string().contains("lecture incomplète"));

        let synth = Synth::new(512, 8, 1);
        let volume_sectors = u64::from_le_bytes(synth.boot[72..80].try_into().unwrap());
        let declared = volume_sectors * synth.sector as u64;
        synth.file.set_len(synth.fat_offset + 1).unwrap();
        let mut stats = Stats::default();
        let err = analyze_inner(
            &synth.file,
            &synth.boot,
            synth.sector,
            declared,
            false,
            &mut |_| {},
            FAT_BLOCK,
            &mut stats,
        )
        .err()
        .unwrap();
        assert_eq!(err.kind(), io::ErrorKind::UnexpectedEof);
        let msg = err.to_string();
        assert!(msg.contains("lecture FAT réservée"));
        assert!(!msg.contains("synthetic"));
        assert!(!msg.contains('/'));
    }

    #[test]
    fn bitmap_gaps_report_bounded_intervals() {
        let mut allocated = vec![0u8; 32];
        let owners = vec![0u8; 32];
        for id in [2u64, 5, 6, 10, 12, 15, 20, 25, 30, 35, 40, 45] {
            let bit = (id - 2) as usize;
            allocated[bit / 8] |= 1 << (bit % 8);
        }
        let extra = describe_bits(&allocated, &owners, "alloués sans référence");
        assert_eq!(
            extra,
            "12 alloués sans référence (premier : 2) intervalles : 2, 5-6, 10, 12, 15, 20, 25, 30 (+3 intervalles)"
        );
        let missing = describe_bits(&allocated, &owners, "référencés mais libres");
        assert_eq!(
            missing,
            "12 référencés mais libres (premier : 2) intervalles : 2, 5-6, 10, 12, 15, 20, 25, 30 (+3 intervalles)"
        );
        assert_eq!(
            describe_bits(&owners, &owners, "référencés mais libres"),
            "0 référencés mais libres"
        );

        let synth = Synth::new(512, 8, 1);
        let bitmap = synth.heap + 2 * synth.sector as u64;
        let mut byte = [0u8; 1];
        synth.file.read_exact_at(&mut byte, bitmap).unwrap();
        byte[0] &= !1;
        synth.file.write_all_at(&byte, bitmap).unwrap();
        let (result, _) = synth.analyze_block(FAT_BLOCK, false);
        let err = result.err().unwrap();
        assert_eq!(err.kind(), io::ErrorKind::InvalidData);
        let msg = err.to_string();
        assert!(msg.contains("1 référencés mais libres (premier : 2) intervalles : 2"));
        assert!(!msg.contains("synthetic"));
    }

    #[test]
    fn fat_cache_does_not_relax_loop_refusal() {
        let synth = Synth::new(512, 8, 1);
        let last = synth.file_start + 7;
        synth
            .file
            .write_all_at(&2u32.to_le_bytes(), synth.fat_offset + last as u64 * 4)
            .unwrap();
        for block in [512, FAT_BLOCK] {
            let (result, _) = synth.analyze_block(block, false);
            let err = result.err().unwrap();
            assert_eq!(err.kind(), io::ErrorKind::InvalidData);
            assert!(err.to_string().contains("Boucle FAT ou allocation croisée"));
        }
    }

    #[test]
    fn long_synthetic_chain_reduces_fat_reads_by_ninety_percent() {
        for sector in [512usize, 4096] {
            let synth = Synth::new(sector, 32768, 1);
            let (before, before_stats) = synth.analyze_block(sector, false);
            let before = before.unwrap();
            let (after, after_stats) = synth.analyze_block(FAT_BLOCK, false);
            let after = after.unwrap();
            assert_eq!(before.percent_in_use, after.percent_in_use);
            let before_reads = before_stats.fat_reads;
            let after_reads = after_stats.fat_reads;
            assert!(before_reads > 0 && after_reads > 0);
            assert!(
                after_reads * 10 <= before_reads,
                "sector {sector}: {before_reads} -> {after_reads}"
            );
            eprintln!(
                "sector {sector}: FAT reads {before_reads} -> {after_reads} (-{}%)",
                (before_reads - after_reads) * 100 / before_reads
            );
        }
    }
}
