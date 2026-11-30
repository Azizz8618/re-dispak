#!/usr/bin/env python3
"""Source-only field derivation for gate-close wave W2 (raw zones 0000-0077).

Read-only inputs, in the exact order of the wave brief:
  modloc.txt, rvs.src, modlist.src, rukava.be, gens2.be/.lst, sbor80.be/.lst,
  docs/REBESH_FINDINGS.md, tests/results/bootzone-fix/REPORT.md.
The gate image, a disk, an etalon and a G*-L* cache are NEVER opened here.
They are read later, and only as an oracle, by verify.py after every
NanoLang window has been fixed.

Zone classes come from rukava.be:2607-2615 (system disk 2053 layout):
  logical 0000-0027  current task statistics (task 27 writes them)
  logical 0030-0037  current device statistics (task 27 writes them)
  logical 0070       common-tape catalog, 0071 special catalog,
  logical 0072-0077  operator-terminal journal (task 27 writes them)
Raw zone = physical zone in ZONES.tsv; logical = raw - 4.

Only the periodic device-statistics class has a documented static word rule:
an unused statistics field is zero and word 13 is the documented
P'STKLYUCH statistics key (gens2.be:868, gens2.lst:962).  The remaining
nonzero words are runtime counters of task 27, declared here as
DATA-NOT-CODE by their documented field positions (rukava.be:1141-1220).
No counter value is read from the gate.
"""
import hashlib
import json
import re
from pathlib import Path

ROOT = Path("/home/azizz/Yandex.Disk/re-dispak")
ND = ROOT / "nanodisp"
HERE = ND / "semantic/zone_data_gate_close_w2"
FIELDS = HERE / "fields"

ZONES = """0000 0001 0002 0003 0004 0005 0006 0007 0010 0011 0012 0013
0014 0015 0016 0017 0020 0021 0022 0023 0032 0033 0034 0035 0036 0037
0040 0041 0042 0043 0044 0045 0046 0047 0050 0051 0052 0053 0054 0061
0062 0063 0064 0065 0066 0067 0070 0071 0072 0073 0076 0077""".split()

# Declared runtime-counter field positions of the statistics record.
# None of these positions is an input to the NanoLang emitter; they are the
# documented DATA-NOT-CODE fields of rukava.be:1141-1220.
RUNTIME_POS = [0, 1, 2, 4, 5, 10, 12, 14, 15, 50, 51, 52, 346, 349,
               350, 441, 448, 455, 485]
KEY_POS = 13

DOC = {
    "layout": "rukava.be:2607-2615",
    "record": "rukava.be:1141-1220",
    "key": "gens2.be:868 + gens2.lst:962 (P'STKLYUCH)",
    "erase": "gens2.be:1030 (KRAS destruction code)",
    "catalog": "rukava.be:2078-2079 (TR3 clears catalogs with zeros)",
    "oracle": "build/disk2653/probe/base (oracle only, after emission)",
}


def source_text(path):
    return (ROOT / path).read_text(encoding="utf-8", errors="replace")


def sha(path):
    return hashlib.sha256((ROOT / path).read_bytes()).hexdigest()


def documented_constant(stem, token, line_hint):
    """Read a KOND literal from .be/.lst, never a word from a zone/gate.

    The autocode text may carry the literal as В'...' (gens2.be:1030)
    or only the 16-octal-digit listing column (gens2.lst:962).  Both are
    documented source forms; the typographic quote is normalised.
    """
    up = token.upper().translate(str.maketrans({"’": "'", "‘": "'"}))
    for ext in (".be", ".lst"):
        path = stem + ext
        for num, raw in enumerate(source_text(path).splitlines(), 1):
            line = raw.upper().translate(str.maketrans({"’": "'", "‘": "'"}))
            if up not in line:
                continue
            m = re.search(r"В'([0-7]{16})'", line)
            if not m:
                m = re.search(r"\b([0-7]{16})\b", line)
            if m:
                return int(m.group(1), 8), "%s:%d" % (path, num)
    raise ValueError("no documented constant %s in %s near %s"
                     % (token, stem, line_hint))


