# Отчёт CLOCK-FULL-MANUAL: полная ручная транскрипция модуля ЧАСЫ

Статус: **PASS**: `source_procedures = 39`, `implemented_functions = 39`, 6/6 векторов `mismatch=0`, compile/run exit 0 у текста и сценария.

## 1. Write set

1. `nanodisp/algo/full_modules/clock/clock.nano`
2. `nanodisp/tests/clock_full_manual_scenario.nano`
3. `nanodisp/tests/results/clock-full-manual/REPORT.md`

Не трогались: генераторы, `algo/manual/**`, `algo/os/**`, чужие модули, `semantic/**`, диски, `*.be`, `*.lst`, `*.be.tab`, `rvs.src`, simh, MANIFEST.

## 2. Иерархия источников

- **BOOK**: `docs/tyurin1985/tyurin1985-full.txt:1120-1124`, `:2907`.
- **REFERENCE**: `ai/СПРАВОЧНИКИ.md`, `semantic/runtime/contracts.nano` (`resolve`, `call_ext`, `symbol_source`).
- **ORIGINAL**: `clock.be:1-250`, `clock.lst:1-321`, `clock.be.tab:1-110` (39 меток + регистры).

## 3. Полнота

| # | `pub fn` | Метка `.be` | Адрес `.be.tab` | be | lst |
|---:|---|---|---|---:|---:|
| 1 | `CHASY` | ЧАСЫ | 50000 | 1 | 5 |
| 2 | `D50031` | D50031 | 50031 | 9 | 13 |
| 3 | `D50041` | D50041 | 50041 | 14 | 18 |
| 4 | `D50042` | D50042 | 50042 | 15 | 19 |
| 5 | `NACHALO` | НАЧАЛО | 50050 | 16 | 20 |
| 6 | `G50061` | G50061 | 50061 | 33 | 37 |
| 7 | `G50066` | G50066 | 50066 | 42 | 46 |
| 8 | `G50070` | G50070 | 50070 | 46 | 50 |
| 9 | `D50074` | D50074 | 50074 | 53 | 57 |
| 10 | `G50075` | G50075 | 50075 | 54 | 58 |
| 11 | `G50100` | G50100 | 50100 | 59 | 63 |
| 12 | `G50113` | G50113 | 50113 | 80 | 84 |
| 13 | `G50116` | G50116 | 50116 | 85 | 89 |
| 14 | `G50120` | G50120 | 50120 | 88 | 92 |
| 15 | `G50124` | G50124 | 50124 | 95 | 99 |
| 16 | `G50127` | G50127 | 50127 | 100 | 104 |
| 17 | `G50132` | G50132 | 50132 | 106 | 110 |
| 18 | `D50146` | D50146 | 50146 | 129 | 133 |
| 19 | `G50147` | G50147 | 50147 | 130 | 134 |
| 20 | `G50153` | G50153 | 50153 | 137 | 141 |
| 21 | `CHAS` | ЧАС | 50160 | 147 | 151 |
| 22 | `D50163` | D50163 | 50163 | 150 | 154 |
| 23 | `D50164` | D50164 | 50164 | 151 | 155 |
| 24 | `OSHECHAS` | ОШЭЧАС | 50165 | 152 | 156 |
| 25 | `D50170` | D50170 | 50170 | 155 | 159 |
| 26 | `D50171` | D50171 | 50171 | 156 | 160 |
| 27 | `G50172` | G50172 | 50172 | 159 | 163 |
| 28 | `G50202` | G50202 | 50202 | 174 | 178 |
| 29 | `G50211` | G50211 | 50211 | 189 | 193 |
| 30 | `G50217` | G50217 | 50217 | 200 | 204 |
| 31 | `G50222` | G50222 | 50222 | 206 | 210 |
| 32 | `G50226` | G50226 | 50226 | 214 | 218 |
| 33 | `G50234` | G50234 | 50234 | 227 | 231 |
| 34 | `D50240` | D50240 | 50240 | 235 | 239 |
| 35 | `D50241` | D50241 | 50241 | 236 | 240 |
| 36 | `KLYUCHGS` | КЛЮЧГС | 50242 | 237 | 241 |
| 37 | `D50243` | D50243 | 50243 | 238 | 242 |
| 38 | `D50244` | D50244 | 50244 | 239 | 243 |
| 39 | `D50245` | D50245 | 50245 | 240 | 244 |

