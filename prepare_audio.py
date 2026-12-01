from pathlib import Path
import subprocess, wave
root=Path(__file__).resolve().parent
game=root/'game/en'
for ogg in sorted(game.glob('*.ogg')):
    wav=ogg.with_suffix('.wav')
    subprocess.run(['ffmpeg','-v','error','-y','-i',str(ogg),'-ar','44100','-ac','2','-c:a','pcm_s16le',str(wav)],check=True)
    with wave.open(str(wav),'rb') as w: params=w.getparams(); data=w.readframes(w.getnframes())
    with wave.open(str(wav),'wb') as w: w.setparams(params); w.writeframes(data+b'\0'*((-len(data))%2352))
    ogg.unlink()
for cue in game.glob('*.cue'): cue.write_text(cue.read_text().replace('.ogg" OGG','.wav" WAVE'))
piano=root/'launcher'/'piano.wav'
with wave.open(str(piano),'rb') as w:
    assert (w.getnchannels(),w.getsampwidth(),w.getframerate()) == (2,2,44100)
    assert w.getnframes() > 0
