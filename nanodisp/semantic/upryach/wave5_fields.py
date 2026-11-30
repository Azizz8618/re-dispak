#!/usr/bin/env python3
"""Wave5 neutral field extraction for UPRYACH (zone 0571).

Reads only upryach.be, upryach.lst, upryach.be.tab, rvs.src through the canonical
source-only translator tools/gen_semantic_emitter.py (expected=None). No
etalon, gate cache or disk image is opened here, and no object word is
copied from a comparison image.  The TSV carries source-derived 15-bit
half fields: idx kind lp lf rp rf data src note.
"""
import hashlib
import json
import sys
from pathlib import Path

ROOT = Path("/home/azizz/Yandex.Disk/re-dispak")
ND = ROOT / "nanodisp"
HERE = ND / "semantic/upryach"
OUT = HERE / "fields"
FIXTURE = OUT / "upryach.fields.tsv"
REPORT = HERE / "verify_logs/wave5/upryach.fields_report.json"
sys.path.insert(0, str(ND / "tools"))
from gen_semantic_emitter import translate_listing  # noqa: E402

MOD = "upryach"
ZONE = "0571"
LENGTH = 1
OFFSET = 256
BASE = 4096
SPAN = 256


def sha256(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


def source_lines():
    """Map N GEN number to the listing line that owns it."""
    out = {}
    with open(ROOT / (MOD + ".lst"), encoding="utf-8", errors="replace") as f:
        for number, line in enumerate(f, 1):
            gen = line[48:54].strip()
            if gen.isdigit() and gen not in out:
                out[gen] = number
    return out


def main():
    result = translate_listing(
        str(ROOT / (MOD + ".lst")), str(ROOT / "rvs.src"),
        BASE, SPAN, str(ROOT), None)
    lines = source_lines()
    halves = result["halves"]
    words = result["words"]
    prov = result["provenance"]
    rows = ["# idx\tkind\tlp\tlf\trp\trf\tdata\tsrc\tnote"]
    kinds = {0: 0, 1: 0, 2: 0, 3: 0, 4: 0}
    blockers = []
    for i in range(SPAN):
        pair = halves.get(i, {})
        note = " | ".join(pair[s][3] for s in ("L", "R")
                          if s in pair and pair[s][3])
        gen = next((pair[s][1] for s in ("L", "R") if s in pair), "")
        src = ("lst:%d" % lines[gen]) if gen in lines else (
              "gen:" + gen if gen else "-")
        if prov[i] == "lst-data":
            kind, lp, lf, rp, rf, data = 2, 0, 0, 0, 0, words[i]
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
            blockers.append({"word": i, "source": src, "note": note})
        for field in (note, src):
            if "\t" in field:
                raise SystemExit("tab in source note")
        rows.append("\t".join(str(v) for v in
                              (i, kind, lp, lf, rp, rf, data, src, note)))
    OUT.mkdir(parents=True, exist_ok=True)
    REPORT.parent.mkdir(parents=True, exist_ok=True)
    FIXTURE.write_text("\n".join(rows) + "\n", encoding="utf-8")
    sources = [MOD + ".be", MOD + ".lst", MOD + ".be.tab", "rvs.src"]
    report = {
        "module": MOD, "zone": ZONE, "length": LENGTH, "offset": OFFSET,
        "base_oct": "%06o" % BASE, "span": SPAN,
        "source": "be/lst/be.tab/rvs.src via translate_listing(expected=None)",
        "gate_input": False, "kind_counts": kinds,
        "unresolved": [[g, d] for g, d in result["unresolved"]],
        "blocked_halves": blockers[:40],
        "blocked_halves_total": len(blockers),
        "sources": {p: sha256(ROOT / p) for p in sources
                    if (ROOT / p).exists()},
        "fixture_sha256": sha256(FIXTURE),
    }
    REPORT.write_text(json.dumps(report, ensure_ascii=False, indent=1) + "\n",
                      encoding="utf-8")
    print("FIELDS %s zone=%s span=%d kinds=%s blockers=%d" %
          (MOD, ZONE, SPAN, kinds, len(blockers)))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
