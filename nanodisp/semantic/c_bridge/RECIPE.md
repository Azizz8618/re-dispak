# RECIPE — семантический перенос в публичный C-профиль

## 1. Что доказано, а что нет

Пилот `semantic/tupr/tupr_c.nano` работает: `nanoc_c --target c --keep-c`
exit 0, сгенерированный C компилируется `gcc -std=c11 -O2` и исполняется
exit 0, 75 `shadow`-блоков сохранены, 181 скалярная ячейка состояния совпала
с нативным `semantic/tupr/tupr.nano`.

Полный перенос 138 модулей **не выполнен**. Из 138 семантических файлов 119
содержат `array<int>` (5124 вхождения по всем модулям), 34 содержат
`(char_at ...)`. Пилот `tupr` не содержит массивов вообще: его состояние уже
состоит из именованных скаляров, поэтому единственным блокером C-профиля был
`char_at`, а не array ABI. Не выдавайте пилот за рабочий конвейер для всех 138.

Диск 2653 в этой задаче не трогался, `simh`/`tmux` не запускались.

## 2. Ограничения публичного C-профиля

Первичные источники:

* `/home/azizz/Yandex.Disk/nanolang/src/c_backend.c:107-146,191-195,251-272,1255-1257`
* `/home/azizz/Yandex.Disk/nanolang/docs/PUBLIC_C_ARRAY_PROFILE_CONTRACT.md:1-17`
* `/home/azizz/Yandex.Disk/re-dispak/nanodisp/docs/SEMANTIC_PORT_SPEC.md:29-57,88-121`
* проверенный приём скаляризации:
  `/home/azizz/Yandex.Disk/re-dispak/nanodisp/build/c_texts/sources/make_c_variant.py:17-96`

Что бэкенд отклоняет до публикации C:

1. `array<int>` в локальных/глобальных `let`, в параметрах, в результатах
   функций, в полях record/union, литералы `[...]`, `array_length`, `at`,
   `array_set`, `array_push`, `array_new`, `split` и любые другие array-значения.
   Диагностика: `I do not provide an array value or call ABI in this C profile`.
2. `for`, кортежи, effect/async/try, анонимные и captured callable, record
   spread.
3. `bstring`, generic, `list_*`, `hashmap`, `tuple`, `opaque`, borrow-типы.
4. Вызов без сохранённой точной сигнатуры:
   `I require a retained exact declaration or signature for this C call`.
   Так в пилоте проявился `char_at`: в `c_backend.c` нет его lowered-ветки,
   хотя нативный интерпретатор его знает (`nanolang/docs/STDLIB.md:404`).

Разрешены скаляры `int/u8/float/bool/string/enum`, локальные nominal
struct/union с полным объявлением, `extern fn` с точной сигнатурой, встроенные
`str_length`, `str_concat`, `int_to_string`, `float_from_bits` и `println`.

`nanoc_c <file>.nano --keep-c` (native target) даёт **host C**, а не источник
для БЭСМ-6 C-компилятора; это зафиксировано в `docs/PORT_STATUS.md:144-146`.

## 3. Классы модулей

### Класс A — состояние уже скалярное (tupr и ему подобные)

Пример: `semantic/tupr/tupr.nano` хранит `r0..r17`, `mem_0..mem_32767`,
`acc/rmr/rau/pc` как отдельные `let mut ...: int`, а `reg_get`/`reg_set` и
`mem_get`/`mem_set` реализованы if-цепочками. Массивов нет, в нарушение
общего утверждения о блокере.

Шаг 1. Сгенерировать производный файл (не редактируя оригинал):

```bash
cd nanodisp
python3 semantic/c_bridge/tupr/make_tupr_c_variant.py \
  --src semantic/tupr/tupr.nano \
  --out semantic/c_bridge/tupr/tupr_c.nano
```

Скрипт проверяет, что исходник скалярен, заменяет ровно два `(char_at ...)`
на `(nl_str_byte ...)` и добавляет точную декларацию:

```
extern fn nl_str_byte(s: string, i: int) -> int
```

Шаг 2. Собрать скалярный C-shim (без массивов, без таблиц слов):

```bash
gcc -std=c11 -O2 -c semantic/c_bridge/tupr/nl_bridge_shim.c -o /tmp/nl_shim.o
```

`nl_str_byte` возвращает один беззнаковый байт UTF-8 строки, как `char_at`
(`docs/STDLIB.md:404`). Никаких object word table нет.

### Класс B — состояние на `array<int>` (119 модулей)

Типовая часть общего пролога (`semantic/apunkt/apunkt.nano:24-31,387-404,409-472`):

```
fn zeros(n: int) -> array<int>
let mut G_REG: array<int> = (zeros REG_COUNT)
let mut G_MEM: array<int> = (zeros MEM_WORDS)
let mut G_IPZ: array<int> = (zeros 64)
let mut G_EXT_CALL: array<int> = (zeros 8)
... (at G_REG i) ... (array_set G_MEM a v) ...
```

