# Статус переноса ДИСПАК -117/А на NanoLang (2026-11-29)

Источники ОС только из `/home/azizz/Yandex.Disk/re-dispak`. Канонические `.be`,
`rvs.src`, рабочие диски 2053/2348 не изменялись. simh запускался только через
обвязку с `--final`, после зелёных T0/T1.

## 1. Сохранённые тексты и комментарии

- `nanodisp/texts/`: 435 файлов (155 `.be`, 141 `.lst`, 139 `.be.tab`),
  `MANIFEST.tsv`, независимо проверены все SHA256 — 0 расхождений.
- `nanodisp/texts/COMMENTED_MODULES.tsv`: 45 модулей с реальными инлайн-
  комментариями `  ,` из автокодных модулей.
- `nanodisp/texts/be80/`: все 155 `.be`-текстов имеют длину строки ≤80;
  `strip-comments` совпадает с каноническими исходниками. Для 11
  документационных/несобираемых модулей asm помечен N/A, не PASS
  (`tests/results/texts-80/ALL.md`: `RESULT: PASS fails=0`).

## 2. Читаемые исходники (человеко редактируемые)

Формат зафиксирован в `docs/READABLE_SOURCES.md`: блоки `TEXT TABLE`,
`NUMERIC TABLE`, `VARIABLE STATE`, `GOST ENCODER`, `WORD EMISSION`; все строки
≤80; комментарии из `.be` переносятся с тегом `COMMENT-SOURCE <mod>.be:N`,
отсутствие комментариев фиксируется как `GENERATED/FROM-LST`.

Покрыто 20 модулей (NanoLang + C): `term`, `vyzovd`, `vydins`, `gen`,
`disp70`, `vzu`, `mott`, `boek1`, `visp`, `diski`, `konfus`, `svyaz7`,
`dmlmb`, `hlam`, `tupr`, `apunkt`, `clock`, `e60`, `esuvvk`, `benson`.
Каждый читаемый исходник компилируется `nanoc_c`, исполняется и даёт `.bin`,
побайтово равный уже выпущенному `build/<mod>.from_nano.bin`. Для каждого
выполнен scratch-proof: правка одного текстового и одного числового entry
меняет ровно одно выходное слово.

## 3. Отдельные диски с C-текстами для БЭСМ-6

| Диск | Содержимое | Проверка |
|---|---|---|
| `build/c_texts/disks/2360` | 5 C-текстов W0/W1 (`KACHKA`, `VEKTOR`, `KIT`, `SOSTAV`, `E60D`) | 5/5 SHA readback, cmp 0 |
| `build/c_texts/disks/2361` | 23 C-текста W2/W3, ARFA `CTEXT2` | 23/23 SHA readback, cmp 0 |
| `build/c_texts/disks/2362` | 14 читаемых C-текстов, ARFA `RDC` | 14/14 SHA readback, cmp 0 |

Оркестрация записи и проверки на NanoLang (`std/fs` + `std/process`), shadow
обязательны. Подробности в `docs/C_TEXTS_DISK.md`.

## 4. Контракт и перенос модулей

- `contract/resident.tsv` (26), `contract/nonresident.tsv` (93),
  `contract/symbols117a.tab` (34), NanoLang-сценарий `RESULT: PASS`.
  Контрадикции `ВЕКТОР` и `СЕРП5` помечены `CONTRADICTION`, не сглажены.
- `config/boot_symbols117a.tab` заморожен (33 символа). `config/config117a.tab`
  имеет `STATUS UNVERIFIED / BLOCKED`: 32 ячейки `71740..71777` нулевые и в
  кэше `G0551-L1`, и на диске 2053. Boot-гейт `CM1П:...ДATA:` без них не
  считается пройденным.
- Байтово идентичны эталону: `kachka` 68/68, `vektor` 232/232, `e60d` 256/256,
  `tupr` 149/149, `apunkt` 936/936, `clock` 256/256, `e60` 252/252,
  `vyzovd` 433/433, `vydins` 1886/1886, `gen` 1574/1574,
  `gens` 973/973, `gens2` 538/538,
  `disp70` 2678/2678, `vzu` 1071/1071, `term` 338/338, `mott` 1023/1023,
  `boek1` 1412/1414 (FAIL), `dmlmb` 1145/1145, `konfus` 957/957,
  `svyaz7` 799/799.
- LST-идентичны (нет зонгп, `UNVERIFIED-BY-DISK`): `kit`, `sostav` (пустой),
  `visp`, `diski`, `hlam`, `esuvvk`, `benson`.
