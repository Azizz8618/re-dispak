# Архитектура: C -> один машинный модуль БЭСМ-6 для сборки диска 2653

Статус: DESIGN. Write set: только этот файл.
Исходники инструментов не изменяются: `besm6-new/c-compiler/{parser,semantic,translator,optimize,backend,libc}/**`, `nanolang/**`, `dispak/**`, `re-dispak/*.be`, `rvs.src`.
Все новые шаги живут в `nanodisp/` и в производных C-текстах.

## 0. База доказательств

| Путь | Статус | Что фиксирует |
|---|---|---|
| `besm6-new/c-compiler/backend/main.c:66-68,82-85,119-127,148-156` | PROVED | `genbesm`: только `--madlen`, `--unix`, `--bemsh`; default `BESM_UNIX`; выходные расширения `.mad`/`.s`/`.bem`; нового диалекта module нет |
| `besm6-new/c-compiler/docs/Madlen.md:151-192` | PROVED | лимит идентификатора 8 символов, `_`->`*`, `$`->`/`, `%`->`*`, обрезка без диагностики, молчаливое слияние двух `,name,` |
| `besm6-new/c-compiler/docs/Bemsh.md:607-659,713-960,1069-1128` | PROVED | `СТАРТ`, `ФИНИШ`, `ПАМ`, `КОНД`/`КОНК`, `ВХОДН`, `ВНЕШН owner.sym`, `УПОТР`, одна `СТАРТ..ФИНИШ` единица на колоду |
| `besm6-new/c-compiler/backend/besm6/emit_bemsh.c:156-233,360-478,516-562` | PROVED | 6-символьный манглер, `внешн .name`, `старт 1` на функцию, `финиш` на функцию, `конд в'...'`, отдельная колода на каждую функцию и секцию |
| `besm6-new/c-compiler/backend/besm6/codegen.c:125-160,188-198,383-399,427-436` | PROVED | `b$save`/`b$ret` в прологе/эпилоге, `main` -> `program` для Madlen/Bemsh, `внешн` на цели вызовов |
| `besm6-new/c-compiler/docs/Besm6_Instruction_Set.md:75-134,135-190` | PROVED | Format 1/2, поля M/S/opcode/offset, `EA = M[reg]+offset+S*070000+C`, C живёт только после UTC/WTC, биты R и omega |
| `besm6-new/c-compiler/docs/Besm6_Calling_Conventions.md:8-78,117-204`, `backend/besm6/abi.h:26-51` | PROVED | r6/r7/r13/r14/r15, стек растёт вверх, r1-r7 callee-saved |
| `besm6-new/c-compiler/docs/Besm6_Runtime_Library.md:13-56,105-191` | PROVED | `b/save`, `b/save0`, `b/ret`, 37 `b$*` helper, `R=7`, лёгкое соглашение вызова helper |
| `besm6-new/c-compiler/semantic/type_utils.c:77-142` | PROVED | `get_size: Array size is not literal` для нелитерального размера массива |
| `nanodisp/docs/PORT_PLAN.md:103-109,134,152-165,392-435` | PROVED | база из `наз`/`СТАРТ`, эталон из `зонгп`+`G*-L*`, owner-qualified символы, формы R/A и `A-B`, гейты |
| `.localdocs/re-dispak-reports-20261129/c-besm-probe/REPORT.md:17-33,90-119,189-299` | PROVED | 0/149 слов, 197 коллизий, 178 переимёнований, `*to perso` единственная рабочая форма, 5 нелитеральных размеров, VERDICT BLOCKED |
| `nanodisp/tests/results/bootzone-integration/REPORT.md:8-25,61-92` | PROVED | 6 байт данных в 8-байтовом слоте, 2-байтовый trailer и 64-байтовый sysdata не трогаются, маркеры SIMH |
| `nanodisp/semantic/c_bridge/RECIPE.md:18-47,121-122,163-170` | PROVED | `--target c` даёт host C, 119/138 модулей на `array<int>`, запрет возврата таблиц объектных слов |
| `re-dispak/AGENTS.md` 15.3 | PROVED | форма `.b6`: `шифр`, `лен`, `eeв1а3`, `*name`, `*assembler`, исходник, `*execute`/`*end file`, ``````, `еконец` |

