# Аудит консистентности `docs/FULL_MODULE_QUEUE.tsv`

Дата проверки: 2026-12-01. Объект:
`nanodisp/docs/FULL_MODULE_QUEUE.tsv` и реальные артефакты полных ручных
транскрипций.

Проверка выполнялась только в режиме чтения. simh, диски, `.be`, `rvs.src`,
генераторы, модульные тексты и сама очередь не изменялись. Записан только файл
`nanodisp/docs/FULL_MODULE_QUEUE_AUDIT.md`.

## Метод

Для каждой строки очереди выполнялась проверка:

- `DONE`: существует `algo/full_modules/<mod>/<mod>.nano` и файл отчёта по
  пути из колонки `report`; число процедур из колонки `note` совпадает с
  отчётом; отчёт содержит `VERDICT: PASS` или `VERDICT: PROVED` и `mismatch=0`.
- `IN-PROGRESS`: наличие файлов не считается ошибкой, файлы могут появляться.
- `PENDING`: готового полного текста и отчёта без отметки в очереди не найдено.

## Итоговые числа

| Статус | Строк | Результат проверки |
|---|---:|---|
| DONE | 4 | 4/4: `.nano` и отчёт на месте, VERDICT PASS/PROVED, mismatch=0 |
| IN-PROGRESS | 1 | 1: `.nano` на месте, отчёт ещё не написан, допустимо |
| PENDING | 133 | 133: полного текста и отчёта нет |
| Всего | 138 | все строки содержат ровно 5 полей TSV |

Формат файла: разделитель табуляция, завершающий перевод строки, все строки
содержат ровно 5 полей. Проверка awk завершилась с exit=0 без замечаний.

## Детали DONE: 4/4 согласовано

| Модуль | `.nano` | Отчёт | Процедуры | Вердикт / mismatch |
|---|---|---|---|---|
| arfa | есть, 9512 строк, SHA `b17d482e...` | `tests/results/arfa-full-manual/REPORT.md`, 166 строк, SHA `c2f29a02...` | 456, совпадает с note | PASS, source=implemented=456, mismatch=0 |
| disp70 | есть, 4798 строк, SHA `a56fb8d9...` | `tests/results/disp70-full-manual/REPORT.md`, 213 строк, SHA `c373f9ba...` | 216, совпадает с note | PROVED, source=implemented=216, mismatch=0, MAX_LINE=77, GATE_BAD=0, ANCHOR_BAD=0 |
| gens | есть, 7836 строк, SHA `98c61d60...` | `tests/results/gens-full-manual/REPORT.md`, 455 строк, SHA `1eca58ae...` | 180, совпадает с note | PASS, source=implemented=180, mismatch=0, compile/run exit=0 |
| kachka | есть, 936 строк, SHA `96a0126d...` | `tests/results/kachka-full-manual/REPORT.md`, 239 строк, SHA `5690f426...` | 31, совпадает с note | PROVED, source=implemented=31, mismatch=0, 6/6 кейсов, compile/run exit=0 |

Сценарии полных транскрипций на месте: `tests/arfa_full_manual_scenario.nano`
(277 строк), `tests/disp70_full_manual_scenario.nano` (170), `tests/gens_full_manual_scenario.nano`
(167), `tests/kachka_full_manual_scenario.nano` (183). Отчёты декларируют write set
ровно из трёх файлов и отсутствие записи в запрещённые пути.

## IN-PROGRESS: apunkt

- `.nano`: `algo/full_modules/apunkt/apunkt.nano` есть, 1385 строк, SHA
  `bdfb8dd6...`. Заголовок: `HAND-WRITTEN COMPLETE TRANSCRIPTION`, Source:
  `apunkt.be` (325 строк, 46 меток, 315 исходных операций).
- Отчёт: `tests/results/apunkt-full-manual/REPORT.md` отсутствует. Сценарий
  `tests/apunkt_full_manual_scenario.nano` отсутствует (есть только
  `tests/apunkt_emit.nano`).
- Статус IN-PROGRESS формально согласуется правилу "файлы могут появляться",
  но текст уже заявляет полноту, а отчёт и сценарий не написаны; путь отчёта уже
  записан в колонку `report`.

## PENDING

Все 133 модуля: нет `algo/full_modules/<mod>/<mod>.nano`, нет
`tests/results/<mod>-full-manual/REPORT.md`, колонки `report`, `agent`, `note`
равны `-`. Готовых текстов без отметки не найдено.

## Единый прогон

