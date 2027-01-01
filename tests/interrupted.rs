mod common;

use common::{
    build_image, set_entry_checksum, write_entry_checksum, BITMAP_OFFSET, FAT_OFFSET, FILE_SET_LEN,
    FILE_SET_OFFSET, ROOT_OFFSET, SECTOR,
};
use std::fs;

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
    assert_refused(
        "unallocated vendor data",
        &image,
        "1 référencés mais libres (premier : 6)",
    );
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
        .contains("1 alloués sans référence (premier : 6)"));
    assert_eq!(fs::read(&source).unwrap(), image);
}

#[test]
fn refuses_fat_or_bitmap_mutation_with_unchanged_boot_before_write() {
    use std::os::unix::fs::FileExt;

    for (label, offset, value) in [
        ("fat", FAT_OFFSET + 32, 1u8),
        ("bitmap", BITMAP_OFFSET, 0x8f),
    ] {
        let dir = tempfile::tempdir().unwrap();
        let source = dir.path().join("disk.img");
        let mut image = build_image();
        fs::write(&source, &image).unwrap();
        let mut progress = Vec::new();
        let result = exfix::repair_dirty_with_progress(
            &source,
            image.len() as u64,
            |p| progress.push(p),
            |_| {
                let file = fs::OpenOptions::new().write(true).open(&source)?;
                file.write_all_at(&[value], offset as u64)?;
                Ok(())
            },
        );
        let error = result.unwrap_err().to_string();
        assert!(error.contains("Source modifiée"), "{label}: {error}");
        assert!(progress.is_sorted(), "{label}: {progress:?}");
        assert!(
            progress.iter().all(|&p| p < 49),
            "{label}: unexpected progress after refusal: {progress:?}"
        );
        image[offset] = value;
        assert_eq!(fs::read(&source).unwrap(), image, "{label}: source changed");
    }
}

#[test]
fn refuses_substitution_or_mutation_during_progress_before_write() {
    use std::os::unix::fs::FileExt;

    for substitute in [false, true] {
        let dir = tempfile::tempdir().unwrap();
        let source = dir.path().join("disk.img");
        let replacement = dir.path().join("replacement.img");
        let image = build_image();
        fs::write(&source, &image).unwrap();
        let mut progress = Vec::new();
        let mut armed = true;
        let result = exfix::repair_dirty_with_progress(
            &source,
            image.len() as u64,
            |p| {
                progress.push(p);
                if p == 49 && armed {
                    armed = false;
                    if substitute {
                        fs::write(&replacement, &image).unwrap();
                        fs::rename(&replacement, &source).unwrap();
                    } else {
                        let file = fs::OpenOptions::new().write(true).open(&source).unwrap();
                        file.write_all_at(&[0x8f], BITMAP_OFFSET as u64).unwrap();
                    }
                }
            },
            |_| Ok(()),
        );
        let error = result.unwrap_err().to_string();
        assert!(
            error.contains("Source modifiée") || error.contains("remplacée"),
            "{error}"
        );
        assert!(progress.is_sorted(), "{progress:?}");
        assert!(progress.iter().all(|&p| p < 50), "{progress:?}");
        let mut expected = image.clone();
        if !substitute {
            expected[BITMAP_OFFSET] = 0x8f;
        }
        assert_eq!(fs::read(&source).unwrap(), expected);
    }
}

#[test]
fn reports_final_control_failure_after_write_distinctly() {
    use std::os::unix::fs::FileExt;

    let dir = tempfile::tempdir().unwrap();
    let source = dir.path().join("disk.img");
    let image = build_image();
    fs::write(&source, &image).unwrap();
    let mut progress = Vec::new();
    let mut armed = true;
    let result = exfix::repair_dirty_with_progress(
        &source,
        image.len() as u64,
        |p| {
            progress.push(p);
            if p == 50 && armed {
                armed = false;
                let file = fs::OpenOptions::new().write(true).open(&source).unwrap();
                file.write_all_at(&[0x8f], BITMAP_OFFSET as u64).unwrap();
            }
        },
        |_| Ok(()),
    );
    let error = result.unwrap_err().to_string();
    assert!(error.contains("Secteur écrit"), "{error}");
    assert!(error.contains("contrôle final"), "{error}");
    assert!(progress.is_sorted(), "{progress:?}");
    let expected = fs::read(&source).unwrap();
    assert_eq!(expected[106], 0);
    assert_eq!(expected[112], 10);
    assert_eq!(expected[BITMAP_OFFSET], 0x8f);
}
