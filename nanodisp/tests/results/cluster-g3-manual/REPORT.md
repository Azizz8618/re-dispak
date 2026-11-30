# REPORT CLUSTER-G3-MANUAL: ручной алгоритмический текст группы 3 ОС ДИСПАК

Статус: **PROVED**. 6 кейсов, 31 событие, `mismatch=0`, compile exit 0,
run exit 0 у модуля и у сценария при `ulimit -v 2000000`.
BLOCKED-статусы в трассах сохранены намеренно: это честный ответ
`contracts.nano` для пар, которых нет в таблице резолвера, а не срыв проверки.

## 1. Write set и запреты

Записаны ровно три файла:

1. `nanodisp/algo/manual/cluster_g3.nano`
2. `nanodisp/tests/cluster_g3_manual_scenario.nano`
3. `nanodisp/tests/results/cluster-g3-manual/REPORT.md` (этот файл)

Не трогались: генераторы и codegen (`tools/*`, `algo_lift*.py`), `algo/os/**`,
`semantic/**`, диски и `build/**`, `*.be`, `*.lst`, `*.be.tab`, `rvs.src`,
simh/tmux, `MANIFEST.tsv`, `ARTIFACT_MANIFEST.tsv`. Чужие тексты
`algo/manual/{archive_service,gens_boot,io_subsystem,disp70_extract}.nano`
и чужие кластеры (`algo-os-g1/g2/g4`) не открывались на запись.
Логи и бинарники сценария пишутся только в
`/tmp/.private/azizz/opencode/cluster-g3-manual/`, вне репозитория.

## 2. Иерархия источников: BOOK / REFERENCE / ORIGINAL

Уровни разделены намеренно. Книга задаёт "что должно быть", справочники
дают структуру, исходники дают подлинные имена, номера строк и статусы.
При расхождении для текущего кода авторитетен ORIGINAL (`AGENTS.md`, п. 0;
`docs/tyurin1985/СПРАВОЧНИК.md`, разд. 5). Сомнительные OCR-чтения не
пересказываются как факт и в алгоритмический текст не вошли.

### 2.1 BOOK (книга В. Ф. Тюрина, 1985)

Источники: `docs/tyurin1985/tyurin1985-full.txt`,
`docs/tyurin1985/СПРАВОЧНИК.md`.

| Факт | Ссылка | Отражение в тексте |
|---|---|---|
| Диспетчер принимает и организует выполнение приказов оператора | `tyurin1985-full.txt:1190`, `:8407` | семейство `op_prik1`..`op_prik8`, `op_prikaz` |
| Выделение отдельным задачам увеличенных ресурсов | `tyurin1985-full.txt:668` | `op_resurs`, `op_ra` |
| Адаптер сопряжения обслуживает до 63 терминалов | `tyurin1985-full.txt:822-828` | `op_prik4` (ТЕРМ.КВРЕ), `op_pechat` |
| Связь между процессорами реализована схемой прерываний | `tyurin1985-full.txt:817` | `op_perekh`, `op_puskach` |
| Прерывание об освобождении канала для НМД | `tyurin1985-full.txt:583` | `op_rpipl`, `op_pchkz` |
| Перераспределение ресурсов и защита информации | `tyurin1985-full.txt:42`, `:270` | `status_of` через `contracts.nano` |

### 2.2 REFERENCE (справочники)

Источники: `ai/СПРАВОЧНИКИ.md`,
`ai/справочник_{ПРОРОК,ПРОЦЕС,ПУСКАЧ,РЕСУРС,ВЗУ,КИТ,ХЛАМ}.md`.

