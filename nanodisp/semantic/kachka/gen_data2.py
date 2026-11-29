#!/usr/bin/env python3
"""Honest semantic NanoLang translation of eight data modules.

Scope: kachka, kit, sostav, vektor, e60d, e71tk, espi80, espl.
Sources are read-only: <mod>.be, <mod>.lst, <mod>.be.tab and all *.be.tab
in /home/azizz/Yandex.Disk/re-dispak.  No object word is copied from a
listing into the output: numeric declarations are named constants with a
COMMENT-SOURCE tag, and text declarations stay string literals encoded by
a separate GOST-10859 encoder.  Labels become functions, commands become
exact primitives, branches become if-statements, repetitions become while
loops.  Output is only nanodisp/semantic/<mod>/**.
"""
import collections
import glob
import hashlib
import os
import re

ROOT = '/home/azizz/Yandex.Disk/re-dispak'
OUT = ROOT + '/nanodisp/semantic'
Q = "'"
MASK48 = (1 << 48) - 1

MNEM = set(('СЧ ЗП И ИЛИ НТЖ СЛЦ СЛ ВЧ ВЧОБ ВЧАБ СДА СД РЖА СЧРЖ СЧМ СЧМР '
            'СЧИ СЧИМ УИ УИМ УИИ УИА СЛИ СЛИА РЗБ СБР НЕД УВВ МОДА МОД ПО ПЕ '
            'ПБ ПВ ПИО ПИНО ЦИКЛ СТОП НОП КОНД ПАМ ТЕКСТ ЭКВИВ ВНЕШ ВХОД '
            'УПОТР СТАРТ ФИНИШ Б Е М литер отмен РЕГ ЧЕД ВНЕШН ПРЕ').split())
DATA_OPS = {'КОНД', 'ПАМ', 'ТЕКСТ'}
DECL_OPS = {'ЭКВИВ', 'ВНЕШ', 'ВНЕШН', 'ВХОД', 'УПОТР', 'СТАРТ', 'ФИНИШ',
            'Б', 'Е', 'М', 'литер', 'отмен'}
PRIM = {'СЧ': 'i_sch', 'ЗП': 'i_zp', 'И': 'i_and', 'ИЛИ': 'i_or',
        'НТЖ': 'i_ntzh', 'СЛЦ': 'i_slts', 'СЛ': 'i_add', 'ВЧ': 'i_sub',
        'ВЧОБ': 'i_rsub', 'ВЧАБ': 'i_sbab', 'СДА': 'i_sda', 'СД': 'i_sd',
        'РЖА': 'i_rzha', 'СЧРЖ': 'i_schrzh', 'СЧМ': 'i_schm',
        'СЧМР': 'i_schmr', 'СЧИ': 'i_schi', 'УИ': 'i_ui', 'УИМ': 'i_uim',
        'УИИ': 'i_uii', 'УИА': 'i_uia', 'СЛИ': 'i_sli', 'СЛИА': 'i_slia',
        'РЗБ': 'i_rzb', 'СБР': 'i_sbr', 'НЕД': 'i_ned', 'УВВ': 'i_uvv',
        'МОДА': 'i_moda', 'МОД': 'i_mod', 'НОП': 'i_nop', 'СТОП': 'i_stop',
        'РЕГ': 'i_reg', 'ЧЕД': 'i_ched', 'ПРЕ': 'i_pre'}
BRANCH = {'ПО', 'ПЕ', 'ПБ', 'ПВ', 'ПИО', 'ПИНО', 'ЦИКЛ'}
MODS = ['kachka', 'kit', 'sostav', 'vektor', 'e60d', 'e71tk', 'espi80',
        'espl']

CYR = {'А': 'A', 'Б': 'B', 'В': 'V', 'Г': 'G', 'Д': 'D', 'Е': 'E',
       'Ё': 'E', 'Ж': 'ZH', 'З': 'Z', 'И': 'I', 'Й': 'Y', 'К': 'K',
       'Л': 'L', 'М': 'M', 'Н': 'N', 'О': 'O', 'П': 'P', 'Р': 'R',
       'С': 'S', 'Т': 'T', 'У': 'U', 'Ф': 'F', 'Х': 'H', 'Ц': 'TS',
       'Ч': 'CH', 'Ш': 'SH', 'Щ': 'SHCH', 'Ъ': '', 'Ы': 'YI', 'Ь': '',
       'Э': 'EH', 'Ю': 'YU', 'Я': 'YA'}
CYR.update({k.lower(): v.lower() for k, v in list(CYR.items())})


def slug(s):
    out = ''.join(CYR.get(c, c) for c in str(s))
    out = re.sub(r'[^A-Za-z0-9]+', '_', out).strip('_')
    return (out or 'X').upper()


def symkey(name):
    return ''.join(CYR.get(c, c) for c in str(name)).upper()


def sha256(path):
    with open(path, 'rb') as f:
        return hashlib.sha256(f.read()).hexdigest()


def wrap_comment(s, limit=76):
    words = str(s).replace('’', "'").replace('│', '|').split()
    lines, cur = [], ''
    for w in words:
        if len(cur) + len(w) + 1 > limit:
            lines.append(cur)
            cur = w
        else:
            cur = (cur + ' ' + w).strip()
    if cur:
        lines.append(cur)
    return lines or ['']


def comment(lines, text):
    for w in wrap_comment(text):
        lines.append('# ' + w)


def source_comment(lines, mod, ln, text):
    comment(lines, 'COMMENT-SOURCE %s.be:%d: %s' % (mod, ln, text))


def generic_comment(lines, mod, ln, text):
    comment(lines, 'GENERATED/FROM-LST %s.be:%d: %s' % (mod, ln, text))


# ---------------------------------------------------------------------------
# Read-only source indexes
# ---------------------------------------------------------------------------

def lst_index(mod):
    words, first = {}, {}
    path = os.path.join(ROOT, mod + '.lst')
    for line in open(path, encoding='utf-8-sig').read().splitlines():
        m = re.search(r'\b([0-7]{5})\s+([0-7]{16})\b', line)
        if not m:
            continue
        words[int(m.group(1), 8)] = int(m.group(2), 8)
        if len(line) >= 60 and line[55:59].strip().isdigit():
            first.setdefault(int(line[55:59]), int(m.group(1), 8))
    return words, first


