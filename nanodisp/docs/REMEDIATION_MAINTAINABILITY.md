# REMEDIATION_MAINTAINABILITY — план устранения аудита поддерживаемости

Дата: 2026-11-29. Режим: только чтение исходников; единственный объект записи - этот файл.
Код, диски, `simh`, `tmux` не изменяются. Все действия ниже являются предложением,
а не выполненной работой; план составлен без самооправданий. Исполнение требует
отдельного разрешения и отдельного write set.

Метки: **PROVED** - непосредственно наблюдается в файле или команде; **TESTED** - проверено
счётом/поиском по дереву; **ASSUMED** - вывод из наблюдаемых фактов, требует проверки;
**BLOCKED** - доказательство отсутствует, требуется решение оператора.

База: `tests/results/PORT_CRITIQUE_maintainability/REPORT.md` (D1-D10),
`docs/READABLE_SOURCES.md`, `docs/SEMANTIC_PORT_SPEC.md`,
`docs/FINAL_SUMMARY.md` §11 (поправка квалификации),
`.localdocs/nanodisp-port-checkpoint.md`.

Оговорка `FINAL_SUMMARY.md:105-109` (PROVED): корректная квалификация текущего результата -
структурный/текстовый порт с байтовыми окнами и загрузочным гибридным диском, а не
полный семантический перенос. План не повышает эту квалификацию; он делает существующий
результат воспроизводимым и поддерживаемым. Любой PASS в плане означает только то, что
конкретная команда из раздела 7 вышла с exit 0 и её лог сохранён.

---

## 1. Таблица deficiencies

Обозначения effort: **S** - до 1 ч агента / до 1 ч wall; **M** - 2-4 ч агента / до 1 дня wall;
**L** - 1-2 дня агента / 2-3 дня wall сSequential компиляциями. Приоритет: **P0** - блокер
воспроизводимости, **P1** - блокер поддерживаемости, **P2** - учёт ограничения.

