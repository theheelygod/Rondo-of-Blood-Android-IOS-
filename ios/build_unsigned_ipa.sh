#!/bin/sh
set -eu
ROOT=$(CDPATH= cd -- "$(dirname -- "$0")/.." && pwd)
DEPS="$ROOT/ios/deps"; BUILD="$ROOT/build/ios"; mkdir -p "$DEPS" "$BUILD"
if [ ! -d "$DEPS/SDL3.xcframework" ]; then
 curl -fL https://github.com/libsdl-org/SDL/releases/download/release-3.4.18/SDL3-3.4.18.dmg -o "$DEPS/SDL3.dmg"
 MOUNT=$(hdiutil attach "$DEPS/SDL3.dmg" -nobrowse | tail -1 | sed 's|^.*\(/Volumes/.*\)$|\1|')
 cp -R "$MOUNT/SDL3.xcframework" "$DEPS/"; hdiutil detach "$MOUNT"
fi
# SDL's framework exposes SDL.h directly from Headers, while RondoRecomp uses
# the portable <SDL3/SDL.h> include spelling. Mirror the framework headers into
# that conventional layout so Xcode and non-framework builds resolve the same path.
mkdir -p "$DEPS/include/SDL3"
cp -R "$DEPS/SDL3.xcframework/ios-arm64/SDL3.framework/Headers/"* "$DEPS/include/SDL3/"
cmake -S "$ROOT/ios" -B "$BUILD" -G Xcode -DCMAKE_SYSTEM_NAME=iOS -DCMAKE_OSX_SYSROOT=iphoneos -DCMAKE_OSX_ARCHITECTURES=arm64
cmake --build "$BUILD" --config Release --target RondoRecomp -- -sdk iphoneos CODE_SIGNING_ALLOWED=NO CODE_SIGNING_REQUIRED=NO
APP=$(find "$BUILD" -type d -name RondoRecomp.app | head -1); test -n "$APP"
rm -rf "$BUILD/Payload"; mkdir -p "$BUILD/Payload"; cp -R "$APP" "$BUILD/Payload/"
ditto -c -k --sequesterRsrc --keepParent "$BUILD/Payload" "$BUILD/RondoRecomp-iOS-v1.9-unsigned.ipa"
