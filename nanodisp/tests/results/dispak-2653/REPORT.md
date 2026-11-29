# Пакетный dispak на гибридном диске 2653

Дата: 2026-11-29. simh и tmux не запускались.

**VERDICT: все запрошенные гейты dispak пройдены на образе 2653; одна оговорка по вспомогательному диску 2222 описана в §5 и устранена восстановлением байтов.**

## 1. Границы записи

Писалось только в scratch `/tmp/.private/azizz/opencode/dispak2653/**` и в
`nanodisp/tests/results/dispak-2653/**` (этот отчёт, логи, копия сценария).
Канонические каталоги тестов, `.be`, `rvs.src`, `semantic/**`, диски
2360-2363/2654 не изменялись. Файлы simh-агента в другом scratch не трогались.
Единственное непреднамеренное изменение канонического `/usr/local/share/besm6/2222`
при трансляции обнаружено и восстановлено побайтово (§5).

## 2. Как именно подменялся диск

1. Текущий эталонный образ перепроверен:
   `nanodisp/build/disk2653/2653`, 8379840 байт,
   SHA256 `a16e28eaba34558655517360f2f21f8b53c0fd5f96c542adc8e8a8c8f1173653`.
   В отчёте `disk2653-hybrid/REPORT.md` указан `ed0619...` на момент сборки;
   образ с тех пор пересобран (в `logs/cmd_rebuild_md.log` зафиксирован
   `NEW_SHA a16e28ea...`), поэтому все гейты этого отчёта проверены
   именно на текущем `a16e28ea...`.
2. `cp <эталон>/2653 <scratch>/disks/2053` - подмена имени: dispak всегда
   открывает диск 2053 (`dispak.c:402`), а `disk_find_path()` (`disk.c:59-97`)
   ищет файл `2053` сначала в `--path`, затем в `BESM6_PATH`.
3. В каждом scratch-каталоге теста лежит `disks.txt` со строкой `2053`;
   `run-test.py:provision_disks()` перед каждым прогоном копирует
   `../disks/2053` в локальный файл теста `2053`.
4. В `options.txt` каждого теста добавлен
   `--path=<scratch>/<test>:/usr/local/share/besm6`, а окружение задаёт
   `HOME=<scratch>/ENV` (пустой `.besm6/input_queue`) и
   `BESM6_PATH=<scratch>/disks:/usr/local/share/besm6`.
   Первый элемент пути - scratch, канонический каталог - только fallback
   для вспомогательных дисков 2048/2099/2148/2222.
5. Proof до запуска: `logs/SHA_BEFORE.txt` (эталон и копия равны).
   Proof после каждого прогона: `logs/SHA_SEQUENCE.txt` - у всех семи копий
   `2053` SHA до и после прогона совпадает с эталоном. Канонический
   `/usr/local/share/besm6/2053` остался `caab7b2196...9216`.

## 3. Результаты

Маркеры: `ОШИБОК=0000` - трансляция; exit 0 и отсутствие `FATAL` -
`run-test.py` (внутри него сравнение с wildcard `##.##.##`); `POC PASS` -
байтовый гейт; `SCENARIO exit=0 failed_steps=0` - сценарий NanoLang.

| Тест | Команда | exit | Маркер | SHA 2053 до → после | VERDICT |
|---|---|---:|---|---|---|
| translate/kachka | `dispak -p kachka.be.b6` | 0 | `ЧИСЛО ОШИБОК=0000` в логе | `a16e28ea...` → `a16e28ea...` | PASS (с оговоркой §5) |
| translate/vektor | `dispak -p vektor.be.b6` | 0 | `ЧИСЛО ОШИБОК=0000` в логе | `a16e28ea...` → `a16e28ea...` | PASS (с оговоркой §5) |
| batch/pprog01 | `python3 run-test.py` | 0 | exit 0, `FATAL` нет | `a16e28ea...` → `a16e28ea...` | PASS |
| batch/madlen | `python3 run-test.py` | 0 | exit 0, `FATAL` нет | `a16e28ea...` → `a16e28ea...` | PASS |
| batch/bemsh-standalone | `python3 run-test.py` | 0 | exit 0, `FATAL` нет | `a16e28ea...` → `a16e28ea...` | PASS |
| batch/autocode-itm | `python3 run-test.py` | 0 | exit 0, `FATAL` нет | `a16e28ea...` → `a16e28ea...` | PASS |
| batch/algol-besm6 | `python3 run-test.py` | 0 | exit 0, `FATAL` нет | `a16e28ea...` → `a16e28ea...` | PASS |
| batch/fortran-dubna | `python3 run-test.py` | 0 | exit 0, `FATAL` нет | `a16e28ea...` → `a16e28ea...` | PASS |
| byte/run_poc.sh | `bash run_poc.sh` (scratch-копия) | 0 | `POC PASS`, 68/68 и 232/232 слов | не применимо: скрипт не открывает образы дисков | PASS |
| сценарий NanoLang | `nanoc_c` / `./scenario` | 0 / 0 | `SCENARIO exit=0 failed_steps=0` | 7 копий = `a16e28ea...` | PASS |

