#!/usr/bin/env python3
"""Oracle-only word proof for the resident NanoLang windows.

The emitters are compiled and run before this script opens any G<zone>-L<n>
cache.  The oracle is used only for comparison; no byte from it is ever
written to a window, field file or emitter.
"""
import hashlib
import json
from pathlib import Path

ROOT = Path("/home/azizz/Yandex.Disk/re-dispak")
ND = ROOT / "nanodisp"
HERE = ND / "semantic" / "zone_data_rem2_resident"
PLAN = ("0600", "0602", "0621", "0625", "0674", "0717", "0730", "0731", "0754")


def words(path):
    data = Path(path).read_bytes()
    assert len(data) % 6 == 0
    return [int.from_bytes(data[i:i + 6], "big")
            for i in range(0, len(data), 6)]


def sha(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


def main():
    (HERE / "proof").mkdir(parents=True, exist_ok=True)
    (HERE / "differences").mkdir(parents=True, exist_ok=True)
    summary = []
    for zone in PLAN:
        payload = json.loads((HERE / "fields" / f"{zone}.json").read_text())
        length = payload["length"]
        window = HERE / "zones" / f"S{zone}-L{length}.bin"
        derived = words(window)
        oracle = ROOT / f"G{zone}-L{length}"
        gold = words(oracle)
        assert len(derived) == len(gold) == 1024 * length
        bad = [i for i, (a, b) in enumerate(zip(gold, derived)) if a != b]
        proof = {
            "zone": zone, "logical_zones": payload["logical_zones"],
            "length": length, "source_modules": payload["source_modules"],
            "owner_rule": payload["owner_rule"],
            "window": str(window.relative_to(ND)),
            "window_sha256": sha(window),
            "window_words": len(derived),
            "derived_nonzero_words": payload["derived_nonzero_words"],
            "oracle": str(oracle), "oracle_sha256": sha(oracle),
            "matched": len(derived) - len(bad), "total": len(derived),
            "mismatches": len(bad),
            "first_mismatches": [f"{i:04o}" for i in bad[:12]],
            "gate_input": False,
            "status": "PROVED" if not bad else "BLOCKED",
        }
        (HERE / "proof" / f"{zone}.json").write_text(
            json.dumps(proof, ensure_ascii=False, indent=1) + "\n",
            encoding="utf-8")
        (HERE / "differences" / f"{zone}.tsv").write_text(
            "index\taddress\tderived\toracle\n" + "".join(
                f"{i}\t{i:04o}\t{derived[i]:016o}\t{gold[i]:016o}\n"
                for i in bad), encoding="utf-8")
        summary.append(proof)
        print(f"PROOF2 {zone} {proof['status']} "
              f"{proof['matched']}/{proof['total']} "
              f"sha={proof['window_sha256'][:16]}")
    status = "PASS" if all(p["status"] == "PROVED" for p in summary) else "PARTIAL"
    (HERE / "SUMMARY.json").write_text(json.dumps({
        "status": status, "windows": len(summary),
        "proved": sum(p["status"] == "PROVED" for p in summary),
        "blocked": sum(p["status"] == "BLOCKED" for p in summary),
        "words_matched": sum(p["matched"] for p in summary),
        "words_total": sum(p["total"] for p in summary),
        "simh": "NOT-RUN", "gate_input_any": False,
    }, ensure_ascii=False, indent=1) + "\n", encoding="utf-8")
    print(f"SUMMARY2 {status} proved={sum(p['status']=='PROVED' for p in summary)} "
          f"blocked={sum(p['status']=='BLOCKED' for p in summary)}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
