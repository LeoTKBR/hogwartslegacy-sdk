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

The C++ probe uses the actual generated CharacterMovementComponent type, checks sizeof, alignof and five offsetof values at compile time. The native report executable emits JSON on stdout. The Rust executable links the static C ABI probe, verifies scalar results and emits JSON on stdout. Save each executable's stdout separately as offline evidence (for example, native-layout-offline.json and rust-ffi-offline.json). The runtime collector intentionally never promotes these to live ABI validation. These are intentionally scoped probes, not a native UE4SS mod, live object access, general Unreal bindings, or a production FFI interface. Never use the generated offsets to access live memory based on this alone.

## Coverage

- Character, UObject, UClass, inheritance; five movement float properties; FVector/FRotator through read-only actor functions; camera FOV; read-only function invocation.
- Attributes, FTransform, TArray, TMap, TSet explicitly SKIP until verified, read-only fixtures are implemented.
- Offline C++ and Rust probes require actual Windows compilation/run; live native ABI and TK-Framework integration remain pending.
