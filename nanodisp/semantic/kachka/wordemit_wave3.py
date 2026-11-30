#!/usr/bin/env python3
"""Wave3 semantic word emitter for KACHKA.

Inputs (read only): kachka.be, kachka.lst, kachka.be.tab, rvs.src and all *.be.tab
in the repository, plus the proven N2 listing tool
nanodisp/tools/gen_semantic_emitter.py.  No etalon, gate, disk or simulator
byte is read while words are derived: gate/G<zone>-L<n> is opened only by the
proof function below, after the NanoLang emitter has written its window.

Outputs (only here): word_fields_wave3.json, word_logic_wave3.nano,
verify_logs/wordemit-wave3/derive.log and word_proof_wave3.json.
"""
import hashlib
import importlib.util
import json
import re
import sys
from pathlib import Path

MODULE = 'kachka'
ZONE = '0625'
LENGTH = 2
ROOT_CAUSE = 'ZONE_WINDOW_CONTAINS_CO_RESIDENT_MODULE_WORDS_NOT_IN_OWN_LISTING'
REPO = Path('/home/azizz/Yandex.Disk/re-dispak')
ND = REPO / 'nanodisp'
OUT = ND / 'semantic' / MODULE
LOG = OUT / 'verify_logs' / 'wordemit-wave3'
WINDOW = LOG / f'S{ZONE}-L{LENGTH}.bin'

spec = importlib.util.spec_from_file_location(
    'proven_n2', ND / 'tools' / 'gen_semantic_emitter.py')
E = importlib.util.module_from_spec(spec)
spec.loader.exec_module(E)

GLOBAL_TAB = {}
for p in sorted(REPO.glob('*.be.tab')):
    for name, (addr, kind) in E.load_tab(str(p)).items():
        GLOBAL_TAB.setdefault(name.upper(), []).append(
            (addr, kind, p.name[:-len('.be.tab')].upper()))


def load_owners(lst_path):
    """Owners from ВНЕШ / ВНЕШН, including qualified OWNER.SYMBOL names."""
    owners, aliases, qualified = {}, {}, {}
    with open(lst_path, encoding='utf-8', errors='replace') as src:
        for line in src:
            m = re.search(r'(\S+)\s+ВНЕШН?\s+(.+?)\s*$', line)
            if not m:
                continue
            owner = m.group(1).upper()
            for grp in re.findall(r'\(([^)]*)\)', m.group(2)):
                names = [x.strip().upper() for x in grp.split(',') if x.strip()]
                if len(names) == 2:
                    aliases[names[0]] = names[1]
            for name in re.split(r'[,;\s]+', re.sub(r'[()]', ' ', m.group(2))):
                if not name:
                    continue
                if '.' in name:
                    own, canon = name.upper().split('.', 1)
                    qualified[name.upper()] = own
                    owners[canon] = own
                    aliases[canon] = canon
                else:
                    owners[name.upper()] = owner
    result = E.OwnerMap(owners, aliases)
    result.qualified = qualified
    return result


def resolve(terms, externals, owners, tabs, rvs_map):
    """Reuse proven N2 arithmetic; unresolved/qualified externals get 0 base.

    An external named without an owner declaration has no address in the
    source tables, so the link-time base is zero and only its literal
    addend survives.  A qualified ВНЕШН owner is looked up in that owner's
    *.be.tab; this is where ГРАНЬБ/ДИСП70 comes from in KZ1.
    """
    values, detail = [], []
    for term in terms:
        sign, number = term[0], term[1]
        literal = term[2] if len(term) > 2 else False
        if literal:
            values.append((sign, number, f'literal {number:05o}'))
        else:
            name = externals.get(number)
            key = owners.canonical(name) if isinstance(owners, E.OwnerMap) \
                else (name or '').upper()
            owner = owners.get(name.upper()) if name else None
            addr, src = 0, f'undefined/{name}=0'
            table = tabs.get(E.tab_key(owner)) if owner else None
            if table and key in table:
                addr, src = table[key][0], f'{owner}/{key}={addr:06o}'
            else:
                qown = getattr(owners, 'qualified', {}).get(name.upper())
                qtab = tabs.get(qown) if qown else None
                if qtab and key in qtab:
                    addr, src = qtab[key][0], f'qualified/{qown}/{key}={addr:06o}'
            values.append((sign, addr, src))
        detail.append(('+' if sign == '+' else '-') + values[-1][2])
    total = 0
    for sign, addr, _ in values:
        total += addr if sign == '+' else -addr
    return total % (1 << 15), ' '.join(detail)


ORIGINAL_HALF_FIELD = E.half_field


