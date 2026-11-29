# REMEDIATION_SEMANTICS — план устранения замечаний аудита `results/PORT_CRITIQUE_semantics/REPORT.md`

Источники плана: `nanodisp/tests/results/PORT_CRITIQUE_semantics/REPORT.md`, `nanodisp/docs/PORT_METHODOLOGY.md:328-363`, `nanodisp/docs/SEMANTIC_PORT_SPEC.md:63-121,137-186`, `nanodisp/docs/FINAL_SUMMARY.md:72-109`.

## 1. Таблица deficiency → фикс

| ID | Evidence (PROVED/TESTED) | Root cause | Proposed fix | Acceptance check (команда/файл) | Effort (agent-hours) | Priority |
|---|---|---|---|---|---|---|
| D1 | PROVED `semantic/disp70/disp70.nano:6000+,19583,26299`; `semantic/disp70/gen_disp70.py:1785-1809` | `build_functions()` оборачивает каждую строку `parsed.json` в `while (== G_PC L_N && G_STEPS<1024)`; перехода к CFG нет | Заменить `gen_disp70.py:build_functions/build_step/build_main` на генератор basic-block функций по `semantic/disp70/parsed.json`, сохранив `_instr_core:1559` и `static_target:1500` без изменений | `grep -c 'while (and (== G_PC' semantic/disp70/disp70.nano` = 0; `nanoc_c semantic/disp70/disp70.nano -o /tmp/disp70_cfg.bin` exit 0 | 8 | P0 |
| D2 | PROVED `semantic/gens/gens.nano:6269,6312`; 209 × `set G_STEPS 1023` | shadow инициирует `G_STEPS=1023`, первый блок съедает последний шаг, остальные 6 блоков `f_ShKVT2` не исполняются | Удалить `set G_STEPS 1023` из shadow генератора `semantic/gens/…`; заменить на точные precondition/postcondition каждого basic block | `grep -c 'G_STEPS 1023' semantic/gens/gens.nano` = 0; `tests/results/semantics-cfg/gens/coverage.tsv` ≥90% labels | 3 | P0 |
| D3 | PROVED `semantic/disp70/disp70.nano:26307`; конец `gens/gens1/gens2/termas/bonbot/e64/apunkt` | `shadow main { assert true }` не проверяет состояние, что запрещено в `SEMANTIC_PORT_SPEC.md:114-116` | Сгенерировать `shadow main` с проверкой точного terminal state из `parsed.json` и `G_TRACE` | `grep -c 'assert true' semantic/<mod>/<mod>.nano` = 0 для 11 модулей выборки | 4 | P0 |
| D4 | PROVED `semantic/boek1/boek1.nano:904,9350,9352-9373`; `semantic/boek1/besm_sem.nano:452-455` | 129 `F_UNKNOWN→cmd_stop 33`, 177 `S_...=-1`, `dispatch()` возвращает адрес вместо перехода | Построить `dispatch_local` по `boek1.be.tab` + `rvs.src`; каждый найденный адрес → явный `return (F_<label>)`; неразрешённые → `ABSTRACT` в контракте, не `STOP` | `grep -c 'return (F_UNKNOWN)' semantic/boek1/boek1.nano` = 0; `grep -c 'let S_.*= -1'` = 0 или все entries в `semantic/boek1/unresolved.tsv` | 12 | P0 |
| D5 | PROVED `semantic/kachka/kachka.nano:1404,1488`; `semantic/tupr/tupr.nano:2063` | `dispatch` пуст, `main` не вызывает код; `tupr.main` исполняет только `branch 0` при `follow=false` | Сгенерировать `main` как вызов entry-label CFG с фиксированным начальным состоянием и trace-записью | `awk '/^fn dispatch/,/^}/' semantic/kachka/kachka.nano` содержит вызовы `bb_*`; `tests/results/semantics-cfg/kachka/trace.tsv` строк > 1 | 4 | P0 |
| D6 | PROVED `semantic/disp70/disp70.nano:4038`; `semantic/e64/e64.nano:3542`; 83/141/50 `ext_*` | `ext_*` пишет `G_EXT_CALL` и `set G_PC -1`, обрывая исполнение | Внедрить `semantic/runtime/contracts.nano` и заменить `ext_*` на вызов target-модуля через `import` или на объявленный abstract interface | `grep -c 'set G_PC -1' semantic/<mod>/<mod>.nano` = 0 вне documented boundary; `semantic/runtime/contract_coverage.tsv` заполнен | 16 | P0 |
| D7 | PROVED `semantic/termas/termas.nano:20796`; `semantic/bonbot/bonbot_words.nano:29,405,437`; `semantic/boek1/bootzone_zones.py:65` | Интерпретатор и word-emitter разделены; 4 таблицы × 1022 полей; gate читается как вход зоны | Перенести word-вывод в CFG-генератор: `emit_program_words()` считает слова из `parsed.json` и директив `.be`, gate остаётся только в `verify_*.py` | `grep -R 'G0422-L1\|etalon.bin\|dks_work/2053' semantic/bonbot/ semantic/termas/ semantic/boek1/` содержит только `verify_*`; `word_proof.json:gate_input=false` | 12 | P0 |
| D8 | PROVED `semantic/e64/zones_manifest.json` (`semantic_words_written` 0-118 из 1024, `words_changed_vs_cache=0`) | Зона строится из `G<zone>-L<n>` и перезаписывается только program-словами; PASS по словам ≠ полная компиляция | Убрать копирование gate в window; незаписанные слова оставить нулями и зафиксировать расхождение в `semantic/e64/zones_manifest.json` как known gap | `grep -n 'bytearray(gold)' semantic/boek1/bootzone_zones.py` = 0; `window_sha256 != cache_sha256` зафиксирован в `zones_manifest.json` | 8 | P1 |
| D9 | TESTED `python3 semantic/c_bridge/all/verify_all.py` → `RESULT: BLOCKED …source_sha`; `semantic/c_bridge/all/bridge.py:41`; `RECIPE.md:10-14,121-122` | Manifest собран до bootzone-правок; equivalence проверяет 20 ячеек `G_MEM`; документация противоречива | Lock `source_sha` в сценарии, полный re-verify после CFG-правок, full-state probe вместо SAMPLES, обновить RECIPE | `python3 semantic/c_bridge/all/verify_all.py` → `RESULT: PASS 138`; `grep -c 'SAMPLES' bridge.py` = 0 в режиме full | 8 | P1 |
| D10 | PROVED `tests/results/semantic-disp70-trace/boot117/REPORT.md:3-9`; `SEMANTIC_PORT_SPEC.md:139-157`; `PORT_STATUS.md:49-52` | Отсутствуют `check_alu_reference.py`, `tests/results/semantic-runtime/`, динамический oracle; `config117a.tab` BLOCKED | Добавить 24-векторный ALU reference из `besm6_arith.c`, статический `.lst`-оракул, оформить dynamic oracle как отдельный финальный гейт | `test -f tests/results/semantic-runtime/check_alu_reference.py`; `python3 tests/results/semantic-runtime/check_alu_reference.py` exit 0 | 10 | P1 |

