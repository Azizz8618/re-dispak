# Диск с C-текстами NanoLang (W1, волна C_TEXTS)

## 1. Что сохранено

Отдельный образ диска БЭСМ-6 номер **2360**:

```
/home/azizz/Yandex.Disk/re-dispak/nanodisp/build/c_texts/disks/2360
```

Размер образа 2113536 байт (256 зон, формат `zone_t` = 8256 байт, смещение
`ZONE_OFFSET=4` для логических зон). Образ создаётся заново сценарием,
существующие рабочие образы 2053/2348/2248 и канонические `.be` не трогаются.
Том размечен как АРФА с меткой `CTEXT` (в каталоге отображается `СТЕХТ`).
Копии каталога: зоны 0001, 0011, 0017, 0020, 0023. `besmtool arfa 2360`
показывает **5 записей**, данные начинаются с зоны 0030. Номера зон восьмеричные.

| Область АРФА | Имя в каталоге | Зоны | Число зон | Байт C-текста | SHA256 C-текста |
|---|---|---|---:|---:|---|
| `KACHKA` | `КАСНКА` | 0030..0032 | 3 | 12872 | `37dd56fed35c7a96bf4180301142282d5153301f3762fbdc04b1837b1c23e479` |
| `VEKTOR` | `VЕКТОR` | 0034..0040 | 5 | 24953 | `978ca972305f4d9751438ef10fed1f4c2328252156be0f9655ff0241dd74de82` |
| `KIT` | `КIТ` | 0041..0046 | 6 | 35002 | `2f47774b18c4f808db34cba65ebcc1c40d95af69c29de7b4769ccac257572a71` |
| `SOSTAV` | `SОSТАV` | 0047..0050 | 2 | 9052 | `e9afac15325cea7f006cdcc49054ce92c2e59e05c8433cb7a7294326abc8ac90` |
| `E60D` | `Е60D` | 0051..0054 | 4 | 24452 | `869d9841ca9c10f6ae45417f2f6840968ff3ad90d19939f693e09881626730ab` |

Зона 0033 оставлена свободной (промежуток между kachka и vektor,
зафиксированный первой волной). Длины областей вычислены как
`ceil(size/6144)` от размера сгенерированного C-файла: 3/5/6/2/4 зоны.

C-тексты получены из `nanodisp/tests/{kachka,vektor,kit,sostav,e60d}_emit.nano`
через transient-варианты с скалярным `word_at(i)` и локальными extern-декларациями.
Исходные `.nano` не менялись. Копии C-текстов лежат в
`build/c_texts/sources/<mod>.genC`, рабочие файлы генерации в
`build/c_texts/native/<mod>_cemit`. `sostav` имеет **0 объектных слов**
(`ДЛИНА ПРОГ=00000` в `sostav.lst`): его C-текст минимален и содержит только
каркас C-бэкенда NanoLang, объектных данных в нём нет.

Прочитано с диска 2360 командой `besmtool dump`, обрезано до размера исходника
командой `head -c <size>` (зоны имеют хвостовое заполнение):

| Файл | SHA256 после чтения с диска | Результат |
|---|---|---|
| `build/c_texts/readback/kachka_cemit.trim` | `37dd56fed35c7a96bf4180301142282d5153301f3762fbdc04b1837b1c23e479` | `cmp` exit 0, байт в байт |
| `build/c_texts/readback/vektor_cemit.trim` | `978ca972305f4d9751438ef10fed1f4c2328252156be0f9655ff0241dd74de82` | `cmp` exit 0, байт в байт |
| `build/c_texts/readback/kit_cemit.trim` | `2f47774b18c4f808db34cba65ebcc1c40d95af69c29de7b4769ccac257572a71` | `cmp` exit 0, байт в байт |
| `build/c_texts/readback/sostav_cemit.trim` | `e9afac15325cea7f006cdcc49054ce92c2e59e05c8433cb7a7294326abc8ac90` | `cmp` exit 0, байт в байт |
| `build/c_texts/readback/e60d_cemit.trim` | `869d9841ca9c10f6ae45417f2f6840968ff3ad90d19939f693e09881626730ab` | `cmp` exit 0, байт в байт |

