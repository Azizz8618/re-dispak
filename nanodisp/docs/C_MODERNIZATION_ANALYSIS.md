# C → БЭСМ-6: фактическая база для плана модернизации

Документ фиксирует состояние цепочки C → БЭСМ-6 по состоянию на 2026-11-30.
Источники только для чтения; написан только этот файл. Исходники `c-compiler`,
`besmc`, `dubna`, `dispak`, `simh` не изменялись и не запускались.

Статусы: **PROVED** — зафиксировано в документации/исходниках прямой цитатой;
**TESTED** — подтверждено запуском с зафиксированным exit-кодом и маркером в
логе; **ASSUMED** — утверждение без прямого доказательства; **BLOCKED** —
препятствие, для которого в доступном инструментарии решения нет.

Канонический отчёт проб: `tests/results/c-besm-probe/REPORT.md` (локальная копия
прочитана по пути `/home/azizz/.localdocs/re-dispak-reports-20261129/c-besm-probe/REPORT.md`).
Артефакты: `/home/azizz/Yandex.Disk/re-dispak/nanodisp/build/c_besm_probe/`.

---

## 1. Инвентарь инструментов: реальные exit-коды и маркеры

| Инструмент | Путь | Команда из проб | exit | Маркер / результат |
|---|---|---|---:|---|
| `parse` (`--ast`) | `besm6-new/c-compiler/build/parse` | `parse tupr.b6pp.c tupr.ast` | 0 | AST 303600 байт; `--ast` = бинарный AST по умолчанию (`parser/main.c:50`, `docs/Technical_Reference.md:41`). Файл `.ast` создаётся рядом с входным; `-` = stdout (`CLAUDE.md`). [PROVED, TESTED] |
| `parse` на хостовом препроцессе | там же | `parse tupr.pp.c tupr.ast` | 1 | `Parse error: Empty type specifier list (__builtin_va_list)` (`REPORT.md:20-21`). Варианты `-D`/`-v` дают `Parse error: typedef name cannot combine with other distinct types` (`parse.v.err`). [TESTED] |
| `lower -t besm6` | `besm6-new/c-compiler/build/lower` | `lower -t besm6 tupr.ast tupr.tac` (сырой AST) | 1 | `Fatal error: get_size: Array size is not literal` (`lower.err`, `onlyflex.lower.err`, `onlyguard.lower.err`). Цель `besm6` — значение по умолчанию (`CLAUDE.md`). [TESTED] |
| `lower -t besm6` (адаптация) | там же | `parse/lower -t besm6 tupr.b6adapt.c` | 0/0 | TAC 233600 байт (`REPORT.md:25`). [TESTED] |
| `genbesm --madlen` | `besm6-new/c-compiler/build/backend/genbesm` | `genbesm --madlen tupr_adapt.tac tupr.madlen` | 0 | 11115 строк, 247012 байт; расширение `.mad` по диалекту (`CLAUDE.md`). [TESTED] |
| `genbesm --bemsh` | там же | `genbesm --bemsh tupr_adapt.tac tupr.bemsh` | 0 | 14018 строк, 248618 байт; **не ассемблировался** (`REPORT.md:27`, §7.1). [TESTED + BLOCKED] |
| `genbesm --unix` | там же | `genbesm --unix tupr_adapt.tac tupr.unix.s` | 0 | 128349 байт; **не ассемблировался** (путь `b6as`/`b6ld`/`b6sim` в пробе не применялся). По умолчанию `genbesm` без флага — Unix-диалект (`CLAUDE.md`). [TESTED] |
| `dispak` с `.b6 *assembler` | `/home/azizz/Yandex.Disk/dispak/build/dispak/dispak` | `HOME=<probe>/home BESM6_PATH=<probe>/disks dispak --path=... --input-encoding=utf8 -p tupr.b6` | 0 | `ДЛИНА LIВRАRУ  014 ЗОН`, `КОНЕЦ ЗАДАЧИ` (`tupr.dispak.stdout:7612`); зона `3600(8)` тома 2348 записана. Для uniq-варианта: `ДЛИНА LIВRАRУ  026 ЗОН`, `КОНЕЦ ЗАДАЧИ` (`tupr_uniq.dispak.stdout:9649-9651`). [TESTED] |
| `besmtool dump` | dispak-инструментарий | `besmtool dump 2348 --start=1920 --length=12 --to-file=tupr.perso.bin` | 0 | `Writing 12 zones (72 kbytes) from disk 2348/3600 ...` (`besmtool_dump.out`), 73728 байт. [TESTED] |
| PERSO-библиотека компилятора на диске 2348 | `/home/azizz/Yandex.Disk/dispak/build/dispak/2348` | SHA256 `3aabce8e7279eafd…` | — | Зона `3600₈`, длина `023₈` = 19 зон (`3600..3622`); переписана на `/usr/local/share/besm6/2348`, срез `3153710c0336b5b3…`, `cmp` exit 0 (`PORT_PLAN.md:82-88, 211`). [PROVED] |
| Драйвер `besmc` | `besm6-new/besmc/src/besmc.cpp:253-274` | `cpp -E -nostdinc → b6parse → b6lower → b6codegen --madlen` | — | Справка о диалектах вывода; в пробе не использовался (`PORT_PLAN.md:89-92`). [PROVED] |
| `dubna` | `besm6-new/dubna/build/dubna` | — | — | Не нужна; `nano2p2c → P2C → PERSO .bin` — справочная альтернатива без побайтовой гарантии (`PORT_PLAN.md:93-95, 212-213`). [PROVED] |

