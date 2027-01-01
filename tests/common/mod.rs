pub const SECTOR: usize = 512;
pub const FAT_OFFSET: usize = 24 * SECTOR;
pub const ROOT_OFFSET: usize = 25 * SECTOR;
pub const BITMAP_OFFSET: usize = ROOT_OFFSET + SECTOR;
pub const FILE_SET_OFFSET: usize = ROOT_OFFSET + 64;
pub const FILE_SET_LEN: usize = 128;

const IMAGE_SECTORS: usize = 64;
const IMAGE_LEN: usize = IMAGE_SECTORS * SECTOR;
const FILE_DATA_OFFSET: usize = ROOT_OFFSET + 3 * SECTOR;

pub fn write_entry_checksum(set: &mut [u8]) {
    let sum = set
        .iter()
        .enumerate()
        .filter(|(i, _)| !matches!(i, 2 | 3))
        .fold(0u16, |acc, (_, byte)| {
            acc.rotate_right(1).wrapping_add(*byte as u16)
        });
    set[2..4].copy_from_slice(&sum.to_le_bytes());
}

pub fn set_entry_checksum(image: &mut [u8]) {
    write_entry_checksum(&mut image[FILE_SET_OFFSET..FILE_SET_OFFSET + FILE_SET_LEN]);
}

pub fn build_image() -> Vec<u8> {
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
