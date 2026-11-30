#!/usr/bin/env python3
"""Oracle-only word proof for apunkt."""
import os, sys
HERE = os.path.dirname(os.path.abspath(__file__))
LIB = os.path.join(os.path.dirname(HERE), "apunkt", "verify_wordproof_lib.py")
import importlib.util
spec = importlib.util.spec_from_file_location("verify_wordproof_lib", LIB)
lib = importlib.util.module_from_spec(spec)
spec.loader.exec_module(lib)
sys.exit(lib.verify("apunkt"))
