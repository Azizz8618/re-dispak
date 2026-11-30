# Верификация и приёмка модернизированного C-компилятора (C -> зона -> диск 2653)

Документ описывает план проверки прямой компиляции модулей ОС БЭСМ-6 из C-текста
в объектные слова зоны и дальнейшей приёмки на загрузочном диске 2653.
План не изменяет инструменты, эталоны и диски. Все опыты, описанные как
TESTED, выполняются на scratch-копиях с изолированным `HOME`. Канонические
`2048`, `2053`, `2222`, `2348`, `2654`, `simh/BESM6/**`, `c-compiler`,
`besmc`, `dubna`, `*.be`, `rvs.src` остаются только для чтения.

## 0. Источники и легенда статусов

| Источник | Что даёт плану | Статус |
|---|---|---|
| `tests/results/c-besm-probe/REPORT.md` (копия: `.localdocs/re-dispak-reports-20261129/c-besm-probe/REPORT.md`) | реальная цепочка C -> AST -> TAC -> МАДЛЕН -> PERSO, 0/149, SHA артефактов, VERDICT BLOCKED | PROVED |
| `tests/results/REMEDIATION-R3/` | один `IMG_SHA` на все гейты, T0/T1/T2, один simh `--final`, таблица exit/маркеров/SHA логов | PROVED/TESTED |
| `tests/results/dispak-2653/` | подмена диска через scratch `--path`, трансляция kachka/vektor, batch-тесты, оговорка §5 по диску 2222 | TESTED |
| `tests/results/bootzone-integration/REPORT.md` | таблица зон, sysdata/trailer, 31744 записанных / 68 изменённых слов, один simh `--final` | PROVED/TESTED |
| `docs/SEMANTIC_TO_DISK_PLAN.md` | требуемый путь C -> МАДЛЕН -> `.b6` -> dispak, BLOCKERS: array ABI, boot oracle, config, НПЗ | PROVED/ASSUMED |
| `docs/PORT_PLAN.md` §6 | побайтовый гейт, `ДЛИНА ПРОГ`, tiers dispak/simh, чек-лист волны, R1/R2, протокол FAIL | PROVED |
| `tests/run_simh_tests.py` | `--final` обязателен, `TIERS`, маркеры, `DEFERRED`, `preflight`, мутация 2053 | PROVED (код) |

| Метка | Значение | Можно ли ставить в приёмку |
|---|---|---|
| PROVED | зафиксировано в исходном тексте/эталоне/коде: команда, exit, маркер, SHA | да, как доказательство факта |
| TESTED | воспроизведено в конкретном прогоне, есть лог и SHA лога | да, для этого run-id |
| ASSUMED | оценка, дизайн или косвенный вывод без динамического доказательства | нет, только в разделе рисков |
| BLOCKED | нет авторитетного источника или действие запрещено областью работ | нет, переносится в раздел BLOCKED |

## 1. Уровни конвейера: exit, маркер, SHA артефакта

Каждый уровень завершается фиксацией трёх вещей: `exit`, текстовый маркер в
логе, SHA256 выходного артефакта. Переход к следующему уровню без всех трёх
запрещён. Команды даны в сокращении по `tests/results/c-besm-probe/REPORT.md`
§1; рабочий каталог - scratch-копия пилота.

