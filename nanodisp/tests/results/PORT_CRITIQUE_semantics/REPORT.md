# Критический аудит семантической корректности переноса ДИСПАК → NanoLang

Дата: 2026-11-29. Режим: только чтение. Изменения не вносились, код/диски/docs/simh/tmux не трогались.

Метки: **PROVED** — непосредственно наблюдается в файле/при запуске проверки;
**TESTED** — подтверждено запущенной проверкой с зафиксированным результатом;
**ASSUMED** — вывод, сделанный только из косвенных признаков.

Общий вердикт: заявленный «честный семантический перенос» в выборке является
гибридом трёх разных вещей: (а) линейного PC-интерпретатора листинга,
(б) табличного пересборщика слов из полей листинга и (в) C-моста с host-C
semantics. Ни один из этих путей не доказывает `исполнение .be на БЭСМ-6 ≡
исполнение NanoLang ≡ объектные слова`.

---

## 1. Исполняемая логика или интерпретатор/таблица?

### 1.1 PC-dispatch интерпретатор листинга, а не семантический перевод (PROVED)

`semantic/disp70/disp70.nano`:

* 1674 блока вида `while (and (== G_PC L_N) (< G_STEPS 1024))`, каждый блок =
  одна строка `disp70.lst`;
* `fn step_one()` в строке 19583 — большая if-цепочка по 375 `L_*`;
* `fn main()` в строке 26299: `set G_PC L_1431; while (guard < 20000) (step_one)`;
* генератор `semantic/disp70/gen_disp70.py:1785-1809` emitting-кода:
  `'while (and (== G_PC L_%d) (< G_STEPS 1024))'` для каждой записи листинга.

То же в `gens/gens.nano` (1374 блока, `step_one` :17280), `gens1` (1435),
`gens2` (832), `termas` (1114, `step_one` :16306), `bonbot` (1722), `e64` (1279),
`apunkt` (281). Это не превращение меток в функции с предикатами (SPEC §6.1-6.2),
а эмуляция трассы с искусственным бюджетом шагов. При исчерпании `G_STEPS`
или `guard` функция/`main` всё равно возвращает 0: проверки незавершённости нет.

### 1.2 Таблично-эмиттерный путь вместо исполняемой семантики (PROVED)

`semantic/bonbot/bonbot_words.nano` (437 строк) не имеет отношения к
`bonbot.nano`: это 4 таблицы по 1022 элемента (`G_LPREFIX`:29, `G_LFIELD`:118,
`G_RPREFIX`:207, `G_RFIELD`:296), `compose_word`:22, `word_at`:385,
`emit_word`:405. Таблицы получены `bonbot/wordgen.py` из `bonbot.lst`.
SPEC §9.1-9.2 запрещает `W_XXXX`/`emit_word`; здесь нет `W_XXXX`, но есть
`emit_word` и таблица полей, то есть запрет обойдён переименованием.

`semantic/termas/termas.nano:20796-20803` прямо разделяет:
«The interpreter above is the executable semantics. The object words ... are
emitted from the same listing fields by the pure arithmetic below»;
реальный эмиттер — отдельный `termas_word_logic.nano`, читающий
`fields/termas.fields.tsv`, который строит `termas_fields.py`.

### 1.3 Внешние вызовы — заглушки, а не семантика (PROVED)

`ext_*` сводятся к записи цели в `G_EXT_CALL` и `G_PC = -1`:

* `disp70.nano:4038-4042` `ext_BOEK1_AVDRUG`:
  `(array_set G_EXT_CALL 1 S_BOEK1_AVDRUG); set G_PC -1`;
* `e64.nano:3542-3546` `ext_DISP70_PEREV`; того же вида 83 функции в `disp70`,
  141 в `bonbot`, 50 в `e64`, 33 в `termas`.

Вызов любой внешней процедуры обрывает модельное исполнение; поведение
ДИСП70/БОЭК1/ТЕРМ при этом не моделируется.

### 1.4 «Переиспользование проверенного runtime» отсутствует (PROVED)

`docs/SEMANTIC_PORT_SPEC.md:11,19-28` объявляет `semantic/runtime/besm.nano`
исполняемой средой. В `disp70.nano:19-21` сказано, что функции runtime
«private», поэтому арифметика скопирована; реальных `import` нет
(`grep '^import ' disp70/disp70.nano` — пусто). `and48` Определён заново в
disp70, gens, gens1, gens2, termas, bonbot, e64, apunkt. Общего источника
истины нет: доказательство runtime не распространяется на копии.

### 1.5 CFG-перевод с дырами (PROVED)

