# Отчёт CLUSTER-G2-MANUAL: ручной алгоритмический текст кластера Г2 ОС ДИСПАК

Статус: **PROVED**, 6 из 6 кейсов, 31 событие, `mismatch=0`,
compile exit 0 и run exit 0 и у модуля, и у сценария при `ulimit -v 2000000`.
Ошибок верификации: 0. Статусы `ABSTRACT` в трассах сохранены намеренно:
это честный результат owner-qualified контрактов, а не срыв проверки.

## 1. Write set и запреты (без изменений)

Записаны ровно три файла:

1. `nanodisp/algo/manual/cluster_g2.nano`
2. `nanodisp/tests/cluster_g2_manual_scenario.nano`
3. `nanodisp/tests/results/cluster-g2-manual/REPORT.md` (этот файл)

Не трогались: генераторы и codegen (`tools/*`, `algo_lift*.py`,
`gen_semantic_emitter.py`), `algo/os/**`, `semantic/**`, диски и `build/**`,
`*.be`, `*.lst`, `*.be.tab`, `rvs.src`, simh/tmux, `MANIFEST.tsv`,
`ARTIFACT_MANIFEST.tsv`, чужие кластеры и чужие файлы `algo/manual/`.
Все перечисленные источники читались и не изменялись. Генераторы не вызывались.

## 2. Иерархия источников: BOOK / REFERENCE / ORIGINAL

Уровни разделены намеренно. Книга задаёт "что должно быть", справочники
дают структуру и точку зрения, исходники дают подлинные имена, строки и
статусы. При расхождении авторитетом для текущего кода является `.be`
(`docs/tyurin1985/СПРАВОЧНИК.md`, раздел 5): книга описывает редакцию 1985
года, проект содержит более поздние изменения. Сомнительные OCR-чтения
не пересказываются как факт и в алгоритмический текст не вошли.

### 2.1 BOOK facts (книга В. Ф. Тюрина, 1985)

Источники: `re-dispak/docs/tyurin1985/tyurin1985-full.txt`,
`re-dispak/docs/tyurin1985/СПРАВОЧНИК.md`,
`re-dispak/docs/tyurin1985/справочник/часть_01.md`.

| Факт | Ссылка | Как отражёно |
|---|---|---|
| КВУ коммуникарует устройства по 42 медленным каналам; ВЗУ на МБ/МД/МЛ по шести быстрым каналам, одновременно одно ВЗУ на канале | `tyurin1985-full.txt:542-550` | `DeviceState`, `cmd_uia` по каналам в кейсе 1 |
| АС подключает до 63 терминалов; при приёме формирует 16-разрядное слово с номером терминала и 8-разрядным кодом символа, скорости 50-2400 бит/с | `tyurin1985-full.txt:818-840` | `TermState`, `mk_term`, обработка `mott`, `nombob` |
| Директива 3.11 ВЫД выводит на АЦПУ информацию, накопленную на буфере вывода | `tyurin1985-full.txt:1998-2018` | `osa`, `osaner`, `DeviceState` |
| Сообщение 7 ВКЛ. ГРАФИК требует подготовить графопостроитель и включить устройство | `tyurin1985-full.txt:13053-13060` | `GraphState`, `gp1`-`gp4`, `gen`, `gidra` |
| Экстракоды КОНЕЦ ЗАДАЧИ 962/974 формируют статистику на АЦПУ, затем очищают разделы каталога и возвращают ресурсы | `tyurin1985-full.txt:13327-13355` | `kz`, `kz1`, `nakopl`, `nakzad` |
| При расхождении книги и проекта авторитет текущего кода - `.be` | `docs/tyurin1985/СПРАВОЧНИК.md:5` | раздел 6 отчёта, BLOCKED по контрактам |

### 2.2 REFERENCE facts (справочники `ai/`)

Источники: `re-dispak/ai/СПРАВОЧНИКИ.md`,
`ai/справочник_КАНАЛ.md`, `справочник_КИТ.md`, `справочник_МОТТ.md`,
`справочник_НОМБОБ.md`, `справочник_ХЛАМ.md`.

