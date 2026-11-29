# PORT_CRITIQUE_maintainability — критический аудит поддерживаемости и воспроизводимости

Дата: 2026-11-29. Режим: только чтение. Не трогались код, диски, `simh`, `tmux`.

## 0. Метод и границы

Источники: `nanodisp/semantic/**`, `nanodisp/texts/**`,
`nanodisp/docs/READABLE_SOURCES.md`, `nanodisp/docs/SEMANTIC_PORT_SPEC.md`,
`nanodisp/docs/PORT_STATUS.md`, `nanodisp/docs/FINAL_SUMMARY.md`,
`nanodisp/tests/results/**`, `.localdocs/nanodisp-port-checkpoint.md`.
Проверки: `git ls-files`, `git status --short`, `find`, `du`, `wc`, `grep`,
`sha256sum`, `awk` по длинам строк. Никакая команда не модифицировала дерево.

Метки: **PROVED** — непосредственно наблюдается в файле/команде; **TESTED** — проверено
счётом/поиском по всему дереву; **ASSUMED** — вывод из наблюдаемых фактов;
**BLOCKED** — доказательство отсутствует.

**Вердикт: BLOCKED.** Финальный гибрид (`2653` + `2654`) невоспроизводим из
чистого чекаута: 3,2 ГБ результатов не закоммичены, генераторы читаемых
исходников утрачены, ранние отчёты удалены, а финальные гейты T0/T1/T2
прогонялись на каноническом `2053`, а не на `2653`. Заявленная «человекочитаемость»
верна только для механического свойства «одна правка = одно слово», но не для
реальной поддерживаемости 1,3 МБ сгенерированных файлов.

---

## 1. Насколько тексты действительно человеко-читаемы и редактируемы

### 1.1 Что обещано

`nanodisp/docs/READABLE_SOURCES.md:23-51`: блоки `PROVENANCE`, `TEXT TABLE`,
`NUMERIC TABLE`, `VARIABLE STATE`, `GOST-10859 TEXT ENCODER`, `WORD EMISSION`,
все строки ≤80, текст отдельно от чисел, «one edited table entry changes
exactly one output word». §8 ссылается на
`tests/results/readable-term/proof_editability.py` и `EDITABILITY.json`.
`SEMANTIC_PORT_SPEC.md:122-135` требует `COMMENT-SOURCE <mod>.be:N` и запрещает
`W_XXXX`/`emit_word`.

### 1.2 Что фактически лежит в дереве (PROVED/TESTED)

| Наблюдение | Команда | Результат |
|---|---|---|
| Читаемых модулей | `find readable -mindepth 1 -maxdepth 1 -type d \| wc -l` | 139 |
| `.nano` >500 КБ в `readable/` | `find readable -name '*.nano' -size +500k \| wc -l` | 29 |
| `disp70_readable.nano` | `wc -l`, `wc -c`, `grep -c W_` | 29 474 строки, 1 366 395 байт, 5 342 вхождения `W_` |
| `disp70_readable.nano` блоки | `grep -n 'BLOCK:'` | все 6 блоков есть, но `NUMERIC TABLE` занимает строки 173-8318 |
| `term_readable.nano` | `grep -c COMMENT-SOURCE` | **0**; комментарии вида `# TEXT_00 term.be:88:` (строки 80+), то есть формат §7 spec не соблюдается даже в пилоте |
| `disp70_readable.nano` | `grep -c COMMENT-SOURCE` | 2 694 — формат применяется непоследовательно |
| `semantic/disp70/disp70.nano` | `grep -cE 'BLOCK:\|TEXT TABLE\|NUMERIC TABLE\|VARIABLE STATE'` | **0**; файл 700,3 КБ, это не «читаемый» формат вообще |
| `.nano` >500 КБ в `semantic/` | `find semantic -name '*.nano' -size +500k \| wc -l` | 130 (в `semantic/c_bridge` — 93, максимум 1 693 557 байт) |
| Максимальная длина строки | `awk` по `readable/{term,vyzovd,disp70}/*_readable.nano` | 80 — требование ≤80 соблюдено |

Вывод (PROVED): «≤80» и блоки выполнены формально, но 1,37 МБ / 29 K строк с
5 342 ссылками на слова — это не редактируемый человеком исходник, а
машинно распечатанная таблица. `PROVED/TESTED/ASSUMED` из
`READABLE_SOURCES.md:105-121` описывают *происхождение значения*, а не то, что
человек может безопасно изменить логику.

### 1.3 Генератор против ручной правки (PROVED)

