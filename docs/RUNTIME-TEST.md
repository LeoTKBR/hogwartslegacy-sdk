# Local SDK smoke test / Teste local

This is not a full ABI test. It verifies two float-property offsets against live UE4SS reflection, and optionally performs a reversible reflected write in a local single-player save. It never uses the SDK offset to dereference memory. Use a backup save. Do not use in multiplayer or while transitioning levels, and do not hot-reload during the write test.

From the repository:
- py -3 .\tools\verify_snapshot.py .\SDK\2206568
- py -3 .\tools\runtime_test.py
- With the game closed, install read-only: py -3 .\tools\runtime_test.py --install --game-exe "C:\Program Files\Epic Games\HogwartsLegacy\Phoenix\Binaries\Win64\HogwartsLegacy.exe"
- To explicitly enable the write test, add --allow-write on the installation command instead. The installer refuses an executable hash mismatch or an existing test mod, and does not install UE4SS itself.

Open the game, load a local save and press Ctrl+Alt+F6. Look for [TKSDKSmokeTest] and REFLECTION PASS in UE4SS.log or console. Ctrl+Alt+F7 (only with --allow-write) halves MaxWalkSpeed, verifies readback, schedules restoration after 10 seconds of game-thread execution, and Ctrl+Alt+F8 requests immediate restoration. Keep the same pawn and map during the test. If there is a mismatch, unsupported pointer representation, missing property or missing timer API, the test fails closed before modifying the value. If the game overwrites the speed, restoration will not overwrite that newer value. Restart the game if restoration fails. No guarantee against native UE4SS crashes.

PT-BR: Feche o jogo antes de instalar. Abra um save local, pressione Ctrl+Alt+F6 para comparar os offsets. O F7 testa a redução temporária de velocidade apenas com --allow-write. F8 restaura; se falhar, encerre o jogo normalmente. Não troque de mapa durante o teste. O mod não altera arquivos de save diretamente. Para remover, feche o jogo e exclua apenas a pasta ue4ss/Mods/TKSDKSmokeTest. O instalador usa enabled.txt; caso a instalação utilize uma lista controladora de mods, habilite TKSDKSmokeTest nela manualmente e retire a entrada ao desinstalar.

LayoutAsserts.hpp and RuntimeSDKTest.hpp are generated C++ checks; their presence does not prove successful compilation or live layout verification. This test is an independent, narrow reflection check, not a production Rust FFI validation.

## RAR
The verifier accepts a sibling .rar for a manifest .jmap only if the archive contains exactly that member and its decompressed SHA-256 and byte count match the original manifest. No archive-controlled output path is used. Windows needs libarchive tar.exe; Linux needs bsdtar. To extract to an external folder: py -3 .\tools\verify_snapshot.py .\SDK\2206568 --extract-jmap-to "..\JMAP-Cache".
