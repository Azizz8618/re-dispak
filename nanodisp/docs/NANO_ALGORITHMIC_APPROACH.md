# Подходы к алгоритмическому изложению ДИСПАК-117/А на NanoLang без побайтовой совместимости

Документ описывает подходы, критерии приёмки и стоимость перехода от текущего
переноса к алгоритмическому изложению. Запрещённые объекты не трогались:
код, диски, simh, `.be`, `rvs.src`, `MANIFEST` не изменялись. Единственный
записываемый путь: `nanodisp/docs/NANO_ALGORITHMIC_APPROACH.md`.

Метки: **PROVED** = путь, строка, команда или измерение; **ASSUMED** = предложение,
не выполненное в репозитории; **BLOCKED** = нет источника или инструмента.
Шкала заимствована из `docs/PORT_METHODOLOGY.md:3-5`.

Два измерения сосуществуют и не смешиваются:

* snapshot `tests/results/besm-sim-inventory/REPORT.md:9-55` (2026-11-30, счётчик
  в моменте измерения);
* текущее дерево, пересчитанное grep-ом при написании этого документа (команды
  приведены в разд. 4). Разница вызвана уже выполненными волнами
  `tests/results/runtime-migrate-a/REPORT.md` .. `runtime-migrate-i/REPORT.md`
  и пилотом `tests/results/crossref-pilot/REPORT.md`, которые изменили дерево
  после snapshot.

## 1. Почему текущий перенос - интерпретатор автокода

### 1.1 PC-диспетчеризация

PROVED. Общий рантайм хранит счётчик команды как глобальную целочисленную
ячейку и декодирует слово по opcode на каждом шаге:

* `semantic/runtime/besm_sim.nano:44` - `pub let mut G_PC: int = 0`;
* `semantic/runtime/besm_sim.nano:29-36` - константы `OP_ZP`, `OP_ADD`, `OP_SUB`,
  `OP_SCH`, `OP_AND`, `OP_OR`, `OP_PB`, `OP_STOP`;
* `semantic/runtime/besm_sim.nano:952-974` - `fn step()`: выборка
  `(word_half (mem_get G_PC) G_RIGHT)`, `cmd_opcode`, затем цепочка
  `if (== op OP_...)` с вызовом `cmd_*`;
* `semantic/runtime/besm_sim.nano:808-811` - `advance_fetch()` инкрементирует
  `G_PC` по модулю `2^ADDR_BITS`; `:928-930` - `cmd_pb()` пишет `G_PC := Aex`.

На уровне модулей та же диспетчеризация сохранена в виде цепочки сравнений PC
с числовыми метками `L_*`:

* `semantic/e64/e64.nano:15111-15210` - `fn step_one()` начинается с
  `if (== (S.pc_get) L_11) { (f_BR8S) return 0 }`;
* grep по текущему дереву: `if (== (S.pc_get) L_...)` - **76,228** вхождений в
  **90** файлах; `fn step_one` - **114** определений;
  `let L_<name>: int = <number>` - **108,256** определений;
* snapshot: `while (... G_PC ...)` - **101,720** блоков, файлы с `G_PC` - **116**
  (`tests/results/besm-sim-inventory/REPORT.md:16-17`);
  `set G_PC <literal>` - **13,180** (там же, `:55`), в текущем дереве **95**.

Вывод: исполняемая программа не является структурированным алгоритмом, она
эмулирует выборку и EXEC автокодной команды. Правила перевода в
`docs/SEMANTIC_PORT_SPEC.md:88-98` прямо требуют обратного ("метка - функция",
"ветвление - `if`/`while`"), но требование не выполнено в основной массе модулей.

### 1.2 raw 48-bit state

PROVED. Состояние машины представлено сырыми массивами `int`, а не типизированными
величинами:

* `semantic/runtime/besm_sim.nano:44-57` - `G_REG`, `G_MEM`, `G_IPZ`, `G_TRACE`
  как `array<int>`, скаляры `G_ACC`, `G_RMR`, `G_RAU`, `G_RUU`, `G_PC`,
  `G_HALTED`, `G_RIGHT`;
* `docs/SEMANTIC_PORT_SPEC.md:30-43` - бит не существует как тип: `norm48`,
  `bit48`, `and48`, `or48`, `xor48`, `ones_complement`, `shl_mod` выражаются
  делением и `%`;
