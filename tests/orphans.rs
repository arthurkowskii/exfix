#[allow(dead_code)]
mod common;

use common::write_entry_checksum;
use std::fs;
use std::process::Command;

const MAX: u32 = u32::MAX;
const COUNT: u32 = 128;
const BITMAP_CLUSTER: u32 = 3;
const ROOT_CLUSTER: u32 = 2;
const UPCASE_CLUSTER: u32 = 4;

fn test_set_checksum(set: &[u8]) -> u16 {
    let mut sum = 0u16;
    for (index, &byte) in set.iter().enumerate() {
        if matches!(index, 2 | 3) {
            continue;
        }
        sum = sum.rotate_right(1).wrapping_add(u16::from(byte));
    }
    sum
}

fn test_name_hash(name: &str) -> u16 {
    let mut hash = 0u16;
    for unit in name.to_ascii_uppercase().encode_utf16() {
        for byte in unit.to_le_bytes() {
            hash = hash.rotate_right(1).wrapping_add(u16::from(byte));
        }
    }
    hash
}

const NAME_HASH_FOUND_000: u16 = 0x0B49;
const NAME_HASH_FILE_0000: u16 = 0xE83F;
const NAME_HASH_FILE_0001: u16 = 0xE8BF;
const CHECKSUM_FOUND_LITERAL: u16 = 0x6B25;

#[rustfmt::skip]
const FOUND_LITERAL_SET: [u8; 96] = [
    0x85, 0x02, 0x25, 0x6b, 0x16, 0x00, 0x00, 0x00,
    0x5c, 0x64, 0xcf, 0x5c, 0x5c, 0x64, 0xcf, 0x5c,
    0x5c, 0x64, 0xcf, 0x5c, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0xc0, 0x01, 0x00, 0x09, 0x49, 0x0b, 0x00, 0x00,
    0x00, 0x02, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x05, 0x00, 0x00, 0x00,
    0x00, 0x02, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0xc1, 0x00, 0x46, 0x00, 0x4f, 0x00, 0x55, 0x00,
    0x4e, 0x00, 0x44, 0x00, 0x2e, 0x00, 0x30, 0x00,
    0x30, 0x00, 0x30, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
];

#[test]
fn literal_checksum_namehash_and_decode_vectors() {
    assert_eq!(
        test_set_checksum(&FOUND_LITERAL_SET),
        CHECKSUM_FOUND_LITERAL
    );
    assert_eq!(test_name_hash("FOUND.000"), NAME_HASH_FOUND_000);
    assert_eq!(test_name_hash("FILE0000.CHK"), NAME_HASH_FILE_0000);
    assert_eq!(test_name_hash("FILE0001.CHK"), NAME_HASH_FILE_0001);
    assert_eq!(test_name_hash("A"), 0x8020);
    assert_eq!(
        test_decode_name(&FOUND_LITERAL_SET),
        "FOUND.000".encode_utf16().collect::<Vec<_>>()
    );
    assert_eq!(
        test_make_set("FOUND.000", 0x16, 0x01, 5, 512),
        FOUND_LITERAL_SET.to_vec()
    );
}

fn test_timestamp() -> (u16, u16) {
    let time = (12u16 << 11) | (34u16 << 5) | 28;
    let date = ((2026u16 - 1980) << 9) | (6 << 5) | 15;
    (time, date)
}

fn test_make_set(name: &str, attrs: u8, flags: u8, first: u32, length: u64) -> Vec<u8> {
    let mut set = vec![0u8; 96];
    set[0] = 0x85;
    set[1] = 2;
    set[4..6].copy_from_slice(&u16::from(attrs).to_le_bytes());
    let (time, date) = test_timestamp();
    for offset in [8usize, 12, 16] {
        set[offset..offset + 2].copy_from_slice(&time.to_le_bytes());
        set[offset + 2..offset + 4].copy_from_slice(&date.to_le_bytes());
    }
    set[32] = 0xc0;
    set[33] = flags;
    set[35] = name.len() as u8;
    set[36..38].copy_from_slice(&test_name_hash(name).to_le_bytes());
    set[40..48].copy_from_slice(&length.to_le_bytes());
    set[52..56].copy_from_slice(&first.to_le_bytes());
    set[56..64].copy_from_slice(&length.to_le_bytes());
    set[64] = 0xc1;
    set[65] = 0;
    for (index, unit) in name.to_ascii_uppercase().encode_utf16().enumerate() {
        let offset = 66 + index * 2;
        set[offset..offset + 2].copy_from_slice(&unit.to_le_bytes());
    }
    write_entry_checksum(&mut set);
    set
}

