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

## Install on macOS

Download the `.pkg` and its `.sha256` file from [GitHub Releases](https://github.com/arthurkowskii/exfix/releases/latest).
Requires Apple Silicon and macOS 14 or later. The installer places ExFix in
`/Applications` and does not run a disk repair. Quit any running copy before updating.
The package is unsigned and not notarized. macOS may block it. Verify the download
with `shasum -a 256 -c ExFix-0.4.0-macOS-arm64.pkg.sha256` in the download folder.
The checksum checks file integrity, not the publisher's identity.

## Build from source

Apple Silicon, macOS 14+, Swift 6, Rust stable (1.88+), Make.
The current interface and reports are in French.

```sh
git clone https://github.com/arthurkowskii/exfix.git
cd exfix
make test
make test-ui
make run
```

`make installer` creates the package and checksum in `.build/` and verifies
the embedded app and helper. Building requires the macOS 26 SDK or newer.

Choose **Ouvrir une image…** and select an unmounted, raw exFAT partition
image starting at sector zero. Choose **Réparer sur une copie…**
and a new filename on a trusted APFS volume with space for the entire image.
The destination must support hard links. Keep the source unchanged during copying.

While running, ExFix monitors external volumes, including when its window is
closed. **Ouvrir à la connexion** in the menu bar is optional. ExFix prompts
once per connection if a writable exFAT partition with a UUID remains unmounted.
This can include volumes already unmounted at launch. An unmounted volume alone
does not establish that the dirty bit is set. On macOS 26 and later ExFix waits
for Disk Arbitration's repair-in-progress flag to clear. On older versions,
make sure macOS has finished checking the disk before proceeding.

**Analyser et réparer** asks for administrator authorization. ExFix checks
the partition's identity, boot regions and allocations before writing. Progress
tracks allocated clusters during both passes, not time remaining. A failed
preflight prevents writing; a failure during the second pass or mount can
occur after the sector was changed. 100% requires a confirmed read-write mount.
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
or bitmap mismatch is found. It saves the first 24 sectors to a private file
under `/private/var/root/` before writing, changes only the primary boot sector,
recalculates occupancy and tries to mount the volume again. The sector backup
does not include user files. There is no automatic rollback.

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