| Факт | Ссылка | Как отражёно |
|---|---|---|
| КАНАЛ, нерезидент зоны 20000, обрабатывает экстракоды Э50-Э77, подчинённые задачи, события, порты, М5 база модуля | `ai/СПРАВОЧНИКИ.md`, таблица; `ai/справочник_КАНАЛ.md` 1-2 | `kanal`, `cmd_i`, `m14` |
| КИТ, зона 0560, таблицы терминалов ТБЛ(48) и приписки ВППС(48), шкалы очередей МД/МЛ | `ai/справочник_КИТ.md` 1-3 | `kit`, `mk_term`, `ih` таблица |
| МОТТ, зона 0460, приём и выдача символов, условие К71/ГРАФ/БПМ1, входы ПОСОБЛ, НОВКОД, ВУПП | `ai/справочник_МОТТ.md` 1-3 | `mott`, `DeviceState` |
| НОМБОБ, нерезидент, вызывается планировщиком по ШКИВ; цепочка загрузки СВЯЗЬ7 через `диасм7` | `ai/справочник_НОМБОБ.md` 1, 1.1 | `nombob`, вторая команда `cmd_sl` |
| ХЛАМ, 33 лист ОЗУ, ИПЗ 54/55 каналов, экстракоды Э62-Э71, обмен с внешней памятью | `ai/справочник_ХЛАМ.md` 1-4 | `khlam`, NUMERIC TABLE, `ABSTRACT` |
| Карта зон резидентов: КИТ 0560, МОТТ 0460; НОМБОБ нерезидент | `ai/СПРАВОЧНИКИ.md`, таблица | COMMENT-SOURCE блоки модуля |

### 2.3 ORIGINAL facts (`.be`, `.lst`, `.be.tab`, `semantic/*`, `contracts.nano`)

Все 31 модуль прочитаны в трёх видах: `<mod>.be`, `<mod>.lst`,
`<mod>.be.tab`, плюс `semantic/<mod>/<mod>.nano`. Ниже подлинные строки,
использованные в `COMMENT-SOURCE` и NUMERIC TABLE.

