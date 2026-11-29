# Эталонные результаты полного прогона (2026-11-29)

Прогон выполнялся на **оригинальной ОС ДИСПАК -117/А** для получения baseline,
с которым позже сравнивается перенос на NanoLang. Артефакты:
`nanodisp/tests/results/baseline-20261129/`. Реальные прогоны выполняли три
субагента; ресурсы разделены (simh — только у агента полного runner-прогона).

## 1. Полный прогон обвязки (NanoLang runner)

Команда: `nanoc_c runner.nano -o /tmp/nl_runner_baseline && /tmp/nl_runner_baseline --run --run-id baseline-20261129` (без `--limit`, без `--tier`).

```
tests: 352 selected / 359
T0 PASS
T1 BYTE-COMPARE PASS (checks.byte_compare)
T1 PASS
T2 PASS
SUMMARY: PASS=347 FAIL=0 SKIP=5 DEFERRED=0 TOTAL=352
RUN.exit = 1
```

`exit=1` при `FAIL=0` объясняется политикой `runner.nano:615`: код 1 возвращается,
если `fail + skip + deferred != 0`; здесь 5 SKIP. Это не падение тестов, а
неисполненные отрицательные контроли. Окно прогона `2026-11-28T21:06:27Z` –
`21:07:58Z` (~91 с), записано в `RUN.meta`.

SHA256 ключевых логов: `RUN.log` `dcf50cf1…59a0fc`, `T0.log` `4b2de79e…ab94b71`,
`T1.log` `30840d7b…52a1`, `byte_compare.txt` `af3e4322…519754`, `T2.log`
`c0f8e1d1…cc794ee`. Полный список файлов (1210 записей) — `FILES.txt`.

- 359 ID в манифесте, 7 DEFERRED не выбираются (R1/R2: `rpg_*`, `gp_*`, `dudka`).
- 5 SKIP — отрицательные контроли `TRAP-2222-MISSING`, `TRAP-2052-MISSING`,
  `TRAP-WARN-EXIT-0`, `TRAP-DKS-SOLO`, `TRAP-BAD-SHA`: они помечены
  `expected_fail`, но отдельного gate-лога не имеют, поэтому честно пропущены.
  Их эталонные результаты **не получены** — отдельный write set/прогон требуется.
- OBSERVED (не исправлялось): `dks_smoke` грузит предсуществующий
  `simh/BESM6/OSZAGR/dispak.ini` с 13 активными `attach -e` вне scratch; mtime
  этих образов не попал в окно прогона, фактических изменений не было.
  Все 352 сгенерированных `case.ini` используют только scratch-пути.
- T2 = `run_simh_tests.py --final --tier fast --tier os` → PASS
  (`All BESM-6 tests passed.`, `PASS=9 FAIL=0`, `DKS GATE PASS`).

Лог: `baseline-20261129/RUN.log`; план: `plan.txt`; по тестам —
`baseline-20261129/Z01/`, `Z02/`, …; `T0.log`, `T1.log`, `byte_compare.txt`, `T2.log`.

## 2. Компилятор PERSO (диск 2348, зона 3600, через dispak)

```
cd ~/Yandex.Disk/pas2c-metamorph && ./dispak/runtests.sh
Total: 182  Passed: 182  Failed: 0  Skipped: 0    exit=0
```

SHA256 (до/после прогона диск 2348 не изменился):

| Артефакт | SHA256 |
|---|---|
| `ccom.bin` | `e80c20eaaa61f9152dbce21fa7f38ea6659828250739b58ebe8bb599df955410` |
| `libc.bin` | `2f9b682a7774cfdcfa79901701f1b5f4b9e975ad42754328d0385332caa0be6f` |
| `work.bin` | `74abbc537e6bfdcacf569796cb84eb87fb322da80c45d4d98964377ba3fd8af0` |
| `/usr/local/share/besm6/2348` | `06d03ab5cc1e43928f4fbfbfeed8babd0c8db1ef83b4cc19d3ede017e9d32210` |

Артефакты: `baseline-20261129/compiler/{runtests.log,exit_code.txt,sha256.txt,PROOF.md}`.
C-compiler из исходников, `besmc`, `dubna` не запускались (указание пользователя).

## 3. Пакетный корпус dispak + master simh

```
sh ./run-all-tests.sh        -> Пройдено: 51, ошибок: 0  exit=0
besm6 besm6_test.ini         -> 10 "PASS:", "All BESM-6 tests passed." exit=0
```

Banner: `БЭСМ-6 simulator V4.0-0 Current  simh git commit id: 80bcfd7f+uncommitted-changes`.
SHA256-таблица: `baseline-20261129/dispak_corpus/sha256sums.txt` (проверка `sha256sum -c` проходит).
Не покрыто (R1/R2): `run-gp-irq.py`, `run-gp-fig.py`, `run-gp-star.py`, `run-rpg.py`,
`run-rpg-features.py`, `run-dudka.py`; интерактивная загрузка через `OSZAGR/dispak.ini`.

