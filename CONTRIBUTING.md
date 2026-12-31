# Contributing

Run `cargo fmt --check`, `cargo clippy --all-targets -- -D warnings`,
`cargo test` and `make build` on Apple Silicon. The Rust CLI also builds on Linux.

Use synthetic data only. Report macOS version, sector size, how to reproduce
the corruption, expected behavior and redacted output. Never attach personal
images, disk identifiers or file listings. For sensitive issues contact the
maintainer privately via the contact listed on their GitHub profile if available.

`src/lib.rs` handles boot inspection and the C bridge. `src/repair.rs` plans
changes and publishes a verified copy. `macOS/ExFix.swift` owns the interface.
For each repair, include a refusal case, a byte-for-byte expected result,
source preservation and a repeat attempt. Explain the relevant exFAT rules.