fn test_decode_name(total: &[u8]) -> Vec<u16> {
    let name_len = total[35] as usize;
    let mut units = Vec::with_capacity(name_len);
    for chunk in total[64..].as_chunks::<32>().0 {
        if units.len() == name_len {
            break;
        }
        assert_eq!(chunk[0], 0xc1);
        assert_eq!(chunk[1], 0);
        for index in 0..15 {
            if units.len() == name_len {
                break;
            }
            let offset = 2 + index * 2;
            units.push(u16::from_le_bytes([chunk[offset], chunk[offset + 1]]));
        }
    }
    units
}

fn valid_timestamp(set: &[u8], offset: usize) -> bool {
    let time = u16::from_le_bytes([set[offset], set[offset + 1]]);
    let date = u16::from_le_bytes([set[offset + 2], set[offset + 3]]);
    let second = (time & 0x1f) * 2;
    let minute = (time >> 5) & 0x3f;
    let hour = (time >> 11) & 0x1f;
    let day = date & 0x1f;
    let month = (date >> 5) & 0x0f;
    let year = 1980 + (date >> 9);
    second < 60
        && minute < 60
        && hour < 24
        && (1..=12).contains(&month)
        && (1..=31).contains(&day)
        && (1980..=2107).contains(&year)
}

struct Fixture {
    sector: usize,
    cluster: usize,
    fat_offset: usize,
    heap_offset: usize,
    image: Vec<u8>,
    used_slots: usize,
}

impl Fixture {
    fn new(sector: usize) -> Self {
        Self::with_count(sector, COUNT)
    }

    fn with_count(sector: usize, count: u32) -> Self {
        let cluster = sector;
        let fat_bytes = (count as usize + 2) * 4;
        let fat_sectors = fat_bytes.div_ceil(sector);
        let fat_sector = 24usize;
        let heap_sector = fat_sector + fat_sectors;
        let volume_sectors = heap_sector + count as usize;
        let fat_offset = fat_sector * sector;
        let heap_offset = heap_sector * sector;
        let mut image = vec![0u8; volume_sectors * sector];
        {
            let boot = &mut image[..12 * sector];
            boot[3..11].copy_from_slice(b"EXFAT   ");
            boot[72..80].copy_from_slice(&(volume_sectors as u64).to_le_bytes());
            boot[80..84].copy_from_slice(&(fat_sector as u32).to_le_bytes());
            boot[84..88].copy_from_slice(&(fat_sectors as u32).to_le_bytes());
            boot[88..92].copy_from_slice(&(heap_sector as u32).to_le_bytes());
            boot[92..96].copy_from_slice(&count.to_le_bytes());
            boot[96..100].copy_from_slice(&ROOT_CLUSTER.to_le_bytes());
            boot[104..106].copy_from_slice(&[0, 1]);
            boot[108] = sector.trailing_zeros() as u8;
            boot[109] = 0;
            boot[110] = 1;
            boot[510..512].copy_from_slice(&[0x55, 0xaa]);
            let sum = boot[..11 * sector]
                .iter()
                .enumerate()
                .filter(|(i, _)| !matches!(i, 106 | 107 | 112))
                .fold(0u32, |acc, (_, byte)| {
                    acc.rotate_right(1).wrapping_add(u32::from(*byte))
                })
                .to_le_bytes();
            for chunk in boot[11 * sector..].as_chunks_mut::<4>().0 {
                chunk.copy_from_slice(&sum);
            }
        }
        image.copy_within(..12 * sector, 12 * sector);
        image[fat_offset..fat_offset + 8]
            .copy_from_slice(&[248, 255, 255, 255, 255, 255, 255, 255]);
        for id in 2..=4u32 {
            let offset = fat_offset + id as usize * 4;
            image[offset..offset + 4].copy_from_slice(&MAX.to_le_bytes());
        }
        let bitmap_len = count.div_ceil(8) as usize;
        let bitmap_offset = heap_offset + (BITMAP_CLUSTER as usize - 2) * cluster;
        image[bitmap_offset] = 0x07;
        assert!(bitmap_len <= cluster);
        let root_offset = heap_offset + (ROOT_CLUSTER as usize - 2) * cluster;
        let mut bitmap_entry = [0u8; 32];
        bitmap_entry[0] = 0x81;
        bitmap_entry[20..24].copy_from_slice(&BITMAP_CLUSTER.to_le_bytes());
        bitmap_entry[24..32].copy_from_slice(&(bitmap_len as u64).to_le_bytes());
        image[root_offset..root_offset + 32].copy_from_slice(&bitmap_entry);
        let mut upcase_entry = [0u8; 32];
        upcase_entry[0] = 0x82;
        upcase_entry[20..24].copy_from_slice(&UPCASE_CLUSTER.to_le_bytes());
        upcase_entry[24..32].copy_from_slice(&2u64.to_le_bytes());
        image[root_offset + 32..root_offset + 64].copy_from_slice(&upcase_entry);
        Self {
            sector,
            cluster,
            fat_offset,
            heap_offset,
            image,
            used_slots: 2,
        }
    }

