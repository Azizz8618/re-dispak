#!/usr/bin/env python3
"""Build a scratch system disk 2653 from canonical 2053 plus NanoLang zone data.

All writes stay under nanodisp/build/disk2653. The canonical disks, .be texts,
rvs.src and the Perl tools are only read. The zone placement is taken from
rvs.src (зонгп); the byte window inside a multi-zone cache is located by the
existing *.etalon.bin slice, and the NanoLang result replaces that window.
"""

import argparse
import glob
import hashlib
import json
import os
import re
import subprocess
import sys

ROOT = "/home/azizz/Yandex.Disk/re-dispak"
SCRATCH = os.path.join(ROOT, "nanodisp", "build", "disk2653")
DISK = os.path.join(SCRATCH, "2653")
STD = "/usr/local/share/besm6"
ZBYTES = 6144
DUMP_ZONES = 0o1744
PATH_ENV = SCRATCH + ":" + STD

ZONE_LINE = re.compile(
    r"мдл\s+(\S+?)\s*43zzzz\^наз\s+(\S+?)\s*\^зонгп\s+43(\d{4})\s+(\d+)",
    re.IGNORECASE,
)
LST_NAME = re.compile(
    r"ИПМ МАКРО-БЕМШ ВЕР[^\n]*?\s([А-ЯЁ][А-ЯЁ0-9]+)\s+СТР"
)


def sha256(path):
    h = hashlib.sha256()
    with open(path, "rb") as src:
        for chunk in iter(lambda: src.read(1 << 20), b""):
            h.update(chunk)
    return h.hexdigest()


def sha256_bytes(data):
    return hashlib.sha256(data).hexdigest()


def run(cmd, cwd=None, env=None):
    e = os.environ.copy()
    if env:
        e.update(env)
    p = subprocess.run(cmd, cwd=cwd, env=e, stdout=subprocess.PIPE,
                       stderr=subprocess.STDOUT, text=True, errors="replace")
    return p.returncode, p.stdout


def module_index():
    """Map module names: Latin (file stem) -> uppercase Russian (rvs.src)."""
    latin_of_ru = {}
    for lst in glob.glob(os.path.join(ROOT, "*.lst")):
        with open(lst, encoding="utf-8", errors="replace") as src:
            head = src.read(3000)
        m = LST_NAME.search(head)
        if m:
            latin_of_ru.setdefault(m.group(1).upper(),
                                   os.path.basename(lst)[:-4])
    return {latin: ru for ru, latin in latin_of_ru.items()}


def candidates():
    by_latin = module_index()
    zones = {}
    with open(os.path.join(ROOT, "rvs.src"), encoding="utf-8",
              errors="replace") as src:
        for line in src:
            m = ZONE_LINE.search(line)
            if m:
                zones[m.group(1).upper()] = (m.group(3), int(m.group(4)),
                                             m.group(2))
    gfiles = {}
    for path in glob.glob(os.path.join(ROOT, "G*-L*")):
        m = re.search(r"G(\d{4})-L(\d)$", path)
        if m:
            gfiles[(m.group(1), int(m.group(2)))] = path
    out, skipped = [], []
    for path in sorted(glob.glob(os.path.join(ROOT, "nanodisp", "build",
                                              "*.from_nano.bin"))):
        mod = os.path.basename(path)[:-len(".from_nano.bin")]
        ru = by_latin.get(mod)
        if ru is None or ru not in zones:
            skipped.append({"module": mod, "reason": "NO_ZONGP IN rvs.src",
                            "zone": "-", "length": 0})
            continue
        zone, length, naz = zones[ru]
        key = (zone, length)
        if key not in gfiles:
            skipped.append({"module": mod, "reason": "NO G*-L* CACHE",
                            "zone": zone, "length": length})
            continue
        out.append({"module": mod, "rvs_name": ru, "zone": zone,
                    "length": length, "naz": naz, "gold": gfiles[key],
                    "nano": path,
                    "etalon": os.path.join(ROOT, "nanodisp", "build",
                                           mod + ".etalon.bin")})
    # Caches with no module result are listed separately, not silently used.
    used = {(x["zone"], x["length"]) for x in out}
    orphans = [os.path.basename(p) for (z, l), p in gfiles.items()
               if (z, l) not in used]
    return out, skipped, orphans


def etalon_offset(gold, etalon):
    g = open(gold, "rb").read()
    e = open(etalon, "rb").read()
    if len(e) % 6 or len(g) % 6:
        raise ValueError("word alignment broken: " + gold)
    for off in range(0, len(g) - len(e) + 1, 6):
        if g[off:off + len(e)] == e:
            return off, e
    raise ValueError("etalon slice not found in " + gold)


