# Отчёт CLUSTER-G1-MANUAL: ручной алгоритмический текст группы модулей ДИСПАК

Статус: **PROVED**, 6 из 6 кейсов, 31 событие, `mismatch=0`,
compile exit 0, run exit 0 и у модуля, и у сценария при
`ulimit -v 2000000`. Ошибок верификации: 0. ABSTRACT-статусы в трассах
сохранены намеренно и объяснены в разделе 6: это честные контракты
`contracts.nano`, а не срыв проверки.

## 1. Write set и запреты (без изменений)

Записаны ровно три файла:

1. `nanodisp/algo/manual/cluster_g1.nano`
2. `nanodisp/tests/cluster_g1_manual_scenario.nano`
3. `nanodisp/tests/results/cluster-g1-manual/REPORT.md` (этот файл)

Не трогались: генераторы и codegen (`tools/*`, `algo_lift*.py`,
`gen_*_emitter.py`), `algo/os/**`, `algo/a*/**`, `semantic/**`, диски и
`build/**`, `*.be`, `*.lst`, `*.be.tab`, `rvs.src`, simh/tmux,
`MANIFEST.tsv`, `ARTIFACT_MANIFEST.tsv`, `TOOL_LOCK.tsv`. Все перечисленные
источники читались и не изменялись. Чужие кластеры и чужие manual-файлы
(`archive_service.nano`, `disp70_extract.nano`, `gens_boot.nano`,
`io_subsystem.nano`) на запись не открывались. В репозитории до начала
работы было 507 строк посторонних изменений (в основном `.swp` и
`dks_work`); они не менялись и в отчёте не используются.

Покрыто 31 модуль: `apunkt arkhin avmd avml avrasp bac benson bonbot bop
bop1 bop2 cirkul clock consul dmlmb dnepr dudka e60d e64 e71tk ek2 ek3 ek4
ek5 ek6 ek7 ekgdr eko ekst ekvvod esml`.

## 2. Иерархия источников: BOOK / REFERENCE / ORIGINAL

Три уровня разделены намеренно. Книга задаёт «что должно быть»,
справочники дают структуру и точку зрения, исходники дают подлинные имена,
строки и статусы. При расхождении авторитетом для текущего кода является
`.be`, а не книга (`docs/tyurin1985/СПРАВОЧНИК.md`, раздел 5).

### 2.1 BOOK facts (книга В. Ф. Тюрина, 1985)

Источники: `docs/tyurin1985/tyurin1985-full.txt`,
`docs/tyurin1985/СПРАВОЧНИК.md`, `docs/tyurin1985/справочник/часть_0*.md`.

| Факт | Ссылка | Как отражено в тексте |
|---|---|---|
| Внешняя память: магнитные барабаны, диски, ленты; до 46 барабанов, КМД/КМБ, до 8 магнитофонов на канал | `tyurin1985-full.txt:445-451`, `:557-574`, `:620-640` | `DeviceState`, `TapeState`, `op_dmlmb`, `op_esml` |
| Графопостроители и терминалы среди устройств вывода | `tyurin1985-full.txt:647-653`; `справочник/часть_01.md:332` | `TerminalState`, `op_benson`, `op_dudka`, `op_e71tk` |
| Экстракоды как системный интерфейс; сообщения «ВКЛ. ГРАФИК» и «освободился графопостроитель» | `справочник/часть_07.md:79`; `справочник/часть_06.md:331` (`tyurin1985-full.txt:11369-11370`, `:13053-13061`) | `op_ek2`..`op_ek7`, `op_benson`, `op_dudka` |
| Работы распределяются по АЦПУ, перфокартам, перфоленте и графопостроителю | `справочник/часть_05.md:188` (`tyurin1985-full.txt:8528-8532`) | `op_e64`, `op_bop2`, `ResourceState` |
| Приложение II/III: таблица экстракодов и архивно-файловая система | `СПРАВОЧНИК.md`, раздел 2, часть 8 | `ArchiveState`, `op_arkhin`, `op_ek6` |
| 189 пометок `⚠ OCR НЕ ПОДТВЕРЖДЕНО`; книга описывает редакцию 1985 г., при расхождении авторитет `.be` | `СПРАВОЧНИК.md`, разделы 4-5 | сомнительные OCR-чтения в текст не вошли |

### 2.2 REFERENCE facts (справочники и карты модулей)

