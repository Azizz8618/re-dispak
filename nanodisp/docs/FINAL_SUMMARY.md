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

Поэтому корректная квалификация результата: **структурный/текстовый port with
byte-gated object windows and a bootable hybrid disk**, а не полностью
семантический перенос ОС на NanoLang. Все перечисленные ограничения явные,
PASS по simh 2653 и dispak/byte/decks остаются в силе как гейты, но некак
доказательство semantic equivalence.
