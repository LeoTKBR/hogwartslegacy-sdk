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