Диагностика ассемблера (`tupr.dispak.stdout`, `logs/dup_diag.log`):
`ДВАЖДЫ ОПИСАННЫЙ ИДЕНТИФИКАТОР` = **197**; итогов `ЧИСЛО ПЕРФ.` = **353**, из них
`ЧИСЛО ОШИБ. ОПЕРАТОРОВ  0000` — 351, `0003` — 1, `0014` — 1. После uniq:
`ДВАЖДЫ ОПИСАННЫЙ ИДЕНТИФИКАТОР` = **0** (`logs/dup_v2.log`). [TESTED]

---

## 2. Почему результат — PERSO-библиотека, а не модуль зоны

Обёртка собрана по `re-dispak/AGENTS.md` §15.3 (`:1380-1405`): `шифр 419999 зс5^`,
`лен 41(2048)^`, `лен 40(2348-ЗП)^`, `eeв1а3`, `*name TUPRC`, `*assembler`,
тело `genbesm --madlen`, `*execute`, `*end file`, ``````, `еконец`. В пробе
`*no list` намеренно отсутствовал, чтобы получить диагностику (`REPORT.md:71-72`).
Единственная директива записи, которую распознал этот dispak:

```
*to perso:403600
```

(последняя строка перед `*end file` в `build/c_besm_probe/tupr.b6`; схема
`*to perso:<LU><зона>` зафиксирована в `REPORT.md:199, 212`). AGENTS.md §15.3
вообще не описывает `*to <зона>` — только PERSO-вариант добавлен пробой. [PROVED + TESTED]

Цитаты из `tests/results/c-besm-probe/REPORT.md`:

> «Результат: PERSO-библиотека записана в зону `3600(8)` тома 2348 и в зону
> `3600(8)` тома 2653 (scratch-копии). … 73728 байт» (`:74-77`).

> «Каталог библиотеки прочитан повторно используемым кодом
> `re-siprod/tools/siprod_lib.py`: **209 записей каталога, 208 объектов,
> 1995 слов команд**. В каталоге видны `MAIN`, `NANO*CB*`, `F*TUPR*1`,
> `F*VOTUPR`, `INIT*MAC` и др.» (`:78-81`).

> «Целевая зона исходного модуля ТУПР … есть `0520(8)` (149 слов). Запись в неё
> результата C-цепочки не выполнялась: там лежит эталон, а собранная
> PERSO-библиотека не является 149-словным модулем ТУПР.» (`:83-88`).

> «**VERDICT: BLOCKED. PASS не заявляется.** … Основная причина несовместимость
> целевого формата: C-цепочка через `*assembler` + `*to perso` производит
> PERSO-библиотеку из 356 модулей (4657 слов), а зона `0520` требует одного
> 149-словного модуля ТУПР.» (`:275-280`).

Числа по артефактам (`compare.out`, `compare_uniq.out`):