Источники: `ai/СПРАВОЧНИКИ.md`, `ai/справочник_АВМД_АВМЛ.md`,
`ai/справочник_БОНБОТ.md`, `ai/справочник_ДМЛМБ.md`,
`ai/справочник_ЕСМЛ.md`, `ai/справочник_ТРУБКА_ДУДКА.md`,
`ai/карты/карта_*.md`.

| Факт | Ссылка | Как отражено |
|---|---|---|
| АВМД: аварийная обработка МД, вызывается из ДИСКИ, загрузка 20000₈, ГБЛВ ∧К71 | `справочник_АВМД_АВМЛ.md`, §1.1-1.2 | `op_avmd`, `start=20000`, `ctx=1` |
| АВМЛ: аварийное завершение обмена с МЛ, вход из ДМЛМБ, код ошибки 1-17 в М5 | `справочник_АВМД_АВМЛ.md`, §3-4 | `op_avml`, `err=1`, `dir=2` |
| БОНБОТ: директивы оператора, СТАРТ 30000₈, вызов по Е30, П11 тандем | `справочник_БОНБОТ.md`, §1-4 | `op_bonbot`, `key=11` |
| ДМЛМБ: зона 0620, СТАРТ 64000₈, дамп 0-37 листов ОЗУ на тракты МБ №23, М3 = номер направления | `справочник_ДМЛМБ.md`, §1 | `op_dmlmb`, `mb=23`, `dump=37` |
| ЕСМЛ: НМЛ ЕС-5017, загрузка 62000₈, шкала запросов МЛЕС, УВВ '110'/'4115' | `справочник_ЕСМЛ.md`, §1-2 | `op_esml`, `mles=1`, `es=5017` |
| ТРУБКА → ДУДКА → БЕНСОН, Registration РЕГ '34', бит 27 признак ГП | `справочник_ТРУБКА_ДУДКА.md`, §1-2, §5-6 | `op_benson`, `op_dudka` |
| АПУНКТ: УВВ '10', '4014', РЕГ '101', буфер 768 слов | `карта_APUNKT.md`, §0 | `op_apunkt`, `buf=768` |
| АРХИН: СТАРТ 76000₈, чтение ГОД и служебных дат | `карта_ARKHIN.md`, `arkhin.be:4` | `op_arkhin`, `god=1985` |
| АВРАСП: отладчик и реакция на останов задачи | `карта_AVRASP.md`, §0 | `op_avrasp`, `oshm=1` |
| БАЦ: редактор, база '71600', команды К/Л/И/З/С/А/П/В/Н | `карта_BAC.md`, §0 | `op_bac`, `zone=71600` |
| БОП: бобины МЛ, КУС ДНЕПРА 432, учёт в ШЗНМБ | `карта_BOP.md`, §0; `bop.be:12` | `op_bop`, `dnepr=432` |
| БОП1: учёт времени, каталог шифров, печать шапки паспорта | `карта_BOP1.md`, §0 | `op_bop1`, `cat=17`, `time=41` |
| БОП2: библиотека вывода на АЦПУ, УИА 3 | `карта_BOP2.md`, §0 | `op_bop2`, `matrix=1` |
| ЦИРКУЛ: циклическая передача, директива N7 «БОБ <N> <У>» | `карта_CIRKUL.md`, §0; `cirkul.be:112-115` | `op_cirkul`, `bob=7` |
| ЧАСЫ: системное время и таймер, СТАРТ 50000₈ | `карта_CLOCK.md`, §0 | `op_clock`, `tick=1` |
| CONSUL: справки по приказам, режим АУ М41В'7' | `карта_CONSUL.md`, §0 | `op_consul`, `au=7` |
| ДНЕПР: доп. нерезидент упрятывания, дешифратор этапов | `карта_DNEPR.md`, §0 | `op_dnepr`, `stage=3` |
| Э60Д: обработка карт УПДК, обратный разворот, поле 19 | `карта_E60D.md`, §0 | `op_e60d`, `field=19` |
| Э64: нерезидентный формирователь вывода на АЦПУ, листование | `карта_E64.md`, §0 | `op_e64`, `list=1` |
| Э71ТК: терминалы Э71, максимальная длина сообщения L=500 | `карта_E71TK.md`, §0 | `op_e71tk`, `len=500` |
| ЭК2/ЭК3/ЭК4/ЭК5/ЭК6: Э104/Э143/Э120/Э176/Э202 | `карта_EK*.md`, §0 | `op_ek2`..`op_ek6` |
| ЭК7: Э133 и трассировка ошибок ДКС, formerly «ЭКО» | `карта_EK7.md`, §0 | `op_ek7`, `base=1` |
| ЭКГДР: драйвер групп/ресурсов, КАТ ШИФРОВ, N=32 | `карта_EKGDR.md`, §0 | `op_ekgdr`, `cat=32` |
| ЭКО: расширение СВЯЗЬ7, Э50 '133', ДКС К-71 | `карта_EKO.md`, §0 | `op_eko`, `dks=1` |
| ЭКСТ: экстракоды Э116-Э173, ФИЗОБМ/ТБУФ, диски | `карта_EKST.md`, §0 | `op_ekst`, `buf=1` |
| ЭКВВОД: эквивалент ввода, поток ПОЧТА → КВ → ВЫЗ1..ВЫЗ7 | `ekvvod.be:6-13` | `op_ekvvod`, `kv=1` |

