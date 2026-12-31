# Roadmap

- **0.2 experimental:** boot region inspection and restoration on image copies.
- **Next:** validate FAT chains, contiguous extents and directory entry sets.
  Compare the resulting ownership map with the allocation bitmap.
- Require complete traversal and unambiguous ownership before proposing
  bitmap corrections. Preserve orphaned clusters and report cross-links.
- Test interrupted writes, fuzz metadata readers and compare synthetic
  fixtures with independent checkers before considering physical disk repair.
