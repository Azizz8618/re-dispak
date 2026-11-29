#!/usr/bin/env python3
"""Stage all 138 semantic NanoLang texts and one C text per module.

The script writes only under nanodisp/build/semantic_disk. It never modifies
semantic/**, .be, rvs.src, other disks, simh or tmux. C texts are copied from
the canonical bridge outputs when present; a missing C text is produced from
the same canonical derived source with nanoc_c --target c --keep-c, also into
build/semantic_disk only.

ARFA catalogs of this besmtool hold at most 71 records, so the 276 staged
texts are grouped four at a time into 69 named areas. Each text keeps its own
zone range, exact byte size and SHA256; the area length is the sum of the
member zone lengths.
"""
import glob
import hashlib
import os
import shutil
import subprocess
import sys

ROOT = "/home/azizz/Yandex.Disk/re-dispak/nanodisp"
SEM = os.path.join(ROOT, "semantic")
BRIDGE = os.path.join(SEM, "c_bridge", "all")
WORK = os.path.join(ROOT, "build", "semantic_disk")
STAGE = os.path.join(WORK, "stage")
META = os.path.join(WORK, "meta")
AREAS = os.path.join(WORK, "areas")
NANOCC = "/home/azizz/Yandex.Disk/nanolang/bin/nanoc_c"
ZBYTES = 6144
ZONE_T = 8256
DATA_MIN = 24          # octal 0030, first zone after the catalog copies
PER_AREA = 4

for d in (STAGE, META, AREAS):
    os.makedirs(d, exist_ok=True)


def sha256(path):
    h = hashlib.sha256()
    with open(path, "rb") as f:
        for chunk in iter(lambda: f.read(1 << 20), b""):
            h.update(chunk)
    return h.hexdigest()


def zones_for(size):
    return (size + ZBYTES - 1) // ZBYTES


def module_list():
    mods = []
    for entry in sorted(os.listdir(SEM)):
        path = os.path.join(SEM, entry, entry + ".nano")
        if os.path.isfile(path):
            mods.append(entry)
    return mods


def c_source(mod):
    """Pick one canonical C text, preferring an existing generated one."""
    # A previously staged snapshot is authoritative for this run, so a
    # concurrent bridge update cannot move a SHA after the plan is fixed.
    prior = os.path.join(STAGE, mod + "_c.genc.c")
    if os.path.isfile(prior):
        return prior, "generated"
    dirs = [os.path.join(SEM, mod), os.path.join(BRIDGE, mod)]
    pats = [mod + "_c.genc.c", mod + ".c", "*.genc.c", "*.c"]
    for directory in dirs:
        for pat in pats:
            hits = sorted(glob.glob(os.path.join(directory, pat)))
            hits = [p for p in hits if os.path.isfile(p)]
            if hits:
                return hits[0], "existing"
    derived = os.path.join(BRIDGE, mod, mod + "_c.nano")
    if not os.path.isfile(derived):
        raise RuntimeError("no C text and no derived source for " + mod)
    target = os.path.join(STAGE, mod + "_c.genc.c")
    # The absolute source path keeps the generated header identical to the
    # canonical bridge output.
    cmd = "%s --target c --keep-c -o %s %s" % (NANOCC, target, derived)
    proc = subprocess.run(["bash", "-c", "ulimit -v 2000000; exec " + cmd],
                          stdout=subprocess.PIPE, stderr=subprocess.PIPE,
                          timeout=300)
    if proc.returncode != 0:
        raise RuntimeError("nanoc_c failed for %s: %s" %
                           (mod, proc.stderr.decode("utf-8", "replace")[-500:]))
    return target, "generated"


def meta_write(name, value):
    with open(os.path.join(META, name), "w", encoding="utf-8") as f:
        f.write(value)


