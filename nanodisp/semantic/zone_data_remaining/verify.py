#!/usr/bin/env python3
"""Oracle-only word proof for the remaining zone windows.

The emitted NanoLang windows are already fixed when this script opens the
comparison oracle.  G<zone>-L<n> is used only for comparison; for the six high
zones without such a cache the 2053 base disk is read (little-endian six-byte
slots).  No oracle byte is written into a window or a field file.
"""
import hashlib
import json
from pathlib import Path

ROOT = Path("/home/azizz/Yandex.Disk/re-dispak")
ND = ROOT / "nanodisp"
HERE = ND / "semantic" / "zone_data_remaining"
PLAN = ("0526", "0561", "0562", "0563", "0565", "0566", "0570", "0571",
        "0573", "0575", "0600", "0602", "0621", "0625", "0674", "0717",
        "0730", "0731", "0752", "0754", "0311", "0312", "0314", "0315")


def words(path):
    data = Path(path).read_bytes()
    assert len(data) % 6 == 0
    return [int.from_bytes(data[i:i + 6], "big")
            for i in range(0, len(data), 6)]


def sha(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


def oracle(zone, length):
    cache = ROOT / f"G{zone}-L{length}"
    if cache.exists():
        return cache, words(cache)
    raw = int(zone, 8) + 4
    disk = (ND / "build/disk2653/probe/base").read_bytes()
    out = []
    for k in range(length):
        off = (raw + k) * 8256 + 64
        for i in range(1024):
            out.append(int.from_bytes(disk[off + i * 8:off + i * 8 + 6][::-1],
                                      "big"))
    return "disk2653/base", out


def main():
    (HERE / "proof").mkdir(parents=True, exist_ok=True)
    (HERE / "differences").mkdir(parents=True, exist_ok=True)
    summary = []
    for zone in PLAN:
        payload = json.loads((HERE / "fields" / f"{zone}.json").read_text())
        length = payload["length"]
        window = HERE / "zones" / f"S{zone}-L{length}.bin"
        if not window.exists():
            raise SystemExit(f"missing emitted window {window}")
        derived = words(window)
        if len(derived) != 1024 * length:
            raise SystemExit(f"window length {len(derived)} for {zone}")
        oracle_name, gold = oracle(zone, length)
        if len(gold) != len(derived):
            raise SystemExit(f"oracle length {len(gold)} for {zone}")
        bad = [i for i, (a, b) in enumerate(zip(gold, derived)) if a != b]
        proof = {
            "zone": zone, "length": length, "module": payload["module"],
            "source_modules": payload["source_modules"],
            "window": str(window.relative_to(ND)),
            "window_sha256": sha(window),
            "window_words": len(derived),
            "derived_nonzero_words": payload["derived_nonzero"],
            "oracle": str(oracle_name),
            "oracle_sha256": sha(oracle_name) if Path(oracle_name).exists() else "",
            "matched": len(derived) - len(bad),
            "total": len(derived),
            "mismatches": len(bad),
            "first_mismatches": [f"{i:04o}" for i in bad[:12]],
            "gate_input": False,
            "status": "PROVED" if not bad else "BLOCKED",
        }
        (HERE / "proof" / f"{zone}.json").write_text(
            json.dumps(proof, ensure_ascii=False, indent=1) + "\n",
            encoding="utf-8")
        diff = "index\taddress\tderived\toracle\n" + "".join(
            f"{i}\t{i:04o}\t{derived[i]:016o}\t{gold[i]:016o}\n" for i in bad)
        (HERE / "differences" / f"{zone}.tsv").write_text(diff, encoding="utf-8")
        summary.append(proof)
        print(f"PROOF {zone} {proof['status']} {proof['matched']}/{proof['total']} "
              f"sha={proof['window_sha256'][:16]}")
    status = "PASS" if all(p["status"] == "PROVED" for p in summary) else "PARTIAL"
    total_words = sum(p["total"] for p in summary)
    matched_words = sum(p["matched"] for p in summary)
    (HERE / "SUMMARY.json").write_text(json.dumps({
        "status": status,
        "zones": len(summary),
        "proved": sum(p["status"] == "PROVED" for p in summary),
        "blocked": sum(p["status"] == "BLOCKED" for p in summary),
        "words_matched": matched_words,
        "words_total": total_words,
        "gate_input_any": False,
    }, ensure_ascii=False, indent=1) + "\n", encoding="utf-8")
    print(f"SUMMARY {status} proved={sum(p['status']=='PROVED' for p in summary)} "
          f"blocked={sum(p['status']=='BLOCKED' for p in summary)} "
          f"words={matched_words}/{total_words}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
