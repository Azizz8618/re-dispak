# PORT_METHODOLOGY. Фактически применённая методология переноса ДИСПАК на NanoLang

Реконструкция по материальным следам проекта, а не по заявленным намерениям.
Задача документа: показать, что реально делалось, какие правила выработались и где
методология расходится с результатом. Все утверждения снабжены путём, файлом или
командой. Пути без префикса относительны к `/home/azizz/Yandex.Disk/re-dispak`.
Метки достоверности заимствованы из `nanodisp/docs/PORT_PLAN.md:3-5`: PROVED есть
путь, строка или команда; TESTED проверено A/B-прогоном; ASSUMED правдоподобно, но
не проверено; BLOCKED проверка не выполнена или результат отрицательный.
Метки в скобках в конце пунктов относятся к конкретному утверждению, а не ко всему
документу. Даты выводятся из `docs/corrections.md` и mtime файлов
`nanodisp/docs/*.md` (2026-11-28...2026-11-29).

## 1. Хронология подходов

| Этап | Что реально делалось | Почему так квалифицировалось тогда | Что изменилось после |
|---|---|---|---|
| W0, 28.11, word-emitter | `nanodisp/tools/gen_nano_emitter.py:1-12` прямо называет выход «mechanical port of the object code, stage 0». Из `.lst` бралось поле `КОМАНДА`, внешние символы разрешались через `rvs.src наз`, NanoLang-программа записывала 6 байт/слово big-endian. `kachka` 68/68 и `vektor` 232/232 (`nanodisp/docs/METHODOLOGY.md:137-144`, `nanodisp/docs/PORT_STATUS.md:53-59`). | Байтовая идентичность считалась главным критерием (`nanodisp/docs/METHODOLOGY.md:23-25`). | Квалификация отозвана: `docs/corrections.md:229-238`. |
| Reader, 29.11 02:30-03:00 | `nanodisp/docs/READABLE_SOURCES.md:23-51` вводит блоки `PROVENANCE / TEXT TABLE / NUMERIC TABLE / VARIABLE STATE / GOST ENCODER / WORD EMISSION`; `nanodisp/readable/term/term_readable.nano:2,23,129,1166,1187,1351` содержит их в этом порядке. Сделан proof editability: правка одной записи таблицы меняет ровно одно слово (`nanodisp/docs/READABLE_SOURCES.md:137-152`). 20 модулей (`nanodisp/docs/PORT_STATUS.md:25-31`). | Требование пользователя: «человеко читаемые и редактируемые тексты» (`docs/corrections.md:190-209`). | Тот же отзыв: таблицы `W_XXXX` остаются таблицами объектных слов, «readable» не стало переводом (`docs/corrections.md:229-238`). |
| Отзыв квалификации, 29.11 04:30 | Пользователь явно снял статус «перенос на NanoLang» с `emit_word(W_XXXX)` и читаемых таблиц (`docs/corrections.md:229-238`). | Причина зафиксирована: «таблица слов не является программой и не может обслуживаться». | Стал критерий: исполняемая логика, `COMMENT-SOURCE`, shadow/trace, absence of W-tables. |
| Честный семантический перенос, 29.11 06:49+ | `nanodisp/docs/SEMANTIC_PORT_SPEC.md:5-9,88-121`: метка становится функцией, `ПЕ/ПО` становятся `if` с учётом RAU, `ВНЕШ` именованной константой с источником, текст строками с ГОСТ-кодировщиком. Покрытие 138/138 в `nanodisp/docs/SEMANTIC_COVERAGE.md:3`. Проверка ведущего: 0 исполняемых строк с `W_XXXX`/`emit_word`, 0 строк >80 (`nanodisp/docs/FINAL_SUMMARY.md:11-17`). | Попытка уйти от mechanical words. | Перевод реально существует как код, но не попадает на загрузочный диск напрямую: `nanodisp/docs/SEMANTIC_TO_DISK_PLAN.md:10-21`. |
| C-мост, 29.11 | `nanodisp/semantic/c_bridge/RECIPE.md:1-9` пилот на `tupr`: `nanoc_c --target c --keep-c`, gcc, 75 shadow, 181 скалярная ячейка. Полный прогон: `nanodisp/tests/results/semantic-c-all/REPORT.md:150-179`, `nanodisp/semantic/c_bridge/all/verify_manifest.tsv` (138 строк, 0 BLOCKED, state SHAnative == state SHAderived). | Обход отсутствия array ABI в C-профиле (`nanodisp/docs/PORT_STATUS.md:144-146`). | Доказывает только эквивалентность host C и нативного NanoLang. C в БЭСМ-6 не превращается (`nanodisp/docs/FINAL_SUMMARY.md:18-21`). |
| Гибрид, 29.11 15:05 | Решение пользователя: 2653 собирается из байтово идентичных эталонных зон, семантические NanoLang/C-тексты лежат на 2654 (`nanodisp/docs/FINAL_SUMMARY.md:3-8`). | C→БЭСМ даёт PERSO-библиотеку, 0/149 слов, `*to <зона>` игнорируется (`nanodisp/docs/PORT_STATUS.md:157-164`). | Приёмка гибрида, а не полного C-порта. Ограничение явно перечислено в `nanodisp/docs/FINAL_SUMMARY.md:31-36`. |
| Boot-доработки после сводки | группы `bootzone-*` исправляли семантический код, а не подставляли эталон (`nanodisp/tests/results/bootzone-residents/REPORT.md:1-11`). `bootzone-integration` собрал 2653 с исправленными window-патчами, simh `--final` exit 0, SHA образа тот же `bcb4d361...` (`nanodisp/tests/results/bootzone-integration/REPORT.md:66-92`). | Попытка вернуть boot-зоны в семантический контур без etalon-fill. | Итоговый байт образа не изменился, потому что исправленные слова совпали с gate image; это не новый перенос на диске. |

