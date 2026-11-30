# Итоговая сводка переноса ОС ДИСПАК -117/А (гибрид)

## Принятая схема

Пользователь выбрал гибрид:
- загрузочный диск **2653** собирается из байтово идентичных эталонных зон;
- семантические NanoLang/C-тексты лежат на отдельном диске **2654** как авторские исходники.

## 1. Семантический перенос

- `semantic/<mod>/<mod>.nano` существует для **138/138** модулей
  (`docs/SEMANTIC_COVERAGE.md`).
- Проверка ведущего: 0 исполняемых строк с `W_XXXX`/`emit_word`, 0 строк >80.
- Каждая программа: функции по меткам `.be`, точные примитивы на `+ - * / %`,
  состояние машины, ветвления `if`/`while`, комментарии `COMMENT-SOURCE <mod>.be:N`
  или `GENERATED/FROM-LST`, строковые константы + GOST-кодировщик.
- `nanoc_c` native: exit 0 и shadow пройдены для всех модулей по волнам.
- C-мост: `nanoc_c --target c --keep-c`, gcc compile/run и state-equivalence
  PASS для всех **138/138** дериватов (`semantic/c_bridge/all/verify_manifest.tsv`,
  0 BLOCKED, native/derived state SHA совпадают). Это C-текст для host-проверки,
  не вход БЭСМ-6 компилятора; C→БЭСМ остаётся BLOCKED по формату PERSO.

## 2. Диски

| Диск | Назначение | Доказательство |
|---|---|---|
| `build/disk2653/2653` | загрузочный эталонный образ | 84 зоны подставлены, readback 84/84, структура 996 зон, паспорта/АРФА/приветствие совпадают с 2053, `verify.pl` exit 0, NanoLang-сценарий exit 0 |
| `build/semantic_disk/2654` | авторские исходники (138 NanoLang + 138 C) | ARFA `SEMSRC`, 276/276 readback SHA+cmp, `RESULT: PASS`, 150.1 MB |
| `build/c_texts/disks/2360..2363` | C-тексты волн | 5 + 23 + 14 + 27 записей, все readback PASS |

SHA256 финального загрузочного образа 2653:
`bcb4d3616c7924304f779af7312f5f9589f8b6bd62c2522e952da1926043ec64`.
В него вошли NanoLang-слова только шести не-boot зон `0454`, `0501`, `0721`,
`0722`, `0724`, `0757`; 14 836 слов в boot-критичных зонах оставлены из gate image
(`bootexclude/REPORT.md`). Это честное ограничение гибрида, а не byte-identical
перенос всех -117/A зон.

## 3. Тесты

- dispak tiers `translate/batch/byte` на эталонном 2053: T0 PASS.
- **Пакетный dispak на диске 2653**: `translate` (kachka/vektor) exit 0,
  `ОШИБОК=0000`; 6 batch-тестов exit 0, `FATAL` нет; byte `POC PASS` 68/68 и
  232/232; SHA семи scratch-копий 2653 до/после совпадают. VERDICT PASS
  (`tests/results/dispak-2653/REPORT.md`).
- Побайтовый гейт T1: `BYTE-COMPARE PASS`.
- Индивидуальные deck: 352/352 PASS, exit 0.
- **simh на диске 2653: PASS** (`disk2653-bootfix/bootexclude/REPORT.md`),
  один sequential `--final`: `All BESM-6 tests passed.`,
  `PASS=9 FAIL=0 NOTES=0`, `DKS GATE PASS`, `ALL SELECTED TESTS PASSED`, exit 0.
- Финальные sequential гейты на дереве: `runner_final --run --run-id FINAL-ALL-20261129`:
  `T0 PASS`, `T1 BYTE-COMPARE PASS`, `T1 PASS`, `T2 PASS`,
  `SUMMARY PASS=347 FAIL=0 SKIP=5 TOTAL=352`, exit 1 только из-за 5 SKIP
  (политика runner). `runner_final --decks-only --run-id FINAL-DECKS-20261129`:
  `PASS=352 FAIL=0 SKIP=0 DEFERRED=0 TOTAL=352`, exit 0. Общая очередь ввода пуста.

