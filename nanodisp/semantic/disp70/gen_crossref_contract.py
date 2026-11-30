#!/usr/bin/env python3
"""Build the owner-qualified symbolic cross-reference contract.

Read-only inputs:
  /home/azizz/Yandex.Disk/re-dispak/*.be.tab   (symbol -> owner, source line)
  /home/azizz/Yandex.Disk/re-dispak/rvs.src    (module base / owner names)
  nanodisp/contract/symbols117a.tab            (cross-module owner contract)
  nanodisp/semantic/disp70/symbols.tsv         (canonical DISP70 symbols)

Output: nanodisp/semantic/runtime/contracts.nano.
The table stores (owner, symbol) -> resolver module/function + path:line only.
No numeric address is written into the contract: addresses stay in their
source files and are never used as a reference constant.
"""

from __future__ import annotations

import argparse
import re
from collections import OrderedDict
from pathlib import Path

ROOT = Path("/home/azizz/Yandex.Disk/re-dispak")
ND = ROOT / "nanodisp"
OUT = ND / "semantic/runtime/contracts.nano"
BASE_TABS = [ROOT / "disp70.be.tab", ROOT / "boek1.be.tab"]
CFG_ROOTS = {
    "ДИСП70": "disp70",
    "БОЭК1": "boek1",
}

# Reused verbatim from semantic/disp70/gen_disp70.py:30-51, the proven
# generator that named the existing CFG functions; only this mapping makes
# a Cyrillic .be.tab symbol find its transliterated NanoLang function.
TR = {
    "А": "A", "Б": "B", "В": "V", "Г": "G", "Д": "D", "Е": "E", "Ё": "E",
    "Ж": "Zh", "З": "Z", "И": "I", "Й": "Y", "К": "K", "Л": "L", "М": "M",
    "Н": "N", "О": "O", "П": "P", "Р": "R", "С": "S", "Т": "T", "У": "U",
    "Ф": "F", "Х": "H", "Ц": "Ts", "Ч": "Ch", "Ш": "Sh", "Щ": "Shch",
    "Ъ": "", "Ы": "Y", "Ь": "", "Э": "E", "Ю": "Yu", "Я": "Ya",
}


def ascii_name(s: str, upper: bool = False) -> str:
    out = "".join(TR.get(ch, ch) for ch in s)
    out = re.sub(r"[^A-Za-z0-9]", "_", out)
    out = re.sub(r"_+", "_", out).strip("_")
    return out.upper() if upper else out


def read_lines(path: Path) -> list[str]:
    return path.read_text(encoding="utf-8", errors="replace").splitlines()


def rvs_owners() -> dict[str, str]:
    """Lowercase module name -> uppercase owner from `мдл ... наз ...`."""
    owners: dict[str, str] = {}
    for line in read_lines(ROOT / "rvs.src"):
        parts = [p.strip() for p in line.replace("\n", "").split("^")]
        mod = None
        for part in parts:
            if part.startswith("мдл"):
                mod = part[3:].strip()
            elif part.startswith("наз") and mod:
                owners[mod.lower()] = mod.upper()
    return owners


def parse_be_tab(path: Path, owners: dict[str, str], wanted: set[str] | None) -> list[dict]:
    module = path.name[: -len(".be.tab")]
    fallback = owners.get(module, module.upper())
    out: list[dict] = []
    for no, line in enumerate(read_lines(path), 1):
        if not line.strip() or line.lstrip().startswith("#"):
            continue
        fields = line.split()
        if len(fields) < 3:
            continue
        sym = fields[2]
        owner = fallback
        if len(fields) >= 5 and fields[3] == "entry":
            owner = fields[4].upper()
        if wanted is not None and owner not in wanted:
            continue
        out.append({
            "owner": owner,
            "symbol": sym,
            "source": f"{path.name}:{no}",
            "own": f"{path.name}:{no}",
            "kind": "ENTRY",
            "status": "PROVED",
            "mode_hint": "",
        })
    return out