    fn heap_of(&self, id: u32) -> usize {
        self.heap_offset + (id as usize - 2) * self.cluster
    }

    fn write_at(&mut self, offset: usize, bytes: &[u8]) {
        self.image[offset..offset + bytes.len()].copy_from_slice(bytes);
    }

    fn set_bit(&mut self, id: u32, set: bool) {
        let offset = self.heap_of(BITMAP_CLUSTER) + (id as usize - 2) / 8;
        let bit = 1u8 << ((id - 2) % 8);
        if set {
            self.image[offset] |= bit;
        } else {
            self.image[offset] &= !bit;
        }
    }

    fn set_fat(&mut self, id: u32, value: u32) {
        let offset = self.fat_offset + id as usize * 4;
        self.image[offset..offset + 4].copy_from_slice(&value.to_le_bytes());
    }

    fn add_entry(&mut self, set: &[u8]) -> usize {
        assert_eq!(set.len() % 32, 0);
        let slot = self.used_slots;
        let offset = self.heap_of(ROOT_CLUSTER) + slot * 32;
        self.write_at(offset, set);
        self.used_slots += set.len() / 32;
        slot
    }

    fn add_orphan(&mut self, id: u32, seed: u8) {
        self.set_bit(id, true);
        let mut data = vec![0u8; self.cluster];
        for (index, byte) in data.iter_mut().enumerate() {
            *byte = seed.wrapping_add((index % 251) as u8);
        }
        let offset = self.heap_of(id);
        self.write_at(offset, &data);
    }

    fn add_existing_dir(&mut self, name: &str, cluster: u32) -> usize {
        self.set_bit(cluster, true);
        self.set_fat(cluster, MAX);
        let set = test_make_set(name, 0x16, 0x01, cluster, self.cluster as u64);
        self.add_entry(&set)
    }

    fn add_existing_file(&mut self, name: &str, cluster: u32, allocate: bool) -> usize {
        if allocate {
            self.set_bit(cluster, true);
        }
        self.set_fat(cluster, MAX);
        let set = test_make_set(name, 0x20, 0x03, cluster, self.cluster as u64);
        self.add_entry(&set)
    }

    fn fill_root(&mut self) {
        let slots = self.cluster / 32;
        let mut id = 5u32;
        while self.used_slots + 3 <= slots {
            let name = format!("DATA{id:04}.TXT");
            self.add_existing_file(&name, id, true);
            id += 1;
        }
    }

    fn set_dirty(&mut self) {
        self.image[106] = 2;
        self.image[12 * self.sector + 106] = 2;
    }

    fn fill_bitmap(&mut self) {
        let offset = self.heap_of(BITMAP_CLUSTER);
        let len = COUNT.div_ceil(8) as usize;
        self.image[offset..offset + len].fill(0xff);
    }
}

fn find_root_entry(image: &[u8], fixture: &Fixture, name: &str) -> (usize, Vec<u8>) {
    let root_offset = fixture.heap_of(ROOT_CLUSTER);
    let root = &image[root_offset..root_offset + fixture.cluster];
    let expected: Vec<u16> = name.encode_utf16().collect();
    let mut pos = 0usize;
    while pos + 32 <= root.len() {
        match root[pos] {
            0 => break,
            1..=127 => pos += 32,
            0x85 => {
                let end = pos + 32 + root[pos + 1] as usize * 32;
                let total = &root[pos..end];
                if test_decode_name(total) == expected {
                    return (pos / 32, total.to_vec());
                }
                pos = end;
            }
            _ => pos += 32,
        }
    }
    panic!("entrée {name} absente de la racine");
}

