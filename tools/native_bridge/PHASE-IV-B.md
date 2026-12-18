# Phase IV-B — bridge verification and experimental UE4SS host

## Evidence and portable test

Seven F12 captures (sequence 2 through 8, 2026-12-17) were reported as COMPLETE. The transcribed screenshot values are in rust/tests/fixtures/reported-phase4.log; this is NOT the original log. A Rust integration test parses each capture and runs the compiled C++ validator. CI also runs read_capture on the transcribed fixture; the local original log is still preferred.

With Visual Studio C++ tools, CMake, Rust and x86_64-pc-windows-msvc installed, run from the repository root in Developer PowerShell:

    .\tools\native_bridge\run_bridge.ps1 -Log "C:\Program Files\Epic Games\HogwartsLegacy\Phoenix\Binaries\Win64\ue4ss\UE4SS.log"

Optional -Report writes a new JSON file and refuses overwrites. If the old log is unavailable, the fixture can test replay, not a new live capture. No game files are modified.

## Experimental host (NOT compiled or loaded yet)

The console identified UE4SS 4.0.0 revision 30afe5ff. Upstream CppUserModBase named on_lua_start overload, LuaMadeSimple registration and game-thread check were inspected at that revision. The matching Unreal dependency source was not accessible for this implementation; full compilation/linkage is outstanding.

First compile and run the native_validator SDK layout probe as documented in SDK-VALIDATOR.md. Obtain the exact UE4SS source revision and dependencies per upstream C++ mod build guide. Do not substitute headers from another revision. In a separate CMake workspace, add UE4SS first, then this host directory, for example:

    cmake_minimum_required(VERSION 3.22)
    project(TKHost LANGUAGES CXX)
    add_subdirectory("C:/src/RE-UE4SS" ue4ss)
    add_subdirectory("C:/src/hogwartslegacy-sdk/tools/native_bridge/host" tk_host)

Configure/build in the upstream Game__Shipping__Win64 configuration, targeting TKSDKNative. The host uses generated SDK wrappers, fresh path lookups, class checks, possession and controller checks, a game-thread check, then the copied-value adapter. The Lua caller supplies object paths, not addresses. It invokes a C++ registered function; no persistent engine hook or raw offset access. The UE4SS target and C++ runtime configuration must match the loaded DLL. A static probe passing is not sufficient proof that this DLL is safe to load. Do not install until source/build review and matching runtime verification have been completed.

After a successful reviewed build, manual installation follows the upstream C++ mod guide: Mods/TKSDKNative/dlls/main.dll with explicit mod enablement, native mod loaded before TKSDKValidator. Do not replace UE4SS.dll; no auto-installation. Do not restart all mods or hot-unload the native DLL. Exit the game to remove it. Native faults can crash the game despite checks. Use a backed-up local single-player save.

Reinstall the updated Lua validator with the game closed. Ctrl+Alt+F10 compares 12 native scalar fields to reflection before and after the native call in the same game-thread callback. It reports SKIP if host missing or reflection changed; PASS only if fields agree within stated tolerances (position 0.5 Unreal unit, quaternion components 0.001 with equivalent sign, remaining 0.05). This remains a scoped comparison, not full ABI certification.

## Performance and lifecycle

The 81 ms initial CPU sample merits profiling. This change does not increase scan frequency or claim that a global scan can be time-sliced internally. No persistent UObject references or entity lifetime callbacks are introduced. Actual lifecycle events, incremental entity discovery, maximum health, TSet contents, full native ABI and TK-Framework integration remain open.

Upstream reference: https://github.com/UE4SS-RE/RE-UE4SS/tree/30afe5ff and https://docs.ue4ss.com/guides/creating-a-c%2B%2B-mod.html.

## Follow-up

Use [Phase IV-C](PHASE-IV-C.md) for the pinned automated build and the updated host identity gate. The reported portable Windows bridge run passed; the native host has not yet been validated.