| Прогон | `,name,` от genbesm | Записей каталога | Объектов | Слов команд | Совпадений с эталоном |
|---|---:|---:|---:|---:|---|
| сырой (с коллизиями) | 356 | **209** | 208 | **1995** | **0/149** (позиционно, лучшее окно, мультимножество; общих значений нет) |
| после `uniquify.py` | 356 уникальных | 357 | 356 | **4657** | **0/149** (все три критерия) |

`0/149` сохраняется и после устранения всех коллизий: формат и слова по-прежнему
не совпадают (`REPORT.md:244-249, 277-284`). [TESTED]

Причины расхождения зафиксированы в `REPORT.md:124-140`: (1) C ABI-пролог/эпилог
каждой функции; (2) C-порт — семантическая модель машины (`mem_set`, `acc`, `rmr`,
`rau`, `pc`, `f_TUPR_1`), а не ассемблерный текст ТУПР, поэтому его код должен
вычислять эталонные 149 слов, а не повторять их; (3) peephole и упаковка двух
24-битных команд в слово с UTC-заполнением; (4) коллизии имён. [PROVED]

---

## 3. Технические блокеры с доказательствами

### 3.1. 8-символьные идентификаторы (197 диагностик) — BLOCKED на уровне инструментария

`besm6-new/c-compiler/docs/Madlen.md:161-192`: «The **maximum length** of an
identifier is 8 characters»; это «a **hard, unavoidable constraint** of the Madlen
assembler and the Dubna monitor's loader/linker, not a compiler choice»; символы
после восьмого «simply **dropped**», а assembler/loader «silently merges them —
there is no diagnostic». `sanitize_name` (`backend/besm6/emit_madlen.c`) заменяет
`_`→`*`, `$`→`/`, `%`→`*` и обрезает до 8 символов; все `nano_cb_0_*` становятся
одним `NANO*CB*`. genbesm выдал 356 `,name,`, каталог содержит 209 уникальных имён;
модуль `NANO*CB*` в библиотеке — всего 16 слов команд и 8 слов констант, то есть
выжило одно тело из многих (`REPORT.md:94-102`). Симптом: вызовы разрешаются не в те
тела, которые сгенерировал C-бэкенд, без compile/link-ошибки. [PROVED + TESTED]

Обход в пробе (не в инструментарии): `uniquify.py` переименовал 178 идентификаторов
в `zq0001`…`zq0178` → 0 диагностик, 356 уникальных меток (`REPORT.md:222-242`).
Для прямой компиляции в ОС требуется либо мangling в `genbesm`, либо жёсткое
правило уникальности первых 8 символов для всех видимых имён. [BLOCKED]

### 3.2. Нелитеральные размеры массивов в `lower` — BLOCKED для сырого C

`lower` падает: `Fatal error: get_size: Array size is not literal` (`lower.err`).
Пять мест в C-пилоте (`REPORT.md:37-46`):

* `typedef char nano_cb_0_binary64_storage_guard[sizeof(double) == 8 && sizeof(uint64_t) == 8 ? 1 : -1];`
* `typedef char nano_cb_0_f64_format_storage[(sizeof(double) == 8 && sizeof(uint64_t) == 8) ? 1 : -1];`
* два `(void)sizeof(char[sizeof(x) == sizeof(y) ? 1 : -1]);` внутри inline-функций;
* гибкий член структуры `char text[];` в `nano_cb_0_float_text`.

Проба заменила их на литеральные `[1]` в `tupr.b6adapt.c` → `parse`/`lower` exit 0.
Инструмент не вычисляет такие константные выражения; без правки C-текста цепочка
не проходит. [TESTED + BLOCKED]

### 3.3. C ABI несовместим с calling convention ДИСП70/МОНИТОР-80 — BLOCKED

Каждая C-функция в Madlen-выводе — отдельный модуль `,name,`/`,end,` с прологом
`,subp,`, `,its,13`, `,call,b/save`, настройкой индексных регистров и эпилогом
`,bss,`/`,bret,` перед `,end,` (`REPORT.md:126-130`; фрагмент `tupr.b6`).
Эталон `tupr.lst` — один 149-словный модуль с прямыми командами БЕМШ
(`СЧ УПРЯТ`, `И П77`, `ПЕ НЕАР`, …) без C-кадра. [PROVED]

Конкретные расхождения документированы:

* `docs/Besm6_Calling_Conventions.md:8-14, 56-79`: аргументы через стек, последний
  аргумент в аккумуляторе, `r14` = отрицательное число аргументов, `r13` = адрес
  возврата, `r1`–`r7` сохраняются, `r15` декаментируется; `b/save` оставляет
  **R = 7** (`docs/Besm6_Runtime_Library.md`).
* `docs/Madlen.md:1061-1092`: соглашение Дубна/МОНИТОР-80 требует **R = 6** на
  входе и выходе подпрограммы; `M[13]` — адрес возврата; `M[15]` — указатель стека,
  установленный монитором в `53401₈`/`55401₈`/`73401₈`, область стека `377₈` слов;
  `M[1]`–`M[7]` caller-saved. Имена, доступные из FORTRAN/ALGOL, ограничены 6
  символами (`:1170-1178`).
* Вызов нерезидента в ДИСП70 идёт через экстракод → БОЭК1.ВЫЗОВ → НОМБОБ → ВИСП →
  КАЧКА, адреса задаются парой `наз`/`СТАРТ` и таблицей `*.be.tab`
  (`PORT_PLAN.md:249-256`, `AGENTS.md:249-256`, `disp70.be.tab`). C-кадр в этот
  контракт не встроен; адаптера нет. [PROVED + BLOCKED]

### 3.4. Отсутствие `*to <зона>` при `*assembler` — TESTED/BLOCKED

`AGENTS.md` §15.3 описывает только PERSO-вариант. В `REPORT.md:195-220` зафиксирован
перебор `*to 0520`, `*to:0520`, `*to 430520`, `*to 43:0520`, `*to disk:430520`,
`*to zone:0520`, `*to 2653 0520`, `*to 2653:0520`, `*write 430520`,
`*zonmod 430520`, `*to raw:…` — все дают dispak exit 0 без записи зоны.
Единственная распознанная форма: `*to perso:<LU><зона>`. [TESTED]

Контрольный опыт: `ЗОНМОД430520  0001^` в колоде `asm.pl` (`лент 43(2653-ЗП)^`,
тело `tupr.be`) даёт exit 0, `ОШИБОК=0000` и меняет зону `0520(8)`:
`zone_probe/zone0520.after_be.bin`, 6144 байт, SHA
`922f94b1c8a26b16132f04b7a71e03c680a6bf3ce5c507436860829adae4471f` — объектный
модуль, а не байтовый срез `G0520-L1[:149]`. Та же карта в `.b6` с `*assembler`
игнорируется. [TESTED]

Путь `genbesm --bemsh` как источник для `ЗОНМОД` не работает: имена с ведущим `_`
дают `ТАКОЙ ОПЕРАЦИИ НЕТ`; после замены на `Q...` остаются `НЕОП МЕТ ВЫР` на
внешние ссылки, а `ФИНИШ` в каждом модуле завершает колоду после первого модуля.
[TESTED + BLOCKED]

### 3.5. Host C против BESM C — PROVED + TESTED

* Препроцессинг хостовыми заголовками (`gcc -E -P`) проходит exit 0, но затем
  `parse` падает на `__builtin_va_list` (`REPORT.md:20-21`).
* BESM-6 `stdint.h` намеренно не содержит `int64_t`, `uint64_t`, `INT64_C`,
  `UINT64_C` → нужен `shim/stdint.h` (`REPORT.md:47-51`).
* Guard'ы `sizeof(double) == 8 && sizeof(uint64_t) == 8` — хостовые binary64-
  допущения. `docs/Type_Sizes_Alignment.md:261-290`: на БЭСМ-6 `CHAR_BIT = 48`,
  `sizeof(type) == 6` для каждого типа, занимающего одно слово, `float`/`double`
  отображаются в собственный 48-битный формат, IEEE 754 отсутствует. Нужен
  `shim/float.h`, снимающий guard. [PROVED]
* У компилятора нет препроцессора: рабочая схема `cc -E -nostdinc
  -Ilibc/besm6/include prog.c | parse -` (`CLAUDE.md`); hosted-заголовки и
  `libc0.a` принадлежат проекту v7besm. [PROVED]

### 3.6. `nanoc_c --target c`: отсутствие array ABI — PROVED/BLOCKED

