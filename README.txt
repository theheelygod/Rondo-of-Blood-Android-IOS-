RONDORECOMP — ADAPTIVE iOS LAYOUT PATCH

Source patch for the recovered v1.9 iOS project. No game files or signed IPA included.

1. Extract this ZIP to a separate directory.
2. Run from your RondoRecomp repository root:
   Windows: py "PATH_TO_EXTRACTED_PATCH/apply_layout.py" .
   macOS:   python3 "PATH_TO_EXTRACTED_PATCH/apply_layout.py" .
3. Commit the three changed source files:
   tools/frontend/main.c
   tools/frontend/touch.c
   tools/frontend/touch.h
   Keep .pre-adaptive-layout backups local; do not commit them.
4. Run your existing GitHub Actions "Build unsigned iPhone IPA" workflow.
5. Download the resulting IPA, sign and install as usual.

Changes: safe-area anchored controls, circular touch targets match drawing,
centered and fitted MENU and button labels, adaptive size and spacing,
full-screen iOS startup without desktop window fitting. Retains existing aspect
ratio settings (use Fit scaling, rather than Stretch, to avoid distortion).
Does not replace build scripts, game files, launcher assets, or audio fixes.

Testing: checked layout bounds and non-overlap numerically for seven sample
landscape layouts, and verified patch applies to the original source and is
idempotent. No Xcode/iOS compilation or device tests performed here.
On-device check: rotate landscape both directions, press all buttons and hold
movement + jump simultaneously, open/close Menu, check both logo and gameplay.