`boek1/boek1.nano` — другой стиль (384 функции-блоки с tail-call), но:

* 129 точек `return (F_UNKNOWN)`; `F_UNKNOWN` (:904-909) = `cmd_stop 33`
  с комментарием «цель перехода не разобрана, переход BLOCKED»;
* 177 констант `let S_... = -1  # BLOCKED no-tab ...`;
* `dispatch_local:9350` падает на `B.dispatch addr`, а
  `boek1/besm_sem.nano:452-455` `dispatch(addr)` просто `return addr`;
* `kachka/kachka.nano:1404-1405` `fn dispatch(a: int) -> void {}` — пусто.

То есть динамический переход по адресу не реализован ни в одной из трёх форм.

---

## 2. Доказывают ли word-emitting пути обратимое соответствие `.be → NanoLang → слова`?

Нет. (PROVED, если не указано иное.)

* Интерпретатор слов не эмитирует. `semantic/e64/word_proof.json` для `termas`
  и `bonbot`: `"status": "BLOCKED", "reason": "no word-emitting data path in
  the semantic source"`. Позднее (20:25/20:32 против 19:52 у proof) были
  добавлены отдельные `termas_word_logic.nano` / `bonbot_words.nano`, которые
  и закрыли BLOCKED, не изменив интерпретатора.
* Источник слов — neutraльный fixture из `.lst`: `termas/termas_fields.py:1-20`
  читает только `.be/.lst/.be.tab/rvs.src`, `termas_word_logic.nano:half/one_word`
  складывает `prefix*2^15 + field`. Это пересборка уже ассемблированных полей
  листинга, а не вывод слов из выполнения NanoLang-программы.
* `bonbot/verify_wordproof.py` пересобирает слова из `word_fields.json`
  в Python; NanoLang-файл участвует только как `emitter_sha256`. Путь
  `.be → NanoLang → слова` не исполняется в доказательстве. (**ASSUMED**, что
  таблицы в `bonbot_words.nano` и `word_fields.json` согласованы: проверяется
  только SHA, а не тождество.)
* Gate/эталон читается как **input** при сборке зон:
  `boek1/bootzone_zones.py:65` `window = bytearray(gold)` из `G<zone>-L<n>`;
  `vyzovd/make_bootzone_zones.py:44,55` читает `tests/dks_work/2053` и
  `word = words[i] if i < nwords else gate_word(image, zone, i)`.
  Заголовки файлов называют gate «read-only comparison oracle», но в выходной
  образ он попадает напрямую. Утверждение «gate только для сравнения» верно
  лишь для `verify_wordproof.py`, не для системы в целом.
* Доля слов, реально выведенных из семантики, ничтожна:
  `semantic/e64/zones_manifest.json`: `semantic_words_written` = 1 (e64), 1
  (robot), 0 (termas), 2 (puskach), 0 (bonbot), 1 (nombob), 118 (prikaz) из
  1024 слов на зону; `words_changed_vs_cache = 0` для всех семи зон.
  Иными словами, все зоны побайтово равны кэшу/эталону, то есть разница с эталоном не исправлена.
* `docs/READABLE_SOURCES.md:113-121`]: 14215 вхождений `assumed-etalon-fill`
  в 126 файлах; в `readable/tupr/tupr_readable.nano:769-780` три ненулевых
  слова `0420000000000000` помечены ASSUMED. Эти артефакты отозваны
  (`PORT_STATUS.md:111-116`), но именно из них собраны промежуточные зоны 2653.

### C-мост: equivalence-доказательство устарело (TESTED)

`semantic/c_bridge/all/verify_manifest.tsv` и `tests/results/semantic-c-all/REPORT.md`
заявляют 138/138 PASS. Запуск собственного `verify_all.py` даёт:

```
RESULT: BLOCKED boek1:source_sha,e64:source_sha,gens1:source_sha,nombob:source_sha,
perekh:source_sha,prikaz:source_sha,puskach:source_sha,robot:source_sha,termas:source_sha,tupr:source_sha
```

10 модулей (включая 6 из выборки) имеют несовпадающий `source_sha` с текущими
`semantic/<mod>/<mod>.nano`: state-equivalence proving для них относится к
старой версии исходника. Кроме того: `semantic/c_bridge/RECIPE.md:10-14,121-122`
сообщает, что полный перенос «не выполнен» и класс B (119 модулей) BLOCKED,
тогда как REPORT/манифест заявляют PASS 138/138. Документы противоречат друг другу.