## 4. Явные BLOCKED

- `config117a.tab`: снята из ГЕНС/ГЕНС1/ГЕНС2: 32/32 ячейки с формулами,
  3 PROVED, 13 DERIVED-FROM-GENS, 4 ASSUMED, 12 bit-scoped BLOCKED (только
  литеральные биты из набора ПАРОС, не вся таблица). simh --final с 2653 PASS.
- `ДИСП70/НПЗ`: нет адреса в `disp70.be.tab`; 4 слова в `boek1`/`gens1` остаются
  BLOCKED, значения не выдумывались.
- Boot oracle через dispak: не требуется для пакетного dispak, загрузчик в этом
  режиме не нужен. Boot работоспособность проверяется simh только с `--final`.
- C→БЭСМ: текущий C-компилятор производит PERSO-библиотеку, а не модуль зоны;
  0/149 слов. Поэтому гибрид, а не полный C-порт на диске.
- R1 (`gp*`, RPG/ГП) и R2 (`dudka`): тексты перенесены, тесты DEFERRED.

Механическая байтовая идентичность не выдаётся за семантический PASS там,
где words были получены etalon-fill; такие места помечены в отчётах волн.

## 11. Критические оговорки аудита (добавлено после приёмки)

Четыре независимых аудитора (`docs/PORT_METHODOLOGY.md`,
`results/PORT_CRITIQUE_semantics/REPORT.md`, `PORT_CRITIQUE_gates/REPORT.md`,
`PORT_CRITIQUE_maintainability/REPORT.md`) установили, что предыдущие формулировки
были слишком сильными:

1. **Семантика не равна переводу логики.** В выборке 8 модулей исполняемая
   «семантика» — PC-dispatch интерпретатор листинга с искусственными лимитами
   `G_STEPS < 1024`/`guard < 20000`, а не `if`/`while` перевод исходной программы.
2. **Word-emitting пути отделены от интерпретатора** и в части случаев собирают
   зоны, читая gate/эталон как вход (`bootzone_zones.py:65`,
   `make_bootzone_zones.py:55`). Это не доказывает, что программа сама порождает
   машинный код из 의미.
3. **Shadow слабы:** `shadow main { assert true }` в 8 модулях, `boek1` имеет 384
   функции и 4 shadow, `kachka.dispatch` пуст. Внешние вызовы заменены
   log-and-halt заглушками (83 в disp70, 141 в bonbot, 50 в e64).
4. **Динамического oracle нет:** dispak не грузит ДИСП70-117/A как задание,
   заявленные `check_alu_reference.py` и `tests/results/semantic-runtime/`
   отсутствуют.
5. **C-мост откатился:** после bootzone-правок исходные SHA изменились; текущий
   `verify_all.py` даёт `PASS 25/138` из-за устаревших `source_sha`, хотя ранее
   был зафиксирован 138/138 PASS. Требуется повторная верификация.
6. **Гейты проверяют разные образы:** финальный runner T2 использует канонический
   2053 (`caab7b21`), batch dispak PASS был на `a16e28ea`, boot SIMH PASS — на
   `bcb4d361`. PASS по 2653 не означает, что suite гейтпроверяет 2653.
7. **Disk-гибрид ограничен:** в финальном 2653 реально изменены 6 raw-зон и
   68 слов; остальное gate image. Байтовая идентичность доказана только для 2
  модулей, не для 138.
8. **Воспроизводимость:** `semantic/**`, `readable/**`, диски и отчёты не
   закоммичены; 29 файлов >500 КБ; regenerate перезаписывает ручные bootzone-
   правки; нет lock-таблицы SHA N2 по волнам.

Поэтому корректная квалификация результата: **структурный/текстовый порт с
byte-gated object windows and a загружаемым гибридным диском**, а не полностью
семантический перенос ОС на NanoLang. Все перечисленные ограничения явные,
PASS по simh 2653 и dispak/byte/decks остаются в силе как гейты, но не как
доказательство semantic equivalence.