`SEMANTIC_TO_DISK_PLAN.md:10-14`: `nanoc_c --target c --keep-c` для семантических
модулей **BLOCKED**: `I do not provide an array value or call ABI in this C profile`.
Следовательно, `--keep-c`-текст — это C для host-машины, а не вход БЭСМ-6
C-компилятора. `C_TEXTS_DISK.md:144-148`: `idxs`/`vals` заменены скалярной
`word_at(i)` с if-цепочкой; `extern fn` декларации повторены локально; source-only
`--target c` не исполняет shadow (`CANONICAL_STYLE.md:543`).
`FINAL_SUMMARY.md:18-22`: 138/138 C-дериватов проходят gcc compile/run и
state-equivalence, но это host-проверка, C→БЭСМ остаётся BLOCKED по формату PERSO.
[PROVED + BLOCKED]

### 3.7. Поведенческая эквивалентность не доказана — BLOCKED

Выполнение на БЭСМ-6 (simh) в пробе запрещено; хостовый запуск пилота exit 0 и
shadow-утверждения подтверждают только семантику модели, не эквивалентность
машинных слов (`REPORT.md:131-136, 290-291`). Динамического oracle нет: dispak
грузил МОНИТОР-80, а не ДИСП70-117/A (`FINAL_SUMMARY.md:89-91`,
`SEMANTIC_TO_DISK_PLAN.md:43-45`). [PROVED + BLOCKED]

---

## 4. Что решено в пробе и что осталось BLOCKED

### Решено (все TESTED, только в `build/c_besm_probe/**`)

| Шаг | Команда | exit | Результат |
|---|---|---:|---|
| Регенерация C-пилота | `nanoc_c --target c --keep-c tupr_c.nano -o pilot_regen.genc.c` | 0 | 79469 байт; отличие от пилота — только абсолютный путь в комментарии (`REPORT.md:11-15, 19`) |
| Препроцессинг с shim | `gcc -E -nostdinc -I probe/shim -I c-compiler/libc/besm6/include -P` | 0 | 71215 байт |
| Parse адаптированного C | `parse tupr.b6pp.c tupr.ast` | 0 | AST 303600 байт |
| Lower адаптированного C | `lower -t besm6 tupr.ast tupr.tac` | 0 | TAC 233600 байт |
| Три диалекта genbesm | `--madlen` / `--bemsh` / `--unix` | 0/0/0 | 247012 / 248618 / 128349 байт |
| Сборка `.b6` + dispak | см. §1 | 0 | PERSO в зоне `3600(8)` 2348 и 2653; дампы побайтово равны, SHA `8047ce8c…` |
| Чтение каталога | `re-siprod/tools/siprod_lib.py` | 0 | 209 записей, 208 объектов, 1995 слов |
| Пословное сравнение | `python3 compare.py tupr.perso.bin` | 0 | 0/149 |
| Уникализация | `uniquify.py`: 389 идентификаторов, 23 группы коллизий, 178 переименований в `zq0001`…`zq0178` | — | 356 уникальных меток, 0 диагностик `(dup_v2.log)`, 4657 слов |
| Сравнение после uniq | `compare_uniq.out` | 0 | 0/149 по трём критериям |
| Оркестрация | `nanoc_c scenario.nano -o scenario`; `./scenario`; `scenario_v2.nano` | 0/0; 0/0 | `failed_steps=0` (8 шагов и 5 шагов соответственно) |

Ни один файл `c-compiler` не менялся (`REPORT.md:3-7, 46-51, 227-228`).

### Осталось BLOCKED

1. Укладка одного модуля в целевую зону `0520(8)`: нет `*to <зона>` для
   вывода `*assembler`; `ЗОНМОД` работает только с БЕМШ-колодой `asm.pl` (§3.4).
2. C ABI ↔ ДИСП70 calling convention: адаптера нет (§3.3).
3. Сырой C не проходит `lower` без замены пяти нелитеральных размеров (§3.2).
4. 8-символьное обрезание имён в `genbesm`: `uniquify.py` — правка C-текста в
   пробе, не исправление инструмента (§3.1).
5. `nanoc_c --target c` для семантических модулей: только host-C, array ABI
   отсутствует (§3.6).
6. Поведенческая эквивалентность на БЭСМ-6 и динамический oracle (§3.7).
7. Путь `--bemsh` для `ЗОНМОД` и путь `--unix` для сборки в dispak (§1, §3.4).

