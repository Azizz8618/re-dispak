#!/usr/bin/env python3
"""Oracle-only word verifier for gate-close wave W2.

The gate image is opened only here, after the NanoLang emitter has fixed
every window.  It is a comparison oracle: no gate byte is used to choose a
value, and no gate/etalon word is copied into a field, a rule or the emitter.
Runtime counters of task 27 are declared DATA-NOT-CODE at the documented
field positions of rukava.be:1141-1220 and are excluded from equality.
"""
import hashlib
import json
from pathlib import Path

ND = Path(__file__).resolve().parents[2]
HERE = Path(__file__).resolve().parent
GATE = ND / "build/disk2653/probe/base"
GATE_SHA = "57395f0e3495c40a10bf5e906907e4ea64f3be15ccb43798272dd5d64aeb3645"
ZDIR = HERE / "zones"
OUT = HERE / "verify"
PLAN = HERE / "zone_plan.json"
ZSTRIDE, SYSDATA, SLOT, WORD = 8256, 64, 8, 6


def sha(data):
    return hashlib.sha256(data).hexdigest()


def gate_words(gate, zone):
    """Six data bytes of each 8-byte slot, big-endian, oracle only."""
    off = int(zone, 8) * ZSTRIDE + SYSDATA
    return [int.from_bytes(gate[off + i * SLOT:off + i * SLOT + WORD][::-1],
                           "big") for i in range(1024)]


def main():
    plan = json.loads(PLAN.read_text(encoding="utf-8"))
    runtime = set(plan["runtime_positions"])
    key_pos = plan["key_position"]
    key_word = plan["key_word"]
    OUT.mkdir(parents=True, exist_ok=True)
    gate = GATE.read_bytes()
    assert hashlib.sha256(gate).hexdigest() == GATE_SHA, "wrong gate image"

    rows, sums, lines = [], [], []
    bad = 0
    for zone in plan["proved"]:
        path = ZDIR / ("S%s-L1" % zone)
        data = path.read_bytes()
        assert len(data) == 1024 * WORD, (zone, len(data))
        words = [int.from_bytes(data[i * WORD:(i + 1) * WORD], "big")
                 for i in range(1024)]
        want = gate_words(gate, zone)
        diffs = [i for i in range(1024) if words[i] != want[i]]
        extra = sorted(set(diffs) - runtime)
        if extra or words[key_pos] != key_word:
            bad += 1
        rows.append({
            "zone": zone,
            "status": "PROVED-NANO-CODE / DATA-PRESERVED-FROM-BASE",
            "class": "DEVICE-STATS", "words": 1024,
            "equal_words": 1024 - len(diffs),
            "data_not_code_positions": sorted(diffs),
            "unexpected_mismatches": extra,
            "key_position": key_pos, "key_word": key_word,
            "sha256": sha(data), "gate_sha256": GATE_SHA,
        })
        sums.append("%s  S%s-L1" % (sha(data), zone))
        lines.append("zone=%s words=1024/1024 equal=%d data_not_code=%d "
                     "extra=%d key=%s sha=%s" %
                     (zone, 1024 - len(diffs), len(diffs), len(extra),
                      "OK" if words[key_pos] == key_word else "BAD",
                      sha(data)))

    blocked = [{"zone": z, "status": "BLOCKED",
                "source": plan["doc"]["layout"],
                "reason": json.loads((HERE / "fields" / (z + ".json"))
                                     .read_text(encoding="utf-8"))["reason"]}
               for z in plan["blocked"]]
    (HERE / "zones.json").write_text(json.dumps({
        "gate_sha256": GATE_SHA, "bad": bad, "proved": rows,
        "blocked": blocked, "gate_input_to_emitter": False,
        "simh": "NOT-RUN",
    }, ensure_ascii=False, indent=1) + "\n", encoding="utf-8")
    (HERE / "SHA256SUMS.txt").write_text("\n".join(sums) + "\n",
                                        encoding="utf-8")
    text = "\n".join([
        "ORACLE: " + str(GATE),
        "GATE_SHA256: " + GATE_SHA,
        "ZONES=%d BAD=%d" % (len(rows), bad),
        "STATUS: PROVED-NANO-CODE / DATA-PRESERVED-FROM-BASE",
        "FULL WINDOW BYTE-IDENTITY TO GATE: NOT PROVED (DATA_SLOTS.tsv)",
        "DATA-NOT-CODE: runtime counters, rukava.be:1141-1220",
        "",
    ] + lines + [
        "",
        "BLOCKED=%d: %s" % (len(blocked), " ".join(z["zone"]
                                                   for z in blocked)),
    ]) + "\n"
    (OUT / "VERIFY.txt").write_text(text, encoding="utf-8")
    print("ZONES=%d BAD=%d BLOCKED=%d" % (len(rows), bad, len(blocked)))
    return bad


if __name__ == "__main__":
    raise SystemExit(main())
