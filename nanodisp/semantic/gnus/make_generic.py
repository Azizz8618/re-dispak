#!/usr/bin/env python3
"""Transform the accepted semantic/disp70/gen_disp70.py into a generic
module-parameterized generator.  Every proven primitive, shadow and control
translation is kept byte-for-byte; only module-specific names, source paths,
entry point and provenance tags are generalized.
"""
from pathlib import Path

SRC = Path("/home/azizz/Yandex.Disk/re-dispak/nanodisp/semantic/disp70/gen_disp70.py")
DST = Path("/home/azizz/Yandex.Disk/re-dispak/nanodisp/semantic/gnus/gen_semantic_generic.py")

s = SRC.read_text(encoding="utf-8")

REPL = [
    # module parameterization
    ('import hashlib\nimport json\nimport re\nfrom pathlib import Path\n',
     'import hashlib\nimport json\nimport re\nimport sys\nfrom pathlib import Path\n'),
    ('ROOT = Path("/home/azizz/Yandex.Disk/re-dispak")\n'
     'HERE = ROOT / "nanodisp/semantic/disp70"\n'
     'DATA = json.loads((HERE / "parsed.json").read_text(encoding="utf-8"))\n',
     'ROOT = Path("/home/azizz/Yandex.Disk/re-dispak")\n'
     'MOD = sys.argv[1] if len(sys.argv) > 1 else "gnus"\n'
     'M = MOD.upper()\n'
     'HERE = ROOT / ("nanodisp/semantic/%s" % MOD)\n'
     'DATA = json.loads((HERE / "parsed.json").read_text(encoding="utf-8"))\n'),
    ('(ROOT / "disp70.be").read_text(encoding="utf-8").splitlines()',
     '(ROOT / (MOD + ".be")).read_text(encoding="utf-8").splitlines()'),
    # symbol contract file is per module when present
    ('_ct = HERE / "symbols.tsv"', '_ct = HERE / "symbols.tsv"'),
    # header provenance
    ('    emit("# disp70.nano. Semantic NanoLang port of ДИСП70 (disp70.be).")\n'
     '    emit("# This is a semantic translation, NOT a byte emitter: no W_XXXX,")\n'
     '    emit("# emit_word, reference-word substitution or approximate arithmetic.")\n'
     '    emit("# Sources (read only): disp70.be, disp70.lst, disp70.be.tab,")\n'
     '    emit("# boek1.be.tab, rvs.src, PORT_PLAN.md section 9.")\n'
     '    for f in ["disp70.be", "disp70.lst", "disp70.be.tab", "boek1.be.tab",\n'
     '              "rvs.src"]:\n',
     '    emit("# %s.nano. Semantic NanoLang port of %s (%s.be)." % (MOD, M, MOD))\n'
     '    emit("# This is a semantic translation, NOT a byte emitter: no W_XXXX,")\n'
     '    emit("# emit_word, reference-word substitution or approximate arithmetic.")\n'
     '    emit("# Sources (read only): %s.be, %s.lst, %s.be.tab," % (MOD, MOD, MOD))\n'
     '    emit("# boek1.be.tab, rvs.src, PORT_PLAN.md section 9.")\n'
     '    for f in [MOD + ".be", MOD + ".lst", MOD + ".be.tab", "boek1.be.tab",\n'
     '              "rvs.src"]:\n'),
    # comments, provenance tags
    ('wrap_comment("COMMENT-SOURCE disp70.be:%d" % r["ns"], c)',
     'wrap_comment("COMMENT-SOURCE %s.be:%%d" % MOD % r["ns"], c)'),
    ('emit("# GENERATED/FROM-LST disp70.lst:%d" % r["lst_line"])',
     'emit("# GENERATED/FROM-LST %s.lst:%%d" % MOD % r["lst_line"])'),
    ('emit("# SYMBOL-RESOLVED " + prov[:60] + " FROM-LST %d" % r["lst_line"])',
     'emit("# SYMBOL-RESOLVED " + prov[:60] + " FROM-LST %d" % r["lst_line"])'),
    ('emit("# BOUNDARY-FROM-LST %d: external transfer ASSUMED" % r["lst_line"])',
     'emit("# BOUNDARY-FROM-LST %d: external transfer ASSUMED" % r["lst_line"])'),
    ('out.append("# UNTRANSLATED-FROM-LST %d %s" % (r["lst_line"], op))',
     'out.append("# UNTRANSLATED-FROM-LST %d %s" % (r["lst_line"], op))'),
    # ok variable name
    ('ok_disp70', 'ok_MOD'),
    # external stub comment
    ('    emit("# COMMENT-SOURCE disp70.be:2234: ПЕРЕХОД К ПРОЦЕДУРЕ ВЫЗОВА")\n',
     '    emit("# COMMENT-SOURCE %s.be:1: ВНЕШ-переходы из исходника" % MOD)\n'),
    # main entry: first instruction instead of hardcoded БМВ
    ('    set G_PC L_%d" % BY_NS[1431]["ns"]',
     '    set G_PC L_%d" % LINES[0]["ns"]'),
    # no module-specific assumed set
    ('SHADOW_ASSUMED = {\n'
     '    "f_NETSO": 1767, "f_BPU1": 1845, "f_USTPRP": -1,\n'
     '    "f_GAShPRP": -1, "f_BINOT1": -1,\n'
     '}', 'SHADOW_ASSUMED = {}'),
    # output file
    ('    path = HERE / "disp70.nano"', '    path = HERE / (MOD + ".nano")'),
]

for old, new in REPL:
    if old not in s:
        raise SystemExit("MISSING REPLACEMENT:\n" + old[:300])
    s = s.replace(old, new, 1)

# The ok_<MOD> replacement needs a Python-level format string, fix it up.
s = s.replace('emit("    let mut ok_MOD: int = 0")',
              'emit("    let mut ok_%s: int = 0" % M)')
s = s.replace('emit("    if (== G_PC -1) { set ok_MOD 1 }")',
              'emit("    if (== G_PC -1) { set ok_%s 1 }" % M)')
s = s.replace('emit("    if (== G_PC L_%d) { set ok_MOD 1 }" % fin)',
              'emit("    if (== G_PC L_%d) { set ok_%s 1 }" % (fin, M))')
s = s.replace('emit("    assert (== ok_MOD 1)")',
              'emit("    assert (== ok_%s 1)" % M)')

# Comment header for external stubs should use module name.
s = s.replace('emit("# External transfers. The target address is owner-qualified from")',
              'emit("# External transfers. The target address is owner-qualified from")')

DST.write_text(s, encoding="utf-8")
print("written", DST, "lines", len(s.splitlines()))
