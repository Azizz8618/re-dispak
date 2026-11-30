#!/usr/bin/env python3
"""Gate: every generated emitter is <=80 columns and shadows every function."""
import re
import sys
from pathlib import Path

OUT = Path('/home/azizz/Yandex.Disk/re-dispak/nanodisp/semantic/module_close_r2')


def main():
    bad = []
    for mod in ('io', 'kch', 'khlam', 'kz', 'nakopl', 'nakzad', 'nereza',
                'nerot', 'nrot', 'obraz', 'pibesm', 'plbesm', 'prik2', 'prik3'):
        src = (OUT / mod / 'word_logic.nano').read_text(encoding='utf-8')
        widest = max(len(line) for line in src.splitlines())
        funcs = re.findall(r'^fn\s+(\w+)\s*\(', src, re.M)
        shadows = set(re.findall(r'^shadow\s+(\w+)\s*\{', src, re.M))
        missing = [f for f in funcs if f not in shadows]
        print(f'{mod} max_line={widest} functions={len(funcs)} '
              f'shadows={len(shadows)} missing={missing}')
        if widest > 80 or missing:
            bad.append(mod)
    print(f'EMITTER_GATE={"PASS" if not bad else "FAIL"} bad={bad}')
    return 0 if not bad else 1


if __name__ == '__main__':
    raise SystemExit(main())