### 2.3 ORIGINAL facts (.be / .lst / .be.tab / contracts)

| Факт | Ссылка |
|---|---|
| `АПУНКТ СТАРТ '10000'`, `мод АДЭК`, `зп E16`, `счрж '77'`, `увв '10'`, `РЕГ '101'` | `apunkt.be:1,7-8,11,98,288` |
| `АРХИН СТАРТ '76000'`, `PCMДAT сч ГOД`, `сбр MACДAT`, `нтж ГОД` | `arkhin.be:1,4-5,12` |
| `АВМД СТАРТ '20000'`, `START уии М16(М6)`, `вд уиа -1(М11)` | `avmd.be:6,22,35` |
| Вход АВМЛ: М1 номер МГ, М2 направление, М5 код ошибки, М10 адрес возврата | `avml.be:1-22` |
| `АВРАСП СТАРТ '10000'`, `ИПЗ КОНД В'0'`, `ОШМ СЧ П5` | `avrasp.be:1,6,14` |
| `БАЦ СТАРТ '6000'`, `эквп '71600'`, `ржа 3`, `пв ПРОГПБ` | `bac.be:4,8,11` |
| `БЕНСОН СТАРТ '10000'`, `конд п'600000'`, `начало сч E22` | `benson.be:1,8,116` |
| `БОНБОТ` ИПЗ: СМ, РК=3, М27/М21, М20-М1; Н3724 | `bonbot.be:12-18` |
| `БОП СТАРТ 4096`, `КУСДП М24В'432'`, `БУФ2 В'64'` | `bop.be:1,12,14` |
| `БОП1 СТАРТ '10000'`, `СЧ РЯ4-Б(М7)`, `ПО БОП20` | `bop1.be:1,5-6` |
| `БОП2 СТАРТ '10000'`, `ТЕКСТ УИА 3`, `РАБ МОДА ПЕЧМ0` | `bop2.be:1,6-7` |
| `ЦИРКУЛ СТАРТ '20000'`, `СЧ Е48(М2)`, `БОБ <N> <У-ВО>` | `cirkul.be:3,8,115`; `cirkul.be.tab:123` |
| `ЧАСЫ СТАРТ '50000'`, константы `.00000` и `в'...714244'` | `clock.be:1,7,11` |
| `CONSUL СТАРТ '10000'`, `КОНД М41В'7'` | `consul.be:1,7` |
| `ДМЛМБ СТАРТ '64000'`, дамп 0-37 листов на МБ №23 | `dmlmb.be:1,17`; `dmlmb.be.tab:84` |
| `ДНЕПР СТАРТ '10000'`, дешифратор этапов упр/вос | `dnepr.be:7,15` |
| ДУДКА: буферные листы, кусы D10164/D10163, РЕГ '34' | `dudka.be:1-18` |
| `Э60Д СТАРТ '10000'`, разворот, `ЗП ПОЛЕ+19`, опознание | `e60d.be:1,5,11,53`; `e60d.be.tab:104` |
| `Э64 СТАРТ '10000'`, `ЛИ СЧ (1)`, ИПЗ АЦПУ | `e64.be:1,7,27` |
| `Э71ТК СТАРТ '10000'`, ИПЗ 22 слова, `L В'500'` | `e71tk.be:1,9,11` |
| `ЭК2 СТАРТ '10000'`, `Э104 СЧ НОММЛ1` | `ek2.be:1,11` |
| `ЭК3 СТАРТ '11400'`, `Э143 СЧ (М3)`, `ЗП РБ` | `ek3.be:1,7-8` |
| `ЭК4 СТАРТ '11400'`, `сч '40'(М5)`, `сч КАТ-Э` | `ek4.be:1,9,12` |
| `ЭК5 СТАРТ '10000'`, `Э176 УИА 3`, `ЗП 2(М3)` | `ek5.be:1,5,13` |
| `ЭК6 СТАРТ '10000'`, `Э202`, `СДА 64+47` | `ek6.be:1,5,8` |
| `ЭК7 СТАРТ '11400'`, `Э133 сч базсв7`, ∧К71 | `ek7.be:1,6-7,18` |
| `ЭКГДР СТАРТ '10000'`, `СЧ ВРЕМЯ`, `И П77777` | `ekgdr.be:1,7,12` |
| `ЭКО СТАРТ '10000'`, ∧К71 УСТВ 1, `ЭКО(М6)` | `eko.be:1,23-24,30` |
| `ЭКСТ СТАРТ '10000'`, `Э165 СЧ (М3)`, `НТЖ КЛЮЧ` | `ekst.be:1,6-7` |
| `ЭКВВОД СТАРТ '10000'`, поток ПОЧТА → КВ → ВЫЗ | `ekvvod.be:1,6-13` |
| `ЕСМЛ`, загрузка 62000₈, `START сч МЛЕС` | `esml.be:6,32` |
| `resolve`, `call_ext`, `is_abstract`, `symbol_source`, `TABLE_SIZE=180` | `semantic/runtime/contracts.nano:1104-1208` |
| CFG: `ДИСП70.ВНЕШПР`, `.ТАЙМ`, `.ТАЙМЕР`, `.АВРАСП`, `.ПЕРЕВ`, `.ТБУФ1`, `.ТБУФ13` | `contracts.nano`, `disp70.be.tab:63,659,660,4,530,669,668` |
| ABSTRACT: `АВМД`, `АВРАСП43ZZZZ`, `ПЕЧАТЬ43ZZZZ`, `БОНБОТ43ZZZZ`, `БОП2  43ZZZZ`, `ЦИРКУЛ`, `ДМЛМБ`, `ДНЕПР 43ZZZZ`, `ТРУБКА43ZZZZ`, `Э60Д`, `Э64   43ZZZZ`, `ЭКВВОД43ZZZZ`, `ЕСМЛ` | `contracts.nano`, OWNERS/MODES; `rvs.src:1,2,4,8,9,11,20,28,66,83`; `*.be.tab` |
| Реальные примитивы `cmd_zp`, `cmd_sch`, `cmd_uia`, `cmd_schi`, `cmd_i`, `cmd_schrzh`, `cmd_schm`, `cmd_add`, `cmd_ch`, `cmd_pack`, `cmd_unpack` | `semantic/<mod>/<mod>.nano`, блок «fn cmd_*» |

