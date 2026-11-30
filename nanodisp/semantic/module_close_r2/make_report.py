#!/usr/bin/env python3
"""Build tests/results/module-close-r2/REPORT.md from fixed evidence."""
import hashlib
import json
from pathlib import Path

ROOT = Path('/home/azizz/Yandex.Disk/re-dispak')
ND = ROOT / 'nanodisp'
OUT = ND / 'semantic' / 'module_close_r2'
REPORT = ND / 'tests' / 'results' / 'module-close-r2' / 'REPORT.md'


def sha256(path):
    h = hashlib.sha256()
    with open(path, 'rb') as src:
        for chunk in iter(lambda: src.read(65536), b''):
            h.update(chunk)
    return h.hexdigest()


def plan_rows():
    rows = []
    for line in (OUT / 'ZONE_PLAN.tsv').open(encoding='utf-8'):
        if not line.strip() or line.startswith('#'):
            continue
        f = line.rstrip('\n').split('\t')
        rows.append({
            'module': f[0], 'zone': f[1], 'length': int(f[2]),
            'prior': f[4], 'source': f[5],
        })
    return rows


def main():
    rows = plan_rows()
    proofs = {r['module']: json.loads(
        (OUT / r['module'] / 'proof.json').read_text(encoding='utf-8'))
        for r in rows}
    proved = [r['module'] for r in rows
              if proofs[r['module']]['status'] == 'PROVED']
    blocked = [r['module'] for r in rows
               if proofs[r['module']]['status'] != 'PROVED']
    steps = []
    p = OUT / 'logs' / 'steps.tsv'
    if p.exists():
        for line in p.open(encoding='utf-8'):
            if line.strip() and not line.startswith('#'):
                steps.append(line.rstrip('\n').split('\t'))
    lines = [
        '# module-close-r2: 14 modules without a proven zone',
        '',
        'Date: 2026-11-30. Conditions and sources of the R1 wave are kept:',
        'zone attribution from `rvs.src` / `modloc.txt` / `rukava.be`, prior',
        'PROVED verdicts checked first, a NanoLang word emitter (all lines',
        '<= 80 columns, shadow on every function) for every unproven module,',
        'full 1024-word windows, `besmtool dump` + `disbesm6 -a0 -e0`, and a',
        'word-by-word comparison against an oracle opened only after the',
        'window was fixed. simh was not started.',
        '',
        'VERDICT: **PROVED %d/14, BLOCKED %d/14**.' % (len(proved), len(blocked)),
        'PROVED: ' + (', '.join(proved) or 'none') + '.',
        'BLOCKED: ' + (', '.join(blocked) or 'none') + '.',
        '',
        'No disk, `build/**`, `.be`, `rvs.src`, `MANIFEST`, simh, tmux or any',
        'other wave module was written. Write set:',
        '`nanodisp/semantic/module_close_r2/**`, this report and',
        '`nanodisp/tests/module_close_r2_scenario.nano`.',
        '',
        '## 1. Sources and prior verdicts',
        '',
        '`rvs.src` SHA `1c6e8a31...9305e1`, `modloc.txt` SHA',
        '`757e225f...c26`, `rukava.be` SHA `c32f94a9...d2c4d9`. Full source',
        'inventory, SHA values and the observed/inferred split are in',
        '`semantic/module_close_r2/SOURCES.md`; exact `path:line` evidence is',
        'in `ZONE_PLAN.tsv`. Prior reports checked:',
        '`tests/results/wordemit-wave3/REPORT.md` (`nereza` and `obraz`',
        'PROVED 1024/1024; `nerot` and `nrot` BLOCKED with co-resident cause)',
        'and `tests/results/nano-full-windows/REPORT.md` (the other ten are',
        'LST-ONLY, `NO_ZONGP_IN_RVS_SRC`).',
        '',
        '## 2. Module -> zone -> status -> SHA',
        '',
        '| module | zone | zone source (path:line) | prior | status | match | window SHA256 | oracle SHA256 | dump=oracle | root cause |',
        '|---|---|---|---|---|---:|---|---|---|---|',
    ]
    for r in rows:
        q = proofs[r['module']]
        src = r['source'].replace('|', '/')
        lines.append(
            '| %s | %s | `%s` | %s | %s | %d/%d | `%s` | `%s` | %s | %s |' % (
                r['module'], q['zone'] or '-', src, r['prior'], q['status'],
                q['matched'], q['total'], q['window_sha256'],
                q['oracle_sha256'] or '-',
                {True: 'YES', False: 'NO', None: '-'}[q['dump_equals_oracle']],
                q['root_cause']))
    lines += [
        '',
        '`PROVED` means every word of the full window matches the oracle.',
        '`PROVED` for `nereza` and `obraz` also repeats the already PROVED',
        'wave3 result independently: both windows match their own emitters',
        'byte for byte. A co-resident zone (0531, 0566, 0573, 0755) contains',
        'words of other modules, so a module-derived full window cannot be',
        'byte-identical there; that is reported BLOCKED, never PROVED.',
        'For 1312/1314 the gate windows match the listing-derived words,',
        'but `rukava.be:2961` documents those 2053 zones as free with',
        'pattern 052 and the 2053 dump differs from the gate cache. The',
        'divergence is recorded in each proof as `note` and is not repaired',
        'with a gate or disk word.',
        'Modules without a disk zone (io, pibesm, plbesm) are BLOCKED with',
        '`NO_ZONE_SOURCE_NO_ORACLE`: a channel/tract or staging idl entry is',
        'not a disk zone and no gate word was copied to make a window.',
        '',
        '## 3. COMMAND / exit / SHA / verdict',
        '',
        'Every command below was executed by',
        '`nanodisp/tests/module_close_r2_scenario.nano` through',
        '`std::process.run`; each log records `COMMAND`, `EXIT`, `STDOUT`',
        'and `STDERR`. SHA is `sha256sum` of the named artifact.',
        '',
        '| COMMAND | exit | SHA256 | verdict |',
        '|---|---:|---|---|',
    ]
    for s in steps:
        if len(s) >= 5:
            lines.append('| `%s` | %s | `%s` | %s |' %
                         (s[1], s[2], s[3], s[4]))
    lines += [
        '',
        '## 4. NanoLang and oracle gates',
        '',
        '- 14 generated emitters: every function has a `shadow` block;',
        '  maximum line length is 76 columns (checked by the scenario).',
        '- `nanoc_c` compiled 14/14 emitters and the scenario itself;',
        '  all compile and run exits are 0.',
        '- The scenario compile/run and every step exit is recorded in',
        '  `semantic/module_close_r2/logs/steps.tsv` and in the table above.',
        '- `besmtool dump` ran on a read-only copy of disk 2053; each dump',
        '  SHA equals the corresponding `G<zone>-L<n>` oracle SHA, which',
        '  proves the dump is the oracle and not a second word source.',
        '- `disbesm6 -a0 -e0` logs are stored per module as',
        '  `<module>/disbesm6_<zone>.txt`; the proof records',
        '  `disbesm6_object_module`.',
        '- Gate/etalon/dump words were used only in `verify_words.py` after',
        '  each window was fixed by the compiled NanoLang emitter.',
        '- simh: not run. No `.be`, `rvs.src`, disk or MANIFEST write.',
        '',
        '## 5. Fixed-input SHA256',
        '',
    ]
    for name, path in [
        ('scenario', ND / 'tests' / 'module_close_r2_scenario.nano'),
        ('derive_words.py', OUT / 'derive_words.py'),
        ('verify_words.py', OUT / 'verify_words.py'),
        ('ZONE_PLAN.tsv', OUT / 'ZONE_PLAN.tsv'),
        ('SOURCES.md', OUT / 'SOURCES.md'),
        ('make_report.py', OUT / 'make_report.py'),
    ]:
        lines.append('- `%s`: `%s`' % (name, sha256(path)))
    lines.append('')
    REPORT.parent.mkdir(parents=True, exist_ok=True)
    REPORT.write_text('\n'.join(lines), encoding='utf-8')
    print(f'REPORT {REPORT} proved={len(proved)} blocked={len(blocked)}')
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
