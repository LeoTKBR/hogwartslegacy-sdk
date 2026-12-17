#!/usr/bin/env python3
"""Compatibility launcher. Run without arguments to open the desktop UI."""
from pathlib import Path
import runpy

if __name__ == '__main__':
    runpy.run_path(str(Path(__file__).resolve().parent / 'tools' / 'updater' / 'update_sdk.py'), run_name='__main__')