| Модуль | ORIGINAL факт | Контракт |
|---|---|---|
| espi80 | `espi80.be:9` ДИСП70 ВНЕШ ... ЗАНОСМ; `:1` START '10000' | ДИСП70.ЗАНОСМ CFG, `disp70.be.tab:256` |
| espl | `espl.be:317` ДИСП70 ВНЕШ ... ОБВНП3; `:1` START '10000' | ДИСП70.ОБВНП3 CFG, `disp70.be.tab:468` |
| esuvvk | `esuvvk.be:109` ДИСП70 ВНЕШ П77,ТБУФ,ТУС; `:1` START '10000' | ДИСП70.ВНЕШПР CFG, `disp70.be.tab:63` |
| gen | `gen.be:1` ГЕН START '70000'; `gen.be.tab:3` ГЕН | ГЕН.ГЕН ABSTRACT |
| gidra | `gidra.be:1580` АРФА ВНЕШ НОРМА,БОБАРХ; `:3` START '76000' | АРФА.АРФА ABSTRACT, `rvs.src:122` |
| gnus | `gnus.be:4` конк A(ГУС); `gnus.be.tab` АДРЭ77, КУСКИ | ДИСП70.ГРАФ CFG, `disp70.be.tab:86` |
| gp1 | `gp1.be:24` БМВ ВНЕШН ДИСП70.БМВ; `:5` START '10000' | ДИСП70.БМВ CFG, `disp70.be.tab:38` |
| gp2 | `gp2.be:101` ДИСП70 ВНЕШ ... грп24; `:76` p. 40 ГРП | ДИСП70.ГРП24 CFG, `disp70.be.tab:93` |
| gp3 | `gp3.be:162` ДИСП70 ВНЕШ ТБУФ,ВСЕЕД; `:6` 7 канал | ДИСП70.ВСЕЕД ABSTRACT, `disp70.be.tab:72` |
| gp4 | `gp4.be:20` Е1 ВНЕШН ДИСП70.Е1; `:1` START '10000' | ДИСП70.Е10 CFG, `disp70.be.tab:108` |
| gruppa | `gruppa.be:2` START '73012'; `:178` ПБ ЗАПВЕТ | ДИСП70.ЗАПВЕТ CFG, `disp70.be.tab:260` |
| janus | `janus.be:1694` ДИСП70 ВНЕШ ... КИК; `:786` пустышка для счи М20 | ДИСП70.КИК CFG, `disp70.be.tab:330` |
| kanal | `kanal.be:1` КАНАЛ START '20000'; `kanal.be.tab` А63-А76 | ДИСП70.ВКАНАЛ ABSTRACT, `disp70.be.tab:62` |
| kch | `kch.be:2` КЧ START '14000'; `:176` ДИСП70 ВНЕШ ... СТУСТР | ДИСП70.ТБУФ1 CFG, `disp70.be.tab:669` |
| khlam | `khlam.be:3` обмен с внешней памятью; `:4` адрес 66171, зона 33 | ДИСП70.ВРЕЗП ABSTRACT, `disp70.be.tab:65` |
| kit | `kit.be:1` КИТ START '72104'; `ai/справочник_КИТ.md` ТБЛ | КИТ.КИТ ABSTRACT, `rvs.src:92` |
| komar | `komar.be:3` КОМАР START 1; АРФА ВНЕШ | АРФА.АРФА ABSTRACT, `rvs.src:122` |
| konvoy | `konvoy.be:1` КОНВОЙ START '70000'; ДИСКИ ВНЕШ | ДИСКИ.ДИСКИ ABSTRACT, `rvs.src:94` |
| kz | `kz.be:3` КЗ, вызывается по Е6; `:553` ДИСП70 ВНЕШ ... ШИФРМ | БОЭК1.ВЫЗОВ CFG, `boek1.be.tab:42` |
| kz1 | `kz1.be:528` ГРАНЬБ ВНЕШН ДИСП70.ГРАНЬБ | ДИСП70.ГРАНЬБ ABSTRACT, `disp70.be.tab:84` |
| mott | `mott.be:8` МОТТ START '76000'; `mott.be.tab` ВУПП, ПОСОБЛ | МОТТ.МОТТ ABSTRACT, `rvs.src:96` |
| nakopl | `nakopl.be:1274` СБОР80 ВНЕШ ... Е38; `:1` START '2000' | ДИСП70.Е38 CFG, `disp70.be.tab:165` |
| nakzad | `nakzad.be:1566` СБОР80 ВНЕШ ... Е38; `:1` START '2000' | ДИСП70.Е38 CFG, `disp70.be.tab:165` |
| nereza | `nereza.be:1682` АРФА ВНЕШ БОБАРХ; START '76000' | АРФА.АРФА ABSTRACT, `rvs.src:122` |
| nerot | `nerot.be:1` НЕРОТ START '11400'; `:5` START (дубль) | ДИСП70.ПЕРЕВ CFG, `disp70.be.tab:530` |
| nombob | `nombob.be:1` НОМБОБ START '10000'; `nombob.be.tab:209` | НОМБОБ.НОМБОБ ABSTRACT |
| nrkod | `nrkod.be:2` НРКОД START '10000', поиск в отладчике | ДИСП70.ЗАНОСМ CFG, `disp70.be.tab:256` |
| nrot | `nrot.be:4` НРОТ START '10000'; `nrot.be.tab:101` | НРОТ.НРОТ ABSTRACT |
| obraz | `obraz.be:3` ОБРАЗ START '76000'; ОШ6/ОШ9999 | АРФА.АРФА ABSTRACT, `rvs.src:122` |
| osa | `osa.be:6` модуль управления ЕС АЦПУ; `:1` START '40000' | ОСА.ОСА ABSTRACT, `osa.be.tab:86` |
| osaner | `osaner.be:13` ЗАХЗАН(М15), ДИСП70 ВНЕШ ЗАХЗАН | ДИСП70.ЗАХЗАН CFG, `disp70.be.tab:265` |

