# Отчёт KCH-FULL-MANUAL: полная ручная транскрипция модуля КЧ

Статус: **PASS**: `source_procedures = 33`, `implemented_functions = 33`, 6/6 векторов `mismatch=0`, compile/run exit 0 у текста и сценария.

## 1. Write set

1. `nanodisp/algo/full_modules/kch/kch.nano`
2. `nanodisp/tests/kch_full_manual_scenario.nano`
3. `nanodisp/tests/results/kch-full-manual/REPORT.md`

Не трогались: генераторы, `algo/manual/**`, `algo/os/**`, чужие модули, `semantic/**`, диски, `*.be`, `*.lst`, `*.be.tab`, `rvs.src`, simh, MANIFEST.

## 2. Иерархия источников

- **BOOK**: `docs/tyurin1985/tyurin1985-full.txt:1120-1124`, `:2907`.
- **REFERENCE**: `ai/СПРАВОЧНИКИ.md` (реестр владельцев), `semantic/runtime/contracts.nano` (`resolve`, `call_ext`, `symbol_source`).
- **ORIGINAL**: `kch.be:1-181`, `kch.lst:1-238`, `kch.be.tab:1-103` (33 метки + регистры `E/M`).

## 3. Полнота

| # | `pub fn` | Метка `.be` | Адрес `.be.tab` | be | lst |
|---:|---|---|---|---:|---:|
| 1 | `KCH` | КЧ | 14000 | 2 | 6 |
| 2 | `IPZ` | ИПЗ | 14000 | 6 | 10 |
| 3 | `RA1` | RА1 | 14060 | 24 | 28 |
| 4 | `KPKCH` | КПКЧ | 14066 | 36 | 40 |
| 5 | `KPKCH4` | КПКЧ4 | 14071 | 42 | 46 |
| 6 | `KPKCH3` | КПКЧ3 | 14102 | 59 | 63 |
| 7 | `KPKCH3A` | КПКЧ3А | 14105 | 65 | 69 |
| 8 | `KPKCH2` | КПКЧ2 | 14106 | 67 | 71 |
| 9 | `KPKCH8` | КПКЧ8 | 14110 | 71 | 75 |
| 10 | `KPKCH8A` | КПКЧ8А | 14116 | 83 | 87 |
| 11 | `VYH1` | ВЫХ1 | 14120 | 87 | 91 |
| 12 | `VYHOD` | ВЫХОД | 14122 | 91 | 95 |
| 13 | `ADRES` | АДРЕС | 14124 | 95 | 99 |
| 14 | `KCHOTMB` | КЧОТМБ | 14125 | 97 | 101 |
| 15 | `AKCHM` | АКЧМ | 14126 | 99 | 103 |
| 16 | `AKCHM1` | АКЧМ1 | 14137 | 116 | 120 |
| 17 | `ADRES1` | АДРЕС1 | 14151 | 135 | 139 |
| 18 | `AKCHM2` | АКЧМ2 | 14152 | 137 | 141 |
| 19 | `KPKCH5A` | КПКЧ5А | 14153 | 139 | 143 |
| 20 | `KPKCH5` | КПКЧ5 | 14156 | 145 | 149 |
| 21 | `KPKCH7` | КПКЧ7 | 14157 | 148 | 152 |
| 22 | `PROB` | ПРОБ | 14166 | 161 | 165 |
| 23 | `KICH` | КИЧ | 14167 | 162 | 166 |
| 24 | `KNS` | КНС | 14170 | 163 | 167 |
| 25 | `RA` | РА | 14171 | 164 | 168 |
| 26 | `R` | Р | 14172 | 165 | 169 |
| 27 | `RYA1` | РЯ1 | 14173 | 166 | 170 |
| 28 | `SCHETKCH` | СЧЕТКЧ | 14175 | 168 | 172 |
| 29 | `TEXT1` | ТЕКСТ1 | 14176 | 169 | 173 |
| 30 | `TEXT2` | ТЕКСТ2 | 14177 | 171 | 175 |
| 31 | `KONST` | КОНСТ | 14267 | 172 | 176 |
| 32 | `KONST1` | КОНСТ1 | 14270 | 173 | 177 |
| 33 | `KONST3` | КОНСТ3 | 14271 | 174 | 178 |

