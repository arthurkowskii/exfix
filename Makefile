APP := .build/ExFix.app/Contents
.PHONY: build run test
build:
	cargo build --release
	mkdir -p $(APP)/MacOS
	cp macOS/Info.plist $(APP)/
	swiftc -swift-version 6 -target arm64-apple-macos14.0 -parse-as-library -O -import-objc-header macOS/Bridge.h macOS/ExFix.swift target/release/libexfix.a -o $(APP)/MacOS/ExFix
	codesign --force --sign - .build/ExFix.app

run: build
	open .build/ExFix.app

test:
	cargo test
