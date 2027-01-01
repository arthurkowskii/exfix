mod common;

use common::{
    build_image, set_entry_checksum, write_entry_checksum, BITMAP_OFFSET, FAT_OFFSET, FILE_SET_LEN,
    FILE_SET_OFFSET, ROOT_OFFSET, SECTOR,
};
use std::fs;

const CLUSTER6_OFFSET: usize = ROOT_OFFSET + 4 * SECTOR;
const DELETED_DIR_ENTRY_OFFSET: usize = ROOT_OFFSET + 192;

fn set_fat_entry(image: &mut [u8], cluster: u32, value: u32) {
    let offset = FAT_OFFSET + cluster as usize * 4;
    image[offset..offset + 4].copy_from_slice(&value.to_le_bytes());
}

fn assert_refused(case: &str, image: &[u8], expected: &[&str]) {
    let scratch = tempfile::tempdir().unwrap();
    let source = scratch.path().join("source.img");
    let output = scratch.path().join("repaired.img");
    fs::write(&source, image).unwrap();
    let before = fs::read(&source).unwrap();
    assert_eq!(before, image);

    let copy_error = match exfix::repair(&source, &output) {
        Ok(message) => panic!("{case}: copy repair unexpectedly succeeded: {message}"),
        Err(error) => error.to_string(),
    };
    for needle in expected {
        assert!(
            copy_error.contains(needle),
            "{case}: copy error {copy_error:?} lacks {needle:?}"
        );
    }
    assert_eq!(
        fs::read(&source).unwrap(),
        before,
        "{case}: copy changed source"
    );
    assert!(!output.exists(), "{case}: copy published output");
    assert_eq!(
        fs::read_dir(scratch.path()).unwrap().count(),
        1,
        "{case}: copy left files in scratch directory"
    );

    let mut progress = Vec::new();
    let mut before_write_called = false;
    let result = exfix::repair_dirty_with_progress(
        &source,
        image.len() as u64,
        |p| progress.push(p),
        |_| {
            before_write_called = true;
            Ok(())
        },
    );
    let in_place_error = match result {
        Ok(message) => panic!("{case}: in-place repair unexpectedly succeeded: {message}"),
        Err(error) => error.to_string(),
    };
    for needle in expected {
        assert!(
            in_place_error.contains(needle),
            "{case}: in-place error {in_place_error:?} lacks {needle:?}"
        );
    }
    assert!(
        !before_write_called,
        "{case}: in-place reached write barrier"
    );
    assert!(
        progress.iter().all(|&p| p < 49),
        "{case}: in-place progressed past preflight: {progress:?}"
    );
    assert_eq!(
        fs::read(&source).unwrap(),
        before,
        "{case}: in-place changed source"
    );
    assert_eq!(
        fs::read_dir(scratch.path()).unwrap().count(),
        1,
        "{case}: in-place left files in scratch directory"
    );
}

#[test]
fn dirty_only_copy_repair_changes_only_primary_boot_sector() {
    // Windows evidence (reverse/windows-scan-dirty-flag.md): finalization clears
    // VolumeDirty, recalculates PercentInUse and writes only LBA 0 of the volume.
    // Not verified here (Windows unknown): running the binary on this fixture or
    // the backup boot sector state on a physical volume.
    let image = build_image();
    let scratch = tempfile::tempdir().unwrap();
    let source = scratch.path().join("source.img");
    let output = scratch.path().join("repaired.img");
    fs::write(&source, &image).unwrap();

    let message = exfix::repair(&source, &output).unwrap();
    assert!(message.contains("Volume marqué propre"));
    assert!(message.contains("Source conservée"));
    assert_eq!(fs::read(&source).unwrap(), image, "source preserved");

    let repaired = fs::read(&output).unwrap();
    let changed: Vec<usize> = image
        .iter()
        .zip(&repaired)
        .enumerate()
        .filter_map(|(i, (old, new))| (old != new).then_some(i))
        .collect();
    assert_eq!(changed, vec![106, 112]);
    let mut expected = image.clone();
    expected[106] = 0;
    expected[112] = 10;
    assert_eq!(repaired, expected);
    assert_eq!(repaired[12 * SECTOR + 106], 2);
    assert_eq!(repaired[12 * SECTOR + 112], 25);
    assert_eq!(fs::read_dir(scratch.path()).unwrap().count(), 2);
}