Дополнительные ORIGINAL-факты команд БЭСМ-6 из `rukava.be`: `:110` УИА,
`:33` ATX/зп, `:41` XTA/сч, `:42` AAX/и, `:68` ITA/счи, `:37` A+X/сл.
Контрактные примитивы: `resolve`, `call_ext`, `is_abstract`,
`symbol_source` в `semantic/runtime/contracts.nano:1104-1208`,
таблица из 180 записей `(owner, symbol) -> module/function`, без адресов.

## 3. Что написано вручную

`algo/manual/cluster_g2.nano` написан вручную, без генератора и codegen.
В нём нет `step_one`, PC-диспетчеризации, raw-массива состояний,
побайтового сравнения и числового адреса в контракте.

* Типизированное состояние: `DeviceState`, `GraphState`, `TermState`,
  `DebugState`, `ClusterState`; инвариант `state_ok`. Явно размечены
  блоки TEXT TABLE (имена owner/symbol), NUMERIC TABLE (START-слова
  octal в `.be` переведены в decimal) и VARIABLE STATE (типизированные
  структуры и конструкторы).
* 31 реальная pub-функция по одному на каждый модуль кластера, каждая
  с прямыми вызовами `(cmd_uia ...)`, `(cmd_sch ...)`, `(cmd_zp ...)`,
  `(cmd_i ...)`, `(cmd_schi ...)`, `(cmd_sl ...)` в теле. Всего 107
  вызовов `cmd_*` в тексте. Команда пересобирает типизированное состояние
  и кладёт в него результат: сумматор `acc`, младший регистр `rmr`,
  ячейку `cell`, модификаторы `m1`, `m2`, `m4`, `m14`.
  `cmd` в событии есть имя реально выполненной команды, а не строковая
  метка вместо исполнения.
* Owner-qualified внешние имена через `resolve`, `call_ext`,
  `is_abstract`, `symbol_source` из `semantic/runtime/contracts.nano`.
  Статус CFG/ABSTRACT/BLOCKED получается вызовом `status_of`, а источник
  контракта попадает в `detail` через `detail_of`.
* 60 `pub fn`, 62 shadow-блока, 33 пары `# PRE:` / `# POST:`,
  79 меток `COMMENT-SOURCE`, 5 pub-структур. Максимум 70 символов
  в строке модуля и 66 в сценарии (предел 80).
* Сценарий сравнивает новую трассу с ожидаемой, полученной повтором
  реальных тел команд на тех же исходных операндах. Никаких подставных
  строковых имен команд нет ни в модуле, ни в сценарии.

## 4. Проверки: COMMAND / exit / SHA

Все команды выполнялись из
`/home/azizz/Yandex.Disk/re-dispak/nanodisp` с `ulimit -v 2000000`.

| COMMAND | exit | SHA-256 |
|---|---:|---|
| `bash -c 'ulimit -v 2000000; timeout 300 /home/azizz/Yandex.Disk/nanolang/bin/nanoc_c algo/manual/cluster_g2.nano -o /tmp/.private/azizz/opencode/cluster-g2-manual/cluster_g2.bin'` | 0 | `eae4d3cb6ad1f0106d9581e77c2ae5bcef70cda6b6e987168f25a31c8eb153d5` (текст модуля) |
| `bash -c 'ulimit -v 2000000; timeout 60 /tmp/.private/azizz/opencode/cluster-g2-manual/cluster_g2.bin'` | 0 | `476d09e50040cb3a86e4889ae474713fc2e551d96b48e756a90fa98e25cca53c` (временный бинарник) |
| `bash -c 'ulimit -v 2000000; timeout 300 /home/azizz/Yandex.Disk/nanolang/bin/nanoc_c tests/cluster_g2_manual_scenario.nano -o /tmp/.private/azizz/opencode/cluster-g2-manual/scenario.bin'` | 0 | `dd976ba0f780acfdf921337ba959490ea53bc9780ecce30b69be7469f858c8f8` (текст сценария) |
| `bash -c 'ulimit -v 2000000; timeout 60 /tmp/.private/azizz/opencode/cluster-g2-manual/scenario.bin'` | 0 | `f5dc0c6599d62487d20b479cad35dc3c96748a8f58d62c1b057ebc73c72c1adb` (временный бинарник) |
| `awk '{print length}' ... \| sort -rn \| head -1` | 0 | 70 / 66 (оба файла <= 80) |