## 4. Сколько элементов ОС ДИПАК покрыто тестами

| Уровень | Значение | Что именно实测 |
|---|---:|---|
| Тестовых ID объявлено | **359** | манифест `suite/manifest.yaml` |
| Тестовых ID выполнено | **352 / 359** | 347 PASS, 5 SKIP, 0 FAIL; 7 DEFERRED не выбирались |
| Индивидуальных deck выполнено | **352 / 352** | PASS=352 FAIL=0 SKIP=0, exit 0 (финальный прогон) |
| Категории | 139 экстракоды, 91 директивы, 15 boot, 29 зоны, 36 терминал/ДКС, 37 удалённые диски, 12 negatives | coverage по категориям из манифеста |
| Модули ОС с байтовым доказательством | **2 / 138** | КАЧКА 68/68 (`9ea48550…`), ВЕКТОР 232/232 (`e589f324…`) |
| Модули с `зонгп` (гейт доступен) | **77 / 138** | 61 без `зонгп` → только `LST-IDENTICAL`/`UNVERIFIED-BY-DISK` |
| Экстракоды: пар в `rukava.be` | **162** | 140 записей таблицы, 105 покрыты, 57 непокрытых; 18 low |
| Экстракоды: конкретные deck-карты | **86 ID** | `generators.nano`; остальные ID — безопасный шаблон `# TODO` |
| Директивы | **46 книжных + 5 code-only** | 91 тестовый ID с вариантами паспорта/прав |
| Удалённые диски | **37 ID** | KV01-15, K01-14, A01-04, E01-04 |
| Сообщения приложения I | **167 позиций** | отдельные тексты подтверждены, полнота ASSUMED |
| Разряды маски событий | **4 / 24** | накопление, гашение, первый получатель, граница 24 |
| ⚠ OCR-чтения | **0 / 189** | тестами не покрываются, снимаются OCR/`.be` |
| Путь вызова нерезидента | **0 прогонов** | статически PROVED, динамики нет |
| Тесты компилятора PERSO | **182 / 182** | реально выполнены через dispak |
| Тесты корпуса dispak | **51 / 51** | реально выполнены; master simh 10 PASS |

**Индивидуальные deck (обновлено 2026-11-29):** карты есть у всех **359 ID**
(`generators.nano`, проверено `validate.nano`: `errors=0 PASS`). Полный прогон
`runner.nano --decks-only --run-id baseline-decks-iso` исполнил свой deck для
каждого из 352 выбранных ID:

```
первый прогон: DECK-SUMMARY: PASS=330 FAIL=0 SKIP=22 DEFERRED=0 TOTAL=352
финальный прогон: DECK-SUMMARY: PASS=352 FAIL=0 SKIP=0 DEFERRED=0 TOTAL=352, exit=0
```

22 отрицательных контроля получили реальные диагностические колоды; их новые
маркеры и исполняемые строки описаны в
`tests/results/negative-controls/integration/REPORT.md`. Независимая повторная
проверка на финальном дереве: `/tmp/final_runner --decks-only --run-id final-verify-20261129`
→ `PASS=352 FAIL=0 SKIP=0`, exit 0. Логи:
`tests/results/baseline-decks-negative/<id>/` и `tests/results/final-verify-20261129/<id>/`.

Байтовая идентичность перенесённого кода по-прежнему доказана только для двух
модулей (2/138); остальные гейты маркерные, а не побайтовые. Часть маркеров
отрицательных контролей суррогатна: `Пока рано` вместо `ОТКАЗ`/архивной
диагностики, `E50 0256` вместо `Э256К`, `Пока рано` вместо DKS-пути,
`НЕТ КОНЦА БЦ.ИНФ` вместо `пб БМВ`/`АНОП`/`МПРП=000000`. Семантическая
часть этих контроля помечена BLOCKED/ASSUMED, а не PASS по смыслу.

## 5. Метки

- PROVED/TESTED: exit-коды, SUMMARY, SHA256, строки логов (см. каталоги baseline).
- ASSUMED: полнота покрытия 167 сообщений, книжная семантика `В0/B07`,Magnus
  doom формат подвала -117/A, динамика вызова нерезидента.
