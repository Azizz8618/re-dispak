# R3: один IMG_SHA для всех гейтов

Run-id: `remediation-r3-20261129T2136`. Дата прогона: 2026-11-29.

**VERDICT: G1 устранён для этого прогона.** Все гейты R3 выполнены на образе
с SHA256 `bcb4d3616c7924304f779af7312f5f9589f8b6bd62c2522e952da1926043ec64`
и каждый лог содержит эту же строку. simh запускался **один раз** с `--final`.

## 1. Границы записи

Писалось только в `nanodisp/tests/results/REMEDIATION-R3/**` и scratch
`/tmp/.private/azizz/opencode/remediation-r3/**`. `build/disk2653/**`,
`semantic/**`, `.be`, `rvs.src`, канонические диски, `simh/BESM6/**`, tmux и
`docs/**` не изменялись. До/после снимки канонических объектов:
`logs/CANONICAL_BEFORE.txt`, `logs/CANONICAL_AFTER.txt` (все SHA совпали).
Отдельно: `/usr/local/share/besm6/2222` имел mtime `15:02:23` и SHA
`216fbbda...` **до** начала работ R3 (первая запись scratch — `21:36`); он
не восстанавливался и не трогался; все записи объектных модулей пошли в
scratch-копию `/tmp/.private/azizz/opencode/remediation-r3/disks/2222`.

## 2. Образ и подмена

1. Эталон `nanodisp/build/disk2653/2653` проверен до копирования:
   `bcb4d361...ec64`, 8379840 байт. Скопирован в immutable
   `REMEDIATION-R3/image/2653` (`chmod 0444`); SHA после копирования тот же,
   `cmp` = 0. Доказательство: `logs/SHA_IMAGE.txt`.
2. Все инструменты открывают **scratch-копии** этого образа с тем же SHA:
   `disks/2053` и шесть `*/2053` для dispak (`--path`/`BESM6_PATH`, приоритет
   scratch, канонический каталог только fallback), `work/2053` для simh
   (`DKS_WORKDIR` и `attach -e md07` в scratch `OSZAGR/dispak.ini`).
   Прямых записей в канонические диски нет.
3. Path-only wrapper для T2 импортирует неизменённый `tests/run_simh_tests.py`
   и подменяет только модульные константы путей и две функции (`preflight`,
   `run_tier` для вставки заголовка); `logs/T2.log` содержит
   `OK: system disk 2053: <IMG_SHA>` в полном виде. Все подмены перечислены
   в `tools/simh_final_wrapper.py`.

## 3. Таблица гейтов

`IMG_SHA` в таблице сокращён до `bcb4d361...ec64`; полное значение
`bcb4d3616c7924304f779af7312f5f9589f8b6bd62c2522e952da1926043ec64` стоит
первой строкой каждого лога.

| Gate | IMG_SHA | exit | Маркер в логе | SHA лога |
|---|---|---:|---|---|
| T0 translate/kachka | `bcb4d361...ec64` | 0 | `ОШИБОК=0000` | `d9193cd422ca93e0a9c1f049786d30c91724497ddcc0821ada025fd515c68baa` |
| T0 translate/vektor | `bcb4d361...ec64` | 0 | `ОШИБОК=0000` | `849626e73560d17a4f8365147f752820ced94ea65844ae4df4071319d936ff5c` |
| T0 batch/pprog01 | `bcb4d361...ec64` | 0 | exit 0, `FATAL` нет | `4290361248a6a988fdf2e47c942de3e91af6053b26ec9ac4ed8eb48af9516c4a` |
| T0 batch/madlen | `bcb4d361...ec64` | 0 | exit 0, `FATAL` нет | `e5095062901140ceb653c3929bea64dfe0082c6cdb299d81222ac1a2202219cd` |
| T0 batch/bemsh-standalone | `bcb4d361...ec64` | 0 | exit 0, `FATAL` нет | `e6fe76c87020afe1e6fef9effb40b1ec9431e0fe9305b595346a190bc7d5db52` |
| T0 batch/autocode-itm | `bcb4d361...ec64` | 0 | exit 0, `FATAL` нет | `88b338c690399104a2d0415b6c98e2c25d072c0ae82b141a10a531b1a8d03c1b` |
| T0 batch/algol-besm6 | `bcb4d361...ec64` | 0 | exit 0, `FATAL` нет | `e24a18a272f1c385754e9f6e3f89b0b8cfd0037934221af2681686bee1512764` |
| T0 batch/fortran-dubna | `bcb4d361...ec64` | 0 | exit 0, `FATAL` нет | `72e097d88969d7c13144738522c160286debc78a4f1b066bf5a1e3ca3e6eeeab` |
| T0 summary `T0.log` | `bcb4d361...ec64` | 0 | `T0 PASS` | `b3f99bb03be46785a310a77d45e584d21e05567ec2e4dea1e99d761d845b4653` |
| T1 byte `byte_identity.log` | `bcb4d361...ec64` | 0 | `POC PASS`, 68/68 + 232/232 | `92a6b804b2ec15c7e9170aac51061e9e9221365d7a4752e741d7cd086e7a1bf6` |
| T1 summary `T1.log` | `bcb4d361...ec64` | 0 | `T1 PASS` | `2829654abbdb28879d997cef3cfbd74300995067d0320121c464608c4284bd82` |
| T2 simh fast | `bcb4d361...ec64` | 0 | `All BESM-6 tests passed.` | `03f7f075b6bc0135681df666ff539fba480038ced388f2eda743534606b430a0` |
| T2 simh os/DKS | `bcb4d361...ec64` | 0 | `PASS=9 FAIL=0 NOTES=0` | `b8553eb29cd7e261e9601b058d9cf90b6f2661a0ea6541f08b12b45583cdb981` |
| T2 simh smoke | `bcb4d361...ec64` | 0 | `DKS GATE PASS: port 4203, listeners=23` | `430e9bfd91803b5139484e86c772f9dfa6cee8cf586cdf78121adbde970897c2` |
| T2 summary `T2.log` | `bcb4d361...ec64` | 0 | `OK: system disk 2053: bcb4d361...ec64`, `ALL SELECTED TESTS PASSED` | `c0d2547394ec0aff1df677167ac99aca204affa87d2f970e474bc4117a89f1c4` |
| NanoLang compile | `bcb4d361...ec64` | 0 | компиляция без ошибок | `logs/scenario_compile.log` |
| NanoLang run | `bcb4d361...ec64` | 0 | `SCENARIO exit=0 failed_steps=0` | `459fa223e0e1c982f6f12608e5980a7877911fe06b2c149f97e679615becd7ca` |