def phase_build():
    os.makedirs(os.path.join(SCRATCH, "zones"), exist_ok=True)
    os.makedirs(os.path.join(SCRATCH, "logs"), exist_ok=True)
    all_c, skipped, orphans = candidates()
    entries, deferred = [], []
    for item in all_c:
        zone, length = item["zone"], item["length"]
        if int(zone, 8) >= 512:
            item["reason"] = ("ZONE >= 01000: cache belongs to disk 2048, "
                              "scratch 2653 is a copy of 2053")
            deferred.append(item)
            continue
        off, etalon = etalon_offset(item["gold"], item["etalon"])
        nano = open(item["nano"], "rb").read()
        if len(nano) != len(etalon):
            raise ValueError("length mismatch: " + item["module"])
        g = open(item["gold"], "rb").read()
        if len(g) != length * ZBYTES:
            raise ValueError("bad cache size: " + item["gold"])
        zone_bytes = bytearray(g)
        zone_bytes[off:off + len(nano)] = nano
        sname = "S%s-L%d" % (zone, length)
        spath = os.path.join(SCRATCH, "zones", sname)
        with open(spath, "wb") as dst:
            dst.write(zone_bytes)
        rc, out = run(["env", "BESM6_PATH=" + PATH_ENV, "besmtool", "write",
                       "2653", "--start=0" + zone, "--length=" + str(length),
                       "--from-file=" + os.path.relpath(spath, SCRATCH)],
                      cwd=SCRATCH)
        if rc:
            raise RuntimeError("besmtool write failed for " + sname + ": " + out)
        rname = "R%s-L%d" % (zone, length)
        rpath = os.path.join(SCRATCH, "zones", rname)
        rc, out = run(["env", "BESM6_PATH=" + PATH_ENV, "besmtool", "dump",
                       "2653", "--start=0" + zone, "--length=" + str(length),
                       "--to-file=" + os.path.relpath(rpath, SCRATCH)],
                      cwd=SCRATCH)
        if rc or open(rpath, "rb").read() != zone_bytes:
            raise RuntimeError("readback mismatch for " + sname)
        diff_words = sum(1 for i in range(0, len(nano), 6)
                         if nano[i:i + 6] != etalon[i:i + 6])
        entries.append({
            "module": item["module"], "rvs_name": item["rvs_name"],
            "zone": zone, "length": length, "naz": item["naz"],
            "etalon_offset_bytes": off, "etalon_offset_words": off // 6,
            "words": len(nano) // 6, "different_words_vs_etalon": diff_words,
            "nano_sha256": sha256(item["nano"]),
            "etalon_sha256": sha256(item["etalon"]),
            "gold_sha256": sha256(item["gold"]),
            "zone_sha256": sha256_bytes(zone_bytes),
            "s_file": "zones/" + sname, "write_exit": rc,
            "readback_identical": True,
        })
        print("SUBST %s zone %s L%d @%d words=%d diff_words=%d" %
              (item["module"], zone, length, off // 6, len(nano) // 6,
               diff_words))
    for item in deferred:
        skipped.append({"module": item["module"], "reason": item["reason"],
                        "zone": item["zone"], "length": item["length"]})
    manifest = {
        "image": "2653", "image_sha256": sha256(DISK),
        "base_image_sha256": sha256(os.path.join(STD, "2053")),
        "substituted_zones": len(entries),
        "skipped_zone_caches": len(deferred),
        "modules_without_zongp": len(skipped) - len(deferred),
        "orphan_caches": orphans,
        "entries": entries, "skipped": skipped,
    }
    with open(os.path.join(SCRATCH, "manifest.json"), "w",
              encoding="utf-8") as dst:
        json.dump(manifest, dst, ensure_ascii=False, indent=2)
    with open(os.path.join(SCRATCH, "substitutions.tsv"), "w",
              encoding="utf-8") as dst:
        dst.write("module\trvs_name\tzone\tlength\twords\toffset_words\t"
                  "diff_words_vs_etalon\tzone_sha256\n")
        for x in entries:
            dst.write("\t".join(str(x[k]) for k in
                                ("module", "rvs_name", "zone", "length",
                                 "words", "etalon_offset_words",
                                 "different_words_vs_etalon",
                                 "zone_sha256")) + "\n")
    with open(os.path.join(SCRATCH, "skipped.tsv"), "w",
              encoding="utf-8") as dst:
        dst.write("module\tzone\tlength\treason\n")
        for x in skipped:
            dst.write("\t".join(str(x[k]) for k in
                                ("module", "zone", "length", "reason")) + "\n")
    print("BUILD substituted=%d skipped=%d orphans=%s" %
          (len(entries), len(skipped), ",".join(orphans)))
    return 0


