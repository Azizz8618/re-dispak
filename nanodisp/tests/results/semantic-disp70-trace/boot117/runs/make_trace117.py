#!/usr/bin/env python3
"""Build a machine-readable trace of the observed boot-deck failure.

No synthetic states are invented: every row comes from a real dispak log.
"""

import re
from pathlib import Path

HERE = Path(__file__).resolve().parent
RES = HERE.parent
ROW = re.compile(
    r"^(?P<addr>[0-7]{5}): (?P<op>\S+)\s*(?P<operand>\S*)"
    r"\s*\(=(?P<mem>[0-9]{16})\) acc=(?P<acc>[0-9]{16})"
    r"(?: r\[(?P<reg>\d+)\]=(?P<rv>[0-9]{5}))?\s*$"
)


def clean(text):
    return text.lstrip("\ufeff").rstrip("\n")


def main():
    out = ["case\tline\taddr\top\toperand\tmem\tacc\treg\tregval\tstatus\n"]

    for i, text in enumerate(clean((RES / "runs/boot_t.err").read_text(encoding="utf-8")).splitlines(), 1):
        out.append("\t".join(["original_t", str(i), "", "text", text, "", "", "", "",
                              "PARSE-REJECT"]) + "\n")

    for i, text in enumerate(clean((RES / "runs/boot_conv3_t.out").read_text(encoding="utf-8")).splitlines(), 1):
        out.append("\t".join(["converted_t", str(i), "", "text", text, "", "", "", "",
                              "PRIVILEGED-FAULT"]) + "\n")

    lines = (RES / "runs/boot_dispak_converted3_tt.err").read_text(encoding="utf-8").splitlines()
    keep = list(range(1, 11)) + [43, 44, 45, 46, 90, 118]
    for i in keep:
        text = lines[i - 1]
        m = ROW.match(text)
        if m:
            out.append("\t".join([
                "converted_tt", str(i), m["addr"], m["op"], m["operand"],
                m["mem"], m["acc"], m["reg"] or "", m["rv"] or "",
                "NOT-117A",
            ]) + "\n")
        else:
            out.append("\t".join(["converted_tt", str(i), "", "text", clean(text),
                                  "", "", "", "", "NOT-117A"]) + "\n")

    (RES / "trace117.tsv").write_text("".join(out), encoding="utf-8")
    print("rows=%d" % (len(out) - 1))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
