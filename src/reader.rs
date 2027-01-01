use crate::{u32_at, validate};
use std::{
    collections::HashSet,
    fs::File,
    io::{Error, Read, Result},
    os::unix::fs::FileExt,
    sync::Arc,
};

#[derive(Clone)]
pub(crate) struct Entry {
    pub(crate) name: String,
    pub(crate) dir: bool,
    pub(crate) first: u32,
    linear: bool,
    pub(crate) len: u64,
    valid: u64,
}

pub(crate) struct Disk {
    file: File,
    sector: usize,
    fat: u64,
    heap: u64,
    cluster: u64,
    count: u32,
    pub(crate) root: Entry,
}

pub(crate) struct Stream {
    disk: Arc<Disk>,
    clusters: Clusters,
    pos: u64,
    end: u64,
    valid: u64,
}

enum Clusters {
    Linear { first: u32, count: u64 },
    Table(Vec<u32>),
}

const MAX_CHAIN_CLUSTERS: usize = 4_194_304;

fn invalid() -> Error {
    Error::other("Métadonnées exFAT invalides ou flux inaccessible")
}

fn chain_limit() -> Error {
    Error::other("Chaîne exFAT trop longue (limite 4 194 304 clusters)")
}

fn long(b: &[u8], i: usize) -> u64 {
    u64::from_le_bytes(b[i..i + 8].try_into().unwrap())
}

impl Disk {
    pub(crate) fn open(file: File) -> Result<Self> {
        let mut head = [0u8; 512];
        file.read_exact_at(&mut head, 0)?;
        if !(9..=12).contains(&head[108]) {
            return Err(invalid());
        }
        let sector = 1usize << head[108];
        let mut b = vec![0; 12 * sector];
        file.read_exact_at(&mut b, 0)?;
        validate(&b, sector).map_err(Error::other)?;
        if b[110] != 1 || b[106] & !2 != 0 || b[107] != 0 {
            return Err(invalid());
        }
        let s = sector as u64;
        Ok(Self {
            file,
            sector,
            fat: (u32_at(&b, 80) as u64).checked_mul(s).ok_or_else(invalid)?,
            heap: (u32_at(&b, 88) as u64).checked_mul(s).ok_or_else(invalid)?,
            cluster: s.checked_shl(b[109] as u32).ok_or_else(invalid)?,
            count: u32_at(&b, 92),
            root: Entry {
                name: String::new(),
                dir: true,
                first: u32_at(&b, 96),
                linear: false,
                len: 0,
                valid: 0,
            },
        })
    }

    fn address(&self, id: u32) -> Result<u64> {
        let limit = self.count.checked_add(2).ok_or_else(invalid)?;
        if id < 2 || id >= limit {
            return Err(invalid());
        }
        u64::from(id - 2)
            .checked_mul(self.cluster)
            .and_then(|offset| self.heap.checked_add(offset))
            .ok_or_else(invalid)
    }

    fn validate_linear(&self, first: u32, count: u64) -> Result<()> {
        self.address(first)?;
        let last = u64::from(first)
            .checked_add(count.checked_sub(1).ok_or_else(invalid)?)
            .and_then(|id| u32::try_from(id).ok())
            .ok_or_else(invalid)?;
        self.address(last)?;
        Ok(())
    }

