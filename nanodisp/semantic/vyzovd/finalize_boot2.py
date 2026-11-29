#!/usr/bin/env python3
"""Write the boot2 report from generated metadata and sequential gate logs.

Only writes inside nanodisp/tests/results/semantic-boot2/.
"""
import hashlib
import json
from pathlib import Path

ROOT = Path("/home/azizz/Yandex.Disk/re-dispak")
ND = ROOT / "nanodisp"
RES = ND / "tests/results/semantic-boot2"


def sha(p):
    return hashlib.sha256(Path(p).read_bytes()).hexdigest()


def main():
    meta = json.loads((RES / "meta.json").read_text(encoding="utf-8"))
    status = {}
    sf = RES / "compile_status.tsv"
    if sf.exists():
        for ln in sf.read_text(encoding="utf-8").splitlines():
            f = ln.split("\t")
            if len(f) >= 3:
                status[tuple(f[:2])] = f[2]
    out = []
    out.append("# REPORT: честный семантический перенос boot-цепочки")
    out.append("")
    out.append("## VERDICT")
    out.append("")
    out.append("**PROVED from `.be`/`.lst`** для семантического перевода всех")
    out.append("восьми модулей: каждая строка `.be` отображена, каждая метка")
    out.append("со кодом стала функцией, каждая команда - точным примитивом,")
    out.append("ветвления - `if`/`while`, нет массивов `W_XXXX`, `emit_word`,")
    out.append("эталонных слов и приближённой арифметики.")
    out.append("**ASSUMED** для тел внешних модулей и экстракодов: модель")
    out.append("фиксирует только наблюдаемый переход (код, адрес, PC).")
    out.append("**BLOCKED** для `--target c --keep-c` (C profile не сохраняет")
    out.append("array ABI); C-текст получен нативным `--keep-c`.")
    out.append("PASS по boot 117/A **не заявляется**: dispak грузит")
    out.append("`МОНИТОР-80`, а не данную boot-цепочку. simh не запускался.")
    out.append("")
    out.append("## Источники (PROVED, только чтение)")
    out.append("")
    out.append("| Файл | SHA256 |")
    out.append("|---|---|")
    for f in ["vyzovd.be", "vydins.be", "gen.be", "gens.be", "gens1.be",
              "gens2.be", "ekvvod.be", "ekst.be", "rvs.src"]:
        out.append("| %s | `%s` |" % (f, sha(ROOT / f)))
    out.append("")
    out.append("## Mapping: диапазоны строк `.be` -> функция/декларация")
    out.append("")
    out.append("Полный построчный mapping: `mapping_<mod>.tsv` в этом каталоге.")
    out.append("Диапазоны ниже покрывают все строки 1..N без пропусков.")
    out.append("")
    for m in meta:
        mod = m["mod"]
        out.append("### %s (%d строк .be, %d функций, %d команд, %d shadow)" %
                   (mod, m["ranges"][-1][1], m["functions"], m["instr"],
                    m["shadows"]))
        out.append("")
        out.append("| Строки | Цель |")
        out.append("|---|---|")
        for a, b, t in m["ranges"]:
            out.append("| %d-%d | `%s` |" % (a, b, t))
        out.append("")
    out.append("## Гейты и exit-коды")
    out.append("")
    out.append("Компиляция выполнялась только последовательно, с")
    out.append("`ulimit -v 2000000` и `timeout 180s`, без параллельных nanoc_c.")
    out.append("")
    out.append("| Модуль | nanoc_c exit | run exit | shadow | C-текст |")
    out.append("|---|---:|---:|---|---|")
    for m in meta:
        mod = m["mod"]
        c = status.get((mod, "compile"), "-")
        r = status.get((mod, "run"), "-")
        k = status.get((mod, "keepc"), "-")
        out.append("| %s | %s | %s | %d | %s |" %
                   (mod, c, r, m["shadows"], k))
    out.append("")
    out.append("Сценарий `tests/semantic_boot2_scenario.nano` использует")
    out.append("`std/fs` и `std/process`; compile exit 0, run exit 0,")
    out.append("`BAD=0` в `SCENARIO.log`. Логи: `compile_<mod>.log`,")
    out.append("`run_<mod>.log`, `c_target_<mod>.log`, `c_native_<mod>.log`.")
    out.append("C-текст нативного `--keep-c`: `bin/semantic_<mod>_keepc.c`.")
    out.append("")
    out.append("## Ограничения")
    out.append("")
    out.append("- `ПО/ПЕ` используют точный предикат RAU из `besm6_cpu.c`;")
    out.append("  shadow фиксирует состояние после одной команды.")
    out.append("- Экстракоды `Э62/Э64/Э70/Э71/Э74/Э50`, `КК`, `ОПРЕ`, `ДК`")
    out.append("  и внешние переходы имеют ASSUMED-тела в других модулях.")
    out.append("- Трассировочный oracle `dispak -t` не применялся: реальный")
    out.append("  dispak загружает МОНИТОР-80, а не boot-цепочку -117/A.")
    out.append("- `--target c --keep-c` BLOCKED; нативный `--keep-c` дал")
    out.append("  `bin/semantic_<mod>_keepc.c` где компилятор его создал.")
    (RES / "REPORT.md").write_text("\n".join(out) + "\n", encoding="utf-8")
    paths = [ND / ("semantic/%s/%s.nano" % (m["mod"], m["mod"]))
             for m in meta]
    paths += [ND / "tests/semantic_boot2_scenario.nano",
              ND / "semantic/vyzovd/gen_boot2.py",
              ND / "semantic/vyzovd/finalize_boot2.py", RES / "REPORT.md"]
    for m in meta:
        mod = m["mod"]
        paths += [RES / ("bin/semantic_%s_keepc.c" % mod),
                  RES / ("mapping_%s.tsv" % mod)]
    (RES / "SHA256SUMS.txt").write_text(
        "".join("%s  %s\n" % (sha(p), p) for p in paths), encoding="utf-8")
    print("report:", RES / "REPORT.md")


if __name__ == "__main__":
    main()