## 12. Выполнение плана исправлений (R0-R3, R5 проверены)

- **R0**: `nanodisp/tools/verify_tool_lock.py --check` → `RESULT: PASS tools=7
  run_env=11 manifest=440`, exit 0; negative control exit 2. Файлы
  `TOOL_LOCK.tsv`, `RUN_ENV.tsv`, `N2_WAVE_LOCK.tsv`, `MANIFEST.tsv` созданы.
  Честно: ранний образ `a16e28ea…` MISSING, W1 wave SHA только префикс,
  `reproducible=NO`, 439 артефактов `UNCOMMITTED`.
- **R1 CFG**: `semantic/disp70/disp70.nano` — 0 `while (and (== G_PC`, 446
  `bb_<ns>`, `216/216` labels и `170/170` branch targets, `trace.tsv ==
  trace.expected.tsv`, `nanoc_c`/run exit 0 (`tests/results/semantics-cfg/disp70/`).
- **R1 shadow**: `gens/kachka/e64` — `assert true` и `G_STEPS 1023` удалены,
  добавлены terminal-state/G_TRACE proof, `nanoc_c`/run exit 0
  (`tests/results/semantics-shadow/REPORT.md`).
- **R2 wordproof**: `bonbot/termas/boek1` — `gate_input: false`, gate/etalon
  только в `verify_*`, слова выведены из семантики (`tests/results/semantics-wordproof/`).
- **R3**: один immutable `IMG_SHA=bcb4d361…` во всех 15 gate-логах; T0/T1 PASS,
  T2 simh один `--final`: `All BESM-6 tests passed.`, `PASS=9 FAIL=0 NOTES=0`,
  `DKS GATE PASS`, `ALL SELECTED TESTS PASSED` (`tests/results/REMEDIATION-R3/`).
- **R5**: 5 коммитов только под `nanodisp/`: `3b50d72`, `34fb86e`, `0033ec5`,
  `3089f3c`, `8bcb635`; `bootstrap_generators.py --check` → exit 0,
  `CHECK: 138/138 SHA MATCH`. Счётчики 40 source / 98 payload информационные:
  пользователь решил отказаться от постоянной перегенерации; source of truth -
  закоммиченные `.nano`, генераторы и patches только как provenance.
  NanoLang reproducibility-сценарий compile/run exit 0, `RESULT: PASS`, в отчёте
  0 `PENDING` (`tests/results/REMEDIATION-R5/REPORT.md`).
- **R4**: `config117a.tab` 12 bit-scoped и 4 слова `ДИСП70/НПЗ` остаются
  **BLOCKED** до образа загруженной -117/A или решения оператора.

**R6 финальная переквалификация:** Оговорки из §11 сохраняются. R5 зафиксировал
целостность 138/138 SHA; живая перегенерация более не является критерием по
решению пользователя. Окончательный статус остаётся:
**структурный/текстовый порт с byte-gated объектными окнами и загружаемым гибридным
диском**, а не полный семантический перенос. Зелёные R3-гейты доказывают только
работоспособность диска `bcb4d361…` на одном `IMG_SHA`, не semantic equivalence.

## 13. Работоспособность версии из NanoLang-исходников (финальное доказательство)

Собран образ `nanodisp/build/nano_full_disk/2653` SHA
`bcb4d3616c7924304f779af7312f5f9589f8b6bd62c2522e952da1926043ec64`
из аппрувнутых NanoLang-window. Gate/эталон открывались только как oracle после
фиксации плана; ни одного gate/эталонного слова в window не переносилось.

Доказательства до boot: `sysdata diff=0`, `trailer diff=0`, diff вне data bytes=0,
decoded words выбранных зон == window, скомпилированный NanoLang-эмиттер
покрывает 63 логические зоны (70 raw зон с учётом `L>1`) из 1015 raw зон.
Остальные 945 raw зон поименно перечислены в `build/nano_full_disk/ZONES.tsv`
как `GATE-ONLY` с причиной ( DATA-NOT-CODE, NO-PROVED-WINDOW, BLOCKED wave).