    fn chain(&self, e: &Entry) -> Result<Vec<u32>> {
        if !e.dir && e.len == 0 {
            return Ok(vec![]);
        }
        let needed = e.len.div_ceil(self.cluster);
        let mut ids = Vec::new();
        let mut seen = HashSet::new();
        let mut id = e.first;
        let mut cache = vec![0; self.sector];
        let mut loaded = 0;
        loop {
            self.address(id)?;
            if !seen.insert(id) {
                return Err(invalid());
            }
            if ids.len() >= MAX_CHAIN_CLUSTERS {
                return Err(chain_limit());
            }
            ids.push(id);
            if e.dir
                && (ids.len() as u64)
                    .checked_mul(self.cluster)
                    .ok_or_else(invalid)?
                    > 128 << 20
            {
                return Err(invalid());
            }
            let complete = ids.len() as u64 == needed;
            if e.linear {
                if complete {
                    break;
                }
                id = id.checked_add(1).ok_or_else(invalid)?;
            } else {
                let offset = (id as usize).checked_mul(4).ok_or_else(invalid)?;
                let sector = offset / self.sector * self.sector;
                let pos = self.fat.checked_add(sector as u64).ok_or_else(invalid)?;
                if pos != loaded {
                    self.file.read_exact_at(&mut cache, pos)?;
                    loaded = pos;
                }
                let next = u32_at(&cache, offset % self.sector);
                if next == u32::MAX {
                    break;
                }
                if complete {
                    return Err(invalid());
                }
                id = next;
            }
        }
        if e.len != 0 && ids.len() as u64 != needed {
            return Err(invalid());
        }
        Ok(ids)
    }

    pub(crate) fn children(&self, e: &Entry) -> Result<Vec<Entry>> {
        if !e.dir {
            return Err(invalid());
        }
        let mut data = Vec::new();
        for id in self.chain(e)? {
            let at = data.len();
            let next = at.checked_add(self.cluster as usize).ok_or_else(invalid)?;
            data.resize(next, 0);
            self.file
                .read_exact_at(&mut data[at..], self.address(id)?)?;
        }
        let mut entries = Vec::new();
        let mut d = data.as_slice();
        while !d.is_empty() && d[0] != 0 {
            if d[0] != 0x85 {
                d = &d[32..];
                continue;
            }
            let n = (1 + d[1] as usize) * 32;
            if n < 96 || n > d.len() {
                return Err(invalid());
            }
            let set = &d[..n];
            d = &d[n..];
            let sum = set
                .iter()
                .enumerate()
                .filter(|(i, _)| !matches!(i, 2 | 3))
                .fold(0u16, |v, (_, c)| v.rotate_right(1).wrapping_add(*c as u16));
            let stream = &set[32..64];
            if sum.to_le_bytes() != set[2..4] || stream[0] != 0xc0 || !matches!(stream[1], 1 | 3) {
                continue;
            }
            let name_len = stream[3] as usize;
            let name_slots = set[64..].as_chunks::<32>().0;
            if name_len == 0
                || name_slots.len() != name_len.div_ceil(15)
                || name_slots.iter().any(|x| x[0] != 0xc1 || x[1] != 0)
            {
                continue;
            }
            let chars: Vec<_> = name_slots
                .iter()
                .flat_map(|x| {
                    x[2..]
                        .as_chunks::<2>()
                        .0
                        .iter()
                        .map(|v| u16::from_le_bytes(*v))
                })
                .take(name_len)
                .collect();
            if chars.len() != name_len {
                continue;
            }
            let Ok(name) = String::from_utf16(&chars) else {
                continue;
            };
            let len = long(stream, 24);
            let valid = long(stream, 8);
            let dir = set[4] & 16 != 0;
            if name.is_empty()
                || name == "."
                || name == ".."
                || name.contains('/')
                || name.chars().any(char::is_control)
                || valid > len
                || dir && (valid != len || len == 0 || !len.is_multiple_of(self.cluster))
            {
                continue;
            }
            entries.push(Entry {
                name,
                dir,
                first: u32_at(stream, 20),
                linear: stream[1] == 3,
                len,
                valid,
            });
        }
        Ok(entries)
    }
}

impl Clusters {
    fn id(&self, index: u64) -> Result<u32> {
        match self {
            Self::Linear { first, count } => {
                if index >= *count {
                    return Err(invalid());
                }
                u64::from(*first)
                    .checked_add(index)
                    .and_then(|id| u32::try_from(id).ok())
                    .ok_or_else(invalid)
            }
            Self::Table(ids) => usize::try_from(index)
                .ok()
                .and_then(|i| ids.get(i).copied())
                .ok_or_else(invalid),
        }
    }
}

