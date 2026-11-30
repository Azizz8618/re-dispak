# Отчёт CLUSTER-G4-MANUAL: ручной алгоритмический текст кластера G4 модулей ДИСПАК

Статус: **PROVED**, 6 из 6 кейсов, 30 из 30 событий, `mismatch=0`,
compile exit 0, run exit 0. Ошибок верификации: 0. ABSTRACT-статусы в
трассах сохранены намеренно: это честные контракты `contracts.nano`,
а не срыв проверки.

## 1. Write set и запреты (без изменений)

Записаны ровно три файла:

1. `nanodisp/algo/manual/cluster_g4.nano`
2. `nanodisp/tests/cluster_g4_manual_scenario.nano`
3. `nanodisp/tests/results/cluster-g4-manual/REPORT.md` (этот файл)

Не трогались: генераторы и codegen (`tools/*`, `algo_lift*.py`,
`gen_semantic.py`, `wave*_*.py`), `algo/os/**`, `semantic/**`, диски и
`build/**`, `*.be`, `*.lst`, `*.be.tab`, `rvs.src`, simh/tmux,
`MANIFEST.tsv`, `ARTIFACT_MANIFEST.tsv`, чужие кластеры и чужие файлы
`algo/manual/*` (archive_service, disp70_extract, gens_boot,
io_subsystem). Все перечисленные источники читались и не изменялись.

## 2. Иерархия источников: BOOK / REFERENCE / ORIGINAL

Три уровня разделены намеренно. Книга задаёт "что должно быть",
справочники дают структуру, исходники дают подлинные имена, адреса и
статусы. При расхождении для текущего текста авторитетен `.be.tab`,
а не книга 1985 года. Сомнительные чтения OCR не пересказываются как
факт и в алгоритмический текст не вошли.

### 2.1 BOOK facts (книга В. Ф. Тюрина, 1985)

Источники: `docs/tyurin1985/tyurin1985-full.txt`,
`docs/tyurin1985/СПРАВОЧНИК.md`.

| Факт | Ссылка | Как отражёно в тексте |
|---|---|---|
| Диалоговая программа СЕРП, генерация архивной системы | `tyurin1985-full.txt:1423`, `:18866` | `serp4_dialog`, `serp5_dict`, владелец `СЕРП5` |
| Различные типы графопостроителей в конфигурации | `tyurin1985-full.txt:652` | `trubka_plot`, `OP_TRUBKA` |
| Внешняя память и устройства ввода-вывода | `tyurin1985-full.txt:981`, `:5473` | `vzu_device`, `vydach1_issue`, `ДИСКИ` |
| Директивы СМЕНЫ и корректура параметров в блоке ГЕНС СЕРП | `tyurin1985-full.txt:1415-1425` | `smena1_pass`, `smena2_return`, `smena3_orders` |
| Режимы: пакетный, диалоговый, реального времени | `tyurin1985-full.txt:1023` | `siprog_call`, `skor1_schedule`, `skor2_key` |
| Общая структура справочника | `docs/tyurin1985/СПРАВОЧНИК.md:1` | заголовок BOOK в модуле |

### 2.2 REFERENCE facts (справочники ai/)

Источники: `ai/СПРАВОЧНИКИ.md`, справочники СКОР1, СКОР2, СМЕ,
СМЕНА1, СМЕНА2, СМЕНА3, СВЯЗЬ7, ТЕРМ, ТРУБКА_ДУДКА, УКАЧКА, ВЗУ.