| Уровень | Преобразование и команда | exit | Маркер | Артефакт и SHA256 |
|---|---|---:|---|---|
| L0 C text | `nanoc_c --target c --keep-c tupr_c.nano -o pilot_regen.genc.c`; затем `gcc -E -nostdinc -I shim -I c-compiler/libc/besm6/include -P tupr.genc.c -o tupr.b6pp.c` | 0 / 0 | отсутствие `__builtin_va_list` в preprocessed text | `pilot_regen.genc.c` 79469 B `51e07e7e...ca84ea`; `tupr.b6pp.c` 71215 B `5ee0ffeb...67882` |
| L1 AST | `parse tupr.b6pp.c tupr.ast` | 0 | нет `Parse error: Empty type specifier list` | `tupr.ast` 303600 B, SHA freeze в run-id (в исходном отчёте не зафиксирован) |
| L2 TAC | `lower -t besm6 tupr.b6adapt.c tupr_adapt.tac` | 0 | нет `Fatal error: get_size: Array size is not literal` | `tupr_adapt.tac` 233600 B `c6a45020...b49edb` |
| L3 МАДЛЕН | `genbesm --madlen tupr_adapt.tac tupr.madlen` | 0 | число `,name,` меток, 0 сообщений `ДВАЖДЫ ОПИСАННЫЙ ИДЕНТИФИКАТОР` | `tupr.madlen` 247012 B `afcfcd1d...c233e0`; после uniquify `tupr_uniq.madlen` 246096 B `9feae901...5d64` |
| L4 machine words | dispak с `.b6`-обёрткой `*assembler` (AGENTS.md §15.3); ожидаемый выход - один модуль зоны, не `*to perso` | 0 | `ЧИСЛО ОШИБ. ОПЕРАТОРОВ  0000` для каждого модуля, `ОШИБОК=0000` | `<mod>.words.bin`, SHA freeze в run-id. Текущий C-пилот дал PERSO, см. §2 |
| L5 zone | `besmtool dump 2653 --start=<zone> --length=<L> --to-file=<mod>.zone.bin` | 0 | длина дампа == `ДЛИНА ПРОГ` * 6 байт; `sysdata_differences=0`, `trailer_differences=0` | `<mod>.zone.bin`, SHA freeze; эталон `G0520-L1` 6144 B `adce873a...329ea5` |
| L6 disk | scratch-сборка образа (`build/disk2653/build_final_semantic.py` или path-only эквивалент) | 0 | `IMG_SHA` один во всех gate-логах; `decoded_words_match=true`, `non_data_differences=0`, `conflicts=[]` | `final 2653` `bcb4d361...6043ec64`, 8379840 B |
| L7 boot | `python3 nanodisp/tests/run_simh_tests.py --final --tier fast --tier os` | 0 | `All BESM-6 tests passed.`, `PASS=9 FAIL=0 NOTES=0`, `DKS GATE PASS`, `ALL SELECTED TESTS PASSED` | SHA **входного** образа до прогона и SHA логов; `work/2053` после прогона мутирует |

Полные значения якорей, используемых в таблице сокращений:

| Артефакт | SHA256 | Статус |
|---|---|---|
| `c_besm_probe/tupr_c.genc.c` | `5469a3b9eb96b2bbdc971d14f86a1dbe4fc3af55739a4158d60f3462efa0084b` | PROVED |
| `c_besm_probe/pilot_regen.genc.c` | `51e07e7e4704422a4f21c7cee2cab92325c783d916ac777aabf13665d2ca84ea` | PROVED |
| `c_besm_probe/tupr.b6pp.c` | `5ee0ffeb755f88659dfa68101acdafb3b5b34ef324dbc2ba6af0d6bfacc67882` | PROVED |
| `c_besm_probe/tupr.b6adapt.c` | `df13a0fbd3ff4926d74137c36ac8a1eab75e881012eb2e4800b0f861d6760dc6` | PROVED |
| `c_besm_probe/tupr_adapt.tac` | `c6a450205d048bd5b5d180b29e0da7f9d095abd35f8633fc106595b004b49edb` | PROVED |
| `c_besm_probe/tupr.madlen` | `afcfcd1d35e8b9ddc65132907a5c0998f780765ae17af3746c474985caf233e0` | PROVED |
| `c_besm_probe/tupr.b6` | `c7e4f49452f5f1c5490e0790f4aa07864a38356dfd47f9c1716c6e9dd4ed3b51` | PROVED |
| `c_besm_probe/tupr.perso.bin` | `8047ce8c73e19ff8849fda5f3444d56f369d800de844d59f9a7d31379bc4d395` | PROVED |
| `c_besm_probe/tupr_uniq.tac` | `86b4fc4795eb2cfc252612df7fad3959b79b687094bea40c467037cabb813fbb` | PROVED |
| `c_besm_probe/tupr_uniq.madlen` | `9feae9011cab5c9849f5252c04394a7b0723e1a0fcd5089cdba1b12482565d64` | PROVED |
| `c_besm_probe/tupr_uniq.b6` | `28cca391d9eaa779cac1e77c19ee2a5baa8af82f7172508d8c19d6350caf8f68` | PROVED |
| `c_besm_probe/tupr_uniq.perso.bin` | `66c258115f5ff019b70b7815042f3925d25f0070b52a6bb54e2e164f128c9c5f` | PROVED |
| `build/tupr.from_nano.bin` | `21440c98fa1b202b84bfc682964802b77d669a2c380b6cce267eb6828836c15d` | PROVED |
| `build/disk2653/verify/G0520-L1` | `adce873ae593c63d04ebc0ebd933844c5b38466929398a17d0a003b683329ea5` | PROVED |
| gate base / final 2653 | `57395f0e3495c40a10bf5e906907e4ea64f3be15ccb43798272dd5d64aeb3645` / `bcb4d3616c7924304f779af7312f5f9589f8b6bd62c2522e952da1926043ec64` | PROVED/TESTED |
| `build/disk2653/build_final_semantic.py` | `f9b353f7a7ba15c46d7d4ece60a701e3b29067c847df825d792d647d1e3fccab` | TESTED |
| `tests/bootzone_integration_scenario.nano` | `c014908366bda9ba4cd0985a11151e7b3082426bb748b9c3c9a1c4faa323c4df` | TESTED |
| `build/disk2653/final_semantic_report.json` | `94945c45a4cbc6582b743b41ec4ac2a325dae5763649ea69c905bb125ca2cfd1` | TESTED |

