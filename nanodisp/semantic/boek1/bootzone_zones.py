#!/usr/bin/env python3
"""Backward-compatible entry point for the bootzone word proof.

The zone builder used to copy a comparison image into each window.  That
path is removed in R2: windows are zero-filled and only semantic words are
written.  All oracle reads now live in verify_wordproof.py.
"""
from verify_wordproof import main

if __name__ == "__main__":
    raise SystemExit(main())