| ID | Метка | Evidence path / команда | Root cause | Fix | Acceptance check | Effort | Prio |
|---|---|---|---|---|---|---|---|
| D1 | PROVED | `git ls-files nanodisp \| wc -l` = 14; `git status --short nanodisp` = `?? semantic/`, `?? readable/`; `nanodisp/.gitignore` = `build/`, `tests/results/` | Результаты порта никогда не коммитились; коммит `d21ddd7` от 2026-11-28 предшествует работе | Раздел 2: 4 slice-коммита, CAS для больших образов, `MANIFEST.tsv` | `git clone --depth 1 <repo> /tmp/clean && test -f /tmp/clean/nanodisp/MANIFEST.tsv && test $(find /tmp/clean/nanodisp/semantic -name '*.nano' \| wc -l) -ge 138` | L | P0 |
| D2 | PROVED | `docs/FINAL_SUMMARY.md:31-32` (`bcb4d361`), `tests/results/dispak-2653/REPORT.md:20` (`a16e28ea`), `disk2653-hybrid/REPORT.md:82` (`ed0619`) | Образ `2653` пересобирался, а отчёты ссылались на «2653» без SHA | Один `disk_sha` в `RUN_ENV.tsv`, SwaIb построения из закреплённого скрипта, байтовая проверка перед каждым гейтом | `sha256sum build/disk2653/2653` == значение в `MANIFEST.tsv` и в каждом отчёте | M | P0 |
| D3 | PROVED | `tests/results/FINAL-ALL-20261129/T2.log:5` = `OK: system disk 2053: caab7b21961c6bba`; `bootzone-integration/REPORT.md:73-79` | Финальный suite гейт проверяет канонический 2053, PASS по 2653 получен отдельным прогоном | Два семейства гейтов с разными run-id: `CANON-*` на 2053, `HYBRID-*` на 2653; в сводке указывать SHA каждого | Отчёт содержит две таблицы с SHA 2053 и 2653 и команды для каждой; `grep -c 'system disk 2053'` в HYBRID-логе = 0 | M | P0 |
| D4 | PROVED | Чекпоинт ссылается на 22 каталога (`w1-data`, `w2a`, `n2-integration`, `readable-term`, ...), все отсутствуют; `proof_editability.py` отсутствует | Отчёты волн не коммитились и жили в scratch агентов | Коммит `tests/results/**` по правилам раздела 2.3; восстановимые отчёты помечать `ASSUMED-reconstructed` | `for d in w1-data w2a n2-integration readable-term; do test -f tests/results/$d/REPORT.md; done` - STATUS регистрируется, а не заявляется PASS | M | P1 |
| D5 | PROVED | `semantic/disp70/gen_disp70.py:2004-2005`, `semantic/tupr/_gen.py:1081-1083`, `semantic/apunkt/gen_semantic.py:900-901` = `write_text`; чекпоинт строки 296-299, 270-275 | Генератор полностью перезаписывает `.nano`; ручные bootzone-правки не имеют генератора (robot, puskach, nombob) | Раздел 3: registry, header, patch-файлы, idempotence-тест `regenerate → identical` | `python3 tools/bootstrap_generators.py --check` exit 0, 138/138 `cmp` с закоммиченными файлами | L | P0 |
| D6 | TESTED | `find readable -name '*.nano' -size +500k \| wc -l` = 29; `disp70_readable.nano` = 1 366 395 байт / 29 474 строк / 5 342 `W_`; `find semantic -name '*.nano' -size +500k` = 130 | Таблица слов в одном исходнике, нет decomposed includes | Раздел 4: decompose по `.be`-блокам, include-файлы, namespace-префиксы | `find semantic readable -name '*.nano' -size +500k \| wc -l` = 0; выходной `.bin` SHA не изменился | L | P1 |
| D7 | PROVED | Чекпоинт: 6 SHA N2; `grep -rl gen_semantic_emitter tests/results/semantic-*` = 0; `FINAL-ALL-20261129/T2.log:3` = `80bcfd7f+uncommitted-changes` | Нет lock-таблицы инструментов по волнам, SIMH собран из грязного дерева | Раздел 6: `TOOL_LOCK.tsv`, `N2_WAVE_LOCK.tsv`, требование clean build | `python3 tools/verify_tool_lock.py --check` exit 0; `grep -c uncommitted-changes` в логах = 0 | M | P0 |
| D8 | TESTED | 67 путей `/tmp` в docs/results; `/tmp/final_runner*` отсутствуют; чекпоинт 620-624 (T2 FAIL при параллельном simh); 491-494 (RSS 9,8 ГБ) | Раннеры и scratch живут вне репозитория; результаты зависят от расписания агентов | Раздел 6.3: `RUN_ENV.tsv`, раннеры в репозитории, sequential-политика, `ulimit -v 2000000` | `python3 tests/run_final_gates.py --self-check` воспроизводит T0/T1/T2 из чекаута; лог с `run_id` закоммичен | M | P0 |
| D9 | ASSUMED | `docs/FINAL_SUMMARY.md:31-36`: 6 raw-зон, 14 836 boot-слов из gate; `build/disk2653/` в `.gitignore` | Сборка гибрида зависит от незафиксированных gate image `57395f0e` и скрипта `f9b353f7` | CAS для gate image и скрипта, SHA в `MANIFEST.tsv`, dry-run rebuild | `python3 build/disk2653/build_final_semantic.py --dry-run --check` даёт `SHA bcb4d361...` без записи файлов | M | P1 |
| D10 | BLOCKED | `docs/FINAL_SUMMARY.md:60-62` (12 bit-scoped config, 4 слова НПЗ), §11 п.1-4 (интерпретатор, слабые shadow, нет oracle) | Часть «семантики» не является переводом логики; адреса отсутствуют в источниках | Вести `BLOCKED_REGISTER.tsv` с владельцем и причиной; не превращать ASSUMED в PROVED | `python3 tools/check_blocked_register.py --check` exit 0; список BLOCKED не сокращён без нового доказательства | S | P2 |
| D11 | PROVED | `docs/FINAL_SUMMARY.md §11 п.5`: `verify_all.py` даёт PASS 25/138 из-за устаревших `source_sha` после bootzone-правок | Bootzone-правки изменили SHA исходников, верификатор сравнивает сTargets старых SHA | Пересобрать `source_sha` в `semantic/c_bridge/all/verify_manifest.tsv` из закоммиченных файлов, повторить equivalence | Либо 138/138 PASS с новым логом, либо честно `BLOCKED` в сводке; не заявлять старый 138/138 | M | P1 |

---

## 2. Воспроизводимость из чистого чекаута

### 2.1 Commit scope (PROVED по `git status`, ASSUMED по результату)