## 3. Что написано вручную

`algo/manual/cluster_g1.nano` написан вручную, без генератора и без
codegen. В нём нет `step_one`, PC-диспетчеризации, raw-массива состояний,
побайтового сравнения и числового адреса в контракте.

* Типизированное состояние: `DeviceState`, `TapeState`, `TerminalState`,
  `TimeState`, `ArchiveState`, `ResourceState`, `CardState`,
  `ClusterState`; инвариант `state_ok`.
* Именованные pub-функции для реальных операций всех 31 модуля:
  `op_apunkt`, `op_arkhin`, `op_avmd`, `op_avml`, `op_avrasp`,
  `op_bac`, `op_benson`, `op_bonbot`, `op_bop`, `op_bop1`, `op_bop2`,
  `op_cirkul`, `op_clock`, `op_consul`, `op_dmlmb`, `op_dnepr`,
  `op_dudka`, `op_e60d`, `op_e64`, `op_e71tk`, `op_ek2`, `op_ek3`,
  `op_ek4`, `op_ek5`, `op_ek6`, `op_ek7`, `op_ekgdr`, `op_eko`,
  `op_ekst`, `op_ekvvod`, `op_esml`.
* 11 типизированных тел команд с прямыми вызовами:
  `(cmd_uia ...)`, `(cmd_zp ...)`, `(cmd_sch ...)`, `(cmd_schi ...)`,
  `(cmd_i ...)`, `(cmd_schrzh ...)`, `(cmd_schm ...)`, `(cmd_add ...)`,
  `(cmd_ch ...)`, `(cmd_pack ...)`, `(cmd_unpack ...)`.
  Всего 108 вызовов `(cmd_* ...)`. Каждая команда пересобирает
  типизированное состояние и кладёт в него `acc`, `rmr`, `cell` и
  модификаторы `m1`, `m2`, `m4`, `m14`. Никаких строк-имен вместо
  исполнения: значения в событии выработаны реально выполненной командой.
