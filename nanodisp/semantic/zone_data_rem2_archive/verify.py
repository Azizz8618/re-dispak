#!/usr/bin/env python3
"""Oracle-only word proof for the nano-rem2-archive windows.

Reads the full-length NanoLang windows and the G<zone>-L1 caches.  The caches
are opened here only after derive.py has frozen the field fixtures and the
emitters have written the windows; no oracle byte is copied into a window, a
field or an emitter.
"""
import hashlib
import json
from pathlib import Path

ROOT = Path("/home/azizz/Yandex.Disk/re-dispak")
ND = ROOT / "nanodisp"
HERE = ND / "semantic" / "zone_data_rem2_archive"
ZONES = ("0562", "0563", "0565", "0571", "0575")


def sha(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


def words(path):
    data = Path(path).read_bytes()
    assert len(data) % 6 == 0
    return [int.from_bytes(data[i:i + 6], "big")
            for i in range(0, len(data), 6)]


def main():
    (HERE / "proof").mkdir(exist_ok=True)
    (HERE / "differences").mkdir(exist_ok=True)
    rows = []
    for zone in ZONES:
        window = HERE / "zones" / ("S%s-L1.bin" % zone)
        oracle = ROOT / ("G%s-L1" % zone)
        derived = words(window)
        gold = words(oracle)
        assert len(derived) == len(gold) == 1024
        bad = [i for i, (a, b) in enumerate(zip(gold, derived)) if a != b]
        fields = json.loads((HERE / "fields" / (zone + ".json")).read_text())
        proof = {
            "zone": zone, "length": 1,
            "window": str(window.relative_to(ND)),
            "window_sha256": sha(window),
            "oracle": str(oracle),
            "oracle_sha256": sha(oracle),
            "window_words": len(derived),
            "derived_nonzero_words": fields["derived_nonzero"],
            "matched": len(derived) - len(bad),
            "total": len(derived),
            "mismatches": len(bad),
            "first_mismatches": ["%04o" % i for i in bad[:12]],
            "owner_modules": sorted({s["module"] for s in fields["segments"]}),
            "gate_input": False,
            "status": "PROVED" if not bad else "BLOCKED",
        }
        (HERE / "proof" / (zone + ".json")).write_text(
            json.dumps(proof, ensure_ascii=False, indent=1) + "\n",
            encoding="utf-8")
        diff = "index\taddress\tderived\toracle\n" + "".join(
            "%d\t%04o\t%016o\t%016o\n" % (i, i, derived[i], gold[i])
            for i in bad)
        (HERE / "differences" / (zone + ".tsv")).write_text(
            diff, encoding="utf-8")
        rows.append(proof)
        print("PROOF %s %s %d/%d sha=%s" %
              (zone, proof["status"], proof["matched"], proof["total"],
               proof["window_sha256"][:16]))
    summary = {
        "status": "PASS" if all(r["status"] == "PROVED" for r in rows)
                  else "PARTIAL",
        "zones": len(rows),
        "proved": sum(r["status"] == "PROVED" for r in rows),
        "blocked": sum(r["status"] == "BLOCKED" for r in rows),
        "words_matched": sum(r["matched"] for r in rows),
        "words_total": sum(r["total"] for r in rows),
        "gate_input_any": False,
        "simh_started": False,
    }
    (HERE / "SUMMARY.json").write_text(
        json.dumps(summary, ensure_ascii=False, indent=1) + "\n",
        encoding="utf-8")
    print("SUMMARY %s proved=%d blocked=%d words=%d/%d" %
          (summary["status"], summary["proved"], summary["blocked"],
           summary["words_matched"], summary["words_total"]))
    return 0 if summary["blocked"] == 0 else 1


if __name__ == "__main__":
    raise SystemExit(main())
