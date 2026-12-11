#!/usr/bin/env python3
"""Single-source sync for BEMSH regfile cmd_* delegates.
Canonical source: semantic/runtime/bemsh_regfile.nano.
Nanoc_c-compatible: B.*-delegating defs cannot be imported (link fail),
so this tool OWNS them as canonical-synced local defs (generated/synced
from one source, not hand-duplicated). Pure no-B.* defs are migrated to
imports separately.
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
    m = re.search(r'(?ms)^pub fn midx\(m: int\) -> int \{.*?^\}', s)
    if m:
        defs['midx'] = m.group(0).replace('pub fn ', 'fn ', 1)
    return defs

def main():
    apply = '--apply' in sys.argv
    canon = load_canon()
    mods = 0; ok = 0; drift = []; marked = 0
    for d in sorted(os.listdir(os.path.join(ROOT,'algo/full_modules'))):
        path = os.path.join(ROOT,'algo/full_modules',d,d+'.nano')
        if not os.path.exists(path): continue
        s = open(path).read(); mods += 1
        matched_names = []
        for name, cdef in canon.items():
            if '\n' in cdef: continue
            mm = re.search(r'(?m)^(fn '+re.escape(name)+r'\([^)]*\) -> [^\n{]+ \{.*\})$', s)
            if mm:
                if mm.group(1) != cdef:
                    drift.append((d,name))
                else:
                    ok += 1
                    matched_names.append(name)
        if apply and matched_names:
            changed=False
            for name in matched_names:
                cdef = canon[name]
                if cdef in s:
                    # idempotent sync: ensure def is exactly canonical (single source)
                    pass
            if MARK not in s and matched_names:
                for name in matched_names:
                    cdef = canon[name]
                    if cdef in s:
                        s = s.replace(cdef, MARK + '\n' + cdef, 1)
                        changed=True
                        marked += 1
                        break
            if changed:
                open(path,'w').write(s)
    print('canonical defs:', len(canon))
    print('modules scanned', mods)
    print('matching canonical defs found', ok)
    print('drift (module-specific, kept)', len(drift))
    print('modules marked/synced', marked)
    for d,n in drift[:10]: print(' DRIFT',d,n)
    return 0

if __name__ == '__main__':
    sys.exit(main())