Критика хронологии: три разные по смыслу вещи назывались «переносом» последовательно
(эмиссия слов, читаемая таблица слов, семантическая программа). Отзыв квалификации
не привёл к удалению старых артефактов: `nanodisp/build/*.from_nano.bin` остаются в гейтах и
отчётах как доказательство (`nanodisp/docs/PORT_STATUS.md:53-59`). Документы не
синхронизированы: `nanodisp/semantic/c_bridge/RECIPE.md:7-9` всё ещё утверждает
«полный перенос 138 модулей не выполнен», а `nanodisp/tests/results/semantic-c-all/REPORT.md:150`
даёт 138/138 PASS. `nanodisp/docs/PORT_STATUS.md:151-168` заканчивается «PASS не
заявляется», а `nanodisp/docs/FINAL_SUMMARY.md:3-8` фиксирует принятый гибрид.
Читать их надо по дате и по характеру утверждения, а не как единый акт приёмки.

## 2. Фактический пайплайн по этапам

### 2.1 Заморозка входов и источники

1. SHA256 `.be`, `.lst`, `.be.tab`, `rvs.src`, `modloc.txt` и эталонной зоны
   `G*-L*` фиксировались до начала работы (`nanodisp/docs/PORT_PLAN.md:103`,
   чек-лист `:175-182`). Заголовок читаемого исходника повторяет SHA и путь
   (`nanodisp/docs/READABLE_SOURCES.md:10-21`).
2. Копии текстов собраны в `nanodisp/texts/`: 435 файлов (155 `.be`, 141 `.lst`,
   139 `.be.tab`), `MANIFEST.tsv`, перепроверены все SHA, 0 расхождений
   (`nanodisp/docs/PORT_STATUS.md:9-16`, `nanodisp/texts/MANIFEST.tsv`).
3. Источник текстов ОС только `re-dispak`, это зафиксировано пользовательской
   коррекцией `docs/corrections.md:17-31` и `nanodisp/docs/METHODOLOGY.md:31-46`.
4. Эталон -117/A прямо в проекте не опознаён: практический эталон - кэши `G*-L*`,
   для которых проверено `G0500-L1 == S0500-L1` и `G0625-L2 == S0625-L2`
   (`nanodisp/docs/PORT_PLAN.md:9-14`, `nanodisp/docs/SUBAGENT_FINDINGS.md:20-22`).
   Отождествление помечено ASSUMED. Команда проверки: `verify.pl`, `besmtool dump`,
   `cmp -b` (`nanodisp/docs/SUBAGENT_FINDINGS.md:9-12`).

Критика: заморозка SHA не предохраняет от подмены эталона. `nanodisp/tests/results/disk2653-hybrid/REPORT.md:77-104`
показывает, что `/usr/local/share/besm6/2053` и gate image `simh/BESM6/MD/2053`
имеют разные SHA, и первый собранный диск из-за этого не грузился
(`nanodisp/tests/results/simh-2653/REPORT.md:43-51`, `.localdocs/nanodisp-port-checkpoint.md:649-654`).
SHA эталона заморожен был, выбор самого файла - нет.

### 2.2 Разбор `.be`, `.lst`, `.be.tab`, `rvs.src`