def phase_structure():
    base = os.path.join(SCRATCH, "logs", "base2053.dump")
    new = os.path.join(SCRATCH, "logs", "disk2653.dump")
    for disk, out in ((os.path.join(STD, "2053"), base), (DISK, new)):
        # besmtool opens the output with O_CREAT but without O_TRUNC.
        if os.path.exists(out):
            os.unlink(out)
        rc, text = run(["env", "BESM6_PATH=" + PATH_ENV, "besmtool", "dump",
                        "2053" if disk != DISK else "2653",
                        "--start=0", "--length=0" + format(DUMP_ZONES, "o"),
                        "--to-file=" + out], cwd=SCRATCH)
        if rc:
            raise RuntimeError("dump failed: " + text)
    a = open(base, "rb").read()
    b = open(new, "rb").read()
    if len(a) != DUMP_ZONES * ZBYTES or len(b) != len(a):
        raise ValueError("unexpected dump size %d/%d" % (len(a), len(b)))
    changed = []
    for z in range(DUMP_ZONES):
        if a[z * ZBYTES:(z + 1) * ZBYTES] != b[z * ZBYTES:(z + 1) * ZBYTES]:
            changed.append(format(z, "04o"))
    manifest = json.load(open(os.path.join(SCRATCH, "manifest.json"),
                              encoding="utf-8"))
    def covered(entry):
        start = int(entry["zone"], 8)
        return [format(start + i, "04o") for i in range(entry["length"])]

    substituted = sorted({z for x in manifest["entries"] for z in covered(x)})
    expected_changed = sorted({z for x in manifest["entries"]
                               if x["different_words_vs_etalon"] > 0
                               for z in covered(x)})
    with open(os.path.join(SCRATCH, "structure.tsv"), "w",
              encoding="utf-8") as dst:
        dst.write("zone\tchanged\tin_substitution_list\n")
        for z in range(DUMP_ZONES):
            oz = format(z, "04o")
            if oz in changed or oz in substituted:
                dst.write("%s\t%s\t%s\n" %
                          (oz, "YES" if oz in changed else "no",
                           "YES" if oz in substituted else "no"))
    summary = {
        "dumped_zones": DUMP_ZONES,
        "dump_bytes_each": len(a),
        "changed_zones": changed,
        "substituted_zones": substituted,
        "changed_with_nano_differences": expected_changed,
        "unexpected_changed_zones": [z for z in changed
                                     if z not in substituted],
        "substituted_but_unchanged": [z for z in substituted
                                      if z not in changed],
        "image_2053_sha256": sha256(os.path.join(STD, "2053")),
        "image_2653_sha256": sha256(DISK),
        "size_2053": os.path.getsize(os.path.join(STD, "2053")),
        "size_2653": os.path.getsize(DISK),
    }
    with open(os.path.join(SCRATCH, "structure.json"), "w",
              encoding="utf-8") as dst:
        json.dump(summary, dst, ensure_ascii=False, indent=2)
    print("STRUCTURE dumped=%d changed=%d unexpected=%d unchanged=%d" %
          (DUMP_ZONES, len(changed), len(summary["unexpected_changed_zones"]),
           len(summary["substituted_but_unchanged"])))
    return 0


def phase_verify_prep():
    vdir = os.path.join(SCRATCH, "verify")
    os.makedirs(vdir, exist_ok=True)
    manifest = json.load(open(os.path.join(SCRATCH, "manifest.json"),
                              encoding="utf-8"))
    keep = {x["zone"] for x in manifest["entries"]}
    with open(os.path.join(ROOT, "rvs.src"), encoding="utf-8",
              errors="replace") as src, \
            open(os.path.join(vdir, "rvs.src"), "w", encoding="utf-8") as dst:
        for line in src:
            m = ZONE_LINE.search(line)
            if m and m.group(3) in keep:
                dst.write(line)
    for x in manifest["entries"]:
        name = "G%s-L%d" % (x["zone"], x["length"])
        data = open(os.path.join(SCRATCH, x["s_file"]), "rb").read()
        with open(os.path.join(vdir, name), "wb") as dst:
            dst.write(data)
    sect = os.path.join(ROOT, "sect.src")
    if os.path.exists(sect):
        with open(sect, "rb") as src, \
                open(os.path.join(vdir, "sect.src"), "wb") as dst:
            dst.write(src.read())
    print("VERIFY-PREP gold_files=%d rvs_lines=%d" %
          (len(manifest["entries"]), len(keep)))
    return 0


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("phase", choices=["build", "structure", "verify-prep"])
    args = ap.parse_args()
    if args.phase == "build":
        return phase_build()
    if args.phase == "structure":
        return phase_structure()
    return phase_verify_prep()


if __name__ == "__main__":
    sys.exit(main())