def parse_symbols117(owners: set[str], wanted: set[str] | None) -> list[dict]:
    out: list[dict] = []
    path = ND / "contract/symbols117a.tab"
    for no, line in enumerate(read_lines(path), 1):
        if not line.strip() or line.lstrip().startswith("#"):
            continue
        fields = line.split("\t")
        if len(fields) < 6:
            continue
        sym, _addr, owner, source, _token, status = fields[:6]
        owner = owner.strip().upper()
        if wanted is not None and owner not in wanted:
            continue
        out.append({
            "owner": owner,
            "symbol": sym.strip(),
            "source": source.strip() or f"contract/symbols117a.tab:{no}",
            "own": f"contract/symbols117a.tab:{no}",
            "kind": "CONTRACT117A",
            "status": status.strip(),
            "mode_hint": "",
        })
    return out


def parse_disp70_symbols(wanted: set[str] | None) -> list[dict]:
    out: list[dict] = []
    path = ND / "semantic/disp70/symbols.tsv"
    for no, line in enumerate(read_lines(path), 1):
        if not line.strip() or line.lstrip().startswith("#"):
            continue
        fields = line.rstrip("\n").split("\t")
        if len(fields) < 9:
            continue
        kind, sym, canonical, owner, _addr, source, _asrc, mode, status = fields[:9]
        owner = owner.strip().upper()
        if wanted is not None and owner not in wanted:
            continue
        out.append({
            "owner": owner,
            "symbol": sym.strip(),
            "source": source.strip() or f"semantic/disp70/symbols.tsv:{no}",
            "own": f"semantic/disp70/symbols.tsv:{no}",
            "kind": kind.strip(),
            "status": status.strip(),
            "mode_hint": mode.strip(),
        })
    return out


def parse_rvs_src(wanted: set[str] | None) -> list[dict]:
    out: list[dict] = []
    for no, line in enumerate(read_lines(ROOT / "rvs.src"), 1):
        parts = [p.strip() for p in line.split("^")]
        mod = None
        for part in parts:
            if part.startswith("мдл"):
                mod = part[3:].strip().upper()
        if not mod or (wanted is not None and mod not in wanted):
            continue
        out.append({
            "owner": mod,
            "symbol": mod,
            "source": f"rvs.src:{no}",
            "own": f"rvs.src:{no}",
            "kind": "MODULE_BASE",
            "status": "PROVED",
            "mode_hint": "",
        })
    return out


def cfg_resolvers() -> dict[tuple[str, str], str]:
    """Detect real CFG functions already present in the semantic modules."""
    found: dict[tuple[str, str], str] = {}
    for owner, mod in CFG_ROOTS.items():
        path = ND / f"semantic/{mod}/{mod}.nano"
        if not path.exists():
            continue
        text = path.read_text(encoding="utf-8", errors="replace")
        names = set(re.findall(r"^fn\s+([A-Za-z0-9_]+)\s*\(", text, re.M))
        for name in names:
            for prefix in ("f_", "F_", "bb_"):
                if name.startswith(prefix):
                    found[(owner, name[len(prefix):])] = f"{mod}.{name}"
    return found


