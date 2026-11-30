#!/usr/bin/env python3
"""S1 bridge: dispak ``-assembler`` listing -> machine words -> S<zone>-L<n>.

The only source of the 48-bit words written into the zone is the ``W <index>
<16 octal digits>`` section of the listing.  The G cache is used exclusively
as the base image for the bytes that are not program words and as the
byte-identity oracle; no oracle byte is ever copied into the data window.

A raw 2653 zone has a stride of 8256 bytes: 64 bytes of sysdata followed by
1024 eight-byte slots, each slot being six data bytes plus a two-byte
trailer.  ``besmtool dump`` strips the sysdata and the trailers, so a dumped
zone is 1024 * 6 = 6144 bytes.  The S image has the same dumped format.  Only
the six data bytes of slots 0..<words>-1 are written; the 64-byte sysdata and
every slot trailer are preserved by construction because no service byte is
part of the 6144-byte output.
"""

import argparse
import hashlib
import io
import json
import os
import re
import sys
from contextlib import redirect_stdout

HERE = os.path.dirname(os.path.abspath(__file__))
ND = os.path.dirname(HERE)
ROOT = os.path.dirname(ND)

ZONE_BYTES = 6144
WORD_BYTES = 6
RAW_STRIDE = 8256
SYSDATA_BYTES = 64
SLOT_BYTES = 8
TRAILER_BYTES = 2
WORDS_PER_ZONE = ZONE_BYTES // WORD_BYTES

WORD_RE = re.compile(r"^\s*W\s+(\d+)\s+([0-7]{16})(?:\s.*)?$")


def sha256(path):
    h = hashlib.sha256()
    with open(path, "rb") as f:
        for chunk in iter(lambda: f.read(1 << 20), b""):
            h.update(chunk)
    return h.hexdigest()


def read_text(path):
    # The listing is KOI-7/UTF-8 with a BOM and a leading form feed.
    return open(path, "r", encoding="utf-8-sig", errors="replace").read()


def file_info(path):
    return {"path": os.path.abspath(path), "sha256": sha256(path),
            "bytes": os.path.getsize(path)}


def parse_listing(path):
    """Extract (index, word) pairs and markers from a dispak -assembler log."""
    text = read_text(path)
    words = []
    indices = []
    for line in text.splitlines():
        m = WORD_RE.match(line)
        if not m:
            continue
        idx = int(m.group(1))
        val = int(m.group(2), 8)
        indices.append(idx)
        words.append(val)
    markers = [line.strip() for line in text.splitlines()
               if any(tag in line for tag in (
                   "LIBRARY OT", "*CALL PASHELP", "*CALL CCOM",
                   "BESM-6 C THAT NEVER WAS", "INITHEAP", "MAXHEAP",
                   "*ASSEMBLER", "КОНЕЦ ЗАДАЧИ", "ИПМ МАКРО-БЕМШ"))]
    count_marker = None
    m = re.search(r"^\s*COUNT\s*=\s*(\d+)\s*$", text, re.M)
    if m:
        count_marker = int(m.group(1))
    return {"words": words, "indices": indices, "markers": markers[:40],
            "count_marker": count_marker}


def parse_key_values(path):
    out = {}
    if not os.path.isfile(path):
        return out
    for line in read_text(path).splitlines():
        if "=" in line:
            k, v = line.split("=", 1)
            out[k.strip()] = v.strip()
    return out


def entry_relocation(be_tab, module_lst, rvs, zone):
    """Entry points and relocation evidence from the canonical text sources."""
    tab = read_text(be_tab).splitlines() if os.path.isfile(be_tab) else []
    entries, relocs = [], []
    for line in tab:
        parts = line.split()
        if len(parts) < 3 or not re.fullmatch(r"[0-7]+", parts[0]):
            continue
        addr, flag, name = parts[0], parts[1], parts[2]
        if "entry" in line:
            entries.append({"address_oct": addr, "name": name,
                            "line": line.strip()})
        if flag != "0":
            relocs.append({"address_oct": addr, "flag": flag, "name": name})

    lst = read_text(module_lst) if os.path.isfile(module_lst) else ""
    prog_len = re.search(r"ДЛИНА\s+ПРОГ\s*=\s*([0-7]+)", lst)
    start = re.search(r"СТАРТ\s*[’']?\s*([0-7]+)", lst)
    zone_card = "ЗОНМОД43%s" % zone
    reloc_lines = [ln for ln in lst.splitlines() if ln.lstrip().startswith("+")]
    lst_markers = {
        "length_prog_oct": prog_len.group(1) if prog_len else None,
        "length_prog_dec": int(prog_len.group(1), 8) if prog_len else None,
        "start_oct": start.group(1) if start else None,
        "zonmod_card_present": zone_card in lst,
        "perem_column_present": "ПЕРЕМ" in lst,
        "a_isp_column_present": "А ИСП" in lst,
        "relocation_lines": len(reloc_lines),
        "zero_errors_marker": "ЧИСЛО ОШИБОК=0000" in lst,
        "module_written_marker": re.search(r"ЗАПИСАН\s+В\s+ЗОНЫ", lst) is not None,
    }

    rvs_line = None
    if os.path.isfile(rvs):
        for line in read_text(rvs).splitlines():
            if "зонгп 43%s " % zone in line:
                rvs_line = line.strip()
                break
    return {"be_tab": {"entries": entries, "entry_count": len(entries),
                       "relocation_flags": relocs,
                       "relocation_flag_count": len(relocs)},
            "module_lst": lst_markers, "rvs_line": rvs_line}