#[test]
fn dirty_only_repeat_repair_refuses_without_changing_first_result() {
    let image = build_image();
    let scratch = tempfile::tempdir().unwrap();
    let source = scratch.path().join("source.img");
    let first = scratch.path().join("first.img");
    let second = scratch.path().join("second.img");
    fs::write(&source, &image).unwrap();
    exfix::repair(&source, &first).unwrap();
    let cleaned = fs::read(&first).unwrap();

    let error = exfix::repair(&first, &second).unwrap_err().to_string();
    assert!(error.contains("Deux régions valides : aucune correction automatique."));
    assert_eq!(fs::read(&first).unwrap(), cleaned, "first copy preserved");
    assert_eq!(fs::read(&source).unwrap(), image, "source preserved");
    assert!(!second.exists(), "repeat published output");
    assert_eq!(fs::read_dir(scratch.path()).unwrap().count(), 2);

    let in_place = scratch.path().join("disk.img");
    fs::write(&in_place, &image).unwrap();
    exfix::repair_dirty_with_progress(&in_place, image.len() as u64, |_| {}, |_| Ok(())).unwrap();
    let cleaned_in_place = fs::read(&in_place).unwrap();
    let error = exfix::repair_dirty_with_progress(
        &in_place,
        image.len() as u64,
        |_| {},
        |_| panic!("repeat attempted write barrier"),
    )
    .unwrap_err()
    .to_string();
    assert!(error.contains("VolumeFlags = 0x2"));
    assert_eq!(
        fs::read(&in_place).unwrap(),
        cleaned_in_place,
        "in-place repeat changed source"
    );
    assert_eq!(fs::read_dir(scratch.path()).unwrap().count(), 3);
}

#[test]
fn interrupted_deletion_refuses_allocated_cluster_without_primary_entry() {
    // Synthetic deletion interrupted after clearing InUse on the primary entry,
    // leaving its secondaries and the bitmap allocation behind. Windows unknown:
    // repair behavior for this torn deletion is not validated; ExFix refuses.
    let mut image = build_image();
    image[FILE_SET_OFFSET] = 0x05;
    assert_refused(
        "interrupted-deletion",
        &image,
        &["1 alloués sans référence (premier : 5)"],
    );
}

#[test]
fn unreferenced_file_cluster_refuses_without_orphan_recovery() {
    // Cluster 6 is allocated in the bitmap with no directory reference.
    // Windows evidence: repair mode recovers orphan clusters into FOUND.000.
    // Windows unknown: exact output on this fixture. ExFix policy does not
    // recover orphans and refuses before any write.
    let mut image = build_image();
    image[BITMAP_OFFSET] |= 0x10;
    set_fat_entry(&mut image, 6, u32::MAX);
    image[CLUSTER6_OFFSET..CLUSTER6_OFFSET + 4].copy_from_slice(b"ORPH");
    assert_refused(
        "unreferenced-file",
        &image,
        &["1 alloués sans référence (premier : 6)"],
    );
}

#[test]
fn detached_directory_and_child_allocations_are_refused() {
    // A deleted directory entry leaves its directory cluster 6 (containing a
    // valid child entry set for cluster 7) unreachable but still allocated.
    // Windows unknown: repair behavior for this detached directory is not
    // validated; policy refuses the extra bitmap allocations without writing.
    let mut image = build_image();
    image[BITMAP_OFFSET] |= 0x30;
    set_fat_entry(&mut image, 6, u32::MAX);
    set_fat_entry(&mut image, 7, u32::MAX);

    image.copy_within(
        FILE_SET_OFFSET..FILE_SET_OFFSET + FILE_SET_LEN,
        DELETED_DIR_ENTRY_OFFSET,
    );
    let dir_entry = &mut image[DELETED_DIR_ENTRY_OFFSET..DELETED_DIR_ENTRY_OFFSET + FILE_SET_LEN];
    dir_entry[0] = 0x05;
    dir_entry[4] = 0x10;
    dir_entry[32] = 0x40;
    dir_entry[52..56].copy_from_slice(&6u32.to_le_bytes());
    dir_entry[64] = 0x41;
    dir_entry[96] = 0x41;

    let child = &mut image[CLUSTER6_OFFSET..CLUSTER6_OFFSET + FILE_SET_LEN];
    child[0] = 0x85;
    child[1] = 3;
    child[4] = 0x20;
    child[32] = 0xc0;
    child[33] = 0x03;
    child[35] = 16;
    child[40..48].copy_from_slice(&4u64.to_le_bytes());
    child[52..56].copy_from_slice(&7u32.to_le_bytes());
    child[56..64].copy_from_slice(&4u64.to_le_bytes());
    child[64] = 0xc1;
    child[96] = 0xc1;
    for (i, ch) in b"ABCDEFGHIJKLMNOP".iter().enumerate() {
        let entry = if i < 15 { 64 } else { 96 };
        let pos = entry + 2 + (i % 15) * 2;
        child[pos] = *ch;
        child[pos + 1] = 0;
    }
    write_entry_checksum(child);

    assert_refused(
        "detached-directory",
        &image,
        &["2 alloués sans référence (premier : 6)"],
    );
}

#[test]
fn disconnect_during_allocation_refuses_partial_fat_chain() {
    // Synthetic disconnect during allocation: the FAT-chained directory entry
    // announces two clusters, but the FAT chain ends after cluster 5. Windows
    // unknown: no validated Windows result for this torn allocation; both copy
    // and in-place paths refuse without modifying the source.
    let mut image = build_image();
    image[FILE_SET_OFFSET + 33] = 0x01;
    image[FILE_SET_OFFSET + 56..FILE_SET_OFFSET + 64]
        .copy_from_slice(&(2 * SECTOR as u64).to_le_bytes());
    set_entry_checksum(&mut image);
    assert_refused(
        "disconnect-during-allocation",
        &image,
        &["Chaîne FAT tronquée"],
    );
}