* `semantic/disp70/gen_disp70.py:2004-2005`: `path = HERE / "disp70.nano";
  path.write_text("\n".join(OUT) + "\n", ...)` — полная перезапись.
* `semantic/tupr/_gen.py:1081-1083`: `open(path, 'w').write(...)` — полная
  перезапись `<mod>.nano`.
* `semantic/<mod>/gen_semantic.py` — 60 файлов; например
  `semantic/apunkt/gen_semantic.py:900-901` тоже `path.write_text(...)`.
* Генераторов `readable/**` в дереве **нет**: `grep -rl 'BLOCK: NUMERIC TABLE'
  --include='*.py' .` → 0; `find readable -name '*.py'` → 0. Пилотный генератор
  и `proof_editability.py` исчезли вместе с каталогом
  `tests/results/readable-term/` (проверено: 22 исторических каталога отчётов
  из чекпоинта отсутствуют, см. §D5).

Следствие (PROVED по чекпоинту): после перегенерации N2 «11 readable исходников
рассинхронизировались с новыми .bin» (чекпоинт, строка 297), `readable/vyzovd`
рассинхронизировался после правки N2 (строки 270-275), затем потребовались
отдельные агенты синхронизации (строки 298-299, 328). То есть ручная правка
не защищена: нет якорных меток, нет idempotent-генератора, нет правила слияния.
Перегенерация перезапишет правку; ручная правка без перегенерации разойдётся с
`.bin`. **Проверка editability из §8 документа невоспроизводима** — её скрипт и
отчёт отсутствуют.

---

## 2. Артефакты, диски, run-id, tmp scratch

### 2.1 Масштаб (TESTED)

```
nanodisp                 3,2 ГБ
  semantic/              1,7 ГБ (425 .nano, 163 МБ только .nano; c_bridge 1 971 файл)
  build/                 1,2 ГБ
  tests/                   289 МБ (results 187 МБ)
  readable/                 90 МБ
  texts/                    31 МБ (435 файлов)
/tmp/.private/azizz/opencode  2,4 ГБ (29 верхних каталогов)
```

Образы, найденные в дереве: `2360` (2 113 536), `2361` (4 227 072),
`2362` (16 512 000), `2363` (4 227 072), `2654` (157 433 664), `2653`
(8 379 840) плюс копии `2653` в `probe/`, `probe2/`, `simh_final/work/`,
`c_besm_probe/disks/`, `tests/results/semantic-disp70-trace/boot117/deck-disks/`,
`tests/results/FINAL-DECKS-20261129/deck-disks/`, `tests/dks_work/2053`.
Разные run-id: `baseline-20261129`, `baseline-decks-iso`,
`final-accept3-20261129`, `final-all-20261129`, `FINAL-ALL-20261129`,
`FINAL-DECKS-20261129`, `final-decks-accept3`, `final-verify-20261129`,
`simh-final-20261129` (9+, с дублированием регистра). В `docs/**` и
`tests/results/**` найдено 67 различных путей `/tmp/...`.

### 2.2 Воспроизводимость из чистого чекаута (PROVED)

```
git ls-files nanodisp | wc -l    -> 14
git show -s --format='%ad' d21ddd7 -> 2026-11-28 20:14
git status --short nanodisp      -> ?? nanodisp/semantic/, ?? nanodisp/readable/,
                                    ?? nanodisp/tests/..., ?? nanodisp/obj/
nanodisp/.gitignore              -> build/, tests/results/, tests/dks_work/
.gitignore (корень)              -> *.bin, *.tab, *.sym, *.lst, *.b6, 2222
```

В Git закоммичены только «контур»: `METHODOLOGY.md`, `SUBAGENT_FINDINGS.md`,
`TEST_RESULTS.md`, три тестовых раннера, `kachka_emit.nano`, `vektor_emit.nano`,
`besm_words.py`, `gen_nano_emitter.py`, `tmuxshim`. **Ни** `semantic/**`, **ни**
`readable/**`, **ни** `texts/**`, **ни** образы дисков, **ни** отчёты — не
закоммичены. Коммит от 2026-11-28 предшествует основной работе 2026-11-29.

Вывод (PROVED для факта, ASSUMED для контрфактического «clone»): `git clone` +
`git checkout` даёт пустой порт. Начиная с чистого чекаута невозможно
воспроизвести финальный `2653`: нужны 30+ subagent session id из чекпоинта,
scratch-правки в `/tmp`, канонический `/usr/local/share/besm6/*`, gate image
`57395f0e...` (сам являющийся мутировавшей рабочей копией) и неутраченные
`/tmp/final_runner*`.

### 2.3 Зависимости от субагентов, /tmp, параллелизма и памяти (PROVED)