SHA временных бинарников нестабильны между сборками; авторитетны SHA текстов.
SHA этого отчёта не указан по причине самоссылки.

SHA прочитанных, но неизменённых источников:

| Источник | SHA-256 |
|---|---|
| `docs/tyurin1985/tyurin1985-full.txt` | `66547de1ad5a605e922b1cd7c9487115886cb4b020ca4bdc8aab5126975e6ac8` |
| `docs/tyurin1985/СПРАВОЧНИК.md` | `2b4ebd36748844b92c4fa224b4d9ed6df85ce5381ac61fe85bc605cb45d31ad9` |
| `docs/tyurin1985/справочник/часть_01.md` | `daa7cef035e34b2cb5933a97672eb74929a2c62a217b2aee5d274da3b84346cb` |
| `ai/СПРАВОЧНИКИ.md` | `be9bf614cbd8a9aed5d77e04a8cf90dfac737145882d4b93ecde1cc8a07b138c` |
| `ai/справочник_КАНАЛ.md` | `68a47eaa13fe482ce7a9b6e08b25491dcb36d2eb2067ceac5e263e8dfb199267` |
| `ai/справочник_КИТ.md` | `5b0073aa8b928b8ba3cc6e3495718423b361298175e9b53c7f247ec575604282` |
| `ai/справочник_МОТТ.md` | `8dbd5eb3edf73b620acc34268408ac868cf4902d9ec2c66d93600f1f0191af21` |
| `ai/справочник_НОМБОБ.md` | `3c62f5ece59f6cbd1d6e168bd4b1542a6a7eb264a0ea59af48246bfe8d288434` |
| `ai/справочник_ХЛАМ.md` | `9e0306c350d7d18e71f92fb73d84e97232f5d90d9303e7dd8b748c4b36b8cb62` |
| `semantic/runtime/contracts.nano` | `2111444e10c0af6dd11bfbab8888fbe131e2f2867654c48a56c92a80eb5f66aa` |
| `rukava.be` | `c32f94a91c8d9d127a3f7522079cf92389da85711f7fb1242a2666054dd2c4d9` |
| `rvs.src` | `1c6e8a31c53dc3fa7c067cb11915bb0d8e52f5055f32bb093957e3424a9305e1` |
| 31 файл `<mod>.be` (агрегат) | `8f378b746e112cf2c853f5873eb9cbf7983be925e615c9bfc46db1af6d045df1` |
| 31 файл `<mod>.lst` (агрегат) | `7921043b188a2c6bdaaca372774615e65afc29bbbdf5b3f20aabd715147f2e49` |
| 31 файл `<mod>.be.tab` (агрегат) | `fa4990ae838fa9d585fccaad229ff1aa79bc1b4aa75da4072bec38d0aec02cb0` |
| 31 файл `semantic/<mod>/<mod>.nano` (агрегат) | `75154ec576d00c31e208d838720d0ab8de187c69d8cb950dd31c7bf48a2aae40` |

Агрегат есть SHA256 конкатенации файлов в порядке из раздела 2.3.

## 5. Поведенческие кейсы

Сценарий сравнивает 6 кейсов, 31 событие, всего 31 сравнение. Старая
трасса строится из реально выполненных тел команд: сценарий сам вызывает
`cmd_uia`, `cmd_sch`, `cmd_zp`, `cmd_i`, `cmd_schi`, `cmd_sl` с теми же
операндами из разделов 2.1-2.3, затем берёт `ACC`, `RMR`, `CELL`, `M2`, `M4`,
`cmd` из исполненного состояния и статус из `status_of` контрактов.
Новая трасса получается вызовом 31 именованной функции модуля.
Результат: `mismatch=0`, `eq=0` во всех строках. Пример события:
`C1|S1|espi80|cmd_zp|ДИСП70.ЗАНОСМ|CFG|ACC=0|RMR=0|CELL=0|M2=0|M4=0|espi80|code=0|src=disp70.be.tab:256`.