Коммиты делаются только по команде оператора, через `safe-tool`, без AI-авторства.
Рекомендуемые slice-коммиты, каждый со своим gates-прогоном:

1. `infra`: `MANIFEST.tsv`, `TOOL_LOCK.tsv`, `N2_WAVE_LOCK.tsv`, `RUN_ENV.tsv`,
   `GENERATOR_REGISTRY.tsv`, `tools/verify_*.py`, `tests/ci_maintainability.sh`, этот документ.
2. `text-sources`: `texts/**`, `semantic/**/*.nano`, `semantic/**/*.py`, `readable/**`.
3. `patches-and-build`: `semantic/patches/**`, `build/disk2653/*.py`,
   `build/semantic_disk/*.py`, `contract/**`, `config/**`.
4. `evidence`: `tests/results/**/REPORT.md`, `*.log`, `*.json`, `*.tsv` и обязательные
   `*.window.bin` (малые). Большие образы идут не в Git, а в CAS (раздел 2.4).

Перед каждым коммитом: `git diff --cached --name-only` сверяется со slice, затем
`python3 tools/verify_manifest.py --check` и scan на секреты и session ID
(в манифест не попадают `ses_*`, ключи, приватные пути).

### 2.2 Canonical filenames (не вводить агентовые имена)

| Файл | Назначение | Формат |
|---|---|---|
| `nanodisp/MANIFEST.tsv` | Единый реестр артефактов: semantic, readable, texts, диски, инструменты | `class \t path \t bytes \t sha256 \t run_id \t note`, шапка `#` |
| `nanodisp/TOOL_LOCK.tsv` | Версии и SHA всех инструментов | `tool \t path \t version_commit \t sha256 \t scope` |
| `nanodisp/N2_WAVE_LOCK.tsv` | N2 SHA по волнам | `wave \t report_dir \t n2_sha256 \t input_sha \t output_sha \t reproducible` |
| `nanodisp/RUN_ENV.tsv` | Окружение каждого run-id | `run_id \t disk_sha \t ulimit_v \t cwd \t tool_lock_sha \t note` |
| `nanodisp/GENERATOR_REGISTRY.tsv` | Источник истины для генерации | `module \t generator \t generator_sha \t inputs \t patches \t output` |
| `nanodisp/BLOCKED_REGISTER.tsv` | Незакрытые ограничения | `id \t module \t reason \t source_line \t owner_role \t status` |

Имена воспроизведены из уже принятой конвенции `texts/MANIFEST.tsv` (REGISTER/LOCK/ENV - тот же
стиль, без префиксов агента/модели/сессии). Запрещено создавать параллельные копии вида
`MANIFEST_claude.tsv` или `TOOL_LOCK_agent.tsv`.

### 2.3 .gitignore policy

Текущее состояние (PROVED): `nanodisp/.gitignore` содержит `build/`, `tests/results/`,
`tests/dks_work/`, `__pycache__/`; корневой `.gitignore` глобально игнорирует
`*.lst`, `*.b6`, `*.tab`, `*.sym`, `*.bin` и `2222`.

Предлагаемая замена в `nanodisp/.gitignore`:

```
__pycache__/
build/**/work/
build/**/*.tmp
tests/results/**/scratch/
tests/dks_work/
```

И scoped-разрешения в корневом `.gitignore` (иначе `git add` не увидит tab/bin):

```
!nanodisp/texts/**/*.tab
!nanodisp/contract/**/*.tab
!nanodisp/config/**/*.tab
!nanodisp/build/**/*.bin
!nanodisp/tests/results/**/*.window.bin
```

`tests/results/**/REPORT.md`, `*.log`, `*.json`, `*.tsv` становятся отслеживаемыми.
`build/**/work/`, scratch и mutating work copy `2053` остаются игнорируемыми
(см. `bootzone-integration/REPORT.md:80-84`: work-копия мутируется симулятором).

### 2.4 Artifact manifest и CAS

`MANIFEST.tsv` создаётся командой (пример строки для `.nano`):

```
python3 tools/verify_manifest.py --build --root nanodisp \
  --include 'semantic/**/*.nano,readable/**,texts/**,build/disk2653/2653,build/semantic_disk/2654,tools/**' \
  --out nanodisp/MANIFEST.tsv
sha256sum nanodisp/MANIFEST.tsv
```