| Факт | Ссылка | Отражение в тексте |
|---|---|---|
| ПРОРОК, СТАРТ '22000', Э50 передача ресурсов, Э53 ветвления, Э64 вывод | `справочник_ПРОРОК.md`, разд. 1, 2 | `ENT_22000`, `op_prorok` |
| ПРОЦЕС, СТАРТ '10000', Э53 события, порты, подчинённые задачи | `справочник_ПРОЦЕС.md`, разд. 1, 2 | `ENT_10000`, `op_proces` |
| ПУСКАЧ, СТАРТ '10000', запуск пользовательских программ, каталог шифров | `справочник_ПУСКАЧ.md`, разд. 1, 2 | `op_puskach` |
| РЕСУРС, СТАРТ '10000', Э50/Э53/Э62/Э72, отказ от МЛ/МД/МБ/ОЗУ | `справочник_РЕСУРС.md`, разд. 1 | `op_resurs`, `op_ra` |
| ВЗУ, зоны 0420-0437, ФИЗОБМ/ФИЗЗП/ФИЗО, экстракоды Э50-Э77 | `справочник_ВЗУ.md`, разд. 1, 2 | `op_pchkz`, `op_rpipl` |
| КИТ, зона 0560, таблицы ТБЛ/ВППС, шкалы очередей МЛ/МД | `справочник_КИТ.md`, разд. 1 | `op_rezarkh` (КИТ.КЛЮЧАР) |
| ХЛАМ, обработка прерываний НМД/НМЛ, диспетчеризация Э62-Э71 | `справочник_ХЛАМ.md`, разд. 1 | `op_perekh` (ХЛАМ.ВХД) |

### 2.3 ORIGINAL (.be / .lst / .be.tab / semantic / contracts)

| Факт | Ссылка |
|---|---|
| START в восьмеричной системе переведён в NUMERIC TABLE: `'10000'=4096`, `'2000'=1024`, `'11400'=4864`, `'5017'=2575`, `'6000'=3072` | `pchkz.be:1`, `perekh.be:1`, `prik8.be:1`, `serp2.be:1`, `serp3.be:1` |
| `ДИСП70 ВНЕШ П3`, `ВЗУ ВНЕШ ФИЗЗП`, `ВЗУ ВНЕШ РАЗРЕ`, `ГП4 ВНЕШ ГП4`, `ПРИКАЗ ВНЕШ ПНЕТ` | `ovd.be:1735`, `pchkz.be:1390`, `pechat.be:1470`, `pgs.be:1551`, `prik1.be:539` |
| `ДИСП70 ВНЕШ ПЕРЕВ` и `ДИСП70 ВНЕШ ЗАНОСМ` как CFG-таргеты | `pibesm.be:411`, `plbesm.be:327`; `contracts.nano` idx 0, 123 |
| `ДИСП70 ВНЕШ ГОД` как ABSTRACT-таргет | `prik5.be:571`; `contracts.nano` idx 163 |
| `SERP2 ВНЕШ RITM` не найдено в `contracts.nano`, значит BLOCKED | `serp2.be:4`; сравнимо с `algo/os/serp2/serp2.nano` |
| `resolve`, `call_ext`, `is_abstract`, `symbol_source` и таблица на 180 записей | `semantic/runtime/contracts.nano:9,1111,1185,1126,1137` |
| Реальные тела `cmd_uia`, `cmd_zp`, `cmd_schi`, `cmd_sch`, `cmd_i` | `semantic/boek1/besm_sem.nano:245-312`, `rukava.be:55,57,58,62,80` |

## 3. Что написано вручную

`algo/manual/cluster_g3.nano` написан вручную, без генератора и codegen.
В нём нет `step_one`, PC-диспетчеризации, raw-массива состояний,
побайтового сравнения и числового адреса в контракте.

* Типизированное состояние: `Ref`, `Regs`, `ModState`, `array<Ref>` из 31
  записи, инвариант `state_ok`. NUMERIC TABLE хранит START-константы.
* 31 pub-функция `op_<module>` с реальными телами `(cmd_uia ...)`,
  `(cmd_zp ...)`, `(cmd_schi ...)`, плюс 29 pub-функций инфраструктуры
  (всего 60 `pub fn`). Всего 103 прямых вызова `cmd_*`.
* Owner-qualified внешние имена идут через `resolve` / `call_ext` /
  `is_abstract` / `symbol_source` из `semantic/runtime/contracts.nano`,
  а не через сравнение строковых констант. Неизвестная пара даёт BLOCKED.