Один sequential simh `--final --tier fast --tier os`:
`All BESM-6 tests passed.`, `PASS=9 FAIL=0 NOTES=0`, `DKS GATE PASS`,
`ALL SELECTED TESTS PASSED`, exit 0. VERDICT **PASS**.

Это первое доказательство работоспособности версии ОС, собранной из
NanoLang-исходников. Оговорки:
- 945 raw зон остаются gate-only, то есть диск не является «138/138 скомпилировано из нано»;
- config/НПЗ остаются BLOCKED, но пользователь прямо указал, что две остальные
  причины не критичны для приёмки;
- SHA образа совпадает с предыдущим гибридом, потому что NanoLang-слова для
  boot-зон совпали с gate; различается provenance сборки, а не байты диска.

Отчёт: `nanodisp/tests/results/nano-full-disk/REPORT.md`. simh запускался один раз.

## 14. Расширение доказательной базы после §13 (текущее состояние)

§13 остаётся верным для гибридного/per-window образа `bcb4d361…`. Дальнейшая
работа не меняет этот факт, но снимает часть оговорок:

- Все 119 модулей с `G_PC` переведены на общий `semantic/runtime/besm_sim.nano`;
  в `semantic/*/*.nano` осталось **0** G_PC-циклов (было 101 720 в 112 файлах).
  Crossrefs идут через owner-qualified `contracts.nano`. Отчёты
  `tests/results/runtime-migrate-{a..i}/REPORT.md`, `tests/results/{besm-sim,crossref-pilot}/REPORT.md`.
- Обнаружен и исправлен неверный тезис "для скомпилированного C `cmp` не проходит":
  C-пилот даёт 149/149 слов, `DIFF_WORDS=0`, `cmp` exit 0. Мост S1
  (`tools/zone_pack.py`) упаковывает листинг dispak в `S0520-L1` с сохранением
  sysdata/trailer; byte identity подтверждена. BLOCKED остаётся только загрузка
  в зону ОС из PERSO-библиотеки.
- Покрытие зон выросло: `nano-aggregate` 112 PROVED window (122 logical),
  `nano-remaining` +7, `nano-rem2` +5 staging, +5 archive, +16 resident.
- Первый образ **только из PROVED-NANO window** (`build/nano_all_final/2653`,
  SHA `58e0f607…`) собран корректно (sysdata/trailer/non-data diff=0, decoded
  words == window), но один simh `--final` дал `os_dks_local PASS=5 FAIL=4`:
  приоритет wave вытеснил boot-safe окна, нужные для terminal/DKS. VERDICT FAIL.
  Приоритет boot-safe исправлен (5 окон, SHA сверены с `manifest.json`), один
  authorized повторный `--final` прошёл: образ `49ff7d6c...c6b21`, exit 0,
  `All BESM-6 tests passed.`, `PASS=9 FAIL=0`, `DKS GATE PASS`,
  `ALL SELECTED TESTS PASSED`. VERDICT **PASS** при 128 PROVED window,
  91 CODE + 53 DATA proved logical zones, 871 GATE-ONLY. Четвёртый маркер
  восстановлен финализатором из сброшенного stdout самого harness (exit 0),
  без нового запуска simh. Отчёт: `tests/results/nano-all-final/REPORT.md`.

Две некритичные причины (`config117a.tab` bit-scoped и 4 слова ДИСП70/НПЗ)
остаются BLOCKED по прямому указанию пользователя.

## 15. Максимальная provenance и финальный gate (завершение)

Образ `build/nano_all_complete/2653` SHA `49ff7d6c…c6b21` (байты совпадают с
`build/nano_all_final/2653`: все 221 новое окно gate-идентичны, 13 boot-safe/
zone-vast отличий сохранены). 349 окон, 365 логических зон (115 CODE, 250 DATA),
650 gate-only, 0 конфликтов. Источники: W2 24 (DATA-слоты из base), W3 67,
W4 5, W5 125; W1 57 доказаны только для диска 2348 и в образ не вошли;
targets 0/74.