1. Ридер листинга использует фиксированные колонки:
   `ПЕРЕМ 10:25, АДРЕС 25:31, КОМАНДА 31:42, А ИСП 42:48, N ГЕН 48:54,
   N ИСХ 54:60, МЕТКА 60:67, ОПЕРАЦИЯ 67:76, ОПЕРАНД 76:` -
   `nanodisp/tools/gen_semantic_emitter.py:28-36`, правила полей в `AGENTS.md` §9.
2. `rvs.src` даёт базу целого модуля через `наз` и номер зоны через `зонгп`;
   пример `БОЭК1` = `015000` из `rvs.src:16` и слово 3 `kachka` -
   `nanodisp/docs/METHODOLOGY.md:36-38`, `nanodisp/docs/PORT_PLAN.md:129-132`.
3. `*.be.tab` даёт адрес конкретного символа и владельца, `entry <module>`;
   пример `disp70.be.tab:03750 0 БМВ entry ДИСП70` -
   `nanodisp/docs/PORT_PLAN.md:132`. Owner-qualified таблица -
   `nanodisp/contract/symbols117a.tab`, `nanodisp/docs/PORT_PLAN.md:417-419`.
4. `ВНЕШ` из `.be` не удалялось и не добавлялось: запрет `AGENTS.md` §0,
   подтверждён в `nanodisp/docs/PORT_PLAN.md:103` и `:176-178`.
5. Код и данные различались по `N ИСХ`/метке; реальные комментарии из 45
   автокодных модулей перенесены с тегом (`nanodisp/texts/COMMENTED_MODULES.tsv`,
   `docs/corrections.md:219-227`).

### 2.3 W0 и N2: механическая эмиссия слов

1. `nanodisp/tools/gen_nano_emitter.py:14-63` читает `DATA_WORD`/`HALF_WORD` и
   `наз` из `rvs.src`, генерирует `.nano` с массивами `idxs`/`vals`; `:1-12`
   называет это stage 0.
2. N2 в `nanodisp/tools/gen_semantic_emitter.py:1-22` добавил разбор кодовых
   полуслов (`11 24 77755` из `e60d.lst`), continuation `00 22`, дефисную форму
   `NN±MMM F`, `+NNNNN` против `+ NNNN`, `КОНД`/`ПРЕ`, транслит `Х->KH`,
   owner-псевдонимы `(alias,canonical)`, перенос разряда из полной суммы `ПЕРЕМ`.
   Сводка и итоговый SHA `dac4867b...` - `nanodisp/docs/PORT_STATUS.md:67-74`.
3. N2 переиспользует `emit_nano()` и `besm_words.py`, то есть по-прежнему
   эмитирует готовые объектные слова (`nanodisp/tools/gen_semantic_emitter.py:3-6,12-17`).
   Это расширение парсера, а не перевод программ. Критика: документ
   `nanodisp/docs/PORT_STATUS.md:67-74` называет это «интегрировал проверенные
   правила», не упоминая, что критерий «не W-таблиц» N2 не соблюдает.
4. Побайтовый гейт: команды в `nanodisp/docs/PORT_PLAN.md:154-167`; сравнение
   ровно `ДЛИНА ПРОГ` слов (`besmtool dump`, 6 байт/слово big-endian), иначе
   ложный FAIL на `G0625-L2` (2048 слов против 68 у КАЧКИ).

### 2.4 Shadow-тесты NanoLang и тестовые гейты

1. `nanoc_c file.nano -o out` исполняет shadow до публикации бинарника;
   требование shadow на каждую функцию - `nanodisp/docs/SEMANTIC_PORT_SPEC.md:114-120`,
   `nanodisp/docs/METHODOLOGY.md:102`. Для C-моста shadow сохранены и входят в
   сгенерированный C (`nanodisp/tests/results/semantic-c-all/REPORT.md:175-178`).
2. Бинарный вывод только через FFI `nl_stdio_fputc(...,"wb")`, потому что
   `std_fs.write()` меряет длину через `strlen` и обрезает на NUL
   (`nanodisp/docs/C_TEXTS_DISK.md:127-143`, `nanodisp/docs/PORT_PLAN.md:52-54`).
3. dispak как основной итерационный гейт: tiers `translate/batch/byte`,
   `python3 nanodisp/tests/run_dispak_tests.py`, маркеры `ОШИБОК=0000`,
   `failures=0` (`nanodisp/docs/TEST_RESULTS.md:7-17`, `nanodisp/docs/PORT_PLAN.md:169-173`).
4. Individual decks: 352/352 PASS через `runner_final --decks-only --run-id
   FINAL-DECKS-20261129`, exit 0; общий прогон `runner_final --run --run-id
   FINAL-ALL-20261129`: PASS=347 FAIL=0 SKIP=5, exit 1 из-за политики SKIP
   (`nanodisp/docs/FINAL_SUMMARY.md:50-54`, логи в `nanodisp/tests/results/FINAL-ALL-20261129/`
   и `FINAL-DECKS-20261129/`).