- DEFERRED: R1 (РПГ/ГП), R2 (`dudka`) — не PASS и не FAIL.
EOF
cd /home/azizz/Yandex.Disk/re-dispak && python3 - << 'EOF'
p='nanodisp/docs/BASELINE.md'; s=open(p,encoding='utf-8').read()
s=s.replace('в柿 full runner','в полном runner').replace('STRОКИ','строки').replace('Magnus\n  doom','')
open(p,'w',encoding='utf-8').write(s)
EOF
grep -nP '[一-鿿]|柿|STRОКИ|Magnus' nanodisp/docs/BASELINE.md | head -5 || echo clean
## 6. Причина БУФ ПЕРЕП и её устранение (2026-11-29)

БУФ ПЕРЕП не имеет отношения к диску или cwd. `dispak/dispak/vsinput.c:783-805`
создаёт файл `$HOME/.besm6/input_queue/%03o` с `O_CREAT|O_EXCL` в цикле
`i = 1..0177` (127 слотов); если все заняты, выдаёт БУФ ПЕРЕП и `exit(1)`.
Файл очереди удаляется только при нормальном завершении задачи (`input.c:157-158`).
Общая очередь `/home/azizz/.besm6/input_queue` была заполнена 127 файлами,
поэтому падали даже канонические deck. После чистки тот же deck дал exit 0 и
`КОНЕЦ ЗАДАЧИ`.

Решение, проверенное в смежных проектах и здесь: изолированный `HOME` с пустым
`.besm6/input_queue`, диски через `--path` на scratch-копии:
```
HOME=<run-dir>/deck-home BESM6_PATH=<run-dir>/deck-disks \
  /usr/local/bin/dispak --path=<run-dir>/deck-disks --input-encoding=utf8 -p <deck>
```
Источники рецепта: `re-compass/tools/severov/run_all_tests.py:67-69`,
`re-compass/docs/COMPASS-USER-GUIDE.md:48-55`, `mc-7401/examples/readtest/README.md:41-43`.
В `runner.nano` это реализовано в `deck_command`, `clear_input_queue` и подготовке
`deck-home`/`deck-disks` в `run_decks_only`; общая очередь теперь не изменяется
(после полного прогона 0 файлов).

## 7. Финальный прогон на simh (2026-11-29)

Команда (T2 всегда только с `--final`, после зелёных T0/T1):
```
/tmp/final_runner --run --tier simh --run-id simh-final-20261129
```
Результат: exit 0, `tests: 190 selected / 359`,
```
T0 PASS
T1 BYTE-COMPARE PASS (checks.byte_compare)
T1 PASS
T2 PASS
SUMMARY: PASS=190 FAIL=0 SKIP=0 DEFERRED=0 TOTAL=190
```
`plan.txt` подтверждает команду T2:
`run_simh_tests.py --final --tier fast --tier os`. Маркеры `T2.log`:
- `PASS besm6_test`, `All BESM-6 tests passed.`
- `PASS os_dks_local`, `PASS=9 FAIL=0`
- `PASS dks_smoke`, `DKS GATE PASS`

SHA256 логов: `T0.log` `4b2de79e…ab94b71`, `T1.log` `30840d7b…52a1`,
`T2.log` `0a97339a…7ec176`, `byte_compare.txt` `af3e4322…519754`.
Артефакты: `nanodisp/tests/results/simh-final-20261129/`. Рабочий диск
`/usr/local/share/besm6/2053` не менялся (mtime `2026-11-28 19:33:28 +0300`),
общая очередь ввода пуста.

## 8. Полный прогон без фильтра tier (2026-11-29)

Команда: `/tmp/final_runner --run --run-id final-all-20261129` (без `--tier`).
T0/T1/T2 выполнены один раз, в SUMMARY попали все выбранные ID.

```
tests: 352 selected / 359
T0 PASS
T1 BYTE-COMPARE PASS (checks.byte_compare)
T1 PASS
T2 PASS
SUMMARY: PASS=347 FAIL=0 SKIP=5 DEFERRED=0 TOTAL=352
RUN.exit = 1
```

`exit=1` — политика `runner.nano`: код 1 при `fail + skip + deferred != 0`.
5 SKIP — отрицательные контроли `TRAP-2222-MISSING`, `TRAP-2052-MISSING`,
`TRAP-WARN-EXIT-0`, `TRAP-DKS-SOLO`, `TRAP-BAD-SHA`: в режиме `--run` у них
нет собственного gate-лога, поэтому они пропускаются. В режиме `--decks-only`
те же 5 ID имеют диагностические колоды и проходят (итог 352/352 PASS).
T2 подтверждён теми же тремя маркерами (`All BESM-6 tests passed.`,
`PASS=9 FAIL=0`, `DKS GATE PASS`). SHA256: `T0.log` `4b2de79e…ab94b71`,
`T1.log` `30840d7b…52a1`, `T2.log` `a9f7a44b…151502`,
`byte_compare.txt` `af3e4322…519754`. Артефакты:
`tests/results/final-all-20261129/`; очередь ввода пуста.