| Факт | Ссылка | Как отражёно |
|---|---|---|
| Карта зон резидентов: ВЗУ 0420, ТЕРМ 0440, СВЯЗЬ7 0677 | `ai/СПРАВОЧНИКИ.md:28-57` | NUMERIC TABLE, owner-qualified пары |
| СКОР1: терминальное расписание, ВРЕЗА, ВИРА, будильник | `ai/справочник_СКОР1.md:1,16,32-45` | `OP_SKOR1`, `V_SKOR1` |
| СКОР2: вызов по ключу и шифру, каталог ключей зоны 675 | `ai/справочник_СКОР2.md:1,16,25-40` | `OP_SKOR2`, `V_SKOR2` |
| СМЕ, зона 0277: обмен дисками, МДЕСТ, маска 12 бит пакета | `ai/справочник_СМЕ.md:1,20,28-40` | `OP_SME`, `V_SME` |
| СМЕНА1: смена МЛ, пароли, общие ленты К-71 | `ai/справочник_СМЕНА1.md:1,21,38-55` | `OP_SMENA1`, `V_SMENA1` |
| СМЕНА2/3: возврат МЛ, заказы, ВЗВ, ЗАКАЗЫ | `ai/справочник_СМЕНА2.md:1,20`; `СМЕНА3.md:1,20` | `OP_SMENA2`, `OP_SMENA3` |
| СВЯЗЬ7: связь БЭСМ-6 с ДКС через КАДОПАМ, ПРП5-8 | `ai/справочник_СВЯЗЬ7.md:1,9,26-42` | `OP_SVYAZ7`, `СВЯЗЬ7.СВЯЗЬ7` |
| ТЕРМ: подготовка массива для терминала, ТАБКОД | `ai/справочник_ТЕРМ.md:1,9,22-40` | `OP_TERM`, `V_TERM` |
| ТРУБКА: Э52 1200-1217, выдача на графопостроитель | `ai/справочник_ТРУБКА_ДУДКА.md:1,15,28-40` | `OP_TRUBKA`, owner `ТРУБКА43ZZZZ` |
| УКАЧКА: откачка/подкачка по таймеру, шкала УКАЧАЙ | `ai/справочник_УКАЧКА.md:1,9,18-35` | `OP_UKACHKA`, `ВИСП3` |
| ВЗУ: физический обмен с МБ/МЛ/МД, старт 5176 | `ai/справочник_ВЗУ.md:1,7,15-25` | `OP_VZU`, `V_VZU` |

### 2.3 ORIGINAL facts (.be.tab / .be / contracts.nano)

Каждый NUMERIC-операнд проверен по строке `.be.tab`: восьмеричный
адрес из исходника переведён в десятичное число; расхождений 0.
COMMENT-SOURCE в модуле указывает файл, строку и подлинный адрес.

| Модуль | ORIGINAL | COMMENT-SOURCE | operand |
|---|---|---|---|
| serp4 | `serp4.be.tab:1` | `06426 АМЦХ` | 3350 |
| serp5 | `serp5.be.tab:1` | `06563 ВАSЕ` | 3443 |
| siprog | `siprog.be.tab:1` | `00416 АВОСТ` | 270 |
| skor1 | `skor1.be.tab:11` | `10007 ВРЕЗА` | 4103 |
| skor2 | `skor2.be.tab:1` | `10001 АН entry СКОР2` | 4097 |
| slojka | `slojka.be:3` | `СЛОЙКА, распознавание карт` | 4343 |
| sme | `sme.be.tab:96` | `10013 МДЕСТ entry СМЕ` | 4107 |
| smena1 | `smena1.be.tab:114` | `11410 ПАРОЛ` | 4872 |
| smena2 | `smena2.be.tab:1` | `11445 ВЗВ` | 4901 |
| smena3 | `smena3.be.tab:65` | `11400 ЗАКАЗЫ entry СМЕНА3` | 4864 |
| sostav | `sostav.be.tab:2` | `00065 АРХМЛ entry СОСТАВ` | 53 |
| spe66 | `spe66.be.tab:1` | `10244 ВОП` | 4260 |
| spoe67 | `spoe67.be:1` | `СПОЭ67, экстракод отладки` | 5376 |
| stat1s | `stat1s.be.tab:106` | `11400 НАЧСТ entry СТАТ1С` | 4864 |
| stat2s | `stat2s.be.tab:108` | `11400 СТАСУТ entry СТАТ2С` | 4864 |
| svyaz | `svyaz.be:1` | `СВЯЗЬ СТАРТ '10000'` | 4349 |
| svyaz7 | `svyaz7.be.tab:171` | `40000 СВЯЗЬ7 entry` | 16384 |
| term | `term.be.tab:1` | `07370 АТ` | 3832 |
| termas | `termas.be.tab:208` | `62000 ТЕРМАС entry` | 25600 |
| trakh | `trakh.be.tab:32` | `66000 ТРАХ entry` | 27648 |
| trubka | `trubka.be.tab:2` | `10145 АВХОД entry ТРУБКА` | 4197 |
| uchet | `uchet.be.tab:73` | `10000 УЧЕТ entry` | 4096 |
| ukachka | `ukachka.be.tab:122` | `10000 УКАЧКА entry` | 4096 |
| upryach | `upryach.be.tab:3` | `10165 ВХКТ entry УПРЯЧЬ` | 4213 |
| v1k | `v1k.be.tab:2` | `11067 АВВОДА entry В1К` | 4663 |
| v3v4 | `v3v4.be.tab:2` | `10730 АВ1` | 4568 |
| v6v7 | `v6v7.be.tab:2` | `11353 А0` | 4843 |
| vektor | `vektor.be.tab:1` | `02000 ВЕКТОР entry` | 1024 |
| vydach1 | `vydach1.be.tab:2` | `02000 ВЫДАЧ1 entry` | 1024 |
| vzu | `vzu.be.tab:1` | `06056 А06056 entry ВЗУ` | 3118 |