* `docs/SEMANTIC_PORT_SPEC.md:50-57` - `G_REG` (48 слов), `G_MEM` (2048 слов),
  `MOD = 16`; `:24-27` явно помечает инференцию: глобальные массивы выбраны,
  потому что NanoLang не мутирует `struct` с массивами через `&mut`;
* grep по текущему дереву: `array<int>` - **5,704** объявлений,
  вызовы `normalize48`/`norm48` - **1,444**, `bit48` - **2,487**,
  `and48` - **385**, `or48` - **408**, `xor48` - **255**.

Ограничение зафиксировано в отчётах волн: память не перенесена, так как рантайм
имеет `MEM_WORDS = 2048`, а модули адресуют 32768 слов; `G_ACC` держит
49-битные промежуточные значения; сеттеры `S.rau_set`/`S.ruu_set` берут другие
модули, чем модульный код
(`tests/results/runtime-migrate-e/REPORT.md` разд. 5,
`runtime-migrate-f/REPORT.md` разд. 6, `runtime-migrate-g/REPORT.md` разд. 4).

### 1.3 строковая эмуляция

PROVED. Вместо типизированных контрактов используется сравнение строк:

* `semantic/runtime/besm_sim.nano:10-11,59-67` - `SYM_KEYS`/`SYM_STATUS` как
  `array<string>` с ключами `"ДИСП70.ПЕРЕВ"`, `"БОЭК1.ВНЕШ"`, `"ВЗУ.ФИЗОБМ"`;
* `semantic/runtime/besm_sim.nano:1001-1045` - `sym_status()` собирает ключ
  `(str_concat owner (str_concat "." name))`, `sym_text()` возвращает строку
  `"ДИСП70.ПЕРЕВ:ABSTRACT"`, `call_ext()` возвращает `ABSTRACT`/`BLOCKED`;
* `semantic/runtime/contracts.nano:5-9` - "no numeric address and no address
  literal"; `:11,193,375,557,739,921` - таблицы `OWNERS`, `SYMBOLS`, `SOURCES`,
  `PROVENANCE`, `MODES`, `RESOLVERS` как `array<string>`; `:1111-1124` -
  `resolve()` через `str_equals`; `:1185-1196` - `call_ext()`;
* grep: `array<string>` - **73** объявления, `str_concat` - **460**,
  `str_equals` - **15**;
* `tests/results/crossref-pilot/REPORT.md` разд. 1: 180 строк пилота (70 CFG,
  110 ABSTRACT), полный генератор даёт 977 строк; лимит введён из-за
  10-секундного watchdog shadow-проверок компилятора.

Параллельно остаются числовые адреса: snapshot **28,066** активных
`let S_... = <number>`, **535** литеральных записей в `G_EXT_CALL` (424 из них
литерал `0`), **2,271** символ, определённый более чем в одном модуле,
**9,592** дублирующих определения, **243** конфликтующих значения
(`tests/results/besm-sim-inventory/REPORT.md:29-35,55`). Текущий grep:
`let S_... = <number>` - **27,879**, `G_EXT_CALL <literal>` - **543**,
`ext_*`-заглушки - **7,111**. Плоская карта имён запрещена:
`docs/PORT_METHODOLOGY.md:207-216`.

### 1.4 Что уже проверено, а что нет

PROVED: `runtime-migrate-a` .. `runtime-migrate-i` доказали импорт общего
рантайма, удаление дублирующих публичных примитивов и локального `G_PC`,
сохранение комментариев, адресных таблиц и compile/run exit 0; пилот
`tests/results/crossref-pilot/REPORT.md` показал замену двух числовых констант
на `(call_ext "ДИСП70" "ПЕРЕВ" 1)` и `(call_ext "БОЭК1" "АВДРУГ" 1)` при
`dispak -p ...` exit 0 и `ЧИСЛО ОШИБОК=0000`.

BLOCKED: полная замена машинного состояния, step-диспетчеризации и приватных
примитивов; simh не запускался ни в одной волне; динамический oracle объявлен
отложенным в `docs/SEMANTIC_PORT_SPEC.md:150-157`. Байтовая идентичность как
критерий отозвана: `docs/PORT_METHODOLOGY.md:18,330`, при этом boot PASS на
гибридном образе не доказывает перенос (`docs/PORT_METHODOLOGY.md:197`).