Правило L4-L5: `cmp` эталона и результата делается ровно на `ДЛИНА ПРОГ`
слов. Сравнение всей зоны даёт ложный FAIL (`G0625-L2` = 2048 слов, КАЧКА =
68 слов), `docs/PORT_PLAN.md` §6. [PROVED]

## 2. Как доказать, что получен модуль зоны, а не PERSO-библиотека

Текущий C-пилот даёт PERSO-библиотеку: `ДЛИНА LIBRARY  014 ЗОН`, затем
после uniquify `026 ЗОН`; 209 каталожных записей / 208 объектов / 1995 слов
команд, позже 357 записей / 356 объектов / 4657 слов. Это не объектный модуль
зоны. Признаки различения:

| Признак | Модуль зоны (цель) | PERSO-библиотека (текущий C-пилот) | Статус |
|---|---|---|---|
| Итог dispak | зона записана по адресу из `rvs.src`/`зонгп`, длина = `ДЛИНА ПРОГ` | `ДЛИНА LIBRARY  014 ЗОН` / `026 ЗОН`, `КОНЕЦ ЗАДАЧИ`, каталог объектов | PROVED |
| Управление записью | `ЗОНМОД43<зона>  00<len>^` в колоде `asm.pl` (БЕМШ) или другой одобренный механизм для одного модуля | `*to perso:<LU><зона>`, например `*to perso:403600` | PROVED |
| Число модулей | 1 модуль с entry-символом и таблицей `ВНЕШ` | 353 итоговых строк модулей, затем 356; 197 сообщений `ДВАЖДЫ ОПИСАННЫЙ ИДЕНТИФИКАТОР` до uniquify | PROVED |
| `ДЛИНА ПРОГ` | ровно 149 слов для ТУПР, 68 для КАЧКИ; срез эталона `G0520-L1[:149]` | 149 слов нет ни в одной позиции, лучшее окно при любом сдвиге 0/149 | PROVED |
| `G==S` | G = принятый кэш -117/A, S = кэш сравнения; `cmp` exit 0, SHA G == SHA S | неприменимо: каталог PERSO не является кэшем зоны | PROVED |
| entry / relocation | `*.be.tab` даёт `ИМЯ -> полный адрес + владелец`; `.lst` даёт `ПЕРЕМ` (`+`/`-`) и `А ИСП`; адрес из `наз` `rvs.src` | `genbesm` превращает `_` в `*` и обрезает имена до 8 символов, все `nano_cb_0_*` стали `NANO*CB*` | PROVED |
| sysdata / trailer | raw-зона: 64 байт sysdata + 1024 слотов по 8 байт (6 данных + 2 trailer); `sysdata_differences=0`, `trailer_differences=0`, `service_zones_untouched=true` | запись через `*to perso` пересчитывает структуру зоны, критерий не выполняется | PROVED/TESTED |
| Пословное сравнение | 149/149 для стратегии A; для стратегии B - явный trace-критерий, а не подмена | 0/149 позиционно, 0/149 лучшее окно, 0/149 пересечение мультимножеств | PROVED |