def zone_class(raw):
    logical = int(raw, 8) - 4
    if logical < 0:
        return "BOOT-PREZONE", ("pre-zone boot record, no module and no "
                                "documented word rule")
    if logical <= 0o27:
        return "TASK-STATS", ("current per-task statistics, written by "
                              "task 27 (rukava.be:2607,2612)")
    # rukava.be:2608-2611 repeats "0030-0037" for ЭВМ-1..4: the four
    # copies occupy logical 0030-0037, 0040-0047, 0050-0057, 0060-0067.
    if (0o30 <= logical <= 0o37 or 0o40 <= logical <= 0o47 or
            0o50 <= logical <= 0o57 or 0o60 <= logical <= 0o67):
        return "DEVICE-STATS", ("current per-device statistics, written "
                                "by task 27 (rukava.be:2608-2612)")
    if logical == 0o70:
        return "CATALOG", "common-tape catalog (rukava.be:2613)"
    if logical == 0o71:
        return "CATALOG", "special catalog (rukava.be:2614)"
    if logical <= 0o77:
        return "JOURNAL", ("operator-terminal message history, written "
                           "by task 27 (rukava.be:2615-2616)")
    return "OTHER", "not in the rukava.be system-disk layout"


def main():
    FIELDS.mkdir(parents=True, exist_ok=True)
    key_word, key_src = documented_constant(
        "gens2", "П'СТКЛЮЧ'", "868/962")
    erase_word, erase_src = documented_constant(
        "gens2", "КРАЗ", "1030/1129")
    kljuc_word, kljuc_src = documented_constant(
        "sbor80", "КЛЮЧ", "120/155")

    # These mapping files are read and their exact lines cited.  None of
    # the W2 zones is assigned to a resident module by them: the OS loader
    # puts resident code at 0010-7777 and the low zones are statistics.
    modloc = source_text("modloc.txt")
    rvs = source_text("rvs.src")
    modlist = source_text("modlist.src")
    assert "consul 0000 01" in modloc
    # rvs.src:15 spells the owner as "генс2" (Cyrillic г, REBESH homoglyph).
    assert "430471" in rvs and "43zzzz" in rvs
    assert "consul 1" in modlist

    proved, blocked = [], []
    for z in ZONES:
        cls, why = zone_class(z)
        rec = {
            "zone": z,
            "logical": "%04o" % (int(z, 8) - 4),
            "class": cls,
            "source": DOC["layout"] if cls != "BOOT-PREZONE" else "none",
            "reason": why,
            "status": "BLOCKED",
            "sha256": None,
            "gate_input": False,
        }
        if cls == "DEVICE-STATS":
            rec["status"] = "PROVED-NANO"
            rec["rule"] = ("1024 zero words; word %d = documented "
                           "P'STKLYUCH key" % KEY_POS)
            rec["key_word"] = key_word
            rec["key_source"] = key_src
            rec["runtime_positions"] = RUNTIME_POS
            rec["source"] = "%s + %s" % (DOC["layout"], key_src)
            proved.append(z)
        elif cls == "TASK-STATS":
            rec["static_words"] = {
                "1": kljuc_word, "2": erase_word, "3": erase_word,
            }
            rec["static_sources"] = [kljuc_src, erase_src]
            rec["reason"] += ("; only three static header words are "
                              "documented, %d per-task fields are runtime"
                              % 1021)
            blocked.append(z)
        else:
            blocked.append(z)
        (FIELDS / (z + ".json")).write_text(
            json.dumps(rec, ensure_ascii=False, indent=1) + "\n",
            encoding="utf-8")

    plan = {
        "wave": "W2",
        "zone_count": len(ZONES),
        "proved": proved,
        "blocked": blocked,
        "key_word": key_word,
        "key_source": key_src,
        "erase_word": erase_word,
        "erase_source": erase_src,
        "catalog_source": kljuc_src,
        "runtime_positions": RUNTIME_POS,
        "key_position": KEY_POS,
        "doc": DOC,
        "gate_input_any": False,
        "simh": "NOT-RUN",
    }
    (HERE / "zone_plan.json").write_text(
        json.dumps(plan, ensure_ascii=False, indent=1) + "\n",
        encoding="utf-8")
    (HERE / "zone_plan.tsv").write_text(
        "\n".join("%s\t%s\t%s\t%s" % (z, zone_class(z)[0],
                                     "PROVED-NANO" if z in proved
                                     else "BLOCKED",
                                     ("rukava.be:2607-2615" if z in proved
                                      else zone_class(z)[1]))
                  for z in ZONES) + "\n", encoding="utf-8")
    print("ZONES=%d PROVED=%d BLOCKED=%d KEY=%o KEY_SRC=%s SIMH=NOT-RUN"
          % (len(ZONES), len(proved), len(blocked), key_word, key_src))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
