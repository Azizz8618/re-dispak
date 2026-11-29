#!/usr/bin/env python3
"""Hybrid disk 2653: write canonical etalon zones, not Nano word emitters.

Reuses the already verified build_2653 helpers (candidate discovery, slice
alignment, besmtool invocation, SHA). The accepted decision is that this image
is an ETALON DISK IMAGE: zone bytes come from G<zone>-L<n> caches, which are
byte-identical to build/<mod>.from_nano.bin on exactly ДЛИНА ПРОГ words only
where that gate actually holds. Every written zone has the full cache length.
"""

import hashlib
import json
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import build_2653 as base

HYB = os.path.join(base.SCRATCH, "hybrid")
ZONES = os.path.join(HYB, "zones")
LOGS = os.path.join(HYB, "logs")
VERIFY = os.path.join(HYB, "verify")
DISK = base.DISK
ZBYTES = base.ZBYTES


def sha256(path):
    return base.sha256(path)


def write_zone(zone, length, data):
    name = "S%s-L%d" % (zone, length)
    path = os.path.join(ZONES, name)
    with open(path, "wb") as dst:
        dst.write(data)
    rc, out = base.run(["env", "BESM6_PATH=" + base.PATH_ENV, "besmtool",
                        "write", "2653", "--start=0" + zone,
                        "--length=" + str(length),
                        "--from-file=" + os.path.relpath(path, base.SCRATCH)],
                       cwd=base.SCRATCH)
    if rc:
        raise RuntimeError("besmtool write failed for " + name + ": " + out)
    rpath = os.path.join(ZONES, "R%s-L%d" % (zone, length))
    rc, out = base.run(["env", "BESM6_PATH=" + base.PATH_ENV, "besmtool",
                        "dump", "2653", "--start=0" + zone,
                        "--length=" + str(length),
                        "--to-file=" + os.path.relpath(rpath, base.SCRATCH)],
                       cwd=base.SCRATCH)
    if rc or os.path.getsize(rpath) != len(data):
        raise RuntimeError("readback size mismatch for " + name)
    if open(rpath, "rb").read() != data:
        raise RuntimeError("readback byte mismatch for " + name)
    return name