Процедура проверки на scratch-копии (никаких записей в канонические диски):

```
grep -n 'ДЛИНА ПРОГ' <mod>.lst
sha256sum build/disk2653/verify/G<zone>-L<n> <mod>.zone.bin
cmp <mod>.zone.bin <G-срез ровно ДЛИНА ПРОГ слов>
python3 -c "import sys;sys.path.insert(0,'nanodisp/tools');from besm_words import report;report('<G>.bin','<mod>.zone.bin')"
# G==S только если S-кэш существует; пустой S-кэш = BLOCKED, не PASS
besmtool dump <scratch 2653> --start=<zone> --length=<L> --to-file=<mod>.zone.bin
```

Три источника адресов не заменяют друг друга: `наз` из `rvs.src` (база модуля),
`*.be.tab` (адрес символа и владелец), `.lst` `ПЕРЕМ`/`А ИСП` (R или A поле).
Пример, уже проверенный POC: `kachka.be:55 -> БОЭК1 ВНЕШ -> kachka.lst:20 (+)
-> rvs.src:16 -> 015000 -> слово 3 эталона`. Для ДИСП70 контрольный символ
`disp70.be.tab:03750 0 БМВ entry ДИСП70`: если байты совпали, а `БМВ` сдвинулся,
гейт не пройден. [PROVED по адресам, ASSUMED по последствиям]

Ограничение, найденное в `c-besm-probe` §7: приемлемого `*to <зона>` для
МАДЛЕН-вывода в доступном dispak нет. Карта `ЗОНМОД430520  0020^` принимается
с exit 0, но зону не меняет; перебор `*to 0520`, `*to:0520`, `*to 430520`,
`*to disk:430520`, `*zonmod 430520` и т.п. тоже даёт exit 0 без записи.
`ЗОНМОД` работает только с БЕМШ-колодой `asm.pl`. Попытка `genbesm --bemsh`
непригодна: ведущие `_` дают `ТАКОЙ ОПЕРАЦИИ НЕТ`, после замены на `Q...`
остаются `НЕОП МЕТ ВЫР` и `ФИНИШ` завершает колоду после первого модуля.
Следовательно L4 -> L5 для C-ветки сегодня BLOCKED, и это не исправляется
переформулировкой критерия.

## 3. Две стратегии критерия: byte identity и behavioral equivalence

| | Стратегия A: byte identity с -117/A | Стратегия B: behavioral equivalence |
|---|---|---|
| Суть | `cmp` ровно `ДЛИНА ПРОГ` слов с `G<zone>-L<n>`; `G==S`; SHA зоны == SHA эталонного среза | совпадение наблюдаемого поведения: entry-состояние, последовательность внешних вызовов, трасса регистров/памяти на фиксированных точках, финальное состояние |
| Когда допустима | замена одного объектного модуля зоны, есть `зонгп`/`G<zone>`, вход C соответствует одному модулю, entry/reloc разрешены, найден механизм записи одного модуля в зону | только если байтовая идентичность структурно невозможна (C ABI prologue/epilogue, peephole-упаковка двух 24-битных команд в слово, C-порт как семантическая модель машины, а не ассемблерный текст), и есть одобренный динамический oracle 117/A |
| exit/маркер | `cmp` exit 0, `equal == total`, `BYTE-IDENTICAL`, SHA G == SHA S, `verify.pl` exit 0 | oracle exit 0, маркер trace-совпадения, совпадение счётчиков вызовов и контрольных слов, запрет на `BYTE-IDENTICAL` в отчёте |
| Что не является доказательством | `SCENARIO exit=0 failed_steps=0`, `POC PASS`, `T0 PASS`, зелёные маркеры dispak | host-запуск пилота exit 0 и shadow-утверждения; exit 0 у `dispak`; маркеры simh без oracle 117/A |
| Текущее состояние | BLOCKED: 0/149, лучшее окно 0/149, пересечение мультимножеств 0/149; после uniquify ассемблер чистый, но формат и слова не совпадают | BLOCKED: simh в `c-besm-probe` запускать было запрещено; dispak грузит МОНИТОР-80, а не ДИСП70-117/A; динамический oracle отсутствует |
| Приёмка | разрешена для не-boot зон после M2, для boot-зон только по отдельному решению оператора | разрешена только после появления oracle и явного одобрения; до этого статус `DYNAMIC-ORACLE BLOCKED` |

