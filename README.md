# ExFix

Experimental exFAT repair for macOS, built with Rust and SwiftUI.
If an external SSD appears in Disk Utility but won't mount, ExFix inspects the
main and backup boot regions, FAT, directories and allocation bitmap. It can
restore a damaged boot region **on a new copy of a raw partition image**, can
reproduce the Windows-style **dirty-bit cleanup** after an unclean disconnect,
either on a copy or in place on an unmounted external partition, and can recover
strict bitmap-only orphan allocations into `FOUND.nnn` files on a copy.
It also offers read-only allocation checks, read-only mounting and an explicit
Terminal-based repair flow that avoids Apple's `fsck_exfat` preflight.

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

`exfix recover-orphans INPUT OUTPUT` recovers clusters marked allocated in the
bitmap with no directory owner, only on a new copy. It refuses unless that
bitmap excess is the sole inconsistency: no referenced-but-free cluster, entry
error, cross-link, cycle, unknown entry, orphan secondary entry or unsupported
volume flag is tolerated. It allocates a FAT-chained `FOUND.nnn` directory and
writes `FILE%04d.CHK` entries with NoFatChain for each contiguous orphan
extent, keeping orphan clusters allocated and byte-for-byte unchanged. It
chooses the first free `FOUND.000`..`FOUND.999` name, requires free clusters for
the new directory, free root slots for its entry (root extension is refused)
and at most 10,000 extents; it never frees clusters. Ambiguous cases are refused
without publishing output and the source is never written.

- **In-place repairs are limited to the dirty bit.** `repair-disk` refuses if
  any structural repair or bitmap mismatch is found. In-place orphan recovery
  and physical FSKit mounting are not implemented yet; `recover-orphans` writes
  only a verified new copy.
- **Independent validation remains required.** Physical repairs need an unmounted,
  writable external exFAT partition verified by UUID and geometry, an exclusive
  Disk Arbitration claim, and a validated helper. Missing required Disk
  Arbitration fields or control-state fields cause refusal. A verified backup
  of the first 24 boot sectors is written before the primary sector changes,
  and allocations are rechecked immediately before the write. Terminal/TCC
  behavior and the ad-hoc-signed helper still need virtual-machine validation.

**Limits:** this is not a full replacement for every Windows exFAT repair. It
does not recover arbitrary directory corruption or cross-links; orphan
recovery stays limited to the strict bitmap-only case above and does not extend
the root directory or repair entries, so it refuses the real-world case with
unknown directory entries. A successful boot, dirty-bit or orphan repair cannot
guarantee that every file or folder is intact. The FAT cache is bounded by a
single 64 KiB block, so heavily interleaved FAT chains do not get the same
speedup as sequential chains.

## Install on macOS

Download the `.pkg` and its `.sha256` file from [GitHub Releases](https://github.com/arthurkowskii/exfix/releases/latest).
Requires Apple Silicon and macOS 14 or later. The installer places ExFix in
`/Applications` and does not run a disk repair. Quit any running copy before updating.
The package is unsigned and not notarized. macOS may block it. Verify the download
with `shasum -a 256 -c ExFix-<version>-macOS-arm64.pkg.sha256` in the download folder.
The checksum checks file integrity, not the publisher's identity. Source on
`main` is version 0.5.0; the latest published release may be an earlier build.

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

**Analyser et réparer** validates the identity first, then opens Terminal and
runs the bundled helper after an explicit interactive `sudo` authorization.
The helper is launched with explicit UUID, device and job arguments, never
through a shell command containing a volume name. ExFix checks the partition's
identity, boot regions and allocations under an exclusive Disk Arbitration
claim before writing. It rechecks allocations and identity again before the
write. Progress is reported by the helper; a missing
claim, Disk Arbitration field or macOS control-state field causes refusal.
Progress tracks allocated clusters during both passes, not time remaining. A
failed preflight prevents writing; a failure during the second pass or mount
can occur after the sector was changed. 100% requires a confirmed read-write mount.
The separate read-only actions validate with ExFix or mount read-only without
repair. They do not run `fsck_exfat`. Disk access may still be denied by macOS.
The helper is ad-hoc signed; identity checks and real Terminal/authorization
flows still require validation on a virtual machine.

### CLI

```sh
cargo run --release -- partition.img
cargo run --release -- repair partition.img restored.img
cargo run --release -- recover-orphans partition.img recovered.img
cargo build --release
sudo ./target/release/exfix repair-disk <Volume-UUID>
sudo ./target/release/exfix check-disk <Volume-UUID>
sudo ./target/release/exfix mount-ro <Volume-UUID>
```

`repair-disk` performs the in-place Windows-style dirty-bit cleanup only on an
unmounted, writable external exFAT partition. It refuses if any structural repair
or bitmap mismatch is found. It saves the first 24 sectors to a private file
under `/private/var/root/` before writing, changes only the primary boot sector,
recalculates occupancy and tries to mount the volume again. It requires an
exclusive Disk Arbitration claim and refuses if the claim or a required check
is unavailable. The sector backup does not include user files. There is no
automatic rollback. `check-disk` validates allocations read-only without
mounting. `mount-ro` verifies the unmounted partition and requests a read-only
mount only if confirmation shows the requested mode.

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
