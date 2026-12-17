# UE4SS importer

Use a trusted official UE4SS release, following upstream installation instructions. The package in tools/vendor/ue4ss-4.0.0 is retained from the maintainer's upload; its binary provenance has not been independently verified. Back up existing game mods and configuration. The updater does not install anything.

1. Load a save in Hogwarts Legacy. Ctrl+J dumps objects; Ctrl+H generates CXX headers. Wait for each operation to finish. Optional Ctrl+Num5 generates JMAP. Do not force asset loading. Close the game normally before importing.
2. Run `py -3 .\update_sdk.py`. Choose the installed ue4ss directory (not the vendor folder), and enter the numeric build if known.
3. The UI checks for nonempty UE4SS_ObjectDump.txt and CXXHeaderDump/Engine.hpp. Select a separate snapshot destination. The RAM bar displays system memory, and the activity bar displays whether the worker is active, not a percentage of completion.
4. Automatic mode limits system RAM to 90%, reserves 10% or 512 MiB (whichever is greater), caps Python cooperatively at 8% of physical RAM bounded to 256–1024 MiB, reserves 2048 MiB disk, and adjusts reads between 64 KiB and 1 MiB. Under pressure it waits up to 120 seconds; critical RAM (<256 MiB available), Python budget or disk failure abort. Cancel discards incomplete staging. Windows GUI requests below-normal priority; this is not a CPU or RAM hard cap.
5. Open the destination after success. Verify snapshots before publishing; no automatic upload or overwrite.

CLI: `py -3 .\update_sdk.py --help`. Use --backend ue4ss, --build, --game-exe, --repo, --dump-root, --out. For the old format use --backend legacy with the archived baseline. The old external executable is not distributed in the new tree and is not governed by Python resource limits.

See https://docs.ue4ss.com/ for upstream usage. GUI and real game compatibility require local Windows validation.

## Open the native SDK Generator from Python (Windows)

Use **Abrir UE4SS / SDK Generator** while the game is running. Enable GuiConsoleEnabled and GuiConsoleVisible in the installed INI first and restart the game. The button verifies the selected executable path, focuses an existing visible UE4SS window if possible, or focuses the game and sends the configured Ctrl+key GUI toggle (default Ctrl+O). It does not verify that the toggle opened the UI, select the Dumpers tab or start a dump. If Windows blocks focus/input, use the shortcut manually. Click Dumpers > Generate SDK, wait for completion, then close the game and import. The importer detects the default UE4SS_SDK directory. No binaries or game settings are changed by this button. Windows live UI behavior requires local testing.

## Bilingual desktop

Overview shows file-presence checks and the workflow; Import holds paths and build; Validation verifies a selected native snapshot; Activity offers copy, clear and save log; Settings contains profiles and advanced limits. Language and theme can be switched immediately; hover or focus a field/button to see its contextual help. Backend logs remain in their original language. Validation uses the resource guard and supports cooperative cancellation. No in-game extraction automation is added by this UI change.

For compressed published JMAP files and the optional local reflection smoke test, see [RUNTIME-TEST.md](RUNTIME-TEST.md).
