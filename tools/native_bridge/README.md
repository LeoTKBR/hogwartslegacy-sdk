# TK Native Bridge — copied-value contract V1 (offline)

The C interface accepts a 64-byte fixed-layout snapshot of copied position, rotation,
velocity, health and focus. It never carries Unreal pointers or reads process memory.
The synthetic fixture is only for offline testing. This is not a network wire protocol
or a production adapter. A future game-thread UE4SS native adapter must acquire data
from verified live objects, copy values, and manage object lifetime independently.
The game-specific ABI/layout probe remains in tools/native_validator.

Windows x64 Developer PowerShell (CMake/MSVC and stable Rust):

    cmake -S tools/native_bridge -B build/native-bridge -A x64
    cmake --build build/native-bridge --config Release
    ctest --test-dir build/native-bridge -C Release --output-on-failure
    $env:TK_BRIDGE_LIB_DIR = (Resolve-Path build/native-bridge/Release).Path
    cargo test --manifest-path tools/native_bridge/rust/Cargo.toml --target x86_64-pc-windows-msvc

Linux x64 (CMake/C++ and stable Rust):

    cmake -S tools/native_bridge -B build/native-bridge -DCMAKE_BUILD_TYPE=Release
    cmake --build build/native-bridge
    ctest --test-dir build/native-bridge --output-on-failure
    TK_BRIDGE_LIB_DIR="$PWD/build/native-bridge" cargo test --manifest-path tools/native_bridge/rust/Cargo.toml

CI checks the portable contract, not Hogwarts Legacy's native ABI.