SHA256 самого образа диска после последнего прогона:
`fc5fc14dbe01d958599128962948300c3d803f689f89043d4c0893eb7829d6ac`.
Он изменяется при каждом прогоне сценария (метки времени в служебных словах
зон и каталога), поэтому не является эталоном для сравнения C-текстов.
Эталоном являются SHA256 исходников и прочитанных файлов выше.

Команда `besmtool view 2360 --start=<зона> --length=1 --encoding=k` печатает
начала C-текстов непосредственно с диска; `besmtool arfa 2360` показывает все
пять имён в каталоге и первые строки файлов. Это доказательство доступности
текста для чтения с диска, побайтовая идентичность доказывается парой
`dump` + `cmp` + SHA.

## 2. Канонический сценарий (NanoLang)

Оркестрация всех шагов сделана на NanoLang:

```
/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/w1_cdisk_scenario.nano
```

Импорт по абсолютным путям:

```nano
from "/home/azizz/Yandex.Disk/nanolang/modules/std/process.nano" import run
from "/home/azizz/Yandex.Disk/nanolang/modules/std/fs.nano" import write, append, read, mkdir_p, exists
```

Все внешние команды идут через `std::process.run`, логи через `std::fs.append`.
Каждая функция сценария имеет `shadow`; shadow выполняются компилятором до
публикации бинарника (`CANONICAL_STYLE.md:543`), их выполнение доказано
файлом `build/c_texts/sources/shadow_log_line.txt` со словом `shadow-log`.

```bash
cd /home/azizz/Yandex.Disk/re-dispak/nanodisp
/home/azizz/Yandex.Disk/nanolang/bin/nanoc_c tests/w1_cdisk_scenario.nano -o build/w1_cdisk_scenario
# exit 0, shadow пройдены
./build/w1_cdisk_scenario
# exit 0, в stdout и в tests/results/w1-cdisk/scenario.log: RESULT: PASS
```

Сценарий за один прогон делает для каждого из пяти модулей:

1. `nanoc_c --target c --keep-c -o <cfile> <derived>.nano`.
2. `sha256sum` и `stat -c %s` для C-файла, запись хэша и размера в лог.
3. Нативную компиляцию того же `.nano` (`-L sources -l nlstdio`), запуск,
   `cmp` с `build/<mod>.etalon.bin` и `cmp` с `build/<mod>.from_nano.bin`.
   Это отдельно исполняет shadow и доказывает побайтовую эквивалентность
   порта (68/68, 232/232, 454/454, 0/0 и 256/256 слов).
4. Пересоздание scratch-образа 2360 (`rm -f`, `truncate -s 2113536`),
   `besmtool arfa-format 2360 --label=CTEXT`, пять `besmtool arfa-create`
   с длинами зон, вычисленными из размера C-файла (`ceil(size/6144)`).
5. `besmtool write`, `besmtool dump`, `head -c <size>`, `cmp`, повторный
   `sha256sum` со сравнением с зафиксированным хэшем, `besmtool view --encoding=k`.
6. Сохранение каталога в `tests/results/w1-cdisk/arfa.catalog`, печать `PASS`
   для каждого модуля и итоговой строки `RESULT: PASS`, или `BLOCKED` с
   причиной при любом ненулевом exit/расхождении хэша.

Логи сценария: `tests/results/w1-cdisk/scenario.log`,
`tests/results/w1-cdisk/scenario_run.log`,
`tests/results/w1-cdisk/scenario_compile.log`.

## 3. Команды и ограничения

Команды, используемые сценарием и подготовкой (все через `std::process.run`,
кроме сборки shim, выполняемой отдельно):

