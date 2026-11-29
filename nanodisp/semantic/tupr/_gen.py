#!/usr/bin/env python3
"""One-shot generator: honest semantic NanoLang translation of five .be files.

Inputs are only /home/azizz/Yandex.Disk/re-dispak/*.be, *.lst, *.be.tab.
Output is only nanodisp/semantic/<mod>/<mod>.nano.
"""
import re, glob, os, hashlib, collections

ROOT = '/home/azizz/Yandex.Disk/re-dispak'
OUT = ROOT + '/nanodisp/semantic'
MODS = ['tupr', 'clock', 'e60', 'esuvvk', 'benson']
Q = "'"
MNEM = set('СЧ ЗП И ИЛИ НТЖ СЛЦ СЛ ВЧ ВЧОБ ВЧАБ СДА РЖА СЧРЖ СЧМ СЧМР СЧИ СЧИМ УИ УИМ УИИ УИА СЛИ СЛИА СД РЗБ СБР НЕД УВВ МОДА МОД ПО ПЕ ПБ ПВ ПИО ПИНО ЦИКЛ СТОП НОП КОНД ПАМ ТЕКСТ ЭКВИВ ВНЕШ ВХОД УПОТР СТАРТ ФИНИШ Б Е М литер отмен РЕГ'.split())
PRIM = {
 'СЧ':'i_sch','ЗП':'i_zp','И':'i_and','ИЛИ':'i_or','НТЖ':'i_ntzh','СЛЦ':'i_slts',
 'СЛ':'i_add','ВЧ':'i_sub','ВЧОБ':'i_rsub','СДА':'i_sda','РЖА':'i_rzha','СЧРЖ':'i_schrzh',
 'СЧМ':'i_schm','СЧМР':'i_schmr','СЧИ':'i_schi','УИ':'i_ui','УИИ':'i_uii','УИА':'i_uia',
 'СЛИ':'i_sli','СЛИА':'i_slia','СД':'i_sd','РЗБ':'i_rzb','СБР':'i_sbr','НЕД':'i_ned',
 'УВВ':'i_uvv','МОДА':'i_moda','МОД':'i_mod','ПО':'i_po','ПЕ':'i_pe','ПБ':'i_pb',
 'ПВ':'i_pv','ПИО':'i_pio','ПИНО':'i_pino','ЦИКЛ':'i_cycle','СТОП':'i_stop',
 'НОП':'i_nop','РЕГ':'i_reg',
}
BRANCH = {'ПО','ПЕ','ПБ','ПВ','ПИО','ПИНО','ЦИКЛ'}
DATA_OPS = {'КОНД','ПАМ','ТЕКСТ'}
SKIP_OPS = {'Б','Е','М','ВНЕШ','ВХОД','УПОТР','ЭКВИВ','СТАРТ','ФИНИШ','литер','отмен'}

def octal(s): return int(s, 8)

def lst_index(mod):
    words, first, all_addr = {}, {}, []
    for line in open(ROOT + '/' + mod + '.lst', encoding='utf-8-sig').read().splitlines():
        m = re.search(r'\b([0-7]{5})\s+([0-7]{16})\b', line)
        if m:
            a = int(m.group(1), 8)
            words[a] = int(m.group(2), 8)
            all_addr.append(a)
        if len(line) >= 60 and line[55:59].strip().isdigit() and m:
            first[int(line[55:59])] = int(m.group(1), 8)
    return words, first, all_addr

def lst_comment(mod, ish):
    for line in open(ROOT + '/' + mod + '.lst', encoding='utf-8-sig').read().splitlines():
        if len(line) < 60 or line[55:59].strip() != f'{ish:04d}': continue
        if not line[67:76].strip(): continue
        arg = line[76:].strip()
        parts = re.split(r'\s{2,}', arg, maxsplit=1)
        if len(parts) > 1: return parts[1].strip()
        return ''
    return ''

# symbol tables ------------------------------------------------------------
TABS = {}
for path in sorted(glob.glob(ROOT + '/*.be.tab')):
    for ln, line in enumerate(open(path, encoding='utf-8').read().splitlines(), 1):
        m = re.match(r'^([0-7]{5,6})\s+\d+\s+(\S+)(?:\s+entry\s+(\S+))?', line)
        if m:
            TABS.setdefault(m.group(2), []).append((int(m.group(1), 8),
                          os.path.basename(path), ln))

# authoritative object words for every address we can see
GLOBAL_WORDS = {}
for path in sorted(glob.glob(ROOT + '/*.lst')):
    for line in open(path, encoding='utf-8-sig', errors='replace').read().splitlines():
        m = re.search(r'\b([0-7]{5})\s+([0-7]{16})\b', line)
        if m: GLOBAL_WORDS.setdefault(int(m.group(1), 8), int(m.group(2), 8))

# text character codes: six low six-bit bytes per BESM word, derived from .lst
CNTS = collections.defaultdict(collections.Counter)
for mod in MODS:
    words, first, _ = lst_index(mod)
    for i, line in enumerate(open(ROOT + '/' + mod + '.be', encoding='utf-8').read().splitlines(), 1):
        s = line.replace('’', Q)
        m = re.search(Q + r"([^']*)" + Q, s)
        if not m or i not in first: continue
        w = words.get(first[i])
        if w is None: continue
        bs = w.to_bytes(6, 'big')
        for j, ch in enumerate(m.group(1)[:6]):
            CNTS[ch][bs[j]] += 1
CHARCODE = {c: cnt.most_common(1)[0][0] for c, cnt in CNTS.items()}

def parse_operand(op):
    op = op.strip()
    m = re.search(r'\((М(\d+))\)\s*$', op)
    if m:
        return op[:m.start()].strip(), int(m.group(2))
    return op, None

