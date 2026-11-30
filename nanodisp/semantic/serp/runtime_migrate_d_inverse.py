#!/usr/bin/env python3
"""Reconstruct the exact pre-migration working-tree source from a migrated file.

Used only by the proof driver: it reverses the deterministic wave-D transform
in memory, using the committed HEAD copy solely as the source of the deleted
primitive bodies.  The result is written to scratch, never over a project file.
"""
import re
import subprocess
import sys
from pathlib import Path

REPO = Path("/home/azizz/Yandex.Disk/re-dispak")

IMPORT_START = "# === BLOCK: SHARED RUNTIME (besm_sim) ==="
IMPORT_END = "# === END BLOCK: SHARED RUNTIME (besm_sim) ===\n\n"
ADAPTER_START = "# G_PC is owned by the shared runtime.  The -1/-2 sentinels keep their"
ADAPTER_END_MARKER = "let mut G_MOD_VALUE: int = 0"
PC_ADAPTER_TAIL = ""  # adapter ends right before G_MOD_VALUE


HEAD_CACHE = Path("/tmp/.private/azizz/opencode/runtime-migrate-d/head")


def head_text(module):
    cached = HEAD_CACHE / (module + ".nano")
    if cached.exists():
        return cached.read_text()
    rel = f"nanodisp/semantic/{module}/{module}.nano"
    env = {"PATH": "/usr/bin:/bin", "HOME": str(Path.home())}
    return subprocess.check_output(
        ["git", "-C", str(REPO), "show", f"HEAD:{rel}"],
        env=env).decode()


def restore_blocks(text, head):
    # Word primitives: HEAD segment from the norm48 reuse marker up to the
    # ones_complement reuse marker (exclusive of the latter's comment).
    a = head.index("# REUSE semantic/runtime/besm.nano:95 norm48")
    b = head.index("# REUSE semantic/runtime/besm.nano:157 ones_complement")
    seg = head[a:b]
    start = "# REUSE semantic/runtime/besm.nano:95 norm48"
    end = "# REUSE semantic/runtime/besm.nano:157 ones_complement"
    if text.count(start) != 1 or text.count(end) != 1:
        raise SystemExit("primitive markers missing")
    s = text.index(start)
    e = text.index(end, s)
    text = text[:s] + seg + text[e:]

    # Register primitives: HEAD segment from fn reg_get to fn ea.
    a = head.index("fn reg_get(")
    b = head.index("fn ea(")
    seg = head[a:b]
    if text.count("fn ea(") != 1:
        raise SystemExit("ea marker missing")
    text = text.replace("fn ea(", seg + "fn ea(", 1)
    return text


def inverse(text, module):
    head = head_text(module)

    # 1. undo the split import line in disp70
    text = text.replace(
        '# The contract never supplies a numeric address; see\n'
        '# semantic/runtime/contracts.nano.\n'
        'from "../runtime/contracts.nano" import resolve, call_ext\n'
        'from "../runtime/contracts.nano" import is_abstract, symbol_source',
        '# The contract never supplies a numeric address; see semantic/runtime/contracts.nano.\n'
        'from "../runtime/contracts.nano" import resolve, call_ext, is_abstract, symbol_source')

    # 2. drop the shared-runtime import block
    if IMPORT_START not in text:
        raise SystemExit("import block missing")
    s = text.index(IMPORT_START)
    e = text.index(IMPORT_END, s) + len(IMPORT_END)
    text = text[:s] + text[e:]

    # 3. drop the PC adapter, restore local G_PC
    if ADAPTER_START not in text:
        raise SystemExit("adapter missing")
    s = text.index(ADAPTER_START)
    e = text.index(ADAPTER_END_MARKER, s)
    text = text[:s] + "let mut G_PC: int = -1\n" + text[e:]

    # 4. restore local G_REG declaration
    gr_marker = "let mut G_MEM: array<int> = (zeros MEM_WORDS)"
    lines = text.split("\n")
    gr_lines = [i for i, l in enumerate(lines) if l == gr_marker]
    if len(gr_lines) != 1:
        raise SystemExit("G_MEM code line count %d" % len(gr_lines))
    lines.insert(gr_lines[0],
                 "let mut G_REG: array<int> = (zeros REG_COUNT)")
    text = "\n".join(lines)

    # 5. undo register/sim_reset substitutions, restoring each original
    #    reset expression from HEAD in encounter order
    originals = [m.group(0) for m in re.finditer(
        r"^\s*set G_REG \(.*\)$", head, flags=re.M)]
    it = iter(originals)
    text = re.sub(r"^(\s*)\(sim_reset\)$",
                  lambda m: next(it), text, flags=re.M)
    text = text.replace("(reg_set MOD_REG G_MOD_VALUE)",
                        "(array_set G_REG MOD_REG G_MOD_VALUE)")

    # 6. undo G_PC routing
    lines = []
    for l in text.split("\n"):
        if l.lstrip().startswith("#"):
            lines.append(l)
            continue
        m = re.match(r"^(\s*)\(pc_local_set (.+)\)$", l)
        if m:
            lines.append("%sset G_PC %s" % (m.group(1), m.group(2)))
        else:
            lines.append(l.replace("(pc_local_get)", "G_PC"))
    text = "\n".join(lines)

    # 7. restore deleted fn + shadow blocks from HEAD
    return restore_blocks(text, head)


def main():
    module, src, dst = sys.argv[1:4]
    Path(dst).write_text(inverse(Path(src).read_text(), module))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
