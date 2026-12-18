# SDK structural audit / Auditoria estrutural

The local COFF diagnostic for build 2206568 measured RC::Unreal::UObject as
1 byte and WSDK::UObject as 40 bytes. ActorComponent and its movement descendants
were missing 40 bytes in their compiled property offsets. This is evidence of
a generated C++ inheritance problem, not proof of missing game content.

## Stage 1 — read-only inventory and metadata audit

From the repository root, with Python 3.10+:

    py -3 tools/verify_snapshot.py SDK/2206568
    py -3 tools/audit_sdk.py --snapshot SDK/2206568 --report build/sdk-audit/audit-2206568.json

The second command checks the manifest hashes of all listed CXX and native
.hpp headers, then scans recognized type declarations, size/alignment metadata,
base-size relationships, native assertions, and uniquely matched CXX/native
property offsets. It inventories direct RC UObject base candidates and their
unambiguous generated descendants. It reports unmatched type/property names
and wrapper marker counts. Findings are candidates for review, not necessarily
defects. It uses no game process, native DLL, downloads or edits to snapshots.
Reports are exclusive-create; choose a new report name for another run.

Share the console summary and JSON report. FINDINGS is expected; successful
execution is not a layout PASS. A nonzero exit indicates an execution/integrity
failure. The report includes parser coverage and bounded findings.
The JMAP and other non-header artifacts are handled by verify_snapshot.py,
not the structural scanner. Unmatched names may represent aliases, generator
differences, or unsupported syntax rather than absent game data.

## Remaining stages

1. Review root candidates, uncertain matches and metadata differences.
2. Plan bounded compiler probes for representative branches and eventually
   all supported generated types, recording actual sizes/alignments/offsets.
   Keep original and candidate overlay results separate.
3. Audit property widths, overlapping storage (including bitfields), function
   parameter/return layouts and reflected function coverage; do not infer
   signatures from names or wrapper counts.
4. Verify critical runtime structures against the pinned executable and
   UE4SS revision using read-only tests. Do not authorize host installation
   from this textual audit alone.

The initial two-header overlay remains experimental and is not a general SDK
fix. Never change a snapshot or relax strict checks to force agreement.

## Report schema 2 — parser coverage corrections

The first maintainer report verified 22,147 files and scanned 22,142 headers. It identified 1,126 direct root candidates and 10,749 potentially affected names, not compiler-confirmed defects. Review of exact headers found that packed declarations (e.g. UAnimInstance) were missed, CXX unsanitized Blueprint property names caused the three reported offset differences, and CR_Biped illustrates CXX unaligned size versus native aligned size. Schema 2 handles pack directives, preserves unresolved property declarations instead of guessing, and separates unaligned size agreement and possible tail-padding reuse from other findings. Counts from schema 1 are not final. Re-run into a new file; the original report remains evidence. No new inheritance overlay changes are authorized by this text audit.

## Comparative compiler sample

The maintainer's v2 report found 59,592 matching compared offsets, 1,130 candidate direct roots and 11,328 potentially affected names. Two original sizeof assertions differ from the aligned header comments (CameraStackSecondaryTargetGetterBlend 168/176 and Mercuna3DMovementComponent 520/528). The comparison below compiles two observation-only COFF objects with the original headers and a separate pinned nine-root trial overlay, respectively. It reports 31 scalar observations, preserves the two conflicting assertions, and never runs or installs a native executable. The normal host overlay remains two headers.

    .\tools\native_bridge\build_native_host.ps1 -UE4SSSource $UE4SS -CompareRoots

Share the timestamped build/sdk-audit/roots-*.json or the first compiler error. The sample is not a full audit or authorization to expand the host overlay.

## Bounded root batches

Maintainer's first MSVC comparative sample compiled both objects: 21 original and 4 candidate header-reference mismatches (31 measurements). The remaining 2 RC wrapper observations are expected to remain distinct from game-object storage; the other 2 candidate sizes (168 and 520) match the original asserts rather than aligned header comments. This is evidence for the nine-root trial, not authorization for the complete SDK. To expand, use the existing local schema-2 audit:

    .\tools\native_bridge\build_native_host.ps1 -UE4SSSource $UE4SS -CompareRootBatch -RootBatchStart 0 -RootBatchCount 8

This excludes the nine previously sampled roots and orders remaining candidates by descendant count. Each batch verifies selected source bytes and original assertions against the manifest, builds a content-addressed isolated overlay, and compiles original/candidate COFF objects, comparing sizes, alignments and supported asserted offsets. Reports are timestamped under build/sdk-audit/root-batch-*.json. Use next_start for the next batch after review; compilation failure is a blocker, not an automatic pass. Reduce count to 1 to isolate a compiler error. No runtime or host installation is performed. This measures selected root types, not all descendants or function signatures. The default host overlay remains unchanged.
