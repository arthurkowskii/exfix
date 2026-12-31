use std::fs;

const SECTOR: usize = 512;
const IMAGE_SECTORS: usize = 64;
const IMAGE_LEN: usize = IMAGE_SECTORS * SECTOR;
const FAT_OFFSET: usize = 24 * SECTOR;
const ROOT_OFFSET: usize = 25 * SECTOR;
const BITMAP_OFFSET: usize = ROOT_OFFSET + SECTOR;
const FILE_DATA_OFFSET: usize = ROOT_OFFSET + 3 * SECTOR;
const FILE_SET_OFFSET: usize = ROOT_OFFSET + 64;
const FILE_SET_LEN: usize = 128;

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

fn set_entry_checksum(image: &mut [u8]) {
    write_entry_checksum(&mut image[FILE_SET_OFFSET..FILE_SET_OFFSET + FILE_SET_LEN]);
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
    set_entry_checksum(&mut image);
    image
}

fn with_secondary_count_and_name_len(count: u8, name_len: u8) -> Vec<u8> {
    let mut image = build_image();
    image[FILE_SET_OFFSET + 1] = count;
    image[FILE_SET_OFFSET + 35] = name_len;
    let end = FILE_SET_OFFSET + 32 + count as usize * 32;
    if end <= ROOT_OFFSET + SECTOR {
        write_entry_checksum(&mut image[FILE_SET_OFFSET..end]);
    }
    image
}

fn with_secondary_count(count: u8) -> Vec<u8> {
    with_secondary_count_and_name_len(count, 16)
}

fn assert_refused(case: &str, image: &[u8], expected: &str) {
    let scratch = tempfile::tempdir().unwrap();
    let source = scratch.path().join("source.img");
    let output = scratch.path().join("repaired.img");
    fs::write(&source, image).unwrap();
    let before = fs::read(&source).unwrap();
    assert_eq!(before, image);

    let error = match exfix::repair(&source, &output) {
        Ok(message) => panic!("{case}: repair unexpectedly succeeded: {message}"),
        Err(error) => error.to_string(),
    };
    assert!(
        error.contains(expected),
        "{case}: expected {expected:?} in {error:?}"
    );
    assert_eq!(fs::read(&source).unwrap(), before, "{case}: source changed");
    assert!(!output.exists(), "{case}: output was published");
    assert_eq!(
        fs::read_dir(scratch.path()).unwrap().count(),
        1,
        "{case}: unexpected files left in scratch directory"
    );
}

#[test]
fn valid_dirty_image_repairs_on_copy() {
    let scratch = tempfile::tempdir().unwrap();
    let source = scratch.path().join("source.img");
    let output = scratch.path().join("repaired.img");
    let image = build_image();
    fs::write(&source, &image).unwrap();

    exfix::repair(&source, &output).unwrap();

    assert_eq!(fs::read(&source).unwrap(), image);
    let mut expected = image;
    expected[106] = 0;
    expected[112] = 10;
    assert_eq!(fs::read(&output).unwrap(), expected);
}

#[test]
fn refuses_torn_entry_set_checksums() {
    let mut stale_byte = build_image();
    stale_byte[FILE_SET_OFFSET + 66] ^= 0x01;
    assert_refused(
        "stale-file-byte",
        &stale_byte,
        "Somme de répertoire invalide",
    );

    let mut torn_checksum = build_image();
    torn_checksum[FILE_SET_OFFSET + 2] ^= 0x80;
    assert_refused(
        "torn-checksum-field",
        &torn_checksum,
        "Somme de répertoire invalide",
    );

    let mut stale_cluster = build_image();
    stale_cluster[FILE_SET_OFFSET + 52] = 6;
    assert_refused(
        "stale-cluster-pointer",
        &stale_cluster,
        "Somme de répertoire invalide",
    );

    let mut torn_count_without_checksum = build_image();
    torn_count_without_checksum[FILE_SET_OFFSET + 1] = 4;
    assert_refused(
        "torn-count-without-checksum",
        &torn_count_without_checksum,
        "Somme de répertoire invalide",
    );
}

#[test]
fn refuses_invalid_secondary_counts() {
    for count in [0, 1] {
        assert_refused(
            &format!("count-{count}"),
            &with_secondary_count(count),
            "Entrée incomplète",
        );
    }
    assert_refused(
        "count-too-small-for-name",
        &with_secondary_count(2),
        "Entrée de fichier non prise en charge",
    );
    assert_refused(
        "count-too-large",
        &with_secondary_count(4),
        "Entrée de fichier non prise en charge",
    );
    assert_refused("count-255", &with_secondary_count(255), "Entrée incomplète");
}

#[test]
fn vendor_allocations_are_counted() {
    let mut image = with_secondary_count(5);
    let vendor = FILE_SET_OFFSET + FILE_SET_LEN;
    image[vendor] = 0xe0;
    image[vendor + 2..vendor + 18].fill(42);
    image[vendor + 32] = 0xe1;
    image[vendor + 33] = 3;
    image[vendor + 34..vendor + 50].fill(42);
    image[vendor + 52] = 6;
    image[vendor + 56] = 10;
    write_entry_checksum(&mut image[FILE_SET_OFFSET..vendor + 64]);
    assert_refused("unallocated vendor data", &image, "Bitmap incohérent");
    image[BITMAP_OFFSET] |= 16;
    let dir = tempfile::tempdir().unwrap();
    let source = dir.path().join("source");
    let output = dir.path().join("output");
    fs::write(&source, &image).unwrap();
    exfix::repair(&source, &output).unwrap();
    image[106] = 0;
    image[112] = 12;
    assert_eq!(fs::read(output).unwrap(), image);
}

