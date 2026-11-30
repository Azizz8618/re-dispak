#!/usr/bin/env python3
"""Oracle-only word proof for the rem2 staging windows.

The NanoLang emitters have already written every window when this script
opens the comparison oracle.  For zones 0312..0316 the oracle is the base
disk read only here; no oracle byte enters derive.py, the fields or an
emitter.  Zone 0311 has no documentary word source, so its window is a
full-length zero window and cannot be repaired with oracle words.
"""
import hashlib
import json
from pathlib import Path

ROOT = Path("/home/azizz/Yandex.Disk/re-dispak")
ND = ROOT / "nanodisp"
HERE = ND / "semantic" / "zone_data_rem2_staging"
PLAN = [("0311", 1, "BLOCKED"), ("0312", 2, "PROVED-NANO"),
        ("0314", 1, "PROVED-NANO"), ("0315", 2, "PROVED-NANO")]
COVERED = {"0313": "0312", "0316": "0315"}
BLOCK_REASON = (
    "NO_DOCUMENTARY_WORD_SOURCE: rvs.src:135 assigns сбор80 to logical 0311, "
    "but sbor80.lst:8 declares ЗОНМОД430246 and sbor80.etalon.bin words "
    "differ from every word of physical zone 0315. No card, inserp.be, "
    "rukava.be, modlist.src or modloc.txt rule supplies the 143 code words.")


def words(data):
    assert len(data) % 6 == 0
    return [int.from_bytes(data[i:i + 6], "big") for i in range(0, len(data), 6)]


def sha(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


def oracle(zone, length):
    disk = (ND / "build/disk2653/probe/base").read_bytes()
    out = []
    for k in range(length):
        off = (int(zone, 8) + 4 + k) * 8256 + 64
        for i in range(1024):
            out.append(int.from_bytes(disk[off + i * 8:off + i * 8 + 6][::-1],
                                      "big"))
    return "nanodisp/build/disk2653/probe/base", out


def main():
    (HERE / "proof").mkdir(exist_ok=True)
    (HERE / "differences").mkdir(exist_ok=True)
    summary = []
    for zone, length, declared in PLAN:
        window = HERE / "zones" / f"S{zone}-L{length}.bin"
        derived = words(window.read_bytes())
        assert len(derived) == 1024 * length
        gold_name, gold = oracle(zone, length)
        bad = [i for i, (a, b) in enumerate(zip(gold, derived)) if a != b]
        status = "PROVED-NANO" if not bad else "BLOCKED"
        assert status == declared, (zone, status, declared)
        source = ("rukava.be:2961 + gens2.be:1030 + rvs.src:136-138"
                  if status == "PROVED-NANO" else
                  "rvs.src:135 + sbor80.lst:8 (no word source)")
        proof = {
            "zone": zone, "length": length, "status": status,
            "source": source, "window": str(window.relative_to(ND)),
            "window_sha256": sha(window), "matched": len(derived) - len(bad),
            "total": len(derived), "oracle": gold_name,
            "oracle_sha256": sha(gold_name), "gate_input": False,
            "reason": "" if not bad else BLOCK_REASON,
        }
        (HERE / "proof" / f"{zone}.json").write_text(
            json.dumps(proof, ensure_ascii=False, indent=1) + "\n",
            encoding="utf-8")
        diff = "index\tderived\toracle\n" + "".join(
            f"{i}\t{derived[i]:016o}\t{gold[i]:016o}\n" for i in bad)
        (HERE / "differences" / f"{zone}.tsv").write_text(diff,
                                                          encoding="utf-8")
        summary.append(proof)
        print(f"PROOF {zone} {status} {proof['matched']}/{proof['total']} "
              f"sha={proof['window_sha256'][:16]}")
    total_words = sum(p["total"] for p in summary)
    matched_words = sum(p["matched"] for p in summary)
    out = {
        "windows": len(summary),
        "logical_zones_covered": len(summary) + len(COVERED),
        "proved_nano": sum(p["status"] == "PROVED-NANO" for p in summary),
        "blocked": sum(p["status"] == "BLOCKED" for p in summary),
        "words_matched": matched_words, "words_total": total_words,
        "gate_input_any": False, "simh_started": False,
    }
    (HERE / "SUMMARY.json").write_text(
        json.dumps(out, ensure_ascii=False, indent=1) + "\n",
        encoding="utf-8")
    print("SUMMARY", json.dumps(out, ensure_ascii=False, sort_keys=True))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
