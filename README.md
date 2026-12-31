# ExFix

Experimental exFAT boot repair for macOS, built with Rust and SwiftUI.
If an external SSD appears in Disk Utility but won't mount, ExFix can inspect
the main and backup boot regions and restore one damaged region **on a new copy
of a raw partition image**. The source stays read-only.

## What it can fix

If one boot signature or checksum is damaged and the other region passes
the checks, ExFix can copy the surviving region, preserve the destination's
volume flags and usage byte, and verify both regions in the result.
It refuses inconsistent geometry, truncated images, media failure flags,
two damaged regions, and two valid regions. It never clears the dirty bit.

**No in-place repairs.** ExFix does not check FAT chains, allocation bitmaps,
directories or file contents yet. A successful boot repair cannot guarantee
that a volume will mount or that files are intact.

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
image starting at sector zero. Choose **Réparer le démarrage sur une copie…**
and a new filename on a trusted APFS volume with space for the entire image.
The destination must support hard links. Keep the source unchanged during copying.
The external volume list uses `diskutil`; direct inspection may require permissions.

### CLI

```sh
cargo run --release -- partition.img
cargo run --release -- repair partition.img restored.img
```

Inspection reports findings even when the command exits successfully.
Repair exits nonzero on refusal or failure. A crash may leave a `.partial`
file; treat it as incomplete. Never use a whole GPT disk image, compressed
DMG, or mounted image as repair input.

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
