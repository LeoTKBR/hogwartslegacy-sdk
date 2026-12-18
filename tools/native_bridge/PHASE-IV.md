# Phase IV / Fase IV — real reflected capture and native adapter scaffold

Close the game, update the branch, remove only the previous TKSDKValidator mod and reinstall it with tools/sdk_validator.py. In a local save press Ctrl+Alt+F12 once. F9 remains the phase-III 26-case suite; F11 uses a broader bounded Character search with rejection counters. A complete F12 capture has BEGIN, SNAPSHOT, END COMPLETE records under [TKSDKBridge]. No game files or memory are written. No Unreal pointers are emitted. A second F12 generates a separate capture; the reader rejects a failed or incomplete latest capture.

## Windows x64 Developer PowerShell (CMake/MSVC and stable Rust)

    cmake -S tools/native_bridge -B build/native-bridge -A x64
    cmake --build build/native-bridge --config Release
    ctest --test-dir build/native-bridge -C Release --output-on-failure
    $env:TK_BRIDGE_LIB_DIR = (Resolve-Path build/native-bridge/Release).Path
    cargo test --manifest-path tools/native_bridge/rust/Cargo.toml --target x86_64-pc-windows-msvc
    cargo run --manifest-path tools/native_bridge/rust/Cargo.toml --target x86_64-pc-windows-msvc --bin read_capture -- "C:\Program Files\Epic Games\HogwartsLegacy\Phoenix\Binaries\Win64\ue4ss\UE4SS.log"

Adjust the log location. The Rust reader reads at most the final 8 MiB, checks build and expected executable digest, requires matching run and sequence IDs and a complete latest capture, converts 12 scalar values to SnapshotV1 and validates via compiled C++ C ABI. Output is JSON. PASS means reflected game values were consumed through the portable contract; the log is not authenticated and does not prove native UE4SS access or game ABI validity.

## Native adapter — experimental, compile-only until host integration

The optional tk_hl_adapter static target invokes generated ABiped_Player GetTransform/GetVelocity/GetHealth/GetFocus wrappers and copies data into TkSnapshotV1. It does not acquire or own the UObject, install a UE4SS mod, hook a game thread or validate a raw pointer. The host must independently ensure matching runtime, live local pawn, exact type/ownership and game-thread execution. Do not call before validating the native SDK and host lifecycle. C++ exceptions cannot protect against native access violations.

    cmake -S tools/native_bridge -B build/hl-adapter -A x64 -DTK_BUILD_HL_ADAPTER=ON "-DUE4SS_INCLUDE_DIRS=C:/path/include;C:/path/dependency/include"
    cmake --build build/hl-adapter --config Release

Use real dependency paths from the UE4SS 4.0.0 development build matching the installed binary. Separately run the native_validator layout executable and Rust probe described in docs/SDK-VALIDATOR.md. Building a static library alone does not resolve all UE4SS symbols, establish game ABI or test live access. Generated wrappers' parameter layouts require runtime validation. No changes to TK-Framework yet.

MaxHealth still has no verified authoritative getter. World TSet may be empty; no synthetic PASS. Character discovery is a bounded sample, not a census or spawn/despawn event source. CPU cost must be measured again; broader searches may cost more. True native UE4SS module, game-thread acquisition, lifecycle management, native-versus-reflection comparison and TK-Framework integration remain pending.