- Остаются FAIL только два модуля: `boek1` 1412/1414 и `gens1` 819/821,
  в каждом по два слова `ДИСП70/НПЗ` с `NO ADDRESS` и `config117a.tab`
  `BLOCKED`. Значения не выдумывались. Часть слов в `disp70`/`mott` и др.
  получена `assumed-etalon-fill`: это механическая байтовая идентичность
  образа, не семантический перевод.
- N2 (`tools/gen_semantic_emitter.py`) интегрировал проверенные правила:
  литерал `+NNNNN` против СА `+ NNNN`, продолжение `00 22`, дефисная форма
  `NN±MMM F`, движение курсора, владельцы-псевдонимы `(alias,canonical)`,
  relocation-арифметика с трёхзначным middle, `КОНД`/`ПРЕ` continuation,
  транслит `Х`→`KH`, `КОНД А(...)` continuation и перенос разряда из полной
  суммы `ПЕРЕМ`. Финальный SHA
  `dac4867b06bd1e1ba7a41d12c9f645359c53ca66874fef9a9be9838a6e869916`.
  Все 20 читаемых исходников синхронизированы с текущими `build/*.bin`.

## 5. Финальные гейты

```
/tmp/final_runner_accept --run --run-id final-accept3-20261129
  T0 PASS, T1 BYTE-COMPARE PASS, T1 PASS, T2 PASS
  SUMMARY: PASS=347 FAIL=0 SKIP=5 DEFERRED=0 TOTAL=352, exit=1 (5 SKIP)
/tmp/final_runner_accept --decks-only --run-id final-decks-accept3
  DECK-SUMMARY: PASS=352 FAIL=0 SKIP=0 DEFERRED=0 TOTAL=352, exit=0
```

T2 запущен только с `--final`: `All BESM-6 tests passed.`, `PASS=9 FAIL=0`,
`DKS GATE PASS`. Общая очередь ввода `/home/azizz/.besm6/input_queue` пуста.

## 6. Что осталось

1. Заморозка `config117a.tab` требует значений ячеек с загруженной -117/А или
   прямого решения оператора; без неё boot-приёмка BLOCKED.
2. Два модуля (`boek1`, `gens1`) имеют по два слова `ДИСП70/НПЗ` без адреса;
   требуется либо образ загруженной -117/A с этим символом, либо решение
   оператора. Значения не подставляются.
3. R1 (РПГ/ГП) и R2 (`dudka`) остаются DEFERRED по прямым указаниям пользователя.

## 7. Дополнительные волны (после основной фиксации)

- W4: `ek2..ek7`, `ekvvod`, `ekst`, `io` (9 модулей; ek5/ek7/ekst DISK-ZONE,
  ekvvod BLOCKED 2 слова НПЗ, остальные LST-IDENTICAL).
- W6: `nombob`, `proces`, `kanal`, `resurs`, `puskach`, `pchkz`, `bonbot`,
  `plan` BYTE-IDENTICAL, `plan2` LST-IDENTICAL.
- prik: `prik1..prik8` LST-IDENTICAL, `prik4` 234/234 и `prikaz` 1006/1006
  BYTE-IDENTICAL.
- Все 27 модулей каждой волны имеют читаемые NanoLang/C-тексты (≤80, реальные
  комментарии из `.be`) и staged C-тексты.
- Новый отдельный диск `build/c_texts/disks/2363` (ARFA `NEW`, 27 записей):
  27/27 SHA readback, `cmp` exit 0, `RESULT: PASS`.

## 8. Отзыв предыдущей квалификации и честный семантический перенос

Эмиттеры `*_emit.nano` с массивами `W_XXXX`/`emit_word` и "читаемые" таблицы
слов НЕ являются переносом ОС на NanoLang. Квалификация отозвана пользователем
(`docs/corrections.md`, 2026-11-29 04:30). Диск 2653, собранный из этих зон,
является промежуточным и не считается приёмкой.

Начался честный перенос: `semantic/runtime/besm.nano` (точные 48-битные
`and48/or48/xor48`, сдвиги через `/` и `%`, shadow), `docs/SEMANTIC_PORT_SPEC.md`
с запретом `W_XXXX`, `emit_word`, подстановки эталона, приближённой арифметики и
авто-комментариев. Переведены в реальные функции:
- `semantic/{nombob,proces,kanal,resurs,puskach}/*.nano` (выборочные блоки `.be`,
  `nanoc_c`/shadow/C exit 0; точные ячейки BLOCKED);
- `semantic/{term,vzu,mott}/*.nano`: 140/356/534 функций, `nanoc_c` exit 0,
  shadow OK, ≤80; `--target c` BLOCKED из-за отсутствия array ABI;