Запрещено подменять одну стратегию другой:

1. Нельзя назвать `0/149` проходящим, сославшись на то, что C-порт «другой
   уровень программы». Это объяснение расхождения, а не критерий. [PROVED]
2. Нельзя выдать host `exit 0` / shadow за поведенческую эквивалентность на
   БЭСМ-6: в `c-besm-probe` прямо сказано, что они подтверждают только
   семантику модели. [PROVED]
3. Нельзя выдать байтовую идентичность зоны за семантический перенос: R3 §6
   прямо указывает, что `BYTE-IDENTICAL` относится к эталонным зонам -117/A
   и не доказывает семантику. [PROVED]
4. Нельзя заменить стратегию A стратегией B только потому, что A дала FAIL.
   Переход возможен лишь при выполнении условий правой колонки и с явной
   меткой `ASSUMED` до появления oracle.

Целевой критерий для текущего `0/149`: стратегия A - `149/149` позиционно плюс
совпадение SHA зоны и `G0520-L1[:149]` плюс `G==S` плюс entry/reloc-таблица;
стратегия B - зафиксированный trace/state oracle, при котором `0/149`
остаётся честно записанным фактом, а не подменой на «эквивалентно».
Пока ни один из двух не достигнут, VERDICT остаётся BLOCKED, PASS не заявляется.

## 4. Пилот и regression corpus

### 4.1 Пилот: 2-3 модуля

| Модуль | Зона / длина | Роль в пилоте | Что проверяем | Ограничение интеграции |
|---|---|---|---|---|
| `tupr` | `0520(8)`, 149 слов | уже пройден полный C-пилот до PERSO и uniquify; эталон `G0520-L1` с SHA `adce873a...` | L0-L3 exit/SHA, 0/149 -> 149/149, уникальность 8-символьных имён | зона 0520 в boot-критическом списке, в 2653 не подставляем до отдельного решения |
| `kachka` | `0625(8)` (по `rvs.src`), `ДЛИНА ПРОГ=000105` (68 слов), есть `зонгп 430625 2` | самый короткий объектный модуль, контроль `asm.pl -> verify.pl -> cmp G/S` | `G==S`, entry/reloc, срез ровно `ДЛИНА ПРОГ`, 68 слов вместо 2048 | не-boot кандидат только после подтверждения, что зона не читается загрузчиком |
| `disp70` | `0400(8)` / резидент `0621-0624`, 44 `ВНЕШ` | проверка symbol/reloc и control-word `БМВ @03750` | все `ВНЕШ` разрешены владельцами из `*.be.tab`, `БМВ` не сдвинулся | boot-критический резидент, в 2653 на первом этапе не трогать |

Пилотные модули компилируются и сравниваются на scratch; в загрузочный диск
на первом этапе идут только не-boot зоны. `disp70` используется как источник
символьного контракта и как отрицательный тест на boot-критичность.

### 4.2 Regression corpus: known etalons

