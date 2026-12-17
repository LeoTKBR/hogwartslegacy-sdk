# TKSDKValidator — local validation / validação local

The original TKSDKSmokeTest and its opt-in reversible write remain unchanged. The maintainer reported REFLECTION PASS, WRITE PASS (600 to 300), RESTORE PASS (600) for two float offsets. This is reported local evidence, not independent certification of the snapshot or ABI.

O novo validador é somente leitura, independente do smoke test, para save local single-player. Não use em multiplayer, durante troca de mapa ou hot reload. Faça backup do save. Não executa escrita em propriedades nem desreferencia memória por offsets.

## Windows — build 2206568

Close the game. From the repository root (PowerShell):

    py -3 .\tools\verify_snapshot.py .\SDK\2206568
    py -3 .\tools\sdk_validator.py --install --game-exe "C:\Program Files\Epic Games\HogwartsLegacy\Phoenix\Binaries\Win64\HogwartsLegacy.exe"

Use your actual executable path. The installer verifies the executable SHA-256 and movement offsets against the immutable CXX/native snapshot. It does not install UE4SS or modify mods.txt. If the existing UE4SS installation uses an explicit mod list, enable TKSDKValidator manually. Load a local character, press Ctrl+Alt+F9 and look for BEGIN, CASE and END in UE4SS.log. Then:

    py -3 .\tools\sdk_validator.py --report "C:\path\to\ue4ss\UE4SS.log"

The collector creates SDK-Validation/build-2206568/<run>/ with reflection, properties, functions, native ABI, Rust FFI and summary JSON reports. Native/FFI entries deliberately remain NOT_RUN; the Lua test cannot prove those layers. An incomplete latest run, missing/duplicate records or offset mismatch are rejected. A completed run with a FAIL returns exit code 1. SKIP is not PASS; log evidence is not authenticated. Use --output to choose a new directory outside SDK/. Remove only ue4ss/Mods/TKSDKValidator with the game closed to uninstall; remove its explicit list entry if added.

## Native C++ and Rust FFI — offline only

Prerequisites: Windows x64 MSVC, CMake, Rust x86_64-pc-windows-msvc, and the matching UE4SS 4.0.0 source/dependency headers with its configured include paths. The vendored runtime binaries alone are not a C++ SDK toolchain. Supply real paths from your matching UE4SS development build. Do not substitute random Unreal headers or alter generated headers to make a test pass.

    cmake -S tools/native_validator -B build/native-validator -A x64 "-DUE4SS_INCLUDE_DIRS=C:/path/include;C:/path/dependency/include"
    cmake --build build/native-validator --config Release
    .\build\native-validator\Release\tk_sdk_native_report.exe
    $env:TKSDK_NATIVE_LIB_DIR = (Resolve-Path build/native-validator/Release).Path
    cargo run --manifest-path tools/native_validator/rust/Cargo.toml --release --target x86_64-pc-windows-msvc

The C++ probe uses the actual generated CharacterMovementComponent type, checks sizeof, alignof and five movement offsets, plus FVector, FRotator, FQuat and FTransform size/alignment and transform member offsets at compile time. The native report executable emits JSON on stdout. The Rust executable links the static C ABI probe, verifies scalar results and emits JSON on stdout. Save each executable's stdout separately as offline evidence (for example, native-layout-offline.json and rust-ffi-offline.json). The runtime collector intentionally never promotes these to live ABI validation. These are intentionally scoped probes, not a native UE4SS mod, live object access, general Unreal bindings, or a production FFI interface. Never use the generated offsets to access live memory based on this alone.

## Coverage

- Character, UObject, UClass, inheritance; five movement float properties; FVector/FRotator through read-only actor functions; camera FOV; read-only function invocation.
- Phase II: current health and focus getters, health growth, full FTransform translation/scale consistency and unit quaternion, bounded TArray component iteration, TMap FocusMap lookup and iteration, TSet world component-sync iteration, GetDistanceTo(self) object parameter and scalar return, same-callback UObject reacquisition. Empty containers are SKIP, not PASS. Maximum health remains SKIP: no verified read-only getter found. No forced destruction or cross-map stale pointer use.
- Phase II logs contain a phase2 marker and 22 cases. The collector also accepts the original 19-case phase-I report. Close the game and remove only the old TKSDKValidator folder before reinstalling. Do not remove TKSDKSmokeTest.
- Containers are read only on the game thread; the world TSet can be empty during a normal frame. No native memory dereferences or container mutations. The UE4SS API is documented at https://docs.ue4ss.com/v4.0.0/lua-api/classes/tmap.html and https://docs.ue4ss.com/v4.0.0/lua-api/classes/tset.html. Native UE4SS errors can still crash the game; use a backed-up local save.
- Offline C++ and Rust probes require actual Windows compilation/run; live native ABI and TK-Framework integration remain pending.

## Maintainer-reported phase I evidence — 2026-12-17

Run 1797543143-1, build 2206568: 14 PASS, 0 FAIL, 5 SKIP, complete BEGIN/END visible in screenshots supplied by the maintainer. Five movement offsets matched the live reflection. F6 reflection, F7 write 600 to 300 and F8 restore to 600 also passed. This records the reported result, not an authenticated raw log or independent execution. Phase II results remain pending.