## 2. Подходы

Ниже каждый подход описан отдельно. Примеры используют только конструкции,
уже встречающиеся в разрешённых источниках (`fn`, `shadow`, `let`, `set`,
`if`, `while`, `array<int>`, `array<string>`, `str_equals`, префиксные
операции). Синтаксис именованных типов помечен ASSUMED и требует проверки
компилятором до начала работ.

### A1. Structured control flow lift: PC-диспетчеризация в функции, `if`/`while`, именованные блоки

Механизм. Каждая метка `.be` становится функцией `fn f_<label>(...)`, каждый
`ПЕ`/`ПО`/`ПИНО` - `if` с тем же предикатом и теми же записями `RMR`/`M0`,
каждый `ПБ` назад - `while` с явно зафиксированным условием выхода, `ПВ` -
вызов, `ПБ 0(Мreg)` - `return` (`docs/SEMANTIC_PORT_SPEC.md:88-98`). PC
перестаёт быть блоком выбора и остаётся только как устаревшее поле в
трассе. Готовый артефакт такого вида уже лежит в репозитории:
`semantic/disp70/disp70_trace.nano:2-8` ("No PC dispatch, no G_STEPS"), в файле
**606** `fn`, **1,148** `if`, **9** `while`, **0** `step_one`.

Пример на NanoLang:

```
# текущее состояние (semantic/e64/e64.nano:15111)
fn step_one() -> int {
    if (== (S.pc_get) L_11) { (f_BR8S) return 0 }
    if (== (S.pc_get) L_12) { (f_BR8S) return 0 }
    return 0
}

# подход A1: именованные блоки и прямой вызов
fn f_BR8S(m: Machine, a: Addr) -> Event {
    let v: int = (and48 (m.acc) (m.mem_get a))
    set m.acc (norm48 v)
    set m.rmr 0
    (m.set_rau RAU_LOG)
    return (evt "BR8S" a)
}
fn run_module(m: Machine) -> Trace {
    let mut t: Trace = []
    while (!= (m.halt) 1) {
        set t (array_push t (f_BR8S m (effective m)))
    }
    return t
}
```

Приёмка без сравнения байтов:

* 0 определений `step_one` и 0 строк `if (== (S.pc_get) L_...)` в целевом
  наборе модулей (база: 114 и 76,228);
* каждое имя функции имеет `COMMENT-SOURCE <mod>.be:N`, где N - строка метки;
* каждый переход проверен предикатом RAU (`docs/SEMANTIC_PORT_SPEC.md:92`,
  `:177-178`) и обновлением `RMR`/`M0`;
* трасса абстрактных событий (A4) совпадает с эталонной трассой; word- и
  state-шарды не используются как критерий.

Риски: `ПБ 0(Мreg)` и возврат из подпрограммы требуют явного `return`;
самоизменяющийся код и таблицы переходов не сводятся к `if`; данные метки
остаются массивами, а не функциями (`docs/SEMANTIC_PORT_SPEC.md:91-92`);
`disp70_trace.nano` существует как артефакт, но в разрешённых отчётах нет
результата его эквивалентности (ASSUMED).

### A2. Typed state / алгебраические данные вместо raw массивов

Механизм. Ввести именованные значения `Word`, `Addr`, `Reg`, `Mode`, `PCLabel`
и конструкторы-функции над существующими массивами. Каждое поле состояния
получает тип и инвариант: `Word` = `norm48(x)`, `Addr` = 15 бит, `Reg` = 0..47,
`Mode` = одно из `"LOG"`, `"ADD"`, `"MULT"`. Инвариант проверяется в shadow на
каждом обновлении состояния. Полный `struct` с массивами исключён свойством
NanoLang, зафиксированным в `docs/SEMANTIC_PORT_SPEC.md:24-27`.

Пример на NanoLang (синтаксис `type` ASSUMED, проверка компилятором обязательна):

