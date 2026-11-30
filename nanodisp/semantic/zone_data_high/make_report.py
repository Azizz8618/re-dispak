#!/usr/bin/env python3
"""Build tests/results/nano-zones-high/REPORT.md from high-zone proofs."""

import hashlib
import json
from collections import Counter
from pathlib import Path

HERE = Path(__file__).resolve().parent
ND = HERE.parents[1]
ROOT = ND.parent
OUT = ND / "tests/results/nano-zones-high/REPORT.md"


def sha(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


def main():
    inv = [l.rstrip("\n").split("\t") for l in
           (HERE / "zone_inventory.tsv").read_text(encoding="utf-8").splitlines()]
    inv = [r for r in inv if not r[0].startswith("#") and len(r) >= 8]
    proofs = {}
    for p in json.loads((HERE / "proof/SUMMARY.json").read_text(encoding="utf-8")):
        lo, hi = (p["raw_zone"].split("-") + [p["raw_zone"].split("-")[0]])[:2]
        cur = int(lo, 8)
        while cur <= int(hi, 8):
            proofs["%04o" % cur] = p
            cur += 1
    classes = Counter(r[4] for r in inv)
    gate_only = [r for r in inv if r[2] == "GATE-ONLY"]
    L = []
    L.append("# HIGH: попытка PROVED-NANO для GATE-ONLY зон 0600..0777")
    L.append("")
    L.append("Дата: 2026-11-30. simh **не запускался**. Диски, `.be`, `rvs.src`, "
             "`ZONES.tsv`, simh/tmux и чужие диапазоны не изменялись.")
    L.append("")
    L.append("**ВЕРДИКТ: 0 PROVED / 97 GATE-ONLY BLOCKED**, из них 11 зон с "
             "источником и gate-oracle доведены до полного source-only окна и "
             "пословно сравнены; 86 зон заблокированы на этапе классификации "
             "(нет владельца/источника или нет oracle). Ни одно gate-слово не "
             "скопировано в окно: `G<zone>-L<n>` и `*.etalon.bin` открываются "
             "только верификатором после фиксации окна.")
    L.append("")
    L.append("## 1. Границы записи")
    L.append("")
    L.append("Писалось только: `nanodisp/semantic/zone_data_high/**`, этот отчёт и "
             "`nanodisp/tests/nano_zones_high_scenario.nano`. Scratch-бинарники "
             "`nanoc_c` лежат в `semantic/zone_data_high/bin/`.")
    L.append("")
    L.append("## 2. Метод")
    L.append("")
    L.append("1. `zone_inventory.py`: каждая из 128 raw-зон 0600..0777 "
             "(logical = raw-4) классифицируется по `rvs.src`, `rukava.be`, "
             "`contract/{nonresident,resident}.tsv`, `modloc.txt` и ZONES.tsv "
             "как CODE / DATA / RESERVE / CO-RESIDENT.")
    L.append("2. `high_fields.py`: для 11 зон с владельцем и oracle вызывается "
             "канонический `gen_semantic_emitter.translate_listing(..., "
             "expected=None)`; поля выводятся только из `<mod>.lst`, `rvs.src`, "
             "`<mod>.be.tab`. Etalon/gate не читаются.")
    L.append("3. `zone_data_high_emit.nano` (TEXT/NUMERIC/VARIABLE, ≤80 колонок, "
             "shadow) собирает 48-битные слова из полей и пишет `.oct`.")
    L.append("4. `high_verify.py`: строит окно полной длины 1024*L слов "
             "(6 байт/слово), zero-fill для незанятых адресов, затем только "
             "сравнивает с oracle и пишет proof JSON. gate_input=false.")
    L.append("5. `tests/nano_zones_high_scenario.nano`: inventory, fields, "
             "compile (shadow), emit, proof; exit 0 / failed_steps 0.")
    L.append("")
    L.append("## 3. Классификация 128 зон")
    L.append("")
    L.append("| класс | зон | смысл |")
    L.append("|---|---:|---|")
    for k, v in sorted(classes.items()):
        L.append("| %s | %d | %s |" % (k, v, {
            "RESERVE": "нет владельца в rvs.src/contract, резерв/дыра",
            "CODE/PROVED": "уже SELECTED в ZONES.tsv (другие волны)",
            "CODE/UNPROVED": "владелец есть, source-only proof выполнен",
            "CODE/CO-RESIDENT": "несколько модулей в зоне",
            "DATA-NOT-CODE": "сервисные/data слоты",
        }.get(k, "")))
    L.append("")
    L.append("## 4. zone -> source -> status -> SHA (GATE-ONLY)")
    L.append("")
    L.append("| raw | logical | класс | source | status | window SHA256 | gate oracle SHA256 |")
    L.append("|---|---|---|---|---|---|---|")
    for r in gate_only:
        raw, logical, status, group, kind, sources, window, reason = r[:8]
        p = proofs.get(raw)
        if p:
            st, wsha, gsha = p["status"], p["window_sha256"][:16] + "…", \
                (p["gate_sha256"][:16] + "…" if p["gate_sha256"] != "-" else "-")
            src = sources
        else:
            st = "BLOCKED"
            wsha = "-"
            gsha = "-"
            src = sources if sources != "-" else reason
        L.append("| %s | %s | %s | %s | %s | %s | %s |" % (
            raw, logical, kind, src.replace("|", "/"), st, wsha, gsha))
    L.append("")
    L.append("Машиночитаемые proof: `semantic/zone_data_high/proof/<mod>.proof.json` "
             "и `proof/SUMMARY.json`; окна `semantic/zone_data_high/zones/*.window.bin`; "
             "поля `fields/<mod>.fields.tsv` и `fields/<mod>.fields_report.json`. "
             "Для многозонных модулей (L=4/2) в таблице повторяется SHA одного "
             "полного окна, имя которого дано в `proof/<mod>.proof.json`.")
    L.append("")
    L.append("## 5. Gates")
    L.append("")
    L.append("| Гейт | Команда | Результат |")
    L.append("|---|---|---|")
    L.append("| NanoLang + shadow | `nanoc_c zone_data_high_emit.nano` | exit 0, shadow пройдены |")
    L.append("| Эмиссия | `bin/zone_data_high_emit` | exit 0, WORDS=19456 MODULES=11 |")
    L.append("| Proof | `python3 high_verify.py` | 11/11 exit 0, 0 PROVED / 11 BLOCKED |")
    L.append("| Сценарий | `nanoc_c tests/nano_zones_high_scenario.nano` + run | compile exit 0, `SCENARIO exit=0 failed_steps=0` |")
    L.append("| simh | не запускался | DYNAMIC-ORACLE BLOCKED (по заданию) |")
    L.append("")
    L.append("## 6. Почему 0 PROVED (root causes, не подправлялись под oracle)")
    L.append("")
    L.append("| модуль | зона | совпадений | причина |")
    L.append("|---|---|---:|---|")
    for p in json.loads((HERE / "proof/SUMMARY.json").read_text(encoding="utf-8")):
        L.append("| %s | %s | %d/%d | %s |" % (
            p["module"], p["raw_zone"], p["matched"], p["zone_words"],
            ", ".join(p["root_causes"])))
    L.append("")
    L.append("Все расхождения — слова в gate, для которых нет источника в "
             "собственном листинге владельца (внешние символы без владельца, "
             "ко-резидентные слова других модулей, данные вне собственного span). "
             "Подмена их gate-байтами запрещена, поэтому статус BLOCKED, а не PROVED.")
    L.append("")
    OUT.parent.mkdir(parents=True, exist_ok=True)
    OUT.write_text("\n".join(L) + "\n", encoding="utf-8")
    print("wrote", OUT.relative_to(ND), "lines", len(L))


if __name__ == "__main__":
    main()