## 1. Целевой формат: один машинный модуль, не PERSO-библиотека

Требуемый результат компиляции одного модуля ОС -117/A:

1. Один `СТАРТ <base>` и один `ФИНИШ <entry>` на всю единицу трансляции.
   base: `наз` из `rvs.src` или `СТАРТ` из `.be`; при расхождении приоритет
   у `.be.tab`/`СТАРТ`, расхождение фиксируется как отдельный FAIL-кластер
   (`PORT_PLAN.md:378-386`, G13).
   `program` как entry из `codegen.c:196` подавляется: entry берётся из
   `.be.tab`. [PROVED для источника, DESIGN для подавления]
2. `ДЛИНА ПРОГ` равна числу машинных слов модуля. Срез эталона
   ровно `ДЛИНА ПРОГ` слов из `G<зона>-L<n>`, не вся зона
   (`PORT_PLAN.md:167`). Для ТУПР это 149 слов, зона `0520(8)`
   (`c-besm-probe/REPORT.md:83-88`). [PROVED]
3. Полная длина зоны: `зонгп 43NNNN n` из `rvs.src` задаёт зону диска и
   число зон; модуль дополняется до `n*1024` слов нулями только в
   объектной области. 64-байтовый sysdata зоны не является частью модуля
   и не генерируется компилятором. [PROVED для `зонгп`, ASSUMED для
   правил дополнения нулями]
4. Entry symbols: только owner-qualified пара из `*.be.tab`, например
   `disp70.be.tab:03750 0 БМВ entry ДИСП70`. Плоская карта
   `ИМЯ -> адрес` запрещена: `НОМБОБ=10000/73543`, `КАНАЛ=20000/03076/20244`
   (`PORT_PLAN.md:392`). [PROVED]
5. Relocation: `ВНЕШ`/`ВХОД` из `.be` задают владельца, `.be.tab` адрес
   символа, `ПЕРЕМ` (`+`/`-`) и `А ИСП` из `.lst` задают форму поля и
   режим. Различать R (поле = индекс, `УПОТР модуль(Мn)`) и A (поле =
   полный адрес). Формы разности двух внешних (`gens.lst:411`
   `+0060-0057`, `gens1.lst:1898` `+0327-0323`) обязаны сохраняться
   как выражение, а не как одно абсолютное число. [PROVED]
6. `ВНЕШН <локальное имя> <OWNER>.<SYM>` для каждой внешней ссылки.
   Поиск `.sym` по всем модулям (`emit_bemsh.c:414-419`) заменяется
   явным владельцем из `ВНЕШ <module>` в `.be`. [PROVED для текущего
   поведения, DESIGN для замены]
7. sysdata зоны сохраняется побайтово: записываются только 6 байт данных
   в каждом 8-байтовом слоте, 2-байтовый trailer и 64-байтовый sysdata
   остаются равными gate image. [PROVED,
   `bootzone-integration/REPORT.md:8-21`]

Запрещённый результат: PERSO-библиотека `*to perso:403600`, 356 модулей,
4657 слов, 0/149 совпадений с эталоном
(`c-besm-probe/REPORT.md:74-88,242-249,275-284`). [PROVED]

## 2. Frontend: допустимое подмножество C11

### 2.1 Подмножество

Допустимо: freestanding C11 (C11 §4) в объёме десяти compiler-owned
заголовков плюс `besm6.h` с 12 `__besm6_*` intrinsic; без shadowing
(постоянное решение компилятора); типы по `docs/Type_Sizes_Alignment.md:261-352`
(scalar = одно слово, `sizeof(char)=1`, `sizeof(int)=6`, word-addressed);
`long long` и `double` занимают одно слово; `char*`/`void*` fat pointer.
[PROVED]