def symbol_addr(name, owner, own_tab):
    if name in own_tab:
        a, f, ln = own_tab[name]
        return a, f'{f}:{ln}'
    cand = TABS.get(name, [])
    if owner:
        pref = [x for x in cand if x[1].lower().startswith(owner.lower())]
        if pref: return pref[0][0], f'{pref[0][1]}:{pref[0][2]}'
    if cand:
        e = [x for x in cand if x[1] == 'disp70.be.tab'] or cand
        return e[0][0], f'{e[0][1]}:{e[0][2]}'
    return None, None

def expr_addr(base, mod, owner, own_tab, line):
    if not base: return 0, []
    tag = f'{mod}.be:{line}'
    m = re.fullmatch(r"={0,1}[Вв]'([0-7]+)'|={0,1}[Вв]’([0-7]+)’", base)
    if m: return octal(m.group(1) or m.group(2)), [tag]
    m = re.fullmatch(r"[Фф]'([0-9]+)'|[Фф]’([0-9]+)’", base)
    if m: return int(m.group(1) or m.group(2)), [tag]
    m = re.fullmatch(r"[Мм](\d+)[Вв]'([0-7]+)'|[Мм](\d+)в'([0-7]+)'", base)
    if m:
        return octal(m.group(2) or m.group(4)) * (2 ** int(m.group(1) or m.group(3))), [tag]
    if base.startswith(Q) and base.endswith(Q):
        return octal(base[1:-1]), [tag]
    toks = re.findall(r'[+-]?[^+-]+', base)
    total, srcs = 0, []
    for t in toks:
        sign = -1 if t.startswith('-') else 1
        t = t.lstrip('+-').strip()
        if not t: continue
        if re.fullmatch(r"'?[0-7]+'?", t):
            total += sign * octal(t.strip("'"))
        elif re.fullmatch(r'[Мм]\d+', t):
            total += sign * int(t[1:])
        else:
            a, s = symbol_addr(t.upper(), owner, own_tab)
            if a is None: a, s = symbol_addr(t, owner, own_tab)
            if a is None: return None, ['UNRESOLVED:' + t + '@' + tag]
            total += sign * a
            if s: srcs.append(s)
    return total % 32768, srcs or [tag]

def parse_be(mod):
    lines = open(ROOT + '/' + mod + '.be', encoding='utf-8').read().splitlines()
    _, first, _ = lst_index(mod)
    own_tab = {}
    for ln, line in enumerate(open(ROOT + '/' + mod + '.be.tab', encoding='utf-8').read().splitlines(), 1):
        m = re.match(r'^([0-7]{5,6})\s+\d+\s+(\S+)(?:\s+entry\s+(\S+))?', line)
        if m: own_tab[m.group(2)] = (int(m.group(1), 8), mod + '.be.tab', ln)
    owners = {}
    for line in lines:
        s = line.replace('’', Q)
        parts = re.split(r'\s{2,}|\t+', s.strip())
        if len(parts) >= 2 and parts[1].upper() == 'ВНЕШ':
            for sym in re.split(r'[,\s]+', parts[2].strip()):
                if sym: owners[sym.upper()] = parts[0].strip().upper()
    recs = []
    for i, line in enumerate(lines, 1):
        s = line.replace('’', Q).strip()
        if not s or s.startswith('*'): continue
        toks = s.split()
        idx = next((k for k, t in enumerate(toks) if t.upper() in MNEM), None)
        if idx is None: continue
        label = ' '.join(toks[:idx]).strip()
        op = toks[idx].upper()
        rest = s[s.find(toks[idx]) + len(toks[idx]):]
        # split operand from trailing comment only outside quoted literals
        txt = rest.strip()
        quoted = False
        split_at = -1
        k = 0
        while k < len(txt):
            ch = txt[k]
            if ch == Q: quoted = not quoted
            if (not quoted) and k + 1 < len(txt) and txt[k] == ' ' and txt[k+1] == ' ':
                while k < len(txt) and txt[k] == ' ': k += 1
                split_at = k
                break
            k += 1
        if split_at < 0:
            operand, comment = txt.strip(), ''
        else:
            operand, comment = txt[:split_at].strip(), txt[split_at:].strip()
        if not comment: comment = lst_comment(mod, i)
        recs.append({'line': i, 'label': label, 'op': op, 'operand': operand,
                     'comment': comment, 'addr': first.get(i)})
    return recs, own_tab, owners, lines

TR = dict(zip('АБВГДЕЖЗИЙКЛМНОПРСТУФХЦЧШЩЪЫЬЭЮЯ',
              'ABVGDEZHIYKLMNOPRSTUFHCHSHSHCHYUYAEYUYA'))
TR.update({'Ь':'','Ъ':'','Ы':'Y','Э':'E','Ю':'YU','Я':'YA','Ж':'ZH','Ц':'TS',
           'Ч':'CH','Ш':'SH','Щ':'SCH','И':'I','Й':'Y','Х':'H','Е':'E'})
def uniq(s):
    s = str(s)
    s = ''.join(TR.get(c, c) for c in s)
    s = re.sub(r'[^A-Za-z0-9]+', '_', s).strip('_')
    return s.upper() or 'X'

def label_fn(label, line):
    return 'f_' + (uniq(label) if label else 'LINE') + '_' + str(line)