* Чекпоинт, строки 24-31, 119-126, 452-460, 531-578, 724-769: волны
  запускались тремя-четырьмя агентами с разделёнными write set; итог собирался
  вручную ведущим. Карты «агент → файл → SHA» нет.
* Чекпоинт, строки 491-494 и `PORT_STATUS.md:132-135`: параллельные `nanoc_c`
  создавали процесс с RSS ~9,8 ГБ; введены `ulimit -v 2000000` и только
  последовательные компиляции. `tests/results/semantic-c-all/REPORT.md:172`:
  «строго последовательно, `ulimit -v 2000000`, `timeout 180`, без параллельных».
* Чекпоинт, строки 620-624: параллельный `simh` другой агентом на том же
  DKS/телнет-ресурсе дал T2 `PASS=4 FAIL=5`; гейт требовалось повторить
  последовательно. Результат гейта зависит от расписания агентов.
* `/tmp/final_runner`, `/tmp/final_runner_accept`, `/tmp/nl_runner_baseline`
  **отсутствуют** (проверка `-e`). Точный раннер, выдавший финальные
  `PASS=347 SKIP=5`, утрачен; в дереве есть только его логи.
* `tests/results/bootzone-integration/REPORT.md:80-84`: рабочая копия
  `simh_final/work/2053` открывается на запись и мутируется симулятором;
  зафиксирован только SHA *входа*.

---

## 3. Конфликт Generator vs hand-edited semantic code

`tests/results/bootzone-residents/REPORT.md:25-33` прямо перечисляет правки,
внесённые **после генерации**:

| Модуль | Where была правка | Есть ли в каталоге генератор |
|---|---|---|
| `e64` | `gen_semantic.py` (разбор `ВНЕШН?` + `OWNER.SYM`) **и** `e64.nano` (+10 строк) | `semantic/e64/gen_semantic.py` есть |
| `prikaz` | `gen_semantic.py` (+`modifier_word()`, 31 строка) **и** `prikaz.nano` (443 строки diff) | `semantic/prikaz/gen_semantic.py` есть |
| `robot` | только `robot.nano` (+7 строк, `e48p6_word`) | **генератора нет** |
| `puskach` | только `puskach.nano` (+3 константы) | **генератора нет** |
| `nombob` | только `nombob.nano` (`MOD_M46`, `tml4_word()`) | **генератора нет** |
| `termas` | `termas.nano` +43 строки, добавлены `termas_word_logic.nano`, `termas_fields.py` | см. `tests/results/termas-wordproof/REPORT.md:16-24` |
| `bonbot` | добавлен `bonbot_words.nano` из `wordgen.py`; `bonbot.nano` не менялся | см. `tests/results/bonbot-wordproof/REPORT.md:13-21` |

Проверка `grep -n 'fn e48p6_word' semantic/robot/robot.nano` → строка 25;
`grep -n 'fn tml4_word' semantic/nombob/nombob.nano` → строка 64. Генераторов в
этих каталогах нет, поэтому эти исправления **не могут быть воспроизведены
перегенерацией** вообще. Там, где генератор есть, он лежит внутри модульного
каталога без централизованного SHA-манифеста: при перегенерации старой версией
`gen_semantic.py` (`path.write_text` в конце) правки в `.nano` будут потеряны.
Подобное уже зафиксировано в чекпоинте (строки 296-299: `vyzovd` откатился
432/433 после перегенерации; 11 readable-файлов рассинхронизировались).

Кроме того, `SEMANTIC_PORT_SPEC.md:163-167` запрещает `emit_word`, а
`bonbot_words.nano` содержит `fn emit_word(...)` (строка 405), то есть
разрешение «или его генератор» фактически создало второй, параллельный путь
эмиссии слов с иными правилами и без единого реестра.

---

## 4. Версии инструментов и воспроизводимость старых отчётов

В чекпоинте зафиксировано **6 различных SHA** `tools/gen_semantic_emitter.py`
(N2): `7bc4a0ba…28ded` (W1), `47195cc8…e0818` (интеграция F1/F2/HYPHEN/CURSOR),
`a531b563…a31c52` (P5+P1/P3/P4/P6), `ec51cb44…e868` (P2, реальная
перегенерация), `528743f3…0fd1a`правило КОНД-continuation для `vyzovd`),
`dac4867b…9916` (gens). Текущий `sha256sum` файла = `dac4867b…`, то есть
конечная версия совпадает с последней волной.

Однако:
* `grep -rl 'gen_semantic_emitter' tests/results/semantic-*` → **0**. Ни один
  отчёт семантической волны не фиксирует версию инструмента.