5. simh только в конце и только с `--final`: коррекция
   `docs/corrections.md:33-45`, `nanodisp/docs/METHODOLOGY.md:12-25`. Маркеры
   приёмки: `All BESM-6 tests passed.`, `PASS=9 FAIL=0 NOTES=0`,
   `DKS GATE PASS`, boot `CM1П:...ДATA:` (`nanodisp/docs/FINAL_SUMMARY.md:38-49`,
   `nanodisp/tests/results/disk2653-bootfix/bootexclude/REPORT.md:51-65`).
   R1 (РПГ/ГП) и R2 (dudka) DEFERRED по указанию пользователя
   (`docs/corrections.md:72-88`, `nanodisp/docs/PORT_PLAN.md:172`).

Критика: `assert` и shadow проверяют точные значения, но не проверяют, что логика
не подогнана под эталон. Пример слабого shadow: `encode_text_word` имеет
тривиальный shadow из-за ограничений интерпретатора, а доказательство идёт через
байтовый гейт (`nanodisp/docs/READABLE_SOURCES.md:98-103`). `--target c` shadow
вообще не исполняет (`nanodisp/docs/C_TEXTS_DISK.md:138-143`).

### 2.5 Запись C-текстов на диски 2360-2363

1. C-тексты W1 получены из word-emitter'ов:
   `python3 build/c_texts/sources/make_c_variant.py` заменяет массивы на скалярную
   `word_at(i)`, затем `nanoc_c --target c --keep-c`; запись идёт через
   `besmtool arfa-format/arfa-create/write/dump`, проверка `head -c <size>`,
   `cmp`, `sha256sum` (`nanodisp/docs/C_TEXTS_DISK.md:30-104,110-126`).
2. Оркестрация на NanoLang: `nanodisp/tests/w1_cdisk_scenario.nano`,
   `w2w3_cdisk_scenario.nano`, `readable_cdisk_scenario.nano`,
   `new_waves_cdisk_scenario.nano`. Каждая функция имеет shadow, команды идут
   через `std::process.run`, логи через `std::fs.append`
   (`nanodisp/docs/C_TEXTS_DISK.md:61-87,185-207,240-261,280-300`).
3. Итог по томам: 2360 - 5 записей, 2361 - 23, 2362 - 14, 2363 - 27;
   readback SHA и `cmp` 100% (`nanodisp/docs/C_TEXTS_DISK.md:18-53,185-238,240-278,280-330`,
   `nanodisp/docs/FINAL_SUMMARY.md:29`).
4. Формат зоны `zone_t` = 8256 байт, смещение logical zone N = raw N+4
   (`nanodisp/docs/C_TEXTS_DISK.md:11-16`,
   `nanodisp/tests/results/disk2653-bootfix/sysdata/REPORT.md:16-21`).

Критика: это текст на диске, а не исполняемый модуль. C-текст не компилируется в
машинные слова этой задачей, прямо сказано в `nanodisp/docs/C_TEXTS_DISK.md:160-163`.
Имена АРФА ограничены шестью символами ГОСТ, `puskach` сокращён до `PUSKAC`
(`nanodisp/docs/C_TEXTS_DISK.md:289-290`), то есть каталог - не канонический реестр
имён модулей.

### 2.6 Семантические тексты на 2654

1. `nanodisp/semantic/<mod>/<mod>.nano` для 138/138 модулей,
   `nanodisp/docs/SEMANTIC_COVERAGE.md:3`; признаки: реальные функции по меткам
   `.be`, состояния машины, `if`/`while`, 0 `W_XXXX`/`emit_word`, 0 строк >80
   (`nanodisp/docs/FINAL_SUMMARY.md:11-17`).
2. C-дериваты: `nanodisp/tests/results/semantic-c-all/REPORT.md:153-179`,
   преобразования `char_at`, массивов и строковых функций в extern со скалярными
   слотами; `nanodisp/semantic/c_bridge/all/verify_manifest.tsv`: 138 записей,
   `target_c/gcc/run/equivalence = 0`, native и derived state SHA совпадают.
3. Образ `nanodisp/build/semantic_disk/2654`, АРФА `SEMSRC`, 138 NanoLang + 138 C
   = 276 текстов, 69 областей, 276/276 readback SHA+cmp PASS, 150.1 MB,
   `RESULT: PASS` (`nanodisp/tests/results/semantic-sources-disk/REPORT.md:1-9`,
   `nanodisp/docs/FINAL_SUMMARY.md:28`).