fn verify_found(
    image: &[u8],
    fixture: &Fixture,
    found_name: &str,
    intervals: &[(u32, u32)],
    source_image: &[u8],
) -> Vec<u8> {
    let (slot, found) = find_root_entry(image, fixture, found_name);
    assert!(slot >= 2);
    assert_eq!(
        u16::from_le_bytes([found[2], found[3]]),
        test_set_checksum(&found)
    );
    assert_eq!(found[0], 0x85);
    assert_eq!(found[1], 2);
    assert_eq!(u16::from_le_bytes([found[4], found[5]]), 0x16);
    assert_eq!(found[32], 0xc0);
    assert_eq!(found[33], 0x01);
    assert_eq!(usize::from(found[35]), found_name.len());
    let found_hash = u16::from_le_bytes([found[36], found[37]]);
    assert_eq!(found_hash, test_name_hash(found_name));
    if found_name == "FOUND.000" {
        assert_eq!(found_hash, NAME_HASH_FOUND_000);
    }
    assert_eq!(
        test_decode_name(&found),
        found_name.encode_utf16().collect::<Vec<_>>()
    );
    for offset in [8usize, 12, 16] {
        assert!(valid_timestamp(&found, offset));
    }
    let dir_len = u64::from_le_bytes(found[56..64].try_into().unwrap());
    assert_eq!(
        u64::from_le_bytes(found[40..48].try_into().unwrap()),
        dir_len
    );
    let dir_len = usize::try_from(dir_len).unwrap();
    assert_eq!(dir_len % fixture.cluster, 0);
    let expected_clusters = (intervals.len() * 3).div_ceil(fixture.cluster / 32);
    assert_eq!(dir_len, expected_clusters * fixture.cluster);
    let first = u32::from_le_bytes(found[52..56].try_into().unwrap());
    let mut chain = vec![first];
    while chain.len() < expected_clusters {
        let next = fixture.fat_in(image, *chain.last().unwrap());
        assert_ne!(next, MAX, "chaîne FOUND trop courte");
        chain.push(next);
    }
    assert_eq!(fixture.fat_in(image, *chain.last().unwrap()), MAX);
    let mut dir_data = Vec::with_capacity(dir_len);
    for &id in &chain {
        let offset = fixture.heap_of(id);
        dir_data.extend_from_slice(&image[offset..offset + fixture.cluster]);
    }
    let mut reference_bytes = vec![0u8; COUNT.div_ceil(8) as usize];
    for (index, &(start, clusters)) in intervals.iter().enumerate() {
        let set = &dir_data[index * 96..(index + 1) * 96];
        let name = format!("FILE{index:04}.CHK");
        assert_eq!(u16::from_le_bytes([set[2], set[3]]), test_set_checksum(set));
        assert_eq!(set[0], 0x85);
        assert_eq!(set[1], 2);
        assert_eq!(u16::from_le_bytes([set[4], set[5]]), 0x20);
        assert_eq!(set[32], 0xc0);
        assert_eq!(set[33], 0x03);
        assert_eq!(usize::from(set[35]), name.len());
        let set_hash = u16::from_le_bytes([set[36], set[37]]);
        assert_eq!(set_hash, test_name_hash(&name));
        if index == 0 {
            assert_eq!(set_hash, NAME_HASH_FILE_0000);
        }
        if index == 1 {
            assert_eq!(set_hash, NAME_HASH_FILE_0001);
        }
        assert_eq!(
            test_decode_name(set),
            name.encode_utf16().collect::<Vec<_>>()
        );
        let length = u64::from(clusters) * fixture.cluster as u64;
        assert_eq!(u64::from_le_bytes(set[40..48].try_into().unwrap()), length);
        assert_eq!(u32::from_le_bytes(set[52..56].try_into().unwrap()), start);
        assert_eq!(u64::from_le_bytes(set[56..64].try_into().unwrap()), length);
        for offset in [8usize, 12, 16] {
            assert!(valid_timestamp(set, offset));
        }
        for id in start..start + clusters {
            let bit = (id - 2) as usize;
            let mask = 1u8 << (bit % 8);
            assert_eq!(reference_bytes[bit / 8] & mask, 0, "cluster CHK dupliqué");
            reference_bytes[bit / 8] |= mask;
            let offset = fixture.heap_of(id);
            assert_eq!(
                &image[offset..offset + fixture.cluster],
                &source_image[offset..offset + fixture.cluster],
                "contenu orphelin modifié pour le cluster {id}"
            );
        }
    }
    assert!(dir_data[intervals.len() * 96..]
        .iter()
        .all(|&byte| byte == 0));
    reference_bytes
}

impl Fixture {
    fn fat_in(&self, image: &[u8], id: u32) -> u32 {
        let offset = self.fat_offset + id as usize * 4;
        u32::from_le_bytes(image[offset..offset + 4].try_into().unwrap())
    }
}

fn assert_refused(image: &[u8], needle: &str) {
    let scratch = tempfile::tempdir().unwrap();
    let source = scratch.path().join("source.img");
    let output = scratch.path().join("output.img");
    fs::write(&source, image).unwrap();
    let error = exfix::recover_orphans(&source, &output)
        .unwrap_err()
        .to_string();
    assert!(error.contains(needle), "erreur {error:?} sans {needle:?}");
    assert_eq!(fs::read(&source).unwrap(), image, "source modifiée");
    assert!(!output.exists(), "sortie publiée malgré le refus");
    assert_eq!(fs::read_dir(scratch.path()).unwrap().count(), 1);
}

