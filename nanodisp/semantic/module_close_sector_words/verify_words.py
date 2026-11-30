#!/usr/bin/env python3
"""Oracle-only word-by-word proof for module_close_sector_words windows.

The NanoLang emitter window is already fixed when this script runs.  The
canonical G<zone>-L1 gate cache is used only for comparison, never as a word
source.  A second, independent observation, `besmtool dump` of the read-only
2053 disk, is disassembled with `disbesm6 -a0 -e0` to confirm the zone is an
object module rather than PERSO data.  A dump/gate divergence is reported,
never repaired.  simh is not run.
"""
import hashlib
import json
from pathlib import Path

ROOT = Path('/home/azizz/Yandex.Disk/re-dispak')
ND = ROOT / 'nanodisp'
HERE = ND / 'semantic' / 'module_close_sector_words'
ZONES = ('0570', '0567')


def sha256(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


def words(path):
    data = Path(path).read_bytes()
    if len(data) % 6:
        raise ValueError('%s: not a whole number of 6-byte words' % path)
    return [int.from_bytes(data[i:i + 6], 'big')
            for i in range(0, len(data), 6)]


def main():
    (HERE / 'proof').mkdir(exist_ok=True)
    (HERE / 'differences').mkdir(exist_ok=True)
    rows = []
    for zone in ZONES:
        window = HERE / 'zones' / ('S%s-L1.bin' % zone)
        oracle = ROOT / ('G%s-L1' % zone)
        dump = HERE / 'scratch' / ('dump_%s-L1.bin' % zone)
        disasm = HERE / 'scratch' / ('disbesm6_%s.txt' % zone)
        fields = json.loads((HERE / 'fields' / (zone + '.json')).read_text(
            encoding='utf-8'))
        derived = words(window)
        gold = words(oracle)
        assert len(derived) == len(gold) == 1024
        bad = [i for i, (a, b) in enumerate(zip(gold, derived)) if a != b]
        dump_sha = sha256(dump) if dump.exists() else ''
        text = disasm.read_text(encoding='utf-8', errors='replace') \
            if disasm.exists() else ''
        object_module = ('Code:' in text and 'PERSO' not in text.upper())
        proof = {
            'zone': zone, 'length': 1,
            'window': 'semantic/module_close_sector_words/zones/S%s-L1.bin' % zone,
            'window_sha256': sha256(window),
            'oracle': str(oracle),
            'oracle_sha256': sha256(oracle),
            'besmtool_dump_sha256': dump_sha,
            'dump_equals_oracle': dump_sha == sha256(oracle),
            'disbesm6_object_module': object_module,
            'window_words': len(derived),
            'derived_nonzero_words': fields['derived_nonzero'],
            'owner_modules': sorted({s['module'] for s in fields['sectors']
                                     if s['module'] != '(empty)'}),
            'sectors': {str(s['sector']): {'module': s['module'],
                                          'owner': s['owner'],
                                          'offset': s['offset'],
                                          'words': s.get('words', 0),
                                          'anchor': s.get('entry_anchor', [])}
                        for s in fields['sectors']},
            'matched': len(derived) - len(bad),
            'total': len(derived),
            'mismatches': len(bad),
            'first_mismatches': ['%04o' % i for i in bad[:12]],
            'gate_input': False,
            'simh_started': False,
            'status': 'PROVED' if not bad else 'BLOCKED',
        }
        (HERE / 'proof' / (zone + '.json')).write_text(
            json.dumps(proof, ensure_ascii=False, indent=1) + '\n',
            encoding='utf-8')
        diff = 'index\taddress\towner\tderived\toracle\n' + ''.join(
            '%d\t%04o\t%s\t%016o\t%016o\n' %
            (i, i, fields['words'].get('%04o' % i, {}).get('owner', '-'),
             derived[i], gold[i]) for i in bad)
        (HERE / 'differences' / (zone + '.tsv')).write_text(
            diff, encoding='utf-8')
        rows.append(proof)
        print('PROOF %s %s %d/%d sha=%s' %
              (zone, proof['status'], proof['matched'], proof['total'],
               proof['window_sha256'][:16]))
    summary = {
        'status': 'PASS' if all(r['status'] == 'PROVED' for r in rows)
                  else 'PARTIAL',
        'zones': len(rows),
        'proved': sum(r['status'] == 'PROVED' for r in rows),
        'blocked': sum(r['status'] == 'BLOCKED' for r in rows),
        'words_matched': sum(r['matched'] for r in rows),
        'words_total': sum(r['total'] for r in rows),
        'gate_input_any': False,
        'simh_started': False,
    }
    (HERE / 'SUMMARY.json').write_text(
        json.dumps(summary, ensure_ascii=False, indent=1) + '\n',
        encoding='utf-8')
    print('SUMMARY %s proved=%d blocked=%d words=%d/%d' %
          (summary['status'], summary['proved'], summary['blocked'],
           summary['words_matched'], summary['words_total']))
    return 0 if summary['blocked'] == 0 else 1


if __name__ == '__main__':
    raise SystemExit(main())