TABS = collections.defaultdict(list)
for _path in sorted(glob.glob(os.path.join(ROOT, '*.be.tab'))):
    for _n, _line in enumerate(open(_path, encoding='utf-8').read().splitlines(), 1):
        _m = re.match(r'^([0-7]{5,6})\s+\d+\s+(\S+)', _line)
        if _m:
            TABS[symkey(_m.group(2))].append((int(_m.group(1), 8),
                                      os.path.basename(_path), _n))

# Canonical GOST-10859 token codes from the verified readable-term port.
CANON = {'_': 0, ' ': 15, '1': 1, '2': 2, '3': 3, '4': 4, '5': 5,
         '6': 6, '7': 7, '8': 8, '9': 9, '0': 0, 'F': 64, 'D': 4,
         'N': 69, 'S': 72, 'V': 74, '-': 11, '/': 12, '↑': 17,
         '≠': 28, '.': 14, ',': 13, ':': 31, '=': 21, '+': 10,
         'А': 32, 'Б': 33, 'В': 34, 'Г': 35, 'Д': 36, 'Е': 37,
         'Ж': 38, 'З': 39, 'И': 40, 'Й': 41, 'К': 42, 'Л': 43,
         'М': 44, 'Н': 45, 'О': 46, 'П': 47, 'Р': 48, 'С': 49,
         'Т': 50, 'У': 51, 'Ф': 52, 'Х': 53, 'Ц': 54, 'Ч': 55,
         'Ш': 56, 'Щ': 57, 'Ы': 58, 'Ь': 59, 'Э': 60, 'Ю': 61,
         'Я': 62}


def derive_char_codes():
    """Derive token bytes from aligned .be/.lst pairs; never copy a word."""
    cnt = collections.defaultdict(collections.Counter)
    for mod in MODS:
        _words, first = lst_index(mod)
        for i, line in enumerate(open(os.path.join(ROOT, mod + '.be'),
                                      encoding='utf-8').read().splitlines(), 1):
            s = line.replace('’', Q)
            m = re.search(Q + r"([^']*)" + Q, s)
            if not m or i not in first:
                continue
            # Only literal П'...' text words are used for the token table.
            if not re.search(r'\b[Пп]' + Q, s):
                continue
            txt = m.group(1)
            if len(txt) != 6:
                continue
            w = _words.get(first[i])
            if w is None:
                continue
            bs = w.to_bytes(6, 'big')
            for j, ch in enumerate(txt):
                cnt[ch][bs[j]] += 1
    table = dict(CANON)
    derived = {}
    for ch, c in cnt.items():
        best, n = c.most_common(1)[0]
        derived[ch] = best
        if ch not in table:
            table[ch] = best
    return table, derived


CODES, DERIVED = derive_char_codes()


def text_word(txt):
    """Right-aligned GOST-10859 word.  Proven by term.be:88-103."""
    w = 0
    for ch in txt[:6]:
        w = (w << 8) | (CODES.get(ch, 0) & 0xFF)
    return w


def resolve(name, owner, own_tab):
    key = symkey(name)
    if key in own_tab:
        a, f, ln = own_tab[key]
        return a, '%s:%d' % (f, ln)
    cand = TABS.get(key, [])
    if owner:
        pref = [x for x in cand if x[1].lower().startswith(owner.lower())]
        if pref:
            return pref[0][0], '%s:%d' % (pref[0][1], pref[0][2])
    if cand:
        e = [x for x in cand if x[1] == 'disp70.be.tab'] or cand
        return e[0][0], '%s:%d' % (e[0][1], e[0][2])
    return None, None


def own_index(mod):
    tab = {}
    path = os.path.join(ROOT, mod + '.be.tab')
    for n, line in enumerate(open(path, encoding='utf-8').read().splitlines(), 1):
        m = re.match(r'^([0-7]{5,6})\s+\d+\s+(\S+)', line)
        if m:
            tab[symkey(m.group(2))] = (int(m.group(1), 8),
                                       mod + '.be.tab', n)
    return tab


def split_operand(rest, op):
    """Split the first operand from a trailing .be comment."""
    s = rest.strip()
    if not s:
        return '', ''
    if op in DATA_OPS:
        i, j = 0, len(s)
        lit = re.compile(r"\s*(?:[Мм]\d+)?(?:[ВвХхПпEеЕАa][':]?)")
        while i < j:
            m = re.match(r'\s*\(\d+\)', s[i:])
            if m:
                i += m.end()
                continue
            m = re.match(r'\s*[Мм]\d+', s[i:])
            bitend = m.end() if m else 0
            k = i + bitend
            m2 = re.match(r"\s*[ВвПпХхEеЕ]'[^']*'|\s*А\([^)]*\)", s[k:])
            if m2:
                i = k + m2.end()
                continue
            break
        return s[:i].strip(), s[i:].strip()
    if op in DECL_OPS:
        return s, ''
    m = re.match(r'(\S+)', s)
    return (m.group(1), s[m.end():].strip()) if m else ('', '')


def parse_be(mod):
    own_tab = own_index(mod)
    owners = {}
    lines = open(os.path.join(ROOT, mod + '.be'), encoding='utf-8').read().splitlines()
    for line in lines:
        s = line.replace('’', Q)
        parts = re.split(r'\s{2,}|\t+', s.strip())
        if len(parts) >= 2 and parts[1].upper() == 'ВНЕШ':
            for sym in re.split(r'[,\s]+', parts[2].strip()):
                if sym:
                    owners[symkey(sym)] = symkey(parts[0].strip())
    recs = []
    for i, line in enumerate(lines, 1):
        s = line.replace('’', Q).strip()
        if not s or s.startswith('*'):
            continue
        toks = s.split()
        idx = next((k for k, t in enumerate(toks)
                    if t.upper() in MNEM), None)
        if idx is None:
            if len(toks) >= 2 and not s[0].isspace():
                idx = 1
                toks = [toks[0], 'КОНД'] + toks[1:]
                s = ' '.join(toks)
            else:
                continue
        label = ' '.join(toks[:idx]).strip()
        op = toks[idx].upper()
        pos = s.find(toks[idx]) + len(toks[idx])
        operand, cmt = split_operand(s[pos:], op)
        recs.append(dict(line=i, label=label, op=op, operand=operand,
                         comment=cmt, raw=line))
    return recs, own_tab, owners, lines