Команды для каждой строки: `python3 tools/prepare.py`;
`python3 tools/dispak_gate.py` (translate + batch + byte, path-only);
`python3 tools/simh_final_wrapper.py` (один `--final --tier fast --tier os`);
`nanoc_c tools/scenario.nano` и `<scratch>/scenario_bin`. Exit-коды фиксированы
в `MANIFEST.json` (`commands`) и в `logs/*.exit`. Шаг сценария
`log:all-gates-one-img-sha` exit 0 доказывает, что все 15 gate-логов содержат
IMG_SHA.

## 4. Явные объяснения

### `exit=1` при `SKIP=5`

В R3 ни один гейт не завершился с exit 1. Историческая строка
`SUMMARY PASS=347 FAIL=0 SKIP=5 TOTAL=352`, `exit=1` относится к
`runner.nano`: политика `runner.nano:615` возвращает 1, когда
`fail + skip + deferred != 0`, то есть 5 SKIP при FAIL=0. Это не падение
тестов: пять отрицательных контролей (`TRAP-2222-MISSING`, `TRAP-2052-MISSING`,
`TRAP-WARN-EXIT-0`, `TRAP-DKS-SOLO`, `TRAP-BAD-SHA`) не имеют отдельного
gate-лога в режиме `--run`; в режиме `--decks-only` те же ID проходят,
`PASS=352 FAIL=0 SKIP=0`, exit 0 (`docs/BASELINE.md:18-24,190-204`).
Полный `runner_final --run` в R3 **не вызывался намеренно**: его tier T2
запустил бы второй simh-прогон, что прямо запрещено заданием. Поэтому R3
фиксирует exit 0 для T0/T1/T2 и даёт явное объяснение исторического exit 1
без его воспроизведения.

### Почему SHA scratch-диска simh после прогона отличается

`work/2053` до прогона = IMG_SHA; после =
`6c462caed931df48a717e28479db6121dbec9eef288556e6100e6ed9cb42a68e`.
Работающая ОС ДИСПАК пишет паспортные данные на системный диск во время
загрузки; это подтверждено ранее в
`tests/results/disk2653-bootfix/bootexclude/REPORT.md:73-78`. Immutable
`image/2653` открывался только на чтение и остался `bcb4d361...ec64`
(`logs/SHA_COPIES_simh.txt`). Все восемь dispak-копий до/после = IMG_SHA
(`logs/SHA_COPIES_dispak.txt`, `logs/cmd_sha_check.log`).

### Какой dispak использовался

Два трансляционных задания используют lock- binary `/usr/local/bin/dispak`
(SHA `b1d9abea3bb5a65a068164dcac7e9fd205d258af168022e69f91fa4bd7464e8f`,
как в `TOOL_LOCK.tsv`). Шесть batch-тестов через `run-test.py` разрешают binary
по `../build/dispak/dispak`; в scratch создана символическая ссылка на
`~/Yandex.Disk/dispak/build/dispak/dispak`
(SHA `9d7aa14f2be40afaf863a5ce00c01646233dace3e31c45ea7d63000724560544`,
`Version: v2.6-manual`) — ровно как в `tests/results/dispak-2653/`. Оба SHA и
факты записаны в `MANIFEST.json`. Все прочие инструменты (`nanoc_c`, `N2`,
`gen_nano_emitter`, `besm_words`, `besmtool`, `besm6`) побайтово совпадают с
`TOOL_LOCK.tsv`.

## 5. NanoLang-сценарий

`tools/scenario.nano` использует `std/fs` (`write`, `append`, `read`,
`mkdir_p`, `exists`) и `std/process` (`run`, `Output`); shadow-блоки определены
для `cat`, `logpath`, `diskpath`, `step`, `marker`, `no_marker`, `check`,
`simhlog` и `main`. Компиляция `nanoc_c` exit 0, запуск exit 0, итог
`SCENARIO exit=0 failed_steps=0` (`nano/SCENARIO_OUTPUT.txt`). Сценарий
проверяет SHA восьми копий, наличие IMG_SHA во всех gate-логах, маркеры
T0/T1/T2 и отсутствие `FATAL` в batch-логах. simh сценарием не вызывается.

## 6. Что не заявляется

1. Семантическая эквивалентность не заявляется: маркеры остаются гейтами, а не
   доказательством переноса ОС на NanoLang (`docs/REMEDIATION_PLAN.md §2.1`).
2. `BYTE-IDENTICAL` относится к эталонным зонам `-117/A`, как и в базовом
   `run_poc.sh`, и не доказывает семантику.
3. Гибрид остаётся гибридом: часть зон загруженного образа сохранена от gate
   image; R4/R5/R6 не выполнялись.
4. Второй simh-прогон не выполнялся; `DKS GATE PASS` получен в том же
   единственном `--final` прогоне, что и два других simh-маркера.