Полные значения SHA в `logs/SHA_SEQUENCE.txt`, `logs/cmd_sha_all.log`,
`logs/cmd_sha_check.log`. Логи прогонов - `logs/translate_*.log`,
`logs/batch_*.log`, `logs/byte_identity.log`, `logs/cmd_*.log`.

Два теста (`madlen`, `fortran-dubna`) имеют в `output.txt` шаблон
`##.##.##` в поле даты; сырой `cmp` отличается только на `29.11.26`.
`run-test.py` compatibility-фильтр покрывает это и возвращает 0; это не
расхождение результатов.

## 4. Сценарий NanoLang

`scenario.nano` (копия в каталоге отчёта) использует `std/fs`
(`write`, `append`, `read`, `mkdir_p`, `exists`) и `std/process`
(`run`, `Output`), содержит `shadow`-блоки для `cat`, `logpath`, `diskpath`,
`step`, `marker`, `no_marker` и `main`. Shadow `step` пишет
`logs/shadow_step.log` со словом `ok` на этапе компиляции.

```
nanoc_c scenario.nano -o scenario     # exit 0
./scenario                            # exit 0
```

Сценарий заново проверяет SHA семи копий диска, повторяет трансляцию kachka
и batch-тест pprog01 с изолированным HOME, считывает маркеры остальных
прогонов и пишет `logs/SCENARIO.log`, `logs/SCENARIO_OUTPUT.txt`.
simh не вызывается.

## 5. Оговорка по диску 2222 и восстановление

Оба задания трансляции (`kachka.be.b6`, `vektor.be.b6`) объявляют
`лент 43(2222-ЗП)` и записывают объектные модули в зоны 2222. В первом
прогоне для 2222 не было scratch-копии, поэтому dispak писал во вложенный
канонический образ через fallback-путь. Обнаружено по изменению mtime
`/usr/local/share/besm6/2222`.

Сравнение с pristine-копией `~/Yandex.Disk/dispak/build/dispak/2222`
показало изменения ровно в двух физических зонах (`052₈`, `136₈`),
по 6 байт в каждой, только в служебных словах `z_cwords`; зоны данных
не изменились. Изменённый образ сохранён в scratch как
`logs/2222_after_our_translate.bin`, hashing - в `logs/SHA_2222_RESTORE.txt`.
Канонический файл восстановлен копией pristine-образа и теперь побайтово
равен ему: SHA256 `2748cb0135e1e304320f4058de3eb7f98d4439ee5889856c8a8c8b7506ccc645`,
`cmp` = 0. В scratch добавлена writable-копия `disks/2222` с тем же SHA,
поэтому повторные прогоны идут только по scratch.

Из-за этого побочного эффекта трансляция помечена `PASS (с оговоркой §5)`,
а не безусловным `PASS`. Никакой тест не требовал диска 2052 или дисков
2360-2363/2654; несовместимости с подменой системного диска не выявлено.

## 6. Что не заявляется

1. simh не запускался, маркеры simh-приёмки не проверялись.
2. PASS по семантическому NanoLang-порту не заявляется: byte-гейт сравнивает
   эталонные зоны БЕМШ, как и в базовом `run_poc.sh`.
3. Канонические образы и тесты не перезаписывались; единственное исключение -
   восстановленный в §5 диск 2222.
4. Вспомогательные диски 2048/2099/2148/2222 читались из канонического
   каталога через fallback `--path`; их подмена на 2653 не выполнялась и
   не требуется задачей.
