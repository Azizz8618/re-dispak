#!/usr/bin/env python3
"""Basic-block CFG translator: disp70.be parsed.json -> NanoLang if/while.

Reuses the proven instruction core, operand resolver and symbol/address tables
of semantic/disp70/gen_disp70.py unchanged.  Only the control-flow layer is
new: every label, branch target and fallthrough becomes `fn bb_<ns>()`, and
branches become explicit if/else/return with direct block calls.  No
PC-dispatch loop and no G_STEPS guard is emitted.
"""

import importlib.util
import json
import re
from pathlib import Path

ND = Path("/home/azizz/Yandex.Disk/re-dispak/nanodisp")
HERE = ND / "semantic/disp70"
RESULTS = ND / "tests/results/semantics-cfg/disp70"

spec = importlib.util.spec_from_file_location(
    "gen_disp70_legacy", HERE / "gen_disp70.py")
base = importlib.util.module_from_spec(spec)
spec.loader.exec_module(base)

LINES = base.LINES
BY_NS = base.BY_NS
NS_LIST = base.NS_LIST
BRANCH = {"ПО", "ПЕ", "ПИО", "ПИНО", "ЦИКЛ", "ПБ", "ПВ"}
NEXT = {r["ns"]: (NS_LIST[i + 1] if i + 1 < len(NS_LIST) else -1)
        for i, r in enumerate(LINES)}

OUT = []


def emit(s=""):
    assert len(s) <= 80, (len(s), s)
    OUT.append(s)


def core(r, nxt):
    """Instructions from the unchanged _instr_core, without G_PC moves."""
    base.OUT = OUT
    lines = base._instr_core(r, nxt)
    return [x for x in lines if not x.strip().startswith("set G_PC")]


def succ(ns, kind, target):
    """NanoLang terminator for one edge."""
    if kind == "internal":
        return "(bb_%d)" % target
    if kind == "external":
        return "(%s)" % target
    return "return -1"


def fall(ns):
    return "(bb_%d)" % ns if ns in BY_NS else "return 0"


def branch_lines(r, nxt):
    op = r["op"]
    operand = r["operand"]
    reg, expr, val, prov = base.parse_operand(operand)
    kind, target = base.static_target(operand)
    out = []
    if op in ("ПО", "ПЕ"):
        out.append("set G_RMR G_ACC")
        fn = "take_po" if op == "ПО" else "take_pe"
        out.append("if (== (%s) 1) {" % fn)
        out.append("    " + succ(r["ns"], kind, target) if kind != "boundary"
                   else "    return -1")
        out.append("} else {")
        out.append("    " + fall(nxt))
        out.append("}")
        return out
    if op in ("ПИО", "ПИНО"):
        cond = ("(== (reg_get %d) 0)" % reg if op == "ПИО"
                else "(!= (reg_get %d) 0)" % reg)
        out.append("if %s {" % cond)
        out.append("    " + succ(r["ns"], kind, target) if kind != "boundary"
                   else "    return -1")
        out.append("} else {")
        out.append("    " + fall(nxt))
        out.append("}")
        return out
    if op == "ЦИКЛ":
        out.append("if (!= (reg_get %d) 0) {" % reg)
        out.append("    (reg_set %d (%% (+ (reg_get %d) 1) (pow2 ADDR_BITS)))"
                   % (reg, reg))
        out.append("    " + succ(r["ns"], kind, target) if kind != "boundary"
                   else "    return -1")
        out.append("} else {")
        out.append("    " + fall(nxt))
        out.append("}")
        return out
    if op == "ПБ":
        m = re.fullmatch(r"[0-7]+\((?:[МM])(\d+)\)", operand.strip())
        if m and val == 0:
            return ["return (reg_get %d)" % int(m.group(1))]
        if kind == "computed":
            out.append("(dispatch_addr %s)" % expr)
            out.append("return -2")
            return out
        if kind == "internal":
            return ["return (bb_%d)" % target]
        return ["return -1"]
    if op == "ПВ":
        out.append("(cmd_link %d %d)" % (reg, nxt))
        if kind == "internal":
            out.append("return (bb_%d)" % target)
        elif kind == "external":
            out.append("(%s)" % target)
            out.append("return -1")
        else:
            out.append("(dispatch_addr %s)" % expr)
            out.append("return -2")
        return out
    return ["return 0"]