| Команда | Назначение |
|---|---|
| `python3 build/c_texts/sources/make_c_variant.py` | Создаёт transient `.nano` со скалярным `word_at` без правки оригинала |
| `nanoc_c --target c --keep-c` | Генерация C-текста |
| `nanoc_c -L sources -l nlstdio` | Нативная компиляция с исполнением shadow |
| `gcc`, `ar rcs` | Сборка `nl_stdio_shim.c` в `libnlstdio.a` |
| `sha256sum`, `stat -c %s` | Фиксация хэша и размера C-текста |
| `cmp`, `head -c` | Побайтовая сверка и снятие хвостового заполнения зон |
| `truncate`, `rm` | Пересоздание scratch-образа диска |
| `besmtool arfa-format`, `arfa-create`, `arfa` | Разметка тома, пять областей, каталог |
| `besmtool write`, `dump`, `view --encoding=k` | Запись, чтение и просмотр C-текста на диске |

Ограничения, зафиксированные на этом этапе:

- **NUL/strlen.** `nanolang/src/runtime/file_write.h:9-15` использует
  `strlen(text)` и `fwrite`, поэтому `std_fs.write()` обрезает данные на первом
  NUL. Для бинарных слов БЭСМ-6 пригоден только FFI `nl_stdio_fputc` в режиме
  `"wb"` (или вывод C-эмиттера). C-текст содержит NUL только в хвосте зонного
  заполнения диска, в самом тексте их нет.
- **extern.** Публичный `--target c` отклоняет вызов без сохранённой точной
  сигнатуры (`src/c_backend.c:1255-1257`): импорт `stdio.nano` сам по себе не
  сохраняет сигнатуру. В transient-источнике декларации повторены локально:
  `extern fn nl_stdio_fopen/nl_stdio_fclose/nl_stdio_fputc`.
- **shadow.** Source-only `--target c` проверяет типы, но не исполняет shadow
  (`nanolang/docs/CANONICAL_STYLE.md:543`). Поэтому сценарий дополнительно
  компилирует native-вариант с `-L sources -l nlstdio`, запускает его и сверяет
  вывод с эталоном. Shim `sources/nl_stdio_shim.c` реализует три extern-функции
  через `FILE*`; он собран в `sources/libnlstdio.a` как отдельная проверенная
  команда, а не как сценарий.