```
type Word  = int      # инвариант: (== (norm48 w) w)
type Addr  = int      # инвариант: (< a 32768)
type Mode  = string   # "LOG" | "ADD" | "MULT"

fn word_of(v: int) -> Word {
    let w: int = (norm48 v)
    assert (== (norm48 w) w)
    return w
}
fn rau_mode(v: int) -> Mode {
    if (== v RAU_LOG) { return "LOG" }
    if (== v RAU_ADD) { return "ADD" }
    return "MULT"
}
shadow rau_mode {
    assert (== (rau_mode 4) "LOG")
    assert (== (rau_mode 16) "ADD")
}
```

Приёмка без сравнения байтов:

* число модулей с typed state растёт от базы 0 (grep `struct|enum|type` в
  `semantic/**/*.nano` даёт **0**), TARGET фиксируется пилотом;
* 0 прямых `(array_set G_ACC ...)`, `(array_set G_REG ...)` вне конструкторов
  состояния в целевом модуле;
* каждое обновление состояния сопровождается вызовом проверки инварианта в shadow;
* поведенческая трасса (A4) неизменна; разрешённые volatile-поля перечислены
  явно.

Риски: 49-битные промежуточные значения `G_ACC`, геометрия памяти 2048 против
32768 и отличающиеся modulus у `rau_set`/`ruu_set` прямо перечислены как
BLOCKED в `runtime-migrate-c/e/f/g/h` (разд. "Что осталось локальным").
Попытка спрятать их в тип изменит арифметику. ASSUMED: поддержка `type` и
оптимизаций компилятора.

### A3. Owner-qualified symbolic contracts вместо числовых адресов

Механизм. Ключ - пара `(owner, symbol)`; адрес не хранится никогда. Источник -
`*.be.tab`, `rvs.src`, `contract/symbols117a.tab`, `semantic/<mod>/symbols.tsv`
(`tests/results/crossref-pilot/REPORT.md` разд. 1). Разрешение идёт через
`resolve`/`is_abstract`/`symbol_source`/`call_ext` из
`semantic/runtime/contracts.nano:1104-1206`; неизвестный ключ даёт BLOCKED, а
не "догаданный" адрес.

Пример на NanoLang (уже исполнен в пилоте):

```
let sym_idx: int = (call_ext "ДИСП70" "ПЕРЕВ" 1)
shadow ext_DISP70_PEREV {
    assert (== (symbol_source "ДИСП70" "ПЕРЕВ") "disp70.be.tab:530")
    assert (== (is_abstract "ДИСП70" "ПЕРЕВ") 0)
    assert (== (resolve "НЕТ-ТАКОГО" "НЕТ") -1)
}
```

Приёмка без сравнения байтов:

* счётчик `let S_... = <number>` падает к нулю для целевого набора (база
  27,879 в текущем дереве, 28,066 в snapshot);
* 0 `(array_set G_EXT_CALL <slot> <literal>)`, 0 `set G_PC <literal>`,
  0 локальных `fn ext_*` с числовым адресом (база 543 / 95 / 7,111);
* каждая строка контракта имеет `path:line` и резолвер
  (`tests/results/crossref-pilot/REPORT.md` разд. 4, лог
  `owner|symbol|source:line|resolver|mode`);
* неразрешённые ключи попадают в явный BLOCKED-список;
* функциональный gate: `dispak -p <mod>.be.b6` exit 0 и `ЧИСЛО ОШИБОК=0000`
  (там же разд. 3).

Риски: 243 конфликтующих значения и 9,592 дублирующих определений
(`besm-sim-inventory/REPORT.md:35`); полная таблица 977 строк упирается в
10-секундный watchdog shadow-проверок (crossref-pilot разд. 1); контракт уже содержит
owner-строки с суффиксом `43ZZZZ` (`contracts.nano:38-65`), что требует
канонизации имён до масштабирования.

### A4. Behavioral equivalence tests: трассы абстрактных состояний и событий

Механизм. Фиксируется проекция состояния: opcode или имя метки, `norm48(ACC)`,
`RMR`, режим RAU, символический PC (имя метки), событие внешнего вызова
`(owner, symbol)`. Сравнивается последовательность этих значений, а не слова
памяти и не байты зоны. Источник уже есть: `G_TRACE` и `trace_record()`
(`semantic/runtime/besm_sim.nano:51,674-691`), кодирование события
`(+ (* G_PC 256) op)` в `:959` и `255` для внешнего вызова в `:1040`; shadow
`step` проверяет `trace_get 0 == 8` (`:977`).