def main():
    mods = module_list()
    if len(mods) != 138:
        raise RuntimeError("expected 138 modules, found %d" % len(mods))

    files = []
    for mod in mods:
        nano_src = os.path.join(SEM, mod, mod + ".nano")
        c_src, origin = c_source(mod)
        for kind, src in (("nano", nano_src), ("c", c_src)):
            key = mod + "_" + kind
            staged = os.path.join(STAGE, os.path.basename(src))
            if os.path.abspath(src) != os.path.abspath(staged):
                shutil.copyfile(src, staged)
            size = os.path.getsize(staged)
            files.append({
                "module": mod, "kind": kind, "key": key,
                "src": src, "origin": origin if kind == "c" else "canonical",
                "staged": staged, "size": size,
                "sha": sha256(staged), "nzones": zones_for(size),
            })

    if len(files) != 276:
        raise RuntimeError("expected 276 texts, found %d" % len(files))

    groups = [files[i:i + PER_AREA] for i in range(0, len(files), PER_AREA)]
    zone = DATA_MIN
    areas = []
    for idx, group in enumerate(groups, 1):
        name = "S%04d" % idx
        start = zone
        payload = os.path.join(AREAS, name + ".bin")
        total = 0
        with open(payload, "wb") as out:
            for item in group:
                nz = item["nzones"]
                item["area"] = name
                item["start"] = start + total
                item["length"] = nz
                with open(item["staged"], "rb") as inp:
                    data = inp.read()
                if len(data) != item["size"]:
                    raise RuntimeError("size changed for " + item["staged"])
                out.write(data)
                out.write(b"\0" * (nz * ZBYTES - len(data)))
                total += nz
        zone += total
        areas.append((name, start, total, len(group)))

    disk_zones = zone + 16
    disk_bytes = disk_zones * ZONE_T

    meta_write("modules.txt", "\n".join(mods) + "\n")
    meta_write("modules_count", str(len(mods)))
    meta_write("area_count", str(len(areas)))
    meta_write("file_count", str(len(files)))
    meta_write("disk_zones", str(disk_zones))
    meta_write("disk_bytes", str(disk_bytes))
    meta_write("data_min_zone", str(DATA_MIN))

    with open(os.path.join(META, "areas.tsv"), "w", encoding="utf-8") as f:
        f.write("area\tstart\tlength\tfiles\tpayload\n")
        for idx, (name, start, length, count) in enumerate(areas, 1):
            f.write("%s\t%d\t%d\t%d\t%s\n" %
                    (name, start, length, count,
                     os.path.join(AREAS, name + ".bin")))
            meta_write("area_start_" + name, str(start))
            meta_write("area_length_" + name, str(length))
            meta_write("area_file_" + name, os.path.join(AREAS, name + ".bin"))
            meta_write("area_name_" + str(idx), name)

    with open(os.path.join(META, "plan.tsv"), "w", encoding="utf-8") as f:
        f.write("module\tkind\tkey\tsource\torigin\tstaged\tsha256\t"
                "size\tnzones\tarea\tzone_start\tzone_length\n")
        for item in files:
            f.write("\t".join(str(x) for x in (
                item["module"], item["kind"], item["key"], item["src"],
                item["origin"], item["staged"], item["sha"], item["size"],
                item["nzones"], item["area"], item["start"],
                item["length"])) + "\n")
            meta_write(item["key"] + ".sha", item["sha"])
            meta_write(item["key"] + ".size", str(item["size"]))
            meta_write(item["key"] + ".nzones", str(item["nzones"]))
            meta_write(item["key"] + ".start", str(item["start"]))
            meta_write(item["key"] + ".length", str(item["length"]))
            meta_write(item["key"] + ".area", item["area"])
            meta_write(item["key"] + ".src", item["src"])
            meta_write(item["key"] + ".staged", item["staged"])

    print("PREPARE modules=%d files=%d areas=%d disk_zones=%d disk_bytes=%d" %
          (len(mods), len(files), len(areas), disk_zones, disk_bytes))
    return 0


if __name__ == "__main__":
    sys.exit(main())