* Реальные owner-qualified внешние имена через `resolve`, `call_ext`,
  `is_abstract`, `symbol_source` из `semantic/runtime/contracts.nano`.
  Имена владельцев и символов заданы константами с `COMMENT-SOURCE`,
  а не строками-названиями команд.
* 68 `pub fn`, 70 shadow-блоков, 33 пары `PRE`/`POST`, 66 меток
  `COMMENT-SOURCE`, максимум 71 символ в строке модуля.
* Сценарий: 5 shadow-блоков, максимум 73 символа в строке.
* Все константы помечены как TEXT (`string`), NUMERIC (`int`) или
  VARIABLE (`mut`): `TAG`, owner/symbol и detail это TEXT; счётчики,
  зоны и разряды это NUMERIC; рабочие значения в командах это VARIABLE.

## 4. Проверки: COMMAND / exit / SHA

Все команды выполнялись из
`/home/azizz/Yandex.Disk/re-dispak/nanodisp` с `ulimit -v 2000000`.
Полный вывод сценария:
`/tmp/.private/azizz/opencode/cluster-g1-manual/SCENARIO_OUTPUT.txt`.

| COMMAND | exit | SHA-256 |
|---|---:|---|
| `bash -c 'ulimit -v 2000000; timeout 300 /home/azizz/Yandex.Disk/nanolang/bin/nanoc_c algo/manual/cluster_g1.nano -o /tmp/.private/azizz/opencode/cluster-g1-manual/module.bin'` | 0 | `8570f32cb09c5e3e00ec897560d2d22dfe3affb8c5cf662787e4d35359a0a470` (текст модуля) |
| `bash -c 'ulimit -v 2000000; timeout 60 /tmp/.private/azizz/opencode/cluster-g1-manual/module.bin'` | 0 | `13b5a282210627eb872268be9b3a03493f25c9ca1d287f1fc508fee2660ffee6` (временный бинарник) |
| `bash -c 'ulimit -v 2000000; timeout 300 /home/azizz/Yandex.Disk/nanolang/bin/nanoc_c tests/cluster_g1_manual_scenario.nano -o /tmp/.private/azizz/opencode/cluster-g1-manual/scenario.bin'` | 0 | `482ae08406d999819ffba9be6a6b7011e42dffa40d1bc94f20c59b4549be1027` (текст сценария) |
| `bash -c 'ulimit -v 2000000; timeout 60 /tmp/.private/azizz/opencode/cluster-g1-manual/scenario.bin'` | 0 | `771a36542814f70b239ea625cb65b51dcb1021479663c5584a94f5e33060da2f` (временный бинарник) |
| `sha256sum .../SCENARIO_OUTPUT.txt` | 0 | `a45c304f355bec51242fa3f6c35ce58d3786d3d0908ac5658764f723e77ed856` |
| `sha256sum .../TRACES.log` | 0 | `fb61dc6e216724e0f89c836ee85b9f2473f67a6ef3caf5e6c156ce87f4841794` |
| `awk '{print length}' ... \| sort -rn \| head -1` | 0 | 71 / 73 (оба файла ≤ 80) |

SHA временных бинарников нестабильны между сборками; авторитетны SHA
текстов. SHA этого отчёта не указан по причине самоссылки.

SHA прочитанных, но неизменённых источников:

| Источник | SHA-256 |
|---|---|
| `docs/tyurin1985/tyurin1985-full.txt` | `66547de1ad5a605e922b1cd7c9487115886cb4b020ca4bdc8aab5126975e6ac8` |
| `docs/tyurin1985/СПРАВОЧНИК.md` | `2b4ebd36748844b92c4fa224b4d9ed6df85ce5381ac61fe85bc605cb45d31ad9` |
| `ai/СПРАВОЧНИКИ.md` | `be9bf614cbd8a9aed5d77e04a8cf90dfac737145882d4b93ecde1cc8a07b138c` |
| `ai/справочник_АВМД_АВМЛ.md` | `b687d399315c0ea37797b5c6f503d16d882b67a4a19c1ee5ad0e369829117f25` |
| `ai/справочник_БОНБОТ.md` | `10ad59e993a95ef539409e19f7a97658471262d64f6ba790d53be260401968a2` |
| `ai/справочник_ДМЛМБ.md` | `0aa1079d30b527d00db9d222a64a81114767c60c8b46678ab4720451cbb86e56` |
| `ai/справочник_ЕСМЛ.md` | `21d002bff37128b73452bf026d7cf7e72f28ea1c09a206de36a2b42ca0f81640` |
| `ai/справочник_ТРУБКА_ДУДКА.md` | `408758498b6883209f20dc0d7a430434152f92427473aefdb984f195217154d7` |
| `ai/карты/карта_APUNKT.md` | `6be7dc0660a3e5f818d08b078b4916dfb87f6b908dce303e89457c2748dc2344` |
| `ai/карты/карта_ARKHIN.md` | `401bfb379b10a886de0346694cb4edffe89fbc9ac944bb2727807cf8cd14d50d` |
| `ai/карты/карта_AVRASP.md` | `570a32366750503f3a4f0496b5e5096a12a31841ffa903e6361f4e4f049a4c73` |
| `ai/карты/карта_BAC.md` | `22a2f0e248beeb874a5e275d48bb2b82b6b0f76e478f45cff1269bff67fe117f` |
| `ai/карты/карта_BENSON.md` | `8d20ecb9d016d42f4a92c94b2d340b141420be8556779fd30845f09f5baed05c` |
| `ai/карты/карта_BOP.md` | `e3b047ea773d10a904649b26e1927856e44ae9267e515062bf3bb15c1ccddc5f` |
| `ai/карты/карта_BOP1.md` | `8434ddc20ae180c1a1f5d0f432b910b1ecdd6deda1f763f24fc5c182fd721659` |
| `ai/карты/карта_BOP2.md` | `87a733a5c133edcd38daf228a908615f41900f10cec52fe3cca259489d2d2ad2` |
| `ai/карты/карта_CIRKUL.md` | `82d45987b820720abc705dddf15bfba7128a8027e70a2585acc4d19917e394e7` |
| `ai/карты/карта_CLOCK.md` | `13a73129404d8492196a4cd710c1deceb6a09235e88c962bc265861eb77556ac` |
| `ai/карты/карта_CONSUL.md` | `bd83f7400f163c955fc1ff55a74b71102a247585c3dffaac737d5e71fa7cff47` |
| `ai/карты/карта_DNEPR.md` | `ff9bc52320a7035a88b45e4e41b4c6e8aeb09ef237467892ca66dad0ababa731` |
| `ai/карты/карта_E60D.md` | `cdaf5ecc855943b7d84c3278b774ac1e736821c47b28502cac9314f23cabe3fb` |
| `ai/карты/карта_E64.md` | `5bc613c187de0f15dcb53c8d89c6956a59854b8905ef893d790e59e663d0a0de` |
| `ai/карты/карта_E71TK.md` | `64928e647d77a53876f7202d100014a66876dde35a7f8ce0daa23d9fd713457a` |
| `ai/карты/карта_EK2.md` | `ae7f4b3f8b7f33412bcec0878476feb93b94615f800db3bbd9cbdda4ff162170` |
| `ai/карты/карта_EK3.md` | `d75bad1b38f64449e0d8f1197f8542c7b5cae33e62c0bae42190db38aed046ea` |
| `ai/карты/карта_EK4.md` | `33df70c1851d7e13a34134c85b3bf32496efce46c3a90d7343845bb87f83abfd` |
| `ai/карты/карта_EK5.md` | `9afdadb9cbd874ee413a64726aa055a6a0c188e65b142a7ee54fa9af7bb91dcf` |
| `ai/карты/карта_EK6.md` | `0da5c75042876f24f38b787946f5a4c50f87c2166a99d357bc563910fe16af76` |
| `ai/карты/карта_EK7.md` | `63cabc107952a2610e3f6c4bdc6e5cc49aac8b1dec929a09a2620d3298959e34` |
| `ai/карты/карта_EKGDR.md` | `908a3cc0ea38a15fbb6a4ed053c69626b08deb0752d280d31a90c92af3428d79` |
| `ai/карты/карта_EKO.md` | `9a28cd44d67bc5f6bb655fdbd9f43a6c0a8db4f2aa0ba21372fe5ad5e617dbf2` |
| `ai/карты/карта_EKST.md` | `380b7085910c71babb2d56e761bdc5f8603d0892ed505fd620e7876244db9ece` |
| `semantic/runtime/contracts.nano` | `2111444e10c0af6dd11bfbab8888fbe131e2f2867654c48a56c92a80eb5f66aa` |

SHA подлинных `.be` (нередактируемый original-уровень):

