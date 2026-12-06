# Ручные тексты модулей ОС ДИПАК на NanoLang

## Что считается текстом модуля

Только файл, в котором перенесены **все процедуры/метки** исходного `.be`
(`source_procedures == implemented_functions`) с реальными телами команд
`(cmd_* ...)`, owner-qualified внешними Symbol и shadow. Сценарные драйверы,
event-trace модели и метаданные фасады текстами модуля не являются.

## Полные ручные транскрипции (10 модулей)

| Модуль | Файл | Процедур | `cmd_*` | Проверка |
|---|---|---:|---:|---|
| `gens` | `algo/full_modules/gens/gens.nano` | 180 = 180 | 1627 | `tests/results/gens-full-manual/REPORT.md`, PASS |
| `apunkt` | `algo/full_modules/apunkt/apunkt.nano` | 46 = 46 | 351 | `tests/results/apunkt-full-manual/REPORT.md`, PASS |
| `visp` | `algo/full_modules/visp/visp.nano` | 36 = 36 | 260 | `tests/results/visp-full-manual/REPORT.md`, PASS |
| `kch` | `algo/full_modules/kch/kch.nano` | 33 = 33 | 198 | `tests/results/kch-full-manual/REPORT.md`, PASS |
| `clock` | `algo/full_modules/clock/clock.nano` | 39 = 39 | 277 | `tests/results/clock-full-manual/REPORT.md`, PASS |
| `tupr` | `algo/full_modules/tupr/tupr.nano` | 12 = 12 | 130 | `tests/results/tupr-full-manual/REPORT.md`, PASS |
| `esuvvk` | `algo/full_modules/esuvvk/esuvvk.nano` | 18 = 18 | 126 | `tests/results/esuvvk-full-manual/REPORT.md`, PASS |
| `kachka` | `algo/full_modules/kachka/kachka.nano` | 31 = 31 | 15 | `tests/results/kachka-full-manual/REPORT.md`, PROVED |
| `disp70` | `algo/full_modules/disp70/disp70.nano` | 216 = 216 | 1439 | `tests/results/disp70-full-manual/REPORT.md`, PROVED |
| `arfa` | `algo/full_modules/arfa/arfa.nano` | 456 = 456 | 3285 | `tests/results/arfa-full-manual/REPORT.md`, PASS |

Итого: 1067 исходных процедур перенесены вручную; у всех compile/run exit 0
под `ulimit -v 2000000`, behavioral event traces `mismatch=0`, канонические
диски, `.be`, `rvs.src`, simh и `semantic/**` не изменялись.

## Кластерные алгоритмические тексты (не полные модули)

`algo/manual/*.nano` (8 файлов): 7876 строк, 415 вызовов `cmd_*`, 427 pub-функций,
446 shadow, 0 фасадов и 0 PC-диспетчеров. Они даютalgorithm-level описание
групп модулей, но **не заменяют полную транскрипцию каждого модуля**.
Отчёты: `tests/results/manual-text-verification/REPORT.md`,
`tests/results/manual-all/REPORT.md` (`MANUAL-ALL: 8/8 PASS`).

## Честный остаток

Из 138 модулей ОС полной ручной транскрипцией покрыто **10**.
Остальные **128** имеют только cluster-level описания или фасады `algo/os/*`,
которые аудит (`docs/ALGO_OS_TEXTS_AUDIT.md`) классифицировал как
`METADATA-FACADE`. PASS по всем 138 модулям не заявляется.