Итог `FINAL_SUMMARY.md:65-66`: «C→БЭСМ: текущий C-компилятор производит
PERSO-библиотеку, а не модуль зоны; 0/149 слов. Поэтому гибрид, а не полный
C-порт на диске». [PROVED]

---

## 5. Компонент → текущее поведение → требуемое поведение для прямой компиляции в ОС

| Компонент | Текущее поведение (доказательство) | Требуемое поведение (DESIGN, выведено из блокеров) |
|---|---|---|
| `build/parse` | C11 → бинарный AST; требует внешнего `cc -E -nostdinc`. Хостовые заголовки дают `Parse error: Empty type specifier list (__builtin_va_list)` (REPORT:20-21; TESTED). | Принимать C, препроцессированный с `-nostdinc -I…/besm6/include` + shim, exit 0 без host-only конструкций; сохранить `--ast` как бинарный поток. |
| `build/lower` | `Fatal error: get_size: Array size is not literal` на статических assert'ах и гибком члене (REPORT:37-46; TESTED). | Вычислять константные размеры массивов на уровне front end / translator; сырой C-пилот проходит без правки текста. |
| `build/backend/genbesm --madlen` | Один `,name,`/`,end,` на C-функцию, C-пролог `,subp,`/`,its,13`/`,call,b/save`, 8-символьное обрезание имён; 356 меток → 209 имён (REPORT:94-102; TESTED). | Один функционально эквивалентный модуль формата ОС на целевой модуль; уникальные первые 8 символов всех видимых имён; явный контракт `ВНЕШ`/`ВХОД` вместо C-кадра либо адаптер под него. |
| `genbesm --bemsh` / `--unix` | exit 0, но `--bemsh` не годится для `ЗОНМОД` (`ТАКОЙ ОПЕРАЦИИ НЕТ`, `НЕОП МЕТ ВЫР`, `ФИНИШ` на каждый модуль); `--unix` не собран в dispak (REPORT:213-216; TESTED). | Либо рабочий БЕМШ-выход с одним `ФИНИШ` и объявленными внешними ссылками для `asm.pl`/`ЗОНМОД`, либо официально объявлен неподдерживаемым. |
| `.b6` обёртка + dispak `*assembler` | `*to perso:<LU><зона>` → PERSO-библиотека (209 записей/1995 слов; после uniq 357/4657) в зоне `3600(8)` (REPORT:74-81, 242; TESTED). | Адресная укладка одного объекта в зону `0520(8)` с `ОШИБОК=0000` и прохождением гейта `G0520-L1`; либо поддержка `ЗОНМОД` для Madlen-вывода. |
| Runtime / ABI | `b/save`/`b/ret`, R=7, `r14` = число аргументов, кадр на стеке (Besm6_Calling_Conventions.md; PROVED). | Соответствие entry-контракту ДИСП70 (экстракод → БОЭК1.ВЫЗОВ → НОМБОБ → ВИСП → КАЧКА) или явный адаптер R=7↔R=6, `r13`/`r14` и `наз`/`СТАРТ`. |
| `nanoc_c --target c` | Нет array ABI; 138/138 C-дериваты — host-C; shadow source-only не исполняются (SEMANTIC_TO_DISK_PLAN:10-14; C_TEXTS_DISK:127-148; PROVED). | C-текст, пригодный как вход БЭСМ-6 C-компилятора: скаляризация состояния через extern-рантайм `nl_besm_mem_get/put`, `nl_besm_reg_get/put` (SEMANTIC_TO_DISK_PLAN:25-29). |
| Верификация | 0/149 по позициям, окну и мультимножеству; simh запрещён, oracle нет (REPORT:114-117, 290-291; TESTED). | Поведенческая эквивалентность на БЭСМ-6 (`--final`) + зона/entry-гейт; побайтовая идентичность для этого пути не обещана (PORT_PLAN:96-99, SEMANTIC_TO_DISK_PLAN:34-36). |

Приоритет гейта для зоны `0520` остаётся за эмиттером объектных слов
(`tests/*_emit.nano`, `build/tupr.from_nano.bin` побайтово равен `G0520-L1[:149]`);
C-ветку допускать в зону не ранее доказательства поведенческой эквивалентности и
нахождения механизма укладки одного модуля нужного формата (REPORT:293-299).
[PROVED]

DONE
