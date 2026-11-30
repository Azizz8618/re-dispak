#!/usr/bin/env python3
"""Generate the module-close-coresident report from frozen artifacts.

The report maps each of the eight target modules to its co-resident zone,
the owner(s) from rukava.be/rvs.src, the verdict and the SHA of the evidence.
Derived zones are PROVED only on 1024/1024 word equality against the oracle
opened after the emitter window was fixed.  Already-PROVED zones are only
confirmed by their PROVENANCE.tsv link and owner attribution, never redone.
"""
import hashlib
import json
from pathlib import Path

ROOT = Path('/home/azizz/Yandex.Disk/re-dispak')
ND = ROOT / 'nanodisp'
HERE = ND / 'semantic' / 'module_close_coresident'
REPORT = ND / 'tests' / 'results' / 'module-close-coresident' / 'REPORT.md'


def sha(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


def main():
    proofs = {z: json.loads((HERE / 'proof' / (z + '.json')).read_text(
        encoding='utf-8')) for z in ('0566', '0573')}
    confirmed = []
    for line in (HERE / 'CONFIRMED.tsv').open(encoding='utf-8'):
        if not line.strip() or line.startswith('#'):
            continue
        confirmed.append(line.rstrip('\n').split('\t'))
    out = []
    out.append('# Module close: co-resident zones (io, kch, khlam, kz, nerot, nrot, prik2, prik3)')
    out.append('')
    out.append('Only `nanodisp/semantic/module_close_coresident/**`, this report and')
    out.append('`nanodisp/tests/module_close_coresident_scenario.nano` were written.')
    out.append('Disks, build/**, .be, rvs.src, simh/tmux, MANIFEST and other waves are untouched.')
    out.append('Gate/etalon bytes are opened by `verify_words.py` only after the emitter')
    out.append('window is fixed; no gate word is a source of any emitted value.')
    out.append('')
    out.append('## 1. module -> zone -> owner -> status -> SHA')
    out.append('')
    out.append('| module | zone (logical/raw) | owner(s) from source | status | evidence SHA-256 | path:line |')
    out.append('|---|---|---|---|---|---|')
    # derived modules
    derived_map = [
        ('nerot', '0566', '0572', 'НЕРОТ/СПЭ66/ПРИСКВ/ПУСТО'),
        ('nrot', '0573', '0577', 'НРОТ/СПОЭ67/КЧ/КЗ'),
        ('kch', '0573', '0577', 'НРОТ/СПОЭ67/КЧ/КЗ'),
        ('kz', '0573', '0577', 'НРОТ/СПОЭ67/КЧ/КЗ'),
    ]
    for mod, zone, raw, owner in derived_map:
        p = proofs[zone]
        st = ('PROVED' if p['status'] == 'PROVED' and
              p['matched'] == 1024 else 'BLOCKED')
        out.append('| `%s` | %s / %s | %s | %s (%d/%d words) | `%s` | `rukava.be:%s`; `rvs.src:%s`; `semantic/module_close_coresident/proof/%s.json` |' %
                   (mod, zone, raw, owner, st, p['matched'], p['total'],
                    p['window_sha256'],
                    '2727' if zone == '0566' else '2732-2733',
                    '48' if mod == 'nerot' else ('62' if mod == 'nrot'
                      else ('64' if mod == 'kch' else '65')), zone))
    # confirmed modules
    for f in confirmed:
        mod, zone, logical, raw, owner, pline, status, wsha, note = f
        out.append('| `%s` | %s / %s | %s | PROVED (confirmed, %s) | `%s` | `%s`; `rukava.be:%s` |' %
                   (mod, zone, raw, owner, status, wsha, pline,
                    '2663' if mod == 'io' else
                    ('2830' if mod == 'khlam' else '2695-2696')))
    out.append('')
    out.append('## 2. Derived windows (oracle opened after the window was fixed)')
    out.append('')
    for zone, p in sorted(proofs.items()):
        out.append('- zone `%s`: window `semantic/module_close_coresident/zones/S%s-L1.bin`'
                   ' SHA `%s`; oracle `G%s-L1` SHA `%s`; besmtool dump SHA `%s`;'
                   ' dump==oracle `%s`; %d/%d words; owner modules %s; status `%s`.' %
                   (zone, zone, p['window_sha256'], zone, p['oracle_sha256'],
                    p['besmtool_dump_sha256'], p['dump_equals_oracle'],
                    p['matched'], p['total'], ', '.join(p['owner_modules']),
                    p['status']))
    out.append('')
    out.append('## 3. Already-PROVED zones: link and owner attribution only')
    out.append('')
    for f in confirmed:
        mod, zone, logical, raw, owner, pline, status, wsha, note = f
        out.append('- `%s`: `%s` %s, window SHA `%s`; owner attribution: %s.' %
                   (mod, pline, status, wsha, note))
    out.append('')
    out.append('## 4. Method')
    out.append('')
    out.append('Segments are listed in `semantic/module_close_coresident/ZONE_PLAN.tsv`.')
    out.append('Each non-zero word is emitted from an owner\'s own printed `.lst` field')
    out.append('resolved by symbol/link through that owner\'s `.be.tab` and `rvs.src`;')
    out.append('the `owner` is the declaring module, never the slot position.')
    out.append('`semantic/module_close_coresident/fields/symbol_links_*.tsv` records the')
    out.append('owner-qualified resolution (for example `nrot Е48П17 -> КАЧКА.be.tab`,')
    out.append('`nrot ФИЗОБМ -> ВЗУ.be.tab`).  `derive_words.py` freezes the fields and')
    out.append('the NanoLang emitters (full 1024-word window, <=80 columns, shadow')
    out.append('assertions); `verify_words.py` then compares word by word.')
    out.append('`disbesm6 -a0 -e0` on the `besmtool dump` of the read-only 2053 disk')
    out.append('confirms an object module.  simh is not started.')
    out.append('')
    REPORT.parent.mkdir(parents=True, exist_ok=True)
    REPORT.write_text('\n'.join(out) + '\n', encoding='utf-8')
    print('REPORT %s' % REPORT)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