| Корпус | Команда / маркер | Ожидаемый результат | Статус |
|---|---|---|---|
| C-bridge word-emitter | `cmp build/tupr.etalon.bin build/tupr.from_nano.bin`; `report(...)` | 149/149, SHA `21440c98...c15d` == `G0520-L1[:149]` | PROVED |
| T0 dispak translate | `python3 tools/dispak_gate.py` (или `dispak -p <mod>.be.b6` на scratch) | `ОШИБОК=0000`, exit 0, SHA 2053 до == после | PROVED/TESTED |
| T0 batch | `python3 run-test.py` для `pprog01`, `madlen`, `bemsh-standalone`, `autocode-itm`, `algol-besm6`, `fortran-dubna` | exit 0, маркер `FATAL` отсутствует; дата `##.##.##` закрывается compatibility-фильтром | TESTED |
| T1 byte | `bash run_poc.sh` (scratch-копия) | `POC PASS`, 68/68 и 232/232 слов | PROVED/TESTED |
| T2 simh | `python3 tools/simh_final_wrapper.py` либо path-only wrapper вокруг `run_simh_tests.py` | один `--final`, три маркера, `ALL SELECTED TESTS PASSED` | PROVED/TESTED |
| NanoLang scenario | `nanoc_c tools/scenario.nano -o scenario`; `./scenario` | exit 0/0, `SCENARIO exit=0 failed_steps=0` | TESTED |
| Контроль одного SHA | `log:all-gates-one-img-sha` | все 15 gate-логов содержат `IMG_SHA` `bcb4d361...ec64` | PROVED/TESTED |
| Контроль инструментов | `TOOL_LOCK.tsv`, `MANIFEST.json` | `nanoc_c`, `N2`, `gen_nano_emitter`, `besm_words`, `besmtool`, `besm6` побайтово равны lock | PROVED |

Не смешивать образы: `dispak-2653` проверялся на `a16e28ea...` (позже
пересобран), `REMEDIATION-R3` и `bootzone-integration` на `bcb4d361...ec64`.
Для нового run-id берётся один замороженный `IMG_SHA` и все гейты идут только
на нём. [PROVED]

## 5. Интеграция в загрузочный диск 2653

Правила:

| N | Правило | Основание | Статус |
|---:|---|---|---|
| 1 | Только не-boot зоны на первом этапе; service-зоны `0030`, `0063`, `0064`, `0072-0077`, `0514`, `0523`, `0545-0550`, `0701`, `0751`, `1735` остаются gate image | `bootzone-integration/REPORT.md` §«Service zones» | TESTED |
| 2 | Boot-критические зоны из exclusion list (`0407 0410 0414 0416 0422 0426 0427 0471 0475 0476 0514 0520 0523 0525 0531 0534 0551 0552 0676 0677`) не подставляются до отдельного решения оператора | `bootzone-integration` + R3 | PROVED/TESTED |
| 3 | Пишутся только 6 байт данных в 8-байтный слот; 2 байт trailer и 64 байт sysdata остаются от gate | `bootzone-integration`, Pre-SIMH proof | TESTED |
| 4 | Один `IMG_SHA` во всех gate-логах; `conflicts=[]`; `decoded_words_match=true` | R3 §3, bootzone-integration | PROVED |
| 5 | Один simh `--final --tier fast --tier os` на run-id; второй прогон не выполняется | `run_simh_tests.py:225-232`, R3 §6 | PROVED |
| 6 | SHA образа фиксируется **до** simh: `work/2053` мутирует при загрузке ОС | `run_simh_tests.py`, R3 §4 | PROVED |
| 7 | Канонические диски и инструменты не открываются на запись; `--path` и `BESM6_PATH` начинаются со scratch | `dispak-2653` §2, R3 §2 | TESTED |
| 8 | Результат называется «гибридный загрузочный диск», а не «загрузочный диск переноса» | R3 §6.3 | PROVED |

Команды и маркеры интеграции:

```
python3 build/disk2653/build_final_semantic.py      # exit 0
nanoc_c tests/bootzone_integration_scenario.nano -o scenario   # exit 0
./scenario                                          # exit 0, BAD=0
python3 tools/dispak_gate.py                        # T0,T1 на IMG_SHA
python3 tools/simh_final_wrapper.py                 # один --final
# либо, с path-only подменой констант, но без правки run_simh_tests.py:
python3 nanodisp/tests/run_simh_tests.py --final --tier fast --tier os
```