impl Stream {
    pub(crate) fn open(disk: &Arc<Disk>, e: &Entry, pos: u64, end: u64) -> Result<Self> {
        if e.dir || pos > end || end > e.len || e.valid > e.len {
            return Err(invalid());
        }
        let count = e.len.div_ceil(disk.cluster);
        let clusters = if e.linear {
            if count > 0 {
                disk.validate_linear(e.first, count)?;
            }
            Clusters::Linear {
                first: e.first,
                count,
            }
        } else {
            let ids = disk.chain(e)?;
            if ids.len() as u64 != count {
                return Err(invalid());
            }
            Clusters::Table(ids)
        };
        Ok(Self {
            disk: Arc::clone(disk),
            clusters,
            pos,
            end,
            valid: e.valid,
        })
    }
}

impl Read for Stream {
    fn read(&mut self, buf: &mut [u8]) -> Result<usize> {
        let d = &self.disk;
        if self.pos >= self.end {
            return Ok(0);
        }
        let offset = self.pos % d.cluster;
        let available = (self.end - self.pos).min(d.cluster - offset);
        let mut n = buf.len().min(available as usize);
        if n == 0 {
            return Ok(0);
        }
        if self.pos >= self.valid {
            buf[..n].fill(0)
        } else {
            n = n.min((self.valid - self.pos) as usize);
            let id = self.clusters.id(self.pos / d.cluster)?;
            let skip = offset as usize % d.sector;
            let mut chunk = vec![0; (skip + n).next_multiple_of(d.sector)];
            let at = d
                .address(id)?
                .checked_add(offset - skip as u64)
                .ok_or_else(invalid)?;
            d.file.read_exact_at(&mut chunk, at)?;
            buf[..n].copy_from_slice(&chunk[skip..skip + n]);
        }
        self.pos += n as u64;
        Ok(n)
    }
}

#[cfg(test)]
mod tests {
    use super::*;
    use std::io::Write;

    const SECTOR: usize = 512;
    const VOLUME_SECTORS: usize = 128;
    const HEAP_SECTOR: usize = 25;
    const CLUSTER: usize = 1024;

    fn seal(b: &mut [u8]) {
        let sum = crate::checksum(&b[..11 * SECTOR]).to_le_bytes();
        for chunk in b[11 * SECTOR..12 * SECTOR].as_chunks_mut::<4>().0 {
            chunk.copy_from_slice(&sum);
        }
    }

    fn make_image() -> Vec<u8> {
        let mut b = vec![0u8; VOLUME_SECTORS * SECTOR];
        b[3..11].copy_from_slice(b"EXFAT   ");
        b[510..512].copy_from_slice(&[0x55, 0xaa]);
        b[108] = 9;
        b[109] = 1;
        b[110] = 1;
        b[72..80].copy_from_slice(&(VOLUME_SECTORS as u64).to_le_bytes());
        b[80..84].copy_from_slice(&24u32.to_le_bytes());
        b[84..88].copy_from_slice(&1u32.to_le_bytes());
        b[88..92].copy_from_slice(&(HEAP_SECTOR as u32).to_le_bytes());
        b[92..96].copy_from_slice(&39u32.to_le_bytes());
        b[96..100].copy_from_slice(&2u32.to_le_bytes());
        seal(&mut b);
        b.copy_within(..12 * SECTOR, 12 * SECTOR);
        write_fat(&mut b, 2, u32::MAX);
        b
    }

    fn write_fat(b: &mut [u8], id: u32, next: u32) {
        let at = 24 * SECTOR + id as usize * 4;
        b[at..at + 4].copy_from_slice(&next.to_le_bytes());
    }

    fn cluster_at(id: u32) -> usize {
        HEAP_SECTOR * SECTOR + (id as usize - 2) * CLUSTER
    }

    fn write_cluster(b: &mut [u8], id: u32, data: &[u8]) {
        let at = cluster_at(id);
        b[at..at + data.len()].copy_from_slice(data);
    }