Большие образы (2654 157 МБ, 2653 8,4 МБ, 2348 33 МБ, gate image) хранятся в
content-addressed store вне репозитория, например
`/home/azizz/.local/share/nanodisp-artifacts/<sha256>`, и подтягиваются:

```
python3 tools/fetch_artifacts.py --manifest nanodisp/MANIFEST.tsv --check
python3 tools/fetch_artifacts.py --manifest nanodisp/MANIFEST.tsv --dest <scratch>
```

Приёмка: на чистом чекауте `--check` сообщает либо `ALL PRESENT`, либо список
отсутствующих SHA; команда не должна тихо пропускать расхождение SHA.
Проверка: `python3 tools/verify_manifest.py --check --root <clean-checkout>`, exit 0.

### 2.5 Lock-таблица N2 по волнам (TESTED по чекпоинту)

`N2_WAVE_LOCK.tsv` заполняется из чекпоинта и не переписывается задним числом:

| wave | n2_sha256 (префикс) | status |
|---|---|---|
| W1 / W1C | `7bc4a0ba...28ded` | ASSUMED: отчёт `w1-tools` утрачен |
| N2-integration (F1/F2/HYPHEN/CURSOR) | `47195cc8...e0818` | ASSUMED: отчёт утрачен |
| P5+P1/P3/P4/P6 (bubblewrap) | `a531b563...a31c52` | ASSUMED: отчёт утрачен |
| FINAL_REAL (P2) | `ec51cb44...e868` | ASSUMED: отчёт утрачен |
| VYZOVLD_FINAL | `528743f3...0fd1a` | ASSUMED: отчёт утрачен |
| GENS_FINAL / текущий файл | `dac4867b...9916` | PROVED: `sha256sum tools/gen_semantic_emitter.py` |

Для волн с утраченными отчётами колонка `reproducible` = `NO/BLOCKED`, и план не заявляет,
что их вердикты можно повторить. Текущий воспроизводимый baseline - только `dac4867b`.

---

## 3. Конфликт Generator vs hand-edited semantic code

### 3.1 Источник истины (PROVED по путям генераторов)

`GENERATOR_REGISTRY.tsv` для каждого модуля задаёт:
`module`, `generator` (относительный путь), `generator_sha256`, список входов
(`.be`, `.lst`, `.be.tab`, `rvs.src`), упорядоченный список patch-файлов, `output`.
Модули без генератора (`robot`, `puskach`, `nombob`, см. `bootzone-residents/REPORT.md:28-32`)
получают bootstrap-генератор по п. 3.4.

### 3.2 Заголовок сгенерированного файла

Каждый `.nano`, производимый генератором, начинается с блока:

```
# GENERATED-FILE
# generator: semantic/<mod>/<gen>.py
# generator_sha256: <64 hex>
# inputs: <mod>.be@<sha> <mod>.lst@<sha> <mod>.be.tab@<sha> rvs.src@<sha>
# patches: semantic/patches/<mod>/0001-<slug>.patch@<sha> ...
# EOF-GENERATED
```

Генератор пишет в `<output>.tmp`, затем атомарно заменяет `<output>` только если
содержимое отличается. Если в целевом файле есть правка вне patch-набора,
`--check` сообщает расхождение и выходит с exit 2, не перезаписывая файл.
Прямое редактирование ниже `EOF-GENERATED` запрещено правилом, которое проверяет CI.

### 3.3 Patch-файлы вместо правки выхода

Ручные правки (e64 +10 строк, prikaz 443 строки, robot +7, puskach +3,
nombob `MOD_M46`/`tml4_word`, termas +43, bonbot word-emitting path) переносятся в
`semantic/patches/<mod>/NNNN-<slug>.patch` с порядковым номером и SHA.
`termas_word_logic.nano` и `bonbot_words.nano` регистрируются в registry как
отдельные сгенерированные выходы со своим генератором, а не как «необъяснённые» файлы.

### 3.4 Bootstrap генераторов (ASSUMED, требует проверки)

Для `robot`, `puskach`, `nombob` нет генератора. Bootzone-отчёт сохранил unified diff
в `semantic/e64/verify_logs/diff_{nombob,puskach,robot}.txt`. План:

1. Из текущего `.nano` обратно применить patch в scratch, получить до-правoviet версию.
2. Написать минимальный генератор, который из `.be/.lst/.tab` воспроизводит до-правoviet версию.
3. Применить зарегистрированный patch и сравнить SHA с закоммиченным текущим `.nano`.

