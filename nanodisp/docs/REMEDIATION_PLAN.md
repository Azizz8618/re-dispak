# Сводный план устранения замечаний переноса ДИСПАК -117/А

## 1. Исходная ситуация

Фактическая квалификация результата зафиксирована в `docs/FINAL_SUMMARY.md` §11:
**структурный/текстовый порт с byte-gated объектными окнами и загружаемым
гибридным диском**, а не полностью семантический перенос ОС на NanoLang.

Четыре аудита дали входные данные:
- `docs/PORT_METHODOLOGY.md`, §6 (10 методологических недостатков);
- `tests/results/PORT_CRITIQUE_semantics/REPORT.md` (D1-D10);
- `tests/results/PORT_CRITIQUE_gates/REPORT.md` (D01-D12);
- `tests/results/PORT_CRITIQUE_maintainability/REPORT.md` (D1 и further).

Детальные планы кластеров:
- `docs/REMEDIATION_SEMANTICS.md` (97 строк);
- `docs/REMEDIATION_GATES.md` (206 строк);
- `docs/REMEDIATION_MAINTAINABILITY.md` (394 строки).

Этот документ только синтезирует последовательность. Код, диски и simh в рамках
составления плана не менялись.

## 2. Принципы

1. Чистые маркеры (`All BESM-6 tests passed.`, `PASS=9 FAIL=0`, `DKS GATE PASS`)
   остаются гейтами, но не доказательством semantic equivalence.
2. Каждый гейт привязан к одному `IMG_SHA` и одному `RUN_ENV.tsv`.
3. Etalon/gate/disk imagery используется как comparison oracle, а не как input
   для word-emitting кода.
4. PASS заявляется только при проверяемой команде, exit-коде и артефакте с SHA.
5. ASSUMED и BLOCKED не переводятся в PASS молча.
6. R1/R2 остаются DEFERRED до отдельного решения.

## 3. Консолидированные приоритеты P0

| ID | Недостаток | Кластер | Acceptance |
|---|---|---|---|
| S1 | PC-dispatch интерпретатор вместо CFG (`disp70`, `gens` и др.) | semantics D1,D2 | `grep -c 'while (and (== G_PC' ...` = 0, coverage ≥90% labels / 100% branches |
| S2 | `shadow main { assert true }`, слабые проверки | semantics D3 | `grep -R -l 'assert true' semantic/*/*.nano` пусто |
| S3 | Word-emitting отделён от интерпретатора, gate читается как вход | semantics D7,D8 | `gate_input: false` в `word_proof.json`, gate только в `verify_*.py` |
| S4 | log-and-halt вместо контрактов внешних вызовов | semantics D6 | `set G_PC -1` = 0 вне `contract_coverage.tsv` |
| G1 | разные SHA/images в dispak, byte, suite T2, boot SIMH | gates D01,D02 | один `IMG_SHA` во всех логах |
| G2 | 6 raw-зон / 68 слов выдаются за перенос | gates D04 | явная таблица changed/gate-only, статус «гибридный» |
| G3 | config/НПЗ без авторитетного источника | gates D06 | образ -117/A или DECISION оператора, иначе BLOCKED |
| M1 | перенос не воспроизводим из чистого чекаута | maintainability D1 | `git clone` + 138 `.nano` на месте |
| M2 | генераторы перезаписывают ручные bootzone-правки | maintainability §3 | patch-файлы + regenerate idempotence 138/138 |
| M3 | нет lock N2/инструментов по волнам | maintainability §6 | `TOOL_LOCK.tsv`, `N2_WAVE_LOCK.tsv`, check exit 0 |

Дополнительные P1: C-bridge regression `25/138` (S5/G5), 29 файлов >500 КБ
(M5), отсутствие dynamic oracle (S10), суррогатные negative controls (G9),
13 historical reports отсутствуют (M4).

## 4. Волны устранения

### R0. Фиксация identity и инструментов (P0, 3-5 агентских часов)

- Создать `nanodisp/RUN_ENV.tsv`, `TOOL_LOCK.tsv`, `N2_WAVE_LOCK.tsv`, `MANIFEST.tsv`
  по `REMEDIATION_MAINTAINABILITY.md` §2 и §6.
- Зафиксировать SHA: `nanoc_c`, N2, `dispak`, `besmtool`, `besm6`, образ 2653,
  канонический 2053.
- Acceptance: `python3 tools/verify_tool_lock.py --check` exit 0; `nanoc_c`
  сценария lock-проверки exit 0; 0 неподписанных образов.
- Запрещено называть что-либо PASS до R1.

### R1. CFG-перевод и настоящая семантика (P0, ~40-50 агентских часов)