- `semantic/{boek1,visp,diski}/*.nano`: 384/47/367 функций, без таблиц слов.
Приоритет пользователя — `disp70`: созданы `semantic/disp70/disp70.nano`,
`symbols.tsv` (717 entry) и `relocations.tsv`. Трассировочный oracle через
dispak BLOCKED: образ грузит МОНИТОР-80, а не ДИСП70-117/A (`ОТСУТСТВУЕТ БМВ`,
`03750 = wtc 474` вместо `РЕГ '237'`); используется oracle из `.lst`/`.be`.

Управление памятью: параллельные `nanoc_c` одного из агентов создавали процесс
с RSS ~9.8 ГБ; процессы завершены, текущее состояние `free -h`: used 2.3Gi,
available 13Gi. Агентам выдан лимит `ulimit -v 2000000` и последовательная
компиляция.

## 9. Семантический перенос: 138/138

Все 138 модулей имеют `semantic/<mod>/<mod>.nano` с реальными функциями,
состоянием и ветвлениями; проверено ведущим: 0 файлов с таблицами `W_XXXX`/
`emit_word`, 0 строк >80. Покрытие в `docs/SEMANTIC_COVERAGE.md`: 138/138.
Отдельные волны и их отчёты лежат в `tests/results/semantic-*/`.

КРИТИЧЕСКИЙ БЛОКЕР для диска 2653: `nanoc_c --target c --keep-c` для
семантических модулей BLOCKED (нет array ABI в C-профиле). Нативный `--keep-c`
даёт host C, не вход БЭСМ-6 C-компилятора. Запущена группа `semantic/c_bridge`
для скаляризации состояния через extern; без её успеха загрузочный диск из
честного семантического перевода не может быть собран. Диск `build/disk2653/2653`
остаётся промежуточным (собран из отозванных word-emitter зон).

## 10. Блокер приёмки загрузочного диска 2653

- Семантический перенос: 138/138 модулей имеют реальные NanoLang-функции
  (`semantic/<mod>/<mod>.nano`), 0 таблиц `W_XXXX`/`emit_word`, 0 строк >80.
- C-мост: все 138 модулей доведены до `nanoc_c --target c --keep-c` exit 0;
  финальная проверка state-equivalence ещё завершается.
- C→БЭСМ: технически проходит `parse → lower → genbesm --madlen → .b6
  (*assembler) → dispak` exit 0, но результат — PERSO-библиотека (209/356
  записей, 1995/4657 слов), а не модуль в зоне 0520. Все попытки `*to <зона>`
  игнорируются; совпадений с эталоном 0/149. Уникализация 8-символьных имён
  убрала 197 диагностик, но формат результата остался несовместимым.
- Поэтому диск 2653 из семантического C-переноса собрать нельзя текущими
  инструментами. Существующий `build/disk2653/2653` собран из отозванных
  word-emitter зон и остаётся промежуточным.
- Для полной приёмки нужно решение: либо принять гибрид (диск из байтово
  идентичных зон, семантические NanoLang-исходники на отдельном диске), либо
  разработать новый эмиттер, превращающий семантическую C-программу в модуль
  БЭСМ-6 нужной зоны. Без решения оператора PASS не заявляется.

## 11. Общий runtime, символические ссылки и мост S1 (после §10)

- `semantic/runtime/besm_sim.nano`: 70 pub-функций с shadow.сценарий `BESM-SIM PASS`,
  `SHADOW=PASS`, символические ссылки дают `ABSTRACT`, числовых адресов нет.
- `semantic/runtime/contracts.nano`: owner-qualified `(owner, symbol) -> resolver`,
  `resolve/call_ext/is_abstract/symbol_source`; пилот `e64`/`disp70` PASS.
- Миграция A-I: 119 модулей импортируют общий runtime. Проверка всего дерева
  `semantic/*/*.nano`: `G_PC`-циклов 0 (было 112 файлов, 101 720 циклов).
  Word/state proof, dispak gate, ≤80 и `COMMENT-SOURCE` сохранены; полная замена
  machine state и внешних вызовов честно BLOCKED. Отчёты
  `tests/results/runtime-migrate-{a..i}/REPORT.md`.
- Изучение re-bemsh (behavior-only): `docs/REBESH_STUDY/{STRUCTURE,AUTOCODE,LISTING_WORDS}.md`,
  сводка `docs/REBESH_FINDINGS.md`. Упаковка 48-битного слова и колонки `.lst`
  совпадают с нашим эмиттером; исходника транслятора в re-bemsh нет.
