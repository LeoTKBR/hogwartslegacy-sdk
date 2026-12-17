# Agent instructions

- Treat SDK snapshots as immutable inputs. Never hand-edit generated headers, dumps or manifests to make tests pass.
- New builds belong in SDK/<numeric-build>/ with the original manifest, and must have explicit provenance. Never infer runtime/ABI validity from a matching SHA-256.
- Keep legacy and UE4SS formats separate; never fabricate names, offsets, or Rust bindings.
- Maintain the root update_sdk.py launcher. Use Python 3.10+ standard library and single-worker, bounded I/O.
- Preserve cancellation, free-memory and disk reserves; never disable safeguards, modify the game automatically, or run third-party binaries in CI.
- Update English and Brazilian Portuguese README files together. Run python -m unittest discover -s tests and python tools/verify_snapshot.py SDK/2206568 before publishing.
- Read the relevant skill in .agents/skills before changing importer or publishing snapshot.