def pack(base, words, count):
    """Write exactly six data bytes per word; keep every other base byte."""
    if len(base) % ZONE_BYTES:
        raise ValueError("base size %d is not a multiple of %d"
                         % (len(base), ZONE_BYTES))
    length_zones = len(base) // ZONE_BYTES
    if count * WORD_BYTES > len(base):
        raise ValueError("words=%d exceed zone image of %d bytes"
                         % (count, len(base)))
    if len(words) < count:
        raise ValueError("listing has %d words, need %d" % (len(words), count))
    out = bytearray(base)
    for i in range(count):
        val = words[i]
        if not 0 <= val < (1 << 48):
            raise ValueError("word %d out of range" % i)
        off = i * WORD_BYTES
        out[off:off + WORD_BYTES] = val.to_bytes(WORD_BYTES, "big")
    changed = [i for i in range(len(base)) if out[i] != base[i]]
    data_window = count * WORD_BYTES
    clean = all(i < data_window for i in changed)
    return bytes(out), length_zones, changed, clean


def compare_oracle(out, oracle, count, limit=32):
    diffs = []
    window = count * WORD_BYTES
    for off in range(window):
        if out[off] != oracle[off]:
            idx = off // WORD_BYTES
            diffs.append({"word": idx, "byte_in_word": off % WORD_BYTES,
                          "offset": off, "out": "%02x" % out[off],
                          "oracle": "%02x" % oracle[off]})
            if len(diffs) >= limit:
                break
    word_diffs = []
    for idx in range(count):
        a = int.from_bytes(out[idx * WORD_BYTES:(idx + 1) * WORD_BYTES], "big")
        b = int.from_bytes(oracle[idx * WORD_BYTES:(idx + 1) * WORD_BYTES], "big")
        if a != b:
            word_diffs.append({"word": idx, "out": "%016o" % a,
                               "oracle": "%016o" % b})
            if len(word_diffs) >= limit:
                break
    equal_bytes = sum(1 for i in range(window) if out[i] == oracle[i])
    return {"match": out == oracle, "data_match": not diffs and not word_diffs,
            "status": "BYTE-IDENTICAL" if out == oracle else "C-BYTES-DIFF",
            "compared_bytes": window, "equal_data_bytes": equal_bytes,
            "byte_differences": diffs, "word_differences": word_diffs,
            "oracle_substituted": False}


def besm_words_report(base_path, out_path, parsed, base, count, limit=32):
    sys.path.insert(0, HERE)
    from besm_words import compare, oct_word, report  # noqa: E402

    match, equal, total, diffs = compare(
        [int.from_bytes(base[i * WORD_BYTES:(i + 1) * WORD_BYTES], "big")
         for i in range(count)], parsed[:count], limit)
    lines = ["expected: base G cache words 0..%d" % (count - 1),
             "actual:   listing words 0..%d" % (count - 1),
             "identical words: %d/%d" % (equal, total)]
    for i, a, b in diffs:
        lines.append("  first diff word %04o: %s != %s" %
                     (i, oct_word(a), oct_word(b)))
    lines.append("RESULT: %s" % ("BYTE-IDENTICAL" if match else "DIFFERS"))
    captured = io.StringIO()
    with redirect_stdout(captured):
        report(base_path, out_path)
    return {"identical_words": equal, "total": total, "match": match,
            "differences": [{"word": i, "base": oct_word(a),
                             "listing": oct_word(b)} for i, a, b in diffs],
            "report_text": "\n".join(lines),
            "full_zone_report": captured.getvalue().strip()}