| Маркер | Лог | Ожидание |
|---|---|---|
| `All BESM-6 tests passed.` | `besm6_test.log` | exit 0 |
| `PASS=9 FAIL=0 NOTES=0` | `os_dks_local.log` | exit 0 |
| `DKS GATE PASS` | `dks_smoke.log` | exit 0, listeners=23, port 4203 |
| `OK: system disk 2053: <IMG_SHA>` | `T2.log` | SHA == входному образу |
| `sysdata_differences=0` / `trailer_differences=0` | build report | 0 / 0 |
| `RESULT: BYTE-IDENTICAL` | `byte_identity.log` | только для зон со стратегией A |

## 6. Что остаётся BLOCKED

| Блокер | Суть | Почему нельзя закрыть в этой области | Статус |
|---|---|---|---|
| Boot oracle ДИСП70-117/A | dispak грузит МОНИТОР-80; `ОТСУТСТВУЕТ БМВ`; слово `03750` = `wtc 474` вместо `РЕГ '237'` | нет авторитетного динамического oracle; PASS по трассе не заявляется | BLOCKED |
| `config117a.tab` | 32 ячейки `71740..71777` нулевые и в кэше, и на диске 2053 | значения должны быть сняты с загруженной -117/A или даны решением оператора; выдумывать запрещено | BLOCKED |
| `ДИСП70/НПЗ` | адреса нет ни в `disp70.be.tab`, ни в `e64.be.tab` (другой владелец) | четыре слова в `boek1`/`gens1` остаются без источника | BLOCKED |
| C array ABI | `nanoc_c --target c --keep-c` для семантических модулей: `I do not provide an array value or call ABI in this C profile`; сырой preprocessed C падает в `lower` на пяти нелитеральных размерах массивов | нужна скаляризация/extern-рантайм; правка `lower`/`genbesm` вне write set | BLOCKED |
| Запись одного модуля в зону из МАДЛЕН | `*to <зона>` не распознаётся; `ЗОНМОД` только для БЕМШ-колоды `asm.pl` | требуется одобренный механизм или решение оператора | BLOCKED |
| Поведенческая эквивалентность C-цепочки | simh в `c-besm-probe` запрещён; host exit 0 не доказывает машинный код | без oracle и запуска на БЭСМ-6 не принимается как PASS | BLOCKED |
| R1 | `rpg_features`, `rpg_bare`, `rpg_deck`, `gp_irq`, `gp_star`, `gp_fig` defer по указанию пользователя | только `--include-deferred`, в приёмку не включать | DEFERRED/BLOCKED |
| R2 | `dudka` defer по указанию пользователя | только `--include-deferred` | DEFERRED/BLOCKED |
| R4/R5/R6 | не выполнялись в R3 | вне текущего write set | BLOCKED |
| 61 модуль без `зонгп` | нет эталонной зоны для `BYTE-IDENTICAL` | нужен N3/`LST-IDENTICAL` и решение оператора; статус `UNVERIFIED-BY-DISK` | ASSUMED/BLOCKED |

Ни один из пунктов не подменяется выдуманным значением или формулировкой PASS.
Р3 §6: гибрид остаётся гибридом, семантическая эквивалентность не заявляется.

## 7. Milestones M0-M5

Effort указан как агентское время плюс реальное wall-clock время прогонов
(один прогон dispak, один simh `--final`).