Запрещено: hosted `stdio.h`, `stdlib.h`, `string.h`, `math.h`, `malloc`,
`free`, `atexit`, `FILE*`, `snprintf`, `exit`, хостовые `#error`-проверки на
binary64, `__builtin_*`, `__GNUC__`, `__FAST_MATH__`, VLA и любой
нелитеральный размер массива, гибкий член `char text[]`, `main` как entry.
[PROVED для источников BLOCK/ошибок, DESIGN для запрета]

### 2.2 Замена нелитеральных размеров массивов

Пять конкретных форм из пилота `tupr_c.genc.c` (строки 24-25, 41-45, 62-73):
`sizeof(double)==8 && sizeof(uint64_t)==8 ? 1 : -1`,
`(void)sizeof(char[sizeof(x)==sizeof(y)?1:-1])`,
`char text[]`. `lower` падает на `get_size: Array size is not literal`.
[PROVED, `c-besm-probe/REPORT.md:35-51`]

Правило: source-to-source pre-pass в `nanodisp/` до `parse`, без правки
`semantic/type_utils.c`.

* размер массива: вычислять только константное выражение над целыми
  литералами, enum-константами и `sizeof` целевых типов; result записать
  десятичным литералом. Значения `sizeof` брать из
  `besm6-new/c-compiler/semantic/target.c`, не с хоста. [DESIGN]
* guard-массивы `[cond ? 1 : -1]` и `_Static_assert`, проверяющие
  IEEE/binary64, удаляются или заменяются на `_Static_assert` над
  целевыми константами БЭСМ-6. [PROVED для причины отказа, DESIGN для замены]
* `char text[]` -> `char text[1]` плюс явное поле ёмкости и явная
  длина строки; ёмкость не выводится из host `sizeof`. [DESIGN]
* shim `stdint.h`/`float.h` из probe остаётся только в препроцессинге;
  он не является частью целевого C-текста. [PROVED]

Гейт: `parse <adapted>.c` exit 0, `lower -t besm6` exit 0 без
`get_size: Array size is not literal`. [PROVED для адаптированного пилота]

### 2.3 Уникальность 8-символьных идентификаторов

Манглер из `emit_madlen.c` (`emit_madlen.c:66-81`) и Bemsh
(`emit_bemsh.c:194-233`) обрезает имя молча. В пилоте 389 идентификаторов,
23 группы коллизий, 197 сообщений `ДВАЖДЫ ОПИСАННЫЙ ИДЕНТИФИКАТОР`;
переименование 178 имён в `zq0001`..`zq0178` дало 356 чистых модулей
и 0 коллизий. [PROVED, `c-besm-probe/REPORT.md:90-103,222-242`]

Правило: детерминированный injectivity-pass в `nanodisp/`.

* строить отображение `C name -> <8-символьный ID>` по тем же
  подстановкам, что и бэкенд; проверять уникальность первых 8 символов
  по всему множеству имён translation unit, включая статики
  `name$N` и runtime helper; коллизию разрешать хвостовым хешем
  полного имени в формате `z<hex>`, затем счётчиком. [DESIGN,
  повторяет проверенный `zqNNNN`]
* вести `nanodisp/contract/names117a.tab`: C name, internal ID, Madlen ID,
  Bemsh ID, owner, `.be.tab` symbol. Обратное отображение сохраняет
  семантику и читаемость C-источника; `.be` не трогается. [DESIGN]
* ABI-имена (entry, `ВНЕШ`) не переименовываются, а связываются с
  каноническим символом через `OWNER.SYM`. [DESIGN]

Гейт: `ДВАЖДЫ ОПИСАННЫЙ ИДЕНТИФИКАТОР = 0`, все модули
`ЧИСЛО ОШИБ. ОПЕРАТОРОВ 0000`, `names117a.tab` взаимно однозначен.
[PROVED для метрики, DESIGN для гейта]

### 2.4 Запрет host-only builtins

