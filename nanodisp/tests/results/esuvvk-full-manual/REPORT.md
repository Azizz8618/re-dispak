# Отчёт ESUVVK-FULL-MANUAL: полная ручная транскрипция модуля ЕСУВВК

Статус: **PASS**: `source_procedures = 18`, `implemented_functions = 18`, 6/6 векторов `mismatch=0`, compile/run exit 0.

## 1. Write set

1. `nanodisp/algo/full_modules/esuvvk/esuvvk.nano`
2. `nanodisp/tests/esuvvk_full_manual_scenario.nano`
3. `nanodisp/tests/results/esuvvk-full-manual/REPORT.md`

Не трогались: генераторы, `algo/manual/**`, `algo/os/**`, чужие модули, `semantic/**`, диски, `*.be`, `*.lst`, `*.be.tab`, `rvs.src`, simh, MANIFEST.

## 2. Иерархия источников

- **BOOK**: `docs/tyurin1985/tyurin1985-full.txt:1120-1124`, `:2907`.
- **REFERENCE**: `ai/СПРАВОЧНИКИ.md`, `semantic/runtime/contracts.nano` (`resolve`, `call_ext`, `symbol_source`).
- **ORIGINAL**: `esuvvk.be:1-115`, `esuvvk.be.tab:1-88` (18 меток + регистры). `esuvvk.lst` содержит 160 строк, SHA `da3384e79f611ecd042cabe45bfd50cff12919a92f0b759633a39ccf47d5b69c`; номера `.lst` в COMMENT-SOURCE оценочные (`.be`+4), не сверены построчно.

## 3. Полнота

| # | `pub fn` | Метка `.be` | Адрес `.be.tab` | be | lst (оценка) |
|---:|---|---|---|---:|---:|
| 1 | `ESUVVK` | ЕСУВВК | 10000 | 1 | 5 |
| 2 | `FDISK` | ФДИСК | 10000 | 4 | 8 |
| 3 | `Z` | З | 10041 | 69 | 73 |
| 4 | `MAXZON` | МАХЗОН | 10052 | 87 | 91 |
| 5 | `OSHEK` | ОШЭК | 10053 | 88 | 92 |
| 6 | `REG1` | РЕГ1 | 10056 | 93 | 97 |
| 7 | `REG3` | РЕГ3 | 10057 | 94 | 98 |
| 8 | `RAB` | РАБ | 10060 | 95 | 99 |
| 9 | `ZAPI3` | ЗАПИ3 | 10066 | 96 | 100 |
| 10 | `KVZM` | КВЗМ | 10067 | 97 | 101 |
| 11 | `ZHDUMS` | ЖДУМ | 10072 | 100 | 104 |
| 12 | `DLN` | ДЛН | 10073 | 101 | 105 |
| 13 | `ABUF` | АБУФ | 10074 | 102 | 106 |
| 14 | `PRKNC` | ПРКНЦ | 10075 | 103 | 107 |
| 15 | `CHISPK` | ЧИСПК | 10076 | 104 | 108 |
| 16 | `CHISPK1` | ЧИСПК1 | 10077 | 105 | 109 |
| 17 | `I5` | И5 | 10100 | 106 | 110 |
| 18 | `I6` | И6 | 10101 | 107 | 111 |

## 4. Тела и контракты

Вызовов `(cmd_* ...)`: **126**, мнемоник **22**: `cmd_sd` (20), `cmd_sch` (16), `cmd_pam` (13), `cmd_i` (11), `cmd_ui` (9), `cmd_zp` (8), `cmd_slc` (6), `cmd_po` (6), `cmd_kond` (5), `cmd_schi` (4), `cmd_pb` (4), `cmd_vch` (4), `cmd_ili` (3), `cmd_moda` (3), `cmd_ntzh` (2), `cmd_rzb` (2), `cmd_uia` (2), `cmd_upotr` (2), `cmd_mod` (2), `cmd_pe` (2), `cmd_nop` (1), `cmd_sli` (1).

Внешние символы: `В1К.НОМЕРЗ`, `В1К.ОТЕСУВ`, `В1К.ПОЛЕПК`, `В1К.ЧУЖЛИС`, `ДИСКИ.НОМЛД`, `ДИСП70.E3`, `ДИСП70.E34`, `ДИСП70.E39`, `ДИСП70.МДР`, `ДИСП70.ОБЩТОМ`, `ДИСП70.П17`, `ДИСП70.П1777`, `ДИСП70.П3`, `ДИСП70.П37`, `ДИСП70.П77`, `ДИСП70.ТБУФ`, `ДИСП70.ТУС`, `ДИСП70.УКАЗД`, `ДИСП70.ШЗНМБ`.

PRE/POST и shadow: **18**, COMMENT-SOURCE: **18**, MAX_LINE: **74**.

## 5. Поведенческая проверка

```
COMPLETENESS|procedures=18|shadows=18|COMMENT-SOURCE=18|MAX_LINE=74
COMPILE|exit=0|RUN|exit=0
VECTOR|1|expected=1|fact=1|mismatch=0
VECTOR|2|expected=18|fact=18|mismatch=0
VECTOR|3|expected=5|fact=5|mismatch=0
VECTOR|4|expected=3|fact=3|mismatch=0
VECTOR|5|expected=1|fact=1|mismatch=0
VECTOR|6|expected=1|fact=1|mismatch=0
ESUVVK-FULL-MANUAL CASES=6 mismatch=0
ESUVVK-FULL-MANUAL SCENARIO PASS
```

## 6. COMMAND / exit / SHA-256

| COMMAND | exit | SHA-256 |
|---|---:|---|
| `nanoc_c algo/full_modules/esuvvk/esuvvk.nano` | 0 | `b75eb537dc08b6cba29f8cdf555ac27a8b7bfb4c3593bd755384d9b60417a7d5` |
| `timeout 60 esuvvk.bin` | 0 | временный бинарник |
| `nanoc_c tests/esuvvk_full_manual_scenario.nano` | 0 | `2c7721f2fba76cb687a9b7097c827c9ce537aebc2dcfbf796dbe897bd36749d2` |
| `timeout 60 scenario.bin` | 0 | временный бинарник |
| `sha256sum esuvvk.be esuvvk.be.tab` | 0 | `868af57ee105bc6d76d6d8cd4022f065540336ae7a730d430734e97e1d99f810`, `9ea2f5ecd9e0864b98eadb586eb048dfe9b7689bbc72e63b2a5aba47524a6932` |

## 7. Ограничения

- 6 векторов покрывают 6 из 18 процедур; `ФДИСК` (65 операций) имеет реальное тело, но не поэлементно 비교вается сценарием.
- Это не побайтовая идентичность и не simh-загрузка; extern-трассы вне векторов остаются BLOCKED.
- simh, диски, `.be`, `rvs.src`, генераторы не изменялись.

VERDICT: PASS (18=18, реальные тела, 6/6 `mismatch=0`).