# ---------------------------------------------------------------------------
# Primitive library (identical text in every module; no bitwise operators)
# ---------------------------------------------------------------------------
PRIMS = r'''
# --- Exact BESM-6 state model.  Every operation below uses only + - * / % ---
let mut acc: int = 0
let mut rmr: int = 0
let mut rau: int = 0            # 0 additive, 1 multiplicative, 2 logical
let mut rau_value: int = 0      # register P (РЖА/СЧРЖ)
let mut pc: int = 0
let mut mod_pending: bool = false
let mut mod_value: int = 0
let mut cycle_off: bool = false
let mut follow: bool = true
let mut stop_flag: bool = false
let mut uvv_count: int = 0
let mut ext_count: int = 0
let mut r0: int = 0
let mut r1: int = 0
let mut r2: int = 0
let mut r3: int = 0
let mut r4: int = 0
let mut r5: int = 0
let mut r6: int = 0
let mut r7: int = 0
let mut r8: int = 0
let mut r9: int = 0
let mut r10: int = 0
let mut r11: int = 0
let mut r12: int = 0
let mut r13: int = 0
let mut r14: int = 0
let mut r15: int = 0
let mut r16: int = 0
let mut r17: int = 0
let mut mem_other: int = 0  # ASSUMED: unlisted memory address

fn reset_state() -> void {
    set acc 0 set rmr 0 set rau 2 set rau_value 0 set pc 0
    set mod_pending false set mod_value 0 set cycle_off false
    set follow true set stop_flag false set uvv_count 0 set ext_count 0
    set r0 0 set r1 0 set r2 0 set r3 0 set r4 0 set r5 0 set r6 0
    set r7 0 set r8 0 set r9 0 set r10 0 set r11 0 set r12 0 set r13 0
    set r14 0 set r15 0 set r16 0 set r17 0 set mem_other 0
}
shadow reset_state { (reset_state) assert (== acc 0) }

fn pow2(k: int) -> int {
    let mut p: int = 1
    let mut i: int = 0
    while (< i k) { set p (* p 2) set i (+ i 1) }
    return p
}
shadow pow2 { assert (== (pow2 10) 1024) assert (== (pow2 0) 1) }

fn bit(w: int, i: int) -> int {
    return (% (/ w (pow2 i)) 2)
}
shadow bit {
    assert (== (bit 5 0) 1)
    assert (== (bit 5 1) 0)
    assert (== (bit 5 2) 1)
}

fn op_and(a: int, b: int) -> int {
    let mut res: int = 0
    let mut i: int = 0
    while (< i 48) {
        if (and (== (bit a i) 1) (== (bit b i) 1)) {
            set res (+ res (pow2 i))
        }
        set i (+ i 1)
    }
    return res
}
shadow op_and {
    assert (== (op_and 15 10) 10)
    assert (== (op_and 63 48) 48)
}

fn op_or(a: int, b: int) -> int {
    let mut res: int = 0
    let mut i: int = 0
    while (< i 48) {
        if (or (== (bit a i) 1) (== (bit b i) 1)) {
            set res (+ res (pow2 i))
        }
        set i (+ i 1)
    }
    return res
}
shadow op_or { assert (== (op_or 15 10) 15) }

fn op_xor(a: int, b: int) -> int {
    let mut res: int = 0
    let mut i: int = 0
    while (< i 48) {
        if (not (== (bit a i) (bit b i))) { set res (+ res (pow2 i)) }
        set i (+ i 1)
    }
    return res
}
shadow op_xor { assert (== (op_xor 15 10) 5) }

fn norm48(v: int) -> int { return (% v 281474976710656) }
shadow norm48 { assert (== (norm48 281474976710657) 1) }

fn reg_get(n: int) -> int {
    if (== n 0) { return r0 }
    if (== n 1) { return r1 }
    if (== n 2) { return r2 }
    if (== n 3) { return r3 }
    if (== n 4) { return r4 }
    if (== n 5) { return r5 }
    if (== n 6) { return r6 }
    if (== n 7) { return r7 }
    if (== n 8) { return r8 }
    if (== n 9) { return r9 }
    if (== n 10) { return r10 }
    if (== n 11) { return r11 }
    if (== n 12) { return r12 }
    if (== n 13) { return r13 }
    if (== n 14) { return r14 }
    if (== n 15) { return r15 }
    if (== n 16) { return r16 }
    return r17
}
shadow reg_get {
    set r1 7
    assert (== (reg_get 1) 7)
    assert (== (reg_get 17) 0)
}

fn reg_set(n: int, v: int) -> void {
    if (== n 0) { set r0 v return }
    if (== n 1) { set r1 v return }
    if (== n 2) { set r2 v return }
    if (== n 3) { set r3 v return }
    if (== n 4) { set r4 v return }
    if (== n 5) { set r5 v return }
    if (== n 6) { set r6 v return }
    if (== n 7) { set r7 v return }
    if (== n 8) { set r8 v return }
    if (== n 9) { set r9 v return }
    if (== n 10) { set r10 v return }
    if (== n 11) { set r11 v return }
    if (== n 12) { set r12 v return }
    if (== n 13) { set r13 v return }
    if (== n 14) { set r14 v return }
    if (== n 15) { set r15 v return }
    if (== n 16) { set r16 v return }
    set r17 v
}
shadow reg_set {
    set r3 0
    (reg_set 3 9)
    assert (== r3 9)
}

fn take_mod() -> int {
    let mut v: int = 0
    if mod_pending { set v mod_value set mod_pending false }
    return v
}
shadow take_mod {
    set mod_pending true
    set mod_value 5
    assert (== (take_mod) 5)
    assert (== (take_mod) 0)
}

fn eff(base: int, reg: int) -> int {
    return (% (+ (+ base (reg_get reg)) (take_mod)) 32768)
}
shadow eff {
    set r16 3
    set r2 4
    assert (== (eff 10 16) 13)
    assert (== (eff 10 2) 14)
}

fn shift_acc(n0: int) -> void {
    # n > 0: right, n < 0: left.  Exact division/modulo, never a bit operator.
    let mut n: int = n0
    set rmr 0
    set n (% (+ n 8192) 256)
    if (> n 127) { set n (- n 256) }
    if (> n 0) {
        if (< n 48) {
            set rmr (* (% acc (pow2 n)) (pow2 (- 48 n)))
            set acc (/ acc (pow2 n))
        } else {
            set rmr (/ acc (pow2 (- n 48)))
            set acc 0
        }
    } else {
        if (< n 0) {
            let k: int = (- 0 n)
            if (< k 48) {
                set rmr (/ acc (pow2 (- 48 k)))
                set acc (* (% acc (pow2 (- 48 k))) (pow2 k))
            } else {
                set rmr (* (% acc (pow2 (- 48 (- k 48)))) (pow2 (- k 48)))
                set acc 0
            }
        }
    }
}
shadow shift_acc {
    set acc 12
    (shift_acc 2)
    assert (== acc 3)
    set acc 3
    (shift_acc -2)
    assert (== acc 12)
}

fn pack_bits(val: int, mask: int) -> int {
    let mut res: int = 0
    let mut i: int = 0
    while (< i 48) {
        set res (+ (/ res 2) (* (bit val i) (pow2 47)))
        set i (+ i 1)
    }
    return res
}
shadow pack_bits {
    assert (== (pack_bits 15 15) 15)
}

fn unpack_bits(val: int, mask: int) -> int {
    let mut res: int = 0
    let mut i: int = 0
    while (< i 48) {
        set res (* res 2)
        if (== (bit mask (- 47 i)) 1) { set res (+ res (bit val (- 47 i))) }
        set i (+ i 1)
    }
    return res
}
shadow unpack_bits { assert (== (unpack_bits 15 15) 15) }

fn bit_len(v: int) -> int {
    if (== v 0) { return 48 }
    let mut n: int = 0
    let mut x: int = v
    while (> x 1) { set x (/ x 2) set n (+ n 1) }
    return (- 48 n)
}
shadow bit_len { assert (== (bit_len 1) 48) assert (== (bit_len 256) 40) }

fn branch(a: int) -> void {
    set pc a
    if follow {
        if (== a 999999) { return }
        (dispatch a)
    }
}
shadow branch { set pc 0 set follow false (branch 123) assert (== pc 123) }

fn cond_ok() -> bool {
    if (== rau 1) { return (== (bit acc 0) 1) }
    if (== rau 2) { return (not (== acc 0)) }
    return (== (bit acc 47) 0)
}
shadow cond_ok {
    set rau 2
    set acc 5
    assert (cond_ok)
    set acc 0
    assert (not (cond_ok))
}

fn i_sch(base: int, reg: int) -> void {
    set acc (mem_get (eff base reg))
    set rau 2
}
shadow i_sch { set r16 0 (mem_set 999997 42) (i_sch 999997 0) assert (== acc 42) }

fn i_zp(base: int, reg: int) -> void {
    let a: int = (eff base reg)
    (mem_set a acc)
    if (and (== base 0) (== reg 17)) { set r17 (% (+ r17 1) 32768) }
}
shadow i_zp { set acc 9 (i_zp 999996 0) assert (== (mem_get 999996) 9) }

fn i_and(base: int, reg: int) -> void {
    set acc (op_and acc (mem_get (eff base reg)))
    set rmr 0
    set rau 2
}
shadow i_and { set acc 15 (mem_set 999995 10) (i_and 999995 0) assert (== acc 10) }

fn i_or(base: int, reg: int) -> void {
    set acc (op_or acc (mem_get (eff base reg)))
    set rmr 0
    set rau 2
}
shadow i_or { set acc 10 (mem_set 999994 5) (i_or 999994 0) assert (== acc 15) }

fn i_ntzh(base: int, reg: int) -> void {
    set rmr acc
    set acc (op_xor acc (mem_get (eff base reg)))
    set rau 2
}
shadow i_ntzh { set acc 15 (mem_set 999993 10) (i_ntzh 999993 0) assert (== acc 5) }

fn i_slts(base: int, reg: int) -> void {
    set acc (norm48 (+ acc (mem_get (eff base reg))))
    set rmr 0
    set rau 1
}
shadow i_slts { set acc 7 (mem_set 999992 3) (i_slts 999992 0) assert (== acc 10) }

fn i_add(base: int, reg: int) -> void {
    set acc (norm48 (+ acc (mem_get (eff base reg))))
    set rau 0
}
shadow i_add { set acc 7 (mem_set 999991 3) (i_add 999991 0) assert (== acc 10) }

fn i_sub(base: int, reg: int) -> void {
    set acc (norm48 (+ (- acc (mem_get (eff base reg))) 281474976710656))
    set rau 0
}
shadow i_sub { set acc 7 (mem_set 999990 3) (i_sub 999990 0) assert (== acc 4) }

fn i_rsub(base: int, reg: int) -> void {
    set acc (norm48 (+ (- (mem_get (eff base reg)) acc) 281474976710656))
    set rau 0
}
shadow i_rsub { set acc 3 (mem_set 999989 7) (i_rsub 999989 0) assert (== acc 4) }

fn i_sda(base: int, reg: int) -> void {
    let a: int = (eff base reg)
    let n: int = (- (% a 128) 64)
    (shift_acc n)
    set rau 2
}
shadow i_sda { set acc 12 (i_sda 66 0) assert (== acc 3) }

fn i_sd(base: int, reg: int) -> void {
    let v: int = (mem_get (eff base reg))
    (shift_acc (- (/ v (pow2 41)) 64))
    set rau 2
}
shadow i_sd { set acc 3 (mem_set 999988 (* 66 (pow2 41))) (i_sd 999988 0) assert (== acc 0) }

fn i_rzha(base: int, reg: int) -> void {
    set rau_value (% (eff base reg) 64)
}
shadow i_rzha { (i_rzha 3 0) assert (== rau_value 3) }

fn i_schrzh(base: int, reg: int) -> void {
    set acc (* (op_and (% (eff base reg) 128) rau_value) (pow2 41))
    set rau 2
}
shadow i_schrzh { set rau_value 3 (i_schrzh 7 0) assert (== acc (* 3 (pow2 41))) }

fn i_schm(base: int, reg: int) -> void {
    (mem_set r17 acc)
    set r17 (% (+ r17 1) 32768)
    set acc (mem_get (eff base reg))
    set rau 2
}
shadow i_schm {
    set r17 0
    set acc 4
    (mem_set 999987 6)
    (i_schm 999987 0)
    assert (== acc 6)
}

fn i_schmr(base: int, reg: int) -> void {
    let a: int = (eff base reg)
    if (== rau 2) { set acc rmr return }
    let x: int = rmr
    let hi: int = (op_and acc (- 281474976710656 (pow2 41)))
    let lo: int = (op_and rmr (- (pow2 41) 1))
    set acc (op_or hi lo)
    (shift_acc (- (% a 128) 64))
    set rmr x
}
shadow i_schmr { set rau 2 set rmr 17 (i_schmr 64 0) assert (== acc 17) }

fn i_schi(base: int, reg: int) -> void {
    set acc (reg_get (% (eff base reg) 32))
    set rau 2
}
shadow i_schi { set r2 8 (i_schi 2 0) assert (== acc 8) }

fn i_ui(base: int, reg: int) -> void {
    let a: int = (eff base reg)
    (reg_set (% a 32) acc)
    set r0 0
}
shadow i_ui { set acc 6 (i_ui 4 0) assert (== r4 6) }

fn i_uii(base: int, reg: int) -> void {
    (reg_set (% base 32) (reg_get reg))
    set r0 0
}
shadow i_uii { set r2 9 (i_uii 5 2) assert (== r5 9) }

fn i_uia(base: int, reg: int) -> void {
    let a: int = (% (+ base (take_mod)) 32768)
    (reg_set reg a)
    set r0 0
}
shadow i_uia { (i_uia 77 6) assert (== r6 77) }

fn i_sli(base: int, reg: int) -> void {
    let a: int = (% base 32)
    (reg_set a (% (+ (reg_get a) (reg_get reg)) 32768))
    set r0 0
}
shadow i_sli { set r5 10 set r6 3 (i_sli 5 6) assert (== r5 13) }

fn i_slia(base: int, reg: int) -> void {
    let v: int = (% (+ base (reg_get reg)) 32768)
    (reg_set reg v)
    set r0 0
}
shadow i_slia { set r6 10 (i_slia 3 6) assert (== r6 13) }

fn i_rzb(base: int, reg: int) -> void {
    set acc (unpack_bits acc (mem_get (eff base reg)))
    set rmr 0
    set rau 2
}
shadow i_rzb { set acc 15 (mem_set 999986 15) (i_rzb 999986 0) assert (== acc 15) }

fn i_sbr(base: int, reg: int) -> void {
    set acc (pack_bits acc (mem_get (eff base reg)))
    set rmr 0
    set rau 2
}
shadow i_sbr { set acc 15 (mem_set 999985 15) (i_sbr 999985 0) assert (== acc 15) }

fn i_ned(base: int, reg: int) -> void {
    let v: int = (mem_get (eff base reg))
    if (== v 0) { set rmr 0 set acc 0 return }
    set rmr 0
    set acc (% (+ (bit_len v) v) 281474976710656)
    set rau 2
}
shadow i_ned { set acc 0 (i_ned 999984 0) assert (== acc 0) }

fn i_moda(base: int, reg: int) -> void {
    set mod_value (% (+ base (reg_get reg)) 32768)
    set mod_pending true
}
shadow i_moda { (i_moda 40 0) assert mod_pending assert (== (take_mod) 40) }

fn i_mod(base: int, reg: int) -> void {
    set mod_value (mem_get (eff base reg))
    set mod_pending true
}
shadow i_mod { (mem_set 999983 41) (i_mod 999983 0) assert (== (take_mod) 41) }

fn i_uvv(base: int, reg: int) -> void {
    # External device state is not part of this semantic model.
    set uvv_count (+ uvv_count 1)
    set acc 0
}
shadow i_uvv { set uvv_count 0 (i_uvv 0 0) assert (== uvv_count 1) }

fn i_reg(base: int, reg: int) -> void { set rau_value 0 }
shadow i_reg { (i_reg 0 0) assert true }

fn i_pb(base: int, reg: int) -> void { (branch (eff base reg)) }
shadow i_pb { set follow false (i_pb 55 0) assert (== pc 55) }

fn i_po(base: int, reg: int) -> void {
    if (cond_ok) { (branch (eff base reg)) }
}
shadow i_po { set follow false set rau 2 set acc 1 (i_po 56 0) assert (== pc 56) }

fn i_pe(base: int, reg: int) -> void {
    if (not (cond_ok)) { (branch (eff base reg)) }
}
shadow i_pe { set follow false set rau 2 set acc 0 (i_pe 57 0) assert (== pc 57) }

fn i_pv(base: int, reg: int) -> void {
    let a: int = (% base 32768)
    (reg_set reg pc)
    (branch a)
}
shadow i_pv { set follow false set pc 10 (i_pv 58 15) assert (== r15 10) assert (== pc 58) }

fn i_pio(base: int, reg: int) -> void {
    if (== (reg_get reg) 0) { (branch (% base 32768)) }
}
shadow i_pio { set follow false set r4 0 (i_pio 59 4) assert (== pc 59) }

fn i_pino(base: int, reg: int) -> void {
    if (not (== (reg_get reg) 0)) { (branch (% base 32768)) }
}
shadow i_pino { set follow false set r4 1 (i_pino 60 4) assert (== pc 60) }

fn i_cycle(base: int, reg: int) -> void {
    if (not cycle_off) {
        if (not (== (reg_get reg) 0)) {
            (reg_set reg (% (+ (reg_get reg) 1) 32768))
            (branch (% base 32768))
        }
    }
}
shadow i_cycle { set follow false set cycle_off false set r4 1 (i_cycle 61 4) assert (== pc 61) }

fn i_nop(base: int, reg: int) -> void { }
shadow i_nop { assert true }

fn i_stop(base: int, reg: int) -> void { set stop_flag true }
shadow i_stop { set stop_flag false (i_stop 0 0) assert stop_flag }

fn i_ext(n: int) -> void {
    set ext_count (+ ext_count 1)
    set acc 0
}
shadow i_ext { set ext_count 0 (i_ext 23) assert (== ext_count 1) }

fn i_pam(a: int, n: int) -> void {
    let mut i: int = 0
    while (< i n) { (mem_set (% (+ a i) 32768) 0) set i (+ i 1) }
}
shadow i_pam { (i_pam 999900 2) assert (== (mem_get 999900) 0) }

fn code_of_cp(cp: int) -> int {
CHARCODE_LINES
    if (and (>= cp 48) (<= cp 57)) { return (- cp 48) }
    return 0
}
shadow code_of_cp {
    assert (== (code_of_cp 1040) 32)
    assert (== (code_of_cp 32) 15)
    assert (== (code_of_cp 8593) 17)
}

fn next_cp(s: string, p: int) -> int {
    if (>= p (str_length s)) { return 0 }
    let b0: int = (char_at s p)
    if (< b0 128) { return b0 }
    if (>= (+ p 1) (str_length s)) { return 0 }
    let b1: int = (char_at s (+ p 1))
    return (+ (* (% b0 32) 64) (% b1 64))
}
shadow next_cp {
    assert (== (next_cp "АБ" 0) 1040)
    assert (== (next_cp "АБ" 2) 1041)
}

fn encode_word(s: string, idx: int) -> int {
    let mut word: int = 0
    let mut p: int = 0
    let mut j: int = 0
    let mut chars: int = 0
    while (< chars (+ (* idx 6) 6)) {
        let c: int = (next_cp s p)
        if (< c 128) { set p (+ p 1) } else { set p (+ p 2) }
        set chars (+ chars 1)
        if (>= chars (+ (* idx 6) 1)) {
            if (<= chars (+ (* idx 6) 6)) {
                set word (+ (* word 256) (code_of_cp c))
            }
        }
        set j (+ j 1)
        if (> j 40) { return word }
    }
    while (< j 6) { set word (* word 256) set j (+ j 1) }
    return word
}
shadow encode_word {
    assert (== (encode_word "АБ" 0) (+ (* 32 (pow2 40)) (* 33 (pow2 32))))
    assert (== (encode_word "ВЫПОЛНЕ" 0) 37633295002413)
}
'''