## 4. Тела и контракты

Вызовов `(cmd_* ...)`: **277**, мнемоник **36**: `cmd_sch` (34), `cmd_zp` (23), `cmd_uia` (19), `cmd_moda` (18), `cmd_kond` (18), `cmd_pam` (15), `cmd_ili` (11), `cmd_sd` (11), `cmd_i` (10), `cmd_pb` (10), `cmd_po` (9), `cmd_ui` (8), `cmd_pv` (8), `cmd_schm` (8), `cmd_nop` (7), `cmd_slia` (6), `cmd_ntzh` (5), `cmd_cikl` (5), `cmd_uim` (4), `cmd_pe` (4), `cmd_pio` (4), `cmd_rzb` (4), `cmd_rzha` (4), `cmd_schi` (3), `cmd_upotr` (3), `cmd_mod` (3), `cmd_sbr` (3), `cmd_uvv` (3), `cmd_vch` (3), `cmd_pino` (2), `cmd_slc` (2), `cmd_sli` (2), `cmd_ned` (2), `cmd_stop` (2), `cmd_otmen` (2), `cmd_lit` (2).

Внешние символы: `ВЗУ.ФИЗОБМ`, `ДИСП70.E1`, `ДИСП70.E21`, `ДИСП70.E22`, `ДИСП70.E23`, `ДИСП70.E40`, `ДИСП70.E48`, `ДИСП70.E5`, `ДИСП70.E6`, `ДИСП70.БЛИСКН`, `ДИСП70.ВРЕМЯ`, `ДИСП70.ГОД`, `ДИСП70.НОММБ`, `ДИСП70.П17`, `ДИСП70.ПЕРЕВ`, `ДИСП70.ПРЕДЕЛ`, `ДИСП70.ТАЙМЕР`, `ДИСП70.ТБУФ`, `ДИСП70.ТВ40`, `ДИСП70.ТУС`, `ДИСП70.ШГ`, `МОТТ.ПРОБ6`, `ХЛАМ.вызнп`, `ХЛАМ.выхнп`.

PRE/POST и shadow: **39**, COMMENT-SOURCE: **39**, MAX_LINE: **77**.

## 5. Поведенческая проверка

```
COMPLETENESS|procedures=39|shadows=39|COMMENT-SOURCE=39|MAX_LINE=77
COMPILE|exit=0|RUN|exit=0
VECTOR|1|expected=6|fact=6|mismatch=0
VECTOR|2|expected=17|fact=17|mismatch=0
VECTOR|3|expected=21|fact=21|mismatch=0
VECTOR|4|expected=15|fact=15|mismatch=0
VECTOR|5|expected=13|fact=13|mismatch=0
VECTOR|6|expected=8|fact=8|mismatch=0
CLOCK-FULL-MANUAL CASES=6 mismatch=0
CLOCK-FULL-MANUAL SCENARIO PASS
```

## 6. COMMAND / exit / SHA-256

| COMMAND | exit | SHA-256 |
|---|---:|---|
| `nanoc_c algo/full_modules/clock/clock.nano` | 0 | `067b38b8ecf4b330dbcb7c26ff30b0dc5639bfe10727cdcd26b523ebb219e378` |
| `timeout 60 clock.bin` | 0 | временный бинарник |
| `nanoc_c tests/clock_full_manual_scenario.nano` | 0 | `abbeaae836d2094073936705b77d6fdf903893dc29b3eadd3f41d68249069105` |
| `timeout 60 scenario.bin` | 0 | временный бинарник |
| `sha256sum clock.be clock.lst clock.be.tab` | 0 | `c76f482727c5401c17db6ca7cc75392866db839071a7e8b9450a1b3a3cb2954e`, `6e0d6e9b2d7521c241498aae7889a90d20e84a975089452d48fc1d049994ad81`, `bf51077603ec21c0eef8abbd1ad5e685d39b5b3946ed16bccb7c8a5da5878373` |

## 7. Ограничения

- 6 векторов — не побайтовая идентичность и не simh-загрузка.
- Не покрытые векторами extern-трассы остаются BLOCKED.
- simh, диски, `.be`, `rvs.src`, генераторы не изменялись.

VERDICT: PASS (39=39, реальные тела, 6/6 `mismatch=0`).