ASSUMED: reverse-apply может не восстановить исходник полностью, если diff обрезан
или содержит неполный контекст. Приёмка - только `cmp`/SHA, не «похоже».

### 3.5 Тест воспроизводимости генерации

```
python3 tools/bootstrap_generators.py --check     # для всех 138 модулей
python3 tools/bootstrap_generators.py --verify module=disp70
cmp semantic/disp70/disp70.nano /tmp/regen/disp70.nano
sha256sum semantic/disp70/disp70.nano /tmp/regen/disp70.nano
```

Критерий: 138/138 `cmp` exit 0; для одного модуля (`disp70`) дополнительно
`nanoc_c` exit 0, shadow пройдены, `.bin` SHA равен значению в `MANIFEST.tsv`.
До достижения 138/138 статус - `BLOCKED`, а не PASS.

---

## 4. Как уменьшить огромные `.nano` файлы

### 4.1 Цель и ограничение (TESTED)

29 файлов `readable/*.nano` >500 КБ, 130 `semantic/*.nano` >500 КБ; максимум
1 693 557 байт в `semantic/c_bridge`. `disp70_readable.nano` - 29 474 строки,
5 342 вхождения `W_`, 2 694 `COMMENT-SOURCE`. Любая декомпозиция обязана
сохранить: 0 строк >80, все `COMMENT-SOURCE`, все shadow, тот же выходной `.bin`.

### 4.2 Разбиение по блокам `.be`

Правило `SEMANTIC_PORT_SPEC.md:88-107` уже задаёт отображение метка -> функция.
Декомпозиция идёт по тем же границам:
`semantic/<mod>/blocks/<block>.nano` содержит функции и shadow одного блока
(метки и диапазоны строк берутся из `COMMENT-SOURCE <mod>.be:N`).
`semantic/<mod>/<mod>.nano` остаётся тонким корневым файлом: imports,
глобальное состояние, `main`, проверка согласованности версий блоков.
Для `readable/` гигантский `NUMERIC TABLE` режется на
`readable/<mod>/tables/<mod>_numeric_<first>_<last>.nano`, каждая часть содержит
только `W_XXXX` и комментарии `term.lst:N`; `TEXT TABLE` выносится отдельно.

### 4.3 Module includes (ASSUMED - нужна проверка поддержки)

В `readable/*_readable.nano` уже встречается абсолютный import
`from "/home/azizz/Yandex.Disk/nanolang/modules/stdio/stdio.nano" import *`.
Относительный import и вложенные include в `nanoc_c` не подтверждены. Перед массовым
разбиением ставится spike: собрать тестовый файл с двумя relative imports и проверить,
что `nanoc_c` exit 0 и shadow работают. Если relative import не поддерживается,
используется зафиксированный в `RUN_ENV.tsv` include root и Absolute path из манифеста;
тогда переносимость падает, и это фиксируется как ограничение, а не скрывается.

### 4.4 Namespace rules

* Глобальные состояния: `G_<MOD>_<BLOCK>_<NAME>`; владелец блока указан в комментарии.
* Функции: `fn <lowercase_label>()` по правилу spec; cross-block вызовы только через
  `<mod>_api.nano` со списком экспортируемых имён.
* Таблицы: `T_<MOD>_<BLOCK>_<NAME>`; доступ на запись только владельцу блока.
* Imports не должны переопределять `G_*` или `T_*` другого блока; проверка - grep по
  шаблону в `tests/ci_maintainability.sh`.

### 4.5 Приёмка декомпозиции

```
find semantic readable -name '*.nano' -size +500k        # ожидаемо 0 строк
grep -rn '.\{81\}' semantic/<mod>/blocks readable/<mod>/tables   # ожидаемо 0
nanoc_c semantic/<mod>/<mod>.nano -o /tmp/<mod>.bin        # exit 0
sha256sum /tmp/<mod>.bin                                   # == MANIFEST.tsv
python3 tools/check_shadow_parity.py --module <mod>        # shadow count не уменьшился
```

Итог считается достигнутым только при неизменном SHA выходного `.bin` и сохранённом
числе `COMMENT-SOURCE` и shadow. Уменьшение размера само по себе не является PASS.

---

## 5. Восстановление генераторов для `readable/**`

### 5.1 Генератор

