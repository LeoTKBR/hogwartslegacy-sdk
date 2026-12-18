# Phase IV-C — pinned native host build / compilação do host nativo

## Previous evidence

The maintainer supplied Windows output from run_bridge.ps1: MSVC 19.51.36252.0,
C++ CTest 1/1 PASS, Rust 10 unit tests plus one integration test PASS, seven
reported snapshots replayed, original local UE4SS.log parsed successfully (run
1797550757-8, sequence 8, health 755, focus 47.634377). No failures. This
validates the portable copied-value bridge on the reported environment.
The report explicitly says live_native_abi=NOT_VALIDATED.

## 1. Exact UE4SS source

The installed console reported UE4SS 4.0.0 revision 30afe5ff; the full upstream
commit is 30afe5fff94a94c2313e220b2002059a080da9a0. Do not use latest or main.
Prerequisites: Visual Studio C++ x64 developer shell, MSVC >= 19.43, CMake >=
3.22, Git, Rust with x86_64-pc-windows-msvc, and access to upstream dependencies.
The Unreal pseudo-code submodule requires GitHub access linked to Epic Games
and SSH credentials. See the pinned upstream README and build guide. Do not
disable version checks or bypass access restrictions.

In Developer PowerShell, from this SDK repository (choose an unused sibling
directory for the source checkout):

    $UE4SS = Join-Path (Split-Path -Parent (Get-Location).Path) 'RE-UE4SS'
    git clone --no-checkout https://github.com/UE4SS-RE/RE-UE4SS.git $UE4SS
    git -C $UE4SS checkout --detach 30afe5fff94a94c2313e220b2002059a080da9a0
    .\tools\native_bridge\build_native_host.ps1 -UE4SSSource $UE4SS -InitializeSubmodules -PreflightOnly

If the checkout already exists, omit clone; check its revision and clean state.
If GitHub denies submodule access, link your Epic account, accept the GitHub
invitation and configure SSH per upstream. Do not substitute unrelated headers.

## 2. Compile and report, without installing anything

    .\tools\native_bridge\build_native_host.ps1 -UE4SSSource $UE4SS

The runner validates exact source/submodule revisions and uses the upstream UE4SS
CMake target to supply dependency headers/linkage. It first compiles the actual
generated SDK native layout probe (18 size/alignment/offset checks), checks
offline executable dependencies for UE4SS.dll, runs C++ and Rust layout probes,
then builds the experimental C++ DLL and checks start_mod/uninstall_mod exports.
The build directory is build/native-host; parallelism is limited to two build jobs.
A JSON result identifies the DLL and its SHA-256. The flag -LayoutOnly stops
before the host build; -PreflightOnly performs dependency checks only.
If any stage fails, stop and provide the first compiler/linker diagnostic.
No game file is written or replaced. No dependency binaries are installed into
the game. A host compilation PASS does not establish live native game ABI.
The exact compiler/runtime of the installed UE4SS DLL must still be verified;
a matching source commit alone is not sufficient evidence.

## 3. Runtime gate

Do not install the DLL before reviewing compilation output and runtime
compatibility. The F10 comparison requires a new matching host identity
function (SDK build and source revision), but that identity is self-reported,
not a cryptographic check of the loaded UE4SS DLL. F10 will SKIP if unavailable.
Use a backed-up local save, no hot reload, and exit the game to remove the mod.
The existing PHASE-IV-B.md describes manual mod layout after approval.
The next evidence is the complete build script output, not another F12 capture.
Native host runtime, game object lifetimes and direct Rust transport are pending.

Upstream pinned README:
https://github.com/UE4SS-RE/RE-UE4SS/blob/30afe5fff94a94c2313e220b2002059a080da9a0/README.md


## Layout mismatch investigation

Maintainer reported successful upstream UE4SS compilation/linkage with MSVC
19.51 and exact submodules. The strict generated layout probe then rejected
Movement.size and all five movement offsets (C2607); no native host build
or live ABI validation occurred. Preserve the expected values and snapshots.

    .\tools\native_bridge\build_native_host.ps1 -UE4SSSource $UE4SS -DiagnoseLayout

This separate target reports the 18 expected/observed values and the inherited
component size chain, including the RC wrapper size and first ActorComponent
padding offset. It does not construct or access game objects. An observed
mismatch still returns a failure and blocks host installation. The strict
target retains all static_asserts; no diagnostic result authorizes native use.
The header inheritance chain is a hypothesis to investigate, not a proven cause.

### Diagnostic isolation fix

The maintainer's diagnostic executable compiled but imported UE4SS.dll and was correctly blocked before execution. The diagnostic now emits a fixed scalar record into the `.tkdiag` section of a normal x64 MSVC COFF object. Python 3 reads the section without linking or loading the object. `-DiagnoseLayout` still returns failure for mismatches. The strict probe archive also uses compiled objects without propagating UE4SS linker dependencies to the offline executable. All original checks remain unchanged. No DLL is installed.

### Confirmed missing UObject base and candidate overlay

Maintainer COFF report: RC::Unreal::UObject size/alignment 1/1; WSDK::UObject size/alignment 40/8; UActorComponent 168 vs 208, first padding offset 0 vs 40; every movement property -40 bytes; final movement size 2832 vs 2864; 12 of 18 main checks matched. This identifies the missing generated 0x28 base in ActorComponent, not an incorrect original offset. The separate AActor declaration has the same structural omission. The workspace now generates two candidate headers under build/native-host/sdk-layout-overlay, checks original Git blob hashes, and changes only the base type to WSDK::UObject. Snapshot files remain untouched. Both strict and diagnostic targets and the host use the overlay. The strict gate also checks the movement base chain and player hierarchy sizes. Run -DiagnoseLayout again; the correction must be verified on MSVC before proceeding. Full SDK layout and live ABI remain unvalidated.
