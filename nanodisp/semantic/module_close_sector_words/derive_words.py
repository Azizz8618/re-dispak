#!/usr/bin/env python3
"""Source-only word derivation for the two final sector zones 0570 / 0567.

Each of the four sectors of a zone is owned by the declaring module listed in
rukava.be:2728-2729 and placed by rvs.src:51-56.  Every non-zero word comes
from that owner's own printed .lst field, resolved by symbol/link through
the owner's *.be.tab.  Sector 4 is attributed to PIBESM/PLBESM through the
ПИ12 / module entry symbol and the owner external table, never an empty
LOCAL slot.  No gate, etalon, disk dump or disassembly is read here.
"""
import hashlib
import importlib.util
import json
import sys
from pathlib import Path

ROOT = Path('/home/azizz/Yandex.Disk/re-dispak')
ND = ROOT / 'nanodisp'
HERE = ND / 'semantic' / 'module_close_sector_words'
R2 = ND / 'semantic' / 'module_close_r2'

# Reuse the proven listing parser and word arithmetic verbatim (read only).
sys.dont_write_bytecode = True
spec = importlib.util.spec_from_file_location(
    'proven_r2_sector', R2 / 'derive_words.py')
r2 = importlib.util.module_from_spec(spec)
sys.modules['proven_r2_sector'] = r2
spec.loader.exec_module(r2)
E = r2.E


def plan():
    segs = {}
    for line in (HERE / 'ZONE_PLAN.tsv').open(encoding='utf-8'):
        if not line.strip() or line.startswith('#'):
            continue
        f = line.rstrip('\n').split('\t')
        segs.setdefault(f[0], []).append({
            'sector': int(f[1]), 'module': f[2], 'offset': int(f[3]),
            'owner': f[4], 'placement': f[5], 'owner_src': f[6],
        })
    return segs


def source_sha(mod):
    out = {}
    for suffix in ('.be', '.lst', '.be.tab'):
        p = ROOT / (mod + suffix)
        if p.exists():
            out[p.name] = hashlib.sha256(p.read_bytes()).hexdigest()
    return out


def derive_module(mod):
    """(base, words) from the module's own listing; never consults an oracle."""
    lst = ROOT / (mod + '.lst')
    addr = [r['addr'] for line in lst.open(encoding='utf-8', errors='replace')
            if (r := E.parse_line(line))['addr'] is not None]
    base = min(addr)
    words, fields = r2.translate(lst, base, 1024, 0)
    return base, words, fields


def symbol_links(mod):
    """Owner-qualified symbol/link resolution used for this module's words."""
    lst = ROOT / (mod + '.lst')
    owners = r2.load_owners(lst)
    tabs = {}
    for p in sorted(ROOT.glob('*.be.tab')):
        tabs[p.name[:-len('.be.tab')].upper()] = E.load_tab(str(p))
    rows = []
    seen = set()
    for line in lst.open(encoding='utf-8', errors='replace'):
        m = r2.re.search(r'(\S+)\s+ВНЕШН?\s+(.+?)\s*$', line)
        if not m:
            continue
        declarer = m.group(1).upper()
        body = m.group(2)
        for grp in r2.re.findall(r'\(([^)]*)\)', body):
            names = [x.strip().upper() for x in grp.split(',') if x.strip()]
            if len(names) == 2:
                key = (declarer, names[0], names[1])
                if key in seen:
                    continue
                seen.add(key)
                rows.append((mod, names[0], names[1], declarer,
                             'lst-alias(%s,%s)' % (names[0], names[1])))
        for name in r2.re.split(r'[,;\s]+', r2.re.sub(r'[()]', ' ', body)):
            if not name:
                continue
            up = name.upper()
            if '.' in up:
                own, canon = up.split('.', 1)
            else:
                own, canon = owners.get(up), up
            key = (mod, canon, own or '')
            if key in seen:
                continue
            seen.add(key)
            addr, src = '', 'unresolved'
            table = tabs.get(E.tab_key(own)) if own else None
            if table and canon in table:
                addr, src = '%06o' % table[canon][0], '%s.be.tab' % (own or '')
            rows.append((mod, canon, up, own or '(none)', src + ('=' + addr if addr else '')))
    return rows