| M | Цель | Команды / артефакты | exit и маркер | Запрещённые формулировки | Effort |
|---|---|---|---|---|---|
| M0 | Заморозить источники и контракт | `sha256sum` `.be`, `.lst`, `*.be.tab`, `rvs.src`, `G*-L*`; `grep -n 'ДЛИНА ПРОГ' <mod>.lst`; копия образа в scratch, `chmod 0444`, `logs/SHA_IMAGE.txt` | cmp == 0, все SHA совпали, `verify.pl` зелёный (scratch) | «эталон уже является переносом», «G==S без S-кэша» | 0.5-1 ч agent + 0.5 ч wall |
| M1 | C text -> AST/TAC с локальной адаптацией в scratch | `nanoc_c --target c --keep-c`; `gcc -E -nostdinc -I shim ...`; `parse`; `lower -t besm6`; `uniquify.py` | exit 0 на каждом шаге; нет `Empty type specifier list`, нет `get_size: Array size is not literal`, 0 `ДВАЖДЫ ОПИСАННЫЙ ИДЕНТИФИКАТОР`; SHA L0-L2 | «сырой C-текст проходит lower», «коллизии имён исправлены в компиляторе» | 2-3 ч agent + 0.2 ч wall |
| M2 | МАДЛЕН -> machine words -> модуль зоны; снятие PERSO-проблемы | `genbesm --madlen`; `.b6`-обёртка `*assembler`; dispak; `besmtool dump`; entry/reloc check | exit 0, `ОШИБОК=0000`, один модуль, длина = `ДЛИНА ПРОГ`, `G==S`, sysdata/trailer diff 0; SHA L3-L5 | «PERSO-библиотека это и есть модуль зоны», «0/149 проходит» | 4-8 ч agent + 1 ч wall (BLOCKED до механизма записи) |
| M3 | Выбор критерия A/B и proof | `cmp` среза, `besm_words.report`; для B - отдельный oracle run | A: 149/149 + SHA_EQ + `BYTE-IDENTICAL`; B: oracle exit 0 + trace-match; иное = BLOCKED | «семантический PASS по MARKER-у», «host exit 0 == BESM-6 equivalence», «байтовая идентичность доказывает семантику» | 2-3 ч agent; B заблокирован oracle |
| M4 | Интеграция не-boot зон, один IMG_SHA, один simh | `build_final_semantic.py`; `dispak_gate.py`; `simh_final_wrapper.py`; `run_simh_tests.py --final --tier fast --tier os` | exit 0, `IMG_SHA` во всех логах, `conflicts=[]`, 3 simh-маркера, `BAD=0`; SHA input == IMG_SHA | «загрузочный диск переноса», «138/138 модулей на диске», «второй прогон для надежности» | 4-6 ч agent + 1 simh wall |
| M5 | Приёмка/отчёт | сводная таблица PROVED/TESTED/ASSUMED/BLOCKED, `MANIFEST.json`, `logs/*.exit`, поиск по docs запрещённых формулировок | `failures=0`, `SKIP` объяснён, R1/R2 DEFERRED, BLOCKED-список полон | «семантический перенос принят», «PASS по семантическому порту», «эталонный образ переноса» | 1-2 ч agent + 0.2 ч wall |

Исторический `exit=1` при `SUMMARY PASS=347 FAIL=0 SKIP=5` объясняется
политикой `runner.nano:615`, а не падением тестов; полный `runner_final --run`
намеренно не вызывается, так как он запустил бы второй simh. [PROVED, R3 §4]

## 8. Definition of done

| Условие | Проверка | Статус сегодня |
|---|---|---|
| L0-L7 зафиксированы exit/маркером/SHA | таблица §1 | частично PROVED, L4-L5 BLOCKED |
| Результат - модуль зоны, не PERSO | `ДЛИНА ПРОГ`, `G==S`, entry/reloc, sysdata/trailer | BLOCKED |
| один критерий выбран и не подменён | §3, A или B с явным VERDICT | BLOCKED |
| Пилот 3 модулей, corpus зелёный | §4 | tupr: цепочка C PROVED, интеграция BLOCKED |
| Не-boot зоны, один IMG_SHA, один `--final` | §5 | PROVED на `bcb4d361...ec64` для гибрида |
| BLOCKED-список полон | §6 | PROVED |
| VERDICT | `BLOCKED` до снятия L4/L5 и criteria; `PASS` не заявляется | PROVED |

Итог: план задаёт проверяемые гейты, но не превращает текущий `0/149` и
PERSO-вывод в приёмку. PERSO-путь и word-emitter остаются раздельными:
`build/tupr.from_nano.bin` побайтово равен `G0520-L1[:149]` и остаётся
рабочим гейтом для зоны 0520; C-ветка допускается в зону не ранее доказательства
одного модуля требуемого формата и выбранного критерия.