Пример на NanoLang:

```
fn abstract_event(tag: int, acc: int, mode: string) -> string {
    return (str_concat (int_to_string tag)
        (str_concat ":" (str_concat (int_to_string (norm48 acc))
        (str_concat ":" mode))))
}
shadow abstract_event {
    assert (== (abstract_event 8 12345 "LOG") "8:12345:LOG")
}
fn step(m: Machine) -> Event {
    (m.trace (abstract_event 8 (m.acc) (rau_mode (m.rau))))
    return (evt 8 (m.pc))
}
```

Приёмка без сравнения байтов:

* для каждого тестового вектора последовательность `Event` равна эталонной;
* 0 операций `cmp` по зонам и 0 шардовых сравнений в критерии приёмки;
* в shadow проверяются конкретные значения, а не "не ноль"
  (`docs/SEMANTIC_PORT_SPEC.md:114-120`);
* расхождение локализуется номером события, а не номером байта.

Риски: oracle `dispak -t` описан, но отложен
(`docs/SEMANTIC_PORT_SPEC.md:150-157`); simh не запускался, динамический oracle
BLOCKED; слишком грубая проекция скрывает расхождения в `RMR` и режиме АУ,
слишком тонкая возвращает побайтовое сравнение в другой форме.

### A5. Инварианты и shadow-проверки как спецификация

Механизм. Каждая функция обязана иметь shadow с точными числами
(`docs/SEMANTIC_PORT_SPEC.md:114-120`), shadow исполняются компилятором до
публикации бинарника (`:137-142`). Инвариант состояния формулируется как
отдельный предикат и вызывается на границе каждого перехода. Shadow, а не
шард, становится главным носителем спецификации.

Пример на NanoLang:

```
fn word48(v: int) -> int {
    let w: int = (norm48 v)
    assert (== (norm48 w) w)
    return w
}
shadow word48 {
    assert (== (word48 -1) 281474976710655)
    assert (== (word48 0) 0)
}
fn step_ok(before: Machine, after: Machine) -> int {
    assert (== (word48 (after.acc)) (after.acc))
    assert (== (norm48 (after.pc)) (after.pc))
    return 1
}
shadow step_ok {
    (reset)
    assert (== (step_ok (snap) (snap)) 1)
}
```

Приёмка без сравнения байтов:

* 100% функций целевого модуля имеют shadow; база: **30,991** shadow в текущем
  дереве, **30,851** в snapshot (`besm-sim-inventory/REPORT.md:26`);
* 0 shadow вида `assert true` или "не ноль";
* каждая проверка фиксируется в логе с exit-кодом (`SEMANTIC_PORT_SPEC.md:141`);
* арифметика доказывается поразрядным делением, а не подстановкой эталона
  (`SEMANTIC_PORT_SPEC.md:143-146`).

Риски: слабые shadow уже зафиксированы как недостаток
(`docs/PORT_METHODOLOGY.md:350`); при `--target c` shadow не исполняются
(там же); таблица контракта в 977 строк превышает watchdog shadow-проверок
(crossref-pilot разд. 1), поэтому инварианты надо разбивать по модулям.

### A6. Data-driven tables как производные факты

Механизм. Таблицы не являются переносом и не являются критерием. Они
генерируются из авторитетных источников и несут `path:line` provenance;
source of truth - закоммиченный `.nano` с зафиксированным SHA
(`docs/SEMANTIC_PORT_SPEC.md:188-198`). Решение пользователя: постоянная
перегенерация не является критерием. Для зон с сосуществующими модулями
владелец слова определяется по symbol/link table, а не позицией; отсутствие
владельца даёт BLOCKED, а не etalon-fill (`docs/REBESH_FINDINGS.md:27-31,53-54`).

Пример на NanoLang:

```
let row: string = (symbol_provenance "ДИСП70" "ПЕРЕВ")
shadow symbol_provenance {
    assert (== (symbol_source "ДИСП70" "ПЕРЕВ") "disp70.be.tab:530")
    assert (== (resolver_of "ДИСП70" "ПЕРЕВ") "disp70.f_PEREV")
}
```