- **Массивы.** `--target c` не имеет ABI для `array<int>`
  (`c_backend.c`: "I do not provide an array value or call ABI in this C
  profile."). Поэтому `idxs`/`vals` заменены скалярной функцией `word_at(i)`
  с if-цепочкой. Логика `emit_byte`/`emit_word`/`emit_zeros` и порядок слов
  сохранены, что доказано `cmp` с эталоном.
- **Путь в C-тексте.** Первая строка сгенерированного C содержит абсолютный
  путь к transient-`.nano`. Поэтому SHA256 зависит от пути генерации: запуск
  `nanoc_c` с относительным путём даёт другой хэш. Сценарий всегда использует
  абсолютный `SRC`, хэши в таблице соответствуют именно ему.
- **Пустый модуль.** `sostav` даёт 0 объектных слов; его `cmp` проходит
  вакуумно (0/0 слов), а на диск записан только каркас C-текста.
- **Хвост зоны.** `besmtool dump` возвращает все зоны целиком; перед `cmp`
  используется `head -c <size>`, иначе хвостовое заполнение исказит сравнение.
- **Имена АРФА.** Имя ограничено шестью символами, дефис и русские буквы,
  отсутствующие в ГОСТ, отклоняются (`arfa-create KACHKA-C` даёт
  `Символ без кода ГОСТ`). Имена в каталоге выводятся в кодировке KOI-7.
- C-текст не компилируется в машинные слова в этом задании. Следующий шаг
  цепочки `PORT_PLAN.md §2`: `b6parse`/`b6lower`/`b6codegen --madlen` и сборка
  через `dispak` с `*assembler` (`re-dispak/AGENTS.md §15.3`). Здесь сохранён
  и подтверждён только сегмент «NanoLang -> C -> диск».

## 4. Как добавлять новые C-тексты следующими волнами

1. Скопировать `<mod>_emit.nano` из `nanodisp/tests/` в
   `build/c_texts/sources/<mod>_emit_orig.nano` (оригинал не трогать).
2. Подготовить transient-вариант через `make_c_variant.py`: он заменяет
   импорт локальными extern-декларациями, `idxs`/`vals` на `word_at(i)` и
   меняет `OUT_PATH` на `build/c_texts/native/<mod>.from_nano.bin`.
3. Добавить в `w1_cdisk_scenario.nano` вызов `gen_c` для нового модуля (с
   эталоном и ссылкой `build/<mod>.from_nano.bin`), `arfa-create` с новым
   именем и свободной зоной и вызов `store_and_verify` с зафиксированным
   SHA256. Сценарий сам вычислит число зон через `zones_for`.
4. Пересобрать сценарий, запустить его и проверить `RESULT: PASS`, пять
   `PASS sha256=...` и `arfa.catalog` с ожидаемым числом записей.
5. Скопировать `<mod>_cemit` в `sources/<mod>.genC` и зафиксировать SHA256
   в этом документе. Не редактировать сгенерированный C вручную.

После этой волны заняты зоны 0030..0032, 0034..0054; первая свободная зона
для данных - 0055. Следующие большие объёмы текстов следует записывать в
новый номер диска, не перезаписывая существующие рабочие диски.

## 5. Волны W2/W3: отдельный диск 2361

Второй том создан для всех C-текстов волн W2/W3. Диск 2360 не перезаписывался.

- Образ: `build/c_texts/disks/2361`, 4227072 байт = 512 зон по 8256 байт
  (`zone_t`), метка АРФА `CTEXT2` (в каталоге `СТЕХТ2`).
- Каталог: зоны 0001, 0011, 0017, 0020, 0023; `besmtool arfa 2361`
  показывает **23 записи**. Области занимают зоны 0030..0432, длины
  `ceil(size/6144)`. Все имена уникальны, не длиннее 6 символов ГОСТ.
- Источники: `build/w2_c_stage/**` (6), `build/w3p_c_stage/**` (6),
  `build/w3r1_c_stage/**` (4), `build/w3r2_c_stage/**` (7). На каждый модуль
  выбран ровно один файл C-текста (`.c`, `.genC` или `*_cemit`); SHA256 и размер
  зафиксированы в сценарии и в отчёте.
- Оркестрация: `tests/w2w3_cdisk_scenario.nano`, только `std/fs` и
  `std/process`, у всех десяти функций есть `shadow`. Компиляция `nanoc_c ... -o`
  exit 0, запуск бинарника exit 0. Как и в W1, используется
  `BESM6_PATH=<каталог с 2361> besmtool`.
- Доказательство чтения: для каждого модуля `write --from-file`,
  `dump --to-file`, `head -c <size>`, `cmp`, `sha256sum` и
  `view --encoding=k`. 23/23 `cmp` = 0, 23/23 SHA readback равны SHA исходника.
- Логи и readback: `build/c_texts/readback2361/**`. Полная таблица с хэшами,
  зонами и exit-кодами: `tests/results/w2w3-cdisk/REPORT.md`, итог `RESULT: PASS`.
  simh не запускался.

| Модуль | АРФА | Файл | Байт | Зоны | SHA256 (исходник = readback) |
|---|---|---|---:|---|---|
| tupr | TUPR | `w2_c_stage/tupr/tupr.genC` | 19208 | 0030..0033 | `ad968fc40a073296da55618fb8cfbadb95faaad5f7eae328811870db018a1cee` |
| apunkt | APUNKT | `w2_c_stage/apunkt/apunkt.genC` | 63236 | 0034..0046 | `bd45f50afdaf1eeb7fd654e6de09189bce3d8e9467322374a284f1b430ca3f3b` |
| clock | CLOCK | `w2_c_stage/clock/clock_stage.c` | 24898 | 0047..0053 | `64c3c0be1b181d112e9ad0e50a8ca45a9779ed8c09261c38856bd2cbb01e7494` |
| e60 | E60 | `w2_c_stage/e60/e60_stage.c` | 25878 | 0054..0060 | `bd070a3f391b29634c12c16e062053d5e7a540310f961630b25d94be60ac3012` |
| esuvvk | ESUVVK | `w2_c_stage/esuvvk/esuvvk_emit.c` | 13392 | 0061..0063 | `8446eaaf7e29333df1a898c4fc817320c63fd7c805df0d3f0bc0428018ada310` |
| benson | BENSON | `w2_c_stage/benson/benson_emit.c` | 22372 | 0064..0067 | `2226ba8ceb25e43b559d82f116542190983c1aea8627c50126ad2f6c923e8868` |
| vyzovd | VYZOVD | `w3p_c_stage/vyzovd/vyzovd_emit.c` | 37202 | 0070..0076 | `49fdfd71e87f59e51a9b6e01355e0dec897974f75f24d51ef9234d62c7952904` |
| vydins | VYDINS | `w3p_c_stage/vydins/vydins_emit.c` | 136872 | 0077..0125 | `f8cd4534583812034cf27b3b86ec0e7efba69c2e198bf7077a2b5c98171a124e` |
| gen | GEN | `w3p_c_stage/gen/gen_emit.c` | 116370 | 0126..0150 | `9e394bf97afe00fa828baa938fd0c3caa23915df27b20c425921de03e74840c8` |
| gens | GENS | `w3p_c_stage/gens/gens_emit.c` | 74036 | 0151..0165 | `7e2f1e176beb566b7712d01568c2540d3646e94d0ee0aa14c36c75ab07a5b8a0` |
| gens1 | GENS1 | `w3p_c_stage/gens1/gens1_emit.c` | 64841 | 0166..0200 | `c11ef742eb992fca01e63547d25fd39305bd8fbbf496e4cb63fd83835fda5756` |
| gens2 | GENS2 | `w3p_c_stage/gens2/gens2_emit.c` | 45155 | 0201..0210 | `e84aa2fbffaae074c2c75cf55efd2f984313973c7f37eb259644cd44d871975b` |
| disp70 | DISP70 | `w3r1_c_stage/disp70/disp70_cemit` | 175917 | 0211..0245 | `64ef52f5a748232daeab9aa4a451b21bd2def1bd8e52f9e992fc7aec3373992d` |
| vzu | VZU | `w3r1_c_stage/vzu/vzu_cemit` | 81844 | 0246..0263 | `47fce3c7d2f90b44d35f5a0707348b8f662b22f89364045287d441319e2e370e` |
| term | TERM | `w3r1_c_stage/term/term_cemit` | 32140 | 0264..0271 | `b026165221468467e19a325b979f921af4297e672e77910312c32b1d0dc20ba4` |
| mott | MOTT | `w3r1_c_stage/mott/mott_cemit` | 75471 | 0272..0306 | `8923d520c831835005878002bdf2e24dae7877500294cd33bb83a1ccce4366a6` |
| boek1 | BOEK1 | `w3r2_c_stage/boek1/boek1_emit.c` | 106042 | 0307..0330 | `61451241a6971767249df5bfacbaa57290cbefa2f7397359cf05cafb3cc83f5e` |
| visp | VISP | `w3r2_c_stage/visp/visp_emit.c` | 17001 | 0331..0333 | `5b221775741ac4b38ada24eabd650a0f228133d845dda5ed67d33cc84d9a3285` |
| diski | DISKI | `w3r2_c_stage/diski/diski_emit.c` | 80116 | 0334..0351 | `2df92c76e074c15b342c1bdb1d96afc1d8538e9c6dea98eeff12265c3518a023` |
| dmlmb | DMLMB | `w3r2_c_stage/dmlmb/dmlmb_emit.c` | 87380 | 0352..0370 | `715b524d6a3238925d8a10d0e9d821c7b0ea344b3cf1d5f10d146e5572998ee0` |
| konfus | KONFUS | `w3r2_c_stage/konfus/konfus_emit.c` | 67324 | 0371..0403 | `cf15f50d55461b6e17a1109d01af5cc324bbaf0b64cf47fbaaeaf58b0aac803e` |
| svyaz7 | SVYAZ7 | `w3r2_c_stage/svyaz7/svyaz7_emit.c` | 62026 | 0404..0416 | `430159ce25012d89d4607df2f4fe1e74abdd7d1541143885584edf9302fa1c76` |
| hlam | HLAM | `w3r2_c_stage/hlam/hlam_emit.c` | 68581 | 0417..0432 | `dee4fec256741efb4f80591f7f39ff26a65fe13232a4ba794d96a16c3420dfdd` |

Замечание: в задании значилось «19 readback», но перечислено 23 модуля;
сохранены и проверены все 23. Для `apunkt` запись в `w2a/REPORT.md` расходится с
фактическим файлом и `w2a/csha_apunkt.log`; в сценарии зафиксирован хэш
фактического файла. Подробности в `tests/results/w2w3-cdisk/REPORT.md`.

## 6. Читаемые C-тексты: отдельный диск 2362

Третий том создан для 14 C-текстов читаемых исходников
`nanodisp/readable/*/*_readable.c`. Диски 2360 и 2361 не перезаписывались.

- Образ: `build/c_texts/disks/2362`, 16512000 байт = 2000 зон по 8256 байт
  (`zone_t`), метка АРФА `RDC` (в каталоге `RDС`).
- Каталог: зоны 0001, 0011, 0017, 0020, 0023; `besmtool arfa 2362` показывает
  **14 записей**. Области данных занимают зоны 0030..03137 (восьмеричные
  номера), длины `ceil(size/6144)`, всего 1608 зон = 9832021 байт C-текста.
  Все имена уникальны, не длиннее 6 символов ГОСТ.
- Оркестрация: `tests/readable_cdisk_scenario.nano`, только `std/fs` и
  `std/process`, у всех десяти функций есть `shadow`. Компиляция `nanoc_c`
  exit 0, запуск exit 0; `--start` разбирается `besmtool` как восьмеричное,
  поэтому все номера зон ≥ `01000` записаны с ведущим нулём.
- Доказательство чтения: для каждого модуля `write --from-file`,
  `dump --to-file`, `head -c <size>`, `cmp`, `sha256sum` и
  `view --encoding=k`. 14/14 `cmp` = 0, 14/14 SHA readback равны SHA исходника.
  Итог `RESULT: PASS` печатается только при счётчике успешных readback, равном
  14. simh не запускался.
- Логи и readback: `build/c_texts/readback2362/**`, полная таблица и
  уточнения: `tests/results/readable-cdisk/REPORT.md`.

| Модуль | АРФА | Байт | Зоны | SHA256 (исходник = readback) |
|---|---|---:|---|---|
| term | TERM | 167494 | 0030..0063 | `f211ba8a9a30a95325510c6a3b7afe7e294dfe6af9ac5ab6a30d45767db79d6f` |
| vyzovd | VYZOVD | 268467 | 0064..0137 | `7f1c5cfb582e76c39405ffa9f6cf4f350c942282655f7afb7e3308ff0bebf161` |
| vydins | VYDINS | 1302038 | 0140..0463 | `2703013b2ed4b58fc39ac486a7e0ba45664f5e2367ff28a2adfa12ed6cc42b6d` |
| gen | GEN | 1193731 | 0464..0766 | `606c743b5b080e563ce5d59c98f03382596956c945ff566db25907a84da88acc` |
| disp70 | DISP70 | 1512139 | 0767..1355 | `86a487794a4fa6f0f9a086c7b3e1bd83f99a8cbb1d88138c34bc81263eb28be7` |
| vzu | VZU | 821643 | 01356..01563 | `83f45c0d87d3f935a04064c610d811a589a3a6f6801cc48cf9f8845f3227a05c` |
| mott | MOTT | 677506 | 01564..01742 | `4a312ff5954a4c15737f70311c833a9710a4fad110fa80130f724d96391f8e40` |
| boek1 | BOEK1 | 964005 | 01743..02177 | `2ab4ab482efc1a3f5916177e3a588e6853fc18575d6f8d724d576db10578545d` |
| visp | VISP | 92473 | 02200..02217 | `1bef8156bd5b13ed05a42684709692cfe186a93a88a5c2799381abae7f6e6492` |
| diski | DISKI | 643407 | 02220..02370 | `b3f75b7c15eec386840603ad55382a2ef736987ec603999edbe2c8b4842d4ec4` |
| konfus | KONFUS | 381342 | 02371..02467 | `4bf2355248233087063bad94ee5056104f391ea2ab9b7b55f0ed2aad5e2aa53f` |
| svyaz7 | SVYAZ7 | 449188 | 02470..02601 | `fa12af27a710f6ef499724783ee1e63f0dbf8a2e31f4968ee35e94add6677354` |
| dmlmb | DMLMB | 769337 | 02602..02777 | `2a43a2e5315ea40cdae0002b971500cd7f3641099bdaefa6cd4d5324b6e40883` |
| hlam | HLAM | 589251 | 03000..03137 | `320ea1b38e14beb6a9a2352c220ce3249c5ac428e81591221d77df5b6e65b444` |

## 7. Волны W4/W6/prik: отдельный диск 2363

Четвёртый том создан для 27 staged C-текстов `build/{w4,w6,prik}_c_stage/*/*_emit.c`.
Диски 2360, 2361 и 2362 не перезаписывались.

- Образ: `build/c_texts/disks/2363`, 4227072 байт = 512 зон по 8256 байт
  (`zone_t`), метка АРФА `NEW`. Каталог в зонах 0001, 0011, 0017, 0020, 0023;
  `besmtool arfa 2363` показывает **27 записей**. Области данных занимают
  зоны 0030..0316 (восьмеричные номера) сразу после каталога, длины
  `ceil(size/6144)`, всего 183 зоны = 1037076 байт C-текста. Все 27 имён
  уникальны, не длиннее 6 символов ГОСТ (`puskach` сокращён до `PUSKAC`).
- Оркестрация: `tests/new_waves_cdisk_scenario.nano`, только `std/fs` и
  `std/process`, у всех десяти функций есть `shadow`. Компиляция `nanoc_c` exit 0,
  запуск exit 0; все `--start` записаны с ведущим нулём (восьмеричные зоны).
- Доказательство чтения: для каждого модуля `verify_source` (`sha256sum`),
  `write --from-file`, `dump --to-file`, `head -c <size>`, `cmp`, повторный
  `sha256sum` и `view --encoding=k`. 27/27 `cmp` = 0, 27/27 SHA readback равны
  SHA исходника. Итог `RESULT: PASS` печатается только при счётчике успешных
  readback, равном 27. simh не запускался.
- Логи и readback: `build/c_texts/readback2363/**`, полная таблица и
  уточнения: `tests/results/new-waves-cdisk/REPORT.md`.

| Модуль | АРФА | Байт | Зоны | SHA256 (исходник = readback) |
|---|---|---:|---|---|
| ek2 | EK2 | 26583 | 0030..0034 | `a0252f8463c4a60b2adf28dde8347b0a7df4f780422290fccd142560a0eca467` |
| ek3 | EK3 | 26182 | 0035..0041 | `e7545a60a54fa0a4eaeabcee967ff819978c631c79dc69919ba7856a2be8049d` |
| ek4 | EK4 | 24467 | 0042..0045 | `92788e615a85b39269fbb59eda34b14b4bbdb84db5def825e115258bab213839` |
| ek5 | EK5 | 25208 | 0046..0052 | `12bb9696cc3e5bda163d0f2d50803b7034e80c41130707cd7c4629877dd6e9d9` |
| ek6 | EK6 | 25519 | 0053..0057 | `a316555be826163a626cf962a743b0ae61c338bbe462e133da3e390f06798ddd` |
| ek7 | EK7 | 18118 | 0060..0062 | `2a8c04b6b4a2345ce4a38402ad70ed13c909313d77168d36113e53b8edbe3926` |
| ekvvod | EKVVOD | 57624 | 0063..0074 | `6431fa02e9947f54fa4723e77fbdde8513dfb3dd403c7b0f50b3267734664ae0` |
| ekst | EKST | 24650 | 0075..0101 | `547cbc366f57257c0e975a9c082f4c3e64c0988260d91345e6b7a8b38ad12afa` |
| io | IO | 19594 | 0102..0105 | `7b362df4043870f3fc2f9d7b04291d892b7790435c503d393dafb4fa46ac7f6c` |
| nombob | NOMBOB | 59885 | 0106..0117 | `6743dea8901373b98813952968ddc6f1d22d46893220355fa37a551c03a036e0` |
| proces | PROCES | 78486 | 0120..0134 | `9751798cbd08c02b023cb6fa2341f7c821d3482a38a63f3bf2de2f814d16c66e` |
| kanal | KANAL | 78448 | 0135..0151 | `24ad2ad076708da207d8566a6cf657515cd7a8c39727ba2bac02da11638767c3` |
| resurs | RESURS | 78588 | 0152..0166 | `af1d0adcc94daedd83dc87ba98678acd89004ddd6cdf188994e3a507b6126ccc` |
| puskach | PUSKAC | 28235 | 0167..0173 | `f85f2f324ce2bdda9bb59518cde6af06fc5e0bfd04b1897ee81c8f5e7fe0f096` |
| pchkz | PCHKZ | 61162 | 0174..0205 | `4b29bd1dcc0b6a3c725bcc2d7e7b7108637fef6ad497f71df3eb6491b2b30a31` |
| bonbot | BONBOT | 78674 | 0206..0222 | `09b62b2aeed003a1a4989b7189e956de57d9497de1675de8fe742e2294e46880` |
| plan | PLAN | 24799 | 0223..0227 | `5aecb190ae30e0753b5c76520681bbb367a327ad9903250a13a0580945826ab1` |
| plan2 | PLAN2 | 41262 | 0230..0236 | `383b762fc69be4a9e7101730d4a5c2a6abfd2858033a7a0989939a5e620c2369` |
| prik1 | PRIK1 | 25925 | 0237..0243 | `a644e928a8a020ad02007129efefad2bff372e354942134566f3590f1f69350b` |
| prik2 | PRIK2 | 25228 | 0244..0250 | `3bf44645b806e9b2e919d36b2b2b06b47771b9d097b41e5db0c966ac031065bf` |
| prik3 | PRIK3 | 21515 | 0251..0254 | `8f0ebf97772b6f07a795e3104c0276a83507a54c2c5eb1800620cfcb351d9225` |
| prik4 | PRIK4 | 24895 | 0255..0261 | `0554de84914ff5a356932b55ad58cc02ba735a2736b32651b071ff81af3182d5` |
| prik5 | PRIK5 | 25397 | 0262..0266 | `b277cf6cea7b499d438beb2500a0f4c6295db7cc7e4e4706918bd024eee8742f` |
| prik6 | PRIK6 | 25428 | 0267..0273 | `b8bb5ef52182361e821075350ca573398454cae2b638c5c0b1cf172f04230164` |
| prik7 | PRIK7 | 23272 | 0274..0277 | `4d0701063b4ec0b1c60038382bcd699ef203fd2c93dcc5c071376a794ce8e749` |
| prik8 | PRIK8 | 14327 | 0300..0302 | `fb95e63775968ba9cfe3d9bdd35c5956db29f09db748959247f023e723728433` |
| prikaz | PRIKAZ | 73605 | 0303..0316 | `511d29c952197aaf2b591dce7d99c27078dbde2aa5e7a50093ebf60e5b1a5b7d` |
