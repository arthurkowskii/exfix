APP := .build/ExFix.app/Contents
SWIFTC := swiftc -swift-version 6 -target arm64-apple-macos14.0 -parse-as-library -import-objc-header macOS/Bridge.h
.PHONY: build run test test-ui installer
build:
	cargo build --release
	mkdir -p $(APP)/MacOS $(APP)/Helpers
	cp macOS/Info.plist $(APP)/
	cp target/release/exfix $(APP)/Helpers/exfix
	codesign --force --sign - $(APP)/Helpers/exfix
	$(SWIFTC) -O macOS/*.swift target/release/libexfix.a -o $(APP)/MacOS/ExFix
	codesign --force --sign - .build/ExFix.app

installer: export RUSTFLAGS := $(RUSTFLAGS) --remap-path-prefix=$(HOME)=/build
installer: build
	/bin/bash macOS/package.sh

run: build
	open .build/ExFix.app

test:
	cargo test

test-ui:
	cargo build --lib
	mkdir -p .build
	$(SWIFTC) -D EXFIX_TESTS macOS/*.swift tests/VolumeAlerts.swift target/debug/libexfix.a -o .build/VolumeAlerts
	.build/VolumeAlerts
