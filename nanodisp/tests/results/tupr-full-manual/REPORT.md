# Отчёт TUPR-FULL-MANUAL: полная ручная транскрипция модуля ТУПР

Статус: **PASS**: `source_procedures = 12`, `implemented_functions = 12`, 6/6 векторов `mismatch=0`, compile/run exit 0 у текста и сценария.

## 1. Write set

1. `nanodisp/algo/full_modules/tupr/tupr.nano`
2. `nanodisp/tests/tupr_full_manual_scenario.nano`
3. `nanodisp/tests/results/tupr-full-manual/REPORT.md`

Не трогались: генераторы, `algo/manual/**`, `algo/os/**`, чужие модули, `semantic/**`, диски, `*.be`, `*.lst`, `*.be.tab`, `rvs.src`, simh, MANIFEST.

## 2. Иерархия источников

- **BOOK**: `docs/tyurin1985/tyurin1985-full.txt:1120-1124`, `:2907`.
- **REFERENCE**: `ai/СПРАВОЧНИКИ.md`, `semantic/runtime/contracts.nano` (`resolve`, `call_ext`, `symbol_source`).
- **ORIGINAL**: `tupr.be:1-123`, `tupr.lst:1-247`, `tupr.be.tab:1-93` (12 меток с адресами 24xxx + регистры).

## 3. Полнота

| # | `pub fn` | Метка `.be` | Адрес `.be.tab` | be | lst |
|---:|---|---|---|---:|---:|
| 1 | `TUPR` | ТУПР | 24000 | 1 | 5 |
| 2 | `T` | Т | 24000 | 115 | 119 |
| 3 | `VHOUPR` | ВХОУПР | 24000 | 8 | 12 |
| 4 | `NEARS` | НЕАР | 24003 | 14 | 18 |
| 5 | `ZVOTU` | ЗВОТУ | 24004 | 16 | 20 |
| 6 | `NEARH` | НЕАРХ | 24013 | 30 | 34 |
| 7 | `BOLSH7` | БОЛЬШ7 | 24023 | 45 | 49 |
| 8 | `OTDAY` | ОТДАЙ | 24032 | 59 | 63 |
| 9 | `VOTUPR` | ВОТУПР | 24033 | 62 | 66 |
| 10 | `POLE` | ПОЛЕ | 24036 | 65 | 69 |
| 11 | `TEKUPR` | ТЕКУПР | 24043 | 69 | 73 |
| 12 | `TEKARH` | ТЕКАРХ | 24101 | 85 | 89 |

## 4. Тела и контракты

Вызовов `(cmd_* ...)`: **130**, мнемоник **25**: `cmd_text` (39), `cmd_sch` (7), `cmd_zp` (7), `cmd_uia` (7), `cmd_sd` (6), `cmd_sli` (6), `cmd_kond` (6), `cmd_nop` (6), `cmd_ili` (5), `cmd_uim` (4), `cmd_moda` (4), `cmd_pb` (4), `cmd_slia` (4), `cmd_schm` (3), `cmd_i` (3), `cmd_pe` (3), `cmd_schmr` (2), `cmd_slc` (2), `cmd_upotr` (2), `cmd_mod` (2), `cmd_pino` (2), `cmd_schi` (2), `cmd_eqv` (2), `cmd_ntzh` (1), `cmd_ui` (1).

Внешние символы: `ДИСП70.E23`, `ДИСП70.E42`, `ДИСП70.П17`, `ДИСП70.П77`, `ДИСП70.ТБУФ`, `ДИСП70.ТВ40`, `ДИСП70.УПРЯТ`, `УПРЯЧЬ.КОТАРХ`, `УПРЯЧЬ.РЯУПР`.

PRE/POST и shadow: **12**, COMMENT-SOURCE: **12**, MAX_LINE: **80**.

## 5. Поведенческая проверка

```
COMPLETENESS|procedures=12|shadows=12|COMMENT-SOURCE=12|MAX_LINE=80
COMPILE|exit=0|RUN|exit=0
VECTOR|1|expected=3|fact=3|mismatch=0
VECTOR|2|expected=6|fact=6|mismatch=0
VECTOR|3|expected=2|fact=2|mismatch=0
VECTOR|4|expected=3|fact=3|mismatch=0
VECTOR|5|expected=3|fact=3|mismatch=0
VECTOR|6|expected=2|fact=2|mismatch=0
TUPR-FULL-MANUAL CASES=6 mismatch=0
TUPR-FULL-MANUAL SCENARIO PASS
```

## 6. COMMAND / exit / SHA-256

| COMMAND | exit | SHA-256 |
|---|---:|---|
| `nanoc_c algo/full_modules/tupr/tupr.nano` | 0 | `27027992153560ab274f715ee3a09e71143aa6b10c806eaefe18a07358a11af9` |
| `timeout 60 tupr.bin` | 0 | временный бинарник |
| `nanoc_c tests/tupr_full_manual_scenario.nano` | 0 | `e7c0867b7c4df7e855d6ea672ed04633f2e0090fd6e5ca1db59434650a6a63de` |
| `timeout 60 scenario.bin` | 0 | временный бинарник |
| `sha256sum tupr.be tupr.lst tupr.be.tab` | 0 | `8f525a53b28f6997d0e74a7473eaa960d798c592b4522d2dbf2a1b836b6cb446`, `1407a28a485fa20bbb0c7bb8807b7ce49b0e95efa86d587af231cdc7f4a9a518`, `c7601ea019de7e43f56dcfb803a4f28fc6c8157ac9108761ffb5b4d0b01ab512` |

## 7. Ограничения

- 6 векторов покрывают 6 из 12 процедур; остальные имеют реальные тела, но не сравниваются поэлементно. Это не побайтовая идентичность и не simh.
- Не покрытые extern-трассы остаются BLOCKED.
- simh, диски, `.be`, `rvs.src`, генераторы не изменялись.

VERDICT: PASS (12=12, реальные тела, 6/6 `mismatch=0`).