`tests/full_modules_all_scenario.nano` (268 строк): ready set = `gens`, `kachka`,
`disp70`, `arfa`; `apunkt` DEFERRED (нет собственного драйвера). Итог: 4/4 PASS,
сценарии 4/4 PASS, FAILED_STEPS=0, STEPS=8, simh=NOT-RUN, disks=NOT-TOUCHED.

## Расхождения

1. apunkt: IN-PROGRESS при наличии полного текста без отчёта и сценария, с
   предзаполненной колонкой `report` и DEFER в едином прогоне.
2. `docs/FULL_MODULE_QUEUE.tsv` и `algo/full_modules/apunkt/` не в Git (статус
   `??`); четыре DONE-текста и отчёты в Git и неизменны локально.

## Рекомендации

1. Завершить отчёт apunkt и сценарий, подтвердить `source_procedures =
   implemented_functions`, перевести статус в DONE с числом процедур в `note`.
2. Добавить очередь в версионный контроль отдельной задачей.
3. Синхронизировать очередь при появлении новых каталогов `algo/full_modules/`.

## COMMAND / exit / SHA / VERDICT

| Команда | exit | Результат |
|---|---|---|
| `awk -F'\t' 'NR>1 {s[$2]++} END {for (k in s) print k "\t" s[k]}' docs/FULL_MODULE_QUEUE.tsv` | 0 | DONE 4, IN-PROGRESS 1, PENDING 133 |
| `awk -F'\t' 'NR>1 && NF!=5 {print NR": "$0}' docs/FULL_MODULE_QUEUE.tsv` | 0 | нарушений не найдено |
| `sha256sum docs/FULL_MODULE_QUEUE.tsv algo/full_modules/arfa/arfa.nano algo/full_modules/disp70/disp70.nano algo/full_modules/gens/gens.nano algo/full_modules/kachka/kachka.nano algo/full_modules/apunkt/apunkt.nano tests/results/arfa-full-manual/REPORT.md tests/results/disp70-full-manual/REPORT.md tests/results/gens-full-manual/REPORT.md tests/results/kachka-full-manual/REPORT.md tests/results/full-modules-all/REPORT.md tests/full_modules_all_scenario.nano` | 0 | SHA-256 совпадают с отчётами и сценариями |

SHA-256 (актуальные при проверке):

| Файл | SHA-256 |
|---|---|
| `docs/FULL_MODULE_QUEUE.tsv` | `83f890c580f9f3433124c422279169fca29d6e7cd492a72187698110eea46a01` |
| `algo/full_modules/arfa/arfa.nano` | `b17d482ec5a5a8eabd3648e9fc10b98da4449fad5f00a420be2fe0a986136554` |
| `algo/full_modules/disp70/disp70.nano` | `a56fb8d976ef103c3486e5f0eaa82daeaeb0c841a295e1d23484191658e353fb` |
| `algo/full_modules/gens/gens.nano` | `98c61d60cce245f5937043dce77a89fb7870fc123702b6d1e3a00cab929aeb58` |
| `algo/full_modules/kachka/kachka.nano` | `96a0126d677859ca0efe5260d906320f3aeeb32334e2d651a85b9a7c7a1aa95e` |
| `algo/full_modules/apunkt/apunkt.nano` | `bdfb8dd65e942189bf4cb882cb1639f4e520b9c7de8eee2e3c9ed4ddf783028b` |
| `tests/results/arfa-full-manual/REPORT.md` | `c2f29a029fe2061b0b82bdd00536d507ad782adb3c3b0d7173a0202c10f4bada` |
| `tests/results/disp70-full-manual/REPORT.md` | `c373f9babf9e793ebe91225cbb9550f0cc79e0561d9827e76fe4d088343852de` |
| `tests/results/gens-full-manual/REPORT.md` | `1eca58ae898c3d07b6c77a031eae4debbef218c197482da9bae5e382ae8ade46` |
| `tests/results/kachka-full-manual/REPORT.md` | `5690f4268fc9b35c1a6bc79446de79c912f89948b347c1c163e33af5cfb64fb6` |
| `tests/results/full-modules-all/REPORT.md` | `8d6291c729542f52a19546e2c3743556cc3ec0fe3bd1127865310c2ef780008a` |
| `tests/full_modules_all_scenario.nano` | `08ba89f1c6874f613cb1c59fc3ee88b2ba8cb2f4dc3ac47a7360ffdcc0c54a48` |

## Вердикт

Реестр `FULL_MODULE_QUEUE.tsv` по состоянию на проверку 2026-12-01 согласован с
файлами и отчётами полных транскрипций по модулям DONE (4/4) и PENDING (133/133).
Единственное расхождение: модуль apunkt находится в IN-PROGRESS, хотя полный текст
уже записан и заявляет полноту, но отчёт и сценарий отсутствуют.

DONE