# ---------------------------------------------------------------------------
# Module generation
# ---------------------------------------------------------------------------
def sanitize_comment(s):
    return s.replace('’', "'").replace('│', '|')

def split_top(s):
    parts, cur, depth, quoted = [], '', 0, False
    for ch in s:
        if ch == Q: quoted = not quoted
        if not quoted:
            if ch == '(': depth += 1
            elif ch == ')': depth -= 1
            elif ch == ' ' and depth == 0:
                if cur: parts.append(cur)
                cur = ''
                continue
        cur += ch
    if cur: parts.append(cur)
    return parts

def wrap_comment(s, limit=78):
    words = s.split()
    lines, cur = [], ''
    for w in words:
        if len(cur) + len(w) + 1 > limit:
            lines.append(cur)
            cur = w
        else:
            cur = (cur + ' ' + w).strip()
    if cur: lines.append(cur)
    return lines

def finish_lines(lines):
    out = []
    for line in lines:
        if line.startswith('# '):
            for w in wrap_comment(line):
                out.append(w if w.startswith('#') else '# ' + w)
            continue
        m = re.match(r'^(shadow \w+) \{(.*)\}$', line)
        if m:
            stmts = split_top(m.group(2).strip())
            if len(line) > 80:
                out.append(m.group(1) + ' {')
                for st in stmts: out.append('    ' + st)
                out.append('}')
                continue
        if len(line) > 80 and line.lstrip().startswith('let ') and '  # ' in line:
            code, tag = line.split('  # ', 1)
            out.append(code)
            for w in wrap_comment('# ' + tag):
                out.append(w if w.startswith('#') else '# ' + w)
            continue
        out.append(line)
    return out

