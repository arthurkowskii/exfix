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

struct Map<'a> {
    file: &'a File,
    fat: u64,
    heap: u64,
    cluster: u64,
    count: u32,
    owners: Vec<u8>,
    budget: u64,
    sector: Vec<u8>,
    cached: u64,
    excess: Vec<(u32, u32, u32, u64, bool)>,
    visited: u64,
    allocated: u64,
    reported: u8,
    progress: &'a mut dyn FnMut(u8),
}

impl Map<'_> {
    fn next_cluster(&mut self, id: u32) -> Result<u32> {
        let offset = id as usize * 4;
        let inside = offset % self.sector.len();
        let pos = self.fat + (offset - inside) as u64;
        if self.cached != pos {
            self.file
                .read_exact_at(&mut self.sector, pos)
                .map_err(|e| {
                    io::Error::new(e.kind(), format!("lecture FAT cluster {id} à {pos}: {e}"))
                })?;
            self.cached = pos;
        }
        Ok(u32_at(&self.sector, inside))
    }

    fn chain(
        &mut self,
        mut id: u32,
        length: Option<u64>,
        linear: bool,
        collect: bool,
        allow_slack: bool,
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
                bytes.resize(start + (n as usize).next_multiple_of(self.sector.len()), 0);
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
    let mut map = Map {
        file,
        fat: u32_at(a, 80) as u64 * s as u64,
        heap: u32_at(a, 88) as u64 * s as u64,
        cluster: (s as u64) << a[109],
        count,
        owners: vec![0; count.div_ceil(8) as usize],
        budget: 256 << 20,
        sector: vec![0; s],
        cached: 0,
        excess: Vec::new(),
        visited: 0,
        allocated: 0,
        reported: 0,
        progress,
    };
    let mut reserved = vec![0; s];
    file.read_exact_at(&mut reserved, map.fat)?;
    require(
        reserved[..8] == [248, 255, 255, 255, 255, 255, 255, 255],
        "En-tête FAT invalide",
    )?;
    let mut dirs = vec![(u32_at(a, 96), None, false)];
    let mut bitmap = None;
    let mut upcase = false;
    let mut label = false;
    let mut guid = false;
    let mut unknown = Vec::new();
    while let Some((id, size, linear)) = dirs.pop() {
        map.budget = 256 << 20;
        let root = size.is_none();
        let data = map.chain(id, size, linear, true, false)?;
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
                    let mut bits = map.chain(u32_at(e, 20), Some(len), false, true, false)?;
                    if count % 8 != 0 {
                        *bits.last_mut().unwrap() &= (1 << (count % 8)) - 1
                    }
                    map.allocated = bits.iter().map(|byte| byte.count_ones() as u64).sum();
                    bitmap = Some(bits);
                }
                0x82 if root && !upcase => {
                    let len = long(e, 24);
                    require(
                        (2..=131072).contains(&len) && len % 2 == 0,
                        "Table Unicode invalide",
                    )?;
                    let table = map.chain(u32_at(e, 20), Some(len), false, true, false)?;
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
                        map.chain(start, Some(length), contiguous, false, !contiguous)?;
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
    let bits = bitmap.ok_or_else(|| Error::other("Bitmap absent"))?;
    let percent_in_use = (map.allocated * 100 / count as u64) as u8;
    if !map.excess.is_empty() {
        let mut extra = 0;
        let mut missing = 0;
        for (&b, &o) in bits.iter().zip(&map.owners) {
            extra += (b & !o).count_ones();
            missing += (o & !b).count_ones();
        }
        let mut msg = format!(
            "Chaînes FAT trop longues : {} ; bitmap : {extra} alloués sans référence identifiée, {missing} référencés mais libres",
            map.excess.len()
        );
        for warning in &unknown {
            msg.push('\n');
            msg.push_str(warning);
        }
        if allow_fix
            && extra == 0
            && missing == 0
            && !map.excess.is_empty()
            && map.excess.iter().all(|&(_, _, next, _, meta)| {
                if meta || !(2..map.count + 2).contains(&next) {
                    return false;
                }
                let i = (next - 2) as usize;
                bits[i / 8] & (1 << (i % 8)) == 0
            })
        {
            let mut changes = Vec::new();
            let mut tails = std::collections::HashSet::new();
            for (_, last, next, _, _) in std::mem::take(&mut map.excess) {
                require(
                    tails.insert(next) && matches!(map.next_cluster(next)?, 0 | u32::MAX),
                    "Prolongement FAT partagé ou non terminal : correction refusée",
                )?;
                changes.push((map.fat + 4 * last as u64, next));
            }
            return Ok(Analysis {
                changes,
                percent_in_use,
            });
        }
        for (start, last, next, n, meta) in map.excess.iter().take(10) {
            let state = if (2..map.count + 2).contains(next) {
                let i = (*next - 2) as usize;
                let mask = 1 << (i % 8);
                if map.owners[i / 8] & mask != 0 {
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
    require(
        bits == map.owners,
        "Bitmap incohérent ou clusters orphelins",
    )?;
    Ok(Analysis {
        changes: Vec::new(),
        percent_in_use,
    })
}
