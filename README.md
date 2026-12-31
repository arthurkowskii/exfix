# ExFix

Experimental exFAT repair for macOS, built with Rust and SwiftUI.
If an external SSD appears in Disk Utility but won't mount, ExFix inspects the
main and backup boot regions, FAT, directories and allocation bitmap. It can
restore a damaged boot region **on a new copy of a raw partition image** and can
reproduce the Windows-style **dirty-bit cleanup** after an unclean disconnect,
either on a copy or in place on an unmounted external partition.

## What it can fix

If one boot signature or checksum is damaged and the other region passes
the checks, ExFix can copy the surviving region, preserve the destination's
volume flags and usage byte, and verify both regions in the result.
It refuses inconsistent geometry, truncated images, media failure flags,
and two damaged regions.

With two consistent boot regions, ExFix checks referenced FAT chains,
directory entry sets, contiguous allocations and bitmap ownership. If the
structure is consistent, it clears the primary dirty bit and recalculates
`PercentInUse`, matching the Windows `chkdsk` finalization for a volume marked
dirty by an unclean ejection. Preallocated clusters in a FAT-chained file are
accounted for as allocated. Unreferenced unknown directory entries are
tolerated; bitmap mismatches, metadata chain anomalies and structural repairs
are refused in place and should be examined on a copy.

**Limits:** this is not a full replacement for every Windows exFAT repair. It
does not recover or rebuild arbitrary directory corruption, cross-links or
orphan files, and it does not validate file contents. Multiple FATs, more than
536,870,912 clusters or over 256 MiB of collected metadata stop these checks.
A successful boot or dirty-bit repair cannot guarantee that every file is intact.

## Try it

Apple Silicon, macOS 14+, Swift 6, Rust stable (1.88+), Make.
The current interface and reports are in French.

```sh
git clone https://github.com/arthurkowskii/exfix.git
cd exfix
make test
make run
```

Choose **Ouvrir une image…** and select an unmounted, raw exFAT partition
image starting at sector zero. Choose **Réparer sur une copie…**
and a new filename on a trusted APFS volume with space for the entire image.
The destination must support hard links. Keep the source unchanged during copying.
For unmounted external partitions, the **Réparer le disque et monter en lecture-écriture…**
action asks for administrator authorization, requires an external exFAT partition
whose UUID is unchanged and which is unmounted, verifies allocations, then clears
the dirty bit and remounts read-write. If the checks fail, it makes no write.
The separate read-only action runs macOS `fsck_exfat -n` and requests a read-only
mount only on success. Disk access may require Full Disk Access.

### CLI

```sh
cargo run --release -- partition.img
cargo run --release -- repair partition.img restored.img
cargo build --release
sudo ./target/release/exfix repair-disk <Volume-UUID>
```

`repair-disk` performs the in-place Windows-style dirty-bit cleanup only on an
unmounted, writable external exFAT partition. It refuses if any structural repair
or bitmap mismatch is found. It changes only the primary boot sector, recalculates
occupancy and tries to mount the volume again; there is no automatic rollback of
the physical write, so keep backups of important data.

Inspection reports findings even when the command exits successfully.
Repair exits nonzero on refusal or failure. A crash may leave an unpublished
staging file or temporary directory; treat it as incomplete. Never use a whole
GPT disk image, compressed DMG, or mounted image as repair input.

## Disk Utility First Aid failed?

`fsck_exfat` exit code 74, Disk Utility error -69610 and FSKit exFAT
error 200 alone do not identify a damaged boot region. Avoid repeated repairs
on the only copy. If the device disconnects or reports I/O errors, stop
and consider professional recovery. See [GNU ddrescue's safety guidance](https://www.gnu.org/software/ddrescue/manual/ddrescue_manual.html#Safety).

## Reference

[Reverse engineering of the Windows exFAT repair engine](reverse/README.md) (in French):
decompiled `chkdsk`/`uexfat.dll` logic and the [2026-12-31 repair session record](reverse/logs/2026-12-31-error-checking.md).

## Contribute

[Development and testing](CONTRIBUTING.md) · [Roadmap](ROADMAP.md) ·
[Microsoft exFAT specification](https://learn.microsoft.com/en-us/windows/win32/fileio/exfat-specification)
· [Apache 2.0](LICENSE)