Equivalence проверяет только выборку ячеек (`bridge.py:41` SAMPLES: `G_MEM`
индексы 0..15, 1024, 8192, 32766, 32767; `G_REG` 0..47), не все 32768 слов.
Для `boek1/native_state.log` всего 18 строк, единственное ненулевое значение
`B.sm=32` — это `boek1_probe`, а не поведение 384 функций. Для
`gens/native_state.log`: `G_STEPS=1024`, `G_PC=40` — сравнение двух реализаций,
которые обе уперлись в искусственный лимит шагов.

---

## 3. Достаточны ли shadow-тесты?

Нет. (PROVED.)

* `disp70.nano:26307-26309`, `gens/gens.nano` (конец), `gens1`, `gens2`,
  `termas`, `bonbot`, `e64`, `apunkt`: `shadow main { assert true }` — прямой
  антипаттерн SPEC §6.7 (`assert true` не доказательство).
* `gens/gens.nano`: 209 shadow-блоков начинаются с `set G_STEPS 1023`.
  Первый `while` функции увеличивает счётчик до 1024, после чего остальные
  блоки не выполняются. Пример — `f_ShKVT2` (:6269, 7 инструкций) и его
  shadow (:6312-6319): проверяется только первая инструкция и
  `G_STEPS == 1024`, что зафиксировано setup-ом. Остальные 6 инструкций
  не покрыты вообще.
* `boek1.nano`: 384 `fn`, 4 `shadow` (:9352, :9354, :9368, :9373).
  `boek1_probe` (:9364-9369) проверяет одно значение, `B.sm == 32`
  после `cmd_sda 5`. `main` (`boek1.nano:9370-9372`) только вызывает probe.
* `tupr.nano:2063-2070`: `main` вызывает `f_TUPR_1` → `branch 0` при
  `follow = false`, то есть исполняет одну инструкцию, затем
  `assert ext_count 0`; shadow main — `assert true`. Остальные 10 `f_*`
  не исполняются.
* `kachka.nano:1488-1493`: `main` не вызывает ни одной функции модуля,
  проверяет только `ext_count == 0`; `dispatch` пуст.
* Слабые_sentinel-проверки: 19 в `disp70` и 38 в `bonbot` вида
  `assert (!= G_PC -2)`, то есть «не специальное значение», а не точное
  состояние. Аналогично e64/apunkt: `let ok = 0; if G_PC==X set ok 1;
  assert ok==1` — несколько допустимых значений PC вместо одного.
* `bonbot.bonbot_words.nano`: `shadow emit_word`, `shadow emit_zone`,
  `shadow main` — все `assert true` (:403, :418, :432, :437); `shadow word_at`
  (:389) проверяет 7 выборочных индексов из 1022.
* SPEC §8.5 требует независимой проверки ALU на 24 векторах через
  `tests/results/semantic-runtime/check_alu_reference.py` и отчёт
  `tests/results/semantic-runtime/REPORT.md`. Оба пути отсутствуют
  (проверено `find`). В `besm.nano:479-492` shadow `alu_add` содержит 4
  жёстко вшитых ожидаемых значения, источник которых в репозитории не
  зафиксирован.

---

## 4. Что делает перенос НЕсемантическим

* **Approximate arithmetic.** Прямого запрещённого паттерна `if mask==777
  return a%1000` в выборке не найдено (PROVED по grep). Но семантическая
  аппроксимация присутствует в другой форме: внешние вызовы заменены
  «log-and-halt» (`ext_*`), динамические переходы — `-1`/`F_UNKNOWN`/пустым
  `dispatch`, данные внешних устройств — нулями по умолчанию
  (`besm_sem.nano:197-205` `mem_get` возвращает 0 для неизвестного адреса).
* **assumed-etalon-fill.** `READABLE_SOURCES.md:113-121`, 14215 меток;
  ненулевые примеры в `readable/tupr`: три слова `0420000000000000`.
  `PORT_STATUS.md:64-66` прямо называет это «механической байтовой
  идентичностью, не семантическим переводом».
* **ASSUMED-Until-117A-Boot.** 38 меток в `bonbot.nano` (например :7744,
  :8035, :8865, :9619) с `assert (!= G_PC -2)` вместо проверки цели.
  `config117a.tab` STATUS UNVERIFIED/BLOCKED, 32 ячейки `71740..71777`
  нулевые (`PORT_STATUS.md:49-52`) — загрузочный гейт не пройден.
* **Отсутствие runtime/dynamic oracle.** `tests/results/semantic-disp70-trace/boot117/REPORT.md:3-9,66-81,117-122`:
  `dispak -t` не воспроизводит загрузку ДИСП70-117/A; маркеры
  `ОС ДИСПАК 117 ВЕРСИЯ` и `РЕГ '237'` по `03750` не найдены, там
  `03750 = wtc 474`. SPEC §8.6 объявляет oracle отложенным. Ни одного
  сравнения ACC/PC/регистров с трассой нет.
