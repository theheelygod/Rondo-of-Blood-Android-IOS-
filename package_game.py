"""Stage user-supplied game files; convert OGG audio to sector-aligned PCM."""
import pathlib, re, shutil, subprocess, sys, wave
source, dest = map(pathlib.Path, sys.argv[1:])
shutil.copytree(source, dest)
for cue in dest.rglob('*.cue'):
    content = cue.read_text(encoding='utf-8-sig')
    for name in set(re.findall(r'^\s*FILE "([^"\n]+\.ogg)"\s+OGG\s*$', content, re.I | re.M)):
        ogg = cue.parent / name
        wav = ogg.with_suffix('.wav')
        pcm = subprocess.check_output(['ffmpeg','-v','error','-nostdin','-i',str(ogg),'-f','s16le','-acodec','pcm_s16le','-ar','44100','-ac','2','-'])
        pcm += bytes((-len(pcm)) % 2352)
        with wave.open(str(wav),'wb') as f:
            f.setnchannels(2); f.setsampwidth(2); f.setframerate(44100); f.writeframes(pcm)
        content = re.sub(r'(?im)^(\s*FILE )"'+re.escape(name)+r'"\s+OGG\s*$', lambda m:m[1]+'"'+wav.name+'" WAVE', content)
        ogg.unlink()
    cue.write_text(content, encoding='utf-8')
    for name in re.findall(r'^\s*FILE "([^"\n]+)"', content, re.M):
        if not (cue.parent / name).is_file(): raise RuntimeError(f'Missing track: {name}')
if not list(dest.rglob('*.cue')): raise RuntimeError('Missing game CUE')
