from pathlib import Path
import re, sys, plistlib
root = Path(sys.argv[1])
post = len(sys.argv) > 2 and sys.argv[2] == 'app'
game = root / 'game/en'
cue = game / 'Rondo of Blood (Virtual Console).cue'
assert cue.is_file(), f'Missing {cue}'
tracks = re.findall(r'^FILE "([^"\n]+)"', cue.read_text(), re.M)
assert len(tracks) == 22, f'Expected 22 tracks, found {len(tracks)}'
for name in tracks:
    p = game / name
    assert p.is_file() and p.stat().st_size > 0, f'Missing track: {p}'
    if post and p.suffix == '.wav':
        import wave
        with wave.open(str(p), 'rb') as w:
            assert (w.getnchannels(), w.getsampwidth(), w.getframerate()) == (2, 2, 44100), p
for name in ('background.png','moon.png','piano.wav'):
    p = root / 'launcher' / name
    assert p.is_file() and p.stat().st_size > 0, f'Missing launcher asset: {p}'
if post:
    for name in ('Frameworks/SDL3.framework/SDL3','AppIcon60x60@2x.png','AppIcon60x60@3x.png'):
        assert (root / name).is_file(), f'Missing {name}'
    exe = (root / 'RondoRecomp').read_bytes()
    for marker in (b'launcher/piano.wav', b'launcher/background.png', b'launcher/moon.png', b'@executable_path/Frameworks', b'SDL_GetRenderSafeArea', b'SDL_RenderCoordinatesFromWindow'):
        assert marker in exe, f'Old or incorrect executable: missing {marker!r}'
    info = plistlib.loads((root / 'Info.plist').read_bytes())
    assert info.get('CFBundleVersion') == '23', 'Unexpected build number'
print('PASS: 22 tracks and launcher resources present' + ('; new executable, icons and SDL3 present' if post else ''))