- Внедрить `nanodisp/tools/gen_cfg_semantic.py` по `REMEDIATION_SEMANTICS.md` §2:
  basic blocks `bb_<ns>` из `parsed.json`, явные терминаторы `ПО/ПЕ/ПИО/ЦИКЛ/ПБ/ПВ`,
  trace-запись в `G_TRACE`.
- Pilot: `disp70`, `gens`, `kachka`, `boek1`, `e64`, `termas`, `bonbot`.
- Заменить `shadow main { assert true }` на terminal-state проверки; добавить
  3 негативных контроля из §4 семантического плана.
- Acceptance: W2/W3 criteria `REMEDIATION_SEMANTICS.md:88-94`, ALU reference
  24 vectors exit 0, C-bridge `verify_all.py` → `RESULT: PASS 138` с актуальными
  `source_sha`.
- simh не запускается.

### R2. Word-emitting без gate input (P0/P1, ~20 агентских часов)

- Перенести word-вывод в CFG-генератор; `G<zone>-L<n>`, `etalon.bin`,
  `dks_work/2053` остаются только в `verify_*.py`.
- Переписать `bonbot`/`termas` word proof так, чтобы слова считались из
  `.be`/`.lst`-полей, а не из 4 таблиц или gate-copies.
- Acceptance: `grep -R ...` показывает только `verify_*`, все `word_proof.json`
  имеют `gate_input: false`, window SHA != cache SHA где применимо.

### R3. Один SHA для всех гейтов (P0, ~6-8 агентских часов + 2 simh-прогона)

- Immutable `MANIFEST.json` с `IMG_SHA`; path-only wrapper для T2; все копии
  диска проверяются `sha256sum` до/после.
- Два sequential `--final` прогона с одним SHA; изоляция `dks_work`, port 4199/4203,
  input queue; canonical SHA до/после.
- Acceptance: G1-G4 логи с одним `IMG_SHA`, `T2.log` содержит
  `OK: system disk 2053: <IMG_SHA>`, `PASS=9 FAIL=0`, `DKS GATE PASS`,
  `exit=1` при `SKIP=5` явно объяснён.

### R4. Легализация гибрида и закрытие данных (P0/P1, 1-2 h + ожидание)

- Таблица 6 изменённых raw-зон / 68 слов и 19 gate-only зон; статус только
  «гибридный загрузочный диск».
- config/НПЗ: запросить образ загруженной -117/A или решение оператора; без него
  оставить 12 bit-scoped и 4 слова BLOCKED.
- Правило: не заявлять PASS по semantic equivalence на основе маркеров.

### R5. Воспроизводимость и поддерживаемость (P0/P1, ~20-30 агентских часов)

- 4 slice-коммита (контур; text sources; reports; tools/manifest), canonical filenames,
  `.gitignore` machine-local policy; `MANIFEST.tsv` and CAS for large images.
- **Решение пользователя:** отказываемся от постоянной перегенерации как
  критерия. Source of truth - закоммиченные `semantic/<mod>/<mod>.nano`;
  генераторы и patch-файлы остаются только как provenance. Acceptance R5:
  `bootstrap_generators.py --check` → `CHECK: 138/138 SHA MATCH` (целостность),
  а не `SOURCE-REGENERATED: 138/138`. Informational счётчики 40 source / 98 payload
  не являются блокером и не требуют расширения до 138.
- Декомпозиция `.nano` >500 КБ по `.be`-блокам; `find ... -size +500k | wc -l` = 0;
  SHA `.bin` не меняется.
- Восстановить `readable/**` generators и `COMMENT-SOURCE` coverage.

### R6. Итоговая переквалификация (P1, 1 h)

- Поиск по docs не должен находить «семантический перенос принят»/`semantic PASS by markers`.
- Status line: `structural/textual port with byte-gated object windows and a bootable hybrid disk`.
- Все PASS/BLOCKED/DEFERRED в `FINAL_SUMMARY.md` сверены с MANIFEST.

## 5. Что требуется от оператора

1. Образ загруженной -117/A или решение о 12 bit-scoped ячейках `71740..71777`.
2. Решение о 4 словах `ДИСП70/НПЗ` (адрес отсутствует в доступных таблицах).
3. Разрешение на коммит артефактов и на любой симуляторный прогон после R1-R2.
4. Решение, остаётся ли гибрид acceptable как final, или требуется новый
   NanoLang→BESM module emitter (C→BESM сейчас даёт PERSO library, 0/149 слов).

## 6. Effort

- R0: 3-5 агентских часов;
- R1: 40-50;
- R2: 20;
- R3: 6-8 + 2 последовательных simh-прогона;
- R4: 1-2 + ожидание данных;
- R5: 20-30;
- R6: 1.

Итого ~90-110 агентских часов плюс wall-clock на последовательные компиляции и simh,
и плюс решение оператора по config/НПЗ и final acceptance path.
