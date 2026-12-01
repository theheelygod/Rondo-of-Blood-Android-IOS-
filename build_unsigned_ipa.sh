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
python3 "$ROOT/ios/verify_bundle.py" "$ROOT/ios"
python3 "$ROOT/ios/prepare_audio.py"
rm -rf "$BUILD/CMakeCache.txt" "$BUILD/CMakeFiles"
cmake -S "$ROOT/ios" -B "$BUILD" -G Xcode -DCMAKE_SYSTEM_NAME=iOS -DCMAKE_OSX_SYSROOT=iphoneos -DCMAKE_OSX_ARCHITECTURES=arm64
cmake --build "$BUILD" --config Release --target RondoRecomp -- -sdk iphoneos CODE_SIGNING_ALLOWED=NO CODE_SIGNING_REQUIRED=NO
APP=$(find "$BUILD" -type d -name RondoRecomp.app | head -1); test -n "$APP"
rm -rf "$BUILD/Payload"; mkdir -p "$BUILD/Payload"; cp -R "$APP" "$BUILD/Payload/"
APP="$BUILD/Payload/RondoRecomp.app"
mkdir -p "$APP/Frameworks"
cp -R "$DEPS/SDL3.xcframework/ios-arm64/SDL3.framework" "$APP/Frameworks/"
# Preserve exact resource directories even if Xcode flattens resource paths.
mkdir -p "$APP/game/en" "$APP/launcher"
cp "$ROOT/ios/game/en/"* "$APP/game/en/"
cp "$ROOT/ios/launcher/background.png" "$ROOT/ios/launcher/moon.png" "$APP/launcher/"
cp "$ROOT/ios/launcher/piano.wav" "$APP/launcher/"
# Explicitly package the original Richter-and-moon icon for iPhone and iPad.
ICON="$ROOT/ios/Assets.xcassets/AppIcon.appiconset/AppIcon-1024.png"
for spec in '120 AppIcon60x60@2x' '180 AppIcon60x60@3x' '152 AppIcon76x76@2x' '167 AppIcon83.5x83.5@2x'; do
 set -- $spec
 sips -z "$1" "$1" "$ICON" --out "$APP/$2.png" >/dev/null
 test -s "$APP/$2.png"
done
python3 - "$APP/Info.plist" <<'PYICON'
import plistlib, sys
from pathlib import Path
p = Path(sys.argv[1])
info = plistlib.loads(p.read_bytes())
info['CFBundleIcons'] = {'CFBundlePrimaryIcon': {'CFBundleIconFiles': ['AppIcon60x60'], 'UIPrerenderedIcon': True}}
info['CFBundleIcons~ipad'] = {'CFBundlePrimaryIcon': {'CFBundleIconFiles': ['AppIcon60x60', 'AppIcon76x76', 'AppIcon83.5x83.5'], 'UIPrerenderedIcon': True}}
info.pop('CFBundleIconName', None)
p.write_bytes(plistlib.dumps(info))
PYICON
test -f "$APP/game/en/Rondo of Blood (Virtual Console).cue"
test -f "$APP/Frameworks/SDL3.framework/SDL3"
if ! otool -l "$APP/RondoRecomp" | grep -Fq '@executable_path/Frameworks'; then
 install_name_tool -add_rpath '@executable_path/Frameworks' "$APP/RondoRecomp"
fi
# Ensure the executable loads the embedded iOS framework, not a build-machine path.
SDL_LOAD=$(otool -L "$APP/RondoRecomp" | awk '/SDL3\.framework\/SDL3/ {print $1; exit}')
test -n "$SDL_LOAD"
if [ "$SDL_LOAD" != '@rpath/SDL3.framework/SDL3' ]; then
 install_name_tool -change "$SDL_LOAD" '@rpath/SDL3.framework/SDL3' "$APP/RondoRecomp"
fi
python3 "$ROOT/ios/verify_bundle.py" "$APP" app
ditto -c -k --sequesterRsrc --keepParent "$BUILD/Payload" "$BUILD/RondoRecomp-iOS-v1.9-build23-unsigned.ipa"