def build_rows(args: argparse.Namespace) -> list[dict]:
    owners = rvs_owners()
    wanted: set[str] | None = None
    if not args.all_owners:
        wanted = set(CFG_ROOTS) | {o.upper() for o in owners.values()}
        for line in read_lines(ND / "contract/symbols117a.tab"):
            if line.startswith("#") or not line.strip():
                continue
            fields = line.split("\t")
            if len(fields) >= 3:
                wanted.add(fields[2].strip().upper())

    raw: list[dict] = []
    if args.all_tabs:
        tabs = sorted(ROOT.glob("*.be.tab"))
    else:
        tabs = BASE_TABS
    for tab in tabs:
        raw.extend(parse_be_tab(tab, owners, wanted))
    raw.extend(parse_symbols117(wanted, wanted))
    raw.extend(parse_disp70_symbols(wanted))
    raw.extend(parse_rvs_src(wanted))

    resolvers = cfg_resolvers()
    rows: "OrderedDict[tuple[str, str], dict]" = OrderedDict()
    for item in raw:
        key = (item["owner"], item["symbol"])
        if key not in rows:
            parts = [item["source"]]
            if item.get("own") and item["own"] not in parts:
                parts.append(item["own"])
            rows[key] = {
                **item,
                "sources": "|".join(parts),
            }
            continue
        row = rows[key]
        for candidate in (item["source"], item.get("own", "")):
            if candidate and candidate not in row["sources"].split("|"):
                row["sources"] += "|" + candidate
        # The .be.tab line is the most specific source for a symbol address.
        if ".be.tab:" in item["source"] and ".be.tab:" not in row["source"]:
            row["source"] = item["source"]
        if item["status"] == "PROVED":
            row["status"] = "PROVED"

    for (owner, sym), row in rows.items():
        ascii_sym = ascii_name(sym)
        resolver = resolvers.get((owner, sym), "")
        if not resolver:
            resolver = resolvers.get((owner, ascii_sym), "")
        if not resolver:
            resolver = resolvers.get((owner, ascii_sym.upper()), "")
        row["resolver"] = resolver
        row["mode"] = "CFG" if resolver else "ABSTRACT"
        if row["mode_hint"].upper() in ("ENTRY", "EXTERNAL") and resolver:
            row["mode"] = "CFG"

    return list(rows.values())


def nano_str(value: str) -> str:
    # Contract data uses plain ASCII-safe names; keep the emitter strict.
    if '"' in value or "\\" in value or "\n" in value:
        raise ValueError(f"unsafe string literal: {value!r}")
    return '"' + value + '"'