#[test]
fn refuses_torn_secondary_entries() {
    let mut missing_last_name = build_image();
    missing_last_name[FILE_SET_OFFSET + 96] = 0;
    set_entry_checksum(&mut missing_last_name);
    assert_refused(
        "missing-last-name",
        &missing_last_name,
        "Entrée de fichier non prise en charge",
    );

    let mut torn_stream = build_image();
    torn_stream[FILE_SET_OFFSET + 32] = 0xc1;
    set_entry_checksum(&mut torn_stream);
    assert_refused(
        "torn-stream-tag",
        &torn_stream,
        "Entrée de fichier non prise en charge",
    );

    let mut torn_filenames = build_image();
    torn_filenames[FILE_SET_OFFSET + 64..FILE_SET_OFFSET + FILE_SET_LEN].fill(0);
    set_entry_checksum(&mut torn_filenames);
    assert_refused(
        "torn-filename-tail",
        &torn_filenames,
        "Entrée de fichier non prise en charge",
    );

    let mut wrong_secondary_type = build_image();
    wrong_secondary_type[FILE_SET_OFFSET + 96] = 0xc2;
    set_entry_checksum(&mut wrong_secondary_type);
    assert_refused(
        "wrong-secondary-type",
        &wrong_secondary_type,
        "Entrée de fichier non prise en charge",
    );
}

#[test]
fn ignores_unknown_entries_without_allocations() {
    let mut image = build_image();
    let unknown = FILE_SET_OFFSET + FILE_SET_LEN;
    image[unknown] = 0xe0;
    image[unknown + 8..unknown + 20].fill(0xab);
    let dir = tempfile::tempdir().unwrap();
    let source = dir.path().join("source");
    let output = dir.path().join("output");
    fs::write(&source, &image).unwrap();
    exfix::repair(&source, &output).unwrap();
    image[106] = 0;
    image[112] = 10;
    assert_eq!(fs::read(output).unwrap(), image);
}

#[test]
fn windows_style_in_place_repair_clears_dirty_and_updates_percent() {
    let mut image = build_image();
    let unknown = FILE_SET_OFFSET + FILE_SET_LEN;
    image[unknown] = 0xe0;
    image[unknown + 8..unknown + 20].fill(0xab);
    let dir = tempfile::tempdir().unwrap();
    let source = dir.path().join("disk.img");
    fs::write(&source, &image).unwrap();
    let mut progress = Vec::new();
    let mut backup = Vec::new();
    exfix::repair_dirty_with_progress(
        &source,
        image.len() as u64,
        |p| progress.push(p),
        |boot| {
            backup.extend_from_slice(boot);
            Ok(())
        },
    )
    .unwrap();
    assert_eq!(backup, image[..24 * SECTOR]);
    assert!(progress.is_sorted());
    assert!(progress.iter().any(|p| (3..48).contains(p)));
    assert!(progress.iter().any(|p| (51..98).contains(p)));
    assert_eq!(progress.last(), Some(&98));
    let mut expected = image.clone();
    expected[106] = 0;
    expected[112] = 10;
    assert_eq!(fs::read(&source).unwrap(), expected);
    assert!(exfix::repair_dirty_in_place(&source, image.len() as u64).is_err());
    assert_eq!(fs::read(&source).unwrap(), expected);
}

#[test]
fn aborts_before_write_if_backup_fails_or_boot_changes() {
    let dir = tempfile::tempdir().unwrap();
    let source = dir.path().join("disk.img");
    let mut image = build_image();
    fs::write(&source, &image).unwrap();
    let result = exfix::repair_dirty_with_progress(
        &source,
        image.len() as u64,
        |p| assert!(p < 49),
        |_| Err(std::io::Error::other("backup failed")),
    );
    assert!(result.unwrap_err().to_string().contains("backup failed"));
    assert_eq!(fs::read(&source).unwrap(), image);
    let result = exfix::repair_dirty_with_progress(
        &source,
        image.len() as u64,
        |p| assert!(p < 49),
        |_| {
            image[112] = 17;
            fs::write(&source, &image)
        },
    );
    assert!(result.unwrap_err().to_string().contains("Source modifiée"));
    assert_eq!(fs::read(&source).unwrap(), image);
    image[BITMAP_OFFSET] ^= 16;
    fs::write(&source, &image).unwrap();
    let result = exfix::repair_dirty_with_progress(
        &source,
        image.len() as u64,
        |p| assert!(p < 48),
        |_| panic!("backup attempted before validation"),
    );
    assert!(result
        .unwrap_err()
        .to_string()
        .contains("Bitmap incohérent"));
    assert_eq!(fs::read(&source).unwrap(), image);
}