## 2. Архитектура перехода PC-dispatch → CFG `.be` → NanoLang `if`/`while`

- Вход генератора остаётся `semantic/disp70/parsed.json` с полями `ns`, `label`, `op`, `operand`, `be_comment`, `lst_line`, и разбор `semantic/disp70/gen_disp70.py:parse_operand:105` сохраняется без изменений.
- Разбиение на basic blocks выполняется в новом `nanodisp/tools/gen_cfg_semantic.py` по `ns`: граница блока — метка `label`, любой `ПО/ПЕ/ПИО/ПИНО/ЦИКЛ/ПБ/ПВ` и любая цель перехода из `semantic/disp70/gen_disp70.py:static_target:1500`.
- Каждый блок эмитируется как `fn bb_<ns>() -> int` в `semantic/<mod>/<mod>.nano`; тело берётся из `gen_disp70.py:_instr_core:1559` за вычетом строк `set G_PC L_*`, которые заменяются явным терминатором.
- Состояние машины остаётся глобальным по `SEMANTIC_PORT_SPEC.md:50-61`: `G_REG[48]`, `G_MEM[32768]`, `G_IPZ[64]`, `G_ACC`, `G_RMR`, `G_RAU`, `G_RUU`, `G_GRP`, `G_MGRP`, `G_PRP`, `G_MPRP`, `G_SHKIV`, `G_EXT_CALL`, `G_TRACE`, `G_TRACE_ON` в `semantic/<mod>/<mod>.nano:398-416`.
- Регистры индексируются через `reg_get/reg_set` из `semantic/disp70/disp70.nano:445-458`; ИПЗ через `ipz_get/ipz_set` на массиве `G_IPZ`, адрес берётся из `symbols.tsv` и `boek1.be.tab`, а не из литерала в `.nano`.
- Экстракоды Э20-Э77 выносятся в `semantic/runtime/extract.nano` как `fn ec_20() -> int … fn ec_77() -> int` с таблицей `extract_dispatch(id: int)`; вызов из CFG идёт через `(ec_<nn>)`, а не через `ext_*-заглушку`.
- Безусловный `ПБ` во внутреннюю метку эмитируется как `(bb_<target>)`, `ПБ 0(Мreg)` как `return (reg_get <reg>)`, `ПВ` как `(reg_set 15 <ret>) (bb_<target>)` по правилу `SEMANTIC_PORT_SPEC.md:81,96-97`.
- `ПО/ПЕ` эмитируются как `if (== (take_po/take_pe) 1) { (bb_<target>) } else { (bb_<fallthrough>) }` с сохранением `set G_RMR G_ACC` из `gen_disp70.py:_instr_core:1608`.
- `ПИО/ПИНО/ЦИКЛ` эмитируются как `if (!= (reg_get <reg>) 0) { … }` с инкрементом регистра по `semantic/disp70/disp70.nano` и явным переходом в `bb_<fallthrough>`.
- Обратный `ПБ` превращается в `while (predicate) { (bb_<loop_body>) }`, условие выхода берётся из `disp70.be:N` комментария и проверяется в shadow; в `.nano` не остаётся `guard < 20000`.
- Вычисляемый `ПБ address(Мreg)` идёт через `semantic/runtime/contracts.nano:dispatch_addr(a)` с явным множеством разрешённых целевых `ns` из `symbols.tsv`; неразрешённый адрес даёт `RETURN BLOCKED`, а не `set G_PC -1`.
- Пошаговая трасса сохраняется вызовом `(trace_record <ns>)` в начале каждого `bb_<ns>` в `semantic/runtime/besm.nano`, запись содержит `ns`, `ACC`, `RMR`, `RAU`, `PC`, выбранные `G_REG`; вывод идёт в `tests/results/semantics-cfg/<mod>/trace.tsv` через `std/fs.append`.
- `G_TRACE_ON` включает запись только в тестовом сценарии `tests/semantics_cfg_scenario.nano`, чтобы рабочий `main` не зависел от файловой системы.
- Ожидаемая трасса генерируется статически из `disp70.lst` по `N ИСХ` и сверяется с `trace.tsv` в `tests/semantics_cfg_scenario.nano`; расхождение даёт exit 1.
- Все `COMMENT-SOURCE <mod>.be:N` переносятся из `gen_disp70.py:wrap_comment:164`; новых автоматических комментариев без `N` не создаётся.