Критика: 2654 - авторские исходники, а не загрузочный образ. Наличие на диске
не доказывает, что текст скомпилирован в тот же модуль; гейт здесь - SHA и `cmp`
файла, прочитанного с диска, а не исполнение на БЭСМ-6.

### 2.7 Загрузочный диск 2653

1. Первая сборка: scratch-копия 2053, 84 зоны по `зонгп` из `rvs.src`, запись
   `besmtool write` с readback 84/84, 996 зон сравнены, `verify.pl` exit 0
   (`nanodisp/tests/results/disk2653-hybrid/REPORT.md:30-75`).
2. Первый simh-прогон дал BLOCKED: `besm6_test` PASS, `os_dks_local`
   `PASS=0 FAIL=9`, boot-маркера нет (`nanodisp/tests/results/simh-2653/REPORT.md:1-60`).
   Причина: база gate image отличалась от `/usr/local/share/besm6/2053`
   (`.localdocs/nanodisp-port-checkpoint.md:649-654`).
3. Попытка sysdata-preserving patch: писались только шесть байт 48-битного слова
   в 8-байтовый слот, 64-байт sysdata и 2-байт trailer сохранялись; результат
   BLOCKED (`PASS=0 FAIL=9`) из-за boot-зон `0407`, `0476`, `0552`
   (`nanodisp/tests/results/disk2653-bootfix/sysdata/REPORT.md:1-84`).
4. bootexclude: из gate image подставлены только не-boot зоны, 14836 слов в
   исключённых зонах остались из gate image, 6 изменённых зон, `sysdata diff = 0`,
   simh `--final` exit 0, SHA `bcb4d361...`
   (`nanodisp/tests/results/disk2653-bootfix/bootexclude/REPORT.md:6-88`).
5. bootzone-группы после этого исправили семантический код без etalon-fill
   (`nanodisp/tests/results/bootzone-residents/REPORT.md:23-37`,
   `nanodisp/tests/results/bootzone-exchange/REPORT.md:20-24`), собрали
   `build_final_semantic.py`, получили тот же SHA образа и simh exit 0
   (`nanodisp/tests/results/bootzone-integration/REPORT.md:14-17,66-92`).

Критика: boot PASS не означает, что на диске лежит NanoLang-перенос. Прямо
зафиксировано: «six zones carry NanoLang words; all other zones, including every
boot-critical zone, are gate-image bytes»
(`nanodisp/tests/results/disk2653-bootfix/bootexclude/REPORT.md:80-88`).
Совпадение исправленных семантических слов с gate image
(`nanodisp/tests/results/bootzone-integration/REPORT.md:27-54`) - это совпадение
значений, а не свидетельство, что диск собран из семантического кода.

## 3. Ключевые правила, выработавшиеся на практике

1. **Три источника адресов не заменяют друг друга.** Порядок: `ВНЕШ/ВХОД` в
   `.be`; `ПЕРЕМ` (`+`/`-`) и `А ИСП` с кросс-ссылкой в `.lst`; `entry <module>`
   в `*.be.tab`. `rvs.src наз` даёт базу целого модуля, а не адрес символа
   (`nanodisp/docs/PORT_PLAN.md:105`, `nanodisp/docs/METHODOLOGY.md:33-38`).
   Плоский map `ИМЯ -> адрес` ломается: `НОМБОБ=10000` против `73543`,
   `КАНАЛ=20000/03076/20244` (`nanodisp/docs/PORT_PLAN.md:392`).
   Внутренняя непоследовательность: `nanodisp/docs/PORT_PLAN.md:414-416` позже
   пишет «четыре источника вместо трёх». Правило «три» - рабочее, но в документе
   есть альтернативная формулировка, что затрудняет аудит.
2. **Owner-qualified `ВНЕШ`.** Ключ - `(владелец, символ)`, владелец берётся из
   префикса `ВНЕШ` (`nanodisp/docs/PORT_PLAN.md:392,417-419`,
   `nanodisp/contract/symbols117a.tab`). Псевдоним `ВХД` был переопределён владельцами
   ХЛАМ и КАНАЛ; выбор канонического `БОЭВХД` изменил слово
   `6770000066421556` на `6770000066467765`
   (`nanodisp/tests/results/bootzone-exchange/REPORT.md:20-24`).
   `ДИСП70/НПЗ` не имеет адреса ни в `disp70.be.tab`, ни в `e64.be.tab`, четыре
   слова в `boek1`/`gens1` остаются BLOCKED (`nanodisp/docs/SEMANTIC_TO_DISK_PLAN.md:46-48`).