`tools/gen_readable.py` ( cannabis-free canonical name) должен emitting оба файла:
`<mod>_readable.nano` и `<mod>_readable.c` с шестью блоками из
`READABLE_SOURCES.md:23-51`. Требование документа §9 - переиспользовать проверенный
`w3r1_tools.translate(mod, base, total, etalon)` и N2-карту из
`tools/gen_semantic_emitter.py`, а не писать второй декодер листинга. Перед
реализацией проверить, что этот API существует в дереве; если нет, зафиксировать
BLOCKED и не заявлять переиспользование.

Bootstrap: генератор воспроизводит текущие закоммиченные файлы byte-for-byte
(golden test `cmp`), после чего ручные правки переносятся в patch-файлы по разделу 3.3.
ASSUMED:INCT точное совпадение достижимо не для всех 139 модулей; для расхождений
вести список `READABLE_REGEN_EXCEPTIONS.tsv` с причиной, а не «подгонять» вывод.

### 5.2 COMMENT-SOURCE coverage

`SEMANTIC_PORT_SPEC.md:122-135` требует `COMMENT-SOURCE <mod>.be:N`, для
(readable) допустим `GENERATED/FROM-LIST` с обоснованием. Сейчас у `term_readable.nano`
0 таких меток, у `disp70_readable.nano` 2 694. Исправление: конвертировать
`# TEXT_00 term.be:88:` в канонический вид, для всех 139 модулей проверить, что
указанный номер строки существует в `.be` и содержит ожидаемую мнемонику.

```
python3 tools/check_comment_sources.py --root nanodisp/readable --check
# exit 0 only if: mismatched=0, missing_source_line=0, auto_without_source=0
```

### 5.3 TEXT/NUMERIC/VARIABLE block structure

Проверка в CI: ровно один блок каждого вида, порядок блоков как в
`READABLE_SOURCES.md:23-51`, TEXT TABLE не содержит чисел, NUMERIC TABLE не
содержит строковых литералов. Нарушение - exit 1.

### 5.4 ≤80 column enforcement in CI

```
python3 tools/check_line_length.py --root nanodisp --max 80 \
  --include '*.nano,*.c,*.be' --exclude 'tests/results/**/scratch/**'
```

Добавить вызов в `tests/ci_maintainability.sh`, который вызывается до любого
`--final`-прогона и вязается с `run_id` в `RUN_ENV.tsv`. Восстановить
`tests/results/readable-term/proof_editability.py` и `EDITABILITY.json` как часть
репозитория: правка的一位 entry меняет ровно одно слово (проверка `cmp` по словам).

---

## 6. Фиксация версий инструментов и run-id окружения

### 6.1 TOOL_LOCK.tsv

| tool | path | captures |
|---|---|---|
| `nanoc_c` | `<resolved from PATH>` | `sha256sum $(command -v nanoc_c)`; если `--version` отсутствует, записать `version_commit=UNKNOWN` и SHA бинарника |
| `N2` | `tools/gen_semantic_emitter.py` | полный SHA256, текущий `dac4867b06bd1e1ba7a41d12c9f645359c53ca66874fef9a9be9838a6e869916` |
| `dispak` | путь из gates | SHA + banner |
| `besmtool` | путь из gates | SHA + version string |
| `simh/besm6` | `/home/azizz/Yandex.Disk/simh/BIN/besm6` | SHA + banner `simh git commit id: ...`; запрет `uncommitted-changes` |
| C-компилятор БЭСМ-6 | образ диска 2348 | SHA `e3db0317...` из лога, образ в CAS |
| system disk | `2053`, `2653`, gate | SHA каждого из `MANIFEST.tsv` |

`tools/verify_tool_lock.py --check` сверяет каждый SHA с реальным файлом и
проверяет, что в логах нет `uncommitted-changes`. ASSUMED: `--version` у части
утилит может отсутствовать, поэтому первичный идентификатор - SHA бинарника.

### 6.2 N2_WAVE_LOCK.tsv

См. раздел 2.5. Правило: отчёт waves считается воспроизводимым только если
у него есть `report_dir`, `n2_sha256`, `input_sha`, `output_sha` и все три файла
существуют в чекауте. Иначе `reproducible=NO`. Старые отчёты не создаются
задним числом как «полноценные»; создаётся `RECONSTRUCTED.md` с меткой ASSUMED.