## 3. Разделение word-emitting и gate/etalon input

- Новый контракт: `semantic/<mod>/<mod>_words.nano` получает слова только из директив `.be`/`.lst` через `nanodisp/tools/gen_cfg_semantic.py`, а `G<zone>-L<n>`, `build/<mod>.etalon.bin`, `tests/dks_work/2053` открываются только в `semantic/<mod>/verify_wordproof.py` после генерации.
- `bonbot`: удалить массивы `G_LPREFIX/G_LFIELD/G_RPREFIX/G_RFIELD` из `semantic/bonbot/bonbot_words.nano:29,118,207,296` и заменить их на `emit_program_words()`, эмитируемый из `bonbot.be` и `bonbot.lst` в том же генераторе, что и CFG.
- `bonbot`: `shadow emit_word` и `shadow emit_zone` в `semantic/bonbot/bonbot_words.nano:418,432` заменить на проверки конкретных слов из `word_proof.json`, а не на `assert true`.
- `bonbot`: `bonbot/verify_wordproof.py` оставить единственным потребителем `G0422-L1`; добавить проверку `gate_input == false` в `semantic/bonbot/word_proof.json`.
- `termas`: исключить `semantic/termas/termas_fields.py` и `semantic/termas/fields/termas.fields.tsv` как промежуточный input word-логики; `termas_word_logic.nano` читает `parsed.json`-эквивалент, сгенерированный из `termas.be`.
- `termas`: строка `semantic/termas/termas.nano:20796-20803` переписывается так, чтобы `zone_word()` вызывался из CFG-функций инициализации данных, а не из отдельного файла.
- `boek1`: убрать `window = bytearray(gold)` из `semantic/boek1/bootzone_zones.py:65`; новое окно создаётся нулями с записью только semantic-слов.
- `boek1`: `semantic/e64/zones_manifest.json` дополнить полями `gate_bytes_copied: 0` и `gate_used_for_comparison_only: true`; расхождение с кэшем фиксируется как behavioral gap, а не скрывается.
- Проверка разделения: `grep -R -n 'G0[0-9][0-9][0-9]-L\|etalon.bin\|dks_work/2053' semantic/*/*.py` должен показывать только файлы с префиксом `verify_`.
- Проверка `emit_word`: `grep -R -n 'emit_word' semantic/*/*.nano` должен показывать только сгенерированный `emit_program_words` с нетривиальными shadow.