3. **Режимы R и A.** В режиме R (`УПОТР <module>(Мn)`) поле команды - индекс,
   `full = base + index`, `А ИСП` заполнено. В режиме A поле - полный адрес,
   `А ИСП` пусто. Значение в кросс-ссылке всегда полное
   (`analysis/DISPAK-LISTING-PAIRS.md:19-35`, `nanodisp/docs/PORT_PLAN.md:105`).
   Ошибка режима даёт правильный символ и неверное слово.
4. **`COMMENT-SOURCE <mod>.be:N`.** Обязательный формат комментария, `N` - номер
   строки именно в `.be` (для адресов в `.be.tab`), автоматический комментарий
   без источника запрещён (`nanodisp/docs/SEMANTIC_PORT_SPEC.md:122-135`).
   В реальных файлах: `nanodisp/semantic/nombob/nombob.nano:70`,
   `nanodisp/semantic/disp70/disp70.nano:4011,4852`. Если авторского комментария нет,
   ставится `GENERATED/FROM-LST` (`nanodisp/docs/PORT_STATUS.md:20-23`).
5. **Блоки `TEXT TABLE`, `NUMERIC TABLE`, `VARIABLE STATE`.** Порядок блоков и
   запрет смешивать строки и числа - часть контракта
   (`nanodisp/docs/READABLE_SOURCES.md:23-51`, `docs/corrections.md:211-217`).
   Проверка редактируемости: одна правка - одно слово
   (`nanodisp/docs/READABLE_SOURCES.md:137-152`). Для 20 модулей блоки перенесены
   (`nanodisp/docs/PORT_STATUS.md:25-31`).
6. **Строки <= 80.** Для всех 155 `.be`-текстов в `nanodisp/texts/be80/` проверено
   `strip-comments` == канонический исходник, 11 документационных модулей помечены
   N/A, не PASS (`nanodisp/docs/PORT_STATUS.md:13-16`). Сценарий проверки -
   `nanodisp/tests/texts_80_scenario.nano`; отчёт `nanodisp/tests/results/texts-80/ALL.md`,
   на который ссылается PORT_STATUS, в дереве отсутствует: ещё одна ссылка без
   файла, то есть это утверждение не воспроизводится из репозитория.
   У семантических исходников проверка даёт 0 строк >80
   (`nanodisp/docs/FINAL_SUMMARY.md:13`, `nanodisp/semantic/disp70/disp70.nano`: 0).
7. **Запрет W-таблиц и etalon-fill как «перевода».** Прямой список антипаттернов:
   массивы `W_XXXX`, `emit_word(W_...)`, подстановка `.etalon.bin`/`.lst`,
   приближённая арифметика, авто-комментарии, hidden bitwise
   (`nanodisp/docs/SEMANTIC_PORT_SPEC.md:159-178`). Отзыв квалификации -
   `docs/corrections.md:229-238`. Оговорка сделана и в сводке: механическая
   байтовая идентичность не выдаётся за семантический PASS там, где слова
   получены etalon-fill (`nanodisp/docs/FINAL_SUMMARY.md:69-70`).
   На практике ASSUMED-слова оставались: пилот `term` - 9 `assumed-etalon-fill`
   из 338 (`nanodisp/docs/READABLE_SOURCES.md:105-121`); `boek1`/`gens1` -
   4 слова `НПЗ` (`nanodisp/docs/FINAL_SUMMARY.md:61-62`).
8. **Сохранение sysdata зоны.** Raw zone stride 8256 = 64 байт sysdata +
   1024 x 8-байтовых слотов; логическая зона N - raw N+4; писались только
   шесть байт слова, trailer и sysdata оставались gate image
   (`nanodisp/tests/results/disk2653-bootfix/sysdata/REPORT.md:16-21`,
   `nanodisp/tests/results/bootzone-integration/REPORT.md:8-12`).
   Контроль: `sysdata_differences=0`, `trailer_differences=0`
   (`nanodisp/tests/results/bootzone-integration/REPORT.md:14-17`).
   Откат при нарушении: `besmtool write` пересчитал sysdata в 106 зонах и дал
   boot-FAIL (`.localdocs/nanodisp-port-checkpoint.md:700-706`).
9. **Исключение boot-критичных зон.** Список исключённых зон и minimum set из
   `rukava.be:2623-2625`, `:2713-2714` плюс все зоны из `physobm` удачного boot
   (`nanodisp/tests/results/disk2653-bootfix/bootexclude/REPORT.md:18-26`).
   14836 слов пропущено, `skipped_words_in_excluded_zones`, контроль
   `excluded_zones_with_raw_changes=[]` (там же, `:39-48`).
   Правило - честное ограничение, а не доказательство переноса
   (`nanodisp/docs/FINAL_SUMMARY.md:31-36`).

