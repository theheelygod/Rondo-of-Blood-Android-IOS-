"""Apply to the existing RondoRecomp source checkout, without replacing other fixes."""
from pathlib import Path
import shutil, sys

root = Path(sys.argv[1] if len(sys.argv) > 1 else '.').resolve()
patch = Path(__file__).resolve().parent
frontend = root / 'tools/frontend'
main = frontend / 'main.c'
if not main.is_file() or not (root/'ios/CMakeLists.txt').is_file():
    sys.exit('Point this script at the RondoRecomp source repository root.')
source = main.read_text(encoding='utf-8')
changes = [
('    if (fit) flags |= SDL_WINDOW_HIDDEN;', '''#if defined(RONDO_IOS)
    /* Use the actual iOS window rather than desktop 960x720 fitting. */
    if (!test_mode && !showcase) {
        flags |= SDL_WINDOW_FULLSCREEN;
        set.fullscreen = true;
        fit = false;
    }
#endif
    if (fit) flags |= SDL_WINDOW_HIDDEN;'''),
('        while (SDL_PollEvent(&ev)) {\n            touch_event(&ev);', '''        while (SDL_PollEvent(&ev)) {
#if defined(RONDO_IOS) || defined(__ANDROID__)
            touch_layout(ren, 1.0f, !menu.open && !test_mode && !showcase);
#endif
            touch_event(&ev);'''),
('        if (!menu.open && touch_menu_pressed() && !test_mode) {', '''#if defined(RONDO_IOS) || defined(__ANDROID__)
        touch_layout(ren, 1.0f, !menu.open && !test_mode && !showcase);
#endif
        if (!menu.open && touch_menu_pressed() && !test_mode) {'''),
]
for old,new in changes:
    if new in source: continue
    if source.count(old)!=1:
        sys.exit('Source differs from the recovered project; no files changed. Missing/ambiguous anchor: '+old)
    source=source.replace(old,new,1)
for name in ['touch.c','touch.h']:
    if not (patch/'tools/frontend'/name).is_file(): sys.exit('Patch incomplete: '+name)
for name in ['main.c','touch.c','touch.h']:
    original=frontend/name
    backup=frontend/(name+'.pre-adaptive-layout')
    if not backup.exists(): shutil.copy2(original,backup)
main.write_text(source,encoding='utf-8')
for name in ['touch.c','touch.h']:
    shutil.copy2(patch/'tools/frontend'/name,frontend/name)
print('Adaptive layout applied. Commit tools/frontend/main.c, touch.c and touch.h, then run the existing iOS build.')
