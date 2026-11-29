"""Exact arithmetic and command primitives reused from the accepted
`semantic/disp70/gen_disp70.py` generator (PROVED native compile and run).

The three text blocks are carried over verbatim. Every mask and shift uses
/ and % only; no bitwise operator appears in the generated NanoLang.
"""

HEADER_PRIMS = r'''
# REUSE semantic/runtime/besm.nano:39 zeros
fn zeros(n: int) -> array<int> {
    let mut a: array<int> = []
    let mut i: int = 0
    while (< i n) {
        set a (array_push a 0)
        set i (+ i 1)
    }
    return a
}
shadow zeros {
    assert (== (array_length (zeros 3)) 3)
}
# REUSE semantic/runtime/besm.nano:66 pow2
fn pow2(n: int) -> int {
    let mut v: int = 1
    let mut i: int = 0
    while (< i n) {
        set v (* v 2)
        set i (+ i 1)
    }
    return v
}
shadow pow2 {
    assert (== (pow2 0) 1)
    assert (== (pow2 15) 32768)
    assert (== (pow2 48) 281474976710656)
}
# 15-bit address modulo that stays non-negative for negative intermediate.
fn addr15(v: int) -> int {
    let m: int = (pow2 ADDR_BITS)
    return (% (+ (% v m) m) m)
}
shadow addr15 {
    assert (== (addr15 -1) 32767)
    assert (== (addr15 5) 5)
}
# REUSE semantic/runtime/besm.nano:83 low_mask
fn low_mask(n: int) -> int {
    return (- (pow2 n) 1)
}
shadow low_mask {
    assert (== (low_mask 8) 255)
}
# REUSE semantic/runtime/besm.nano:95 norm48
fn norm48(x: int) -> int {
    let b: int = (pow2 WORD_BITS)
    return (% (+ (% x b) b) b)
}
shadow norm48 {
    assert (== (norm48 (- 1)) 281474976710655)
}
# REUSE semantic/runtime/besm.nano:109 shl_mod
fn shl_mod(v: int, n: int, bits: int) -> int {
    return (% (* (% v (pow2 (- bits n))) (pow2 n)) (pow2 bits))
}
shadow shl_mod {
    assert (== (shl_mod 1 3 8) 8)
}
# REUSE semantic/runtime/besm.nano:107 bit48
fn bit48(x: int, i: int) -> int {
    return (% (/ (norm48 x) (pow2 i)) 2)
}
shadow bit48 {
    assert (== (bit48 1 0) 1)
    assert (== (bit48 281474976710655 47) 1)
}
# REUSE semantic/runtime/besm.nano:119 and48
fn and48(a: int, b: int) -> int {
    let mut out: int = 0
    let mut i: int = 0
    while (< i WORD_BITS) {
        if (== (* (bit48 a i) (bit48 b i)) 1) {
            set out (+ out (pow2 i))
        }
        set i (+ i 1)
    }
    return out
}
shadow and48 {
    assert (== (and48 255 15) 15)
}
# REUSE semantic/runtime/besm.nano:137 or48
fn or48(a: int, b: int) -> int {
    return (- (+ (norm48 a) (norm48 b)) (and48 a b))
}
shadow or48 {
    assert (== (or48 240 15) 255)
}
# REUSE semantic/runtime/besm.nano:145 xor48
fn xor48(a: int, b: int) -> int {
    return (- (+ (norm48 a) (norm48 b)) (* 2 (and48 a b)))
}
shadow xor48 {
    assert (== (xor48 255 15) 240)
}
# REUSE semantic/runtime/besm.nano:157 ones_complement
fn ones_complement(x: int, n: int) -> int {
    return (- (low_mask n) (% (norm48 x) (pow2 n)))
}
shadow ones_complement {
    assert (== (ones_complement 240 8) 15)
}
# REUSE semantic/runtime/besm.nano:169 highest_bit
fn highest_bit(v: int) -> int {
    let mut x: int = v
    let mut p: int = 0
    while (> x 1) {
        set x (/ x 2)
        set p (+ p 1)
    }
    return (- 48 p)
}
shadow highest_bit {
    assert (== (highest_bit 0) 48)
    assert (== (highest_bit (pow2 39)) 9)
}
# besm6_arith.c:512 count_ones, exact by division.
fn count_ones(v0: int) -> int {
    let mut v: int = (norm48 v0)
    let mut c: int = 0
    let mut i: int = 0
    while (< i WORD_BITS) {
        if (== (bit48 v 0) 1) { set c (+ c 1) }
        set v (- v (* (bit48 v 0) 1))
        set v (/ v 2)
        set i (+ i 1)
    }
    return c
}
shadow count_ones {
    assert (== (count_ones 0) 0)
    assert (== (count_ones 255) 8)
}
# besm6_arith.c:525 besm6_shift, exact right/left shift with RMR.
fn shift48(acc0: int, n: int) -> array<int> {
    let mut acc: int = (norm48 acc0)
    let mut rmr: int = 0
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
                set acc (% (* acc (pow2 k)) (pow2 48))
            } else {
                set rmr (% (* acc (pow2 (- k 48))) (pow2 48))
                set acc 0
            }
        }
    }
    let mut out: array<int> = []
    set out (array_push out acc)
    set out (array_push out rmr)
    return out
}
shadow shift48 {
    let a: array<int> = (shift48 256 4)
    assert (== (at a 0) 16)
    assert (== (at a 1) 0)
    let b: array<int> = (shift48 1 47)
    assert (== (at b 1) 2)
}
# besm6_arith.c:474 pack, exact by division (loop over 48 bits).
fn pack48(val0: int, mask0: int) -> int {
    let mut val: int = (norm48 val0)
    let mut mask: int = (norm48 mask0)
    let mut result: int = 0
    let mut i: int = 0
    while (< i WORD_BITS) {
        if (== (% mask 2) 1) {
            set result (/ result 2)
            if (== (% val 2) 1) {
                set result (+ result (pow2 47))
            }
        }
        set mask (/ mask 2)
        set val (/ val 2)
        set i (+ i 1)
    }
    return result
}
shadow pack48 {
    assert (== (pack48 255 15) 263882790666240)
}
# besm6_arith.c:491 unpack, exact by multiplication.
fn unpack48(val0: int, mask0: int) -> int {
    let mut val: int = (norm48 val0)
    let mut mask: int = (norm48 mask0)
    let mut result: int = 0
    let mut i: int = 0
    while (< i WORD_BITS) {
        set result (* result 2)
        if (and (== (/ mask (pow2 47)) 1)
                (== (/ val (pow2 47)) 1)) {
            set result (+ result 1)
        }
        set mask (% (* mask 2) (pow2 48))
        set val (% (* val 2) (pow2 48))
        set i (+ i 1)
    }
    return result
}
shadow unpack48 {
    assert (== (unpack48 15 255) 15)
}
# REUSE semantic/runtime/besm.nano:209 alu_mant / alu_exp / alu_negate /
# alu_normalize / alu_add. Ported here because those functions are private.
fn alu_mant(word: int) -> int {
    let m: int = (% (norm48 word) (pow2 41))
    if (== (bit48 m 40) 1) { return (+ m (pow2 41)) }
    return m
}
shadow alu_mant {
    assert (== (alu_mant 0) 0)
    assert (== (alu_mant 141287244169216) 549755813888)
}
fn alu_exp(word: int) -> int {
    return (% (/ (norm48 word) (pow2 41)) 128)
}
shadow alu_exp {
    assert (== (alu_exp 0) 0)
    assert (== (alu_exp 141287244169216) 64)
}
fn alu_is_neg(m: int) -> int {
    return (bit48 m 40)
}
shadow alu_is_neg {
    assert (== (alu_is_neg 1099511627776) 1)
}
fn alu_negate(m0: int, e0: int) -> array<int> {
    let mut nm: int = m0
    let mut ne: int = e0
    if (== (alu_is_neg nm) 1) {
        if (== (bit48 nm 41) 0) { set nm (+ nm (pow2 41)) }
    }
    set nm (% (- (pow2 42) nm) (pow2 42))
    if (== (xor48 (bit48 nm 41) (bit48 nm 40)) 1) {
        set nm (/ nm 2)
        set ne (+ ne 1)
    }
    if (== (alu_is_neg nm) 1) {
        if (== (bit48 nm 41) 0) { set nm (+ nm (pow2 41)) }
    }
    let mut out: array<int> = []
    set out (array_push out nm)
    set out (array_push out ne)
    return out
}
shadow alu_negate {
    let z: array<int> = (alu_negate 0 64)
    assert (== (at z 0) 0)
    assert (== (at z 1) 64)
}
fn alu_normalize(m0: int, e0: int, mr0: int, rnd0: int,
                 rau: int, rmr0: int) -> array<int> {
    let mut m: int = m0
    let mut e: int = e0
    let mut mr: int = (% mr0 (pow2 40))
    let mut rnd: int = rnd0
    let mut rr: int = 0
    let mut phase: int = 0
    if (== (bit48 rau 0) 0) {
        set phase 1
        let i: int = (% (/ m (pow2 39)) 4)
        if (== i 0) {
            let mut r: int = (% m (pow2 40))
            if (!= r 0) {
                let cnt: int = (- (highest_bit r) 9)
                set r (% (* r (pow2 cnt)) (pow2 40))
                set rr (/ mr (pow2 (- 40 cnt)))
                set m (+ r rr)
                set mr (% (* mr (pow2 cnt)) (pow2 40))
                set e (- e cnt)
                set phase 2
            } else {
                let mut r2: int = (% mr (pow2 40))
                if (!= r2 0) {
                    let cnt: int = (- (highest_bit r2) 9)
                    set rr mr
                    set r2 (% (* r2 (pow2 cnt)) (pow2 40))
                    set m r2
                    set mr 0
                    set e (- e (+ 40 cnt))
                    set phase 2
                }
            }
        } else {
            if (== i 3) {
                let mut r: int = (ones_complement m 40)
                if (!= r 0) {
                    let cnt: int = (- (highest_bit r) 9)
                    set r (+ (% (* r (pow2 cnt)) (pow2 40))
                             (- (pow2 cnt) 1))
                    set rr (/ mr (pow2 (- 40 cnt)))
                    set m (+ (+ (pow2 40) (ones_complement r 40)) rr)
                    set mr (% (* mr (pow2 cnt)) (pow2 40))
                    set e (- e cnt)
                    set phase 2
                } else {
                    let mut r2: int = (ones_complement mr 40)
                    if (!= r2 0) {
                        let cnt: int = (- (highest_bit r2) 9)
                        set rr mr
                        set r2 (+ (% (* r2 (pow2 cnt)) (pow2 40))
                                 (- (pow2 cnt) 1))
                        set m (+ (pow2 40) (ones_complement r2 40))
                        set mr 0
                        set e (- e (+ 40 cnt))
                        set phase 2
                    } else {
                        set rr 1
                        set m (pow2 41)
                        set mr 0
                        set e (- e 80)
                        set phase 2
                    }
                }
            }
        }
    }
    if (== phase 2) {
        if (!= rr 0) { set rnd 0 }
    }
    let e16: int = (% (+ (% e (pow2 16)) (pow2 16)) (pow2 16))
    if (== (bit48 e16 15) 1) {
        let zz: array<int> = [0, 0, 0]
        return zz
    }
    if (and (== (bit48 rau 1) 0) (!= rnd 0)) {
        if (== (bit48 m 0) 0) { set m (+ m 1) }
    }
    if (and (== m 0) (== (bit48 rau 0) 0)) {
        let zz: array<int> = [0, 0, 0]
        return zz
    }
    let acc: int = (+ (* (% e16 128) (pow2 41)) (% m (pow2 41)))
    let keep: int = (- rmr0 (% rmr0 (pow2 40)))
    let rmr_out: int = (+ keep (% mr (pow2 40)))
    let mut ovf: int = 0
    if (and (== (bit48 e16 7) 1) (== (bit48 rau 5) 0)) {
        set ovf 1
    }
    let mut out: array<int> = []
    set out (array_push out acc)
    set out (array_push out rmr_out)
    set out (array_push out ovf)
    return out
}
shadow alu_normalize {
    let z: array<int> = (alu_normalize 0 64 0 0 0 0)
    assert (== (at z 0) 0)
}
'''