## 4. Как разбирались FAIL-кластеры

1. Протокол: **один FAIL = один субагент = один кластер**, ведущий только
   синтезирует (`nanodisp/docs/PORT_PLAN.md:190`, `docs/corrections.md:47-56`).
   Причина протокола - смешивание окружения, эталонов и собственных выводов в
   одной сводке (`nanodisp/docs/TEST_RESULTS.md:1-5`).
2. Реальные кластеры и их наименование в отчёте: GP, RPG, DKS, мутация диска,
   dudka (два независимых FAIL по разным причинам), `os_dks_local` L3/L6
   (`nanodisp/docs/TEST_RESULTS.md:31-97`). Каждый кластер имел свой proof:
   A/B-прогон `img-md06 -> img-2052` (`:34-40`), `--spin 5000000` (`:47-50`),
   `preexec_fn` с `setsid/TIOCSCTTY` (`:80-84`).
3. Метки: PROVED - путь/строка/exit, TESTED - A/B, ASSUMED - не проверено,
   BLOCKED - нет данных или отрицательный результат
   (`nanodisp/docs/PORT_PLAN.md:3-5`, `nanodisp/docs/TEST_RESULTS.md:34-96`).
   В приёмку ASSUMED не попадает: «ASSUMED в отчёт приёмки не попадает»
   (`nanodisp/docs/PORT_PLAN.md:188`), BLOCKED перечислены в
   `nanodisp/docs/FINAL_SUMMARY.md:56-67`.
4. Unified diff как форма исправления: исправление семантического источника
   фиксировалось диффом, например `prikaz.nano` 443 строки unified diff,
   полные диффы в `nanodisp/semantic/e64/verify_logs/diff_{nombob,puskach,robot}.txt`
   (`nanodisp/tests/results/bootzone-residents/REPORT.md:33-37`); пример диффа
   с добавлением `ext_DISP70_PEREV()` - там же `:39-54`.
5. Trace/listing oracle. Трассировочный oracle `dispak -t` описан как критерий,
   но не запущен: первая группа по условию задачи не трогала симулятор
   (`nanodisp/docs/SEMANTIC_PORT_SPEC.md:150-157`). Попытка boot-оракула через
   `boot_dispak.b6` дала `ОТСУТСТВУЕТ БМВ` и `03750 = wtc 474` вместо `РЕГ '237'`,
   то есть образ грузит МОНИТОР-80, а не ДИСП70-117/A
   (`nanodisp/docs/PORT_STATUS.md:127-130`); после коррекции
   `docs/corrections.md:240-253` oracle признан нерелевантным для пакетного
   dispak. Рабочим oracle остались `.lst`/`.be` и посесловное сравнение
   (`.localdocs/nanodisp-port-checkpoint.md:626-631`,
   `nanodisp/tests/results/bootzone-residents/REPORT.md:6-11`).

Критика FAIL-протокола: он хорошо работает для харнеса и диска, но не для
семантики. Часть FAIL закрыта переводом в DEFERRED (R1, R2) и Skip-политикой:
`FINAL-ALL` имеет exit 1 при 5 SKIP (`nanodisp/docs/FINAL_SUMMARY.md:50-54`).
Кроме того, `DKS GATE PASS` проверяет только 23 listener'а, а не терминальный
путь ТЕРМ/МОТТ (`nanodisp/docs/PORT_PLAN.md:406`). Зелёный маркер не равен
проверенной логике.

## 5. Явные метки того, что НЕ является переносом

