#!/bin/sh
set -eu
ROOT=$(CDPATH= cd -- "$(dirname -- "$0")/.." && pwd)
DEPS="$ROOT/ios/deps"; BUILD="$ROOT/build/ios"; mkdir -p "$DEPS" "$BUILD"
if [ ! -f "$DEPS/SDL3.xcframework/ios-arm64/SDL3.framework/SDL3" ]; then
 curl -fL https://github.com/libsdl-org/SDL/releases/download/release-3.4.18/SDL3-3.4.18.dmg -o "$DEPS/SDL3.dmg"
 MOUNT=$(mktemp -d)
 hdiutil attach "$DEPS/SDL3.dmg" -nobrowse -mountpoint "$MOUNT"
 trap 'hdiutil detach "$MOUNT" || true; rmdir "$MOUNT" || true' EXIT
 cp -R "$MOUNT/SDL3.xcframework" "$DEPS/"
 hdiutil detach "$MOUNT"; rmdir "$MOUNT"; trap - EXIT
fi
FRAME="$DEPS/SDL3.xcframework/ios-arm64/SDL3.framework"
mkdir -p "$DEPS/include/SDL3"
cp -R "$FRAME/Headers/"* "$DEPS/include/SDL3/"
cmake -S "$ROOT/ios" -B "$BUILD" -G Xcode -DCMAKE_SYSTEM_NAME=iOS -DCMAKE_OSX_SYSROOT=iphoneos -DCMAKE_OSX_ARCHITECTURES=arm64
cmake --build "$BUILD" --config Release --target RondoRecomp -- -sdk iphoneos CODE_SIGNING_ALLOWED=NO CODE_SIGNING_REQUIRED=NO
BUILT=$(find "$BUILD" -type d -name RondoRecomp.app ! -path '*/Payload/*' | head -1); test -n "$BUILT"
rm -rf "$BUILD/Payload"; mkdir -p "$BUILD/Payload"
APP="$BUILD/Payload/RondoRecomp.app"; ditto "$BUILT" "$APP"
mkdir -p "$APP/Frameworks"
ditto "$FRAME" "$APP/Frameworks/SDL3.framework"
# Remove development-only files from the embedded iOS framework.
rm -rf "$APP/Frameworks/SDL3.framework/Headers" "$APP/Frameworks/SDL3.framework/Modules" "$APP/Frameworks/SDL3.framework/_CodeSignature"
BIN="$APP/RondoRecomp"
RPATH='@executable_path/Frameworks'
if ! otool -l "$BIN" | grep -Fq "path $RPATH (offset"; then
 install_name_tool -add_rpath "$RPATH" "$BIN"
fi
# Remove build-machine-only SDL lookup paths, if CMake inserted any.
otool -l "$BIN" | awk '/cmd LC_RPATH/{p=1;next} p && /path /{print $2;p=0}' | while IFS= read -r path; do
 case "$path" in /*/SDL3.xcframework/ios-arm64) install_name_tool -delete_rpath "$path" "$BIN";; esac
done
# Keep the existing icon design; compile it for iPhone and iPad.
xcrun actool "$ROOT/ios/Assets.xcassets" --compile "$APP" --platform iphoneos --minimum-deployment-target 15.0 --target-device iphone --target-device ipad --app-icon AppIcon --output-partial-info-plist "$BUILD/icon-info.plist"
python3 - "$APP/Info.plist" "$BUILD/icon-info.plist" <<'PLIST'
import plistlib,sys
p=plistlib.load(open(sys.argv[1],'rb')); p.update(plistlib.load(open(sys.argv[2],'rb')))
p['CFBundleShortVersionString']='1.9.1'; p['CFBundleVersion']='20'
with open(sys.argv[1],'wb') as f: plistlib.dump(p,f)
PLIST
# Explicitly stage the complete disc, converting OGG to CD-DA PCM WAV.
rm -rf "$APP/game"
python3 "$ROOT/ios/package_game.py" "$ROOT/ios/game" "$APP/game"
test -f "$APP/Frameworks/SDL3.framework/SDL3"
test -f "$APP/Assets.car"
otool -L "$BIN" | grep -F '@rpath/SDL3.framework/SDL3'
otool -l "$BIN" | grep -F "path $RPATH (offset"
# Remove stale signatures; the sideloading service must sign the app and framework.
rm -rf "$APP/_CodeSignature"; rm -f "$APP/embedded.mobileprovision"
OUT="$BUILD/RondoRecomp-iOS-v1.9.1-unsigned.ipa"
rm -f "$OUT"
ditto -c -k --keepParent "$BUILD/Payload" "$OUT"
