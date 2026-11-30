#!/usr/bin/env python3
"""Build DATA_SLOTS.tsv and DATA_SLOTS_CHECK.tsv for wave W2.

The lead's independent check restores declared DATA slots into the emitter
window using the bootzone-fix gate-slot convention (physical = zone+4);
zone 0034 then still differs at indices 10, 12, 15.  Those are documented
runtime fields of the statistics record (rukava.be:1173-1182, :1184-1194,
:1209-1213), so they were missing from the first slot list.

This script declares the complete documented runtime-field superset and
checks every W2 zone under both slot conventions.  Base is used only as
the source of the preserved dynamic words; it is read after the NanoLang
windows have been fixed, exactly as the oracle is.

Outputs:
  DATA_SLOTS.tsv       one row per (zone, documented runtime word index)
  DATA_SLOTS_CHECK.tsv one row per (zone, gate-slot convention)
  data_slots.json      summary, blocked zones with exact reasons
"""
import hashlib
import json
from pathlib import Path

HERE = Path(__file__).resolve().parent
ND = HERE.parents[1]
BASE = ND / "build/disk2653/probe/base"
BASE_SHA = "57395f0e3495c40a10bf5e906907e4ea64f3be15ccb43798272dd5d64aeb3645"
ZSTRIDE, SYSDATA, SLOT, WORD = 8256, 64, 8, 6
KEY_POS = 13

# Documented runtime fields of the statistics record, words 0..17.
FIELD_DOC = {
    0: ("task count / number of tasks", "rukava.be:1149-1150"),
    1: ("record key P'...'", "rukava.be:1152-1153"),
    2: ("year / computer number", "rukava.be:1155-1156"),
    3: ("free word", "rukava.be:1158-1159"),
    4: ("task cipher SHIFR", "rukava.be:1161-1162"),
    5: ("passport, time, tapes, catalog number", "rukava.be:1164-1171"),
    6: ("tape information 6-11, 16 bits each", "rukava.be:1173-1182"),
    7: ("tape information 6-11, 16 bits each", "rukava.be:1173-1182"),
    8: ("tape information 6-11, 16 bits each", "rukava.be:1173-1182"),
    9: ("tape information 6-11, 16 bits each", "rukava.be:1173-1182"),
    10: ("tape information 6-11, 16 bits each", "rukava.be:1173-1182"),
    11: ("tape information 6-11, 16 bits each", "rukava.be:1173-1182"),
    12: ("channels, shift, decision date", "rukava.be:1184-1194"),
    14: ("paper meters, perfolenta/perforkarta input",
         "rukava.be:1202-1207"),
    15: ("accounting start, channel, time, priority, computer",
         "rukava.be:1209-1213"),
    16: ("computing time / end time", "rukava.be:1215-1217"),
    17: ("references to ML/MB/MD", "rukava.be:1219-1220"),
}
DEEP_DOC = "rukava.be:2608-2612"
# All deep runtime counters observed in the two disk states and the two
# slot conventions, including 451/452 of the canonical 2053 disk.
DEEP = [50, 51, 52, 55, 56, 57, 346, 349, 350, 351, 352, 356,
        441, 442, 448, 449, 451, 452, 455, 485]
SLOTS = sorted(set(FIELD_DOC) | set(DEEP))


def gate_words(gate, zone, bias):
    off = (int(zone, 8) + bias) * ZSTRIDE + SYSDATA
    return [int.from_bytes(gate[off + i * SLOT:off + i * SLOT + WORD][::-1],
                           "big") for i in range(1024)]


def main():
    plan = json.loads((HERE / "zone_plan.json").read_text(encoding="utf-8"))
    gate = BASE.read_bytes()
    assert hashlib.sha256(gate).hexdigest() == BASE_SHA, "wrong base image"

    slot_lines = ["raw_zone\tword_index_0based\tkind\tdoc_path_line\tpreserve_from"]
    for z in plan["proved"]:
        for idx in SLOTS:
            kind, doc = (FIELD_DOC[idx] if idx in FIELD_DOC else
                         ("device statistics counter (task 27)", DEEP_DOC))
            slot_lines.append("%s\t%d\t%s\t%s\t%s" %
                              (z, idx, kind, doc, BASE.name))
    (HERE / "DATA_SLOTS.tsv").write_text("\n".join(slot_lines) + "\n",
                                        encoding="utf-8")

    check_lines = ["raw_zone\tgate_slot_basis\tdiff_before\tdiff_after\tstatus\tdetail"]
    blocked = []
    for z in plan["proved"]:
        window = (HERE / "zones" / ("S%s-L1" % z)).read_bytes()
        mine = [int.from_bytes(window[i * WORD:(i + 1) * WORD], "big")
                for i in range(1024)]
        for bias, basis in [(0, "raw (physical=zone)"),
                            (4, "zone+4 (bootzone-fix)")]:
            want = gate_words(gate, z, bias)
            before = sum(mine[i] != want[i] for i in range(1024))
            restored = mine[:]
            for i in SLOTS:
                restored[i] = want[i]
            after = sum(restored[i] != want[i] for i in range(1024))
            if after == 0:
                status, detail = "PASS", "1024/1024 equal after DATA restore"
            else:
                status = "BLOCKED-FOR-IMAGE"
                if z == "0070" and bias == 4:
                    detail = ("physical zone 0074 is the common-tape catalog "
                              "(rukava.be:2613) cleared with zeros "
                              "(rukava.be:2078-2079); the emitter statistics "
                              "key at word 13 is inapplicable")
                else:
                    detail = ("%d words outside documented DATA slots: "
                              "physical zone %04o is operator journal "
                              "(rukava.be:2615-2616), dynamic message text "
                              "has no static word rule" %
                              (after, int(z, 8) + bias))
                if z not in blocked:
                    blocked.append(z)
            check_lines.append("%s\t%s\t%d\t%d\t%s\t%s" %
                               (z, basis, before, after, status, detail))
    (HERE / "DATA_SLOTS_CHECK.tsv").write_text(
        "\n".join(check_lines) + "\n", encoding="utf-8")

    summary = {
        "gate": str(BASE), "gate_sha256": BASE_SHA,
        "declared_slots_per_zone": len(SLOTS), "declared_slots": SLOTS,
        "zone_count": len(plan["proved"]),
        "blocked_for_image": blocked,
        "proved_for_image": [z for z in plan["proved"] if z not in blocked],
        "slot_set_complete": not blocked,
    }
    (HERE / "data_slots.json").write_text(
        json.dumps(summary, ensure_ascii=False, indent=1) + "\n",
        encoding="utf-8")
    print("DATA_SLOTS rows=%d CHECK rows=%d PROVED=%d BLOCKED-FOR-IMAGE=%d %s"
          % (len(slot_lines) - 1, len(check_lines) - 1,
             len(plan["proved"]) - len(blocked), len(blocked), blocked))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
