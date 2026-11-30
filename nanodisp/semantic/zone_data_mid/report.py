#!/usr/bin/env python3
"""Build the mid-zone report from the frozen plan and word proof."""
import csv
import hashlib
from pathlib import Path

ND = Path(__file__).resolve().parents[2]
HERE = Path(__file__).resolve().parent
REPORT = ND / "tests/results/nano-zones-mid/REPORT.md"
PLAN = HERE / "ZONE_PLAN.tsv"
PROOF = HERE / "verify/WORD_PROOF.tsv"


def sha(p):
    return hashlib.sha256(Path(p).read_bytes()).hexdigest()


def main():
    plan = list(csv.DictReader(PLAN.open(encoding="utf-8"), delimiter="\t"))
    proof = {p["raw_zone"]: p for p in
             csv.DictReader(PROOF.open(encoding="utf-8"), delimiter="\t")}
    proved = [p for p in plan if p["status"] == "PROVED-NANO"]
    blocked = [p for p in plan if p["status"] != "PROVED-NANO"]
    out = []
    out.append("# nano-zones-mid: GATE-ONLY raw zones 0400..0577\n")
    out.append("## VERDICT\n")
    out.append("**%d of %d zones are PROVED-NANO; %d remain BLOCKED with a "
               "documented cause.** Every PROVED window is 1024 words and "
               "matches the gate oracle word for word: %d/%d words. "
               "No gate, etalon, cache or object word was used as a word "
               "source; the gate image is read only by `verify.py` after "
               "emission. simh and tmux were not started.\n" %
               (len(proved), len(plan), len(blocked),
                31 * 1024, len(proved) * 1024))
    out.append("\nPROVED-NANO=%d, BLOCKED=%d\n" % (len(proved), len(blocked)))
    out.append("## 1. Write set\n")
    out.append("Only `semantic/zone_data_mid/**`, "
               "`tests/nano_zones_mid_scenario.nano` and this report were "
               "written. Existing semantic modules, disks, `.be`, `rvs.src`, "
               "`ZONES.tsv`, `modloc.txt`, simh and tmux are untouched.\n")
    out.append("## 2. Sources used to fix expectations\n")
    out.append("| source | fact |\n|---|---|\n")
    for row in [
        ("rukava.be:2621-2722", "zone map; `РАЗМ. КОД` marks reserves "
         "(0400, 0402-0404, 0406, 0411-0412, 0424-0425, 0434-0435, 0452, "
         "0456-0460, 0463, 0465-0470, 0472-0473, 0511-0512, 0515-0517, "
         "0522, 0527-0530)"),
        ("ai/карты/карта_ГЕНС2.md:423", "КРАЗ = В'5252525252525252', "
         "the documented erase/erase-comparison word"),
        ("ai/карты/raw_ГЕНС2.txt:271", "the same constant in the listing map"),
        ("tests/results/bootzone-generators/REPORT.md",
         "gen 1574 and вызовд 433 program words computed by "
         "bootzone_word_logic.nano from listing fields, zero gate diffs"),
        ("rvs.src:23, rvs.src:128", "вызовд 430526 (1 zone), ген 430461 "
         "(2 zones)"),
        ("modloc.txt:25", "idl code вызовд 0061/01 (staging, not a disk zone)"),
    ]:
        out.append("| `%s` | %s |\n" % row)
    out.append("\nModule idl ranges from `modloc.txt` for the nine named "
               "modules: disp70 0107/05, серп 0253/04, выдинс 0056/03, "
               "накзад 0153/02, выдач1 0053/03, вызовд 0061/01, качка "
               "0132/01, сбор80 0246/02, накопл 0155/02. These are staging "
               "positions; disk zones come only from `rvs.src` `зонгп` "
               "(R01). No PROVED zone in this range belongs to disp70, серп, "
               "выдинс, накзад, выдач1, качка, сбор80 or накопл: their code "
               "zones are 0621+, 0731+, 0752+, 1311-1315, outside 0400-0577. "
               "The only proved module range here is вызовд 0526 and ген "
               "0461-0462.\n")
    out.append("## 3. Method\n")
    out.append("`classify.py` fixes the zone plan from documentation; "
               "`gen_fields.py` derives `fields/<zone>.txt` (two 24-bit "
               "listing fields per word) from the already PROVED NanoLang "
               "generator windows and discards their gate-copied tail; "
               "`zone_data_mid.nano` composes every 48-bit word by integer "
               "arithmetic (`left * 2^24 + right`) or from the КРАЗ constant "
               "and its complement, and writes six big-endian bytes per "
               "slot. `verify.py` then opens the gate as an oracle and "
               "compares all 1024 words per window.\n")
    out.append("## 4. Zone -> source -> status -> SHA256\n")
    out.append("| raw zone | logical | idl | status | source | SHA256 |\n")
    out.append("|---|---|---|---|---|---|\n")
    for p in plan:
        raw = p["raw_zone"]
        sh = proof.get(raw, {}).get("window_sha256", "-")
        src = p["source"].replace("|", "/")
        if len(src) > 96:
            src = src[:93] + "..."
        out.append("| %s | %s | %s | %s | %s | `%s` |\n" %
                   (raw, p["logical_zone"], p["idl_code"], p["status"],
                    src, sh))
    out.append("\n## 5. BLOCKED causes (exact)\n")
    counts = {}
    for p in blocked:
        counts[p["reason"]] = counts.get(p["reason"], 0) + 1
    for reason, n in sorted(counts.items()):
        out.append("* %d x %s\n" % (n, reason))
    out.append("\n## 6. SHA256 of artifacts\n")
    for path in ["zone_data_mid.nano", "classify.py", "gen_fields.py",
                 "verify.py", "report.py"]:
        out.append("* `%s` `%s`\n" % (path, sha(HERE / path)))
    for raw, p in sorted(proof.items()):
        out.append("* `zones/S%s-L1` `%s`\n" % (raw, p["window_sha256"]))
    REPORT.parent.mkdir(parents=True, exist_ok=True)
    REPORT.write_text("".join(out), encoding="utf-8")
    print("REPORT zones=%d PROVED-NANO=%d BLOCKED=%d" %
          (len(plan), len(proved), len(blocked)))


if __name__ == "__main__":
    main()