#[test]
fn recovers_simple_orphan_and_preserves_everything() {
    let mut fixture = Fixture::new(512);
    fixture.add_orphan(6, 0x31);
    let image = fixture.image.clone();
    let scratch = tempfile::tempdir().unwrap();
    let source = scratch.path().join("source.img");
    let output = scratch.path().join("recovered.img");
    fs::write(&source, &image).unwrap();
    let message = exfix::recover_orphans(&source, &output).unwrap();
    assert!(message.contains("FOUND.000"));
    assert!(message.contains("Source conservée"));
    assert_eq!(fs::read(&source).unwrap(), image, "source intacte");
    let recovered = fs::read(&output).unwrap();
    assert_eq!(recovered.len(), image.len());
    assert_eq!(recovered[106], 0);
    assert_eq!(recovered[112], 3);
    assert_eq!(recovered[12 * 512 + 106], 0);
    let reference = verify_found(&recovered, &fixture, "FOUND.000", &[(6, 1)], &image);
    assert_eq!(reference[0], 0x10);
    let found = find_root_entry(&recovered, &fixture, "FOUND.000").1;
    assert_eq!(u32::from_le_bytes(found[52..56].try_into().unwrap()), 5);
    assert_eq!(fixture.fat_in(&recovered, 5), MAX);
    assert_eq!(u64::from_le_bytes(found[56..64].try_into().unwrap()), 512);
    let bitmap_offset = fixture.heap_of(BITMAP_CLUSTER);
    let bitmap = &recovered[bitmap_offset..bitmap_offset + COUNT.div_ceil(8) as usize];
    assert_eq!(bitmap[0], 0x1f);
    assert!(bitmap[1..].iter().all(|&byte| byte == 0));
    let report = exfix::inspect(&output).unwrap();
    assert!(report.contains("Chaînes FAT, répertoires et bitmap : contrôles réussis."));
    assert!(report.contains("Volume marqué comme non propre : non"));

    let second = scratch.path().join("second.img");
    let error = exfix::recover_orphans(&output, &second)
        .unwrap_err()
        .to_string();
    assert!(error.contains("Aucun cluster alloué sans propriétaire"));
    assert_eq!(fs::read(&output).unwrap(), recovered);
    assert!(!second.exists());
    let existing = scratch.path().join("existing.img");
    fs::write(&existing, b"keep").unwrap();
    let error = exfix::recover_orphans(&source, &existing)
        .unwrap_err()
        .to_string();
    assert!(error.contains("Destination existante"));
    assert_eq!(fs::read(&existing).unwrap(), b"keep");
    assert_eq!(fs::read(&source).unwrap(), image);
    assert_eq!(fs::read_dir(scratch.path()).unwrap().count(), 3);
}

#[test]
fn recovers_multiple_noncontiguous_intervals() {
    let mut fixture = Fixture::new(512);
    for (id, seed) in [(6, 1), (7, 2), (10, 3), (11, 4), (12, 5), (20, 6)] {
        fixture.add_orphan(id, seed);
    }
    let image = fixture.image.clone();
    let scratch = tempfile::tempdir().unwrap();
    let source = scratch.path().join("source.img");
    let output = scratch.path().join("output.img");
    fs::write(&source, &image).unwrap();
    exfix::recover_orphans(&source, &output).unwrap();
    assert_eq!(fs::read(&source).unwrap(), image);
    let recovered = fs::read(&output).unwrap();
    let reference = verify_found(
        &recovered,
        &fixture,
        "FOUND.000",
        &[(6, 2), (10, 3), (20, 1)],
        &image,
    );
    let found = find_root_entry(&recovered, &fixture, "FOUND.000").1;
    let first = u32::from_le_bytes(found[52..56].try_into().unwrap());
    assert_eq!(first, 5);
    assert_eq!(fixture.fat_in(&recovered, first), MAX);
    assert_eq!(u64::from_le_bytes(found[56..64].try_into().unwrap()), 512);
    let bitmap_offset = fixture.heap_of(BITMAP_CLUSTER);
    let bitmap = &recovered[bitmap_offset..bitmap_offset + COUNT.div_ceil(8) as usize];
    for id in [5u32, 6, 7, 10, 11, 12, 20] {
        let bit = (id - 2) as usize;
        assert_ne!(
            bitmap[bit / 8] & (1 << (bit % 8)),
            0,
            "bitmap devrait contenir le cluster {id}"
        );
    }
    let mut expected_reference = vec![0u8; COUNT.div_ceil(8) as usize];
    for id in [6u32, 7, 10, 11, 12, 20] {
        let bit = (id - 2) as usize;
        expected_reference[bit / 8] |= 1 << (bit % 8);
    }
    assert_eq!(reference, expected_reference);
}