    fn refresh(set: &mut [u8]) {
        let sum = set
            .iter()
            .enumerate()
            .filter(|(i, _)| !matches!(i, 2 | 3))
            .fold(0u16, |v, (_, c)| v.rotate_right(1).wrapping_add(*c as u16));
        set[2..4].copy_from_slice(&sum.to_le_bytes());
    }

    fn entry_set(name: &str, dir: bool, first: u32, linear: bool, len: u64, valid: u64) -> Vec<u8> {
        let units: Vec<u16> = name.encode_utf16().collect();
        let name_entries = units.len().div_ceil(15).max(1);
        let secondary = 1 + name_entries;
        let mut set = vec![0u8; (1 + secondary) * 32];
        set[0] = 0x85;
        set[1] = secondary as u8;
        set[4] = if dir { 0x10 } else { 0x20 };
        let stream = &mut set[32..64];
        stream[0] = 0xc0;
        stream[1] = if linear { 3 } else { 1 };
        stream[3] = units.len() as u8;
        stream[8..16].copy_from_slice(&valid.to_le_bytes());
        stream[20..24].copy_from_slice(&first.to_le_bytes());
        stream[24..32].copy_from_slice(&len.to_le_bytes());
        for (i, unit) in units.iter().enumerate() {
            let at = 64 + (i / 15) * 32;
            if i % 15 == 0 {
                set[at] = 0xc1;
            }
            let at = at + 2 + (i % 15) * 2;
            set[at..at + 2].copy_from_slice(&unit.to_le_bytes());
        }
        refresh(&mut set);
        set
    }

    fn put_root(b: &mut [u8], entries: &[Vec<u8>]) {
        let mut at = cluster_at(2);
        for entry in entries {
            b[at..at + entry.len()].copy_from_slice(entry);
            at += entry.len();
        }
    }

    fn open_image(bytes: &[u8]) -> Result<Disk> {
        let mut file = tempfile::NamedTempFile::new().unwrap();
        file.write_all(bytes).unwrap();
        file.flush().unwrap();
        Disk::open(File::open(file.path()).unwrap())
    }

    #[test]
    fn parses_unicode_and_filters_invalid_entries() {
        let mut b = make_image();
        let mut entries = vec![
            entry_set("é😀.txt", false, 5, true, 1024, 512),
            entry_set("rép", true, 3, true, 1024, 1024),
            entry_set("bad-valid", false, 5, true, 100, 101),
            entry_set("bad-dir", true, 3, true, 512, 512),
            entry_set("bad-dir-valid", true, 3, true, 1024, 512),
        ];
        let mut surrogate = entry_set("ab", false, 5, true, 0, 0);
        surrogate[66..68].copy_from_slice(&0xD800u16.to_le_bytes());
        refresh(&mut surrogate);
        entries.push(surrogate);
        let mut short = entry_set("abc", false, 5, true, 0, 0);
        short[35] = 20;
        refresh(&mut short);
        entries.push(short);
        put_root(&mut b, &entries);
        let disk = Arc::new(open_image(&b).unwrap());
        let parsed = disk.children(&disk.root).unwrap();
        assert_eq!(
            parsed.iter().map(|e| e.name.as_str()).collect::<Vec<_>>(),
            ["é😀.txt", "rép"]
        );
        assert!(!parsed[0].dir);
        assert_eq!(parsed[0].len, 1024);
        assert_eq!(parsed[0].valid, 512);
        assert!(parsed[1].dir);
    }

    #[test]
    fn accepts_maximum_length_unicode_name() {
        let name = "é".repeat(255);
        let mut b = make_image();
        put_root(&mut b, &[entry_set(&name, false, 5, true, 0, 0)]);
        let disk = Arc::new(open_image(&b).unwrap());
        let parsed = disk.children(&disk.root).unwrap();
        assert_eq!(parsed.len(), 1);
        assert_eq!(parsed[0].name, name);
    }