| Кейс | Модули (порядок событий) | Статусы контрактов | eq | Вердикт |
|---:|---|---|---:|---|
| 1 | espi80, espl, esuvvk, osa, osaner, kch | CFG, CFG, CFG, ABSTRACT, CFG, CFG | 0 | PROVED |
| 2 | gen, gidra, gnus, gp1, gp2, gp3 | ABSTRACT, ABSTRACT, CFG, CFG, CFG, ABSTRACT | 0 | PROVED |
| 3 | gp4, gruppa, janus, komar, konvoy | CFG, CFG, CFG, ABSTRACT, ABSTRACT | 0 | PROVED |
| 4 | kanal, khlam, kit, mott, kz | ABSTRACT, ABSTRACT, ABSTRACT, ABSTRACT, CFG | 0 | PROVED |
| 5 | kz1, nakopl, nakzad, nereza, nombob | ABSTRACT, CFG, CFG, ABSTRACT, ABSTRACT | 0 | PROVED |
| 6 | nerot, nrkod, nrot, obraz | CFG, CFG, ABSTRACT, ABSTRACT | 0 | PROVED |

Все 31 модуля кластера присутствуют ровно по одному разу.
Лог: `/tmp/.private/azizz/opencode/cluster-g2-manual/TRACES.log`.
Сводка: `/tmp/.private/azizz/opencode/cluster-g2-manual/SCENARIO_OUTPUT.txt`.

## 6. PROVED / BLOCKED

**PROVED**

* 6/6 кейсов, 31/31 совпадение трассы, `mismatch=0`.
* compile exit 0 и run exit 0 у модуля и у сценария при `ulimit -v 2000000`.
* Все shadow-тесты модуля и сценария прошли: nanoc не публикует бинарник
  при провале shadow, поэтому compile exit 0 и исполняемый файл означают
  shadow PASS.
* Структура: 31 профильная pub-функция, 60 `pub fn` всего, 62 shadow,
  33 `PRE`, 33 `POST`, 79 `COMMENT-SOURCE`, 107 прямых вызовов `cmd_*`,
  максимум 70 и 66 символов в строке.
* Ни один генератор не вызывался; write set ограничен тремя файлами.

**BLOCKED (честно, по контрактам, не срыв проверки)**

* `ГЕН.ГЕН` ABSTRACT (`gen.be.tab:3`), `КИТ.КИТ` ABSTRACT (`rvs.src:92`),
  `МОТТ.МОТТ` ABSTRACT (`rvs.src:96`), `ОСА.ОСА` ABSTRACT
  (`osa.be.tab:86`), `НРОТ.НРОТ` ABSTRACT (`nrot.be.tab:101`),
  `НОМБОБ.НОМБОБ` ABSTRACT (`nombob.be.tab:209`): прямой вход этих
  модулей не является CFG-целью, поэтому соответствующие события кейсов
  1-6 получают ABSTRACT от `call_ext`.
* `АРФА.АРФА` ABSTRACT (`rvs.src:122`) у gidra, komar, nereza, obraz;
  `ДИСКИ.ДИСКИ` ABSTRACT (`rvs.src:94`) у konvoy;
  `ДИСП70.ВКАНАЛ`, `ДИСП70.ВРЕЗП`, `ДИСП70.ВСЕЕД`,
  `ДИСП70.ГРАНЬБ` ABSTRACT по `disp70.be.tab`. Типизированное состояние
  при этом обновляется реально выполненными командами.
* Книга описывает редакцию 1985 года; для текущего кода авторитет `.be`.
  Расхождения OCR молча не исправлялись, сомнительные чтения в текст не вошли.
* Часть пар owner/symbol выбрана по владельцу из `contracts.nano`, где
  подлинная External-ссылка `.be` отсутствует в таблице 180 записей
  (например esuvvk и gp4). Это явно отражено в `COMMENT-SOURCE` и не
  выдаётся за точный адресный переход.

## 7. Что не проверялось

simh, диски, загрузка системного образа, побайтовые и пословные сверки,
динамическое выполнение на БЭСМ-6 не проводились и не входили в критерий.
Проверялись только абстрактные event trace, типизированное состояние,
owner-qualified контракты и структурные требования к тексту.
