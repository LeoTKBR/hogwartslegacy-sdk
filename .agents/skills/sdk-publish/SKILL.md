---
name: sdk-publish
description: Organize new Hogwarts Legacy reflection snapshots and verify provenance and file integrity.
---

# Publish SDK snapshots

1. Confirm the reported game build and executable hash from the manifest. Mark build labels as user supplied unless independently verified.
2. Store the complete snapshot at SDK/<build>/ without modifying generated files.
3. Run python tools/verify_snapshot.py SDK/<build>.
4. Update both READMEs and SDK/versions.json. Keep prior builds and legacy data.
5. Clearly distinguish file integrity from runtime and ABI validation. Never generate guessed offsets or claim a verified Rust binding.