| `.be` | SHA-256 | `.be` | SHA-256 |
|---|---|---|---|
| apunkt.be | `24d8efd25c816f191715ab0238932988c6065dd668f93b6e9e01d29e74b601df` | arkhin.be | `1d101cb2818406ae0b212c477fe19b34cae038c3c31472848a9d7f6259a56c86` |
| avmd.be | `1f46564142fc622e8e53ea762d3e7f700950bc2cb0a767b9cbb9658e4da98e5f` | avml.be | `fce78dcab2aeadcf5cd92e5056b1982820cff1f57a4f842979c96c2479176d5f` |
| avrasp.be | `89262d51fb6155cf3512eb77c2aa85a5d4f63505d03196099000474fb22f4172` | bac.be | `a649be24083dd27b7f7bf2cfa72c0f1aadf2ecd716f3cdb6a715f07b5e3ef25c` |
| benson.be | `cac6d3ecf364a44d39a7fbc9b2a8ec3e2c77f1e099b5f86911a6d2f33b145ac0` | bonbot.be | `8f2f8ac1465e5f7badc095d45de947685f83919dab1b90821bd0eb8a32afee5c` |
| bop.be | `27fc8168729a4580527cafaaddcdda911fe1344f7f99905cfa49213b10fd4619` | bop1.be | `8f66cab8e056c75bb3bdea502e7d13ca3d1ae6af5b181fe721f6a9496e181041` |
| bop2.be | `b20ade78391d89da073f2e47e2de0ae9b2e26a0254d84504cbaa0a7546c188ee` | cirkul.be | `61e11330755a02747f151224049163b2af25be11b6af0a9f01d5872f17e497ec` |
| clock.be | `c76f482727c5401c17db6ca7cc75392866db839071a7e8b9450a1b3a3cb2954e` | consul.be | `e62afefa8998fb621c6a015222929d698eed75774c6a1738d9935e9315d03061` |
| dmlmb.be | `e43f4e0ff44f55d88be21bd27dc6b909a7da0b90d084e8d1d193e6a33e277d7f` | dnepr.be | `47682d972e3e37707e9721c9ba97c35a4f4e83b1af42082892d8793abbf38746` |
| dudka.be | `fc8277239d695a8cf586b3761148beec4acdaec867caa31b2382b279fe5ee518` | e60d.be | `4376a23800f6882031c3ccdf56e04c927052a13f528251524c590e30d86bac41` |
| e64.be | `d5ec7b24947287bd0bed5037814832e0827807ebb068c876742b0771e6b2f47d` | e71tk.be | `2b957ae74be743fb397aa03813311b138b11fe1ebdbba81bed9c7d786c3b5db7` |
| ek2.be | `347b903cdc10be85856fd81906fa35cdfaa2e6a888bafe8afb8453f2e6af4e24` | ek3.be | `5bc7c84f255f155f088115e374af457682aac7fc53571d27aab4540d0f487df1` |
| ek4.be | `e80d06de905c6c4a89034f5b86b83b14135d79dbb4842d875660e59e5089ec99` | ek5.be | `37a4418204346339c625be0905753c80d62ad11ae0fb1c18107aa32d51d5ef6f` |
| ek6.be | `9b36d2807f7e1c00a40ab828c10d5c0c973ad1d0db008002d634f3e2b4e99cc6` | ek7.be | `492121a4a0fd0e39d8e8d1f14ac392e35099179b7df57779d5ed3474c19317fd` |
| ekgdr.be | `8214477e3f4057a80f15d0a3ec827ea7b4c94dce057f9ca69bf10840acd1a15f` | eko.be | `955a32c3f260bc413adecf9b6f113bf50c49ce5404d7258facf9c6b7bf34fee9` |
| ekst.be | `f10f29fe35229fbb1ee8edc21695513033f906854d6b72e6c60d53b21a6dce48` | ekvvod.be | `08695abee0a7bc14a19707d44fc5588a79c212da4a9812e78130fd274b80537c` |
| esml.be | `812d349c48579a38e1f6afb01cb63fe1b7613a3a3c632eb1274414de2f60f82a` | | |

## 5. Поведенческие кейсы

Сценарий сравнивает 6 кейсов, по 5 событий в первых пяти и 6 в шестом,
всего 31 событие. Старая трасса строится не из строк-имен, а из реально
выполненных тел команд: сценарий сам вызывает `cmd_uia`, `cmd_zp`,
`cmd_sch`, `cmd_schi`, `cmd_i`, `cmd_schrzh`, `cmd_schm`, `cmd_add`,
`cmd_ch`, `cmd_pack`, `cmd_unpack` с операндами из facts разделов 2.1-2.3,
затем берёт `ACC`, `RMR`, `CELL`, `M2`, `M4` из исполненного состояния и
форматирует событие. Новая трасса получается вызовом 31 именованной
функции модуля. Статусы CFG/ABSTRACT/BLOCKED берутся из owner-qualified
контрактов. Результат: `mismatch=0`, `eq=0` во всех строках. Пример
исполненного события:
`C1|S1|op_apunkt|cmd_zp|ДИСП70.ВНЕШПР|CFG|ACC=768|RMR=8|CELL=768|M2=0|M4=8|uvv=10|buf=768`.

