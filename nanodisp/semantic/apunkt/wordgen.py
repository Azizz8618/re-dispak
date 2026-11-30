#!/usr/bin/env python3
"""Generate the apunkt word-emitting NanoLang path from canonical sources."""
import importlib.util, os, sys
HERE = os.path.dirname(os.path.abspath(__file__))
LIB = os.path.join(os.path.dirname(HERE), "apunkt", "wordgen_lib.py")
spec = importlib.util.spec_from_file_location("wordgen_lib", LIB)
lib = importlib.util.module_from_spec(spec)
spec.loader.exec_module(lib)
sys.exit(lib.generate(["apunkt"]))