* SHA N2 встречается только в `PORT_STATUS.md:73`, в трёх сценариях
  (`readable_sync_scenario.nano`, `readable_gens_sync_scenario.nano`,
  `batchC_port_scenario.nano`) и в чекпоинте. Единого lock/манифеста
  «волна → SHA инструмента → SHA входов → SHA выходов» нет.
* Ранние отчёты (`w1-*`, `w2*`, `w3*`, `n2-integration`, `readable-term`,
  `texts-80`, `final-accept*`) удалены; проверить, при каком именно N2 они
  получили свои вердикты, невозможно.
* Изменения N2 меняли результат: `apunkt` 924/936 → 936/936,
  `vyzovd` 432/433 → 433/433 (+10 строк правила), `clock` 236→256,
  `gens` 964→973. Старый отчёт воспроизвести на текущем N2 нельзя: он даст
  другие числа.
* Дополнительно: в логе финального T2 (`FINAL-ALL-20261129/T2.log:3`)
  баннер `simh git commit id: 80bcfd7f+uncommitted-changes` — бинарник собран
  из грязного дерева; C-компилятор используется с диска `2348`
  (`OK: disk 2348: e3db03178cb4ab29`), вне Git.

Вердикт (PROVED): версии инструментов не зафиксированы для всех волн; старые
отчёты невоспроизводимы не только из-за отсутствия логов, но и из-за того,
что их входной инструмент больше не существует в дереве.

---

## 5. Конкретные недостатки (5-10)

**D1 [PROVED] Весь перенос вне системы контроля версий.**
`git ls-files nanodisp | wc -l` = 14; `git status --short nanodisp` показывает
`?? semantic/`, `?? readable/`, `?? tests/...`. `nanodisp/.gitignore` скрывает
`build/`, `tests/results/`; корневой `.gitignore` скрывает `*.bin`, `*.tab`,
`*.sym`, `*.lst`, `*.b6`. Коммит `d21ddd7` от 2026-11-28 предшествует работе.
Чистый чекаут не содержит ни одного семантического текста, ни дисков, ни
отчётов. Это главный блокер воспроизводимости.

**D2 [PROVED] Дрейф SHA диска 2653 и подмена базового образа.**
`ed0619…` (`disk2653-hybrid/REPORT.md:82`) → `a16e28ea…`
(`dispak-2653/REPORT.md:20`) → `bcb4d361…` (`FINAL_SUMMARY.md:32`); gate image
`f5e691c8…` → `57395f0e…` (`disk2653-bootfix/FINALIZE.log:32,41`). Отчёт
`dispak-2653` показал PASS на `a16e28ea`, но `FINAL_SUMMARY.md:41-44` подаёт его как
доказательство для финального образа; повторного прогона на `bcb4d361` нет.

**D3 [PROVED] Финальные гейты T0/T1/T2 идут на каноническом 2053, а не на гибриде.**
`tests/results/FINAL-ALL-20261129/T2.log:5`: `OK: system disk 2053: caab7b21961c6bba`.
PASS по `2653` получен отдельным одиночным `simh --final`
(`bootzone-integration/REPORT.md:73-79`). `FINAL_SUMMARY.md:38-54` смешивает
эти два доказательства в один список «Тесты», создавая впечатление, что
финальные sequential-гейты покрывают `2653`. Они его не покрывают.

**D4 [PROVED] Утрачен след волн и доказательств правки.**
Проверены 22 каталога из чекпоинта (`w1-data`, `w1-tools`, `w2a/b/c`, `w3r1`,
`w3p`, `n2-integration`, `readable-term`, `texts-80`, `texts-inventory`,
`semantic-small`, `semantic-core`, `semantic-planning`, `semantic-ek2`,
`semantic-data2`, `prik-port`, `final-accept-20261129` и др.) — **ни одного нет**.
`proof_editability.py`, `EDITABILITY.json`, `EDITABILITY.md` в дереве отсутствуют.
Заявления «проверено ведущим» в чекпоинте не имеют воспроизводимых артефактов.

**D5 [PROVED] Генератор перезаписывает ручные правки; часть правок не имеет генератора.**
`gen_semantic.py:901`, `gen_disp70.py:2004-2005`, `_gen.py:1081-1083` =
`write_text`. `robot.nano`, `puskach.nano`, `nombob.nano` исправлены вручную
(`bootzone-residents/REPORT.md:28-32`), но генераторов в их каталогах нет.
Чекпоинт (строки 296-299, 270-275) уже фиксировал откат `vyzovd` и рассинхрон
11 readable-файлов после перегенерации. Нет якорных меток, защищённых областей
или правила слияния.