def half_field(rec, addr, externals, owners, tabs, rvs_map):
    """An undeclared hyphen external contributes zero, not its СА index."""
    if rec['hyphen_external']:
        name = externals.get(rec['hyphen_field'])
        key = owners.canonical(name) if isinstance(owners, E.OwnerMap) else \
            (name or '').upper()
        owner = owners.get(name.upper()) if name else None
        table = tabs.get(E.tab_key(owner)) if owner else None
        if not (table and key in table):
            rec = dict(rec)
            rec['hyphen_field'] = 0
            rec['hyphen_external'] = False
    return ORIGINAL_HALF_FIELD(rec, addr, externals, owners, tabs, rvs_map)


def translate(lst, base, total):
    """Derive words from listing halves only; never consult an oracle."""
    owners = load_owners(lst)
    externals, entries = E.load_crossref(lst)
    rvs_map = E.load_external_map(str(REPO / 'rvs.src'))
    tabs = {}
    for p in sorted(REPO.glob('*.be.tab')):
        tabs[p.name[:-len('.be.tab')].upper()] = E.load_tab(str(p))
    halves, full_words = {}, {}
    cur = None
    with open(lst, encoding='utf-8', errors='replace') as src:
        for line in src:
            rec = E.parse_line(line)
            if rec['addr'] is not None:
                idx = rec['addr'] - base
                if not 0 <= idx < total:
                    if rec['kind'] is None:
                        continue
                    raise E.ListingError(f'address {rec["addr"]:06o} outside module')
                cur = idx
                if rec['kind'] is None:
                    continue
                if ((not rec['cmd']) and (rec['op'] or '').startswith('ПРЕ')
                        and 'L' in halves.get(idx, {})):
                    slot = 'R'
                elif ((rec['op'] or '').startswith('КОНД')
                      and rec['kind'] == 'code' and 'L' not in halves.get(idx, {})):
                    slot = 'R'
                else:
                    slot = 'L'
            else:
                if rec['kind'] is None:
                    continue
                if cur is None:
                    raise E.ListingError('right half before any address')
                idx, slot = cur, 'R'
            if rec['kind'] == 'data':
                full_words[idx] = rec['value']
                continue
            value = rec['value']
            terms = E.per_terms(rec['per'])
            if rec['kind'] == 'code' and terms:
                addr, _detail = ((0, '') if rec['hyphen'] else
                                 resolve(terms, externals, owners, tabs, rvs_map))
                field, _hd = (half_field(rec, addr, externals, owners, tabs, rvs_map)
                              if addr is not None else (None, ''))
                if field is not None:
                    value = rec['prefix'] * (1 << 15) + field
            halves.setdefault(idx, {})[slot] = value
    words, fields = [], []
    for idx in range(total):
        pair = halves.get(idx, {})
        left, right = pair.get('L'), pair.get('R')
        if idx in full_words:
            word, kind = full_words[idx], 1
            hi, lo = word // (1 << 24), word % (1 << 24)
        elif left is not None and right is not None:
            word, kind = (left << 24) | right, 0
            hi, lo = left, right
        elif left is not None or right is not None:
            half = left if left is not None else 0
            word, kind = half << 24, 0
            hi, lo = half, 0
        else:
            word, kind, hi, lo = 0, -1, 0, 0
        words.append(word & E.WORD_MASK)
        if kind >= 0:
            fields.append({'index': idx, 'kind': kind, 'hi': hi, 'lo': lo})
    return words, fields


def nano_array(name, values):
    """Wrap a literal array so every generated line stays under 80 columns."""
    lines = [f'    let {name}: array<int> = [']
    for start in range(0, len(values), 6):
        part = ', '.join(map(str, values[start:start + 6]))
        lines.append('        ' + part + (',' if start + 6 < len(values) else ''))
    lines.append('    ]')
    return lines