    #[test]
    fn validates_name_entries() {
        let long = "abcdefghijklmnop";
        let mut bad_flags = entry_set("badflag", false, 5, true, 0, 0);
        bad_flags[65] = 1;
        refresh(&mut bad_flags);
        let mut wrong_count = entry_set(long, false, 5, true, 0, 0);
        wrong_count[35] = 15;
        refresh(&mut wrong_count);
        let mut bad_type = entry_set(long, false, 5, true, 0, 0);
        bad_type[96] = 0x42;
        bad_type[35] = 15;
        refresh(&mut bad_type);
        let mut b = make_image();
        put_root(
            &mut b,
            &[
                entry_set("ok", false, 5, true, 0, 0),
                bad_flags,
                wrong_count,
                bad_type,
                entry_set(long, false, 5, true, 0, 0),
            ],
        );
        let disk = Arc::new(open_image(&b).unwrap());
        let parsed = disk.children(&disk.root).unwrap();
        assert_eq!(
            parsed.iter().map(|e| e.name.as_str()).collect::<Vec<_>>(),
            ["ok", long]
        );
    }

    #[test]
    fn reads_fragmented_chain_and_zero_fills_after_valid_length() {
        let mut b = make_image();
        write_fat(&mut b, 5, 3);
        write_fat(&mut b, 3, u32::MAX);
        let mut data5 = vec![0x11; SECTOR];
        data5.extend(vec![0x22; SECTOR]);
        write_cluster(&mut b, 5, &data5);
        let mut data3 = vec![0x33; SECTOR];
        data3.extend(vec![0x44; SECTOR]);
        write_cluster(&mut b, 3, &data3);
        put_root(&mut b, &[entry_set("frag", false, 5, false, 2048, 1536)]);
        let disk = Arc::new(open_image(&b).unwrap());
        let entries = disk.children(&disk.root).unwrap();
        let entry = &entries[0];
        let mut stream = Stream::open(&disk, entry, 0, entry.len).unwrap();
        let mut out = Vec::new();
        stream.read_to_end(&mut out).unwrap();
        let mut expected = Vec::new();
        expected.extend(vec![0x11; SECTOR]);
        expected.extend(vec![0x22; SECTOR]);
        expected.extend(vec![0x33; SECTOR]);
        expected.extend(vec![0; SECTOR]);
        assert_eq!(out, expected);
        let mut scratch = [0u8; 8];
        assert_eq!(stream.read(&mut scratch).unwrap(), 0);
        let mut slice = Stream::open(&disk, entry, 700, 1200).unwrap();
        let mut got = Vec::new();
        slice.read_to_end(&mut got).unwrap();
        assert_eq!(got, expected[700..1200]);
        assert!(Stream::open(&disk, entry, 0, entry.len + 1).is_err());
        assert!(Stream::open(&disk, entry, 10, 5).is_err());
    }

    #[test]
    fn follows_fragmented_directory_chains_and_rejects_cycles() {
        let mut b = make_image();
        write_fat(&mut b, 2, 6);
        write_fat(&mut b, 6, u32::MAX);
        let disk = Arc::new(open_image(&b).unwrap());
        assert_eq!(disk.chain(&disk.root).unwrap(), vec![2, 6]);
        let mut b = make_image();
        write_fat(&mut b, 2, 6);
        write_fat(&mut b, 6, 2);
        let disk = Arc::new(open_image(&b).unwrap());
        assert!(disk.chain(&disk.root).is_err());
    }

