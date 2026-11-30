#!/usr/bin/env python3
"""Append a deterministic scalar state dump to a tupr-family NanoLang file.

I use only builtins lowered by both the native and public C paths: println,
str_concat, int_to_string. I print every top-level mutable int/bool cell in
source order. The dump runs at the end of main, after the module logic.
"""
import argparse
import pathlib
import re


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--src", required=True)
    ap.add_argument("--out", required=True)
    args = ap.parse_args()
    src = pathlib.Path(args.src).read_text(encoding="utf-8")
    cells = re.findall(r"^let mut (\w+): (int|bool) =", src, re.M)
    if len(cells) < 10:
        raise SystemExit("BLOCKED: no scalar state cells found")
    block = ["", "fn state_report() -> void {"]
    for name, typ in cells:
        if typ == "int":
            block.append('    println (str_concat "%s=" (int_to_string %s))' % (name, name))
        else:
            block.append('    if %s { println (str_concat "%s=" "1") }' % (name, name))
            block.append('    else { println (str_concat "%s=" "0") }' % name)
    block += ["}", "shadow state_report { assert true }", ""]
    marker = "    return 0\n}\nshadow main"
    if src.count(marker) != 1:
        raise SystemExit("BLOCKED: cannot locate the single main return")
    out = src.replace(marker, "    (state_report)\n" + marker, 1)
    out += "\n".join(block)
    pathlib.Path(args.out).write_text(out, encoding="utf-8")
    print("wrote %s: %d state cells" % (args.out, len(cells)))


if __name__ == "__main__":
    main()
