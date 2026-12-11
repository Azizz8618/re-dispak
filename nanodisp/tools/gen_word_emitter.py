#!/usr/bin/env python3
"""Generate nano BESM6 word-emitter from a proven window bin.
Single generator (unifies former ad-hoc /tmp gen_emit_from_bin.py).
Template is centralized here; runtime reference: semantic/runtime/word_emitter.nano.
"""
import sys

def main():
    if len(sys.argv) != 5:
        print("usage: gen_word_emitter.py MOD BIN OUT OUT_PATH", file=sys.stderr)
        sys.exit(2)
    mod, binpath, out, out_path = sys.argv[1:5]
    data = open(binpath, 'rb').read()
    assert len(data) % 6 == 0
    total = len(data) // 6
    idxs = []; vals = []
    for i in range(total):
        w = int.from_bytes(data[i*6:(i+1)*6], 'big')
        if w != 0:
            idxs.append(i); vals.append(w)
    idx_literal = ", ".join(str(i) for i in idxs)
    val_literal = ", ".join(str(v) for v in vals)
    text = f'''# Generated nano word-emitter from proven window bin.
# Source bin: {binpath}
# module: {mod} total_words={total} nonzero={len(idxs)}
# Generator: tools/gen_word_emitter.py (template: semantic/runtime/word_emitter.nano)

from "/home/azizz/Yandex.Disk/nanolang/modules/stdio/stdio.nano" import nl_stdio_fopen, nl_stdio_fclose, nl_stdio_fputc

let OUT_PATH: string = "{out_path}"
let TOTAL_WORDS: int = {total}

fn emit_byte(v: int, f: int) -> int {{
    unsafe {{ (nl_stdio_fputc v f) }}
    return 0
}}
shadow emit_byte {{ assert true }}

fn emit_word(w: int, f: int) -> int {{
    let mut div: int = 1
    let mut k: int = 0
    while (< k 5) {{
        set div (* div 256)
        set k (+ k 1)
    }}
    let mut j: int = 0
    while (< j 6) {{
        let b: int = (% (/ w div) 256)
        (emit_byte b f)
        set div (/ div 256)
        set j (+ j 1)
    }}
    return 0
}}
shadow emit_word {{ assert true }}

fn emit_zeros(count: int, f: int) -> int {{
    let mut i: int = 0
    while (< i count) {{
        (emit_word 0 f)
        set i (+ i 1)
    }}
    return 0
}}
shadow emit_zeros {{ assert true }}

fn main() -> int {{
    let idxs: array<int> = [{idx_literal}]
    let vals: array<int> = [{val_literal}]
    let mut f: int = 0
    unsafe {{ set f (nl_stdio_fopen OUT_PATH "wb") }}
    assert (!= f 0)
    let mut cur: int = 0
    let mut i: int = 0
    while (< i (array_length idxs)) {{
        let target: int = (at idxs i)
        (emit_zeros (- target cur) f)
        (emit_word (at vals i) f)
        set cur (+ target 1)
        set i (+ i 1)
    }}
    (emit_zeros (- TOTAL_WORDS cur) f)
    unsafe {{ (nl_stdio_fclose f) }}
    return 0
}}
shadow main {{ assert true }}
'''
    open(out, 'w').write(text)
    print(mod, 'total', total, 'nonzero', len(idxs))

if __name__ == '__main__':
    main()
