# Hogwarts Legacy SDK

[Português (Brasil)](README.pt-BR.md) | [Updater guide](docs/UE4SS-IMPORT.md)

Versioned reflection snapshots for local Hogwarts Legacy mod development and the [TK Framework](https://github.com/LeoTKBR/tk-framework).

## Current SDK

| Field | Value |
| --- | --- |
| Game build | **2206568** (reported by the maintainer) |
| Extraction | UE4SS 4.0.0, Windows / Epic Games |
| Headers | 2,849 CXX .hpp files |
| Object dump | 3 text chunks |
| Executable SHA-256 | `c810361c0683eb8214e891aa582406aed8d1fe5a5fa1780063f04b431d83c9b1` |
| Runtime / ABI verification | Not completed |
| JMAP / native generated SDK | Included; JMAP stored as RAR |

Browse [SDK/2206568](SDK/2206568). The original manifest is retained; the build label is supplied by the maintainer, not independently derived from the executable. The native header format is not a drop-in replacement for the legacy SDK.

## Repository layout

- `SDK/2206568/` — immutable native-format snapshot and manifest.
- `SDK/legacy/` — original headers and name/object dumps, build unknown.
- `tools/updater/` — Python importer and resource-aware desktop GUI.
- `tools/vendor/ue4ss-4.0.0/` — maintainer-provided UE4SS distribution; verify it against upstream before use.
- `docs/` — usage and validation guidance.
- `AGENTS.md`, `.agents/skills/` — contributor and coding-agent instructions.
- `.github/workflows/` — offline tests and snapshot integrity checks.

## Quick start (Windows)

Install Python 3.10+ with Tkinter. With a trusted UE4SS installation, load a save and run Ctrl+J and Ctrl+H separately. Wait for each dump to complete, then close the game. In this repository:

```powershell
py -3 .\update_sdk.py
```

Choose the installed ue4ss directory, enter the game build if known and import. The dark desktop UI checks required files, monitors memory, throttles I/O and can pause under RAM pressure. It creates a separate snapshot, never overwrites a published SDK. Use `--help` for CLI options.

Verify the published snapshot (file integrity only):

```powershell
py -3 .\tools\verify_snapshot.py .\SDK\2206568
```

## Safety and compatibility

The updater is an offline importer; it does not inject code, install DLLs, launch dumpers automatically from the GUI or enforce a memory cap on the game. Resource limits are cooperative. Leave forced asset loading disabled. Never use unverified offsets as production FFI or addresses across builds.

The legacy data remains available for comparison, not ABI guarantees. Existing consumers must update paths to SDK/legacy/src or pin the earlier commit. Third-party binaries retain their upstream licensing; the repository's existing LICENSE.md is preserved. Game data and trademarks remain their respective owners' property.

### Desktop experience

The updater now has Overview, Import, Validation, Activity and Settings tabs, instant PT-BR / EN-US switching, dark/light themes and contextual hover/focus tooltips. Overview checks file presence; Validation checks the snapshot manifest using SHA-256 and size. Use Open UE4SS / SDK Generator to reach the native UI, then generate the dumps manually. The importer does not perform runtime/ABI validation or generate dumps itself.

### Compressed JMAP and local runtime smoke test

The original manifest remains authoritative. The verifier streams the single JMAP member from its sibling RAR via libarchive (`tar.exe` on Windows, `bsdtar` on Linux), checks decompressed size and SHA-256, and does not unpack by default. Use `--extract-jmap-to` to materialize a verified JMAP outside the snapshot. Run `py -3 .\tools\runtime_test.py` for static CXX/native agreement, and see [local smoke test](docs/RUNTIME-TEST.md) for optional in-game testing. Runtime/ABI validation remains pending.

### Expanded validation (experimental)

The maintainer reported a successful local two-offset smoke test, reversible write and restoration. Full ABI validation remains pending. See [TKSDKValidator](docs/SDK-VALIDATOR.md) for read-only tests, JSON reports and offline C++/Rust probes. The new tests still require local execution.

Phase I: maintainer reported 14 PASS, 0 FAIL, 5 SKIP on 2026-12-17. Phase II adds attribute, transform and container probes and expands offline C++/Rust mathematical layout checks; local execution remains pending. Maximum health and actual object invalidation are not validated.

Phase II: maintainer-reported 20 PASS, 0 FAIL, 2 SKIP. Phase III: 26 cases, bounded monitor and offline C/Rust contract. See [guide](docs/SDK-VALIDATOR.md). Phase III game execution and native game ABI remain pending.

Phase III: maintainer-reported 24 PASS, 0 FAIL, 2 SKIP and monitor 20/20. Phase IV: F12 reflected capture, Rust reader with C ABI, and experimental C++ adapter. See [Phase IV guide](tools/native_bridge/PHASE-IV.md). Native game ABI and phase-IV execution remain pending.

Phase IV-B: seven maintainer-reported captures, Rust/C++ replay and test script, experimental UE4SS host with optional F10 comparison. See [guide](tools/native_bridge/PHASE-IV-B.md). Native host compilation and execution remain pending.

Phase IV-B: portable bridge passed on reported Windows environment (C++ 1/1, Rust 11/11, original game log consumed). Phase IV-C: [pinned native host build](tools/native_bridge/PHASE-IV-C.md), no auto-installation. Live game ABI remains pending.

Phase IV-C: maintainer reports successful UE4SS compilation; six strict movement layout assertions failed. `-DiagnoseLayout` reports actual differences without authorizing host installation. See [diagnostics](tools/native_bridge/PHASE-IV-C.md#layout-mismatch-investigation).

IV-C diagnostic: compiled scalar values are read from the COFF object without loading UE4SS.dll. Strict validation remains blocking.

Phase IV-C: COFF diagnostics confirmed missing 0x28 UObject base in the movement chain. A two-header candidate overlay is generated outside the snapshot; MSVC verification and live ABI remain pending.

Read-only structural audit: [guide](docs/SDK-AUDIT.md). Header inventory and metadata comparison, not ABI validation.

Structural audit v2 handles packed headers, unresolved Blueprint names and aligned/unaligned size distinctions. Findings are candidates, not confirmed ABI failures.

IV-C audit: `-CompareRoots` compares a sample of original headers against an isolated trial overlay via COFF; no installation approval.

IV-C audit: `-CompareRootBatch` measures isolated inheritance candidate batches against original assertions without changing the SDK or installing the host.
