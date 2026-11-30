#!/usr/bin/env python3
"""Oracle-only proof for high-range source-only NanoLang windows.

Words come exclusively from fields/words_<mod>.oct, produced by
zone_data_high_emit.nano from source-only field tables.  G<zone>-L<n> and
*.etalon.bin are opened ONLY here, after the window is frozen, to compare.
No gate byte is ever copied into a window.
"""

import hashlib
import json
from pathlib import Path

HERE = Path(__file__).resolve().parent
ND = HERE.parents[1]
ROOT = ND.parent
WORD_BYTES = 6


def sha(path_or_bytes):
    data = path_or_bytes if isinstance(path_or_bytes, bytes) else Path(path_or_bytes).read_bytes()
    return hashlib.sha256(data).hexdigest()


def read_oct_words(path, total):
    words = []
    for line in Path(path).read_text(encoding="ascii").splitlines():
        line = line.strip()
        if not line or line.startswith("#"):
            continue
        words.append(int(line, 8))
        if len(words) == total:
            break
    if len(words) < total:
        words += [0] * (total - len(words))
    return words[:total]


def window_bytes(words, total):
    return b"".join(w.to_bytes(WORD_BYTES, "big") for w in words[:total])


def read_gate(path, total):
    data = Path(path).read_bytes()
    return [int.from_bytes(data[i * WORD_BYTES:(i + 1) * WORD_BYTES], "big")
            for i in range(min(total, len(data) // WORD_BYTES))]


def root_causes(words, gate, total, unresolved, co_resident):
    causes = []
    bad = [i for i in range(min(total, len(gate))) if words[i] != gate[i]]
    tail = [i for i in bad if i >= sum(1 for w in words if w)]
    if tail and len(tail) > 4:
        causes.append("UNOWNED_GATE_TAIL_NONZERO")
    in_span = [i for i in bad if i not in tail]
    if in_span:
        causes.append("NO_OWNER_FOR_EXTERNAL / SEMANTIC_WORD_DIVERGENCE")
    if co_resident:
        causes.append("CO_RESIDENT_MODULE_WORDS_NOT_IN_OWN_LISTING")
    if unresolved:
        causes.append("EXTERNAL_SYMBOL_UNRESOLVED")
    if not causes:
        causes.append("NONE")
    return causes, bad


def main():
    cases = json.loads((HERE / "cases.json").read_text(encoding="utf-8"))
    (HERE / "zones").mkdir(exist_ok=True)
    (HERE / "proof").mkdir(exist_ok=True)
    summary = []
    for mod, logical, raw, length, base, rvs_line, rukava_line in cases:
        total = 1024 * length
        words = read_oct_words(HERE / "fields" / ("words_" + mod + ".oct"), total)
        data = window_bytes(words, total)
        assert len(data) == total * WORD_BYTES
        raw_first = raw.split("-")[0]
        name = "S%s-L%d" % (raw_first, length)
        wpath = HERE / "zones" / (name + ".window.bin")
        wpath.write_bytes(data)
        wsha = sha(data)
        report = json.loads((HERE / "fields" / (mod + ".fields_report.json")).read_text(
            encoding="utf-8"))
        gate_path = ROOT / ("G%s-L%d" % (logical, length))
        rec = {
            "module": mod, "raw_zone": raw, "logical_zone": logical,
            "length": length, "zone_words": total,
            "window": str(wpath.relative_to(ND)), "window_sha256": wsha,
            "source_sha256": report["source_sha256"],
            "source_refs": report["source_refs"],
            "unresolved": report["unresolved"],
            "gate_input": False, "gate_bytes_copied": 0,
        }
        if gate_path.exists():
            gate = read_gate(gate_path, total)
            bad = [i for i in range(min(total, len(gate))) if words[i] != gate[i]]
            co = raw in ("0625-0630", "0631-0632", "0735-0740", "0756-0757")
            causes, bad = root_causes(words, gate, total,
                                      report["unresolved"], co)
            rec.update({
                "gate_oracle": gate_path.name,
                "gate_sha256": sha(gate_path),
                "matched": total - len(bad), "mismatches": len(bad),
                "first_bad": [i for i in bad[:12]],
                "root_causes": causes,
                "status": "PROVED-NANO" if not bad else "BLOCKED",
            })
        else:
            rec.update({
                "gate_oracle": "-", "gate_sha256": "-",
                "matched": 0, "mismatches": 0, "first_bad": [],
                "root_causes": ["NO_GATE_ORACLE"], "status": "BLOCKED",
            })
        (HERE / "proof" / (mod + ".proof.json")).write_text(
            json.dumps(rec, ensure_ascii=False, indent=1), encoding="utf-8")
        summary.append(rec)
        print("%-8s %-10s %-12s match=%4d/%4d sha=%s" % (
            mod, raw, rec["status"], rec["matched"], total, wsha[:12]))
    (HERE / "proof" / "SUMMARY.json").write_text(
        json.dumps(summary, ensure_ascii=False, indent=1), encoding="utf-8")
    print("summary:", sum(1 for r in summary if r["status"] == "PROVED-NANO"),
          "PROVED /", len(summary), "attempted")


if __name__ == "__main__":
    main()
