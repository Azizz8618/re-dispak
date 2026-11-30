#!/usr/bin/env python3
"""High-range (raw zones 0600..0777) GATE-ONLY inventory and classification.

Read-only inputs: nanodisp/build/nano_full_disk/ZONES.tsv, rvs.src,
rukava.be, modloc.txt, contract/{nonresident,resident}.tsv and the module
listings.  Nothing in this file copies a gate word into a generated window:
G<zone>-L<n> and *.etalon.bin are opened by the verifier only, after the
source-only plan is fixed.  Output is zone_inventory.tsv in this directory.
"""

import hashlib
import re
from pathlib import Path

ND = Path(__file__).resolve().parents[2]           # nanodisp/
ROOT = ND.parent                                  # re-dispak/
ZONES = ND / "build/nano_full_disk/ZONES.tsv"
RVS = ROOT / "rvs.src"
RUKAVA = ROOT / "rukava.be"
MODLOC = ROOT / "modloc.txt"
OUT = ND / "semantic/zone_data_high/zone_inventory.tsv"

LOW = 0o600
HIGH = 0o777
BIAS = 4                                          # raw - logical, octal


def zone_num(s):
    return int(s, 8)


def load_zones():
    rows = []
    with open(ZONES, encoding="utf-8") as fh:
        header = fh.readline()
        for line in fh:
            p = line.rstrip("\n").split("\t")
            if len(p) < 6:
                continue
            raw = int(p[0], 8)
            if LOW <= raw <= HIGH:
                rows.append({
                    "raw": p[0], "logical": p[1], "status": p[2],
                    "group": p[3], "source": p[4], "reason": p[5],
                })
    return rows


def load_rvs():
    """Return (zone -> [(module, base, nzones)], line_no -> raw text)."""
    zone_map = {}
    lines = {}
    for no, line in enumerate(RVS.read_text(encoding="utf-8").splitlines(), 1):
        lines[no] = line
        if line.lstrip().startswith("#"):
            continue
        m = re.match(r"мдл\s+(\S+)\s+", line, re.I)
        if not m:
            continue
        mod = m.group(1)
        zn = re.search(r"зонгп\s+(\d+)\s+(\d+)", line, re.I)
        if not zn:
            continue
        # The zonrp field is <43><zone 3 digits><count>; e.g. 430604 1.
        token = zn.group(1)
        if len(token) < 5:
            continue
        zone = int(token[2:6], 8) if token.startswith("43") else None
        count = int(zn.group(2))
        if zone is not None:
            for k in range(count):
                zone_map.setdefault(zone + k, []).append(
                    (mod.lower(), token, count, no))
    return zone_map, lines


def load_contract():
    """Zone (logical) -> list of (module, source_ref, status)."""
    zmap = {}
    for path in (ROOT / "nanodisp/contract/nonresident.tsv",
                 ROOT / "nanodisp/contract/resident.tsv"):
        for no, line in enumerate(path.read_text(encoding="utf-8").splitlines(), 1):
            if line.startswith("#") or not line.strip():
                continue
            p = line.split("\t")
            if len(p) < 10:
                continue
            name, zones, base, zcount = p[0], p[1], p[2], p[3]
            # nonresident: ... priority, source, cross, status, note
            # resident:    ... token, source, cross, status, note
            src = p[8] if len(p) >= 12 else p[6]
            found = [int(x, 8) for x in re.findall(r"[0-7]{3,4}", zones)]
            if len(found) == 2 and found[1] > found[0]:
                found = list(range(found[0], found[1] + 1))
            for z in found:
                zmap.setdefault(z, []).append((name, base, zcount, src, no))
    return zmap


def load_modloc():
    loc = {}
    for line in MODLOC.read_text(encoding="utf-8").splitlines():
        if line.startswith("#"):
            continue
        p = line.split()
        if len(p) >= 3:
            loc[p[0].lower()] = (p[1], p[2])
    return loc


def classify(row, rvs_map, contract, modloc):
    logical = zone_num(row["logical"])
    owners = rvs_map.get(logical, [])
    crows = contract.get(logical, [])
    reason = row["reason"]
    if row["status"] == "SELECTED":
        return "CODE/PROVED", owners, crows, "already SELECTED in ZONES.tsv"
    if not owners and not crows:
        if "DATA-NOT-CODE" in reason:
            return "DATA-NOT-CODE", owners, crows, "SERVICE/DATA slot, no word source"
        return "RESERVE", owners, crows, "no owner in rvs.src/contract, gap or reserve"
    if any(o[2] > 1 for o in owners) or len(owners) > 1:
        return "CODE/CO-RESIDENT", owners, crows, "multiple modules share zone"
    if any("нс" in o[1] for o in owners) and not any(
            re.match(r"430\d{3}", o[1]) for o in owners):
        return "DATA/SECTOR", owners, crows, "sector non-resident only, zonrp base нс"
    return "CODE/UNPROVED", owners, crows, "owner present, source-based proof attempted"


def main():
    zones = load_zones()
    rvs_map, rvs_lines = load_rvs()
    contract = load_contract()
    modloc = load_modloc()
    rows = []
    for row in zones:
        kind, owners, crows, note = classify(row, rvs_map, contract, modloc)
        refs = []
        for mod, token, count, line in owners:
            refs.append("rvs.src:%d:%s=%s" % (line, mod, token))
        for name, base, count, src, line in crows:
            refs.append("%s:%s@%s" % (src.replace(";", ","), base, name))
        if owners:
            mod = owners[0][0]
            if mod in modloc:
                refs.append("modloc:%s=%s/%s" % (mod, *modloc[mod]))
        rows.append([
            row["raw"], row["logical"], row["status"], row["group"], kind,
            ";".join(refs) if refs else "-",
            row["source"] if row["source"] != "-" else "-",
            row["reason"],
        ])
    with open(OUT, "w", encoding="utf-8") as fh:
        fh.write("#raw\tlogical\tstatus\tgroup\tclass\tsources\twindow\treason\n")
        for r in rows:
            fh.write("\t".join(r) + "\n")
    from collections import Counter
    print("zones:", len(rows))
    print(Counter(r[4] for r in rows))


if __name__ == "__main__":
    main()
