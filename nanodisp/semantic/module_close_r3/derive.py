#!/usr/bin/env python3
"""Source-only field derivation for the two unproven R3 modules.

Only .be/.lst/.be.tab/rvs.src are read. The canonical locked translator
tools/gen_semantic_emitter.py is called with expected=None, so neither an
etalon nor a gate image can supply a word. No output word is repaired from a
comparison image.
"""
import hashlib
import json
import sys
from pathlib import Path

ROOT = Path("/home/azizz/Yandex.Disk/re-dispak")
ND = ROOT / "nanodisp"
HERE = ND / "semantic/module_close_r3"
sys.path.insert(0, str(ND / "tools"))
from gen_semantic_emitter import translate_listing  # noqa: E402

BASE_OCT = {"sbor80": "000001", "sostav": "000001"}
SPAN = {"sbor80": 1024, "sostav": 1024}


def sha256(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


def source_line_index(path):
    out = {}
    with open(path, encoding="utf-8", errors="replace") as fh:
        for number, line in enumerate(fh, 1):
            gen = line[48:54].strip()
            if gen.isdigit() and gen not in out:
                out[gen] = number
    return out


def derive(mod):
    lst = ROOT / (mod + ".lst")
    result = translate_listing(str(lst), str(ROOT / "rvs.src"),
                               int(BASE_OCT[mod], 8), SPAN[mod],
                               str(ROOT), None)
    lines = source_line_index(lst)
    halves = result["halves"]
    words = result["words"]
    provenance = result["provenance"]
    rows = ["# idx\tkind\tlp\tlf\trp\trf\tdata\tsrc\tnote"]
    kinds = {0: 0, 1: 0, 2: 0, 3: 0, 4: 0}
    blockers = []
    for idx in range(SPAN[mod]):
        pair = halves.get(idx, {})
        note = " | ".join(pair[s][3] for s in ("L", "R")
                          if s in pair and pair[s][3])
        gen = next((pair[s][1] for s in ("L", "R") if s in pair), "")
        src = ("lst:%d" % lines[gen]) if gen in lines else (
              "gen:" + gen if gen else "-")
        if provenance[idx] == "lst-data":
            kind, lp, lf, rp, rf, data = 2, 0, 0, 0, 0, words[idx]
        elif pair:
            left, right = pair.get("L"), pair.get("R")
            kind = 1 if left and right else (3 if left else 4)
            lp, lf = ((left[0] >> 15, left[0] & 0x7fff) if left else (0, 0))
            rp, rf = ((right[0] >> 15, right[0] & 0x7fff) if right else (0, 0))
            data = 0
        else:
            kind, lp, lf, rp, rf, data = 0, 0, 0, 0, 0, 0
        kinds[kind] += 1
        if "NO OWNER" in note or "BLOCKED" in note:
            blockers.append({"word": idx, "source": src, "note": note})
        for field in (note, src):
            if "\t" in field:
                raise SystemExit("tab in source note")
        rows.append("\t".join(str(v) for v in
                              (idx, kind, lp, lf, rp, rf, data, src, note)))
    outdir = HERE / "fields"
    outdir.mkdir(parents=True, exist_ok=True)
    fixture = outdir / (mod + ".fields.tsv")
    fixture.write_text("\n".join(rows) + "\n", encoding="utf-8")
    sources = [mod + ".be", mod + ".lst", mod + ".be.tab", "rvs.src"]
    report = {
        "module": mod,
        "span": SPAN[mod],
        "base_oct": BASE_OCT[mod],
        "source": "be/lst/be.tab/rvs.src via translate_listing(expected=None)",
        "gate_input": False,
        "kind_counts": kinds,
        "unresolved": [[g, d] for g, d in result["unresolved"]],
        "blocked_halves_total": len(blockers),
        "blocked_halves": blockers[:40],
        "sources": {p: sha256(ROOT / p) for p in sources if (ROOT / p).exists()},
        "fixture_sha256": sha256(fixture),
    }
    (outdir / (mod + ".fields_report.json")).write_text(
        json.dumps(report, ensure_ascii=False, indent=1) + "\n", encoding="utf-8")
    print("FIELDS %s span=%d kinds=%s blockers=%d" %
          (mod, SPAN[mod], kinds, len(blockers)))
    return 0


def main():
    for mod in ("sbor80", "sostav"):
        rc = derive(mod)
        if rc:
            return rc
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