Препроцессинг только `cc -E -nostdinc -I besm6-new/c-compiler/libc/besm6/include -I nanodisp/shim -P`
(`c-besm-probe/REPORT.md:20-25`). После препроцессинга лексический гейт
в `nanodisp/`: любое `__builtin_*` = FAIL (`__builtin_va_list` дал
`Parse error: Empty type specifier list`). Разрешены только 12
`__besm6_*`, объявленные в `besm6.h`. [PROVED]

## 3. IR и codegen: точность opcode и полевых режимов

### 3.1 Выбор диалекта

* `--madlen`: текущий путь даёт PERSO-библиотеку через `*assembler`
  и `*to perso`, целевой формат не достигается. [PROVED]
* `--unix`: требует `b6as`/`b6ld`/`crt0.o`/`libc0.a`, что исключено
  для модуля ДИСПАК. [PROVED, `besm6-new/c-compiler/CLAUDE.md`, раздел Build/Test]
* `--bemsh`: единственный диалект с кириллическими мнемониками и
  директивами `.be`, но эмитирует `старт 1`, `финиш` и отдельную колоду
  на каждую функцию/секцию. [PROVED,
  `emit_bemsh.c:408-427,516-562`]

Архитектура: `--bemsh` как источник IR-потока, плюс новый post-link
stage в `nanodisp/tools/`, который сливает все функции и секции в
один `СТАРТ <base> .. ФИНИШ <entry>` модуль. [DESIGN]

### 3.2 Opcode и полевые режимы

Эмиттер обязан сохранять кодировку `docs/Besm6_Instruction_Set.md:75-134`:

* Format 1: M биты 24-21, S бит 19, opcode 18-13, offset 12-1;
  `EA = M[reg]+offset+S*070000+C mod 0100000`.
* Format 2: opcode 19-16, offset 15-1; только UTC/WTC сохраняют C.
* Мнемоника и поля M/S задаются IR, а не макросом ассемблера;
  макрос, раскрывающийся в несколько команд, в целевой модуль не
  допускается без поразрядной сверки с `.be`. [PROVED для кодировки,
  DESIGN для ограничения]
* R (omega/NTR): после `b/save` `R=7`; omega-группа битов 5-3 и
  suppress-биты 1-2 независимы; operand-зависимые переходы omega
  обязаны совпадать с таблицей opcode-effect
  (`Besm6_Instruction_Set.md:180-190`). [PROVED]
* Литеральные константы: `=в'<octal>'` для точного 48-битного слова,
  `=е'<decimal>'` только если мантисса помещается в 40 бит
  (`emit_bemsh.c:125-154,244-276`). Для слов OC приоритет `=в'...'`
  или `КОНД В'...'`: C int хранится с exponent=0, а данные БЕМШ
  часто используют INT-format exponent=0150
  (`Besm6_Data_Representation.md:64-68`). [PROVED]

### 3.3 `ВНЕШ`/`OWNER.SYM`, `ПЕРЕМ`, `А ИСП`

* Для каждой внешней ссылки post-link stage заменяет сгенерированное
  `внешн .name` на `внешн <local> <OWNER>.<SYM>` из
  `nanodisp/contract/symbols117a.tab`. Запрещено разрешать по одному
  имени без владельца. [PROVED для причины, DESIGN для механизма]
* Сопроводительный `nanodisp/contract/reloc117a.tab` хранит:
  word index, C symbol, owner, режим R/A или выражение `A-B`, поле
  `ПЕРЕМ`, поле `А ИСП`, source line `N ИСХ`. [DESIGN]
* Сверка с `.lst` обязательна: каждый `+` в `ПЕРЕМ` должен быть
  сведён один раз; форма `A-B` не превращается в абсолют.
  [PROVED, `PORT_PLAN.md:103-106,392-395`]

### 3.4 Continuation и КОНД-половинки

* Машинное слово = две 24-битные команды, левая и правая половины;
  branch target всегда левая половина. [PROVED,
  `docs/Madlen.md:69-71,392-406`]