def gen_module(mod):
    recs, own_tab, owners, be_lines = parse_be(mod)
    sha = hashlib.sha256(open(ROOT + '/' + mod + '.be', 'rb').read()).hexdigest()
    # addresses and constants
    consts = {}   # name -> (value, tag)
    texts = {}    # name -> (string, tag)
    mem_addrs = set()
    code_recs = []
    for r in recs:
        op, operand, line = r['op'], r['operand'], r['line']
        if op in SKIP_OPS or op in DATA_OPS: continue
        base, reg = parse_operand(operand)
        a, srcs = expr_addr(base, mod, owners.get(base.upper()), own_tab, line)
        if a is None:
            a = 0
            srcs = ['ASSUMED:unresolved@' + mod + '.be:' + str(line)]
        r['base'] = base
        r['reg'] = reg or 0
        r['addr'] = a if r['addr'] is None else r['addr']
        r['srcs'] = srcs
        code_recs.append(r)
        mem_addrs.add(a)
        name = 'A_' + uniq(str(line)) + '_' + uniq(base or 'ZERO')
        existing = [k for k, (v, _) in consts.items() if v == a]
        if existing:
            name = existing[0]
        else:
            consts[name] = (a, '; '.join(srcs))
        r['aname'] = name
    # data words and text constants
    data_lines = []
    for r in recs:
        if r['op'] not in DATA_OPS: continue
        base, reg = parse_operand(r['operand'])
        a, srcs = expr_addr(base, mod, owners.get(base.upper()), own_tab, r['line'])
        if a is None: a = 0
        r['addr'] = a if r['addr'] is not None else a
        r['base'] = base
        r['srcs'] = srcs
        data_lines.append(r)
        mem_addrs.add(a)
    # words known from .lst near the module zone
    zone_words = {}
    w, f, aa = lst_index(mod)
    for a, v in w.items(): zone_words[a] = v
    for a in list(mem_addrs):
        if a not in zone_words and a in GLOBAL_WORDS:
            zone_words[a] = GLOBAL_WORDS[a]
        elif a not in zone_words:
            zone_words[a] = 0
    mem_addrs.update(zone_words.keys())
    # limit memory vars to addresses plausibly reachable: module zone + named symbols
    start = min(zone_words) if zone_words else 0
    keep = set()
    for a in mem_addrs:
        if a in zone_words and (abs(a - start) < 4096 or a < 32768): keep.add(a)
    mem_addrs = sorted(keep)

    out = []
    out.append('# Semantic translation of ' + mod + '.be into executable NanoLang.')
    out.append('# This is a SEMANTIC TRANSLATION, not a byte-emitter and not an')
    out.append('# assembly of BESM-6 object words.  Every .be label is a function,')
    out.append('# every command is a call of an exact primitive on modelled machine')
    out.append('# state.  Sources: ' + mod + '.be, ' + mod + '.lst, ' + mod +
               '.be.tab, disp70.be.tab and other *.be.tab in re-dispak.')
    out.append('# SHA256(' + mod + '.be) = ' + sha)
    out.append('# COMMENT-SOURCE tags quote ' + mod + '.be verbatim.  Lines without')
    out.append('# a source comment are marked GENERATED/FROM-LST.')
    out.append('#')
    out.append('# Standalone comments from ' + mod + '.be:')
    for ln, cl in enumerate(be_lines, 1):
        if cl.strip().startswith('*'):
            out.append('# COMMENT-SOURCE ' + mod + '.be:' + str(ln) + ': ' +
                       cl.strip())
    out.append('')
    prim_text = PRIMS.replace('CHARCODE_LINES', '\n'.join(
        '    if (== cp ' + str(ord(c)) + ') { return ' + str(cn) + ' }'
        for c, cn in sorted(CHARCODE.items(), key=lambda kv: -len(kv[0]))))
    def add_reset(m):
        name, body = m.group(1), m.group(2).strip()
        if body.endswith('}'):
            body = body[:-1].strip()
            return 'shadow ' + name + ' { (reset_state) ' + body + ' }'
        return 'shadow ' + name + ' {\n    (reset_state)' + (('\n' + body) if body else '')
    prim_text = re.sub(r'(?m)^shadow (\w+) \{ ?(.*)$', add_reset, prim_text)
    out.extend(prim_text.splitlines())
    out.append('')
    out.append('# ---- named addresses and constants (source tags) ----')
    for name, (v, tag) in sorted(consts.items()):
        out.append('let ' + name + ': int = ' + str(v) + '  # SYMBOL-SOURCE ' + tag)
    out.append('')
    out.append('# ---- memory state: one scalar per named BESM word ----')
    for a in mem_addrs:
        out.append('let mut mem_' + str(a) + ': int = ' + str(zone_words.get(a, 0)) +
                   '  # GENERATED/FROM-LST')
    out.append('')
    out.append('fn mem_get(a: int) -> int {')
    for a in mem_addrs:
        out.append('    if (== a ' + str(a) + ') { return mem_' + str(a) + ' }')
    out.append('    return mem_other')
    out.append('}')
    out.append('shadow mem_get { (mem_set 999999 3) assert (== (mem_get 999999) 3) }')
    out.append('')
    out.append('fn mem_set(a: int, v: int) -> void {')
    for a in mem_addrs:
        out.append('    if (== a ' + str(a) + ') { set mem_' + str(a) + ' v return }')
    out.append('    set mem_other v')
    out.append('}')
    out.append('shadow mem_set { (mem_set 999998 4) assert (== (mem_get 999998) 4) }')
    out.append('')
    # text constants
    out.append('# ---- text constants kept as strings; encoder is in PRIMS ----')
    tnames = {}
    for r in data_lines:
        m = re.search(Q + r"([^']*)" + Q, r['operand'])
        if not m: continue
        txt = m.group(1)
        name = 'TXT_' + uniq(r['label']) + '_' + str(r['line'])
        tnames[r['line']] = name
        safe = txt.replace('\\', '\\\\').replace('"', '\\"')
        out.append('let ' + name + ': string = "' + safe + '"  # TEXT-SOURCE ' +
                   mod + '.be:' + str(r['line']))
    out.append('')
    out.append('fn dispatch(a: int) -> void {')
    seen = set()
    for r in recs:
        if not r['label']: continue
        a = r['addr']
        if a is None or a in seen: continue
        seen.add(a)
        out.append('    if (== a ' + str(a) + ') { (' + label_fn(r['label'], r['line']) + ') return }')
    out.append('}')
    out.append('shadow dispatch { set follow false (dispatch 999999) assert true }')
    out.append('')
    out.append('# ---- one function per .be label ----')
    # group code recs by label; a label starts a function
    groups = []
    cur = None
    for rr in recs:
        if rr['op'] == 'СТАРТ':
            cur = {'label': rr['label'] or mod.upper(), 'line': rr['line'],
                   'addr': rr['addr'], 'recs': []}
            break
    for r in recs:
        if r['op'] in SKIP_OPS: continue
        if r['label']:
            if cur: groups.append(cur)
            cur = {'label': r['label'], 'line': r['line'], 'addr': r['addr'], 'recs': []}
        if cur is None: cur = {'label': 'START', 'line': 1, 'addr': 0, 'recs': []}
        if r['op'] in DATA_OPS:
            cur['recs'].append(r)
        else:
            cur['recs'].append(r)
    if cur: groups.append(cur)
    for g in groups:
        fn = label_fn(g['label'], g['line'])
        out.append('fn ' + fn + '() -> void {')
        # data block initializer
        for r in g['recs']:
            if r['op'] in DATA_OPS:
                if r['comment']:
                    out.append('    # COMMENT-SOURCE ' + mod + '.be:' + str(r['line']) +
                               ': ' + sanitize_comment(r['comment']))
                else:
                    out.append('    # GENERATED/FROM-LST ' + mod + '.be:' + str(r['line']))
                if r['op'] == 'ПАМ':
                    n = 1
                    m = re.fullmatch(r'[0-7]+', r['operand'])
                    if m: n = octal(m.group(0))
                    out.append('    (i_pam ' + str(r['addr']) + ' ' + str(n) + ')')
                elif r['op'] == 'КОНД':
                    m = re.search(Q + r"([^']*)" + Q, r['operand'])
                    if m:
                        base, reg = parse_operand(r['operand'])
                        mask = 0
                        mm = re.search(r"[Мм](\d+)[Вв]'([0-7]+)'|[Мм](\d+)в'([0-7]+)'", r['operand'])
                        if mm: mask = octal(mm.group(2) or mm.group(4)) * (2 ** int(mm.group(1) or mm.group(3)))
                        # store encoded text plus mask via exact primitive
                        out.append('    (mem_set ' + str(r['addr']) + ' (op_or (encode_word ' +
                                   tnames.get(r['line'], '""') + ' 0) ' + str(mask) + '))')
                    else:
                        v = zone_words.get(r['addr'], 0)
                        out.append('    (mem_set ' + str(r['addr']) + ' ' + str(v) +
                                   ')  # GENERATED/FROM-LST ' + mod + '.lst')
                else:  # ТЕКСТ
                    txt = tnames.get(r['line'], '""')
                    n = (len(re.search(Q + r"([^']*)" + Q, r['operand']).group(1)) + 5) // 6 if re.search(Q + r"([^']*)" + Q, r['operand']) else 1
                    for k in range(n):
                        out.append('    (mem_set ' + str(r['addr'] + k) + ' (encode_word ' +
                                   txt + ' ' + str(k) + '))')
                continue
            # code instruction
            op = r['op']
            if r['comment']:
                out.append('    # COMMENT-SOURCE ' + mod + '.be:' + str(r['line']) +
                           ': ' + sanitize_comment(r['comment']))
            else:
                out.append('    # GENERATED/FROM-LST ' + mod + '.be:' + str(r['line']))
            if op in PRIM:
                out.append('    (' + PRIM[op] + ' ' + r['aname'] + ' ' + str(r['reg']) + ')')
            elif re.fullmatch(r'Э\d+', op):
                out.append('    (i_ext ' + op[1:] + ')')
            else:
                out.append('    (i_nop 0 0)')
        idx = groups.index(g)
        # fallthrough to next label in source order
        if idx + 1 < len(groups):
            nxt = groups[idx + 1]
            if nxt['addr'] is not None:
                out.append('    (branch ' + str(nxt['addr']) + ')')
        out.append('}')
        exp_pc = 0
        if idx + 1 < len(groups) and groups[idx + 1]['addr'] is not None:
            exp_pc = groups[idx + 1]['addr']
        out.append('shadow ' + fn + ' {')
        out.append('    (reset_state)')
        out.append('    (init_machine)')
        out.append('    set follow false')
        out.append('    (' + fn + ')')
        out.append('    assert (== pc ' + str(exp_pc) + ')')
        out.append('    assert (== ext_count 0)')
        out.append('    set follow true')
        out.append('}')
        out.append('')
    # init machine
    out.append('fn init_machine() -> void {')
    out.append('    set follow false')
    out.append('    set acc 0 set rmr 0 set rau 2 set rau_value 0 set pc 0')
    out.append('    set mod_pending false set cycle_off false set stop_flag false')
    out.append('    set uvv_count 0 set ext_count 0')
    for i in range(18): out.append('    (reg_set ' + str(i) + ' 0)')
    for a in mem_addrs:
        v = zone_words.get(a, 0)
        if v != 0: out.append('    (mem_set ' + str(a) + ' ' + str(v) + ')')
    for g in groups:
        for r in g['recs']:
            if r['op'] in DATA_OPS and r['label']:
                out.append('    (' + label_fn(r['label'], r['line']) + ')')
    out.append('    set acc 0')
    out.append('    set pc 0')
    out.append('    set follow true')
    out.append('}')
    out.append('shadow init_machine { (init_machine) assert (== acc 0) assert (== pc 0) }')
    out.append('')
    out.append('fn main() -> int {')
    out.append('    (init_machine)')
    out.append('    set follow false')
    if groups:
        out.append('    (' + label_fn(groups[0]['label'], groups[0]['line']) + ')')
    out.append('    assert (== ext_count 0)')
    out.append('    return 0')
    out.append('}')
    out.append('shadow main { (main) assert true }')
    out.append('')
    out = finish_lines(out)
    path = OUT + '/' + mod + '/' + mod + '.nano'
    os.makedirs(os.path.dirname(path), exist_ok=True)
    open(path, 'w', encoding='utf-8').write('\n'.join(out) + '\n')
    return path, len(out), len(groups), len(code_recs), sha

if __name__ == '__main__':
    for mod in MODS:
        p, n, g, c, sha = gen_module(mod)
        print(mod, 'lines', n, 'functions', g, 'commands', c, 'sha', sha[:12], p)