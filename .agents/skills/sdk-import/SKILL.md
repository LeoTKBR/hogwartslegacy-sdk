---
name: sdk-import
description: Maintain the local SDK importer, desktop interface and resource safety.
---

# SDK importer

1. Review tools/updater/update_sdk.py and docs/UE4SS-IMPORT.md.
2. Preserve native formats, safe staging, cancellation and the CLI launcher.
3. Bound reads and monitor disk/RAM; under memory pressure throttle or pause without bypassing the minimum reserve. A Python budget is not a game-process cap.
4. Add synthetic tests for changes. Do not run third-party executable files in automation.
5. Keep errors actionable and document any untested Windows behavior.
