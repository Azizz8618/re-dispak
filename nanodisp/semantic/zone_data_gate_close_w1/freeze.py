#!/usr/bin/env python3
"""Fix emitted window SHA-256 before any gate image is opened."""

import hashlib
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
WINDOWS = os.path.join(HERE, "windows")
OUT = os.path.join(WINDOWS, "SHA_FIXED.tsv")


def sha256(path):
    h = hashlib.sha256()
    with open(path, "rb") as src:
        for chunk in iter(lambda: src.read(1 << 20), b""):
            h.update(chunk)
    return h.hexdigest()


def main(argv):
    zones = [p[:-11] for p in os.listdir(WINDOWS)
             if p.endswith(".window.bin")]
    rows = []
    for zone in sorted(zones):
        path = os.path.join(WINDOWS, zone + ".window.bin")
        size = os.path.getsize(path)
        if size != 6144:
            raise RuntimeError("%s: window %d bytes, want 6144" %
                               (zone, size))
        rows.append((zone, sha256(path), size))
    with open(OUT, "w", encoding="ascii") as out:
        out.write("# zone\twindow_sha256\tbytes\twords\n")
        for zone, digest, size in rows:
            out.write("%s\t%s\t%d\t%d\n" % (zone, digest, size, 1024))
    print("FIXED_WINDOWS", len(rows))
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv))