* 62 shadow-блока, 35 пар `# PRE:` / `# POST:`, 54 метки
  `COMMENT-SOURCE`, максимум 72 байта в строке модуля.
* Сценарий: 5 shadow-блоков, 71 байт в самой длинной строке, 31
  source-derived факт `src=<mod>.be:<N>|ENT=<decimal>`.

## 4. Проверки: COMMAND / exit / SHA

Команды выполнялись из
`/home/azizz/Yandex.Disk/re-dispak/nanodisp` с `ulimit -v 2000000`.

| COMMAND | exit | SHA-256 |
|---|---:|---|
| `bash -c 'ulimit -v 2000000; timeout 300 /home/azizz/Yandex.Disk/nanolang/bin/nanoc_c algo/manual/cluster_g3.nano -o /tmp/.private/azizz/opencode/cluster-g3-manual/cluster_g3.bin'` | 0 | `2d3f740aa902d7bc4620b4e77c337339d21f6b9b9980f72d94857f026a45643a` (текст модуля) |
| `bash -c 'ulimit -v 2000000; timeout 60 /tmp/.private/azizz/opencode/cluster-g3-manual/cluster_g3.bin'` | 0 | `c3c6cc93c1d13b28825d7674d5cc9450b228519568677ee2274c485317045f7f` (stdout модуля) |
| `bash -c 'ulimit -v 2000000; timeout 600 /home/azizz/Yandex.Disk/nanolang/bin/nanoc_c tests/cluster_g3_manual_scenario.nano -o /tmp/.private/azizz/opencode/cluster-g3-manual/scenario.bin'` | 0 | `4efd1f0d137628f240f03a78e2fa09934ea63b84fd7637596e77084d84190dcb` (текст сценария) |
| `bash -c 'ulimit -v 2000000; timeout 1800 /tmp/.private/azizz/opencode/cluster-g3-manual/scenario.bin'` | 0 | `9b5614d77e938c3eaa60f9395db2f7655aec973aa468744648fb4d7828c68d6a` (stdout сценария) |
| `awk '{print length}' ... \| sort -rn \| head -1` | 0 | 72 / 71 (оба файла <= 80) |

SHA временных бинарников (`cluster_g3.bin`
`1f6b926aa568b571fde1b994781127fde9bbaefe1c3a826aa771256d95e69999`,
`scenario.bin` `24ccd096869a853d63e3b29ea8083b0b258a1e81398cbbc46e9b0b38a1a985d9`)
нестабильны между сборками; авторитетны SHA текстов. SHA этого отчёта
не указан по причине самоссылки.

SHA логов сценария: `TRACES.log`
`d4e6ad1a8c3c102e11921d1cc50003c0b6090f96f43ff3501b81fe8169b5a38e`,
`SCENARIO_OUTPUT.txt`
`2325ae1ac93fd548e714e1aa365a2ee8a0a7b5944e312d93679f9e610192855c`.

SHA прочитанных, но неизменённых источников:

| Источник | SHA-256 |
|---|---|
| `docs/tyurin1985/tyurin1985-full.txt` | `66547de1ad5a605e922b1cd7c9487115886cb4b020ca4bdc8aab5126975e6ac8` |
| `docs/tyurin1985/СПРАВОЧНИК.md` | `2b4ebd36748844b92c4fa224b4d9ed6df85ce5381ac61fe85bc605cb45d31ad9` |
| `ai/СПРАВОЧНИКИ.md` | `be9bf614cbd8a9aed5d77e04a8cf90dfac737145882d4b93ecde1cc8a07b138c` |
| `ai/справочник_ПРОРОК.md` | `6c86c3319ae2934972f68d000bc299be454c4c4b0d470d5a3c48fa5eead0efd4` |
| `ai/справочник_ПРОЦЕС.md` | `f5c06fd799439ee815d9aa18167e4521bd2425de5a0420ab47d921478f3a8ce4` |
| `ai/справочник_ПУСКАЧ.md` | `7ae7fbb03a7736f7529253fa83837866ca33a0c001b4c79810cf075183ae6871` |
| `ai/справочник_РЕСУРС.md` | `0f7db72488f15a1bd7f3835978eaf34e4130a953cde3549e390746d19042feb8` |
| `ai/справочник_ВЗУ.md` | `9b005e37394bf4cc0146618ab04254ce1f4278d3deac930ba4d426ba9195e1f9` |
| `ai/справочник_КИТ.md` | `5b0073aa8b928b8ba3cc6e3495718423b361298175e9b53c7f247ec575604282` |
| `ai/справочник_ХЛАМ.md` | `9e0306c350d7d18e71f92fb73d84e97232f5d90d9303e7dd8b748c4b36b8cb62` |
| `semantic/runtime/contracts.nano` | `2111444e10c0af6dd11bfbab8888fbe131e2f2867654c48a56c92a80eb5f66aa` |
| `semantic/boek1/besm_sem.nano` | `7096d1f965c45e86c73c49bc27491d25260ef7094bf9c3abef6e73a83021a81e` |
| `semantic/pibesm/pibesm.nano` | `0ebeb0d3d8e43478619662640de61ef3537d07ceff83b1c1829514e138fe29d2` |
| `semantic/prik5/prik5.nano` | `496f05abe562ed7e165f4c1b09840e8858280b6786b00496828260a8ebf0ebb7` |
| `semantic/serp2/serp2.nano` | `a656933354a31ecd7919679c4719a1981b91a672e96debce7300f199aebe90c9` |
| `semantic/pchkz/pchkz.nano` | `e465dcbd9b46fedc8175e7b94ff379927606bae86d9663de3f0449d349c723ad` |
| `algo/os/pibesm/pibesm.nano` (чужой кластер, только чтение) | `d745bc8fe40edab64abfea61c1cf7e149ed69b8e878c9c59e33851e9f3fba2ce` |

SHA 31 исходного `.be` (все читались, ни один не менялся):

| `.be` | SHA-256 (первые 16 hex) |
|---|---|
| ovd | `1b4d18b32c964d670` |
| pchkz | `6875f444c68ca102` |
| pechat | `31455021dd18ba29` |
| perekh | `fd31ed6bd17cc79a` |
| pgs | `30d91307f5941501` |
| pibesm | `23b758b47e704e6a` |
| plan | `fc1c4fcbf375dc7c` |
| plan2 | `832f2debcb76a2d4` |
| plbesm | `b66da55540f3cd14` |
| prik1 | `7739f5494509329f` |
| prik2 | `c72a60caae7442af` |
| prik3 | `74d2271e27cfb67b` |
| prik4 | `f9f43b841c12fb5c` |
| prik5 | `cf88695597c7c110` |
| prik6 | `6628212b83315ad3` |
| prik7 | `b98b7d8b0ec70bdd` |
| prik8 | `7a1b8686129a41a8` |
| prikaz | `4bfe839cd92f1a76` |
| priskv | `b70478ee94d5937f` |
| proces | `41f9a8dd7e030bc3` |
| prorok | `475c963562d804d5` |
| puskach | `1b4f50623dab5ade` |
| ra | `2d508cf2edaa4483` |
| resurs | `583c9083625fb4c5` |
| rezarkh | `9b130aad9c881893` |
| robot | `ee7db72157377f6a` |
| rpipl | `8358ea7bc7db94d5` |
| sbor80 | `8d794fe86d9c856c` |
| serp | `f2e451db487b6f59` |
| serp2 | `4296c47f8136605b` |
| serp3 | `4a3890847c4aa878` |

## 5. Поведенческие кейсы