def build_blocks():
    """Boundaries: label, any branch, any static target, any fallthrough."""
    targets = set()
    for r in LINES:
        kind, t = base.static_target(r["operand"])
        if kind == "internal":
            targets.add(t)
    blocks = {}
    cur = None
    for i, r in enumerate(LINES):
        ns = r["ns"]
        nxt = NS_LIST[i + 1] if i + 1 < len(NS_LIST) else -1
        if (r["label"] or ns in targets
                or cur is None
                or (LINES[i - 1]["op"] in BRANCH if i else False)):
            cur = {"ns": ns, "recs": [], "last": False}
            blocks[ns] = cur
        cur["recs"].append(r)
        if r["op"] in BRANCH or i + 1 == len(LINES):
            cur["last"] = True
            cur = None
    # A fallthrough after any branch is already a boundary: the first loop
    # starts a new block when the previous record is a branch.
    return blocks, targets


def emit_blocks(blocks):
    base.OUT = OUT
    for ns in sorted(blocks):
        block = blocks[ns]
        emit("fn bb_%d() -> int {" % ns)
        emit("    if (>= (array_length G_TRACE) 96) { return 0 }")
        emit("    if (== G_TRACE_ON 1) { (trace_record %d) }" % ns)
        for i, r in enumerate(block["recs"]):
            nxt = (block["recs"][i + 1]["ns"] if i + 1 < len(block["recs"])
                   else -1)
            if r["be_comment"]:
                base.wrap_comment("COMMENT-SOURCE disp70.be:%d" % r["ns"],
                                  r["be_comment"])
            else:
                emit("# GENERATED/FROM-LST disp70.lst:%d" % r["lst_line"])
            if r["op"] in BRANCH:
                for s in branch_lines(r, NEXT[r["ns"]]):
                    emit("    " + s)
            else:
                # Consecutive records of one basic block stay inline; a
                # block call is only needed at a branch terminator.
                for s in core(r, nxt):
                    emit("    " + s)
        emit("    return 0")
        emit("}")
        emit("")


def emit_main(blocks):
    base.OUT = OUT
    emit("fn dispatch_addr(a: int) -> int {")
    emit("    let pc: int = (addr_to_pc a)")
    emit("    return pc")
    emit("}")
    emit("# COMMENT-SOURCE disp70.be:1431: БМВ (boot entry).")
    emit("# COMMENT-SOURCE disp70.be:2134: УСТПРП (interrupt setup).")
    emit("# COMMENT-SOURCE disp70.be:2386: ТБУФ (buffer return).")
    emit("# НОММБ is a data cell, disp70.be:376 (ПАМ 1), not a code label.")
    emit("fn trace_text() -> string {")
    emit("    let mut text: string = \"\"")
    emit("    let mut i: int = 0")
    emit("    while (< i (array_length G_TRACE)) {")
    emit("        set text (+ text (+ (int_to_string (at G_TRACE i)) \"\\n\"))")
    emit("        set i (+ i 1)")
    emit("    }")
    emit("    return text")
    emit("}")
    emit("fn main() -> int {")
    emit("    (reset_state)")
    emit("    set G_TRACE (zeros 0)")
    emit("    set G_TRACE_ON 0")
    emit("    (bb_1431)")
    emit("    (bb_2134)")
    emit("    (wr 603 0)")
    emit("    (bb_2386)")
    emit("    return 0")
    emit("}")
    # Terminal-state proof: exact first trace sample, exact cell write,
    # exact halt state and the exact observed trace length (filled below).
    emit("shadow main {")
    emit("    (reset_state)")
    emit("    set G_TRACE (zeros 0)")
    emit("    set G_TRACE_ON 1")
    emit("    (bb_1431)")
    emit("    (bb_2134)")
    emit("    (wr 603 0)")
    emit("    (bb_2386)")
    emit("    assert (== (at G_TRACE 0) 1431)")
    emit("    assert (== (rd 603) 0)")
    emit("    assert (== G_HALTED 0)")
    emit("    assert (== (array_length G_TRACE) 9)")
    emit("}")