## 4. Усиление shadow до TRACE-based proof

- Покрытие меток считается по `semantic/disp70/parsed.json` как `covered_labels / total_labels` и должно быть ≥ 0.90 в `tests/results/semantics-cfg/<mod>/coverage.tsv`.
- Покрытие переходов считается по `semantic/disp70/gen_disp70.py:static_target` и должно быть 100% для `ПО/ПЕ/ПИО/ПИНО/ЦИКЛ/ПБ/ПВ` в обоих направлениях.
- Каждый `shadow bb_<ns>` проверяет точные значения `ACC`, `RMR`, `RAU`, `G_REG[i]`, `G_MEM[addr]` и `G_TRACE[last]`; запрещены `assert true`, `assert (!= G_PC -2)` и `ok`-флаги с несколькими допустимыми PC по `SEMANTIC_PORT_SPEC.md:114-116`.
- TRACE-тест сверяет `tests/results/semantics-cfg/<mod>/trace.tsv` с ожидаемой последовательностью `ns` из `disp70.lst` в `tests/semantics_cfg_scenario.nano`; несовпадение даёт exit 1.
- Negative control 1: подмена одного ожидаемого `ACC` в `tests/results/semantics-cfg/negative_controls/acc_flip.tsv` должна дать exit 1.
- Negative control 2: возврат `set G_STEPS 1023` в копии `gens.nano` должна дать exit 1 по coverage.tsv.
- Negative control 3: удаление одного контракта в `semantic/runtime/contract_coverage.tsv` должна дать exit 1 в `tests/semantics_cfg_scenario.nano`.
- Результаты негативных контролей пишутся в `tests/results/semantics-cfg/negative_controls/REPORT.md` как `3/3 expected failures`.
- ALU: `tests/results/semantic-runtime/check_alu_reference.py` сравнивает 24 вектора `alu_add` из `semantic/runtime/besm.nano:384-492` с независимым повторением `besm6_add` по `besm6_arith.c` как behavior-only evidence.

## 5. Контракты внешних вызовов вместо log-and-halt

- Файл `semantic/runtime/contracts.nano` описывает `fn contract_call(id: int, arg: int) -> int` с таблицей `(owner, symbol) → precondition, postcondition, side effects` по `disp70.be.tab`, `boek1.be.tab` и `rvs.src`.
- `ext_DISP70_PEREV()` в `semantic/e64/e64.nano:3542` заменяется на `(ec_<nn>)` из `semantic/runtime/extract.nano` с постcondition на `G_ACC`.
- `ext_BOEK1_AVDRUG()` в `semantic/disp70/disp70.nano:4038` заменяется на `(import "semantic/boek1/boek1.nano" as B) (B.f_AVDRUG)`, если цель найдена в CFG `boek1`.
- Для внешних процедур без CFG-реализации контракт получает метку `ABSTRACT` в `semantic/runtime/contract_coverage.tsv` с явным перечнем неизвестных полей состояния; `set G_PC -1` удаляется.
- R1 (`gp*` / RPG/ГП, `FINAL_SUMMARY.md:67`): `semantic/runtime/contracts.nano` определяет `fn ext_RPG_GP(op: int) -> int` как abstract interface с запретом byte-утверждений и с пометкой `DEFERRED-R1` в coverage-таблице.
- R2 (`dudka`, `FINAL_SUMMARY.md:67`): `semantic/runtime/contracts.nano` определяет `fn ext_DUDKA(op: int) -> int` как abstract interface с пометкой `DEFERRED-R2` без запуска simh до финального этапа.
- Приёмка: `grep -c 'set G_PC -1' semantic/disp70/disp70.nano` = 0 вне явных boundary-остановов, перечисленных в `semantic/runtime/contract_coverage.tsv`.