#[test]
fn recovers_six_intervals_with_two_cluster_found_directory() {
    let mut fixture = Fixture::new(512);
    for (id, seed) in [(6, 1), (8, 2), (10, 3), (12, 4), (14, 5), (16, 6)] {
        fixture.add_orphan(id, seed);
    }
    let image = fixture.image.clone();
    let scratch = tempfile::tempdir().unwrap();
    let source = scratch.path().join("source.img");
    let output = scratch.path().join("output.img");
    fs::write(&source, &image).unwrap();
    exfix::recover_orphans(&source, &output).unwrap();
    let recovered = fs::read(&output).unwrap();
    let intervals = [(6, 1), (8, 1), (10, 1), (12, 1), (14, 1), (16, 1)];
    verify_found(&recovered, &fixture, "FOUND.000", &intervals, &image);
    let found = find_root_entry(&recovered, &fixture, "FOUND.000").1;
    let first = u32::from_le_bytes(found[52..56].try_into().unwrap());
    assert_eq!(first, 5);
    assert_eq!(fixture.fat_in(&recovered, 5), 7);
    assert_eq!(fixture.fat_in(&recovered, 7), MAX);
    assert_eq!(
        u64::from_le_bytes(found[56..64].try_into().unwrap()),
        2 * 512
    );
}

#[test]
fn directory_cluster_boundary_five_intervals_fit_one_cluster() {
    let mut fixture = Fixture::new(512);
    for (id, seed) in [(6, 1), (8, 2), (10, 3), (12, 4), (14, 5)] {
        fixture.add_orphan(id, seed);
    }
    let image = fixture.image.clone();
    let scratch = tempfile::tempdir().unwrap();
    let source = scratch.path().join("source.img");
    let output = scratch.path().join("output.img");
    fs::write(&source, &image).unwrap();
    exfix::recover_orphans(&source, &output).unwrap();
    let recovered = fs::read(&output).unwrap();
    let intervals = [(6, 1), (8, 1), (10, 1), (12, 1), (14, 1)];
    verify_found(&recovered, &fixture, "FOUND.000", &intervals, &image);
    let found = find_root_entry(&recovered, &fixture, "FOUND.000").1;
    let first = u32::from_le_bytes(found[52..56].try_into().unwrap());
    assert_eq!(first, 5);
    assert_eq!(fixture.fat_in(&recovered, 5), MAX);
    assert_eq!(u64::from_le_bytes(found[56..64].try_into().unwrap()), 512);
    let bitmap_offset = fixture.heap_of(BITMAP_CLUSTER);
    let bitmap = &recovered[bitmap_offset..bitmap_offset + COUNT.div_ceil(8) as usize];
    let cluster7 = 7u32;
    let bit = (cluster7 - 2) as usize / 8;
    assert_eq!(bitmap[bit] & (1 << ((cluster7 - 2) % 8)), 0);
}

#[test]
fn existing_found_names_are_skipped_and_untouched() {
    let mut fixture = Fixture::new(512);
    fixture.add_existing_dir("FOUND.000", 5);
    fixture.add_existing_dir("FOUND.001", 6);
    let lowercase_set = fixture.heap_of(ROOT_CLUSTER) + 5 * 32;
    for index in 0..5 {
        fixture.image[lowercase_set + 66 + index * 2] |= 0x20;
    }
    write_entry_checksum(&mut fixture.image[lowercase_set..lowercase_set + 96]);
    let old_root_offset = fixture.heap_of(ROOT_CLUSTER) + 2 * 32;
    let old_root_copy = fixture.image[old_root_offset..old_root_offset + 6 * 32].to_vec();
    fixture.add_orphan(7, 0x55);
    let image = fixture.image.clone();
    let scratch = tempfile::tempdir().unwrap();
    let source = scratch.path().join("source.img");
    let output = scratch.path().join("output.img");
    fs::write(&source, &image).unwrap();
    let message = exfix::recover_orphans(&source, &output).unwrap();
    assert!(message.contains("FOUND.002"));
    let recovered = fs::read(&output).unwrap();
    verify_found(&recovered, &fixture, "FOUND.002", &[(7, 1)], &image);
    assert_eq!(
        &recovered[old_root_offset..old_root_offset + old_root_copy.len()],
        &old_root_copy[..]
    );
    let found = find_root_entry(&recovered, &fixture, "FOUND.002").1;
    let first = u32::from_le_bytes(found[52..56].try_into().unwrap());
    assert_eq!(first, 8);
    assert_eq!(fixture.fat_in(&recovered, first), MAX);
    assert_eq!(u64::from_le_bytes(found[56..64].try_into().unwrap()), 512);
    find_root_entry(&recovered, &fixture, "FOUND.000");
    find_root_entry(&recovered, &fixture, "found.001");
}

#[test]
fn refuses_full_root_without_extension() {
    let mut fixture = Fixture::new(512);
    fixture.fill_root();
    fixture.add_orphan(10, 0x22);
    assert_refused(&fixture.image, "Racine sans place suffisante");
}

