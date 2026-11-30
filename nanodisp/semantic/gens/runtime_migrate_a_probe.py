#!/usr/bin/env python3
"""Wave A proof helper for the shared besm_sim.nano migration.

Runs read-only against module sources and writes only into a scratch dir
passed by the caller.  No simh, disk, .be, rvs.src or manifest access.
"""
import hashlib
import re
import subprocess
import sys
from pathlib import Path

REPO = Path("/home/azizz/Yandex.Disk/re-dispak")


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
    (println (str_concat "EXT=" (int_to_string G_EXT)))
    (println (str_concat "EXT_CODE=" (int_to_string G_EXT_CODE)))
    (println (str_concat "EXT_IO=" (int_to_string G_EXT_IO)))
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
    data = subprocess.check_output(["git", "-C", str(REPO), "show", f"HEAD:{rel}"])
    Path(dst).write_bytes(data)


def check_source(path):
    lines = Path(path).read_text().splitlines()
    code = [strip(x) for x in lines]
    if max((len(x) for x in lines), default=0) > 80:
        return "LONG-LINE"
    text = "\n".join(code)
    for token in [
        'from "../runtime/besm_sim.nano" import normalize48 as norm48',
        "COMMENT-SOURCE",
        "---- TEXT TABLE",
        "---- NUMERIC TABLE",
        "---- VARIABLE STATE",
    ]:
        if token not in text and token not in Path(path).read_text():
            return "MISSING:" + token
    if "fn norm48(" in text:
        return "LOCAL-NORM48"
    if "let mut G_PC:" in text:
        return "LOCAL-G-PC"
    return "OK"


def main():
    args = sys.argv[1:]
    if args[0] == "harness":
        make_harness(args[1], args[2], args[3])
    elif args[0] == "words":
        print(words_digest(args[1]))
    elif args[0] == "statehash":
        print(hashlib.sha256(Path(args[1]).read_bytes()).hexdigest())
    elif args[0] == "baseline":
        baseline(args[1], args[2])
    elif args[0] == "check":
        print(check_source(args[1]))
    elif args[0] == "count":
        print(len(Path(args[1]).read_text().splitlines()))
    else:
        raise SystemExit(2)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