Приёмка без сравнения байтов:

* каждая строка таблицы имеет не пустой `path:line` и резолвер;
* 0 числовых адресов в таблице (`semantic/runtime/contracts.nano:5-9`);
* таблицы воспроизводятся генератором как provenance, но приёмка идёт по SHA
  закоммиченного файла, а не по факту перегенерации;
* макро-развёрнутые полуслова помечаются `derived`, а не `missing word`
  (`docs/REBESH_FINDINGS.md:30`).

Риски: исходника транслятора в re-bemsh нет (BLOCKED,
`docs/REBESH_FINDINGS.md:63`); статический дизассемблер не различает код и
данные (`:38-39`); рассинхрон генератора и закоммиченного файла не считается
FAIL по правилу `:188-198`, поэтому требуется отдельный аудит расхождений.

## 3. Сводная таблица подходов

| Подход | Что меняется | Приёмка без байт-сравнения | Риск | Совместимо с |
|---|---|---|---|---|
| A1 structured lift | `step_one` и 76,228 ветвлений PC превращаются в 606+ `fn`, `if`/`while` | 0 `step_one`, 0 `if (== (S.pc_get) L_...)`; трасса событий; `COMMENT-SOURCE` на каждой метке | `ПБ 0(Мreg)`, таблицы переходов, собственные `cmd_*` | A4, A5; после A3 для внешних вызовов |
| A2 typed state | raw `array<int>` состояния обрастает `Word`/`Addr`/`Mode` и проверками | метрика typed-модулей > 0; 0 прямых записей в state вне конструкторов; инварианты в shadow | 49-битные ACC, 2048 против 32768, разные modulus | A5; не с A1 на первом пилоте (разные оси риска) |
| A3 symbolic contracts | 27,879 `let S_=number`, 543 `G_EXT_CALL`, 7,111 `ext_*` | 0 числовых адресов, `path:line` на строке, BLOCKED вместо догадки, `dispak` exit 0 | 243 конфликта, watchdog shadow-проверок таблицы 977 строк | A4, A6; уже пилотирован на e64/disp70 |
| A4 behavioral tests | критерий `cmp`/шард заменяется на последовательность `Event` | равные трассы абстрактных состояний; 0 `cmp` зон в критерии | `dispak -t` отложен, simh BLOCKED, выбор уровня абстракции | A1, A3, A5 |
| A5 invariants/shadow | shadow становится спецификацией, а не приложением | 100% функций с shadow, точные числа, логи с exit-кодом | слабые shadow, `--target c` не исполняет shadow | A2, A4 |
| A6 derived tables | таблицы объявляются производными от источников | `path:line` на строке, 0 адресов, SHA закоммиченного файла | нет исходника транслятора, код/данные не различаются статически | A3, A5 |

## 4. План пилотов и метрики

### 4.1 Базовые измерения (команды, PROVED)

Все команды выполнялись из `/home/azizz/Yandex.Disk/re-dispak/nanodisp`,
файлы не изменялись:

```
grep -rE 'if \(== \(S\.pc_get\) L_' semantic --include='*.nano' | wc -l         # 76228
grep -rlE 'if \(== \(S\.pc_get\) L_' semantic --include='*.nano' | wc -l         # 90
grep -rn 'fn step_one' semantic --include='*.nano' | wc -l                      # 114
grep -rE '^([[:space:]]*)let L_[A-Za-z0-9_]*: int = [0-9]' semantic --include='*.nano' | wc -l  # 108256
grep -rE 'set G_PC [0-9-]' semantic --include='*.nano' | wc -l                  # 95
grep -rE '^([[:space:]]*)let S_[^=]*= [0-9]' semantic --include='*.nano' | wc -l # 27879
grep -rE '\(array_set G_EXT_CALL [^)]* [0-9]' semantic --include='*.nano' | wc -l # 543
grep -rE '^fn ext_' semantic --include='*.nano' | wc -l                         # 7111
grep -rE '^shadow ' semantic --include='*.nano' | wc -l                         # 30991
grep -rE 'array<int>' semantic --include='*.nano' | wc -l                       # 5704
grep -rE 'array<string>' semantic --include='*.nano' | wc -l                    # 73
grep -rE '^(pub )?(struct|enum|type|record|data) ' semantic --include='*.nano' | wc -l # 0
grep -rn 'BLOCK: SHARED RUNTIME' semantic --include='*.nano' | wc -l            # 214
```