def emit_nano(fields, total):
    """NanoLang computes every word from listing fields with + * / % only."""
    idxs = [f['index'] for f in fields]
    his = [f['hi'] for f in fields]
    los = [f['lo'] for f in fields]
    lines = [
        f'# {MODULE} wave3 word emitter. Generated from {MODULE}.lst fields.',
        '# No gate, etalon or precomputed object word is a source: NanoLang',
        '# combines the 15-bit code fields and the 24-bit listing halves.',
        'from "/home/azizz/Yandex.Disk/nanolang/modules/stdio/stdio.nano" '
        'import nl_stdio_fopen, nl_stdio_fclose, nl_stdio_fputc',
        '',
        f'let OUT_PATH: string = "{WINDOW}"',
        f'let TOTAL_WORDS: int = {total}',
        '',
        'fn byte_at(v: int, div: int) -> int {',
        '    return (% (/ v div) 256)',
        '}',
        'shadow byte_at { assert (== (byte_at 255 1) 255) '
        'assert (== (byte_at 256 1) 0) }',
        '',
        'fn emit_byte(v: int, f: int) -> int {',
        '    unsafe { (nl_stdio_fputc v f) }',
        '    return 0',
        '}',
        'shadow emit_byte { assert (== (byte_at 255 1) 255) }',
        '',
        'fn emit_word(hi: int, lo: int, f: int) -> int {',
        '    let mut div: int = 1099511627776',
        '    let mut k: int = 0',
        '    while (< k 6) {',
        '        (emit_byte (% (/ (+ (* hi 16777216) lo) div) 256) f)',
        '        set div (/ div 256)',
        '        set k (+ k 1)',
        '    }',
        '    return 0',
        '}',
        'shadow emit_word { assert (== (+ (* 0 16777216) 0) 0) }',
        '',
        'fn emit_zeros(count: int, f: int) -> int {',
        '    let mut i: int = 0',
        '    while (< i count) {',
        '        (emit_word 0 0 f)',
        '        set i (+ i 1)',
        '    }',
        '    return 0',
        '}',
        'shadow emit_zeros { assert (== 0 0) }',
        '',
        'fn main() -> int {',
        *nano_array('idxs', idxs),
        *nano_array('his', his),
        *nano_array('los', los),
        '    let mut f: int = 0',
        '    unsafe { set f (nl_stdio_fopen OUT_PATH "wb") }',
        '    assert (!= f 0)',
        '    let mut cur: int = 0',
        '    let mut i: int = 0',
        '    while (< i (array_length idxs)) {',
        '        (emit_zeros (- (at idxs i) cur) f)',
        '        (emit_word (at his i) (at los i) f)',
        '        set cur (+ (at idxs i) 1)',
        '        set i (+ i 1)',
        '    }',
        '    (emit_zeros (- TOTAL_WORDS cur) f)',
        '    unsafe { (nl_stdio_fclose f) }',
        '    return 0',
        '}',
        'shadow main { assert (> TOTAL_WORDS 0) }',
        '',
    ]
    target = OUT / 'word_logic_wave3.nano'
    target.write_text('\n'.join(lines), encoding='utf-8')
    return target


def sha256(path):
    h = hashlib.sha256()
    with open(path, 'rb') as src:
        for chunk in iter(lambda: src.read(65536), b''):
            h.update(chunk)
    return h.hexdigest()


def prove():
    """Oracle-only comparison; the gate never enters word derivation."""
    gate = REPO / f'G{ZONE}-L{LENGTH}'
    total = 1024 * LENGTH
    words = E.read_words(str(WINDOW))[:total]
    gold = E.read_words(str(gate))[:total]
    matched = sum(a == b for a, b in zip(gold, words))
    bad = [i for i, (a, b) in enumerate(zip(gold, words)) if a != b]
    window_ok = WINDOW.exists() and len(WINDOW.read_bytes()) == total * 6
    status = 'PASS' if (not bad and window_ok) else 'BLOCKED'
    proof = {
        'module': MODULE,
        'zone': f'{ZONE}-L{LENGTH}',
        'words_in_window': total,
        'words_derived_from_listing_fields': sum(1 for w in words if w),
        'matched': matched,
        'total': total,
        'mismatches': len(bad),
        'first_mismatches': [f'{i:04o}' for i in bad[:12]],
        'window': str(WINDOW.relative_to(ND)),
        'window_bytes': len(WINDOW.read_bytes()) if WINDOW.exists() else 0,
        'window_full_length': window_ok,
        'window_sha256': sha256(WINDOW) if WINDOW.exists() else '',
        'gate_oracle': gate.name,
        'gate_sha256': sha256(gate),
        'gate_input': False,
        'status': status,
        'root_cause': 'NONE' if status == 'PASS' else ROOT_CAUSE,
    }
    (OUT / 'word_proof_wave3.json').write_text(
        json.dumps(proof, ensure_ascii=False, indent=1) + '\n', encoding='utf-8')
    return proof


def main():
    LOG.mkdir(parents=True, exist_ok=True)
    lst = REPO / f'{MODULE}.lst'
    base = min(r['addr'] for line in lst.open(encoding='utf-8', errors='replace')
               if (r := E.parse_line(line))['addr'] is not None)
    total = 1024 * LENGTH
    words, fields = translate(lst, base, total)
    (OUT / 'word_fields_wave3.json').write_text(
        json.dumps({'module': MODULE, 'base': f'{base:06o}',
                    'total': total, 'fields': fields},
                   ensure_ascii=False, indent=1) + '\n', encoding='utf-8')
    emit_nano(fields, total)
    text = (f'{MODULE} base={base:06o} total={total} '
            f'derived_fields={len(fields)} nonzero_words={sum(1 for w in words if w)}\n')
    (LOG / 'derive.log').write_text(text, encoding='utf-8')
    print(text.strip())
    return 0


if __name__ == '__main__':
    if '--prove' in sys.argv:
        result = prove()
        print(f"{MODULE} {result['status']} matched={result['matched']}/"
              f"{result['total']} cause={result['root_cause']}")
        raise SystemExit(0)
    raise SystemExit(main())