Сценарий сравнивает 6 кейсов, 31 событие. Ожидаемая трасса строится не из
строк-имен: сценарий сам вызывает `cmd_uia`, `cmd_zp`, `cmd_schi` с
операндами из START-констант и номеров строк ВНЕШ (4096, 1024, 8192, 8704,
8960, 4864, 9216, 30528, 31480, 2575, 3072, 1, 0), затем читает ACC, RMR,
CELL, M2, M4 из исполненного состояния. Фактическая трасса получается
вызовом 31 именованной функции модуля. Статус и source идут из
owner-qualified контрактов. Результат: `mismatch=0`, `eq=0` во всех строках.

| Кейс | Модули | Событий | Статусы | eq | Вердикт |
|---:|---|---:|---|---:|---|
| 1 | ovd pchkz pechat perekh pgs | 5 | BLOCKED x5 | 0 | PROVED |
| 2 | pibesm plan plan2 plbesm prik1 | 5 | CFG, BLOCKED, BLOCKED, CFG, BLOCKED | 0 | PROVED |
| 3 | prik2 prik3 prik4 prik5 prik6 | 5 | BLOCKED x4, ABSTRACT | 0 | PROVED |
| 4 | prik7 prik8 prikaz priskv proces | 5 | BLOCKED x5 | 0 | PROVED |
| 5 | prorok puskach ra resurs rezarkh | 5 | BLOCKED x5 | 0 | PROVED |
| 6 | robot rpipl sbor80 serp serp2 serp3 | 6 | BLOCKED x6 | 0 | PROVED |

Пример исполненного события:
`C2|S1|op_pibesm|cmd_schi|ДИСП70.ПЕРЕВ|CFG|disp70.be.tab:530|ACC=4096|RMR=4096|CELL=4096|M2=0|M4=4096|src=pibesm.be:411|ENT=4096`.

Лог: `/tmp/.private/azizz/opencode/cluster-g3-manual/TRACES.log`.
Сводка: `/tmp/.private/azizz/opencode/cluster-g3-manual/SCENARIO_OUTPUT.txt`.

## 6. PROVED / BLOCKED

**PROVED**

* 6/6 кейсов, 31/31 совпадение трассы, `mismatch=0`.
* compile exit 0 и run exit 0 у модуля и у сценария при `ulimit -v 2000000`.
* Все shadow-блоки модуля и сценария прошли: nanoc не публикует бинарник
  при провале shadow, поэтому compile exit 0 и исполняемый файл означают
  shadow PASS.
* Структура: 60 `pub fn`, 62 shadow, 35 `PRE`, 35 `POST`, 54
  `COMMENT-SOURCE`, 103 прямых вызова `cmd_*`, 31 запись в typed `REFS`,
  максимум 72 байта в строке модуля и 71 в сценарии.
* Owner-qualified внешние вызовы идут через реальный резолвер
  `contracts.nano`, а не через строки: `resolve`, `call_ext`,
  `is_abstract`, `symbol_source`.
* Ни один генератор не вызывался; write set ограничен тремя файлами.

**BLOCKED (честно, по контрактам, не срыв проверки)**

* `contracts.nano` содержит ровно 180 записей. Из 31 пары, взятой из
  исходных ВНЕШ-строк группе 3, в таблице есть только три:
  `ДИСП70.ПЕРЕВ` (CFG), `ДИСП70.ЗАНОСМ` (CFG), `ДИСП70.ГОД` (ABSTRACT).
  Остальные 28 пар дают `resolve < 0`, то есть BLOCKED. Никакой адрес не
  выдумывался, счётчик PC не менялся.
* `serp2.be:4` (`SERP2 ВНЕШ RITM`) не разрешается резолвером. Это
  совпадает с пометкой BLOCKED в чужом сгенерированном тексте
  `algo/os/serp2/serp2.nano`, но статус получен вызовом `call_ext`, а не
  скопирован как готовый ответ.
* Книга описывает редакцию 1985 года; для текущего кода авторитет `.be`.
  Расхождения OCR молча не исправлялись.

## 7. Что не проверялось

simh, диски, загрузка системного образа, побайтовые и пословные сверки,
динамическое выполнение на БЭСМ-6 не проводились и не входили в критерий.
Проверялись только абстрактные event trace, typed state и структурные
требования к тексту.