Дерево живое, поэтому числа следует пересчитывать перед каждым пилотом;
snapshot зафиксирован в `tests/results/besm-sim-inventory/REPORT.md:9-55`.

### 4.2 Метрики

| Метрика | Определение | База | Целевое состояние |
|---|---|---:|---|
| Число PC-диспетчеров | `fn step_one` + `if (== (S.pc_get) L_...)` | 114 + 76,228 | 0 + 0 в целевом наборе |
| Число hardcoded address | `let S_=number` + `G_EXT_CALL <literal>` + `set G_PC <literal>` + `S.pc_set L_` | 27,879 + 543 + 95 + 74,646 | 0 для целевого набора, остальное в BLOCKED-списке |
| Число модулей с typed state | модули с именованными типами состояния и инвариантами | 0 | назначается пилотом P3 |
| Доля behavioral tests | проверки по трассе `Event` / все проверки состояния | BLOCKED (в источниках нет раздельного счётчика) | измерить сценарием до первого пилота, затем монотонно увеличивать |
| Доля модулей с общим рантаймом | `BLOCK: SHARED RUNTIME` / число модулей | 214 | монотонно, без роста локальных дублей |
| Shadow на функцию | shadow / fn | 30,991 shadow | 1.0 для целевого набора |

### 4.3 Пилоты

| Пилот | Объект | Что проверяет | Критерий приёмки | Стоимость |
|---|---|---|---|---|
| P0, foundation | `semantic/runtime/besm_sim.nano`, `contracts.nano` | публичность API и счётчик watchdog | отдельный разрешённый write set, compile/run exit 0, тесты A3/A4 доступны | 1 ревью write set, самый дорогой по согласованию |
| P1, symbolic | `semantic/e64/e64.nano`, `disp70` | продолжение crossref-pilot | 0 `S_DISP70_PEREV`, `call_ext` с `path:line`, dispak exit 0 | уже выполнено для 2 констант, масштаб 7,111 заглушек |
| P2, structured lift | `semantic/disp70/disp70_trace.nano` | существующий CFG-артефакт без `step_one` | подтвердить equivalence по A4; 606 `fn`, 0 `step_one` | низкая: файл уже есть, нет доказательства эквивалентности |
| P3, typed state | один маленький модуль из mixed-группы (`kachka`, `tupr`, `clock`) | обёртки `Word`/`Addr`/`Mode` | инварианты в shadow, трасса A4 неизменна | средняя: конфликт с 49-битными промежуточными |
| P4, behavioral oracle | сценарий на базе `G_TRACE`/`trace_record` | замена `cmp`/шарда | доля behavioral tests измерена, 0 `cmp` в критерии | средняя: oracle `dispak -t` отложен, simh BLOCKED |

Порядок: P0 до P1 при расширении контракта, P2 и P3 параллельно (разные оси),
P4 до любого массового включения A1. Каждый пилот замораживает базовые счётчики
из разд. 4.1 и публикует отчёт с метриками. simh, диски, `.be`, `rvs.src` и
`MANIFEST` не участвуют ни в одном пилоте по условию этого документа.

## 5. PROVED / ASSUMED / BLOCKED

### PROVED (уже есть в репозитории)

* Интерпретативная природа переноса: `semantic/runtime/besm_sim.nano:44,952-974`,
  `semantic/e64/e64.nano:15111`, 76,228 ветвлений PC, 108,256 числовых меток.
* Сырое 48-битное состояние и объяснение выбора:
  `semantic/runtime/besm_sim.nano:44-57`, `docs/SEMANTIC_PORT_SPEC.md:24-27,30-57`.
* Строковая эмуляция контрактов: `semantic/runtime/besm_sim.nano:59-67,1001-1045`,
  `semantic/runtime/contracts.nano:5-9,11,1111-1206`, 73 `array<string>`.
* Инвентаризация дублей и адресов: `tests/results/besm-sim-inventory/REPORT.md:9-55`.
* Импорт общего рантайма и сохранение поведения в волнах A-I:
  `tests/results/runtime-migrate-a/REPORT.md` .. `runtime-migrate-i/REPORT.md`,
  214 блоков импорта в текущем дереве.
