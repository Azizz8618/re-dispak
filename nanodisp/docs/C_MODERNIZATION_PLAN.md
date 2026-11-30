# План модернизации C-компилятора для прямой компиляции ОС на БЭСМ-6

## 1. Задача и границы

Требуется довести цепочку `C →machine-модуль БЭСМ-6 →зона диска →simh` до
состояния, когда один модуль ОС компилируется из человекочитаемого C-текста
непосредственно в модуль заданной зоны, а не в PERSO-библиотеку.

Границы по решениям пользователя:
- исходники `c-compiler`, `besmc`, `dubna` не трогаются без отдельного разрешения;
- рабочий C-компилятор - PERSO-библиотека на диске 2348, зона `3600₈`, через dispak;
- канонические тексты ОС и диски 2053/2348 не изменяются;
- simh только в конце и только с `--final`.

## 2. Фактическая база

Три подготовительных документа:

| Документ | Строк | Содержание |
|---|---:|---|
| `docs/C_MODERNIZATION_ANALYSIS.md` | 268 | инвентарь инструментов, exit/маркеры, PERSO-vs-zone, семь блокеров |
| `docs/C_MODERNIZATION_ARCH.md` | 368 | целевой формат, C11 subset, IR/codegen, runtime ABI, сборка |
| `docs/C_MODERNIZATION_VERIFY.md` | 271 | уровни проверки, критерии A/B, пилоты, M0-M5, definition of done |

Ключевые PROVED-факты:
- `parse --ast` и `lower -t besm6` работают только после локальной адаптации
  C: нелитеральные размеры массивов дают `get_size: Array size is not literal`.
- `genbesm --madlen` выдает 11115 строк MADLEN, dispak `*assembler` exit 0.
- Результат - PERSO-библиотека: 209/356 записей, 1995/4657 слов, **0/149**
  совпадений с эталонным модулем ТУПР зоны `0520`.
- 8-символьные идентификаторы давали 197 диагностик
  `ДВАЖДЫ ОПИСАННЫЙ ИДЕНТИФИКАТОР`; уникализация в probe убрала ошибки,
  но формат результата не изменился.
- `*to <зона>` в доступном dispak игнорируется; работает только
  `*to perso:<LU><зона>`.
- Байтовая идентичность `build/tupr.from_nano.bin` с `G0520-L1[:149]` есть,
  но это word-emitter, а не C-компиляция.

## 3. Целевой формат

Одна единица трансляции = один модуль ОС:

1. Один `СТАРТ <base>` и один entry из `.be.tab`, база из `.be`/`наз` rvs.src.
2. `ДЛИНА ПРОГ` равна числу машинных слов; срез эталона ровно эта длина.
3. `зонгп 43NNNN n` из rvs.src задает зону и число зон;sysdata зоны
   сохраняется побайтово, записываются только 6 data bytes в 8-byte slot.
4. Entry symbols owner-qualified: `OWNER.SYM`, плоская карта запрещена.
5. Relocation сохраняет `ВНЕШ`/`ВХОД`, `ПЕРЕМ` (`+`/`-`), `А ИСП`, режимы
   R (индекс) и A (полный адрес), разности двух внешних.
6. Continuation/`КОНД`-половинки эмитируются какполуслова БЭСМ-6,
   не как host C data.

PERSO-библиотека (`*to perso:403600`, 356 модулей) - запрещенный результат.

## 4. Архитектурные изменения

| Компонент | Изменение | Риск | Acceptance |
|---|---|---|---|
| Frontend C11 | ограничить subset; убрать host builtins; non-literal array sizes → literals или extern; identifiers уникализовать до 8 символов | semantic drift | M1: 0 `ДВАЖДЫ...`, 0 `Empty type specifier`, 0 `get_size` |
| AST/IR | сохранить owner-qualified symbols и R/A режимы; не терять `ПЕРЕМ` | тихий boot failure | entry/relocation table с источниками |
| Codegen | генерировать opcode/полевые форматы `.be`; continuation; `ДЛИНА ПРОГ`; один модуль на translation unit | 0/149 повторится | M2: один модуль, `G==S`, sysdata/trailer diff 0 |
| Runtime ABI | мост М15 ↔ r13, ИПЗ вне C-стека, extracode intrinsics 050..077, без host CRT | несовместимость ДИСП70 | trampoline + 12 intrinsic proofs |
| Linker/assembly | `.b6` обертка `*assembler` с прямым placement в зону; сохранить sysdata | доступный dispak игнорирует `*to <зона>` | M2: блокер до нового placement |
| Disk integration | не-boot зоны, один `IMG_SHA`, один simh `--final` |BOOT failure | M4: 3 маркера, conflicts=[] |

## 5. Критерий equivalence

Два критерия не подменяются:

- **A, byte identity:** `cmp` среза `ДЛИНА ПРОГ` + `besm_words.report` ==
  `BYTE-IDENTICAL`. Подходит для -117/A etalon zones.
- **B, behavioral equivalence:** трасса/состояние вместо совпадения слов.
  Требует динамический oracle; сейчас BLOCKED, потому что dispak не грузит
  ДИСП70-117/A как задание, а `boot_dispak.b6` - программа ВЫЗОВД на барабане.

Пока B недоступен, PASS по A означает только совпадение слов, не семантику.
Запрещено называть host C exit 0 или PERSO `КОНЕЦ ЗАДАЧИ` доказательством C→БЭСМ.

## 6. Milestones

| M | Цель | Evidence | Effort |
|---|---|---|---|
| M0 | freeze sources/tools/image | SHA `.be/.lst/.be.tab/rvs.src/G*-L*`, immutable disk copy | 0.5-1 h + 0.5 h wall |
| M1 | C text → AST/TAC с адаптацией в scratch | `parse`/`lower` exit 0, 0 diagnostics, SHA L0-L2 | 2-3 h |
| M2 | MADLEN → машинных слов → модуль зоны | exit 0, `ОШИБОК=0000`, один модуль, `ДЛИНА ПРОГ`, `G==S`, sysdata diff 0 | 4-8 h + dispak, BLOCKED до placement |
| M3 | выбрать A/B proof | A: 149/149 + SHA_EQ; B: oracle exit 0 и trace match | 2-3 h |
| M4 | integration в не-boot зоны, один IMG_SHA, один `--final` | All BESM-6 / PASS=9 FAIL=0 / DKS GATE PASS | 4-6 h + simh |
| M5 | acceptance report | PROVED/TESTED/ASSUMED/BLOCKED table, MANIFEST, forbidden phrase scan | 1-2 h |

## 7. Что делать в первую очередь

1. Снять M2 blocker: найти или добавить проверенный способ placement machine
   module в конкретную зону через dispak/asm.pl, не перезаписывая sysdata.
2. На пилоте ТУПР прогнать C→AST→TAC→MADLEN→модуль зоны 0520 и получить
   первое не-PERSO `ОШИБОК=0000` с `ДЛИНА ПРОГ=149`.
3. Только после M2/M3 expanding на 3 модуля, затем на boot/non-boot set.
4. C→диск не заявлять до интеграции с одним IMG_SHA и simh `--final`.

## 8. Definition of done

- L0-L7 каждый имеет exit/маркер/SHA.
- Результат - один модуль зоны, не PERSO.
- Выбран и не подменен критерий A или B.
- Пилот 3 модулей и regression corpus зелёный.
- Не-boot зоны в disco с одним IMG_SHA, simh `--final` PASS.
- BLOCKED список полон, R1/R2 DEFERRED.

Текущий статус: **BLOCKED** по M2/M3; 0/149 и PERSO-вывод не являются приёмкой.
