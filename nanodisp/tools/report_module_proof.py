#!/usr/bin/env python3
"""Report module proof/coverage status."""
from __future__ import annotations
import argparse, json, os
from collections import Counter

def load(path):
    with open(path, 'r', encoding='utf-8') as f:
        return json.load(f)

def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument('--coverage', required=True)
    ap.add_argument('--proof')
    args = ap.parse_args()
    cov = load(args.coverage)
    items = cov.get('items', [])
    total = len(items)
    c = Counter(it.get('status','?') for it in items)
    print(f"module={cov.get('module')} source={cov.get('source_be')} total={total}")
    for k in ['proven','proven_data','behavioral','marker','marker_legacy','marker_near_legacy','data_decl','todo','blocked']:
        if c.get(k):
            print(f"  {k}={c[k]}")
    todo = c.get('todo',0)
    proven = c.get('proven',0) + c.get('proven_data',0)
    print(f"proven_total={proven} todo={todo} module_proven={todo==0 and proven==total and total>0}")
    if args.proof and os.path.exists(args.proof):
        p = load(args.proof)
        ws = p.get('windows', [])
        cs = Counter(w.get('status','?') for w in ws)
        print(f"proof_windows={len(ws)} " + " ".join(f"{k}={v}" for k,v in cs.items()))
    return 0

if __name__ == '__main__':
    raise SystemExit(main())