### 6.3 RUN_ENV.tsv и run-id

Поля: `run_id`, `disk_sha`, `tool_lock_sha`, `ulimit_v` (=2000000), `cwd`,
`HOME`, `BESM6_PATH`, `path_order`, `sequential=yes`, `note`.
Имена run-id - нижний регистр, шаблон `<family>-YYYYMMDD[-N]`:
`canon-20261129`, `hybrid-20261129`, `final-decks-20261129` и т.п.
Запрещено дублирование регистра (`FINAL-ALL` и `final-all` - разные идентификаторы).
В `note` не пишутся session ID; указывается только роль владельца write set.

### 6.4 Sequentiability

Правило из чекпоинта 620-624 и 491-494 фиксируется в коде раннера:
один `simh --final` на общий DKS/телнет-ресурс, `nanoc_c` строго последовательно,
`ulimit -v 2000000`, `timeout 180`. Parallel-режим раннера удаляется или
помечается как `UNSUPPORTED`; его использование делает run-id недействительным.

---

## 7. Milestones с проверяемыми командами

| M | Действие | Команда | Ожидаемый результат | Evidence | Метка |
|---|---|---|---|---|---|
| M0 | Заморозить входы | `python3 tools/verify_manifest.py --build --out nanodisp/MANIFEST.tsv && python3 tools/verify_manifest.py --check` | exit 0, все SHA совпадают | `nanodisp/MANIFEST.tsv` | PROVED |
| M1 | Зафиксировать инструменты | `python3 tools/verify_tool_lock.py --build && python3 tools/verify_tool_lock.py --check` | exit 0, 0 `uncommitted-changes` | `TOOL_LOCK.tsv`, `N2_WAVE_LOCK.tsv` | PROVED |
| M2 | Коммит инфраструктуры | `git add nanodisp/MANIFEST.tsv ... && git diff --cached --name-only` | только файлы раздела 2.1 slice 1 | commit ID | ASSUMED |
| M3 | Перенести text sources в Git | `git add -f nanodisp/texts nanodisp/semantic nanodisp/readable && git status --short` | 0 `??` в этих каталогах | commit ID | ASSUMED |
| M4 | Восстановить генераторы и пачти | `python3 tools/bootstrap_generators.py --check` | 138/138 `cmp` exit 0 | log в `tests/results/generator-idempotence/` | ASSUMED |
| M5 | Декомпозиция крупных файлов | `find semantic readable -name '*.nano' -size +500k \| wc -l` | 0; SHA `.bin` не изменился | `MANIFEST.tsv` | ASSUMED |
| M6 | CI формата | `bash tests/ci_maintainability.sh` | 0 строк >80, 0不匹配 `COMMENT-SOURCE`, blocks valid | `tests/results/ci-maintainability/REPORT.md` | ASSUMED |
| M7 | Разделить гейты | `python3 tests/run_final_gates.py --run --run-id canon-20261129` и `--run-id hybrid-20261129` |各自的 SHA 2053 / 2653 в логах, exit 0 | два `REPORT.md` | ASSUMED |
| M8 | Чистый чекаут | `git clone --depth 1 <repo> /tmp/clean && python3 tools/verify_manifest.py --check --root /tmp/clean && python3 tools/fetch_artifacts.py --check` | exit 0 | `tests/results/clean-checkout/REPORT.md` | ASSUMED |
| M9 | Перепроверить C-мост | `python3 semantic/c_bridge/all/verify_all.py` | 138/138 или явно `BLOCKED` | `verify_manifest.tsv`, REPORT | BLOCKED |

Каждый milestone закрывается только при exit 0 respective command и сохранённом логе.
До этого статус остаётся `ASSUMED/BLOCKED`, а не PASS.Ни один milestone не разрешает
запуск `simh`, запись дисков или изменение `.be`.

---

## 8. Запрет необоснованных заявлений

1. Не писать «воспроизводимо» до M8 с exit 0.
2. Не писать «сгенерировано идентично» до M4 с 138/138.
3. Не писать «человекочитаемо для 138» до M5 и M6.
4. Не объединять PASS на 2053 и PASS на 2653 в одну строку без SHA обоих.
5. Не превращать ASSUMED/etalon-fill в PROVED без нового первичного доказательства.
6. Не коммитить session ID, ключи и приватные пути; владелец write set - роль, не ID.

DONE