* **Подмена C host behavior.** `semantic/c_bridge/all/nl_all_shim.c`:
  состояние — статический host-массив `nl_state[13][32768]`,
  `nl_state_get` возвращает 0 вне диапазона, `nl_str_byte` — байт UTF-8
  host-строки. Перевод `bridge.py:101-156` заменяет array-возвращающие ALU
  на `int` + три скалярных слота `__BR0..__BR2`; `zeros/mem_zeros` просто
  `return 0`. Это модель хоста, а не БЭСМ-6, и equivalence проверяется
  выборочно и на устаревших исходниках (см. §2).
* **Расхождение модулей с эталоном.** `PORT_STATUS.md:62-64`: `boek1`
  1412/1414 и `gens1` 819/821 FAIL, по два слова `ДИСП70/НПЗ` без адреса.

---

## 5. Сводка недостатков

| # | Недостаток | Метка | Ссылка |
|---|---|---|---|
| 1 | PC-dispatch интерпретатор листинга вместо семантического перевода; выход по `G_STEPS`/`guard` не контролируется | PROVED | `disp70.nano:6000+,19583,26299`; `gen_disp70.py:1785-1809` |
| 2 | 8 из 11 модулей выборки содержат 281-1722 блока `while (== G_PC …)`; `gens` shadow исполняют только первую инструкцию (`G_STEPS 1023`) | PROVED | `gens.nano:6269,6312`; 209 вхождений |
| 3 | `shadow main { assert true }` в 8 модулях выборки | PROVED | `disp70.nano:26307`, `gens/gens1/gens2/termas/bonbot/e64/apunkt` (конец файла) |
| 4 | `boek1`: 384 функции, 4 shadow; 129 `F_UNKNOWN` → `cmd_stop 33`; 177 символов = -1; dynamic `dispatch` возвращает адрес | PROVED | `boek1.nano:904,9350,9352-9373`; `besm_sem.nano:452-455` |
| 5 | `kachka`: `dispatch` пуст, `main` не вызывает код модуля; `tupr`: `main` исполняет одну инструкцию | PROVED | `kachka.nano:1404,1488`; `tupr.nano:2063` |
| 6 | Внешние вызовы — «log-and-halt»; 83/141/50 заглушек в disp70/bonbot/e64 | PROVED | `disp70.nano:4038`, `e64.nano:3542` |
| 7 | Word-emitting путь отделён от исполняемой семантики; `bonbot_words.nano` — 4 таблицы × 1022 + `emit_word` с `assert true`; gate читается как input при сборке зон | PROVED | `termas.nano:20796`; `bonbot_words.nano:29,405,437`; `bootzone_zones.py:65`; `make_bootzone_zones.py:55` |
| 8 | `semantic_words_written` = 0-118 из 1024, все зоны побайтово равны кэшу; «PASS по словам» не означает полной компиляции | PROVED | `e64/zones_manifest.json`; `bootzone-residents/REPORT.md:170-181` |
| 9 | C-bridge `equivalence` устарел: 10 модулей с несовпадающим source_sha; проверка только по 20 ячейкам `G_MEM`; RECIPE объявляет класс B BLOCKED | TESTED | `verify_all.py` → `RESULT: BLOCKED …`; `bridge.py:41,327-395`; `RECIPE.md:10-14,121-122` |
| 10 | Нет динамического oracle; заявленный ALU-reference-скрипт и отчёт отсутствуют; config117a BLOCKED | PROVED | `semantic-disp70-trace/boot117/REPORT.md:3-9`; `SEMANTIC_PORT_SPEC.md:139-157`; `PORT_STATUS.md:49-52` |

Дополнительно (ASSUMED): согласованность `bonbot_words.nano` и
`word_fields.json` проверяется только через SHA, поэтому тождество двух
таблиц формально не доказано; последствия заглушек `ext_*` для поведения
реальной ОС не проверены ни одним прогоном.

---

## 6. Границы проверки

Проверено чтением и локальными вызовами (без записи): подсчёты по `.nano`/
генераторам/отчётам, SHA256 исходников, запуск `verify_all.py` (read-only),
отсутствие `check_alu_reference.py` и `tests/results/semantic-runtime/`.
Не проверено: исполнение `nanoc_c`/shadow (по условию задачи), загрузка ОС,
трассы `dispak -t`, работа дисков 2053/2653. Выводы о runtime-поведении
поэтому носят характер ASSUMED и в отчёте как таковые помечены.

DONE
