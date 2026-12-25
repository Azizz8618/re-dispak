#!/usr/bin/env python3
"""Generate window-proof skeleton from coverage map (no auto-proven for behavioral)."""
from __future__ import annotations
import argparse, json, os

def load(p):
    with open(p,'r',encoding='utf-8') as f: return json.load(f)

def main():
    ap=argparse.ArgumentParser()
    ap.add_argument('--coverage',required=True)
    ap.add_argument('--out',required=True)
    ap.add_argument('--module')
    args=ap.parse_args()
    cov=load(args.coverage)
    mod=args.module or cov.get('module') or os.path.basename(args.coverage).replace('coverage_map_','').replace('.json','')
    src=cov.get('source_be',f'{mod}.be')
    windows=[]
    for i,it in enumerate(cov.get('items',[]),1):
        ev=(it.get('evidence') or '')
        kind='data_decl' if it.get('point_type') in ('decl','data','const') or 'data-only' in ev.lower() or 'no executable control-flow logic' in ev.lower() else ('branch' if it.get('point_type')=='branch' else 'linear')
        base=it.get('status','todo')
        if kind=='data_decl':
            status = 'data_decl'  # not auto-proven_data; requires explicit evidence fill
        elif base in ('behavioral','marker','marker_legacy','marker_near_legacy'):
            status = 'behavioral'  # not auto-proven; requires window proof closure
        else:
            status = base
        tests=[it.get('test_name')] if it.get('test_name') and it.get('test_name') not in ('N/A','N/A:data-only') else []
        gates=[]
        windows.append({
            'window_id': f"{mod}.L{it.get('line_from')}-L{it.get('line_to')}.{(it.get('region_label') or 'win')}",
            'lines': {'from': it.get('line_from'), 'to': it.get('line_to')},
            'kind': kind,
            'inputs': [],
            'outputs': [],
            'branches': ([] if kind!='branch' else [{'name':'path_a','outcome':'TBD','tests':tests},{'name':'path_b','outcome':'TBD','tests':tests}]),
            'state_before': 'TBD' if status not in ('proven_data','data_decl') else 'N/A (data/decl)',
            'state_after': 'TBD' if status not in ('proven_data','data_decl') else 'N/A (data/decl)',
            'model_symbols': [],
            'tests': tests,
            'gate_results': gates,
            'evidence': ev,
            'status': status,
        })
    out={'module':mod,'source_be':src,'schema':'window-proof-v1','generated':'2026-12-25','windows':windows}
    os.makedirs(os.path.dirname(args.out), exist_ok=True)
    with open(args.out,'w',encoding='utf-8') as f: json.dump(out,f,ensure_ascii=False,indent=2)
    print('windows',len(windows),'out',args.out)

if __name__=='__main__':
    main()