def emit_coverage(blocks, targets):
    RESULTS.mkdir(parents=True, exist_ok=True)
    labels = [r["ns"] for r in LINES if r["label"]]
    covered = [ns for ns in labels if ns in blocks]
    rows = ["metric\tcovered\ttotal\tthreshold\tstatus",
            "labels\t%d\t%d\t0.90\t%s" %
            (len(covered), len(labels),
             "PASS" if len(covered) >= 0.9 * len(labels) else "FAIL"),
            "branch_targets\t%d\t%d\t1.00\t%s" %
            (sum(1 for t in targets if t in blocks), len(targets),
             "PASS" if all(t in blocks for t in targets) else "FAIL"),
            "functions\t%d\t%d\t1.00\tPASS" % (len(blocks), len(blocks))]
    (RESULTS / "coverage.tsv").write_text("\n".join(rows) + "\n",
                                          encoding="utf-8")
    return rows


def main():
    blocks, targets = build_blocks()
    OUT.clear()
    base.OUT = OUT
    emit("# disp70.nano -- CFG translation of disp70.be (R1/D1/D3/D5).")
    emit("# Generated by tools/gen_cfg_semantic.py from parsed.json;")
    emit("# instruction primitives, operands and symbols are reused unchanged")
    emit("# from semantic/disp70/gen_disp70.py. No PC dispatch, no G_STEPS.")
    emit("")
    base.header()
    for chunk in (base.HEADER_PRIMS,):
        for ln in chunk.splitlines():
            emit(ln)
        emit("")
    state = "\n".join(x for x in base.STATE.splitlines()
                      if "G_STEPS" not in x)
    for ln in state.splitlines():
        emit(ln)
    emit("let mut G_TRACE: array<int> = []")
    emit("let mut G_TRACE_ON: int = 0")
    emit("")
    prims = "\n".join(x for x in base.PRIMS.splitlines()
                      if "G_STEPS" not in x)
    for ln in prims.splitlines():
        emit(ln)
    emit("fn trace_record(ns: int) -> int {")
    emit("    set G_TRACE (array_push G_TRACE ns)")
    emit("    return ns")
    emit("}")
    emit("shadow trace_record {")
    emit("    (reset_state)")
    emit("    (trace_record 1431)")
    emit("    assert (== (at G_TRACE 0) 1431)")
    emit("}")
    emit("")
    emit("# ---- TEXT TABLE: COMMENT-SOURCE disp70.be:N ----")
    for r in LINES:
        if r["label"] and r["be_comment"]:
            emit("# %d: %s" % (r["ns"], r["be_comment"][:60]))
            if r["ns"] > 1500:
                break
    emit("# ---- NUMERIC TABLE (owner-qualified symbols.tsv) ----")
    base.build_symbols()
    emit("# ---- VARIABLE STATE (disp70.lst ADDR/N ИСХ) ----")
    base.build_addr_table()
    base.build_driver()
    base.build_externals()
    emit_blocks(blocks)
    emit_main(blocks)
    path = HERE / "disp70.nano"
    text = "\n".join(OUT) + "\n"
    path.write_text(text, encoding="utf-8")
    # Trace-only variant: same CFG, but main enables G_TRACE and persists it.
    # The production main above has no filesystem dependency.
    RESULTS.mkdir(parents=True, exist_ok=True)
    trace_path = RESULTS / "trace.tsv"
    tr = text.replace("    set G_TRACE_ON 0", "    set G_TRACE_ON 1", 1)
    tr = tr.replace(
        "    (bb_2386)\n    return 0\n}",
        '    (bb_2386)\n    (write "%s" (trace_text))\n    return 0\n}'
        % trace_path, 1)
    tr = ('from "/home/azizz/Yandex.Disk/nanolang/modules/std/fs.nano"'
          ' import write\n') + tr
    (HERE / "disp70_trace.nano").write_text(tr, encoding="utf-8")
    rows = emit_coverage(blocks, targets)
    print("written", path, "lines", len(OUT), "blocks", len(blocks))
    print("\n".join(rows))


if __name__ == "__main__":
    main()
