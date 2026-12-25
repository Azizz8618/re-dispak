#!/usr/bin/env python3
"""Validate per-window proof artifacts for resident module equivalence."""
from __future__ import annotations
import argparse, json, os, sys
from typing import Any

REQ = ["window_id","lines","kind","inputs","outputs","branches","state_before","state_after","model_symbols","tests","gate_results","status"]
KINDS = {"branch","linear","data_decl","mixed"}
STATUSES = {"todo","behavioral","proven","proven_data","data_decl","blocked"}

def load(path: str) -> Any:
    with open(path, "r", encoding="utf-8") as f:
        return json.load(f)

def fail(msg: str) -> None:
    print(f"[FAIL] {msg}")

def ok(msg: str) -> None:
    print(f"[OK] {msg}")

def as_list(v: Any) -> list:
    return v if isinstance(v, list) else []

def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--proof", required=True, help="Path to module window proof json")
    ap.add_argument("--coverage", help="Path to coverage_map_<module>.json")
    args = ap.parse_args()
    proof = load(args.proof)
    windows = proof.get("windows")
    if not isinstance(windows, list):
        print("RESULT: FAIL")
        fail("proof.windows must be a list")
        return 1
    errors = 0
    seen = set()
    proven = 0
    for i, w in enumerate(windows):
        wid = w.get("window_id", f"#%d" % i)
        if wid in seen:
            fail(f"{wid}: duplicate window_id"); errors += 1
        seen.add(wid)
        for k in REQ:
            if k not in w:
                fail(f"{wid}: missing field {k}"); errors += 1
        kind = w.get("kind")
        status = w.get("status")
        if kind not in KINDS:
            fail(f"{wid}: invalid kind {kind!r}"); errors += 1
        if status not in STATUSES:
            fail(f"{wid}: invalid status {status!r}"); errors += 1
        lines = w.get("lines", {})
        lo, hi = lines.get("from"), lines.get("to")
        if not isinstance(lo, int) or not isinstance(hi, int) or lo <= 0 or hi < lo:
            fail(f"{wid}: invalid lines {lines!r}"); errors += 1
        tests = as_list(w.get("tests"))
        syms = as_list(w.get("model_symbols"))
        gates = as_list(w.get("gate_results"))
        branches = as_list(w.get("branches"))
        evidence = w.get("evidence", "")
        if status in {"proven","proven_data"}:
            proven += 1
            if not evidence: fail(f"{wid}: proven requires evidence"); errors += 1
            if not syms: fail(f"{wid}: proven requires model_symbols"); errors += 1
            if not tests: fail(f"{wid}: proven requires tests"); errors += 1
            if not gates: fail(f"{wid}: proven requires gate_results"); errors += 1
            bad_gate = [g for g in gates if not (isinstance(g, dict) and g.get("result") == "PASS")]
            if bad_gate: fail(f"{wid}: proven requires PASS gate_results"); errors += 1
            if not str(w.get("state_before","" )).strip(): fail(f"{wid}: proven requires state_before"); errors += 1
            if not str(w.get("state_after","" )).strip(): fail(f"{wid}: proven requires state_after"); errors += 1
            if kind in {"branch","mixed"}:
                if len(branches) < 2:
                    fail(f"{wid}: branch/mixed proven requires >=2 branches"); errors += 1
                for b in branches:
                    if not isinstance(b, dict) or not b.get("name") or not b.get("outcome"):
                        fail(f"{wid}: branch entry missing name/outcome"); errors += 1
                    if not as_list(b.get("tests")):
                        fail(f"{wid}: branch {b.get('name')!r} missing tests"); errors += 1
            if kind == "data_decl" and status == "proven":
                fail(f"{wid}: data_decl must use proven_data status"); errors += 1
            if kind != "data_decl" and status == "proven_data":
                fail(f"{wid}: non-data_decl must use proven status"); errors += 1
    cov_path = args.coverage
    if cov_path and os.path.exists(cov_path):
        cov = load(cov_path)
        items = cov.get("items", [])
        todo = [it for it in items if it.get("status") == "todo"]
        if todo:
            ok(f"coverage todo items remain: {len(todo)} (module cannot be proven)")
        for w in windows:
            if w.get("status") not in {"proven","proven_data"}:
                continue
            lo = w["lines"]["from"]; hi = w["lines"]["to"]
            inside = [it for it in items if int(it.get("line_from",0))>=lo and int(it.get("line_to",0))<=hi]
            bad = [it for it in inside if it.get("status") == "todo"]
            if bad:
                fail(f"{w.get('window_id')}: covers todo coverage items {bad[:2]}"); errors += 1
    print(f"windows={len(windows)} proven={proven} errors={errors}")
    if errors:
        print("RESULT: FAIL")
        return 1
    print("RESULT: PASS")
    return 0

if __name__ == "__main__":
    raise SystemExit(main())
