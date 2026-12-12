#!/usr/bin/env python3
"""Migrate canonical-matching BEMSH regfile cmd_* local defs to imports.
Nanoc_c-compatible: uses shared module import (now works after nanoc_c fix).
Only migrates defs that are EXACTLY identical to canonical source.
"""
import os, re, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
CANON = os.path.join(ROOT, 'semantic/runtime/bemsh_regfile.nano')
MARK = '# BEMSH_REGFILE_API: canonical source semantic/runtime/bemsh_regfile.nano (nanoc_c-compatible local defs)'

def load_canon():
    s = open(CANON).read()
    defs = {}
    for m in re.finditer(r'(?m)^(pub fn (cmd_\w+|midx|cmd_stub)\([^)]*\) -> [^\n{]+ \{.*\})$', s):
        name = m.group(2)
        defs[name] = m.group(1).replace('pub fn ', 'fn ', 1)
    return defs

def migrate_file(path, canon, apply=False):
    s = open(path).read()
    to_import = []
    new_s = s
    for name, cdef in canon.items():
        if '\n' in cdef:
            continue
        if cdef not in new_s:
            continue
        # only migrate if it's the local def line (exact match)
        # remove the def line
        new_s2 = new_s.replace(cdef + '\n', '', 1)
        if new_s2 == new_s:
            new_s2 = new_s.replace(cdef, '', 1)
        if new_s2 == new_s:
            continue
        new_s = new_s2
        to_import.append(name)
    if not to_import:
        return 0, []
    # dedupe
    to_import = sorted(set(to_import))
    # add to import line
    lines = new_s.split('\n')
    inserted = False
    for i, l in enumerate(lines):
        if 'bemsh_regfile.nano' in l and l.startswith('from '):
            existing = l
            for name in to_import:
                if re.search(r'\b' + re.escape(name) + r'\b', existing):
                    continue
                existing = existing.rstrip() + ', ' + name
            lines[i] = existing
            inserted = True
            break
    if not inserted:
        last = -1
        for i, l in enumerate(lines):
            if l.startswith('from ') or l.startswith('import '):
                last = i
        if last >= 0:
            lines.insert(last + 1, 'from "../../../semantic/runtime/bemsh_regfile.nano" import ' + ', '.join(to_import))
            inserted = True
    if not inserted:
        return 0, []
    # remove marker if it was only marking now-migrated defs? keep marker harmlessly
    new_s = '\n'.join(lines)
    # clean up double blank lines from removals
    new_s = re.sub(r'\n{3,}', '\n\n', new_s)
    if apply:
        open(path, 'w').write(new_s)
    return len(to_import), to_import

def main():
    apply = '--apply' in sys.argv
    canon = load_canon()
    print('canonical defs:', len(canon))
    total = 0
    files = 0
    for d in sorted(os.listdir(os.path.join(ROOT, 'algo/full_modules'))):
        path = os.path.join(ROOT, 'algo/full_modules', d, d + '.nano')
        if not os.path.exists(path):
            continue
        n, names = migrate_file(path, canon, apply=apply)
        if n:
            files += 1
            total += n
            if files <= 10:
                print('  ', d, n, ','.join(names[:5]) + ('...' if len(names)>5 else ''))
    print('files changed:', files)
    print('defs migrated:', total)
    print('mode:', 'APPLY' if apply else 'DRY')
    return 0

if __name__ == '__main__':
    sys.exit(main())