#[test]
fn refuses_when_no_free_cluster_for_metadata() {
    let mut fixture = Fixture::new(512);
    fixture.add_orphan(6, 0x11);
    fixture.fill_bitmap();
    assert_refused(&fixture.image, "Pas assez de clusters libres");
}

#[test]
fn refuses_referenced_but_free_cluster_mismatch() {
    let mut fixture = Fixture::new(512);
    fixture.add_existing_file("DATA.TXT", 5, false);
    fixture.add_orphan(6, 0x44);
    assert_refused(&fixture.image, "référencés mais libres");
}

#[test]
fn refuses_unknown_entry_or_orphan_secondary() {
    let mut fixture = Fixture::new(512);
    fixture.add_orphan(6, 0x12);
    let offset = fixture.heap_of(ROOT_CLUSTER) + fixture.used_slots * 32;
    fixture.write_at(offset, &[0xe0, 0, 0, 0]);
    assert_refused(&fixture.image, "propriété ambiguë");

    let mut fixture = Fixture::new(512);
    fixture.add_orphan(6, 0x12);
    let offset = fixture.heap_of(ROOT_CLUSTER) + fixture.used_slots * 32;
    fixture.write_at(offset, &[0xc0, 0, 0, 0]);
    assert_refused(&fixture.image, "propriété ambiguë");
}

#[test]
fn refuses_cycle_and_crosslink() {
    let mut cycle = Fixture::new(512);
    cycle.set_bit(5, true);
    cycle.set_bit(6, true);
    cycle.set_fat(5, 6);
    cycle.set_fat(6, 5);
    let set = test_make_set("LOOP", 0x16, 0x01, 5, 3 * 512);
    cycle.add_entry(&set);
    cycle.add_orphan(8, 0x33);
    assert_refused(&cycle.image, "Boucle FAT ou allocation croisée");

    let mut cross = Fixture::new(512);
    let first = test_make_set("AAA.TXT", 0x20, 0x03, 5, 512);
    let second = test_make_set("BBB.TXT", 0x20, 0x03, 5, 512);
    cross.set_bit(5, true);
    cross.set_fat(5, MAX);
    cross.add_entry(&first);
    cross.add_entry(&second);
    cross.add_orphan(6, 0x33);
    assert_refused(&cross.image, "Boucle FAT ou allocation croisée");
}

#[test]
fn recovers_dirty_volume_and_keeps_policy_refusals() {
    let mut fixture = Fixture::new(512);
    fixture.add_orphan(6, 0x77);
    fixture.set_dirty();
    let image = fixture.image.clone();
    let scratch = tempfile::tempdir().unwrap();
    let source = scratch.path().join("source.img");
    let output = scratch.path().join("output.img");
    let repair_out = scratch.path().join("repaired.img");
    fs::write(&source, &image).unwrap();
    let error = exfix::repair(&source, &repair_out).unwrap_err().to_string();
    assert!(error.contains("alloués sans référence"));
    assert!(!repair_out.exists());
    let error = exfix::repair_dirty_in_place(&source, image.len() as u64)
        .unwrap_err()
        .to_string();
    assert!(error.contains("alloués sans référence"));
    assert_eq!(fs::read(&source).unwrap(), image);
    exfix::recover_orphans(&source, &output).unwrap();
    assert_eq!(fs::read(&source).unwrap(), image);
    let recovered = fs::read(&output).unwrap();
    assert_eq!(recovered[106], 0);
    assert_eq!(recovered[12 * 512 + 106], 2);
    assert_eq!(recovered[112], 3);
    verify_found(&recovered, &fixture, "FOUND.000", &[(6, 1)], &image);
    let report = exfix::inspect(&output).unwrap();
    assert!(report.contains("Volume marqué comme non propre : non"));
    assert!(report.contains("Chaînes FAT, répertoires et bitmap : contrôles réussis."));
}

#[test]
fn recovers_with_4096_byte_sectors() {
    let mut fixture = Fixture::new(4096);
    fixture.add_orphan(6, 0xa1);
    fixture.add_orphan(8, 0xb2);
    let image = fixture.image.clone();
    let scratch = tempfile::tempdir().unwrap();
    let source = scratch.path().join("source.img");
    let output = scratch.path().join("output.img");
    fs::write(&source, &image).unwrap();
    exfix::recover_orphans(&source, &output).unwrap();
    assert_eq!(fs::read(&source).unwrap(), image);
    let recovered = fs::read(&output).unwrap();
    let intervals = [(6, 1), (8, 1)];
    verify_found(&recovered, &fixture, "FOUND.000", &intervals, &image);
    let found = find_root_entry(&recovered, &fixture, "FOUND.000").1;
    let first = u32::from_le_bytes(found[52..56].try_into().unwrap());
    assert_eq!(first, 5);
    assert_eq!(fixture.fat_in(&recovered, first), MAX);
    assert_eq!(u64::from_le_bytes(found[56..64].try_into().unwrap()), 4096);
    assert_eq!(recovered[106], 0);
    assert_eq!(recovered[112], ((6u64 * 100) / COUNT as u64) as u8);
    let report = exfix::inspect(&output).unwrap();
    assert!(report.contains("secteurs de 4096 octets"));
    assert!(report.contains("Chaînes FAT, répertoires et bitmap : contrôles réussis."));
}

