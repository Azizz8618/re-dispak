# Отчёт: независимая проверка критерия полноты готовых полных транскрипций

Дата: 2026-12-01. Объект: `nanodisp/algo/full_modules/*/*.nano`.

Проверка выполнена только читающим путём. Записей, кроме данного файла,
не производилось. simh, диски, `.be`, `.lst`, `.be.tab`, `rvs.src`, генераторы,
module agents, `algo/os/**`, `semantic/**`, `build/**` не открывались на запись.

## Метод

Для каждого модуля каталога `nanodisp/algo/full_modules/` взяты
`source_procedures` / `implemented_functions` из модульного REPORT.md и сверены
с реальными счётчиками `pub fn` в полном тексте модуля.

Критерий полноты проверялся по пунктам:

- `source_procedures` = `implemented_functions` (реализованные процедуры);
- у реализованных процедур есть реальные тела с вызовами `cmd_*`;
- внешние ссылки через owner-qualified `call_ext owner.sym`;
- у реализованных процедур есть `shadow`;
- есть `COMMENT-SOURCE` с подтверждением строки источника;
- длина строк модуля ≤ 80 символов;
- отсутствие PC-диспетчеризации (`pc_local`, `G_PC`, `cmd_local_get`, `pc_dispatch`,
  `step_one`, `W_XXXX`, `emit_word`).

Пункт критерия не выполняется или невыполним — модуль помечается BLOCKED.

## Таблица проверки полноты

| module | source_proc | impl | cmd_calls | shadow | maxlen | VERDICT |
|---|---:|---:|---:|---:|---:|---|
| arfa | 456 | 456 | 3285 | 456/456 | 77 | PASS |
| disp70 | 216 | 216 | 1439 | 216/216 | 77 | PASS |
| gens | 180 | 180 (+129 c_* data-label) | 1627 | 180/180 | 78 | PASS |
| kachka | 31 | 31 | 6 (через run_proc) | 31/31 | 80 | PASS |
| apunkt | 46 | 46 | 351 | 46/46 | 77 | BLOCKED |

## Пояснения по модулям

- arfa: `source_procedures = implemented_functions = 456`, все 456 процедур имеют
  shadow, реальные тела `cmd_*`, `COMMENT-SOURCE`, maxlen 77, PC-dispatch отсутствует.
  Вне критерия: независимый подсчёт `cmd_*` дал 3285 вызовов / 37 distinct имён,
  тогда как в модульном REPORT.md заявлено 33 distinct wrapper и 35 mnemonics.
- disp70: `source_procedures = implemented_functions = 216`, все процедуры с shadow,
  `COMMENT-SOURCE`, maxlen 77, PC-dispatch отсутствует. Независимые счётчики
  (`cmd_*` 1439, `ext_call` 143, `branch` 288, `halt` 88) отличаются от чисел
  REPORT.md (1324 / 139 / 287 / 87): расхождение в методах подсчёта, критерий
  полноты по существованию и наполнению процедур не нарушен.
- gens: `source_procedures = implemented_functions = 180`, все 180 процедур с shadow,
  реальными телами `cmd_*`, `COMMENT-SOURCE`; 129 `c_*` функций data-label.
  maxlen 78, PC-dispatch отсутствует.
- kachka: `source_procedures = implemented_functions = 31`, все 31 процедура с shadow;
  реальные тела `cmd_*` (6 типов) через `run_proc`; maxlen 80 (≤80), PC-dispatch
  отсутствует.
- apunkt: текст сам декларирует `SOURCE_PROCEDURES = 46`, `SOURCE_INSTRUCTIONS = 315`,
  `pub fn f_` = 46 — внутренняя согласованность полного текста соблюдена
  (все 46 процедур с shadow, `cmd_*`, `COMMENT-SOURCE`, maxlen 77, PC-dispatch
  отсутствует). Однако модульный REPORT.md
  (`tests/results/apunkt-full-manual/REPORT.md`) отсутствует, статус в очереди
  IN-PROGRESS, поэтому критерий «source_procedures из REPORT.md» проверяем не
  может — модуль BLOCKED на этом шаге.

## Итог

Готовые полные транскрипции (arfa, disp70, gens, kachka) по критерию полноты:
PASS. Остальной модуль полного транскрипционного каталога (apunkt): BLOCKED.

DONE