Замена на проверенный низкоуровневый путь:

```
# COMMENT-SOURCE <mod>.be:N — регистры/память как внешнее скалярное состояние
extern fn nl_state_get(kind: int, idx: int) -> int
extern fn nl_state_set(kind: int, idx: int, v: int) -> int
let KIND_REG: int = 1
let KIND_MEM: int = 2
let KIND_IPZ: int = 3
let KIND_EXT_CALL: int = 4
```

* `(at G_REG i)` → `(nl_state_get KIND_REG (% i REG_COUNT))`
* `(array_set G_MEM a v)` → `(nl_state_set KIND_MEM (% a MEM_WORDS) v)`
* `(array_new N 0)` в `reset_state()` → цикл `(nl_state_set kind i 0)` или
  отдельный `extern fn nl_state_reset(kind: int) -> int`.
* `zeros/shift48/alu_negate/alu_add/alu_normalize/alu_multiply` возвращают
  массивы и поэтому тоже должны стать скалярными: либо int-результат плюс
  именованные скалярные out-ячейки через `nl_state_set`, либо несколько
  extern-функций с точными скалярными сигнатурами. Ни в коем случае не
  подменять точную арифметику из `SEMANTIC_PORT_SPEC.md:29-47` приближением.
* Shadow'ы, которые вызывают `array_length`/`at`, переписываются в точные
  скалярные проверки: `assert (== (nl_state_get KIND_MEM 9) 4321)`.
  `assert true` как доказательство не принимается.

Этот класс пока **BLOCKED**: автоматическая замена каждого из 5124 вхождений
и разбор multiple-output ALU ещё не проверены на реальном модуле.

## 4. Цикл проверки одного модуля

Все команды через `std/process.run` в сценарии
`tests/semantic_c_bridge_scenario.nano`; лимит памяти: `ulimit -v 2000000`
(см. `docs/PORT_STATUS.md:132-135`).

```bash
# 1. дериват и воспроизводимость
python3 <generator> --src semantic/<mod>/<mod>.nano --out <derived>.nano
# 2. публичный C-текст
nanoc_c --target c --keep-c <derived>.nano -o <out>.c      # exit 0
# 3. C11 + скалярный shim
gcc -std=c11 -O2 <shim>.c <out>.c -o <host>               # exit 0
./<host>                                                  # exit 0
# 4. сравнение shadow-набора
grep '^shadow' <source>.nano > a.txt; grep '^shadow' <derived>.nano > b.txt; cmp a.txt b.txt
# 5. сравнение состояния с нативным оригиналом
python3 make_state_probe.py --src <source>.nano --out <native_probe>.nano
python3 make_state_probe.py --src <derived>.nano --out <derived_probe>.nano
nanoc_c <native_probe>.nano -o <native_probe> && ./<native_probe> > native.log
nanoc_c --target c --keep-c <derived_probe>.nano -o <dp>.c
gcc -std=c11 -O2 <shim>.c <dp>.c -o <dp> && ./<dp> > derived.log
cmp native.log derived.log
sha256sum <out>.c native.log derived.log a.txt b.txt
```

`make_state_probe.py` печатает все top-level `let mut` ячейки в порядке
исходника через `println/str_concat/int_to_string`, то есть только через
builtin'ы, доступные и native, и C. Сгенерированный C содержит shadow'ы
как runtime-проверки; exit 0 означает, что все они прошли.

### Известная ловушка FFI

Нативная компиляция **деривата** с extern'ом верхнего уровня не проходит
shadow: интерпретатор FFI не может найти `.so` для extern без модуля-владельца
(`I cannot resolve foreign function 'nl_str_byte'`). Поэтому equivalence
доказывается парой: нативный_probe(original) против C_probe(derived).
Не заявляйте, что нативная компиляция деривата прошла.

## 5. Чего не делать

* Не трогать `semantic/<mod>/*.nano`, `semantic/runtime/**`, `.be`,
  `rvs.src`, диски, `simh`, `tmux`.
* Не возвращать таблицы объектных слов `W_XXXX` и не использовать
  `emit_word(W_...)` (SEMANTIC_PORT_SPEC §9).
* Не называть `array<int>` «совместимым с C» без `--target c` exit 0.
* Не запускать oracle `dispak -t`: в этой задаче он отложен.

## 6. Источники и происхождение

* NanoLang C-профиль и егоchecked-диагностика — локальный репозиторий
  `/home/azizz/Yandex.Disk/nanolang`, коммит не менялся; используется как
  наблюдение поведения C-бэкенда, а не как копируемый код.
* Приём скаляризации `word_at(i)` — `build/c_texts/sources/make_c_variant.py`
  (проверен на 5 модулях в `docs/C_TEXTS_DISK.md:83-118`). Мы переиспользуем
  его идею «if-chain вместо массива», но не копируем объектные слова.
* simh `besm6_*` используется только как evidence opcode-семантики согласно
  `docs/SEMANTIC_PORT_SPEC.md:15-25`; исходный код simh не копируется.
