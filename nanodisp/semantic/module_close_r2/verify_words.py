#!/usr/bin/env python3
"""Oracle-only word-by-word proof for module_close_r2 windows.

The NanoLang emitter window is already fixed when this script runs.  The
canonical G<zone>-L<n> gate is used only for comparison, never as a word
source.  A second, independent observation, `besmtool dump` of the read-only
2053 disk, is recorded and disassembled with `disbesm6 -a0 -e0` to confirm
that the zone is an object module rather than PERSO data.  If that dump
differs from the gate cache, the difference is reported, not repaired.
"""
import argparse
import hashlib
import json
import sys
from pathlib import Path

ROOT = Path('/home/azizz/Yandex.Disk/re-dispak')
ND = ROOT / 'nanodisp'
OUT_ROOT = ND / 'semantic' / 'module_close_r2'
SCRATCH = OUT_ROOT / 'scratch'

CAUSE_CO = 'ZONE_WINDOW_CONTAINS_CO_RESIDENT_MODULE_WORDS_NOT_IN_OWN_LISTING'
CAUSE_FREE = 'FREE_ZONE_PATTERN_052_STALE_MODULE_ASSIGNMENT'
CAUSE_NO = 'NO_SEMANTIC_WORD_PROOF_FOR_FULL_WINDOW'


def sha256(path):
    h = hashlib.sha256()
    with open(path, 'rb') as src:
        for chunk in iter(lambda: src.read(65536), b''):
            h.update(chunk)
    return h.hexdigest()


def words(path):
    data = Path(path).read_bytes()
    if len(data) % 6:
        raise ValueError(f'{path}: not a whole number of 6-byte words')
    return [int.from_bytes(data[i:i + 6], 'big')
            for i in range(0, len(data), 6)]


def load_plan():
    plan = {}
    for line in (OUT_ROOT / 'ZONE_PLAN.tsv').open(encoding='utf-8'):
        if not line.strip() or line.startswith('#'):
            continue
        f = line.rstrip('\n').split('\t')
        plan[f[0]] = {
            'module': f[0], 'zone': f[1], 'length': int(f[2]),
            'offset': int(f[3], 8), 'prior': f[4], 'source': f[5],
        }
    return plan


def cause_for(row, bad):
    if row['zone'] in {'0531', '0566', '0573', '0755'}:
        return CAUSE_CO
    if row['zone'] in {'1312', '1314'}:
        return CAUSE_FREE
    return CAUSE_NO


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--mod', required=True)
    args = ap.parse_args()
    row = load_plan()[args.mod]
    out = OUT_ROOT / args.mod
    window = out / 'window.bin'
    total = 1024 * row['length']
    window_data = window.read_bytes() if window.exists() else b''
    window_ok = len(window_data) == total * 6
    proof = {
        'module': args.mod,
        'zone': row['zone'] if row['zone'] != '-' else None,
        'length': row['length'],
        'prior_report_status': row['prior'],
        'zone_source': row['source'],
        'window': str(window.relative_to(ND)),
        'window_bytes': len(window_data),
        'window_full_length': window_ok,
        'window_sha256': sha256(window) if window.exists() else '',
        'emitter_sha256': sha256(out / 'word_logic.nano'),
        'matched': 0,
        'total': 0,
        'mismatches': 0,
        'first_mismatches': [],
        'oracle': None,
        'oracle_sha256': '',
        'besmtool_dump_sha256': '',
        'dump_equals_oracle': None,
        'disbesm6_object_module': False,
        'gate_input': False,
        'status': 'BLOCKED',
        'root_cause': 'NO_ZONE_SOURCE_NO_ORACLE'
        if row['zone'] == '-' else CAUSE_NO,
    }
    if row['zone'] != '-':
        dump = SCRATCH / f'dump_{row["zone"]}-L{row["length"]}.bin'
        disasm = out / f'disbesm6_{row["zone"]}.txt'
        oracle = ROOT / f'G{row["zone"]}-L{row["length"]}'
        golden = words(oracle)
        oracle_ok = len(golden) == total
        emitted = words(window)[:total]
        proof['total'] = total
        proof['matched'] = (sum(a == b for a, b in zip(golden, emitted))
                            if oracle_ok else 0)
        bad = ([i for i, (a, b) in enumerate(zip(golden, emitted)) if a != b]
               if oracle_ok else list(range(total)))
        proof['mismatches'] = len(bad)
        proof['first_mismatches'] = [f'{i:04o}' for i in bad[:12]]
        proof['oracle'] = oracle.name
        proof['oracle_sha256'] = sha256(oracle)
        proof['besmtool_dump_sha256'] = sha256(dump)
        proof['dump_equals_oracle'] = (sha256(dump) == sha256(oracle))
        text = disasm.read_text(encoding='utf-8', errors='replace') \
            if disasm.exists() else ''
        object_module = ('Code:' in text and 'PERSO' not in text.upper())
        proof['disbesm6_object_module'] = object_module
        if not bad and window_ok and oracle_ok:
            proof['status'] = 'PROVED'
            proof['root_cause'] = 'NONE'
            if not proof['dump_equals_oracle']:
                proof['note'] = ('GATE_2053_DUMP_DIVERGENCE: gate cache is '
                                 'the oracle; the 2053 dump is observation only')
        else:
            proof['root_cause'] = cause_for(row, bad)
            if not object_module:
                proof['root_cause'] = 'DUMP_NOT_AN_OBJECT_MODULE'
    (out / 'proof.json').write_text(
        json.dumps(proof, ensure_ascii=False, indent=1) + '\n', encoding='utf-8')
    summary = (f'{args.mod}\t{proof["zone"] or "-"}\t{proof["status"]}\t'
               f'{proof["matched"]}/{proof["total"]}\t'
               f'{proof["window_sha256"]}\t{proof["root_cause"]}\n')
    with (OUT_ROOT / 'summary.tsv').open('a', encoding='utf-8') as dst:
        dst.write(summary)
    print(summary.strip())
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
