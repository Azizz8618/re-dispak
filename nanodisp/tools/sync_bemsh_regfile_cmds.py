#!/usr/bin/env python3
"""Single-source sync for BEMSH regfile cmd_* delegates.
Canonical source: semantic/runtime/bemsh_regfile.nano (and bemsh_commands.nano).
Rewrites module-local defs to match canonical bodies when they are identical
in meaning (same name/signature/body pattern). Nanoc_c-compatible: keeps
local defs (no cross-module B.* import), but source of truth is one file.
"""
import os, re, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
CANON = os.path.join(ROOT, 'semantic/runtime/bemsh_regfile.nano')

def load_canon():
    s = open(CANON).read()
    defs = {}
    for m in re.finditer(r'(?m)^(pub fn (cmd_\w+|midx|cmd_stub)\([^)]*\) -> [^\n{]+ \{.*\})$', s):
        name = m.group(2)
        defs[name] = m.group(1).replace('pub fn ', 'fn ', 1)
    # multiline (midx)
    m = re.search(r'(?ms)^pub fn midx\(m: int\) -> int \{.*?^\}', s)
    if m:
        defs['midx'] = m.group(0).replace('pub fn ', 'fn ', 1)
    return defs

MARK = '# BEMSH_REGFILE_API: canonical source semantic/runtime/bemsh_regfile.nano (nanoc_c-compatible local defs)'

def main():
    apply = '--apply' in sys.argv
    canon = load_canon()
    print('canonical defs:', len(canon))
    mods = 0; ok = 0; drift = []; applied=0
    for d in sorted(os.listdir(os.path.join(ROOT,'algo/full_modules'))):
        path = os.path.join(ROOT,'algo/full_modules',d,d+'.nano')
        if not os.path.exists(path): continue
        s = open(path).read(); mods += 1
        matched=False
        for name, cdef in canon.items():
            if '\n' in cdef: continue
            m = re.search(r'(?m)^(fn '+re.escape(name)+r'\([^)]*\) -> [^\n{]+ \{.*\})$', s)
            if m:
                if m.group(1) != cdef:
                    drift.append((d,name))
                else:
                    ok += 1; matched=True
        if apply and matched and MARK not in s:
            # insert marker before first canonical-matching def
            for name, cdef in canon.items():
                if '\n' in cdef: continue
                if cdef in s:
                    s = s.replace(cdef, MARK+'\n'+cdef, 1)
                    open(path,'w').write(s); applied+=1
                    break
    print('modules scanned', mods)
    print('matching canonical defs found', ok)
    print('drift', len(drift))
    print('applied_markers', applied)
    for d,n in drift[:10]: print(' DRIFT',d,n)
    return 0

if __name__ == '__main__':
    sys.exit(main())