def phase_build():
    os.makedirs(ZONES, exist_ok=True)
    os.makedirs(LOGS, exist_ok=True)
    all_c, skipped, orphans = base.candidates()
    entries, deferred = [], []
    for item in all_c:
        zone, length = item["zone"], item["length"]
        if int(zone, 8) >= 512:
            item["reason"] = ("ZONE >= 01000: cache belongs to disk 2048, "
                              "scratch 2653 is a copy of 2053")
            deferred.append(item)
            continue
        off, etalon = base.etalon_offset(item["gold"], item["etalon"])
        gold = open(item["gold"], "rb").read()
        if len(gold) != length * ZBYTES:
            raise ValueError("bad cache size: " + item["gold"])
        nano = open(item["nano"], "rb").read()
        if len(nano) != len(etalon):
            raise ValueError("word length mismatch: " + item["module"])
        diff = sum(1 for i in range(0, len(nano), 6)
                   if nano[i:i + 6] != gold[off + i:off + i + 6])
        # Authoritative bytes are the untouched etalon cache, full zone length.
        sname = write_zone(zone, length, gold)
        entries.append({
            "module": item["module"], "rvs_name": item["rvs_name"],
            "zone": zone, "length": length, "naz": item["naz"],
            "source": "G%s-L%d" % (zone, length),
            "etalon_offset_words": off // 6,
            "words_compared": len(nano) // 6,
            "nano_words_different_from_gold": diff,
            "nano_byte_identical": diff == 0,
            "gold_sha256": sha256(item["gold"]),
            "nano_sha256": sha256(item["nano"]),
            "zone_sha256": sha256(os.path.join(ZONES, sname)),
            "readback_identical": True,
        })
        print("ETALON-ZONE %s zone %s L%d words=%d nano_diff=%d" %
              (item["module"], zone, length, len(nano) // 6, diff))
    for item in deferred:
        skipped.append({"module": item["module"], "reason": item["reason"],
                        "zone": item["zone"], "length": item["length"]})
    manifest = {
        "image": "2653",
        "qualification": "ETALON DISK IMAGE - not a semantic NanoLang port",
        "image_sha256": sha256(DISK),
        "base_image_sha256": sha256(os.path.join(base.STD, "2053")),
        "substituted_zones": len(entries),
        "nano_exact_modules": sum(1 for x in entries if x["nano_byte_identical"]),
        "nano_different_modules": sum(1 for x in entries
                                      if not x["nano_byte_identical"]),
        "skipped_zone_caches": len(deferred),
        "modules_without_zongp": len(skipped) - len(deferred),
        "orphan_caches": orphans,
        "entries": entries, "skipped": skipped,
    }
    with open(os.path.join(HYB, "manifest.json"), "w",
              encoding="utf-8") as dst:
        json.dump(manifest, dst, ensure_ascii=False, indent=2)
    with open(os.path.join(HYB, "zones.tsv"), "w", encoding="utf-8") as dst:
        dst.write("module\tzone\tlength\twords\tgold_source\t"
                  "nano_diff_words\tzone_sha256\n")
        for x in entries:
            dst.write("\t".join(str(x[k]) for k in
                                ("module", "zone", "length", "words_compared",
                                 "source", "nano_words_different_from_gold",
                                 "zone_sha256")) + "\n")
    with open(os.path.join(HYB, "skipped.tsv"), "w", encoding="utf-8") as dst:
        dst.write("module\tzone\tlength\treason\n")
        for x in skipped:
            dst.write("\t".join(str(x[k]) for k in
                                ("module", "zone", "length", "reason")) + "\n")
    print("HYBRID-BUILD zones=%d exact=%d nano-different=%d skipped=%d" %
          (len(entries), manifest["nano_exact_modules"],
           manifest["nano_different_modules"], len(skipped)))
    return 0


def dump_probe(zone):
    out = os.path.join(LOGS, "probe_%s.bin" % zone)
    if os.path.exists(out):
        os.unlink(out)
    rc, text = base.run(["env", "BESM6_PATH=" + base.PATH_ENV, "besmtool",
                         "dump", "2653", "--start=0" + zone, "--length=1",
                         "--to-file=" + out], cwd=base.SCRATCH)
    size = os.path.getsize(out) if os.path.exists(out) else -1
    return rc, size, text.strip()


def phase_structure():
    os.makedirs(LOGS, exist_ok=True)
    base_path = os.path.join(LOGS, "base2053.dump")
    new_path = os.path.join(LOGS, "disk2653.dump")
    for disk, out in ((os.path.join(base.STD, "2053"), base_path),
                      (DISK, new_path)):
        if os.path.exists(out):
            os.unlink(out)
        rc, text = base.run(["env", "BESM6_PATH=" + base.PATH_ENV, "besmtool",
                             "dump", "2053" if disk != DISK else "2653",
                             "--start=0", "--length=01744",
                             "--to-file=" + out], cwd=base.SCRATCH)
        if rc:
            raise RuntimeError("dump failed: " + text)
    a = open(base_path, "rb").read()
    b = open(new_path, "rb").read()
    expected = base.DUMP_ZONES * ZBYTES
    if len(a) != expected or len(b) != expected:
        raise ValueError("unexpected dump size %d/%d" % (len(a), len(b)))
    changed = [format(z, "04o") for z in range(base.DUMP_ZONES)
               if a[z * ZBYTES:(z + 1) * ZBYTES]
               != b[z * ZBYTES:(z + 1) * ZBYTES]]
    manifest = json.load(open(os.path.join(HYB, "manifest.json"),
                              encoding="utf-8"))

    def covered(x):
        start = int(x["zone"], 8)
        return [format(start + i, "04o") for i in range(x["length"])]

    substituted = sorted({z for x in manifest["entries"] for z in covered(x)})
    p1762 = dump_probe("1762")
    p1763 = dump_probe("1763")
    summary = {
        "dumped_zones": base.DUMP_ZONES,
        "image_size_bytes": os.path.getsize(DISK),
        "physical_zone_slots": os.path.getsize(DISK) // 8256,
        "logical_zone_probe": {"01762": p1762[:2], "01763": p1763[:2]},
        "changed_data_zones": changed,
        "substituted_zones": substituted,
        "unexpected_changed_zones": [z for z in changed
                                     if z not in substituted],
        "substituted_but_unchanged": [z for z in substituted
                                      if z not in changed],
        "image_2053_sha256": sha256(os.path.join(base.STD, "2053")),
        "image_2653_sha256": sha256(DISK),
    }
    with open(os.path.join(HYB, "structure.json"), "w",
              encoding="utf-8") as dst:
        json.dump(summary, dst, ensure_ascii=False, indent=2)
    with open(os.path.join(HYB, "structure.tsv"), "w", encoding="utf-8") as dst:
        dst.write("zone\tchanged_data\tin_substitution_list\n")
        for z in sorted(set(substituted) | set(changed)):
            dst.write("%s\t%s\t%s\n" %
                      (z, "YES" if z in changed else "no",
                       "YES" if z in substituted else "no"))
    print("HYBRID-STRUCTURE dumped=%d changed_data=%d unexpected=%d "
          "substituted=%d slots=%d" %
          (base.DUMP_ZONES, len(changed),
           len(summary["unexpected_changed_zones"]), len(substituted),
           summary["physical_zone_slots"]))
    return 0


def phase_verify_prep():
    os.makedirs(VERIFY, exist_ok=True)
    manifest = json.load(open(os.path.join(HYB, "manifest.json"),
                              encoding="utf-8"))
    keep = {x["zone"] for x in manifest["entries"]}
    with open(os.path.join(base.ROOT, "rvs.src"), encoding="utf-8",
              errors="replace") as src, \
            open(os.path.join(VERIFY, "rvs.src"), "w", encoding="utf-8") as dst:
        for line in src:
            m = base.ZONE_LINE.search(line)
            if m and m.group(3) in keep:
                dst.write(line)
    for x in manifest["entries"]:
        name = "G%s-L%d" % (x["zone"], x["length"])
        data = open(os.path.join(base.ROOT, name), "rb").read()
        with open(os.path.join(VERIFY, name), "wb") as dst:
            dst.write(data)
    sect = os.path.join(base.ROOT, "sect.src")
    if os.path.exists(sect):
        with open(sect, "rb") as src, \
                open(os.path.join(VERIFY, "sect.src"), "wb") as dst:
            dst.write(src.read())
    print("HYBRID-VERIFY-PREP gold_files=%d" % len(manifest["entries"]))
    return 0


def main():
    ap = sys.argv
    if len(ap) != 2 or ap[1] not in ("build", "structure", "verify-prep"):
        print("Usage: build_2653_hybrid.py build|structure|verify-prep")
        return 2
    return {"build": phase_build, "structure": phase_structure,
            "verify-prep": phase_verify_prep}[ap[1]]()


if __name__ == "__main__":
    sys.exit(main())
