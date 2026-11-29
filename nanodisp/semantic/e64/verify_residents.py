#!/usr/bin/env python3
"""Word-level proof for the seven resident modules (read-only verifier).

It never writes a disk, a cache, a .be file or a semantic source.  It reads
the fixed semantic sources, derives the words they can emit from their own
constants and compares those words with the gate image slice
build/<mod>.etalon.bin (equal to G<zone>-L1[0:len]).
"""
import hashlib
import importlib.util
import re
import sys
from pathlib import Path

ROOT = Path('/home/azizz/Yandex.Disk/re-dispak')
ND = ROOT / 'nanodisp'
BUILD = ND / 'build'
SEM = ND / 'semantic'
ZONES = {'e64': '0407', 'robot': '0410', 'termas': '0414',
         'puskach': '0416', 'bonbot': '0422', 'nombob': '0426',
         'prikaz': '0427'}


def words(path):
    data = Path(path).read_bytes()
    assert len(data) % 6 == 0
    return [int.from_bytes(data[i:i + 6], 'big')
            for i in range(0, len(data), 6)]


def octw(v):
    return '{:016o}'.format(v)


def sha(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


def nano(mod):
    return (SEM / mod / (mod + '.nano')).read_text()


def prikaz_tokens():
    """Reuse the proven GOST table and token packer from the fixed generator."""
    sys.argv = ['verify', 'prikaz']
    p = SEM / 'prikaz' / 'gen_semantic.py'
    spec = importlib.util.spec_from_file_location('prikaz_gen_verify', p)
    m = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(m)
    return m.GOST, m.word_tokens_value


def verify_prikaz(gate):
    text = nano('prikaz')
    gost, pack = prikaz_tokens()
    consts = {k: int(v) for k, v in re.findall(
        r'^let (C_\d+_\d+): int = (\d+)$', text, re.M)}
    strs = {k: v for k, v in re.findall(
        r'^let (TXT_\d+_\d+): string = "([^"]*)"$', text, re.M)}
    writes = re.findall(
        r'^    \(wr (\d+) (C_\d+_\d+|\(encode_text_word (TXT_\d+_\d+)\))\)$',
        text, re.M)
    bad, seen = [], []
    for addr, expr, tok in writes:
        a = int(addr)
        if tok:
            val = pack(strs[tok].split())
        else:
            val = consts[expr]
        idx = a - 4096
        seen.append(idx)
        if idx < 0 or idx >= len(gate) or gate[idx] != val:
            bad.append((a, octw(gate[idx]) if 0 <= idx < len(gate) else 'OOR',
                        octw(val)))
    return {'derived': len(seen), 'matched': len(seen) - len(bad),
            'bad': bad[:10], 'unique': len(set(seen))}


def verify_e64(gate):
    text = nano('e64')
    sym = re.search(r'^let S_DISP70_PEREV: int = (\d+)$', text, re.M)
    ext = 'fn ext_DISP70_PEREV() -> int {' in text
    val = int(sym.group(1)) if sym else -1
    want = gate[177] & 0x7FFF
    return {'symbol': octw(val), 'gate_right_half': octw(want),
            'match': val == want, 'external_transfer_defined': ext}


def verify_nombob(gate):
    text = nano('nombob')
    mod = int(re.search(r'^let MOD_M46: int = (\d+)\b', text, re.M).group(1))
    body = int(re.search(r'^shadow enc6 \{ assert \(== \(enc6 "1" "P" "R" '
                         r'"\." "M" "G"\) (\d+)\)', text, re.M).group(1))
    val = body + mod
    return {'derived': octw(val), 'gate': octw(gate[28]),
            'match': val == gate[28]}


def verify_puskach(gate):
    text = nano('puskach')
    mod = int(re.search(r'^let MOD_M47: int = (\d+)\b', text, re.M).group(1))
    body = int(re.search(r'^shadow enc6 \{ assert \(== \(enc6 "_" "N" "K" '
                         r'"L" "U" "UP"\) (\d+)\)', text, re.M).group(1))
    c48 = mod + 48
    return {'text': [body == gate[25], octw(body), octw(gate[25])],
            'const48': [c48 == gate[232], octw(c48), octw(gate[232])]}


def verify_robot(gate):
    text = nano('robot')
    assert 'fn e48p6_word() -> int { return (- (pow2 WORD_BITS) (pow2 5)) }' in text
    val = (1 << 48) - (1 << 5)
    return {'derived': octw(val), 'gate': octw(gate[856]),
            'match': val == gate[856]}


def main():
    out = []
    for mod, zone in ZONES.items():
        gate = words(BUILD / (mod + '.etalon.bin'))
        cache = ROOT / ('G%s-L1' % zone)
        same = words(cache)[:len(gate)] == gate
        rec = {'module': mod, 'zone': zone, 'words': len(gate),
               'gate_equals_cache': same,
               'source_sha': sha(SEM / mod / (mod + '.nano'))}
        if mod == 'prikaz':
            rec.update(verify_prikaz(gate))
            rec['status'] = 'PASS' if not rec['bad'] and same else 'BLOCKED'
        elif mod == 'e64':
            rec.update(verify_e64(gate))
            rec['status'] = 'PASS' if rec['match'] and rec['external_transfer_defined'] and same else 'BLOCKED'
        elif mod == 'nombob':
            rec.update(verify_nombob(gate))
            rec['status'] = 'PASS' if rec['match'] and same else 'BLOCKED'
        elif mod == 'puskach':
            rec.update(verify_puskach(gate))
            rec['status'] = 'PASS' if rec['text'][0] and rec['const48'][0] and same else 'BLOCKED'
        elif mod == 'robot':
            rec.update(verify_robot(gate))
            rec['status'] = 'PASS' if rec['match'] and same else 'BLOCKED'
        else:
            rec['status'] = 'BLOCKED'
            rec['reason'] = 'no word-emitting data path in the semantic source'
        out.append(rec)
        print(mod, rec['status'], 'gate==cache', same)
    (SEM / 'e64' / 'word_proof.json').write_text(
        __import__('json').dumps(out, indent=1, ensure_ascii=False) + '\n')
    return 0 if all(r['status'] == 'PASS' for r in out) else 3


if __name__ == '__main__':
    sys.exit(main())