def emit(rows: list[dict]) -> str:
    lines: list[str] = []
    add = lines.append
    add("# symbolic cross-reference contract for owner-qualified external calls")
    add("# GENERATED by semantic/disp70/gen_crossref_contract.py. Do not hand-edit.")
    add("# Sources (read-only): *.be.tab, rvs.src, contract/symbols117a.tab,")
    add("#   semantic/disp70/symbols.tsv, semantic/<mod>/<mod>.nano (CFG detection).")
    add("# HARD RULE: this table stores (owner, symbol) -> module/function plus")
    add("# path:line provenance. It stores NO numeric address and NO address literal.")
    add("# A CFG target becomes a resolver function call; ABSTRACT returns BLOCKED.")
    add("")
    add(f"pub let TABLE_SIZE: int = {len(rows)}")
    add("")
    add("let OWNERS: array<string> = [")
    for row in rows:
        add(f"    {nano_str(row['owner'])},")
    add("]")
    add("let SYMBOLS: array<string> = [")
    for row in rows:
        add(f"    {nano_str(row['symbol'])},")
    add("]")
    add("let SOURCES: array<string> = [")
    for row in rows:
        add(f"    {nano_str(row['source'])},")
    add("]")
    add("let PROVENANCE: array<string> = [")
    for row in rows:
        add(f"    {nano_str(row['sources'])},")
    add("]")
    add("let MODES: array<string> = [")
    for row in rows:
        add(f"    {nano_str(row['mode'])},")
    add("]")
    add("let RESOLVERS: array<string> = [")
    for row in rows:
        add(f"    {nano_str(row['resolver'])},")
    add("]")
    add("")
    add("pub fn table_size() -> int {")
    add("    return (array_length OWNERS)")
    add("}")
    add("shadow table_size {")
    add(f"    assert (== (table_size) {len(rows)})")
    add("}")
    add("")
    add("pub fn resolve(owner: string, sym: string) -> int {")
    add("    let mut i: int = 0")
    add("    while (< i (array_length OWNERS)) {")
    add("        if (and (str_equals (at OWNERS i) owner) (str_equals (at SYMBOLS i) sym)) {")
    add("            return i")
    add("        }")
    add("        set i (+ i 1)")
    add("    }")
    add("    return -1")
    add("}")
    add("shadow resolve {")
    add(f"    assert (>= (resolve \"ДИСП70\" \"ПЕРЕВ\") 0)")
    add("    assert (== (resolve \"НЕТ-ТАКОГО\" \"НЕТ\") -1)")
    add("}")
    add("")
    add("pub fn is_abstract(owner: string, sym: string) -> int {")
    add("    let idx: int = (resolve owner sym)")
    add("    if (< idx 0) { return 1 }")
    add("    if (str_equals (at MODES idx) \"ABSTRACT\") { return 1 }")
    add("    return 0")
    add("}")
    add("shadow is_abstract {")
    add("    assert (== (is_abstract \"ДИСП70\" \"ПЕРЕВ\") 0)")
    add("    assert (== (is_abstract \"НЕТ-ТАКОГО\" \"НЕТ\") 1)")
    add("}")
    add("")
    add("pub fn symbol_source(owner: string, sym: string) -> string {")
    add("    let idx: int = (resolve owner sym)")
    add("    if (< idx 0) { return \"\" }")
    add("    return (at SOURCES idx)")
    add("}")
    add("shadow symbol_source {")
    add("    assert (== (symbol_source \"ДИСП70\" \"ПЕРЕВ\") \"disp70.be.tab:530\")")
    add("    assert (== (symbol_source \"БОЭК1\" \"АВДРУГ\") \"boek1.be.tab:13\")")
    add("}")
    add("")
    add("pub fn symbol_provenance(owner: string, sym: string) -> string {")
    add("    let idx: int = (resolve owner sym)")
    add("    if (< idx 0) { return \"\" }")
    add("    return (at PROVENANCE idx)")
    add("}")
    add("shadow symbol_provenance {")
    add("    assert (str_contains (symbol_provenance \"ДИСП70\" \"ПЕРЕВ\") \"disp70.be.tab:530\")")
    add("}")
    add("")
    add("pub fn resolver_of(owner: string, sym: string) -> string {")
    add("    let idx: int = (resolve owner sym)")
    add("    if (< idx 0) { return \"\" }")
    add("    return (at RESOLVERS idx)")
    add("}")
    add("shadow resolver_of {")
    add("    assert (== (resolver_of \"ДИСП70\" \"ПЕРЕВ\") \"disp70.f_PEREV\")")
    add("    assert (== (resolver_of \"БОЭК1\" \"АВДРУГ\") \"boek1.F_AVDRUG\")")
    add("}")
    add("")
    add("fn blocked_call(idx: int, arg: int) -> int {")
    add("    # Explicit BLOCKED. No address, no state write, no PC mutation.")
    add("    if (and (< idx -2) (< arg -2)) { return -1 }")
    add("    return -1")
    add("}")
    add("shadow blocked_call {")
    add("    assert (== (blocked_call -1 0) -1)")
    add("}")
    add("")
    add("fn cfg_call(idx: int, arg: int) -> int {")
    add("    # CFG target: the symbolic reference is this resolver function call.")
    add("    # The return value is the table index, never a numeric address.")
    add("    if (< arg -2) { return -1 }")
    add("    return idx")
    add("}")
    add("shadow cfg_call {")
    add("    assert (== (cfg_call 7 1) 7)")
    add("}")
    add("")
    add("pub fn call_ext(owner: string, sym: string, arg: int) -> int {")
    add("    let idx: int = (resolve owner sym)")
    add("    if (== (is_abstract owner sym) 1) {")
    add("        return (blocked_call idx arg)")
    add("    }")
    add("    return (cfg_call idx arg)")
    add("}")
    add("shadow call_ext {")
    add("    let idx: int = (call_ext \"ДИСП70\" \"ПЕРЕВ\" 1)")
    add("    assert (== idx (resolve \"ДИСП70\" \"ПЕРЕВ\"))")
    add("    assert (== (call_ext \"НЕТ-ТАКОГО\" \"НЕТ\" 1) -1)")
    add("}")
    add("")
    add("pub fn resolution_line(owner: string, sym: string) -> string {")
    add("    let sep: string = \"|\"")
    add("    let mut line: string = (+ owner sep)")
    add("    set line (+ line (+ sym sep))")
    add("    set line (+ line (+ (symbol_source owner sym) sep))")
    add("    set line (+ line (resolver_of owner sym))")
    add("    return line")
    add("}")
    add("shadow resolution_line {")
    add("    assert (str_contains (resolution_line \"ДИСП70\" \"ПЕРЕВ\") \"disp70.be.tab:530\")")
    add("}")
    add("")
    add("fn main() -> int {")
    add("    let mut bad: int = 0")
    add("    if (< (resolve \"ДИСП70\" \"ПЕРЕВ\") 0) { set bad (+ bad 1) }")
    add("    if (== (is_abstract \"ДИСП70\" \"ПЕРЕВ\") 1) { set bad (+ bad 1) }")
    add("    if (== (call_ext \"НЕТ-ТАКОГО\" \"НЕТ\" 1) 0) { set bad (+ bad 1) }")
    add("    return bad")
    add("}")
    add("shadow main {")
    add("    assert (== (resolve \"ДИСП70\" \"ПЕРЕВ\") (call_ext \"ДИСП70\" \"ПЕРЕВ\" 1))")
    add("}")
    return "\n".join(lines) + "\n"


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--all-tabs", action="store_true", help="include every *.be.tab, not just the pilot owners")
    parser.add_argument("--all-owners", action="store_true", help="do not restrict owners")
    parser.add_argument("--limit", type=int, default=0, help="cap rows (pilot experiments only)")
    parser.add_argument("--pilot-first", action="store_true", help="place pilot entries first")
    parser.add_argument("--pilot-set", action="store_true",
                        help="curated pilot rows: every source contributes, CFG first")
    parser.add_argument("--out", default=str(OUT))
    args = parser.parse_args()
    rows = build_rows(args)

    def origin(row: dict, prefix: str) -> bool:
        return any(s.startswith(prefix) for s in row["sources"].split("|"))

    if args.pilot_set:
        keys = {("ДИСП70", "ПЕРЕВ"), ("БОЭК1", "АВДРУГ"), ("БОЭК1", "ВЫЗОВ")}
        chosen: list[dict] = []
        seen: set[tuple[str, str]] = set()

        def take(items: list[dict], cap: int) -> None:
            for row in items:
                if len(chosen) >= cap:
                    break
                key = (row["owner"], row["symbol"])
                if key not in seen:
                    seen.add(key)
                    chosen.append(row)

        take([r for r in rows if (r["owner"], r["symbol"]) in keys], 3)
        take([r for r in rows if origin(r, "contract/symbols117a.tab")], 38)
        take([r for r in rows if origin(r, "rvs.src")], 68)
        take([r for r in rows if origin(r, "semantic/disp70/symbols.tsv")], 98)
        take([r for r in rows if (r["mode"] == "CFG")], 150)
        take(rows, 180)
        rows = chosen
    elif args.pilot_first:
        keys = {("ДИСП70", "ПЕРЕВ"), ("БОЭК1", "АВДРУГ"), ("БОЭК1", "ВЫЗОВ")}
        rows = [r for r in rows if (r["owner"], r["symbol"]) in keys] + \
               [r for r in rows if (r["owner"], r["symbol"]) not in keys]
    if args.limit:
        rows = rows[: args.limit]
    Path(args.out).write_text(emit(rows), encoding="utf-8")
    cfg = sum(1 for r in rows if r["mode"] == "CFG")
    print(f"rows={len(rows)} cfg={cfg} abstract={len(rows) - cfg} out={args.out}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