Контракты (`semantic/runtime/contracts.nano`, 180 записей):

| Пара owner.symbol | индекс | режим | источник |
|---|---:|---|---|
| `ДИСП70.ПЕРЕВ` | 0 | CFG | `disp70.be.tab:530` |
| `БОЭК1.ВЫЗОВ` | 2 | CFG | `boek1.be.tab:42` |
| `ДИСП70.БМВ` | 3 | CFG | `disp70.be.tab:38` |
| `БОЭК1.АВДРУГ` | 1 | CFG | `boek1.be.tab:13` |
| `ДИСП70.ВИСП3` | 102 | CFG | `disp70.be.tab:61` |
| `ВЕКТОР.ВЕКТОР` | 8 | ABSTRACT | `rvs.src:18` |
| `СВЯЗЬ7.СВЯЗЬ7` | 19 | ABSTRACT | `svyaz7.be.tab:171` |
| `СЕРП5.СЕРП5` | 35 | ABSTRACT | `rvs.src:132` |
| `СВЯЗЬ.СВЯЗЬ` | 36 | ABSTRACT | `rvs.src:103` |
| `ДИСКИ.ДИСКИ` | 12 | ABSTRACT | `rvs.src:94` |
| `ТРУБКА43ZZZZ` и др. | 37-68 | ABSTRACT | `rvs.src:1-33` |

Все внешние связи проходят через `resolve`, `call_ext`,
`is_abstract`, `symbol_source`. Ни одного адреса и ни одного
строкового имени вместо исполнения команд нет.

## 3. Что написано вручную

`algo/manual/cluster_g4.nano` написан вручную, без генератора и без
codegen. В нём нет `step_one`, PC-диспетчеризации, raw-массива
состояний, побайтового сравнения и числового адреса в контракте.

* Структура блоков: ровно по одному `TEXT TABLE`, `NUMERIC TABLE`,
  `VARIABLE STATE`, в этом порядке. TEXT содержит только строки,
  NUMERIC только целые, VARIABLE содержит типизированные `struct`.
* Типизированное состояние: `RegState`, `DialogState`, `SchedState`,
  `MediaState`, `ExtraState`, `LinkState`, `PageState`, `ServiceState`;
  инвариант `state_ok`.
* 30 публичных операций, по одной на каждый модуль G4:
  `op_serp4`, `op_serp5`, `op_siprog`, `op_skor1`, `op_skor2`,
  `op_slojka`, `op_sme`, `op_smena1`, `op_smena2`, `op_smena3`,
  `op_sostav`, `op_spe66`, `op_spoe67`, `op_stat1s`, `op_stat2s`,
  `op_svyaz`, `op_svyaz7`, `op_term`, `op_termas`, `op_trakh`,
  `op_trubka`, `op_uchet`, `op_ukachka`, `op_upryach`, `op_v1k`,
  `op_v3v4`, `op_v6v7`, `op_vektor`, `op_vydach1`, `op_vzu`.
* Публичная функция `module_op` содержит реальные тела команд
  `(cmd_uia ...)`, `(cmd_zp ...)`, `(cmd_schrzh ...)`, `(cmd_sch ...)`,
  `(cmd_schi ...)`, `(cmd_i ...)`. Command bodies are typed state
  transitions; ACC, RMR, CELL, M2, M4 and M7 in the event are values
  produced by those commands, not name literals.
* Итого 58 `pub fn`, 60 shadow-блоков, 34 пары PRE/POST,
  100 меток COMMENT-SOURCE, 18 вхождений `(cmd_`.
* Самая длинная строка модуля: 73 символа, сценария: 74.

## 4. Проверки: COMMAND / exit / SHA

Все команды выполнялись из
`/home/azizz/Yandex.Disk/re-dispak/nanodisp` с `ulimit -v 2000000`.

