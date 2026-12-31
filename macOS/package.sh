set -euo pipefail

app=.build/ExFix.app
version=$(plutil -extract CFBundleShortVersionString raw "$app/Contents/Info.plist")
minimum=$(plutil -extract LSMinimumSystemVersion raw "$app/Contents/Info.plist")
name="ExFix-$version-macOS-arm64.pkg"
stage=$(mktemp -d .build/package.XXXXXXXX)
trap 'rm -rf "$stage"' EXIT

codesign --verify --deep --strict "$app"
mkdir -p "$stage/root/ExFix.app/Contents/"{MacOS,Helpers}
for file in Info.plist MacOS/ExFix Helpers/exfix; do
    cp -X "$app/Contents/$file" "$stage/root/ExFix.app/Contents/$file"
done
ditto --noextattr "$app/Contents/_CodeSignature" "$stage/root/ExFix.app/Contents/_CodeSignature"
codesign --verify --deep --strict "$stage/root/ExFix.app"
pkgbuild --analyze --root "$stage/root" "$stage/components.plist"
plutil -replace 0.BundleIsRelocatable -bool NO "$stage/components.plist"
plutil -replace 0.BundleOverwriteAction -string upgrade "$stage/components.plist"
pkgbuild --root "$stage/root" --component-plist "$stage/components.plist" \
    --install-location /Applications --identifier local.exfix.app.pkg \
    --version "$version" --ownership recommended "$stage/ExFix.pkg"
plutil -create xml1 "$stage/product.plist"
plutil -insert os -json "[\"$minimum\"]" "$stage/product.plist"
plutil -insert arch -json '["arm64"]' "$stage/product.plist"
productbuild --synthesize --product "$stage/product.plist" --package "$stage/ExFix.pkg" "$stage/Distribution"
productbuild --distribution "$stage/Distribution" --package-path "$stage" "$stage/$name"
pkgutil --expand-full "$stage/$name" "$stage/check"
installed="$stage/check/ExFix.pkg/Payload/ExFix.app"
codesign --verify --deep --strict "$installed"
for file in MacOS/ExFix Helpers/exfix; do
    lipo "$installed/Contents/$file" -verify_arch arm64
    cmp "$installed/Contents/$file" "$app/Contents/$file"
done
mv "$stage/$name" .build/
(cd .build && shasum -a 256 "$name" > "$name.sha256")
