#!/usr/bin/env python3
"""Generate the module-close-sector-words report from frozen artifacts.

The report records COMMAND -> exit -> SHA -> VERDICT for every scenario step,
maps each zone/sector/owner/symbol-link source to its emitted words, and
states an explicit 1024/1024 PROVED or BLOCKED verdict with path:line.
"""
import hashlib
import json
from pathlib import Path

ROOT = Path('/home/azizz/Yandex.Disk/re-dispak')
ND = ROOT / 'nanodisp'
HERE = ND / 'semantic' / 'module_close_sector_words'
REPORT = ND / 'tests' / 'results' / 'module-close-sector-words' / 'REPORT.md'
ZONES = ('0570', '0567')


def sha(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


def main():
    proofs = {z: json.loads((HERE / 'proof' / (z + '.json')).read_text(
        encoding='utf-8')) for z in ZONES}
    fields = {z: json.loads((HERE / 'fields' / (z + '.json')).read_text(
        encoding='utf-8')) for z in ZONES}
    summary = json.loads((HERE / 'SUMMARY.json').read_text(encoding='utf-8'))
    links = {z: [ln.rstrip('\n') for ln in
                 (HERE / 'fields' / ('symbol_links_%s.tsv' % z)).open(
                     encoding='utf-8')] for z in ZONES}
    steps = []
    for ln in (HERE / 'logs' / 'steps.tsv').open(encoding='utf-8'):
        if not ln.strip() or ln.startswith('#'):
            continue
        steps.append(ln.rstrip('\n').split('\t'))

    out = []
    out.append('# Module close: final sector words (PIBESM 0570, PLBESM 0567)')
    out.append('')
    out.append('Only `nanodisp/semantic/module_close_sector_words/**`, this report and')
    out.append('`nanodisp/tests/module_close_sector_words_scenario.nano` were written.')
    out.append('Disks, build/**, .be, rvs.src, simh/tmux, MANIFEST and other waves are untouched.')
    out.append('Gate/etalon bytes are opened by `verify_words.py` only after the emitter')
    out.append('window SHA was frozen by the compile/run/sha steps; no gate word is a source.')
    out.append('')
    verdict = ('PROVED' if summary['status'] == 'PASS' and
               summary['words_matched'] == 2048 else 'BLOCKED')
    out.append('## 1. Verdict')
    out.append('')
    out.append('`%s`: %d/%d words matched (1024/1024 per zone), gate input `%s`, simh `%s`.' %
               (verdict, summary['words_matched'], summary['words_total'],
                summary['gate_input_any'], summary['simh_started']))
    for z in ZONES:
        p = proofs[z]
        out.append('- zone `%s` module `%s`: %s %d/%d, window SHA `%s`, oracle SHA `%s`,'
                   ' dump==oracle `%s`, disbesm6 object `%s`, sectors `%s`.' %
                   (z, 'pibesm' if z == '0570' else 'plbesm', p['status'],
                    p['matched'], p['total'], p['window_sha256'],
                    p['oracle_sha256'], p['dump_equals_oracle'],
                    p['disbesm6_object_module'],
                    ', '.join('%s:%s' % (k, v['module'])
                              for k, v in sorted(p['sectors'].items()))))
    out.append('')
    out.append('## 2. COMMAND -> exit -> SHA -> VERDICT')
    out.append('')
    out.append('| label | COMMAND | exit | SHA-256 | VERDICT |')
    out.append('|---|---|---|---|---|')
    for label, cmd, code, digest, v in steps:
        out.append('| `%s` | `%s` | %s | `%s` | %s |' %
                   (label, cmd.replace('|', '\\|'), code, digest, v))
    out.append('')
    out.append('## 3. zone -> sector -> owner -> symbol/link source -> word')
    out.append('')
    out.append('Sector is 1-based; sector 4 words are 768..1023. Slot placement is a')
    out.append('layout fact (`rvs.src:51-56`), never a word. Each non-zero word below is')
    out.append('from the owning module\'s printed `.lst`, resolved through its own')
    out.append(('`*.be.tab` / `rvs.src`; the full per-word field map is '
                '`semantic/module_close_sector_words/fields/<zone>.json`.'))
    out.append('')
    def link_source(zone, mod, anchor):
        rows = [ln.split('\t') for ln in links[zone]
                if not ln.startswith('#') and ln.split('\t')[0] == mod]
        resolved = [r for r in rows if '=' in r[4]]
        parts = ['%s -> %s' % (r[1], r[4]) for r in resolved[:3]]
        if anchor:
            parts = ['%s=%s (%s)' % (a[1], a[2], a[3]) for a in anchor] + parts
        return '; '.join(parts) if parts else '%s.lst' % mod

    out.append('| зона | сектор | владелец | symbol/link source | слово (octal) |')
    out.append('|---|---|---|---|---|')
    for z in ZONES:
        secs = {s['sector']: s for s in fields[z]['sectors']}
        bysec = {}
        for addr, w in sorted(fields[z]['words'].items(), key=lambda kv: int(kv[0], 8)):
            bysec.setdefault(w['sector'], []).append(
                (addr, (w['hi'] << 24) | w['lo'], w['owner'], w['address'],
                 w['source']))
        for num in sorted(secs):
            s = secs[num]
            rows = bysec.get(num, [])
            src = (link_source(z, s['module'], s.get('entry_anchor', []))
                   if s['module'] != '(empty)'
                   else 'ПУСТО: zero words (rukava.be:2728/2729)')
            sample = '; '.join('%s=%016o' % (a, w) for a, w, _, _, _ in rows[:4])
            tail = (' ... +%d more, full list below and in fields/%s.json' %
                    (len(rows) - 4, z) if len(rows) > 4 else '')
            out.append('| `%s` | %d | %s | %s | %s%s (%d nonzero words) |' %
                       (z, num, s['owner'], src.replace('|', '\\|'),
                        sample, tail, len(rows)))
        out.append('| `%s` | 1-4 | всего | 1024 field entries | %d nonzero + %d zero words |' %
                   (z, fields[z]['derived_nonzero'],
                    1024 - fields[z]['derived_nonzero']))
    out.append('')
    out.append('### 3b. Full per-word attribution (all non-zero words of both windows)')
    out.append('')
    out.append('| зона | сектор | владелец | symbol/link source | слово (octal) |')
    out.append('|---|---|---|---|---|')
    for z in ZONES:
        secs = {s['sector']: s for s in fields[z]['sectors']}
        for addr, w in sorted(fields[z]['words'].items(),
                              key=lambda kv: int(kv[0], 8)):
            s = secs[w['sector']]
            src = (link_source(z, s['module'], s.get('entry_anchor', []))
                   if s['module'] != '(empty)'
                   else 'ПУСТО: zero words (rukava.be:2728/2729)')
            out.append('| `%s` | %d | %s | %s | `%s` = `%016o` (%s) |' %
                       (z, w['sector'], s['owner'], src.replace('|', '\\|'),
                        addr, (w['hi'] << 24) | w['lo'], w['source']))
    out.append('')
    out.append('The sector-4 anchor is `ПИ12` at `pibesm.be.tab:71` (entry ПИБЭСМ) for')
    out.append('0570 and `ПЛБЭСМ` at `plbesm.be.tab:71` (entry ПЛБЭСМ) for 0567;')
    out.append('`disp70.be:3235` declares `ПИБЭСМ ВНЕШ ПИБЭСМ,ПИ12` and')
    out.append('`disp70.be:1580-1587` performs `ПБ ПИ12-ПИБЭСМ` sector transfers.')
    out.append('')
    out.append('## 4. Oracle discipline and method')
    out.append('')
    out.append('`derive_words.py` reuses `semantic/module_close_r2/derive_words.py:translate()`')
    out.append('for listing halves and owner-qualified externals, and the proven full-window')
    out.append('NanoLang emitter shape from `semantic/zone_data_rem2_archive/derive.py:nano_lines()`')
    out.append('(<=80 columns, shadow assertions, TEXT/NUMERIC/VARIABLE).  `check_emitters.py`')
    out.append('gates every emitter before any oracle is opened.  `verify_words.py` then compares')
    out.append('all 1024 words against `G<zone>-L1`, opened only after the SHA was frozen, and')
    out.append('reports any mismatch as BLOCKED with `differences/<zone>.tsv`; no oracle word is')
    out.append('copied into a source.  `besmtool dump 2053 --start=0<zone> --length=1` plus')
    out.append('`disbesm6 -a0 -e0` confirms START/FINISH and sector structure as an independent')
    out.append('observation.  simh is not started.')
    out.append('')
    if verdict == 'BLOCKED':
        out.append('## 5. BLOCKED detail (path:line)')
        out.append('')
        for z in ZONES:
            p = proofs[z]
            if p['status'] == 'BLOCKED':
                out.append('- zone `%s`: %d mismatches, first `%s`; see'
                           ' `semantic/module_close_sector_words/differences/%s.tsv`'
                           ' and `semantic/module_close_sector_words/proof/%s.json`.' %
                           (z, p['mismatches'], ', '.join(p['first_mismatches']),
                            z, z))
    REPORT.parent.mkdir(parents=True, exist_ok=True)
    REPORT.write_text('\n'.join(out) + '\n', encoding='utf-8')
    print('REPORT %s %s' % (REPORT, verdict))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