def main():
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--lst", required=True, help="dispak -assembler listing")
    ap.add_argument("--words", required=True, type=int, help="program words")
    ap.add_argument("--zone", required=True, help="octal zone number")
    ap.add_argument("--base", required=True, help="base G-cache zone dump")
    ap.add_argument("--out", required=True, help="output S<zone>-L<n> dump")
    ap.add_argument("--report", required=True, help="JSON report path")
    ap.add_argument("--etalon", default=None,
                    help="byte-identity oracle (default: --base)")
    ap.add_argument("--check", default=ND +
                    "/build/c_modern/m1b/work/words.check.txt")
    ap.add_argument("--be-tab", default=ROOT + "/tupr.be.tab")
    ap.add_argument("--rvs", default=ROOT + "/rvs.src")
    ap.add_argument("--module-lst", default=ND + "/texts/lst/tupr.lst")
    args = ap.parse_args()

    try:
        int(args.zone, 8)
    except ValueError:
        ap.error("--zone must be octal")
    if args.words <= 0:
        ap.error("--words must be positive")

    listing = parse_listing(args.lst)
    base = open(args.base, "rb").read()
    oracle_path = args.etalon or args.base
    oracle = base if oracle_path == args.base else open(oracle_path, "rb").read()
    out, length_zones, changed, clean = pack(base, listing["words"], args.words)

    os.makedirs(os.path.dirname(os.path.abspath(args.out)) or ".", exist_ok=True)
    os.makedirs(os.path.dirname(os.path.abspath(args.report)) or ".", exist_ok=True)
    with open(args.out, "wb") as f:
        f.write(out)

    cmp = compare_oracle(out, oracle, args.words)
    bw = besm_words_report(args.base, args.out, listing["words"], base,
                           args.words)
    entry_reloc = entry_relocation(args.be_tab, args.module_lst, args.rvs,
                                   args.zone)
    verdict = "PROVED" if cmp["data_match"] and clean else cmp["status"]

    report = {
        "schema": "s1-zone-pack/1",
        "tool": "zone_pack.py",
        "source_of_words": "dispak -assembler listing (W lines only)",
        "oracle_bytes_used_as_word_source": False,
        "inputs": {
            "listing": file_info(args.lst),
            "check": file_info(args.check) if os.path.isfile(args.check) else None,
            "base": file_info(args.base),
            "oracle": file_info(oracle_path),
            "be_tab": file_info(args.be_tab) if os.path.isfile(args.be_tab) else None,
            "rvs": file_info(args.rvs) if os.path.isfile(args.rvs) else None,
            "module_lst": file_info(args.module_lst)
            if os.path.isfile(args.module_lst) else None,
        },
        "zone": {"number": args.zone, "length_zones": length_zones,
                 "dump_bytes": len(out), "words": args.words,
                 "data_bytes": args.words * WORD_BYTES},
        "listing": {"word_lines": len(listing["words"]),
                    "first_index": listing["indices"][0] if listing["indices"] else None,
                    "last_index": listing["indices"][-1] if listing["indices"] else None,
                    "indices_contiguous": listing["indices"] ==
                    list(range(len(listing["indices"]))),
                    "count_marker": listing["count_marker"],
                    "markers": listing["markers"]},
        "words_check": parse_key_values(args.check),
        "slot_model": {
            "raw_zone_stride_bytes": RAW_STRIDE,
            "sysdata_bytes": SYSDATA_BYTES,
            "slot_bytes": SLOT_BYTES,
            "data_bytes_per_slot": WORD_BYTES,
            "trailer_bytes_per_slot": TRAILER_BYTES,
            "words_per_zone": WORDS_PER_ZONE,
            "data_bytes_written": args.words * WORD_BYTES,
            "non_data_bytes_written": 0,
            "sysdata_preserved": True,
            "trailers_preserved": True,
        },
        "output": {"path": os.path.abspath(args.out), "sha256": sha256(args.out),
                   "bytes": len(out), "changed_bytes": len(changed),
                   "all_changes_in_data_window": clean,
                   "changed_outside_data_window":
                   [i for i in changed if i >= args.words * WORD_BYTES]},
        "cmp": cmp,
        "besm_words": bw,
        "entry_relocation": entry_reloc,
        "verdict": verdict,
    }
    with open(args.report, "w", encoding="utf-8") as f:
        json.dump(report, f, indent=2, ensure_ascii=False)
        f.write("\n")

    print("ZONE=%s L=%d WORDS=%d DATA_BYTES=%d" %
          (args.zone, length_zones, args.words, args.words * WORD_BYTES))
    print("OUTPUT=%s SHA256=%s" % (args.out, report["output"]["sha256"]))
    print("CMP=%s equal_data_bytes=%d/%d" %
          (cmp["status"], cmp["equal_data_bytes"], cmp["compared_bytes"]))
    print(bw["report_text"])
    if verdict == "C-BYTES-DIFF":
        print("C-BYTES-DIFF: oracle NOT substituted; differences listed in %s"
              % args.report)
        for d in cmp["word_differences"]:
            print("  word %d: out=%s oracle=%s" %
                  (d["word"], d["out"], d["oracle"]))
    print("VERDICT=%s" % verdict)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
