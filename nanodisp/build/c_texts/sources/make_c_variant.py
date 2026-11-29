#!/usr/bin/env python3
"""Build a --target c compatible NanoLang variant of a POC word emitter.

The checked-in emitters use array<int> plus imported extern declarations.
The public C profile has no array value ABI and needs retained extern
signatures, so this script keeps the emitter logic and replaces the two
arrays with a scalar word_at(i) if-chain.  It never edits the original .nano.
"""
import argparse
import os
import re
import sys

ROOT = "/home/azizz/Yandex.Disk/re-dispak/nanodisp"


def extract_array(src, name):
    m = re.search(r"let " + name + r": array<int> = \[([^\]]*)\]", src)
    if not m:
        sys.exit("missing array " + name)
    return [int(x.strip()) for x in m.group(1).split(",") if x.strip()]


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--mod", required=True)
    ap.add_argument("--nano", required=True)
    ap.add_argument("--out", required=True)
    ap.add_argument("--out-path", required=True)
    args = ap.parse_args()

    src = open(args.nano, encoding="utf-8").read()
    idxs = extract_array(src, "idxs")
    vals = extract_array(src, "vals")
    total = int(re.search(r"let TOTAL_WORDS: int = (\d+)", src).group(1))
    words = [0] * total
    for i, v in zip(idxs, vals):
        words[i] = v

    # Replace the import with local retained extern declarations.
    lines = src.splitlines()
    out = []
    for line in lines:
        if line.startswith("from ") and " import " in line:
            out += [
                "# extern declarations retained locally for --target c",
                "extern fn nl_stdio_fopen(_filename: string, _mode: string) -> int",
                "extern fn nl_stdio_fclose(_file: int) -> int",
                "extern fn nl_stdio_fputc(_c: int, _f: int) -> int",
            ]
        else:
            out.append(line)
    body = "\n".join(out)

    # Drop the array declarations.
    body = re.sub(r"^    let idxs: array<int> = \[[^\]]*\]\n", "", body, flags=re.M)
    body = re.sub(r"^    let vals: array<int> = \[[^\]]*\]\n", "", body, flags=re.M)

    # Replace the array-driven loop with scalar word_at(i).
    old_loop = """    let mut cur: int = 0
    let mut i: int = 0
    while (< i (array_length idxs)) {
        let target: int = (at idxs i)
        (emit_zeros (- target cur) f)
        (emit_word (at vals i) f)
        set cur (+ target 1)
        set i (+ i 1)
    }
    (emit_zeros (- TOTAL_WORDS cur) f)
"""
    new_loop = """    let mut i: int = 0
    while (< i TOTAL_WORDS) {
        (emit_word (word_at i) f)
        set i (+ i 1)
    }
"""
    if old_loop not in body:
        sys.exit("unexpected main loop in " + args.nano)
    body = body.replace(old_loop, new_loop)
    body = body.replace(
        'let OUT_PATH: string = "/home/azizz/Yandex.Disk/re-dispak/nanodisp/build/%s.from_nano.bin"' % args.mod,
        'let OUT_PATH: string = "%s"' % args.out_path,
    )
    if args.out_path not in body:
        sys.exit("OUT_PATH substitution failed")

    # Scalar word_at: one branch per BESM-6 word, including zeros.
    branches = []
    for i, w in enumerate(words):
        branches.append("    if (== i %d) { return %d }" % (i, w))
    word_at = "\nfn word_at(i: int) -> int {\n" + "\n".join(branches) + "\n    return 0\n}\nshadow word_at { assert true }\n"
    marker = "fn main() -> int {"
    body = body.replace(marker, word_at + "\n" + marker)

    open(args.out, "w", encoding="utf-8").write(body)
    print("wrote %s: total=%d nonzero=%d" % (args.out, total, sum(1 for w in words if w)))


if __name__ == "__main__":
    main()