| Артефакт | Почему не перенос | Доказательство |
|---|---|---|
| `*_emit.nano` word-emitter | Таблица объектных слов, а не программа; сам инструмент называет это stage 0 | `nanodisp/tools/gen_nano_emitter.py:1-12`, `docs/corrections.md:229-238`, `nanodisp/docs/SEMANTIC_TO_DISK_PLAN.md:5-8` |
| Читаемые таблицы `W_XXXX`, `TEXT TABLE/NUMERIC TABLE` | Редактируемые данные. Одна правка меняет слово, но логики модуля нет | `nanodisp/docs/READABLE_SOURCES.md:23-51,123-135`, `docs/corrections.md:229-237` |
| `assumed-etalon-fill`, 4 слова `НПЗ` | Механическая идентичность с эталоном при отсутствии вывода из логики | `nanodisp/docs/READABLE_SOURCES.md:105-121`, `nanodisp/docs/FINAL_SUMMARY.md:56-62,69-70` |
| C host text из `nanoc_c --target c --keep-c` | host-код, не вход БЭСМ-6 компилятора; shadow при `--target c` не исполняются | `nanodisp/docs/SEMANTIC_TO_DISK_PLAN.md:10-14`, `nanodisp/docs/C_TEXTS_DISK.md:138-143`, `nanodisp/docs/FINAL_SUMMARY.md:18-21` |
| PERSO-библиотека на 2348 (зона `3600`, 19 зон) | Формат библиотеки, не модуль зоны; `*to <зона>` игнорируется, 0/149 слов | `nanodisp/docs/PORT_PLAN.md:82-88`, `nanodisp/docs/PORT_STATUS.md:157-164`, `nanodisp/docs/FINAL_SUMMARY.md:65-66` |
| Gate markers only | Маркер в stdout харнеса означает, что харнес знает строку; авторитетен лог теста | `nanodisp/tests/results/simh-2653/REPORT.md:33-43`: `PASS=9 FAIL=0` в stdout True, в `os_dks_local.log` False; `nanodisp/docs/TEST_SUITE.md:5-6` |
| Диск 2653 как «семантический порт» | Гибрид: 6 не-boot зон с NanoLang словами, остальное gate image | `nanodisp/tests/results/disk2653-bootfix/bootexclude/REPORT.md:80-88`, `nanodisp/docs/FINAL_SUMMARY.md:31-36` |

## 6. Недостатки фактической методологии

1. Подмена критерия. Байтовая идентичность сначала называлась переносом, потом
   была отозвана, но те же `.from_nano.bin` остались в гейтах и отчётах
   (`nanodisp/docs/METHODOLOGY.md:137-160` против `docs/corrections.md:229-238`
   и `nanodisp/docs/PORT_STATUS.md:53-59,113-116`).
2. Отождествление эталона ASSUMED. Прямого указания «этот файл есть -117/A» нет
   (`nanodisp/docs/PORT_PLAN.md:9-14`). 85/88 зон совпадают, три расходятся в
   одном слове из-за округления (`nanodisp/docs/PORT_PLAN.md:13`).
3. Boot-приёмка не доказывает перенос. PASS получен на образе, где boot-зоны
   остались gate image (`nanodisp/tests/results/disk2653-bootfix/bootexclude/REPORT.md:80-88`).
4. C-мост доказывает не то, что нужно: state-equivalence host C против native
   NanoLang (`nanodisp/tests/results/semantic-c-all/REPORT.md:170-179`), а C в
   БЭСМ-6 даёт PERSO (`nanodisp/docs/FINAL_SUMMARY.md:65-66`).
5. Trace-оракул недоступен, поэтому семантика проверяется главным образом
   посесловным совпадением (`nanodisp/docs/SEMANTIC_PORT_SPEC.md:150-157`,
   `nanodisp/docs/PORT_STATUS.md:127-130`). Это не различает правильную логику и
   логику, подогнанную под нужное слово.
6. Документация противоречива по датам и статусам: `nanodisp/semantic/c_bridge/RECIPE.md:1-9`,
   `nanodisp/tests/results/semantic-c-all/REPORT.md:150`,
   `nanodisp/docs/PORT_STATUS.md:151-168`, `nanodisp/docs/FINAL_SUMMARY.md:3-8`.
   Без чтения mtime нельзя понять, какая квалификация действует.
7. Shadow слабее заявленного: тривиальный shadow для `encode_text_word`
   (`nanodisp/docs/READABLE_SOURCES.md:98-103`), `--target c` не исполняет shadow
   (`nanodisp/docs/C_TEXTS_DISK.md:138-143`).
8. FAIL-протокол не спасает от Skip/DEFERRED: `PASS=347 FAIL=0 SKIP=5`, exit 1
   (`nanodisp/docs/FINAL_SUMMARY.md:50-54`); `DKS GATE PASS` проверяет listener'ы,
   а не терминалы (`nanodisp/docs/PORT_PLAN.md:406`).
9. Три против четырёх источников адресов в одном документе
   (`nanodisp/docs/PORT_PLAN.md:105` против `:414-416`). Несогласованность
   правил важна, потому что именно адреса дают тихий boot-FAIL
   (`nanodisp/docs/PORT_PLAN.md:392-394`).
10. «Читаемые» C-тексты на 2362 и word-emitter C-тексты на 2360/2361/2363
    проверяются как файлы (`sha256sum`, `cmp`, `head -c`), а не как программы
    БЭСМ-6 (`nanodisp/docs/C_TEXTS_DISK.md:38-59,185-207,240-261,280-300`).
    Называть это переносом на диск можно только с оговоркой «текст на диске».
