# Roadmap

- **0.2 experimental:** boot region inspection and restoration on image copies.
- **0.3 experimental:** validate referenced FAT chains, contiguous extents and
  directory entry sets. Compare ownership with the allocation bitmap before
  clearing the dirty bit on a copy.
- **0.4 experimental:** volume monitoring, alert on unmounted writable exFAT
  volumes, read-only mounting, and verified copies. Signed-ad-hoc installer.
- **0.5 experimental, unreleased:** stricter privilege and Terminal workflow,
  Disk Arbitration claim verification, allocation recheck before physical
  writes, bounded FAT cache, bounded exFAT reader, explicit Windows-style
  bitmap-only orphan recovery on copies, and synthetic rollback/refusal tests.
- **Next:** validate orphan recovery against independent checkers
  (`exfatprogs`/`fsck.exfat`, Windows on synthetic images) before proposing
  in-place structural repairs. Keep the physical path limited to the validated
  dirty-bit repair until proven otherwise.
- Design the optional FSKit Finder driver only after signing entitlements,
  extension activation and single-volume selection can be tested in a VM.
  Do not treat a prototype or a WebDAV/read-only mount as native Finder support.
- Test interrupted writes, fuzz metadata readers and compare synthetic
  fixtures with independent checkers before considering physical disk repair.
- Keep known limits explicit: no physical orphan recovery yet, no root
  extension, no recovery from deleted/unknown entries, and no guarantee that
  every file is intact after a filesystem repair.