* `КОНД` задаёт целое слово, `КОНК` следующую половину; строка
  продолжения в Bemsh начинается с `*` (`Bemsh.md:826-833`, `:153`).
  [PROVED]
* Post-link stage эмитирует `КОНД В'<16 octal digits>'` для данных и
  `КОНК` только там, где `.be` использует правую половину; пустая
  правая половина подставляется no-op, не произвольное слово. [DESIGN]
* Address field, не помещающийся в 12 бит, идёт через UTC/WTC или
  continuation; по режиму R/A проверяется `А ИСП`. [DESIGN]

### 3.5 `ДЛИНА ПРОГ`

Post-link stage считает число слов после упаковки половин и записывает
`ДЛИНА ПРОГ` в шапку модуля; значение сравнивается с длиной среза
`G<зона>-L<n>` и с `зонгп` из `rvs.src`. Расхождение = FAIL, не
автоисправление. [DESIGN]

## 4. Runtime ABI

### 4.1 Регистры и аккумулятор

| Ресурс | C ABI | ДИСПАК/ДИСП70 | Требуемый мост |
|---|---|---|---|
| r13 | return address через VJM | - | trampoline |
| r15 | stack pointer, растёт вверх | `М15 = адрес возврата от ПВ` | не делить без trampoline |
| r6/r7 | parameter/auto pointer | M1-M27 сохраняются в ИПЗ | frame не класть в ИПЗ |
| r14 | отрицательное число аргументов | scratch/extracode | caller-saved |
| A | результат, last argument | результат, аккумулятор | совпадает |
| C/Y | address modifier / younger bits | адресная модификация | сохранить семантику UTC/WTC |
| R | `NTR 7`, omega | word режима | `УИА '2003'` только вне C-кадра |
| ИПЗ | не используется C ABI | 64 слова контекста задачи | C-стек вне ИПЗ |

Источники: `Besm6_Calling_Conventions.md:8-78,117-204`, `abi.h:26-51`,
`AGENTS.md` §12.5 (`БПУ` сохраняет М1-М27 в ИПЗ, М17 = адрес ИПЗ),
`nanodisp/semantic/c_bridge/RECIPE.md:88-94` (ИПЗ 64 слова). [PROVED]

### 4.2 Вызовы, экстракоды, отсутствие host CRT

* ПВ/ПБ ОС: return address в М15. C-вызов: `13 ,VJM,` с return в r13.
  Мост: тонкий trampoline на границе модуля, переводящий М15 <-> r13;
  внутри модуля сохраняется C ABI. [PROVED для обоих соглашений,
  DESIGN для trampoline]
* `b/save`, `b/save0`, `b/ret` остаются как локальные helper в том же
  модуле, но их вызовы переадресуются на внутренние метки; внешние
  `b$*` helper линкуются в один модуль. [DESIGN]
* Экстракоды: 12 intrinsic из `<besm6.h>` (`ext` 033, `mod` 002,
  `__besm6_extracode` 050..077) дают машинные команды без host-вызова.
  Таблица экстракодов ОС авторитетна только из `.be`/`.lst`; 18
  низкодостоверных записей книги помечаются ASSUMED. [PROVED,
  `PORT_PLAN.md:106,401`]
* Запрещены: `crt0.o`, `libc0.a`, `main`, `program` как entry,
  `malloc`, `atexit`, `FILE*`, `snprintf`, binary64-guard C-текста.
  [PROVED для происхождения, DESIGN для запрета]

### 4.3 Линковка helper в один модуль

`genbesm` эмитирует `b$save`/`b$ret` и внешние `внешн` на каждый helper
(`codegen.c:383-399`, `emit_bemsh.c:414-419`). Probe показал, что
PERSO-путь даёт 356 объектов вместо одного
(`c-besm-probe/REPORT.md:90-103,242-243`). [PROVED]

Решение: IR-level link stage в `nanodisp/tools/` до эмиссии БЕМШ:

1. взять тела нужных `b$*` helper (37 перечислено в `docs/Besm6_Runtime_Library.md`)
   и OS-shim как C-функции; [DESIGN]