    #[test]
    fn rejects_bad_chain_lengths_and_overflows() {
        let mut b = make_image();
        write_fat(&mut b, 5, 3);
        put_root(&mut b, &[entry_set("long", false, 5, false, 1024, 1024)]);
        let disk = Arc::new(open_image(&b).unwrap());
        let entry = disk.children(&disk.root).unwrap().remove(0);
        assert!(Stream::open(&disk, &entry, 0, entry.len).is_err());

        let mut b = make_image();
        write_fat(&mut b, 5, u32::MAX);
        put_root(&mut b, &[entry_set("short", false, 5, false, 2048, 2048)]);
        let disk = Arc::new(open_image(&b).unwrap());
        let entry = disk.children(&disk.root).unwrap().remove(0);
        assert!(Stream::open(&disk, &entry, 0, entry.len).is_err());

        let mut b = make_image();
        write_fat(&mut b, 5, 3);
        write_fat(&mut b, 3, 5);
        put_root(&mut b, &[entry_set("cycle", false, 5, false, 3072, 3072)]);
        let disk = Arc::new(open_image(&b).unwrap());
        let entry = disk.children(&disk.root).unwrap().remove(0);
        assert!(Stream::open(&disk, &entry, 0, entry.len).is_err());

        let mut b = make_image();
        put_root(
            &mut b,
            &[
                entry_set("huge", false, 5, true, u64::MAX, u64::MAX),
                entry_set("outside", false, u32::MAX, true, 1024, 1024),
            ],
        );
        let disk = Arc::new(open_image(&b).unwrap());
        let entries = disk.children(&disk.root).unwrap();
        assert!(Stream::open(&disk, &entries[0], 0, entries[0].len).is_err());
        assert!(Stream::open(&disk, &entries[1], 0, entries[1].len).is_err());
    }

    #[test]
    fn opens_large_contiguous_file_without_materializing_chain() {
        let mut b = make_image();
        b[72..80].copy_from_slice(&8_500_000u64.to_le_bytes());
        b[80..84].copy_from_slice(&24u32.to_le_bytes());
        b[84..88].copy_from_slice(&40_000u32.to_le_bytes());
        b[88..92].copy_from_slice(&40_024u32.to_le_bytes());
        b[92..96].copy_from_slice(&4_194_400u32.to_le_bytes());
        seal(&mut b);
        let disk = Arc::new(open_image(&b).unwrap());
        let count = 4_194_305u64;
        let entry = Entry {
            name: String::from("big"),
            dir: false,
            first: 5,
            linear: true,
            len: count * CLUSTER as u64,
            valid: 0,
        };
        let mut stream = Stream::open(&disk, &entry, 0, entry.len).unwrap();
        let mut buf = [0u8; 16];
        assert_eq!(stream.read(&mut buf).unwrap(), 16);
        assert_eq!(buf, [0; 16]);
        let too_big = Entry {
            len: 4_194_400u64 * CLUSTER as u64,
            ..entry
        };
        assert!(Stream::open(&disk, &too_big, 0, too_big.len).is_err());
    }

    #[test]
    fn rejects_invalid_boot_geometry() {
        let mut b = make_image();
        b[108] = 8;
        seal(&mut b);
        assert!(open_image(&b).is_err());
        let mut b = make_image();
        b[92..96].copy_from_slice(&u32::MAX.to_le_bytes());
        seal(&mut b);
        assert!(open_image(&b).is_err());
        let mut b = make_image();
        b[109] = 25;
        seal(&mut b);
        assert!(open_image(&b).is_err());
    }

    #[test]
    fn reports_truncated_boot_and_disconnected_reads() {
        let b = make_image();
        assert!(open_image(&b[..100]).is_err());
        assert!(open_image(&b[..600]).is_err());
        let mut b = make_image();
        put_root(&mut b, &[entry_set("cut", false, 5, true, 2048, 2048)]);
        let cut = cluster_at(6);
        let disk = Arc::new(open_image(&b[..cut]).unwrap());
        let entries = disk.children(&disk.root).unwrap();
        let mut stream = Stream::open(&disk, &entries[0], 0, entries[0].len).unwrap();
        let mut first = [0u8; 1024];
        stream.read_exact(&mut first).unwrap();
        let mut second = [0u8; 1024];
        let error = stream.read_exact(&mut second).unwrap_err();
        assert_eq!(error.kind(), std::io::ErrorKind::UnexpectedEof);
    }
}