| Кейс | Модули | Ожидаемые статусы | eq | Вердикт |
|---:|---|---|---:|---|
| 1 | apunkt, arkhin, avmd, avml, avrasp | CFG, CFG, ABSTRACT, CFG, ABSTRACT | 0 | PROVED |
| 2 | bac, benson, bonbot, bop, bop1 | CFG, ABSTRACT, ABSTRACT, CFG, CFG | 0 | PROVED |
| 3 | bop2, cirkul, clock, consul, dmlmb | ABSTRACT, ABSTRACT, CFG, CFG, ABSTRACT | 0 | PROVED |
| 4 | dnepr, dudka, e60d, e64, e71tk | ABSTRACT, ABSTRACT, ABSTRACT, ABSTRACT, CFG | 0 | PROVED |
| 5 | ek2, ek3, ek4, ek5, ek6 | CFG × 5 | 0 | PROVED |
| 6 | ek7, ekgdr, eko, ekst, ekvvod, esml | CFG × 4, ABSTRACT, ABSTRACT | 0 | PROVED |

Лог: `/tmp/.private/azizz/opencode/cluster-g1-manual/TRACES.log`.
Сводка: `/tmp/.private/azizz/opencode/cluster-g1-manual/SCENARIO_OUTPUT.txt`.

## 6. PROVED / BLOCKED

**PROVED**

* 6/6 кейсов, 31/31 совпадение трассы, `mismatch=0`.
* compile exit 0 и run exit 0 у модуля и у сценария при `ulimit -v 2000000`.
* Все shadow-тесты модуля прошли: nanoc не публикует бинарник при провале
  shadow, поэтому compile exit 0 и исполняемый файл означают shadow PASS.
* Структура: 68 `pub fn`, 70 shadow, 33 `PRE`, 33 `POST`, 66
  `COMMENT-SOURCE`, 108 прямых вызовов `(cmd_* ...)`, максимум 71 символ
  в строке модуля и 73 в сценарии.
* 31 модуль покрыт 31 именованной pub-функцией, по одной на модуль.
* Ни один генератор не вызывался; write set ограничен тремя файлами.

**BLOCKED (честно, по контрактам, не срыв проверки)**

* 13 owner/symbol пар помечены ABSTRACT в `contracts.nano`: `АВМД.АВМД`,
  `АВРАСП43ZZZZ`, `ПЕЧАТЬ43ZZZZ`, `БОНБОТ43ZZZZ`, `БОП2  43ZZZZ`,
  `ЦИРКУЛ.ЦИРКУЛ`, `ДМЛМБ.ДМЛМБ`, `ДНЕПР 43ZZZZ`, `ТРУБКА43ZZZZ`,
  `Э60Д.Э60Д`, `Э64   43ZZZZ`, `ЭКВВОД43ZZZZ`, `ЕСМЛ.ЕСМЛ`. Их `call_ext`
  возвращает `-1`, поэтому статус события ABSTRACT, хотя типизированное
  состояние обновляется. Пути CFG идут через `ДИСП70` (`ВНЕШПР`, `ТАЙМ`,
  `ТАЙМЕР`, `АВРАСП`, `ПЕРЕВ`, `ТБУФ1`, `ТБУФ13`) и отражены в кейсах 1-6.
* Модули без отдельной записи в `contracts.nano` (arkhin, avml, bac, bop,
  bop1, e71tk, ek2-ek7, ekgdr, eko, ekst) смоделированы как вызов через
  диспетчер `ДИСП70.ПЕРЕВ` (CFG). Это честная аппроксимация точки входа,
  а не утверждение о прямом внешнем входе в эти модули.
* Книга описывает редакцию 1985 года; для текущего кода авторитет `.be`.
  Расхождения OCR не молча исправлялись, сомнительные чтения в текст не
  вошли.

## 7. Что не проверялось

simh, диски, загрузка системного образа, побайтовые и пословные сверки,
динамическое выполнение на БЭСМ-6, а также эквивалентность упрощённых
типизированных тел `cmd_*` полной 48-разрядной арифметике `simh` не
проводились и не входили в критерий. Проверялись только абстрактные event
trace, typed state и структурные требования к тексту.