STATE = r'''
# Machine state. Registers hold 15-bit BESM addresses; G_PC holds the
# authoritative .be source line of the next instruction (unique per command).
let mut G_REG: array<int> = (zeros REG_COUNT)
let mut G_MEM: array<int> = (zeros MEM_WORDS)
let mut G_ACC: int = 0
let mut G_RMR: int = 0
let mut G_RAU: int = 0
let mut G_RUU: int = 0
let mut G_PC: int = -1
let mut G_MOD_VALUE: int = 0
let mut G_HALTED: int = 0
let mut G_STEPS: int = 0
# Interrupt and scheduling state named by disp70.be.
let mut G_GRP: int = 0        # главный регистр прерываний (РЕГ ’237’)
let mut G_MGRP: int = 0       # маска ГРП (РЕГ ’036’)
let mut G_PRP: int = 0        # ПРП (УВВ ’030’)
let mut G_MPRP: int = 0       # МПРП (УВВ ’034’)
let mut G_SHKIV: int = 0      # ШКИВ, disp70.be:566
let mut G_IPZ: array<int> = (zeros 64)   # ИПЗ, слово 36 used by БОЭК1.ВЫЗОВ
let mut G_EXT_CALL: array<int> = (zeros 8)
let mut G_EXT_IO: int = 0
'''