2. скомпилировать их вместе с модулем в одной translation unit;
3. переписать `BESM_STMT_SUBP` на внутренние метки, оставив внешними
   только символы из `.be.tab`;
4. проверить: один `СТАРТ`, один `ФИНИШ`, 0 внешних `b$*`, 0
   `ДВАЖДЫ ОПИСАННЫЙ ИДЕНТИФИКАТОР`. [DESIGN]

## 5. Сборка и включение в 2653

### 5.1 `.b6`-обёртка

Форма из `AGENTS.md` 15.3 рабочая только как intermediate для
`*assembler` (Madlen/PERSO). Финальный путь её не использует.
[PROVED, `c-besm-probe/REPORT.md:53-88`]

Прямой `*to <зона>` для вывода `*assembler` в доступном dispak
не существует: перебраны `*to 0520`, `*to:0520`, `*to 430520`,
`*to disk:430520`, `*write 430520`, `*zonmod 430520` и др.; exit 0,
зона не меняется. Единственная распознанная форма:
`*to perso:<LU><зона>`. [PROVED, `c-besm-probe/REPORT.md:189-220`]
Путь `*to <зона>`: BLOCKED.

### 5.2 Новый путь через asm.pl

Контрольный опыт: БЕМШ-колода с шапкой `asm.pl`, `лент 43(2653-ЗП)^`,
телом `tupr.be` и картой `ЗОНМОД430520  0001^` после текста перед
`КНЦ$$$` дала dispak exit 0, `ОШИБОК=0000` и изменила зону `0520(8)`.
[PROVED, `c-besm-probe/REPORT.md:200-205`]

Новый путь:

```
C11 source
 -> parse -> lower -t besm6 -> genbesm --bemsh
 -> post-link (fusion, ДЛИНА ПРОГ, ВНЕШН owner.sym, reloc.tab)
 -> single-module БЕМШ deck
 -> asm.pl: лент 43(2653-ЗП)^, ЗОНМОД43<зона>  00<len>^
 -> dispak -> object module в зону scratch-копии 2653
 -> besmtool dump -> cmp/sha с G*-L* -> verify.pl/cmpdsk.pl
 -> run_simh_tests.py --final --tier fast --tier os
```

### 5.3 Patch sysdata и включение в 2653

* Базовый образ: gate `57395f0e3495c40a10bf5e906907e4ea64f3be15ccb43798272dd5d64aeb3645`, финальный `bcb4d3616c7924304f779af7312f5f9589f8b6bd62c2522e952da1926043ec64`
  (`bootzone-integration/REPORT.md:8,89`). Только scratch-копия,
  канонический 2053/2653 не трогается. [PROVED]
* Писать только 6 байт данных в 8-байтовом слоте; 2-байтовый trailer,
  64-байтовый sysdata и все не перечисленные зоны побайтово равны gate.
  [PROVED]
* Обязательные проверки до SIMH: `sysdata_differences=0`,
  `trailer_differences=0`, `non_data_differences=0`,
  `decoded_words_match=true`, `service_zones_untouched=true`. [PROVED]
* Маркеры SIMH: `All BESM-6 tests passed.`, `PASS=9 FAIL=0 NOTES=0`,
  `DKS GATE PASS`, boot-признак `CM1П:...ДATA:`. exit 0 сам по себе
  PASS не означает. [PROVED]
* 12 бит-скоупных ячеек конфигурации `71740..71777` из
  `config117a.tab`: BLOCKED, числовых значений не выдумывать. [PROVED]

## 6. Почему это не кастомный NanoLang word-emitter

* `nanoc_c --target c` выдаёт host C с `<stdio.h>`, `<stdlib.h>`,
  binary64-guard, `malloc`, `atexit`, `FILE*`, `snprintf`
  (`semantic/c_bridge/tupr/tupr_c.genc.c:1-120`). Это модель машины
  на host, а не исходник для БЭСМ-6. [PROVED]