## 4. Тела и контракты

Вызовов `(cmd_* ...)`: **199**, мнемоник **28**: `cmd_sch` (24), `cmd_zp` (18), `cmd_uia` (17), `cmd_moda` (17), `cmd_ui` (11), `cmd_kond` (11), `cmd_pb` (9), `cmd_schi` (8), `cmd_ntzh` (8), `cmd_sd` (8), `cmd_i` (7), `cmd_mod` (6), `cmd_pio` (6), `cmd_slia` (6), `cmd_pam` (6), `cmd_ili` (5), `cmd_uim` (4), `cmd_nop` (4), `cmd_pe` (3), `cmd_po` (3), `cmd_slc` (3), `cmd_rzb` (3), `cmd_upotr` (2), `cmd_pv` (2), `cmd_cikl` (2), `cmd_sbr` (2), `cmd_text` (2), `cmd_eqv` (2).

Внешние символы: `ВИСП.ВШГП`, `ДИСП70.БЛИСКН`, `ДИСП70.Е1`, `ДИСП70.Е19`, `ДИСП70.Е37`, `ДИСП70.Е4`, `ДИСП70.Е48`, `ДИСП70.Е5`, `ДИСП70.ИВ25`, `ДИСП70.ИНФСЛП`, `ДИСП70.К2003`, `ДИСП70.П3`, `ДИСП70.П37`, `ДИСП70.П7`, `ДИСП70.ПЗ`, `ДИСП70.ПРИП`, `ДИСП70.СТУСТР`, `ДИСП70.ТВ40`, `ДИСП70.ТУС`, `ДИСП70.ЯЧКЧМБ`.

PRE/POST и shadow у каждой процедуры: **33**, COMMENT-SOURCE: **33**, MAX_LINE: **78**.

## 5. Поведенческая проверка

```
COMPLETENESS|procedures=33|shadows=33|COMMENT-SOURCE=33|MAX_LINE=78
COMPILE|exit=0|RUN|exit=0
VECTOR|1|expected=3|fact=3|mismatch=0
VECTOR|2|expected=18|fact=18|mismatch=0
VECTOR|3|expected=12|fact=12|mismatch=0
VECTOR|4|expected=6|fact=6|mismatch=0
VECTOR|5|expected=17|fact=17|mismatch=0
VECTOR|6|expected=13|fact=13|mismatch=0
KCH-FULL-MANUAL CASES=6 mismatch=0
KCH-FULL-MANUAL SCENARIO PASS
```

## 6. COMMAND / exit / SHA-256

| COMMAND | exit | SHA-256 |
|---|---:|---|
| `nanoc_c algo/full_modules/kch/kch.nano` | 0 | `e848ceba74612ce653ea5e8631ad3d2bd16f5e17e36a38bf80402ee23c5a1c45` |
| `timeout 60 kch.bin` | 0 | временный бинарник |
| `nanoc_c tests/kch_full_manual_scenario.nano` | 0 | `b0be796531332932ae25f7f19ae1f8efd0db5311797f5050b8c5cba1dba0d41d` |
| `timeout 60 scenario.bin` | 0 | временный бинарник |
| `sha256sum kch.be kch.lst kch.be.tab` | 0 | `f6383dae1899a496de69c8919f1db8935940b3052d420adb3dd0ddf898609248`, `a0a174fd7a86ed57b160104ecb1630c31c41970a99d8c9eb55e2cfe717766549`, `2a5829f5349817a372b49bce3c58556adc9034c6405f6b2b901d85c4495dcab9` |

## 7. Ограничения

- 6 векторов — не побайтовая идентичность и не simh-загрузка.
- Не покрытые векторами extern-трассы остаются BLOCKED.
- simh, диски, `.be`, `rvs.src`, генераторы не изменялись.

VERDICT: PASS (33=33, реальные тела, 6/6 `mismatch=0`).
