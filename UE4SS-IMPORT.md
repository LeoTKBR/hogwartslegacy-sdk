# UE4SS 4.0 import (Windows)

Install the official, trusted UE4SS package according to its documentation, with the game closed. Do not overwrite an existing proxy DLL or mod installation without backing it up. In the 4.0 layout, dwmapi.dll and the ue4ss directory are next to the real game executable.

Load a save, then press Ctrl+J (object dump) and Ctrl+H (CXX headers), one at a time. Wait for each operation to complete in UE4SS.log. Optionally press Ctrl+Numpad5 for a .jmap reflection dump. Generate SDK from the GUI Dumpers tab if desired; it is separate from CXX headers.

Import from the installed ue4ss directory, not from the repository copy:

```powershell
py -3 .\update_sdk.py --backend ue4ss --game-exe "C:\Program Files\Epic Games\HogwartsLegacy\Phoenix\Binaries\Win64\HogwartsLegacy.exe" --repo "." --dump-root "C:\Program Files\Epic Games\HogwartsLegacy\Phoenix\Binaries\Win64\ue4ss" --out "..\SDK-Snapshots"
```

Optional: --sdk-dir specifies a custom UE4SS_SDK output directory; --previous specifies an earlier UE4SS snapshot for file-level comparisons. Archive stale outputs before generating a new dump. Finish all dumps before running the importer.

The importer preserves native CXX headers, split object text, optional jmap and optional SDK files. It does not manufacture a NamesDump.txt or overwrite legacy src headers; native and legacy formats differ. The executable fingerprint identifies the supplied binary, not proof of dump provenance. No generated addresses or layouts are runtime-verified. The old --backend legacy mode remains available.

References:
- https://docs.ue4ss.com/v4.0.0/feature-overview/dumpers.html
- https://docs.ue4ss.com/v4.0.0/feature-overview/sdk-generator.html


## Desktop interface and resource budgets

Run py -3 .\update_sdk.py (or --gui) for the Tkinter UI. Select game executable, repository, dump folder and snapshot destination. The GUI imports finished dumps only, never launches or installs external executables. The CLI remains supported. Windows Python from python.org normally includes Tkinter.

Defaults: system RAM usage <= 80%, automatic free RAM reserve (10% or 512 MiB), automatic Python private/RSS budget (8% of physical RAM, bounded 256-1024 MiB), 2048 MiB free destination disk, 2 ms pause per hash/copy block and 50 MiB object parts. The worker checks cancellation and resource limits cooperatively; source files remain untouched. Input disk estimate includes a margin, and checks continue during staging. A graceful abort removes temporary staging; OS termination/power loss can leave a .staging-* folder. Do not remove staging while an importer is active. Limits are not OS-enforced hard caps or a guarantee against sudden allocations; legacy external dumper runs outside the Python budget. Single-worker I/O; no GPU use or CPU hard cap.

CLI options: --max-ram-percent, --reserve-ram-mib, --max-process-mib, --reserve-disk-mib, --io-delay-ms, --chunk-mib.

UE4SS runs inside the game, independently of Python. The repository INI keeps both LoadAllAssetsBefore* options disabled, sets MaxMemoryUsageDuringAssetLoading to 70 and SigScannerNumThreads to 4. These settings apply only after updating the installed INI and restarting the game; the asset-loading threshold is not a hard cap on the game or all UE4SS operations. Do not enable force-load-all assets; finish dumps individually, and close the game normally before importing if RAM is tight. Back up and merge existing settings instead of blindly overwriting an installed configuration.