**D6 [PROVED] «Человекочитаемость» не масштабируется.**
29 файлов `readable/*.nano` >500 КБ; `disp70_readable.nano` — 29 474 строки,
1 366 395 байт, 5 342 `W_` и 2 694 `COMMENT-SOURCE`. У `term_readable.nano`
`COMMENT-SOURCE` = 0, хотя `SEMANTIC_PORT_SPEC.md:122-135` требует этот тег.
`semantic/disp70/disp70.nano` (700 КБ) не содержит ни одного блока
`TEXT/NUMERIC/VARIABLE`. 130 файлов `semantic/*.nano` >500 КБ, максимум 1,69 МБ
в `c_bridge`. Формат `READABLE_SOURCES.md` — локальный пилот, а не свойство
всего порта. Генераторов `readable/**` в дереве нет, поэтому ручная правка
не имеет пути восстановления.

**D7 [PROVED] Нет lock-таблицы версий инструментов.**
6 SHA N2 в чекпоинте, но 0 упоминаний `gen_semantic_emitter` в
`tests/results/semantic-*`; только 3 сценария и `PORT_STATUS.md` закрепляют
финальный SHA. Старые отчёты нельзя воспроизвести на текущем N2, потому что
правила меняли выходы (`apunkt`, `vyzovd`, `clock`, `gens`). SIMH собран из грязного
дерева (`80bcfd7f+uncommitted-changes`), C-компилятор — с диска 2348 без SHA в
манифесте.

**D8 [TESTED] Воспроизводимость зависит от /tmp и расписания агентов.**
67 путей `/tmp` в документах/отчётах; `/tmp/.private/azizz/opencode` — 2,4 ГБ;
`/tmp/final_runner*` отсутствуют. Гейт T2 падал из-за параллельного `simh`
(чекпоинт 620-624); память потребовала `ulimit -v 2000000` и последовательных
компиляций (`PORT_STATUS.md:132-135`, `semantic-c-all/REPORT.md:172`). Рабочая
копия `2053` мутирует во время boot (`bootzone-integration:80-84`).

**D9 [ASSUMED] Гибрид зафиксирован в документе, но не в воспроизводимом артефакте.**
`FINAL_SUMMARY.md:31-36`: в `2653` вошли NanoLang-слова только 6 не-boot зон,
14 836 boot-слов оставлены из gate image. Сборка зависит от
`build_final_semantic.py` SHA `f9b353f7…` и gate `57395f0e…`, оба вне Git.
`build/disk2653/` игнорируется. Собрать тот же байтовый образ из чекаута
нельзя; можно только принять на веру готовый файл.

**D10 [BLOCKED] Незакрытые семантические дыры размывают границу «порт/эталон».**
`config117a.tab`: 12 bit-scoped BLOCKED (`bootzone-integration:61-64`); 4 слова
`ДИСП70/НПЗ` без адреса (`FINAL_SUMMARY.md:61-62`); `termas`/`bonbot` потребовали
добавления отдельного word-emitting пути, то есть исходный семантический текст
не содержал нужной логики. Критерий «реальный перевод, не etalon-fill»
выполнен не для всех зон, а доказательства по зонам лежат в разрозненных `zones/`.

---

## 6. Что можно и что нельзя воспроизвести

* **Можно (TESTED):** прочитать тексты в `texts/` и проверить их SHA по
  `MANIFEST.tsv` (435 файлов); проверить, что все 155 `texts/be80/*.be` ≤80;
  запустить локальные сценарии, которые есть в дереве
  (`tests/run_dispak_tests.py`, `tests/run_simh_tests.py`) на каноническом 2053.
* **Нельзя (PROVED):** собрать `2653`/`2654` из чекаута; повторить финальные
  `final-accept3`/`FINAL-ALL` в точности (раннер в /tmp исчез); восстановить
  генераторы `readable/**`; доказать editability-тест пилота; повторить отчёты
  W1-W3 и первых семантических волн; однозначно связать `dispak-2653 PASS` с
  финальным SHA образа.

Минимальные меры (не являются частью этого write set): закоммитить дерево с
`git add -f` для артефактов или вынести большие образы в отдельный
content-addressed store; ввести `TOOL_LOCK.tsv` (волна → SHA каждого
генератора/раннера/диска/симулятора); добавить защищённые метки в генерируемые
`.nano` и генератор, который отказывается перезаписывать помеченное место;
сохранить `proof_editability.py` вместе с отчётом; явно разделить гейты
«канонический 2053» и «гибрид 2653» в одном отчёте с SHA каждого образа.

DONE