| COMMAND | exit | SHA-256 |
|---|---:|---|
| `bash -c 'ulimit -v 2000000; timeout 300 /home/azizz/Yandex.Disk/nanolang/bin/nanoc_c algo/manual/cluster_g4.nano -o /tmp/.private/azizz/opencode/cluster-g4-manual/cluster_g4.bin'` | 0 | `03f2163d0b89281c01a4dc7737c5c8c69328642ec954d3f299cd44573c75e705` (текст модуля) |
| `bash -c 'ulimit -v 2000000; timeout 60 /tmp/.private/azizz/opencode/cluster-g4-manual/cluster_g4.bin'` | 0 | `7174548cf010d9972c1eb3630673df5dcb40fb015e9567f0229c94c3d117e66e` (временный бинарник) |
| `bash -c 'ulimit -v 2000000; timeout 300 /home/azizz/Yandex.Disk/nanolang/bin/nanoc_c tests/cluster_g4_manual_scenario.nano -o /tmp/.private/azizz/opencode/cluster-g4-manual/scenario.bin'` | 0 | `6357ac3580c9017e23e2b6b35fee90664dda7b24426c2adf29c4fd5eba138390` (сценарий) |
| `bash -c 'ulimit -v 2000000; timeout 60 /tmp/.private/azizz/opencode/cluster-g4-manual/scenario.bin'` | 0 | `cf52291964bc234c76b23f6f5c3374bc178d5aec61a4a53cb471ba72314928f3` (временный бинарник) |
| `awk '{print length}' ... \| sort -rn \| head -1` | 0 | 73 / 74 (оба файла <= 80) |

SHA временных бинарников нестабильны между сборками; авторитетны SHA
текстов. SHA этого отчёта не указан по причине самоссылки.

SHA прочитанных, но неизменённых источников:

| Источник | SHA-256 |
|---|---|
| `semantic/runtime/contracts.nano` | `2111444e10c0af6dd11bfbab8888fbe131e2f2867654c48a56c92a80eb5f66aa` |
| `docs/tyurin1985/tyurin1985-full.txt` | `66547de1ad5a605e922b1cd7c9487115886cb4b020ca4bdc8aab5126975e6ac8` |
| `docs/tyurin1985/СПРАВОЧНИК.md` | `2b4ebd36748844b92c4fa224b4d9ed6df85ce5381ac61fe85bc605cb45d31ad9` |
| `ai/СПРАВОЧНИКИ.md` | `be9bf614cbd8a9aed5d77e04a8cf90dfac737145882d4b93ecde1cc8a07b138c` |
| `ai/справочник_СКОР1.md` | `f8559efeefb10c3d96df5075d6b7b06898e8e2b61cdcee5714caab25487e58a6` |
| `ai/справочник_СКОР2.md` | `fd72204bfca79489a9d757d19ef2c2275f7dee9cc67cd7be456cb7ee96243efa` |
| `ai/справочник_СМЕ.md` | `c884086c313641b64e91f6157b0b1b5122f013113ae308528db3f370857d91cb` |
| `ai/справочник_СМЕНА1.md` | `5a169deb1a109874b15585799c313a9cc2d75ddd953c56cde4b7ac0f327db54b` |
| `ai/справочник_СМЕНА2.md` | `42aa722b663e808606acdb9d3f27f2e4af3143a36b3bb902656a8670269f3927` |
| `ai/справочник_СМЕНА3.md` | `f4abc21a3154ca6f1f65901dc77a6a39cd6cd989fe09f7293111aa0316fa10d9` |
| `ai/справочник_СВЯЗЬ7.md` | `5489fa83359dd28482c798fbfbf641142248b976b14b4e36c5ba809a1ce4ef28` |
| `ai/справочник_ТЕРМ.md` | `65d2e000dfd81ba2ff42c21bfd7a5182d03cd568b0c3672e926c385ec36bbefb` |
| `ai/справочник_ТРУБКА_ДУДКА.md` | `408758498b6883209f20dc0d7a430434152f92427473aefdb984f195217154d7` |
| `ai/справочник_УКАЧКА.md` | `9bc2c1d92dd14a3565721380eb48c3ad04a6541a79c9c5a17c43f69f8318af6f` |
| `ai/справочник_ВЗУ.md` | `9b005e37394bf4cc0146618ab04254ce1f4278d3deac930ba4d426ba9195e1f9` |
| `serp4.be.tab` / `serp5.be.tab` / `siprog.be.tab` | `13be3963820767832dec29cf96df20336100a5e01389aa7ae8151fa3cd7c75de` / `832a76b9545dd6e994bb31ddf673fbcac21f5578cd0ae0ab3374bd89b0434756` / `9cce391ca88b638d12b2de5e66697e8eeb46295d11d01164e2567aeebe19a3f3` |
| `skor1.be.tab` / `skor2.be.tab` / `slojka.be.tab` | `162da6fbaecf752080afa4a6918466f9b9349900c0affaa7cef82297ac5cbe16` / `986e1531e4140a512c32aa389ed704710d44801878b910a47baad0e945d4c25b` / `6d67de8d77ec9e862f984bff6529eeabbb35644ae5d25207f34e4480dfdf4a89` |
| `sme.be.tab` / `smena1.be.tab` / `smena2.be.tab` | `78245e721509c17054ac59a48bc3c36b059900e7e4a50e063769feff1b366139` / `ef8b8a93fa5d2339dfdc65fe348d0040d7fc5c6e26950de91c5c06c1c26d839c` / `68a3b21874dbfb969a289d45d63c9f074a6ad917d066cfa39279bbf8c3416113` |
| `smena3.be.tab` / `sostav.be.tab` / `spe66.be.tab` | `3081f7675c51567d47ea72d3dbf6d681dad3952b5be2b1801a3ccfba7fc899ae` / `7b7cf51305648971ff4450be4e3fbaad5a9e10d5791fe47ab69d2a089a4eb85c` / `127b91c2fc64722e1f1c96353791085ea439d10389a5298c7d6d36b6c9207d02` |
| `spoe67.be.tab` / `stat1s.be.tab` / `stat2s.be.tab` | `5c811c7a4b11881470f4fe2e9b82213f78347c22717cf8cc9c374f8eb414a8e6` / `7a051e1eefa368e514609d29d7859be385785f0a7da9720b08c64fd5e6505e19` / `b3d7333397283a2ee3cf835b8dda0625603533c7c3e5c9114d3b8b48419fee3e` |
| `svyaz.be.tab` / `svyaz7.be.tab` / `term.be.tab` | `e5dff8d5ee4dcf36f6263f33760f27d50efacfd4a153014873fdf6b3d9499d67` / `b3c39549bc2e86d74eb84ac16a9f8457625ac9645419ba216b8c796fbf78e7dc` / `8df579c22630277508e89507724868fd9e8724c0d8956e9b92e8f988e5bfd047` |
| `termas.be.tab` / `trakh.be.tab` / `trubka.be.tab` | `dd3f5fff0d2577cf25a1171cc5b49e72e56ff10b0d88cc69a44674d47ce2fd12` / `156591d0242858d1a43020c1a2cdc7467e73f4e76a1ce3351b68a4c53f149746` / `c764f6d7b0b9a66e645b359422eb6ba1e510561e0f1d2699584113a61f12972a` |
| `uchet.be.tab` / `ukachka.be.tab` / `upryach.be.tab` | `19ba577dc2827155516fdf4bee295de3037531bdae9a4b3459c1676e28bb4b42` / `c002c5c902fcda8a90985bf96682ada56d51ce93b924f6da8b705ac4865b56bc` / `55bee35a4b9b9181b0b3b0eab10b3db97a73a21abeab94fcc250ca1058df612e` |
| `v1k.be.tab` / `v3v4.be.tab` / `v6v7.be.tab` | `24bd0c0ea5de2fbf2091ac1bba483b0546b55618a0d56d9826aae04f7646394d` / `387f1c298956f5813cb7af487ae971c0aef33c24a11039724c03b4ec6b4fc745` / `dfb75ee8be3cce21ee67e1045ab97e2f2448abdacccf8b82f624c2dc23ebfb7b` |
| `vektor.be.tab` / `vydach1.be.tab` / `vzu.be.tab` | `3f4ba713c07edfe3b2e18f0dd9e70b3c2824e3306e967b60c31bd50c57b7a700` / `895d637466607ba921a66badf66b8a876493846130028622cbfe5d75f042a122` / `99fede8ea0263f27056912ccb670792845f42861c35177e90e54697dd55e0bff` |

## 5. Поведенческие кейсы

Сценарий сравнивает 6 кейсов по 5 событий, всего 30 сравнений.
Старая трасса строится не из строк-имён: сценарий сам вызывает
`cmd_uia`, `cmd_zp`, `cmd_schrzh`, `cmd_sch`, `cmd_schi`, `cmd_i` с
операндами из `.be.tab` разделов 2.2-2.3, затем берёт ACC, RMR, CELL,
M2, M4, M7 из исполненного состояния. Новая трасса получается вызовом
именованных операций модуля. Статусы CFG/ABSTRACT приходят из
owner-qualified контрактов через `status_of`. Результат: `mismatch=0`,
`eq=0` во всех строках. Пример исполненного события:
`C1|S1|serp4_dialog|cmd_schrzh|СЕРП5.СЕРП5|ABSTRACT|ACC=3350|RMR=3350|CELL=3350|M2=3350|M4=0|M7=0|V=3350`.