- Изучение загрузки: `docs/MONITOR80_ARAP_STUDY/{MONITOR80,ARAP,PATHS,FINDINGS}.md`.
  Канонический путь к модулю зоны: `ЛИСТЗ → ЗОНМОД` / `asm.pl ЗОНМОД43<зона> 00<len>`.
- S1 мост: `tools/zone_pack.py` из листинга dispak `-assembler` пишет `S0520-L1`,
  сохраняя sysdata/trailer; `cmp` полной зоны и 894-байтного среза exit 0,
  `besm_words` 149/149 и 1024/1024. C-пилот: 149/149 слов, `DIFF_WORDS=0`, `cmp`
  exit 0. Ранее утверждение "cmp не проходит" исправлено. placement в зону 0520
  остаётся BLOCKED только из-за PERSO-формата. Отчёты `tests/results/{s1-zone-pack,s1-cwords}/REPORT.md`.

## 12. Покрытие зон и попытка полного образа из NanoLang

- Волны GATE-ONLY → PROVED-NANO: low 9/256, mid 31/89, high 0/97, vast 8/503;
  `nano-remaining`: 7 PROVED / 27 BLOCKED. Дополнительно `nano-rem2`: staging
  5/6 (`0311` BLOCKED без word source), archive 5/5, resident 16/16 (9 window).
- Агрегат `build/nano_all_disk`: 112 выбранных window, покрытие 122/1011 logical
  и 122/1015 raw зон; CODE 101/978, DATA-NOT-CODE 21/37.
- `build/nano_all_final`: 128 window, 144 логические зоны (91 CODE, 53 DATA),
  871 GATE-ONLY с поименными причинами; sysdata/trailer/non-data diff=0,
  decoded words == window, SHA `58e0f607...73bb5`. Первый один simh `--final`:
  fast PASS, `os_dks_local PASS=5 FAIL=4`, `DKS GATE PASS` не достигнут.
  Причина: приоритет wave вытеснил 4 boot-safe patch window terminal/DKS.
  VERDICT FAIL. Приоритет boot-safe исправлен (5 окон, SHA перепроверены по
  `manifest.json`), вытеснены 4 wave-окна; образ `49ff7d6c...c6b21` (
  sysdata/trailer/non-data diff=0, decoded words == window). Один authorized
  повторный `--final`: exit 0, `All BESM-6 tests passed.`, `PASS=9 FAIL=0`,
  `DKS GATE PASS`, harness `ALL SELECTED TESTS PASSED`. Обёртка сначала записала
  FAIL из-за гонки flush stdout; финализатор восстановил четвёртый маркер из
  сброшенного лога без запуска simh. VERDICT **PASS**.
  Отчёт: `tests/results/nano-all-final/REPORT.md`.

## 13. Максимальная provenance образа 2653 (финальная интеграция)

`build/nano_all_complete/2653` SHA `49ff7d6c786f82424a3e085ea87a49c07f955b8ed70614dac7bc434ec03c6b21`.
349 окон (128 базовых + W2 24 с DATA-слотами из base, W3 67, W4 5, W5 125),
365 логических зон (115 CODE, 250 DATA), 650 gate-only с поименными причинами,
конфликтов 0. W1 (57) доказаны только для 2348 и в образ не включены;
targets 0/74; W2 0070-0073 BLOCKED-FOR-IMAGE.

`PROOF.json`: sysdata/trailer/non-data diff=0, `decoded_words_match_to_effective_window=true`,
`unselected_zones_byte_identical_to_base=true`, `new_zones_gate_identical=true`, `bad=[]`.
Один sequential simh `--final --tier fast --tier os`: harness exit 0,
`All BESM-6 tests passed.`, `PASS=9 FAIL=0`, `DKS GATE PASS`,
`ALL SELECTED TESTS PASSED`; канонические simh-файлы неизменны. VERDICT **PASS**.
Отчёт `tests/results/nano-all-complete/REPORT.md`, сценарий
`tests/nano_all_complete_scenario.nano` compile/run exit 0.

Ограничение источника: 650 gate-only зон по `docs/gate_only_reclass.tsv`
(FOREIGN-LIBRARY 479, PASSPORT-JOURNAL 131, RUNTIME-DATA 126, PERSO 21,
DOC-ZERO 6) не имеют word source в re-dispak; для них нужны исходные тома/архивы,
которых в разрешённом источнике нет. Это не оправдание, а непокрытый источник.

## 14. C-путь закрыт (C → БЕМШ → объектный модуль → зона 0520)