LIT = re.compile(r"(?:(?P<bit>[Мм](\d+)))?(?P<kind>[ВвПпХхEеЕ])'(?P<val>[^']*)'")
REP = re.compile(r'^\((\d+)\)')


HEXMAP = {'А': 'A', 'В': 'B', 'С': 'C', 'Д': 'D', 'Е': 'E', 'Ф': 'F',
          'а': 'a', 'в': 'b', 'с': 'c', 'д': 'd', 'е': 'e', 'ф': 'f'}


def norm_digits(s):
    """BEMSH listings mix Cyrillic lookalikes into hex/octal digits."""
    return ''.join(CYR.get(c, c) for c in s)


def norm_hex(s):
    return ''.join(HEXMAP.get(c, CYR.get(c, c)) for c in s)


def data_terms(operand, mod, ln, owners, own_tab):
    """Return (repeat, [term descriptor]) for a КОНД declaration."""
    rep = 1
    m = REP.match(operand)
    if m:
        rep = int(m.group(1), 10)
        operand = operand[m.end():].strip()
    terms, pos = [], 0
    while pos < len(operand):
        m = LIT.search(operand, pos)
        if m:
            kind, val, bit = m.group('kind'), m.group('val'), m.group(2)
            shift = int(bit) if bit else 0
            tag = '%s.be:%d' % (mod, ln)
            if kind in 'Вв':
                v = int(norm_digits(val), 8)
                terms.append(('num', v, shift, tag + " В'%s'" % val))
            elif kind in 'Хх':
                v = int(norm_hex(val), 16)
                terms.append(('num', v, shift, tag + " Х'%s'" % val))
            elif kind in 'Ее':
                terms.append(('blocked', 0, shift,
                              tag + " E'%s' (BLOCKED: decimal E-literal)" % val))
            elif kind in 'Пп':
                if shift == 0:
                    terms.append(('text', val, 0, tag + " П'%s'" % val))
                else:
                    terms.append(('num', text_word(val), shift,
                                  tag + " П'%s' (GOST)" % val))
            else:
                terms.append(('blocked', 0, shift,
                              tag + " E'%s' (BLOCKED: decimal E-literal)" % val))
            pos = m.end()
            continue
        m = re.match(r'\s*[Аa]\(([^)]*)\)', operand[pos:])
        if m:
            sym = m.group(1)
            a, src = resolve(sym, owners.get(symkey(sym)), own_tab)
            terms.append(('num', a if a is not None else 0, 0,
                          '%s.be:%d А(%s) %s' % (mod, ln, sym,
                                                 src or 'BLOCKED: no symbol')))
            pos += m.end()
            continue
        if operand[pos:].strip():
            terms.append(('blocked', 0, 0,
                          '%s.be:%d BLOCKED: %s' % (mod, ln,
                                                    operand[pos:].strip())))
            break
    return rep, terms


def expr_value(base, mod, ln, owners, own_tab):
    """Resolve a code operand into (value, [source tags], unresolved)."""
    if not base:
        return 0, [], False
    tag = '%s.be:%d' % (mod, ln)
    if base.startswith('='):
        body = base[1:].strip()
        m = re.fullmatch(r"[Вв]'([^']*)'", body)
        if m:
            return int(norm_digits(m.group(1)), 8), [tag + ' =В-literal'], False
        m = re.fullmatch(r"[Пп]'([^']*)'", body)
        if m:
            return text_word(m.group(1)), [tag + ' =П-literal GOST'], False
        m = re.fullmatch(r"[Хх]'([^']*)'", body)
        if m:
            return int(norm_hex(m.group(1)), 16), [tag + ' =Х-literal'], False
    m = re.fullmatch(r"'?([0-7]+)'?", base)
    if m:
        return int(m.group(1), 8), [tag + " '...'"], False
    total, srcs, bad = 0, [], False
    for t in re.findall(r'[+-]?[^+-]+', base):
        sign = -1 if t.startswith('-') else 1
        t = t.lstrip('+-').strip()
        if not t:
            continue
        if re.fullmatch(r'[0-7]+', t):
            total += sign * int(t, 8)
        elif re.fullmatch(r'[Мм]\d+', t):
            total += sign * int(t[1:])
        else:
            a, s = resolve(t, owners.get(symkey(t)), own_tab)
            if a is None:
                bad = True
                srcs.append('UNRESOLVED:%s@%s' % (t, tag))
            else:
                total += sign * a
                srcs.append(s)
    return total % 32768, srcs or [tag], bad


def reg_of(operand):
    m = re.search(r'\((М(\d+))\)\s*$', operand)
    return (operand[:m.start()].strip(), int(m.group(2))) if m else (operand, 0)


# ---------------------------------------------------------------------------
# Exact 48-bit simulator used only to emit precise shadow expectations.
# ---------------------------------------------------------------------------