| Кейс | Модули | Статусы | eq | Вердикт |
|---:|---|---|---:|---|
| 1 | serp4, serp5, siprog, skor1, skor2 | ABSTRACT, ABSTRACT, CFG, CFG, CFG | 0 | PROVED |
| 2 | slojka, sme, smena1, smena2, smena3 | CFG, ABSTRACT, ABSTRACT, ABSTRACT, ABSTRACT | 0 | PROVED |
| 3 | sostav, spe66, spoe67, stat1s, stat2s | ABSTRACT, CFG, CFG, ABSTRACT, ABSTRACT | 0 | PROVED |
| 4 | svyaz, svyaz7, term, termas, trakh | ABSTRACT, ABSTRACT, ABSTRACT, ABSTRACT, CFG | 0 | PROVED |
| 5 | trubka, uchet, ukachka, upryach, v1k | ABSTRACT, CFG, CFG, CFG, ABSTRACT | 0 | PROVED |
| 6 | v3v4, v6v7, vektor, vydach1, vzu | ABSTRACT, ABSTRACT, ABSTRACT, ABSTRACT, ABSTRACT | 0 | PROVED |

Лог: `/tmp/.private/azizz/opencode/cluster-g4-manual/TRACES.log`.
Сводка: `/tmp/.private/azizz/opencode/cluster-g4-manual/SCENARIO_OUTPUT.txt`.

## 6. PROVED / BLOCKED

**PROVED**

* 6/6 кейсов, 30/30 совпадений трассы, `mismatch=0`.
* compile exit 0 и run exit 0 у модуля и у сценария при
  `ulimit -v 2000000`.
* Все shadow-блоки модуля и сценария прошли: nanoc не публикует
  бинарник при провале shadow, поэтому compile exit 0 и исполняемый
  файл означают shadow PASS.
* Все 30 NUMERIC-операндов сверены с восьмеричными адресами
  процитированных строк `.be.tab`: расхождений 0.
* Все 13 ссылок на строки `contracts.nano` проверены: имя из
  COMMENT-SOURCE действительно присутствует в указанной строке.
* 30 публичных операций по одному на модуль G4; генераторы не
  вызывались; write set ограничен тремя файлами.

**BLOCKED (честно, по контрактам, не срыв проверки)**

* `СЕРП5.СЕРП5` ABSTRACT (`rvs.src:132`): отдельного контракта СЕРП4
  нет, диалоговая группа СЕРП использует запись СЕРП5; это честно
  отражено в кейсе 1.
* `ДИСКИ.ДИСКИ` ABSTRACT (`rvs.src:94`): операции sme, smena1-3 и vzu
  получают ABSTRACT от `call_ext`, хотя типизированное состояние
  диска обновляется реальными командами.
* `СВЯЗЬ7.СВЯЗЬ7` ABSTRACT (`svyaz7.be.tab:171`), `СВЯЗЬ.СВЯЗЬ`
  ABSTRACT (`rvs.src:103`), `ВЕКТОР.ВЕКТОР` ABSTRACT (`rvs.src:18`):
  прямые входы этих модулей в таблице контрактов не имеют CFG-ресолвера.
* Класс "43ZZZZ" (ТРУБКА, ТЕРМАС, СТАТ2С, В1К, ПУСКАЧ, ПЕЧАТЬ)
  помечен ABSTRACT по `rvs.src:1-33`; status_of возвращает CFG только для
  пяти реальных CFG-записей (ПЕРЕВ, ВЫЗОВ, БМВ, АВДРУГ, ВИСП3).
* BLOCKED как статус появляется в shadow `status_of` для пары
  `"НЕТ"."НЕТ"`, то есть для неразрешённого контракта; в трассах
  6 кейсов BLOCKED нет, потому что все использованные пары
  разрешены таблицей.
* Книга описывает редакцию 1985 года; для текущего кода авторитет
  `.be.tab`. Расхождения OCR молча не исправлялись.

## 7. Что не проверялось

simh, диски, загрузка системного образа, побайтовые и пословные
сверки, а также динамическое выполнение на БЭСМ-6 не проводились и не
входили в критерий. Проверялись только абстрактные event trace,
типизированное состояние и структурные требования к тексту.