PRIMS = r'''
fn reset_state() -> int {
    set G_REG (zeros REG_COUNT)
    set G_MEM (zeros MEM_WORDS)
    set G_ACC 0
    set G_RMR 0
    set G_RAU 0
    set G_RUU 0
    set G_PC -1
    set G_MOD_VALUE 0
    set G_HALTED 0
    set G_STEPS 0
    set G_GRP 0
    set G_MGRP 0
    set G_PRP 0
    set G_MPRP 0
    set G_SHKIV 0
    set G_IPZ (zeros 64)
    set G_EXT_CALL (zeros 8)
    set G_EXT_IO 0
    return 0
}
shadow reset_state {
    assert (== (reset_state) 0)
    assert (== (at G_MEM 0) 0)
    assert (== G_PC -1)
}
fn reg_get(i: int) -> int {
    return (at G_REG (% i REG_COUNT))
}
shadow reg_get {
    assert (== (reg_get 0) 0)
}
fn reg_set(i: int, v: int) -> int {
    (array_set G_REG (% i REG_COUNT) v)
    return v
}
shadow reg_set {
    (reset_state)
    assert (== (reg_set 5 17) 17)
    assert (== (reg_get 5) 17)
}
fn ea(reg: int, addr: int) -> int {
    let mut a: int = (% (+ addr (reg_get reg)) (pow2 ADDR_BITS))
    if (== (bit48 G_RUU 4) 1) {
        set a (% (+ a (reg_get MOD_REG)) (pow2 ADDR_BITS))
        (array_set G_REG MOD_REG G_MOD_VALUE)
        set G_RUU (- G_RUU RUU_MOD_RK)
    }
    return a
}
shadow ea {
    (reset_state)
    (reg_set 3 5)
    assert (== (ea 3 2) 7)
}
fn rd(a: int) -> int {
    return (at G_MEM (% a MEM_WORDS))
}
shadow rd {
    (reset_state)
    (array_set G_MEM 9 4321)
    assert (== (rd 9) 4321)
}
fn wr(a: int, v: int) -> int {
    (array_set G_MEM (% a MEM_WORDS) v)
    return v
}
shadow wr {
    (reset_state)
    assert (== (wr 11 999) 999)
    assert (== (rd 11) 999)
}
fn rau_set(mode: int) -> int {
    set G_RAU (+ (- G_RAU (% G_RAU 28)) mode)
    return G_RAU
}
shadow rau_set {
    (reset_state)
    assert (== (rau_set RAU_LOG) 4)
}
fn alu_add(x: int, y: int, nx: int, ny: int) -> array<int> {
    let mut am: int = (alu_mant x)
    let mut ae: int = (alu_exp x)
    let mut wm: int = (alu_mant y)
    let mut we: int = (alu_exp y)
    if (== nx 1) {
        if (== ny 0) {
            let n: array<int> = (alu_negate am ae)
            set am (at n 0)
            set ae (at n 1)
        } else {
            if (== (alu_is_neg am) 1) {
                let n: array<int> = (alu_negate am ae)
                set am (at n 0)
                set ae (at n 1)
            }
            if (== (alu_is_neg wm) 0) {
                let n: array<int> = (alu_negate wm we)
                set wm (at n 0)
                set we (at n 1)
            }
        }
    } else {
        if (== ny 1) {
            let n: array<int> = (alu_negate wm we)
            set wm (at n 0)
            set we (at n 1)
        }
    }
    let diff0: int = (- ae we)
    let mut diff: int = diff0
    let mut a1m: int = am
    let mut a2m: int = wm
    let mut a2e: int = we
    if (< diff0 0) {
        set diff (- 0 diff0)
        set a1m am
        set a2m wm
        set a2e we
    } else {
        set a1m wm
        set a2m am
        set a2e ae
    }
    let mut mr: int = 0
    let mut rnd: int = 0
    let nflag: int = (alu_is_neg a1m)
    if (== diff 0) {
        set mr 0
    } else {
        if (<= diff 40) {
            set mr (shl_mod a1m (- 40 diff) 40)
            if (!= mr 0) { set rnd 1 }
            let mut fill: int = 0
            if (== nflag 1) {
                set fill (- (low_mask 42) (low_mask (- 40 diff)))
            }
            set a1m (% (or48 (/ a1m (pow2 diff)) fill) (pow2 42))
        } else {
            if (<= diff 80) {
                set diff (- diff 40)
                if (!= a1m 0) { set rnd 1 }
                let mut fill: int = 0
                if (== nflag 1) {
                    set fill (- (low_mask 42) (low_mask (- 40 diff)))
                }
                set mr (% (or48 (/ a1m (pow2 diff)) fill) (pow2 40))
                if (== nflag 1) {
                    set a1m (low_mask 42)
                } else {
                    set a1m 0
                }
            } else {
                if (!= a1m 0) { set rnd 1 }
                if (== nflag 1) {
                    set mr (low_mask 40)
                    set a1m (low_mask 42)
                } else {
                    set mr 0
                    set a1m 0
                }
            }
        }
    }
    let mut m: int = (+ a1m a2m)
    let mut e: int = a2e
    let sw: int = (% (/ m (pow2 40)) 4)
    if (or (== sw 1) (== sw 2)) {
        if (or (!= rnd 0) (== (% m 2) 1)) { set rnd 1 }
        set mr (+ (/ mr 2) (* (% m 2) (pow2 39)))
        set m (/ m 2)
        set e (+ e 1)
    }
    return (alu_normalize m e mr rnd G_RAU G_RMR)
}
shadow alu_add {
    let a: int = 141287244169216
    let b: int = 141836999983104
    let c: int = 143486267424768
    let s: array<int> = (alu_add a a 0 0)
    assert (== (at s 0) c)
    assert (== (at s 1) 0)
    assert (== (at s 2) 0)
}
# besm6_arith.c:388 besm6_multiply, exact via integer products of 20-bit
# mantissa halves and the proven alu_normalize.
fn alu_multiply(x: int, y: int) -> array<int> {
    if (or (== x 0) (== y 0)) {
        let z: array<int> = [0, 0, 0]
        return z
    }
    let mut neg: int = 0
    let mut a: int = (alu_mant x)
    let mut b: int = (alu_mant y)
    let mut ae: int = (alu_exp x)
    let mut be: int = (alu_exp y)
    if (== (alu_is_neg a) 1) {
        set neg 1
        let n: array<int> = (alu_negate a ae)
        set a (at n 0)
        set ae (at n 1)
    }
    if (== (alu_is_neg b) 1) {
        set neg (- 1 neg)
        let n: array<int> = (alu_negate b be)
        set b (at n 0)
        set be (at n 1)
    }
    let e: int = (- (+ ae be) 64)
    let alo: int = (% a (pow2 20))
    let ahi: int = (/ a (pow2 20))
    let blo: int = (% b (pow2 20))
    let bhi: int = (/ b (pow2 20))
    let l: int = (+ (* alo blo) (* (+ (* alo bhi) (* ahi blo)) (pow2 20)))
    let mr: int = (% l (pow2 40))
    let mh: int = (+ (/ l (pow2 40)) (* ahi bhi))
    let mut mm: int = mh
    let mut mr2: int = mr
    if (and (== neg 1) (!= (+ mm mr2) 0)) {
        set mr2 (+ (- (low_mask 40) mr2) 1)
        set mm (+ (+ (- (low_mask 40) mm) (/ mr2 (pow2 40))) (pow2 41))
        set mr2 (% mr2 (pow2 40))
    }
    let rnd: int = (cond ((!= mr2 0) 1) (else 0))
    return (alu_normalize mm e mr2 rnd G_RAU G_RMR)
}
shadow alu_multiply {
    (reset_state)
    let z: array<int> = (alu_multiply 0 0)
    assert (== (at z 0) 0)
}
# besm6_arith.c:360 besm6_divide, exact integer mantissa division.
fn alu_divide(x: int, y: int) -> array<int> {
    let d: int = (alu_mant y)
    if (== (% (+ d (% d (pow2 40))) (pow2 41)) 0) {
        let z: array<int> = [0, 0, 0]
        return z
    }
    let n: int = (alu_mant x)
    let mut q: int = (/ (* n (pow2 40)) d)
    let e: int = (- (+ (alu_exp x) 64) (alu_exp y))
    if (== (% (+ (/ q 2) (% q (pow2 41))) (pow2 42)) 0) {
        set q (+ (% q (pow2 41)) (* (% q (pow2 41)) 2))
    }
    return (alu_normalize q e 0 0 G_RAU G_RMR)
}
shadow alu_divide {
    (reset_state)
    let z: array<int> = (alu_divide 0 141287244169216)
    assert (== (at z 0) 0)
}
# simh besm6_cpu.c command bodies, translated to arithmetic primitives.
fn cmd_zp(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    (wr a G_ACC)
    if (and (== addr 0) (== reg 17)) {
        (reg_set 17 (% (+ (reg_get 17) 1) (pow2 ADDR_BITS)))
    }
    return 0
}
shadow cmd_zp {
    (reset_state)
    set G_ACC 9
    (cmd_zp 0 5)
    assert (== (rd 5) 9)
}
fn cmd_zpm(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    (wr a G_ACC)
    (reg_set 17 (addr15 (- (reg_get 17) 1)))
    set G_ACC (rd (reg_get 17))
    (rau_set RAU_LOG)
    return 0
}
shadow cmd_zpm {
    (reset_state)
    set G_ACC 7
    (cmd_zpm 0 5)
    assert (== (rd 5) 7)
}
fn cmd_reg(addr: int) -> int {
    if (== addr 159) {
        set G_ACC G_GRP
        return 0
    }
    if (== addr 30) {
        set G_MGRP G_ACC
        return 0
    }
    if (== addr 31) {
        set G_GRP (and48 G_GRP G_ACC)
        return 0
    }
    if (== addr 28) {
        set G_MPRP (% G_ACC (pow2 31))
        return 0
    }
    if (and (>= addr 64) (<= addr 95)) {
        if (== (% addr 2) 1) {
            set G_RUU (+ G_RUU 1)
        } else {
            set G_RUU (- G_RUU (% G_RUU 1))
        }
        return 0
    }
    set G_ACC 0
    return 0
}
shadow cmd_reg {
    (reset_state)
    set G_GRP 5
    (cmd_reg 159)
    assert (== G_ACC 5)
}
fn cmd_stk_push() -> int {
    (wr (reg_get 17) G_ACC)
    (reg_set 17 (% (+ (reg_get 17) 1) (pow2 ADDR_BITS)))
    return 0
}
shadow cmd_stk_push {
    (reset_state)
    (reg_set 17 40)
    set G_ACC 3
    (cmd_stk_push)
    assert (== (rd 40) 3)
}
fn cmd_schm(reg: int, addr: int) -> int {
    (cmd_stk_push)
    let a: int = (ea reg addr)
    set G_ACC (rd a)
    (rau_set RAU_LOG)
    return 0
}
shadow cmd_schm {
    (reset_state)
    (reg_set 17 40)
    (wr 9 11)
    (cmd_schm 0 9)
    assert (== G_ACC 11)
}
fn cmd_add(reg: int, addr: int, nx: int, ny: int, log: int) -> int {
    let a: int = (ea reg addr)
    if (and (== addr 0) (== reg 17)) {
        (reg_set 17 (addr15 (- (reg_get 17) 1)))
    }
    let r: array<int> = (alu_add G_ACC (rd a) nx ny)
    set G_ACC (at r 0)
    set G_RMR (at r 1)
    if (== log 0) { (rau_set RAU_ADD) } else { (rau_set RAU_LOG) }
    return 0
}
shadow cmd_add {
    (reset_state)
    (wr 4 141287244169216)
    set G_ACC 141287244169216
    (cmd_add 0 4 0 0 0)
    assert (== G_ACC 143486267424768)
}
fn cmd_sch(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    set G_ACC (rd a)
    (rau_set RAU_LOG)
    return 0
}
shadow cmd_sch {
    (reset_state)
    (wr 4 77)
    (cmd_sch 0 4)
    assert (== G_ACC 77)
}
fn cmd_i(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    set G_ACC (and48 G_ACC (rd a))
    set G_RMR 0
    (rau_set RAU_LOG)
    return 0
}
shadow cmd_i {
    (reset_state)
    set G_ACC 255
    (wr 4 15)
    (cmd_i 0 4)
    assert (== G_ACC 15)
}
fn cmd_ntzh(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    set G_RMR G_ACC
    set G_ACC (xor48 G_ACC (rd a))
    (rau_set RAU_LOG)
    return 0
}
shadow cmd_ntzh {
    (reset_state)
    set G_ACC 255
    (wr 4 15)
    (cmd_ntzh 0 4)
    assert (== G_ACC 240)
}
fn cmd_slts(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    set G_ACC (% (+ G_ACC (rd a)) (pow2 49))
    if (== (bit48 G_ACC 48) 1) {
        set G_ACC (% (+ G_ACC 1) (pow2 48))
    }
    set G_RMR 0
    (rau_set RAU_MULT)
    return 0
}
shadow cmd_slts {
    (reset_state)
    set G_ACC 1
    (wr 4 2)
    (cmd_slts 0 4)
    assert (== G_ACC 3)
}
fn cmd_znak(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    let neg: int = (% (/ (rd a) (pow2 40)) 2)
    let m: int = (alu_mant G_ACC)
    let mut nm: int = m
    if (== neg 1) {
        let n: array<int> = (alu_negate m (alu_exp G_ACC))
        set nm (at n 0)
    }
    let nr: array<int> = (alu_normalize nm (alu_exp G_ACC) 0 0 G_RAU G_RMR)
    set G_ACC (at nr 0)
    set G_RMR 0
    (rau_set RAU_ADD)
    return 0
}
shadow cmd_znak {
    (reset_state)
    (cmd_znak 0 0)
    assert (== G_ACC 0)
}
fn cmd_or(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    set G_ACC (or48 G_ACC (rd a))
    set G_RMR 0
    (rau_set RAU_LOG)
    return 0
}
shadow cmd_or {
    (reset_state)
    set G_ACC 240
    (wr 4 15)
    (cmd_or 0 4)
    assert (== G_ACC 255)
}
fn cmd_div(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    let r: array<int> = (alu_divide G_ACC (rd a))
    set G_ACC (at r 0)
    (rau_set RAU_MULT)
    return 0
}
shadow cmd_div {
    (reset_state)
    (cmd_div 0 0)
    assert (== G_ACC 0)
}
fn cmd_mul(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    let r: array<int> = (alu_multiply G_ACC (rd a))
    set G_ACC (at r 0)
    set G_RMR (at r 1)
    (rau_set RAU_MULT)
    return 0
}
shadow cmd_mul {
    (reset_state)
    (cmd_mul 0 0)
    assert (== G_ACC 0)
}
fn cmd_pack(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    set G_ACC (pack48 G_ACC (rd a))
    set G_RMR 0
    (rau_set RAU_LOG)
    return 0
}
shadow cmd_pack {
    (reset_state)
    set G_ACC 255
    (wr 4 15)
    (cmd_pack 0 4)
    assert (== G_ACC 263882790666240)
}
fn cmd_unpack(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    set G_ACC (unpack48 G_ACC (rd a))
    set G_RMR 0
    (rau_set RAU_LOG)
    return 0
}
shadow cmd_unpack {
    (reset_state)
    set G_ACC 15
    (wr 4 255)
    (cmd_unpack 0 4)
    assert (== G_ACC 15)
}
fn cmd_ch(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    let c: int = (count_ones G_ACC)
    set G_ACC (% (+ c (rd a)) (pow2 49))
    if (== (bit48 G_ACC 48) 1) {
        set G_ACC (% (+ G_ACC 1) (pow2 48))
    }
    (rau_set RAU_LOG)
    return 0
}
shadow cmd_ch {
    (reset_state)
    set G_ACC 15
    (cmd_ch 0 0)
    assert (== G_ACC 4)
}
fn cmd_ned(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    if (!= G_ACC 0) {
        let n: int = (highest_bit G_ACC)
        let s: array<int> = (shift48 G_ACC (- 48 n))
        set G_ACC (at s 0)
        set G_RMR (at s 1)
        set G_ACC (% (+ n (rd a)) (pow2 49))
        if (== (bit48 G_ACC 48) 1) {
            set G_ACC (% (+ G_ACC 1) (pow2 48))
        }
    } else {
        set G_RMR 0
        set G_ACC (rd a)
    }
    (rau_set RAU_LOG)
    return 0
}
shadow cmd_ned {
    (reset_state)
    set G_ACC 256
    (cmd_ned 0 0)
    assert (== G_ACC 40)
}
fn cmd_slpa(addr: int, from_mem: int, sub: int) -> int {
    let mut e: int = 0
    if (== from_mem 1) {
        set e (- (% (/ (rd (ea 0 addr)) (pow2 41)) 128) 64)
    } else {
        set e (- (% addr 128) 64)
    }
    if (== sub 1) { set e (- 0 e) }
    let acc: array<int> = (alu_normalize (alu_mant G_ACC)
                                          (+ (alu_exp G_ACC) e) 0 0
                                          G_RAU G_RMR)
    set G_ACC (at acc 0)
    set G_RMR 0
    (rau_set RAU_MULT)
    return 0
}
shadow cmd_slpa {
    (reset_state)
    set G_ACC 141287244169216
    (cmd_slpa 64 0 0)
    assert (== G_ACC 141287244169216)
}
fn cmd_sd(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    let n: int = (- (% (/ (rd a) (pow2 41)) 128) 64)
    let s: array<int> = (shift48 G_ACC n)
    set G_ACC (at s 0)
    set G_RMR (at s 1)
    (rau_set RAU_LOG)
    return 0
}
shadow cmd_sd {
    (reset_state)
    set G_ACC 256
    (wr 4 142936511610880)
    (cmd_sd 0 4)
    assert (== G_ACC 128)
}
fn cmd_rzh(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    set G_RAU (% (/ (rd a) (pow2 41)) 64)
    return 0
}
shadow cmd_rzh {
    (reset_state)
    (wr 4 141287244169216)
    (cmd_rzh 0 4)
    assert (== G_RAU 0)
}
fn cmd_schrzh(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    set G_ACC (* (% (and48 G_RAU a) 127) (pow2 41))
    (rau_set RAU_LOG)
    return 0
}
shadow cmd_schrzh {
    (reset_state)
    set G_RAU 65
    (cmd_schrzh 0 1)
    assert (== G_ACC 2199023255552)
}
fn cmd_schmr(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    if (== (% G_RAU 28) RAU_LOG) {
        set G_ACC G_RMR
    } else {
        let e: int = (- (% a 128) 64)
        set G_ACC (+ (% G_ACC (- (pow2 48) (pow2 41)))
                     (% G_RMR (pow2 40)))
        let r: array<int> = (alu_normalize (alu_mant G_ACC)
                                           (+ (alu_exp G_ACC) e) 0 0
                                           G_RAU G_RMR)
        set G_ACC (at r 0)
    }
    return 0
}
shadow cmd_schmr {
    (reset_state)
    (rau_set RAU_LOG)
    set G_RMR 12
    (cmd_schmr 0 0)
    assert (== G_ACC 12)
}
fn cmd_ui(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    (reg_set (% a 31) (% G_ACC (pow2 ADDR_BITS)))
    (reg_set 0 0)
    return 0
}
shadow cmd_ui {
    (reset_state)
    set G_ACC 15
    (cmd_ui 0 5)
    assert (== (reg_get 5) 15)
}
fn cmd_uia(reg: int, addr: int) -> int {
    (reg_set reg (% addr (pow2 ADDR_BITS)))
    (reg_set 0 0)
    return 0
}
shadow cmd_uia {
    (reset_state)
    (cmd_uia 16 41)
    assert (== (reg_get 16) 41)
}
fn cmd_uia_pc(reg: int, pc: int) -> int {
    (reg_set reg pc)
    (reg_set 0 0)
    return 0
}
shadow cmd_uia_pc {
    (reset_state)
    (cmd_uia_pc 16 77)
    assert (== (reg_get 16) 77)
}
fn cmd_uim(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    let rg: int = (% a 31)
    let ad: int = (% G_ACC (pow2 ADDR_BITS))
    if (!= rg 17) {
        (reg_set 17 (addr15 (- (reg_get 17) 1)))
        set G_ACC (rd (reg_get 17))
    }
    (reg_set rg ad)
    (reg_set 0 0)
    (rau_set RAU_LOG)
    return 0
}
shadow cmd_uim {
    (reset_state)
    set G_ACC 22
    (cmd_uim 0 5)
    assert (== (reg_get 5) 22)
}
fn cmd_schi(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    set G_ACC (% (reg_get (% a 31)) (pow2 ADDR_BITS))
    (rau_set RAU_LOG)
    return 0
}
shadow cmd_schi {
    (reset_state)
    (reg_set 5 99)
    (cmd_schi 0 5)
    assert (== G_ACC 99)
}
fn cmd_schim(reg: int, addr: int) -> int {
    (cmd_stk_push)
    let a: int = (ea reg addr)
    set G_ACC (% (reg_get (% a 31)) (pow2 ADDR_BITS))
    (rau_set RAU_LOG)
    return 0
}
shadow cmd_schim {
    (reset_state)
    (reg_set 5 99)
    (cmd_schim 0 5)
    assert (== G_ACC 99)
}
fn cmd_uii(dst: int, src: int) -> int {
    (reg_set dst (reg_get src))
    (reg_set 0 0)
    return 0
}
shadow cmd_uii {
    (reset_state)
    (reg_set 5 61)
    (cmd_uii 6 5)
    assert (== (reg_get 6) 61)
}
fn cmd_sli(dst: int, src: int) -> int {
    (reg_set dst (% (+ (reg_get dst) (reg_get src)) (pow2 ADDR_BITS)))
    (reg_set 0 0)
    return 0
}
shadow cmd_sli {
    (reset_state)
    (reg_set 5 7)
    (reg_set 6 3)
    (cmd_sli 6 5)
    assert (== (reg_get 6) 10)
}
fn cmd_rau_a(addr: int) -> int {
    set G_RAU (% addr 64)
    return 0
}
shadow cmd_rau_a {
    (reset_state)
    (cmd_rau_a 67)
    assert (== G_RAU 3)
}
fn cmd_moda(a: int) -> int {
    set G_MOD_VALUE a
    (reg_set MOD_REG a)
    set G_RUU (+ G_RUU RUU_MOD_RK)
    return 0
}
shadow cmd_moda {
    (reset_state)
    (cmd_moda 17)
    assert (== (reg_get MOD_REG) 17)
}
fn cmd_mod(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    (cmd_moda (rd a))
    return 0
}
shadow cmd_mod {
    (reset_state)
    (wr 30 321)
    (cmd_mod 0 30)
    assert (== (reg_get MOD_REG) 321)
}
# Exact branch predicates, simh besm6_cpu.c:1625-1663.
fn take_po() -> int {
    let mode: int = (% G_RAU 28)
    if (== mode RAU_LOG) {
        if (!= G_ACC 0) { return 1 }
    } else {
        if (== mode RAU_ADD) {
            if (== (bit48 G_ACC 40) 0) { return 1 }
        } else {
            if (== mode RAU_MULT) {
                if (== (bit48 G_ACC 47) 0) { return 1 }
            }
        }
    }
    return 0
}
shadow take_po {
    (reset_state)
    (rau_set RAU_LOG)
    assert (== (take_po) 0)
    set G_ACC 1
    assert (== (take_po) 1)
}
fn take_pe() -> int {
    let mode: int = (% G_RAU 28)
    if (== mode RAU_LOG) {
        if (== G_ACC 0) { return 1 }
    } else {
        if (== mode RAU_ADD) {
            if (== (bit48 G_ACC 40) 1) { return 1 }
        } else {
            if (== mode RAU_MULT) {
                if (== (bit48 G_ACC 47) 1) { return 1 }
            }
        }
    }
    return 0
}
shadow take_pe {
    (reset_state)
    (rau_set RAU_LOG)
    assert (== (take_pe) 1)
}
'''