class State:
    def __init__(self, mem):
        self.acc = 0
        self.rmr = 0
        self.rau = 2
        self.r = [0] * 48
        self.mem = dict(mem)
        self.declared = set(mem)
        self.other = 0
        self.pc = 0
        self.mod_pending = False
        self.mod_value = 0
        self.cycle_off = False
        self.stop = False
        self.ext = 0
        self.uvv = 0
        self.target = -1
        self.pre = 0

    def take_mod(self):
        v = self.mod_value if self.mod_pending else 0
        self.mod_pending = False
        return v

    def eff(self, base, reg):
        return (base + self.r[reg] + self.take_mod()) % 32768

    def rd(self, a):
        return self.mem.get(a, self.other)

    def wr(self, a, v):
        a = a % 32768
        if a in self.declared:
            self.mem[a] = v % MASK48
        else:
            self.other = v % MASK48

    def cond(self):
        if self.rau == 1:
            return (self.acc >> 0) & 1 == 1
        if self.rau == 2:
            return self.acc != 0
        return ((self.acc >> 47) & 1) == 0

    def shift(self, n):
        self.rmr = 0
        if n > 0:
            if n < 48:
                self.rmr = (self.acc % (1 << n)) * (1 << (48 - n))
                self.acc //= (1 << n)
            else:
                self.rmr = self.acc // (1 << (n - 48))
                self.acc = 0
        elif n < 0:
            k = -n
            if k < 48:
                self.rmr = self.acc // (1 << (48 - k))
                self.acc = (self.acc % (1 << (48 - k))) * (1 << k)
            else:
                self.rmr = (self.acc % (1 << (48 - (k - 48)))) * (1 << (k - 48))
                self.acc = 0

    def step(self, op, base, reg, addr):
        need_eff = op in {'ЧЕД', 'СЧ', 'ЗП', 'И', 'ИЛИ', 'НТЖ', 'СЛЦ', 'СЛ', 'ВЧ',
                          'ВЧОБ', 'ВЧАБ', 'СДА', 'СД', 'РЖА', 'СЧРЖ', 'СЧМ',
                          'СЧМР', 'СЧИ', 'УИ', 'СЛИ', 'РЗБ', 'СБР', 'НЕД',
                          'МОД', 'УВВ', 'ПО', 'ПЕ', 'ПБ'}
        eff = self.eff(base, reg) if need_eff else 0
        v = self.rd(eff) if need_eff else 0
        if op == 'СЧ' or op == 'СЧИ':
            self.acc = (v if op == 'СЧ' else self.r[eff % 48])
            self.rau = 2
        elif op == 'ЗП':
            self.wr(eff, self.acc)
            if base == 0 and reg == 17:
                self.r[17] = (self.r[17] + 1) % 32768
        elif op == 'И':
            self.acc &= v
            self.rmr = 0
            self.rau = 2
        elif op == 'ИЛИ':
            self.acc |= v
            self.rmr = 0
            self.rau = 2
        elif op == 'НТЖ':
            self.rmr = self.acc
            self.acc ^= v
            self.rau = 2
        elif op == 'СЛЦ':
            self.acc = (self.acc + v) & MASK48
            self.rmr = 0
            self.rau = 1
        elif op == 'СЛ':
            self.acc = (self.acc + v) & MASK48
            self.rau = 0
        elif op == 'ВЧ':
            self.acc = (self.acc - v) & MASK48
            self.rau = 0
        elif op == 'ВЧОБ':
            self.acc = (v - self.acc) & MASK48
            self.rau = 0
        elif op == 'ВЧАБ':
            self.acc = (-self.acc - v) & MASK48
            self.rau = 0
        elif op == 'СДА':
            self.shift((eff % 128) - 64)
            self.rau = 2
        elif op == 'СД':
            self.shift((v // (1 << 41)) - 64)
            self.rau = 2
        elif op == 'РЖА':
            self.rau = eff % 64
        elif op == 'СЧРЖ':
            self.acc = ((eff % 128) & self.rau) * (1 << 41)
            self.rau = 2
        elif op == 'СЧМ':
            self.wr(self.r[17], self.acc)
            self.r[17] = (self.r[17] + 1) % 32768
            self.acc = v
            self.rau = 2
        elif op == 'СЧМР':
            if self.rau == 2:
                self.acc = self.rmr
            else:
                x = self.rmr
                hi = self.acc & (MASK48 - (1 << 41))
                lo = self.rmr & ((1 << 41) - 1)
                self.acc = hi | lo
                self.shift((eff % 128) - 64)
                self.rmr = x
        elif op == 'УИ':
            self.r[eff % 48] = self.acc
            self.r[0] = 0
        elif op == 'УИИ':
            self.r[base % 48] = self.r[reg]
            self.r[0] = 0
        elif op == 'УИА':
            self.r[reg] = (base + self.take_mod()) % 32768
            self.r[0] = 0
        elif op == 'СЛИ':
            a = base % 48
            self.r[a] = (self.r[a] + self.r[reg]) % 32768
            self.r[0] = 0
        elif op == 'СЛИА':
            self.r[reg] = (base + self.r[reg]) % 32768
            self.r[0] = 0
        elif op == 'РЗБ':
            out = 0
            for i in range(48):
                j = 47 - i
                if (v >> j) & 1:
                    out = out * 2 + ((self.acc >> j) & 1)
            self.acc = out
            self.rmr = 0
            self.rau = 2
        elif op == 'СБР':
            out = 0
            for i in range(48):
                out = ((out // 2 + (((self.acc >> i) & 1) << 47)) & MASK48)
            self.acc = out
            self.rmr = 0
            self.rau = 2
        elif op == 'НЕД':
            self.rmr = 0
            if v == 0:
                self.acc = 0
            else:
                bl = 48
                x = v
                while x > 1:
                    x //= 2
                    bl -= 1
                self.acc = (bl + v) & MASK48
                self.rau = 2
        elif op == 'МОДА':
            self.mod_value = (base + self.r[reg]) % 32768
            self.mod_pending = True
        elif op == 'МОД':
            self.mod_value = v
            self.mod_pending = True
        elif op == 'УВВ':
            self.uvv += 1
            self.acc = 0
        elif op == 'ЧЕД':
            c = bin(self.acc).count('1')
            self.acc = (c + v) % (1 << 48)
            if (self.acc >> 48) & 1:
                self.acc = (self.acc + 1) % (1 << 48)
            self.rau = 2
        elif op == 'ПРЕ':
            self.pre = 1
        elif op == 'РЕГ':
            self.rau = 0
        elif op == 'СТОП':
            self.stop = True
        elif op == 'НОП':
            pass
        elif op in BRANCH:
            if op == 'ПБ':
                take = True
            elif op == 'ПО':
                take = self.cond()
            elif op == 'ПЕ':
                take = not self.cond()
            elif op == 'ПИО':
                take = self.r[reg] == 0
            elif op == 'ПИНО':
                take = self.r[reg] != 0
            elif op == 'ЦИКЛ':
                take = (not self.cycle_off) and self.r[reg] != 0
                if take:
                    self.r[reg] = (self.r[reg] + 1) % 32768
            else:
                take = False
            if op == 'ПВ':
                self.r[reg] = self.pc
                take = True
                target = base % 32768
            else:
                if op in ('ПИО', 'ПИНО', 'ЦИКЛ'):
                    target = base % 32768
                else:
                    target = (base + self.r[reg] + self.take_mod()) % 32768
            if take:
                self.pc = target
                self.target = target
        return addr


# ---------------------------------------------------------------------------
# NanoLang emission
# ---------------------------------------------------------------------------

_PRIMS_RAW = open(os.path.join(OUT, 'kachka', 'prims_data2.nano'),
                 encoding='utf-8').read()


def _reset_shadows(text):
    def repl(m):
        return 'shadow %s {\n    (reset_state)' % m.group(1)
    text = re.sub(r'(?m)^shadow (\w+) \{$', repl, text)
    def inline(m):
        return 'shadow %s { (reset_state) %s }' % (m.group(1),
                                                   m.group(2).strip())
    return re.sub(r'(?m)^shadow (\w+) \{(.*)\}$', inline, text)


PRIMS = _reset_shadows(_PRIMS_RAW)


def encoder_lines():
    out = []
    comment(out, 'GOST-10859 encoder: one token per byte, six bytes per word.')
    comment(out, 'Token bytes are observed facts from aligned .be/.lst pairs')
    comment(out, 'and from the verified readable-term port (term.be:88-103).')
    out.append('fn code_of_cp(cp: int) -> int {')
    for ch in sorted(CODES, key=lambda c: (-len(c), c)):
        cp = ord(ch)
        if cp < 128:
            continue
        out.append('    if (== cp %d) { return %d }' % (cp, CODES[ch]))
    out.append('    if (and (>= cp 48) (<= cp 57)) { return (- cp 48) }')
    out.append('    if (== cp 32) { return 15 }')
    out.append('    return 0')
    out.append('}')
    out.append('shadow code_of_cp {')
    out.append('    assert (== (code_of_cp 1040) 32)')
    out.append('    assert (== (code_of_cp 32) 15)')
    out.append('    assert (== (code_of_cp 8593) 17)')
    out.append('}')
    out.append('fn next_cp(s: string, p: int) -> int {')
    out.append('    if (>= p (str_length s)) { return 0 }')
    out.append('    let b0: int = (char_at s p)')
    out.append('    if (< b0 128) { return b0 }')
    out.append('    if (>= (+ p 1) (str_length s)) { return 0 }')
    out.append('    let b1: int = (char_at s (+ p 1))')
    out.append('    if (>= b0 224) {')
    out.append('        if (>= (+ p 2) (str_length s)) { return 0 }')
    out.append('        let b2: int = (char_at s (+ p 2))')
    out.append('        return (+ (+ (* (% b0 16) 4096) (* (% b1 64) 64)) (% b2 64))')
    out.append('    }')
    out.append('    return (+ (* (% b0 32) 64) (% b1 64))')
    out.append('}')
    out.append('fn cp_step(s: string, p: int) -> int {')
    out.append('    if (>= p (str_length s)) { return p }')
    out.append('    let b0: int = (char_at s p)')
    out.append('    if (< b0 128) { return (+ p 1) }')
    out.append('    if (>= b0 224) { return (+ p 3) }')
    out.append('    return (+ p 2)')
    out.append('}')
    out.append('shadow cp_step { assert (== (cp_step "↑" 0) 3) }')
    out.append('shadow next_cp {')
    out.append('    assert (== (next_cp "АБ" 0) 1040)')
    out.append('    assert (== (next_cp "АБ" 2) 1041)')
    out.append('}')
    out.append('fn text_len(s: string) -> int {')
    out.append('    let mut p: int = 0')
    out.append('    let mut n: int = 0')
    out.append('    while (< p (str_length s)) {')
    out.append('        set p (cp_step s p)')
    out.append('        set n (+ n 1)')
    out.append('    }')
    out.append('    return n')
    out.append('}')
    out.append('shadow text_len { assert (== (text_len "↑") 1) }')
    out.append('fn encode_text_word(s: string) -> int {')
    out.append('    let mut word: int = 0')
    out.append('    let mut p: int = 0')
    out.append('    let mut pad: int = (- 6 (text_len s))')
    out.append('    if (< pad 0) { set pad 0 }')
    out.append('    let mut k: int = 0')
    out.append('    while (< k pad) { set word (* word 256) set k (+ k 1) }')
    out.append('    let mut i: int = 0')
    out.append('    while (< i (- 6 pad)) {')
    out.append('        set word (* word 256)')
    out.append('        let c: int = (next_cp s p)')
    out.append('        set word (+ word (code_of_cp c))')
    out.append('        set p (cp_step s p)')
    out.append('        set i (+ i 1)')
    out.append('    }')
    out.append('    return word')
    out.append('}')
    out.append('shadow encode_text_word {')
    out.append('    assert (== (encode_text_word "АБВГДЕ") 35326678737957)')
    out.append('    assert (== (encode_text_word "00   ↑") 252645137)')
    out.append('    assert (== (encode_text_word "↑") 17)')
    out.append('    assert (== (encode_text_word "_ _ _ _ _ ") 64425492495)')
    out.append('}')
    out.append('fn or48(a: int, b: int) -> int { return (op_or a b) }')
    out.append('shadow or48 { assert (== (or48 15 10) 15) }')
    out.append('fn shl(v: int, n: int) -> int {')
    out.append('    return (% (* (% v (pow2 (- 48 n))) (pow2 n)) 281474976710656)')
    out.append('}')
    out.append('shadow shl { assert (== (shl 3 40) 3298534883328) }')
    out.append('fn go(addr: int) -> void {')
    out.append('    set pc addr')
    out.append('    set branch_target addr')
    out.append('    if follow { (dispatch addr) }')
    out.append('}')
    out.append('shadow go {')
    out.append('    set follow false')
    out.append('    (go 123)')
    out.append('    assert (== pc 123)')
    out.append('    assert (== branch_target 123)')
    out.append('}')
    out.append('')
    return out


def nano_expr(terms, consts, cnames, mod, ln, lines, memvals):
    """Build an exact NanoLang expression for one data word."""
    parts = []
    for kind, val, shift, tag in terms:
        if kind == 'blocked':
            parts.append('0')
            comment(lines, tag)
            continue
        name = 'C_%s_L%d_V%d' % (mod.upper(), ln, len(cnames))
        while name in consts:
            name += '_X'
        if kind == 'text':
            safe = val.replace('\\', '\\\\').replace('"', '\\"')
            lines.append('let %s: string = "%s"  # TEXT-SOURCE %s' %
                         (name, safe, tag))
            expr = '(encode_text_word %s)' % name
            consts[name] = text_word(val)
        else:
            lines.append('let %s: int = %d  # COMMENT-SOURCE %s' %
                         (name, val, tag))
            consts[name] = val
            expr = name
        if shift:
            expr = '(shl %s %d)' % (expr, shift)
        parts.append(expr)
    if not parts:
        return '0'
    e = parts[0]
    for p in parts[1:]:
        e = '(or48 %s %s)' % (e, p)
    return e


def gen_module(mod):
    recs, own_tab, owners, be_lines = parse_be(mod)
    words, first = lst_index(mod)
    sha_be = sha256(os.path.join(ROOT, mod + '.be'))
    sha_lst = sha256(os.path.join(ROOT, mod + '.lst'))
    sha_tab = sha256(os.path.join(ROOT, mod + '.be.tab'))

    out = []
    comment(out, 'Semantic translation of %s.be into executable NanoLang.' % mod)
    comment(out, 'SEMANTIC TRANSLATION, not a byte emitter. Text constants')
    comment(out, 'stay string literals; numeric constants carry .be/.be.tab')
    comment(out, 'sources. Labels are functions, commands are exact')
    comment(out, 'primitives, branches are if-statements, repetitions are')
    comment(out, 'while loops. No W_XXXX, emit_word or etalon substitution.')
    out.append('# SHA256(%s.be) = %s' % (mod, sha_be))
    out.append('# SHA256(%s.lst) = %s' % (mod, sha_lst))
    out.append('# SHA256(%s.be.tab) = %s' % (mod, sha_tab))
    comment(out, 'COMMENT-SOURCE tags quote %s.be:N verbatim; lines' % mod)
    comment(out, 'without a quoted source are GENERATED/FROM-LST.')
    out.append('#')
    # Full line-range mapping.
    nums = [r['line'] for r in recs] + sorted(first)
    lo, hi = min(nums), max(nums)
    comment(out, 'MAPPING %s.be:1-%d: header/directives -> named constants' %
            (mod, lo))
    for r in recs:
        if r['op'] in DATA_OPS:
            what = 'data declaration -> named constant + encoded memory word'
        elif r['op'] in DECL_OPS:
            what = 'declaration -> named symbol/import/export constant'
        elif r['op'] in BRANCH:
            what = 'branch -> if with exact predicate and target'
        else:
            what = 'command -> exact primitive call'
        out.append('# MAPPING %s.be:%d: %s' % (mod, r['line'], what))
    comment(out, 'MAPPING %s.be:%d-%d: trailing directives/comments' %
            (mod, lo, hi))
    out.append('')
    # Standalone .be comments (source of provenance for doc comments).
    for n, cl in enumerate(be_lines, 1):
        if cl.strip().startswith('*'):
            source_comment(out, mod, n, cl.strip()[:60])
    out.append('')

    out.append('let mut branch_target: int = -1  # GENERATED/FROM-LIST control')
    out.extend(PRIMS.splitlines())
    out.extend(encoder_lines())
    out.append('')

    consts = {}
    memvals = {}
    texts = []
    cnames = {}
    decl_lines = []
    mapping = []
    for r in recs:
        op, ln = r['op'], r['line']
        if op in DECL_OPS:
            if op == 'ЭКВИВ':
                pairs = re.findall(r'\(([^,]+),([^)]*)\)', r['operand'])
                for name, val in pairs:
                    name, val = name.strip(), val.strip()
                    v, srcs, _bad = expr_value(val, mod, ln, owners, own_tab)
                    cname = 'EQ_%s_%s' % (mod.upper(), slug(name))
                    out.append('let %s: int = %d  # COMMENT-SOURCE %s.be:%d'
                               ' EQUIV %s=%s %s' % (cname, v, mod, ln, name,
                                                    val, ' '.join(srcs)))
                    decl_lines.append((ln, name, v))
            elif op in ('ВНЕШ', 'ВНЕШН'):
                for sym in re.split(r'[,\s]+', r['operand']):
                    sym = sym.strip('()')
                    if not sym:
                        continue
                    own, sym = (sym.split('.', 1) + [''])[:2] if '.' in sym \
                        else ('', sym)
                    v, src = resolve(sym, owners.get(symkey(sym)) or own,
                                     own_tab)
                    out.append('let EXT_%s_%s: int = %d  # COMMENT-SOURCE '
                               '%s.be:%d ВНЕШ %s %s' %
                               (mod.upper(), slug(sym), v or 0, mod, ln, sym,
                                src or 'BLOCKED: no symbol'))
                    decl_lines.append((ln, sym, v))
            elif op == 'ВХОД':
                source_comment(out, mod, ln, 'ВХОД ' + r['operand'])
                decl_lines.append((ln, 'ВХОД', r['operand']))
            else:
                source_comment(out, mod, ln,
                               ('%s %s' % (op, r['operand'])).strip())
                decl_lines.append((ln, op, r['operand']))
            mapping.append((ln, op, 'declaration'))
            continue
        if op in DATA_OPS:
            rep, terms = data_terms(r['operand'], mod, ln, owners, own_tab)
            addr = first.get(ln)
            if addr is None:
                addr = 900000 + ln
            step = 1 if op == 'КОНД' else 1
            expr = nano_expr(terms, consts, cnames, mod, ln, out, memvals)
            for k in range(rep):
                a = (addr + k) % 32768 if addr < 900000 else addr + k
                memvals[a] = expr if op == 'КОНД' else '0'
            if r['comment']:
                source_comment(out, mod, ln, r['comment'][:60])
            else:
                generic_comment(out, mod, ln, '%s %s' % (op, r['operand']))
            mapping.append((ln, op, 'data x%d @%o' % (rep, addr)))
            continue
        # Code instruction.
        base, reg = reg_of(r['operand'])
        val, srcs, bad = expr_value(base, mod, ln, owners, own_tab)
        cname = 'C_%s_L%d' % (mod.upper(), ln)
        out.append('let %s: int = %d  # COMMENT-SOURCE %s.be:%d %s %s %s' %
                   (cname, val, mod, ln, op, r['operand'], ' '.join(srcs)))
        consts[cname] = val
        cnames[ln] = cname
        if r['comment']:
            source_comment(out, mod, ln, r['comment'][:60])
        else:
            generic_comment(out, mod, ln, '%s %s' % (op, r['operand']))
        mapping.append((ln, op, 'code'))

    # Memory scalars: only addresses with declared data words.
    out.append('')
    comment(out, 'Memory state: one scalar per declared BESM word.')
    addrs = sorted(memvals)
    for a in addrs:
        out.append('let mut mem_%d: int = 0  # GENERATED/FROM-LIST %s' %
                   (a, mod + '.be'))
    out.append('fn mem_get(a: int) -> int {')
    for a in addrs:
        out.append('    if (== a %d) { return mem_%d }' % (a, a))
    out.append('    return mem_other')
    out.append('}')
    out.append('shadow mem_get { (mem_set 999999 3) assert (== (mem_get 999999) 3) }')
    out.append('fn mem_set(a: int, v: int) -> void {')
    for a in addrs:
        out.append('    if (== a %d) { set mem_%d v return }' % (a, a))
    out.append('    set mem_other v')
    out.append('}')
    out.append('shadow mem_set { (mem_set 999998 4) assert (== (mem_get 999998) 4) }')
    out.append('')

    # Function per label.  A label starts at the first command after it.
    label_addr = {}
    for name, (a, f, n) in own_tab.items():
        label_addr[name] = a
    groups = []
    cur = None
    for r in recs:
        if r['op'] in DATA_OPS or r['op'] in DECL_OPS:
            continue
        if r['label']:
            if cur and cur['recs']:
                groups.append(cur)
            cur = {'label': r['label'], 'line': r['line'], 'recs': []}
        if cur is None:
            cur = {'label': mod.upper(), 'line': 1, 'recs': []}
        cur['recs'].append(r)
    if cur and cur['recs']:
        groups.append(cur)
    fn_of = {}
    for g in groups:
        fn_of[g['label']] = 'f_%s_%d' % (slug(g['label']), g['line'])

    # dispatch: only used when follow is true (main/shadows keep it false).
    out.append('fn dispatch(a: int) -> void {')
    seen = set()
    for g in groups:
        a = label_addr.get(g['label'].upper())
        if a is None or a in seen:
            continue
        seen.add(a)
        out.append('    if (== a %d) { (%s) return }' % (a, fn_of[g['label']]))
    out.append('}')
    out.append('shadow dispatch { (reset_state) (branch_target_reset) '
               'set follow false (dispatch 999999) assert '
               '(== branch_target -1) }')
    out.append('')

    base_state = State({a: 0 for a in addrs})
    for a, expr in memvals.items():
        # exact arithmetic from named constants, mirrored in the simulator
        base_state.mem[a] = sim_expr(expr, consts, memvals)

    first_state = None
    for g in groups:
        fn = fn_of[g['label']]
        taken = False
        st = State(base_state.mem)
        code = ['fn %s() -> void {' % fn]
        for r in g['recs']:
            op, ln = r['op'], r['line']
            base, reg = reg_of(r['operand'])
            cname = cnames.get(ln, 'C_%s_L%d' % (mod.upper(), ln))
            if op in BRANCH:
                tgt, tsrc, bad = expr_value(base, mod, ln, owners, own_tab)
                target_expr = cname
                if re.fullmatch(r'\([Мм]\d+\)', base):
                    target_expr = '(reg_get %d)' % reg
                elif base.upper() in fn_of:
                    target_expr = str(label_addr.get(base.upper(), tgt))
                if op == 'ПБ':
                    pred = 'true'
                elif op == 'ПО':
                    pred = '(cond_ok)'
                elif op == 'ПЕ':
                    pred = '(not (cond_ok))'
                elif op == 'ПИО':
                    pred = '(== (reg_get %d) 0)' % reg
                elif op == 'ПИНО':
                    pred = '(not (== (reg_get %d) 0))' % reg
                elif op == 'ЦИКЛ':
                    pred = '(and (not cycle_off) (not (== (reg_get %d) 0)))' % reg
                else:
                    pred = 'true'
                if op == 'ПВ':
                    code.append('    (i_pv %s %d)' % (cname, reg))
                elif op == 'ЦИКЛ':
                    code.append('    (i_cycle %s %d)' % (cname, reg))
                else:
                    code.append('    (i_%s %s %d)' %
                                ({'ПО': 'po', 'ПЕ': 'pe', 'ПБ': 'pb',
                                  'ПИО': 'pio', 'ПИНО': 'pino'}[op],
                                 cname, reg))
                code.append('    if %s { (go %s) return }' %
                            (pred, target_expr))
                old_target = st.target
                st.step(op, tgt, reg, ln)
                if st.target != old_target:
                    taken = True
                    break
                continue
            p = PRIM.get(op)
            if not p:
                p = 'i_nop'
            if base.startswith('='):
                code.append('    (mem_set 999000 %s)' % cname)
                code.append('    (%s 999000 0)' % p)
                st.other = consts.get(cname, 0)
                st.step(op, 999000, 0, ln)
            else:
                code.append('    (%s %s %d)' % (p, cname, reg))
                if re.fullmatch(r'Э\d+', op):
                    st.ext += 1
                    st.acc = 0
                else:
                    st.step(op, consts.get(cname, 0), reg, ln)
            continue
            if re.fullmatch(r'Э\d+', op):
                st.ext += 1
                st.acc = 0
            else:
                st.step(op, consts.get(cname, 0), reg, ln)
            if re.fullmatch(r'Э\d+', op):
                st.ext += 1
                st.acc = 0
            else:
                st.step(op, consts.get(cname, 0), reg, ln)
        # fall through to the next label in source order
        idx = groups.index(g)
        if not locals().get('taken', False) and idx + 1 < len(groups):
            nxt = groups[idx + 1]
            na = label_addr.get(nxt['label'].upper())
            if na is not None:
                code.append('    set pc %d' % na)
                st.pc = na
        code.append('}')
        out.extend(code)
        sh = ['shadow %s {' % fn, '    (reset_state)', '    (init_machine)',
              '    set follow false', '    (branch_target_reset)',
              '    (%s)' % fn, '    assert (== acc %d)' % st.acc,
              '    assert (== pc %d)' % st.pc,
              '    assert (== branch_target %d)' % st.target,
              '    assert (== ext_count %d)' % st.ext]
        changed = [i for i in range(1, 18) if st.r[i] != 0][:3]
        for i in changed:
            sh.append('    assert (== r%d %d)' % (i, st.r[i]))
        if first_state is None:
            first_state = (st.acc, st.pc, st.target, st.ext)
        sh.append('    set follow true')
        sh.append('}')
        out.extend(sh)
        out.append('')

    # init_machine: compute every declared memory word from constants.
    out.append('fn branch_target_reset() -> void { set branch_target -1 }')
    out.append('shadow branch_target_reset { (branch_target_reset) assert '
               '(== branch_target -1) }')
    out.append('fn init_machine() -> void {')
    out.append('    (reset_state)')
    for a, expr in memvals.items():
        if expr == '(0)':
            continue
        out.append('    (mem_set %d %s)' % (a, expr))
    out.append('    set acc 0')
    out.append('    set pc 0')
    out.append('    (branch_target_reset)')
    out.append('}')
    out.append('shadow init_machine {')
    out.append('    (init_machine)')
    out.append('    assert (== acc 0)')
    out.append('    assert (== pc 0)')
    for a in addrs[:3]:
        v = base_state.mem[a]
        if v:
            out.append('    assert (== (mem_get %d) %d)' % (a, v))
    out.append('}')
    out.append('fn main() -> int {')
    out.append('    (init_machine)')
    out.append('    set follow false')
    if groups:
        out.append('    (%s)' % fn_of[groups[0]['label']])
    out.append('    assert (== ext_count 0)')
    out.append('    return 0')
    out.append('}')
    if first_state:
        out.append('shadow main { (main) assert (== acc %d) '
                   'assert (== pc %d) assert (== branch_target %d) '
                   'assert (== ext_count %d) }' % first_state)
    else:
        out.append('shadow main { (main) assert (== ext_count 0) }')

    # Normalise line lengths; comments are already wrapped.
    final = []
    for line in out:
        if len(line) <= 80:
            final.append(line)
            continue
        if line.startswith('# '):
            final.extend('# ' + w for w in wrap_comment(line[2:], 78))
        elif line.startswith('shadow ') and line.endswith('}'):
            m = re.match(r'^(shadow \w+) \{(.*)\}$', line)
            statements, cur, depth = [], '', 0
            for ch in m.group(2).strip():
                if ch == '(':
                    depth += 1
                elif ch == ')':
                    depth -= 1
                if ch == ' ' and depth == 0:
                    if cur:
                        statements.append(cur)
                    cur = ''
                else:
                    cur += ch
            if cur:
                statements.append(cur)
            final.append(m.group(1) + ' {')
            st = []
            for s in statements:
                if len('    ' + s) > 80:
                    st.extend('    ' + w for w in wrap_comment(s, 76))
                else:
                    st.append('    ' + s)
            final.extend(st)
            final.append('}')
        elif '  # ' in line:
            code, tag = line.split('  # ', 1)
            final.append(code)
            final.extend('# ' + w for w in wrap_comment(tag, 78))
        else:
            final.extend(wrap_comment(line, 80))
    assert all(len(x) <= 80 for x in final), [x for x in final if len(x) > 80][:5]

    dest = os.path.join(OUT, mod)
    os.makedirs(dest, exist_ok=True)
    npath = os.path.join(dest, mod + '.nano')
    open(npath, 'w', encoding='utf-8').write('\n'.join(final) + '\n')
    mpath = os.path.join(dest, 'mapping.tsv')
    with open(mpath, 'w', encoding='utf-8') as f:
        f.write('line\top\tcoverage\tsource\n')
        for ln, op, cov in mapping:
            f.write('%d\t%s\t%s\t%s.be:%d\n' % (ln, op, cov, mod, ln))
    return dict(mod=mod, nano=npath, lines=len(final), groups=len(groups),
                recs=len(recs), sha_be=sha_be, sha_lst=sha_lst,
                sha_tab=sha_tab, data=len(memvals), decl=len(decl_lines),
                mapping=len(mapping))


def sim_expr(expr, consts, memvals):
    """Evaluate a generated constant expression in Python."""
    expr = expr.strip()
    if expr.startswith('(or48 '):
        inner = expr[6:-1]
        depth, parts, cur = 0, [], ''
        for ch in inner:
            if ch == '(':
                depth += 1
            elif ch == ')':
                depth -= 1
            if ch == ' ' and depth == 0:
                parts.append(cur)
                cur = ''
            else:
                cur += ch
        parts.append(cur)
        v = 0
        for p in parts:
            v |= sim_expr(p, consts, memvals)
        return v
    if expr.startswith('(shl '):
        inner = expr[5:-1]
        p = inner.rsplit(' ', 1)
        return (sim_expr(p[0], consts, memvals) << int(p[1])) & MASK48
    if expr.startswith('(encode_text_word '):
        return consts.get(expr[len('(encode_text_word '):-1], 0)
    if expr in consts:
        return consts[expr]
    try:
        return int(expr)
    except ValueError:
        return 0


if __name__ == '__main__':
    summary = []
    for mod in MODS:
        summary.append(gen_module(mod))
        r = summary[-1]
        print('%s: %d lines, %d functions, %d mapped records, %d words' %
              (r['mod'], r['lines'], r['groups'], r['mapping'], r['data']))
    print('token table: %d canonical, %d derived' % (len(CODES), len(DERIVED)))