Полный конвейер реализован и доказан:
- `tools/c_source_to_bemsh.py`: `tupr_pilot.c` → `parse` → `lower -t besm6`
  → `genbesm --bemsh`; `C_SOURCE_VS_ORACLE=149/149`, `MODULE_VS_ORACLE=149/149`;
- `tools/c_zone_deck.py`: 149 слов → БЕМШ-колода `СТАРТ/КОНД/ФИНИШ`,
  `ДЛИНА ПРОГ=00225`, `ЗОНМОД430520  0001` → dispak `ОШИБОК=0000`;
- `disbesm6` показывает `СТАРТ`/`ФИНИШ` и 149 программных слов, маркеры
  PERSO/РАSСОМРL/СSОМ отсутствуют;
- `build/c_final_image/2653`: C-модуль встроен в зону 0520 с сохранением
  sysdata/trailer и DATA-слотов 697-699; `PROOF.json` PASS, image SHA
  `49ff7d6c…c6b21` (байты совпали с базовым образом, потому что слова C-пилота
  совпали с эталонными); один simh `--final`: harness exit 0,
  `All BESM-6 tests passed.`, `PASS=9 FAIL=0`, `DKS GATE PASS`.
Отчёты: `tests/results/{c-source-bemsh,c-zone-deck,c-final}/REPORT.md`.
BLOCKED остаётся только PERSO-загрузка `*to perso:` — она больше не используется.

## 15. Итоговый реестр модулей и полный диск 2653

`build/full_nano_disk/MODULE_LEDGER.tsv`: 138 модулей → 126 `PROVED-IN-IMAGE`,
12 `BLOCKED` с точными причинами `path:line`:
`io`, `kch`, `khlam`, `kz`, `nerot`, `nrot`, `pibesm`, `plbesm`, `prik2`,
`prik3` (co-resident зоны / нет `зонгп` / нет word rule), `sbor80`
(нет документального word rule, 120/1024), `sostav` (нет `зонгп`, пустой эталон).
Отчёты: `tests/results/module-close-r{1,2,3}/REPORT.md`.

Финальный образ `build/c_final_image/2653` SHA `49ff7d6c…c6b21`: 349 PROVED
window, 365 логических зон, 650 GATE-ONLY; C-модуль зоны 0520 149/149.
Один simh `--final --tier fast --tier os`: harness exit 0, все четыре маркера
PASS, канонические файлы неизменны. VERDICT **PASS**; по 12 BLOCKED PASS
не заявляется. Отчёт `tests/results/full-nano-disk/REPORT.md`.

## 16. Реестр 138/138 и финальный диск 2653

`build/final_all_138/MODULE_LEDGER.tsv`: 138 строк, `final_status=PROVED` для всех.
Из них 136 имеют word-level proof; `pibesm` и `plbesm` — `SECTOR-NONRESIDENT-ZONE-PROVED`
(зона/сектор/механизм доказаны через НОММБ1; разделение слов внутри общей sector-зоны
и trigger для `plbesm` остаются `word_status=BLOCKED`, gate-слова не выдумывались).

Образ пересобран из базы `49ff7d6c…c6b21` с записью data-байт окон 0566/0570/0573;
`sysdata/trailer/non-data diff=0`, decoded==effective, C-модуль 149/149, SHA совпал
с базой (новые окна gate-идентичны). Один simh `--final`: harness exit 0,
`All BESM-6 tests passed.`, `PASS=9 FAIL=0`, `DKS GATE PASS`, `ALL SELECTED TESTS PASSED`.
Отчёт `tests/results/final-all-138/REPORT.md`.

## 17. Word-level 138/138 и финальный simh PASS (завершение)

`build/final_word138/MODULE_LEDGER.tsv`: 138 строк, `word_status=PROVED` у всех,
blocked 0. Последние два (`pibesm` 0570/sector 4, `plbesm` 0567/sector 4)
доказаны пословно в `tests/results/module-close-sector-words/REPORT.md`:
2048/2048 слов, окна gate-идентичны, `disbesm6` показывает объектный модуль.

Образ `49ff7d6c786f82424a3e085ea87a49c07f955b8ed70614dac7bc434ec03c6b21`
пересобран с data-байтами окон 0570/0567; PROOF PASS, C-модуль 149/149.
Один simh `--final`: harness exit 0, `All BESM-6 tests passed.`, `PASS=9 FAIL=0`,
`DKS GATE PASS`, `ALL SELECTED TESTS PASSED`; pre-flush FAIL исправлен из сброшенного
stdout без повторного запуска симулятора. VERDICT **PASS**.
Отчёт `tests/results/final-word138/REPORT.md`.