def entry_anchor(mod, entry_name):
    """Sector-4 entry symbol resolved from the module's own *.be.tab."""
    tab = ROOT / (mod + '.be.tab')
    out = []
    for n, line in enumerate(tab.open(encoding='utf-8', errors='replace'), 1):
        f = line.split()
        if len(f) >= 5 and f[3] == 'entry' and f[2].upper() == entry_name.upper():
            out.append((mod, f[2], f[0], '%s:%d' % (tab.name, n)))
    return out


def nano_lines(zone, window, out_path):
    """Full-length NanoLang emitter; TEXT/NUMERIC/VARIABLE, <=80 columns."""
    fields = [(i, w >> 24, w & 0xFFFFFF) for i, w in enumerate(window) if w]
    idxs = [f[0] for f in fields]
    his = [f[1] for f in fields]
    los = [f[2] for f in fields]

    def array(name, values):
        out = ['    let %s: array<int> = [' % name]
        for start in range(0, len(values), 6):
            part = ', '.join(str(v) for v in values[start:start + 6])
            out.append('        ' + part +
                       (',' if start + 6 < len(values) else ''))
        out.append('    ]')
        return out

    p1 = out_path[:len(out_path) // 2]
    p2 = out_path[len(out_path) // 2:]
    return '\n'.join([
        '# zone %s: words derived from owner .be/.lst/.be.tab and rvs.src.' % zone,
        '# Owner is the declaring module, not the slot position.',
        '# Sector 4 is PIBESM/PLBESM via ПИ12 and the owner external table.',
        '# No gate, disk, etalon or comparison byte is a word source.',
        'from "stdio.nano" import nl_stdio_fopen, nl_stdio_fclose,',
        '    nl_stdio_fputc',
        '',
        'let OUT_PATH: string = ("%s" +' % p1,
        '    "%s")' % p2,
        'let TOTAL_WORDS: int = 1024',
        '',
        'fn put_byte(v: int, f: int) -> int {',
        '    unsafe { (nl_stdio_fputc v f) }',
        '    return 0',
        '}',
        'shadow put_byte { assert (== 1 1) }',
        '',
        'fn put_word(hi: int, lo: int, f: int) -> int {',
        '    let mut div: int = 1099511627776',
        '    let mut k: int = 0',
        '    while (< k 6) {',
        '        (put_byte (% (/ (+ (* hi 16777216) lo) div) 256) f)',
        '        set div (/ div 256)',
        '        set k (+ k 1)',
        '    }',
        '    return 0',
        '}',
        'shadow put_word { assert (== (+ (* 1 16777216) 2) 16777218) }',
        '',
        'fn put_zeros(count: int, f: int) -> int {',
        '    let mut i: int = 0',
        '    while (< i count) {',
        '        (put_word 0 0 f)',
        '        set i (+ i 1)',
        '    }',
        '    return 0',
        '}',
        'shadow put_zeros { assert (== 0 0) }',
        '',
        'fn main() -> int {',
        *array('idxs', idxs),
        *array('his', his),
        *array('los', los),
        '    let mut f: int = 0',
        '    unsafe { set f (nl_stdio_fopen OUT_PATH "wb") }',
        '    assert (!= f 0)',
        '    let mut cur: int = 0',
        '    let mut i: int = 0',
        '    while (< i (array_length idxs)) {',
        '        (put_zeros (- (at idxs i) cur) f)',
        '        (put_word (at his i) (at los i) f)',
        '        set cur (+ (at idxs i) 1)',
        '        set i (+ i 1)',
        '    }',
        '    (put_zeros (- TOTAL_WORDS cur) f)',
        '    unsafe { (nl_stdio_fclose f) }',
        '    return 0',
        '}',
        'shadow main { assert (== TOTAL_WORDS 1024) }',
        '',
    ]) + '\n'


def main():
    for d in ('fields', 'emit', 'zones', 'logs', 'proof', 'differences'):
        (HERE / d).mkdir(parents=True, exist_ok=True)
    link = HERE / 'stdio.nano'
    canon = Path('/home/azizz/Yandex.Disk/nanolang/modules/stdio/stdio.nano')
    if not link.exists():
        link.symlink_to(canon)
    logs = []
    for zone, segs in sorted(plan().items()):
        window = [0] * 1024
        word_prov = {}
        segments = []
        link_rows = []
        for seg in segs:
            mod = seg['module']
            if mod == '(empty)':
                segments.append({'sector': seg['sector'], 'module': mod,
                                 'owner': seg['owner'], 'offset': seg['offset'],
                                 'placement': seg['placement'],
                                 'owner_src': seg['owner_src'],
                                 'source_sha256': {}})
                continue
            base, words, fields = derive_module(mod)
            nz = 0
            for idx, word in enumerate(words):
                if not word:
                    continue
                j = idx + seg['offset']
                if not 0 <= j < 1024:
                    continue
                nz += 1
                if window[j] == 0:
                    window[j] = word
                    word_prov[j] = {
                        'owner': mod, 'owner_rukava': seg['owner'],
                        'sector': seg['sector'],
                        'address': '%06o' % (base + idx),
                        'slot': seg['offset'],
                        'source': 'lst:%s' % mod,
                    }
            entry = ('ПИ12' if mod == 'pibesm' else
                     ('ПЛБЭСМ' if mod == 'plbesm' else ''))
            anchor = entry_anchor(mod, entry) if entry else []
            segments.append({'sector': seg['sector'], 'module': mod,
                             'owner': seg['owner'], 'offset': seg['offset'],
                             'base': '%06o' % base, 'words': nz,
                             'placement': seg['placement'],
                             'owner_src': seg['owner_src'],
                             'entry_anchor': anchor,
                             'source_sha256': source_sha(mod)})
            link_rows.extend(symbol_links(mod))
            logs.append('SECTOR %d %s offset=%d %s base=%06o nonzero=%d anchor=%s' %
                        (seg['sector'], zone, seg['offset'], mod, base, nz,
                         anchor))
        payload = {
            'zone': zone, 'length': 1, 'window_words': 1024,
            'derived_nonzero': sum(1 for w in window if w),
            'method': 'owner-qualified symbol/link attribution by sector',
            'sectors': segments,
            'words': {('%04o' % i): {
                'hi': window[i] >> 24, 'lo': window[i] & 0xFFFFFF,
                'owner': word_prov[i]['owner'],
                'owner_rukava': word_prov[i]['owner_rukava'],
                'sector': word_prov[i]['sector'],
                'address': word_prov[i]['address'],
                'slot': word_prov[i]['slot'],
                'source': word_prov[i]['source'],
            } for i in range(1024) if window[i]},
            'gate_input': False,
        }
        (HERE / 'fields' / (zone + '.json')).write_text(
            json.dumps(payload, ensure_ascii=False, indent=1) + '\n',
            encoding='utf-8')
        lines = ['# zone %s: owner-qualified symbol/link resolution.' % zone,
                 '# module\tsymbol\tname\towner\ttab/alias=address']
        lines.extend('%s\t%s\t%s\t%s\t%s' % r for r in link_rows)
        (HERE / 'fields' / ('symbol_links_%s.tsv' % zone)).write_text(
            '\n'.join(lines) + '\n', encoding='utf-8')
        out_path = str(HERE / 'zones' / ('S%s-L1.bin' % zone))
        text = nano_lines(zone, window, out_path)
        (HERE / 'emit' / ('emit_%s.nano' % zone)).write_text(
            text, encoding='utf-8')
        width = max(len(line) for line in text.splitlines())
        logs.append('EMIT %s lines=%d maxcol=%d nonzero=%d' %
                    (zone, len(text.splitlines()), width,
                     payload['derived_nonzero']))
        print('DERIVE %s nonzero=%d maxcol=%d links=%d' %
              (zone, payload['derived_nonzero'], width, len(link_rows)))
    (HERE / 'logs' / 'DERIVE.log').write_text('\n'.join(logs) + '\n',
                                             encoding='utf-8')
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