* Owner-qualified разрешение на двух символах:
  `tests/results/crossref-pilot/REPORT.md` разд. 1-4, dispak exit 0.
* Существование CFG-артефакта без PC-диспетчеризации:
  `semantic/disp70/disp70_trace.nano:2-8`, 606 `fn`, 0 `step_one`.
* Отзыв байтового критерия: `docs/PORT_METHODOLOGY.md:18,197,330`.
* Правила перевода и shadow: `docs/SEMANTIC_PORT_SPEC.md:88-121,137-157`.
* Производная природа таблиц: `docs/SEMANTIC_PORT_SPEC.md:188-198`,
  `docs/REBESH_FINDINGS.md:27-31,53-54`.

### ASSUMED (предложения этого документа)

* A1, A2, A4 и A6 как рабочие подходы; синтаксис `type` и адресные проекции
  в примерах не проверены компилятором.
* Порядок пилотов P0-P4, целевые метрики и стоимость пилотов.
* Эквивалентность `disp70_trace.nano` исходному модулю: файл есть, отчёта нет.
* Возможность довести счётчики hardcoded address до нуля без изменения
  геометрии состояния.
* Что доля behavioral tests измерима сценарием без simh.

### BLOCKED (нет источника или инструмента)

* Динамический oracle `dispak -t` и simh: `docs/SEMANTIC_PORT_SPEC.md:150-157`,
  `tests/results/crossref-pilot/REPORT.md` разд. 3.
* Перенос памяти 32768 слов в рантайм с `MEM_WORDS = 2048`, перенос `G_ACC`
  с 49-битными промежуточными, перенос `RMR`/`RAU`/`RUU` с другими modulus:
  отчёты волн C, D, E, F, G, H, I.
* Приватные примитивы рантайма (`pow2`, `low_mask`, `shl_mod`,
  `ones_complement`, `alu_*`, `cmd_*`) не имеют `pub`, перенос запрещён write set.
* Исходник транслятора автокода: `docs/REBESH_FINDINGS.md:63`.
* База для метрики "доля behavioral tests": в разрешённых отчётах нет раздельного
  счётчика проверок по трассе.
* Полная таблица контракта в 977 строк: 10-секундный watchdog shadow-проверок
  (`tests/results/crossref-pilot/REPORT.md` разд. 1).
* 243 конфликтующих значения `S_`: источник арбитража для части символов
  отсутствует (`docs/PORT_METHODOLOGY.md:207-216`).

## 6. Пилотные доказательства подходов

Два пилота подтверждают применимость A1/A2/A3/A4/A5 **без побайтового oracle**:

1. **A1 + A4, structured control flow lift.** `semantic/algo_pilot_cfg/algo_pilot_cfg.nano`
   переписал четыре блока `gens.be:40-43` в `lift_nml/mds/mvv/mdv` с типами,
   `if/while`, precondition/postcondition и shadow; `G_PC` отсутствует. Сценарий
   `tests/algo_pilot_cfg_scenario.nano` сравнивает abstract event trace старого
   PC-диспетчера и нового кода на 5 векторах: `eq=0` на всех. Отчёт
   `tests/results/algo-pilot-cfg/REPORT.md`: 4/4 PROVED, byte identity не использовалась.
2. **A2 + A3 + A5, typed state и символические контракты.**
   `semantic/algo_pilot_state/state.nano` вводит record-like `RegisterSet`,
   `TaskPassport`, `TerminalLine`, `SysReq`, `ModelState` с инвариантами
   диапазонов/уникальности/состояний; `model.nano` вызывает внешние объекты через
   owner-qualified `contracts.nano` (CFG/ABSTRACT/BLOCKED) и сравнивает event trace.
   Сценарий: 7/7 PROVED, `RESULT: PASS`, `fails=0`; отчёт
   `tests/results/algo-pilot-state/REPORT.md`. Байты и gate не читались.

Вывод: подходы A1-A5 реализуемы на NanoLang и проверяемы на поведенческих трассах;
A6 остаётся ASSUMED до отдельного пилота. simh, диски и канонические `.be`/`rvs.src`
в пилотах не изменялись.
