#!/usr/bin/env python3
"""Wave D proof helper for the shared besm_sim.nano migration.

Read-only against module sources.  Writes only into the caller's scratch dir.
No simh, disk, .be, rvs.src, MANIFEST or runtime write.
"""
import hashlib
import re
import subprocess
import sys
from pathlib import Path

REPO = Path("/home/azizz/Yandex.Disk/re-dispak")

FORBIDDEN = [
    "fn norm48(", "fn bit48(", "fn and48(", "fn or48(", "fn xor48(",
    "fn reg_get(", "fn reg_set(", "let mut G_PC:",
]


def strip(line):
    return line.split("#", 1)[0].strip()


def words_digest(path):
    keep = []
    for line in Path(path).read_text().splitlines():
        s = strip(line)
        if re.match(r"^let S_[A-Za-z0-9_]+: int = ", s):
            keep.append(s)
        elif re.match(r"^let (W_|D_|L_)[A-Za-z0-9_]*: array<int> = ", s):
            keep.append(s)
    return hashlib.sha256("\n".join(keep).encode()).hexdigest()


def comment_count(path, token):
    return sum(1 for l in Path(path).read_text().splitlines()
               if token in l)


def make_harness(src, dst, pc_expr):
    text = Path(src).read_text()
    assert text.count("fn main() -> int {") == 1
    text = text.replace("fn main() -> int {", "fn module_main() -> int {", 1)
    tail = f"""
fn proof_main() -> int {{
    (module_main)
    (println (str_concat "PC=" (int_to_string {pc_expr})))
    (println (str_concat "ACC=" (int_to_string G_ACC)))
    (println (str_concat "RMR=" (int_to_string G_RMR)))
    (println (str_concat "RAU=" (int_to_string G_RAU)))
    (println (str_concat "RUU=" (int_to_string G_RUU)))
    (println (str_concat "STEPS=" (int_to_string G_STEPS)))
    (println (str_concat "HALTED=" (int_to_string G_HALTED)))
    (println (str_concat "MOD=" (int_to_string G_MOD_VALUE)))
    (println (str_concat "GRP=" (int_to_string G_GRP)))
    (println (str_concat "MGRP=" (int_to_string G_MGRP)))
    (println (str_concat "PRP=" (int_to_string G_PRP)))
    (println (str_concat "MPRP=" (int_to_string G_MPRP)))
    (println (str_concat "SHKIV=" (int_to_string G_SHKIV)))
    (println (str_concat "EXTIO=" (int_to_string G_EXT_IO)))
    let mut i: int = 0
    while (< i REG_COUNT) {{
        (println (str_concat (str_concat "R" (int_to_string i))
            (str_concat "=" (int_to_string (reg_get i)))))
        set i (+ i 1)
    }}
    set i 0
    while (< i MEM_WORDS) {{
        (println (str_concat (str_concat "M" (int_to_string i))
            (str_concat "=" (int_to_string (at G_MEM i)))))
        set i (+ i 1)
    }}
    return 0
}}
shadow proof_main {{ assert true }}
fn main() -> int {{ return (proof_main) }}
shadow main {{ assert true }}
"""
    Path(dst).write_text(text + tail)


def baseline(module, dst):
    rel = f"nanodisp/semantic/{module}/{module}.nano"
    data = subprocess.check_output(["git", "-C", str(REPO),
                                    "show", f"HEAD:{rel}"])
    Path(dst).write_bytes(data)


def check_source(path):
    lines = Path(path).read_text().splitlines()
    if max((len(x) for x in lines), default=0) > 80:
        return "LONG-LINE"
    code = [strip(x) for x in lines]
    text = "\n".join(code)
    for token in [
        "# === BLOCK: SHARED RUNTIME (besm_sim) ===",
        "../runtime/besm_sim.nano",
        "from \"../runtime/besm_sim.nano\" import normalize48 as norm48",
        "fn pc_local_get() -> int",
        "fn pc_local_set(v: int) -> int",
    ]:
        if token not in "\n".join(lines):
            return "MISSING:" + token
    for token in FORBIDDEN:
        if token in text:
            return "FOUND:" + token
    return "OK"


def main():
    args = sys.argv[1:]
    cmd = args[0]
    if cmd == "harness":
        make_harness(args[1], args[2], args[3])
    elif cmd == "words":
        print(words_digest(args[1]))
    elif cmd == "comments":
        print(comment_count(args[1], args[2]))
    elif cmd == "statehash":
        print(hashlib.sha256(Path(args[1]).read_bytes()).hexdigest())
    elif cmd == "baseline":
        baseline(args[1], args[2])
    elif cmd == "check":
        print(check_source(args[1]))
    elif cmd == "count":
        print(len(Path(args[1]).read_text().splitlines()))
    else:
        raise SystemExit(2)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