* `RECIPE.md:163-170` прямо запрещает возвращать таблицы объектных
  слов `W_XXXX` и `emit_word(W_...)`; `PORT_PLAN.md:53-54` фиксирует
  слово как 6 байт big-endian и `fputc`. [PROVED]
* bootzone-интеграция записывает 31744 слов из семантических окон,
   но фактически изменила 68 слов, сохранив sysdata; это патч данных зоны,
  а не компиляция C-программы. [PROVED,
  `bootzone-integration/REPORT.md:15-21`]
* C-цепочка через PERSO дала 0/149 позиционных совпадений и
  VERDICT BLOCKED (`c-besm-probe/REPORT.md:104-118,273-299`). [PROVED]

Различие: здесь C-текст остаётся человекочитаемым исходником
(функции, типы, управляющие конструкции, символьные имена) и
компилируется в машинные команды БЭСМ-6. Проверка:
поведенческая эквивалентность плюс пословная сверка с `.be`/`.lst`,
а не извлечение слова из таблицы. NanoLang-эмиттер остаётся эталоном
и гейтом, но не реализацией модуля. [DESIGN]

## 7. Компоненты, изменения, владельцы, риски, приёмка

| Компонент | Изменение | Owner | Риск | Приёмка |
|---|---|---|---|---|
| `nanodisp/tools/source_adapt.py` | литеральные размеры, снятие host-guard, уникальные ID | frontend адаптация | пропущенный нелитеральный размер | `parse`+`lower -t besm6` exit 0, 0 fatal `get_size` |
| `nanodisp/contract/names117a.tab` | C name -> 8-char ID -> `.be.tab` symbol | symbol contract | молчаливое слияние имён | 0 `ДВАЖДЫ ОПИСАННЫЙ ИДЕНТИФИКАТОР`, биективность tab |
| `nanodisp/contract/symbols117a.tab` | owner-qualified `OWNER.SYM` | `.be` owner модуля | коллизия `НОМБОБ`/`КАНАЛ`/`РЕСУРС` | каждый `ВНЕШ` сведён с владельцем, SHA tab зафиксирован |
| `nanodisp/contract/reloc117a.tab` | R/A, `ПЕРЕМ`, `А ИСП`, `A-B` | reloc contract | потеря формы `A-B` | сверка с `.lst`, 1:1 по `+` |
| `backend/besm6` (только чтение) | `--bemsh` как источник IR | C backend | несколько `старт`/`финиш` на функцию | IR зафиксирован, число секций = 1 после link |
| `nanodisp/tools/module_link.py` | слияние в один модуль, `ДЛИНА ПРОГ`, local helper | link stage | PERSO вместо модуля | один `СТАРТ`, один `ФИНИШ`, 0 внешних `b$*` |
| `nanodisp/runtime/os_abi.c` | trampoline r13 <-> M15, R=7, ИПЗ вне C-стека | runtime OS | порча контекста ИПЗ | прогон `ПВ`/`ПБ`, `R=7` на входе/выходе |
| `nanodisp/runtime/extracodes.c` | Эnn через `__besm6_extracode`/`ext`/`mod` | extract-code owner | 18 low-confidence кодов | авторитет `.be`, ASSUMED помечен |
| `nanodisp/build/zone_pack.py` | `ЗОНМОД43<зона>  00<len>^`, sysdata/trailer | build | запись в нужную зону не произошла | dispak exit 0, `ОШИБОК=0000`, дамп зоны изменён |
| `nanodisp/tests/` | cmp с `G*-L*`, boot gates | verification | exit 0 без маркеров | `failures=0`, все маркеры, SHA зафиксированы |
| конфигурация `71740..71777` | без изменений | оператор | выдуманные значения | BLOCKED до решения оператора |

BLOCKED итог: поведенческая эквивалентность сгенерированного
машинного кода эталону на БЭСМ-6 не доказана; в probe simh не
запускался (`c-besm-probe/REPORT.md:286-291`). PASS по этому
документу не заявляется.

DONE