#[test]
fn invalid_bitmap_tail_is_refused_by_inspect_repair_and_recovery() {
    let mut fixture = Fixture::with_count(512, 127);
    fixture.set_dirty();
    fixture.add_orphan(6, 0x5a);
    let bitmap_offset = fixture.heap_of(BITMAP_CLUSTER);
    let bitmap_len = 127usize.div_ceil(8);
    fixture.image[bitmap_offset + bitmap_len - 1] |= 0x80;
    let image = fixture.image.clone();
    let scratch = tempfile::tempdir().unwrap();
    let source = scratch.path().join("source.img");
    let output = scratch.path().join("output.img");
    let repair_out = scratch.path().join("repair.img");
    fs::write(&source, &image).unwrap();
    let report = exfix::inspect(&source).unwrap();
    assert!(
        report.contains("bits d'allocation hors limites du volume"),
        "{report}"
    );
    let error = exfix::recover_orphans(&source, &output)
        .unwrap_err()
        .to_string();
    assert!(
        error.contains("bits d'allocation hors limites du volume"),
        "{error}"
    );
    assert!(!output.exists());
    let error = exfix::repair(&source, &repair_out).unwrap_err().to_string();
    assert!(
        error.contains("bits d'allocation hors limites du volume"),
        "{error}"
    );
    assert!(!repair_out.exists());
    let mut wrote = false;
    let error = exfix::repair_dirty_with_progress(
        &source,
        image.len() as u64,
        |_| {},
        |_| {
            wrote = true;
            Ok(())
        },
    )
    .unwrap_err()
    .to_string();
    assert!(
        error.contains("bits d'allocation hors limites du volume"),
        "{error}"
    );
    assert!(!wrote);
    assert_eq!(fs::read(&source).unwrap(), image);
    assert_eq!(fs::read_dir(scratch.path()).unwrap().count(), 1);
}

#[test]
fn publication_failure_leaves_no_output_and_source_untouched() {
    let mut fixture = Fixture::new(512);
    fixture.add_orphan(6, 0x42);
    let image = fixture.image.clone();
    let scratch = tempfile::tempdir().unwrap();
    let source = scratch.path().join("source.img");
    let output = scratch.path().join("output.img");
    fs::write(&source, &image).unwrap();
    std::os::unix::fs::symlink(scratch.path().join("missing.target"), &output).unwrap();
    let error = exfix::recover_orphans(&source, &output)
        .unwrap_err()
        .to_string();
    assert!(!error.is_empty());
    assert!(!error.contains("Destination existante"), "{error}");
    assert_eq!(fs::read(&source).unwrap(), image);
    assert!(fs::symlink_metadata(&output)
        .unwrap()
        .file_type()
        .is_symlink());
    assert!(!scratch.path().join("missing.target").exists());
    assert_eq!(fs::read_dir(scratch.path()).unwrap().count(), 2);
}

#[test]
fn cli_recovers_orphans_and_refuses_existing_output() {
    let mut fixture = Fixture::new(512);
    fixture.add_orphan(6, 0x99);
    let image = fixture.image.clone();
    let scratch = tempfile::tempdir().unwrap();
    let source = scratch.path().join("source.img");
    let output = scratch.path().join("output.img");
    fs::write(&source, &image).unwrap();
    let binary = env!("CARGO_BIN_EXE_exfix");
    let success = Command::new(binary)
        .arg("recover-orphans")
        .arg(&source)
        .arg(&output)
        .output()
        .unwrap();
    assert!(
        success.status.success(),
        "{}",
        String::from_utf8_lossy(&success.stderr)
    );
    assert!(String::from_utf8_lossy(&success.stdout).contains("FOUND.000"));
    assert_eq!(fs::read(&source).unwrap(), image);
    assert!(output.exists());
    let recovered = fs::read(&output).unwrap();
    let failure = Command::new(binary)
        .arg("recover-orphans")
        .arg(&source)
        .arg(&output)
        .output()
        .unwrap();
    assert!(!failure.status.success());
    assert!(String::from_utf8_lossy(&failure.stderr).contains("Destination existante"));
    assert_eq!(fs::read(&output).unwrap(), recovered);
    assert_eq!(fs::read(&source).unwrap(), image);
}
