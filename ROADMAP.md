# Roadmap

- **0.2 experimental:** boot region inspection and restoration on image copies.
- **0.3 experimental:** validate referenced FAT chains, contiguous extents and
  directory entry sets. Compare ownership with the allocation bitmap before
  clearing the dirty bit on a copy.
- Require complete traversal and unambiguous ownership before proposing
  bitmap corrections. Preserve orphaned clusters and report cross-links.
- Test interrupted writes, fuzz metadata readers and compare synthetic
  fixtures with independent checkers before considering physical disk repair.