## 6. Возврат C-bridge и dynamic oracle

- После каждой CFG-правки `python3 semantic/c_bridge/all/bridge.py build-all` пересобирает 138 дериватов из актуальных `semantic/<mod>/<mod>.nano`.
- `python3 semantic/c_bridge/all/verify_all.py` должен вывести `RESULT: PASS 138`, что проверяет `source_sha`, `derived_sha`, `c_sha` и state-логи.
- Lock: `tests/semantic_source_sha_lock.nano` читает `semantic/c_bridge/all/verify_manifest.tsv` и завершается exit 1 при любом расхождении `source_sha` с `sha256sum semantic/<mod>/<mod>.nano`.
- Full state: `semantic/c_bridge/all/bridge.py:41` SAMPLES заменяется на `NL_BRIDGE_FULL_PROBE=1`, где `state_report()` печатает все 32768 `G_MEM`, 48 `G_REG` и 64 `G_IPZ`.
- `semantic/c_bridge/RECIPE.md:10-14,121-122` обновляется под фактический статус манифеста; противоречие с `tests/results/semantic-c-all/REPORT.md:150` устраняется.
- Dynamic oracle остаётся отдельным финальным гейтом: `tests/results/semantic-disp70-trace/boot117/REPORT.md:117-122` фиксирует статический `.lst`-оракул как первичный до получения загруженной -117/A.
- `tests/results/semantic-runtime/REPORT.md` создаётся с командами и exit-кодами для `nanoc_c semantic/runtime/besm.nano`, запуска бинарника и `check_alu_reference.py`.
- Запуск `dispak -t` и simh переносится в финальный milestone W4 с отдельного разрешения; до него в отчётах стоит `DYNAMIC-ORACLE BLOCKED`.

## 7. Milestones W1-W4

- W1 exit: `test -f tests/results/semantic-runtime/check_alu_reference.py` и `python3 tests/results/semantic-runtime/check_alu_reference.py` exit 0 и `python3 semantic/c_bridge/all/verify_all.py` → `RESULT: PASS 138`.
- W1 exit: `nanodisp/tests/semantic_source_sha_lock.nano` компилируется `nanoc_c` и при запуске даёт exit 0 на актуальном дереве.
- W2 exit: `grep -c 'while (and (== G_PC' semantic/disp70/disp70.nano` = 0 и `grep -c 'while (and (== G_PC' semantic/gens/gens.nano` = 0.
- W2 exit: `nanoc_c semantic/disp70/disp70.nano -o /tmp/disp70_cfg.bin` exit 0, бинарник exit 0, `tests/results/semantics-cfg/disp70/coverage.tsv` ≥ 0.90 labels и 100% branches.
- W2 exit: `diff tests/results/semantics-cfg/disp70/trace.tsv tests/results/semantics-cfg/disp70/trace.expected.tsv` exit 0.
- W3 exit: `grep -R -l 'assert true' semantic/*/*.nano` пусто для 138 модулей и `grep -R -c 'set G_PC -1' semantic/*/*.nano` = 0 вне `contract_coverage.tsv`.
- W3 exit: `python3 semantic/c_bridge/all/verify_all.py` → `RESULT: PASS 138` после CFG-правок и `full_state` cmp exit 0 в `semantic/c_bridge/all/<mod>/cmp.log`.
- W4 exit: `grep -R 'G0[0-9][0-9][0-9]-L\|dks_work/2053' semantic/*/*.py` показывает только `verify_*.py`.
- W4 exit: `tests/results/semantics-cfg/negative_controls/REPORT.md` содержит `3/3 expected failures` и `word_proof.json` всех модулей имеет `gate_input: false`.
- W4 exit: после отдельного разрешения оператора `dispak -t` и simh `--final` запускаются впервые; до этого в `docs/FINAL_SUMMARY.md:72` сохраняется метка `DYNAMIC-ORACLE BLOCKED`.

DONE