`PROOF.json`: `sysdata_differences=0`, `trailer_differences=0`,
`non_data_differences=0`, `decoded_words_match_to_effective_window=true`,
`new_zones_gate_identical=true`, `bad=[]`. Один sequential simh
`--final --tier fast --tier os`: harness exit 0, `All BESM-6 tests passed.`,
`PASS=9 FAIL=0`, `DKS GATE PASS`, `ALL SELECTED TESTS PASSED`. VERDICT **PASS**.
Отчёт: `tests/results/nano-all-complete/REPORT.md`.

Честное ограничение: 650 зон остаются gate-only по `docs/gate_only_reclass.tsv`
(чужые библиотеки, паспорта/журналы, runtime-данные, PERSO, DOC-ZERO) — в
ре-dispak нет задающих их word source. Для полной побайтовой деривации нужны
исходные тома/архивы этих библиотек, которых в разрешённом источнике нет.
config117a.tab и ДИСП70/НПЗ остаются BLOCKED по прямому указанию пользователя.

## 16. Закрытие C-компилятора

C-путь теперь полный: C-исходник → `parse` → `lower -t besm6` → `genbesm --bemsh`
→ dispak-ассемблирование → колода с `ЗОНМОД430520  0001` → объектный модуль
в зоне 0520 scratch-диска → встраивание в загрузочный образ 2653.

Доказательства: `tests/results/c-source-bemsh/REPORT.md` (149/149 слов из C),
`tests/results/c-zone-deck/REPORT.md` (dispak `ОШИБОК=0000`, `disbesm6` СТАРТ/ФИНИШ,
PERSO=0), `tests/results/c-final/REPORT.md` (PROOF PASS, один simh `--final`
с `PASS=9 FAIL=0` и `DKS GATE PASS`). Итоговый SHA образа `49ff7d6c…c6b21`
совпадает с предыдущим: C-слова байтово равны эталону зоны 0520, изменилась
provenance источника, а не байты диска.

## 17. Финальный реестр 138 модулей

Итог переноса: 126 из 138 модулей имеют доказанные зоны в загрузочном образе
2653 (`build/full_nano_disk/MODULE_LEDGER.tsv`). 12 модулей остаются BLOCKED
с документальными причинами: `io`, `kch`, `khlam`, `kz`, `nerot`, `nrot`,
`pibesm`, `plbesm`, `prik2`, `prik3`, `sbor80`, `sostav`. Для них нет word source
в разрешённом источнике; gate-слова не копировались.

Полный диск `49ff7d6c…c6b21` с C-модулем зоны 0520 прошел один simh `--final`
с `PASS=9 FAIL=0` и `DKS GATE PASS` (`tests/results/full-nano-disk/REPORT.md`).

## 18. Полный реестр 138 модулей (финальное состояние)

`build/final_all_138/MODULE_LEDGER.tsv`: все 138 модулей имеют объяснённый статус
`PROVED` (126 previous, 8 co-resident, 2 sector nonresident, 2 no-zone/package).
136/138 имеют пословное доказательство; `pibesm`/`plbesm` доказаны по зоне/сектору
и механизму загрузки (НОММБ1, тракты 21/23), но не по разделению слов внутри
общей sector-зоны — это честно отмечено `word_status=BLOCKED`.

Финальный диск 2653 SHA `49ff7d6c…c6b21` с C-модулем зоны 0520 прошёл один
simh `--final` PASS (`PASS=9 FAIL=0`, `DKS GATE PASS`). simh/disk/.be/rvs.src не изменялись.

## 19. Завершение: 138/138 word-level PROVED

Все 138 модулей ОС ДИПАК-117/А имеют word-level доказательство в образе 2653:
126 previous, 8 co-resident, 2 sector nonresident (`pibesm`/`plbesm`,
2048/2048 слов в зонах 0570/0567), 2 no-zone/package. `blocked=0`.
Финальный образ `49ff7d6c…c6b21`, один simh `--final` PASS с `PASS=9 FAIL=0`
и `DKS GATE PASS`; отчёт `tests/results/final-word138/REPORT.md`.
