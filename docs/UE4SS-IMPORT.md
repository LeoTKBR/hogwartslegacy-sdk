# UE4SS importer

Use a trusted official UE4SS release, following upstream installation instructions. The package in tools/vendor/ue4ss-4.0.0 is retained from the maintainer's upload; its binary provenance has not been independently verified. Back up existing game mods and configuration. The updater does not install anything.

1. Load a save in Hogwarts Legacy. Ctrl+J dumps objects; Ctrl+H generates CXX headers. Wait for each operation to finish. Optional Ctrl+Num5 generates JMAP. Do not force asset loading. Close the game normally before importing.
2. Run `py -3 .\update_sdk.py`. Choose the installed ue4ss directory (not the vendor folder), and enter the numeric build if known.
3. The UI checks for nonempty UE4SS_ObjectDump.txt and CXXHeaderDump/Engine.hpp. Select a separate snapshot destination. The RAM bar displays system memory, and the activity bar displays whether the worker is active, not a percentage of completion.
4. Automatic mode limits system RAM to 90%, reserves 10% or 512 MiB (whichever is greater), caps Python cooperatively at 8% of physical RAM bounded to 256–1024 MiB, reserves 2048 MiB disk, and adjusts reads between 64 KiB and 1 MiB. Under pressure it waits up to 120 seconds; critical RAM (<256 MiB available), Python budget or disk failure abort. Cancel discards incomplete staging. Windows GUI requests below-normal priority; this is not a CPU or RAM hard cap.
5. Open the destination after success. Verify snapshots before publishing; no automatic upload or overwrite.

CLI: `py -3 .\update_sdk.py --help`. Use --backend ue4ss, --build, --game-exe, --repo, --dump-root, --out. For the old format use --backend legacy with the archived baseline. The old external executable is not distributed in the new tree and is not governed by Python resource limits.

See https://docs.ue4ss.com/ for upstream usage. GUI and real game compatibility require local Windows validation.
