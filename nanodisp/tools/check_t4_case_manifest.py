#!/usr/bin/env python3
"""Validate a T4 differential case manifest (per .localdocs/proven_test_system.md).

This checks structure only; it does NOT prove equivalence and does NOT run SIMH/tests.
"""
from __future__ import annotations

import json
import sys
from pathlib import Path

REQUIRED = [
    "id",
    "point_id",
    "module",
    "line_from",
    "line_to",
    "point_type",
    "pre",
    "stimulus",
    "expected_path",
    "expected_state",
    "oracle_kind",
    "source",
]
POINT_TYPES = {"entry", "branch", "error", "state"}
ORACLE_KINDS = {"path", "state", "error", "trace"}


def fail(msg: str) -> None:
    print(f"ERROR: {msg}")
    raise SystemExit(2)


def main(argv: list[str]) -> int:
    if len(argv) != 2:
        print("Usage: check_t4_case_manifest.py <case.json>")
        return 2
    p = Path(argv[1])
    data = json.loads(p.read_text(encoding="utf-8"))
    for k in REQUIRED:
        if k not in data:
            fail(f"missing required field: {k}")
    if data["point_type"] not in POINT_TYPES:
        fail(f"invalid point_type: {data['point_type']}")
    if not isinstance(data["line_from"], int) or not isinstance(data["line_to"], int):
        fail("line_from/line_to must be int")
    if data["line_from"] > data["line_to"]:
        fail("line_from > line_to")
    oracle = data["oracle_kind"]
    kinds = oracle if isinstance(oracle, list) else [oracle]
    bad = [k for k in kinds if k not in ORACLE_KINDS]
    if bad:
        fail(f"invalid oracle_kind: {bad}")
    source = str(data["source"])
    if "L" not in source:
        fail("source must contain L-anchor(s)")
    # Minimal completeness hints (not a proof).
    print("OK: manifest structure valid")
    print(f"id={data['id']}")
    print(f"point={data['point_id']} {data['module']} L{data['line_from']}-L{data['line_to']} type={data['point_type']}")
    print("NOTE: structural validation only; T4 equivalence requires reference+model evidence with no diff.")
    return 0


if __name__ == "__main__":
    raise SystemExit(main(sys.argv))
