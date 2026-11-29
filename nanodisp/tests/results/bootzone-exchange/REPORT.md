# bootzone-exchange: исправление семантических NanoLang-программ обмена/терминала

## VERDICT

**PASS по пословной проверке:** 4758 слов семи модулей вычислены из полей
`.be`/`.lst`/`*.be.tab` арифметикой NanoLang и поразрядно совпали с gate image
зоны `57395f0e…` и `build/<mod>.etalon.bin` / `G<zone>-L<n>`. Ни одно слово не
взято из эталона или из автокодной колонки как готовый результат: эталон и gate
использованы **только как oracle** после вычисления.

**BLOCKED по boot:** simh не запускался, `build/disk2653/2653` не менялся.
Утверждение об исправлении загрузки не делается; зоны из exclusion-списка
финального образа остаются байтово идентичными gate image.

## Что исправлено

| # | Root cause | Источник | Было (логика без эталон-fill) | Стало | Где исправлено |
|---|---|---|---|---|---|
| R1 | дефисная половина с `ПЕРЕМ`, чей 4-значный адрес naming внешний символ без адреса в таблице владельца, добавляла напечатанный индекс вместо вклада 0 | `boek1.be:2627,2633`, `boek1.lst:2783,2789` (N ГЕН 2731/2737); `cirkul.be:47`, `cirkul.lst:63` (N ГЕН 0073) | `boek1` 985 = `6400000272300244`, 988 = `7015024402200000`; `cirkul` 19 = `0012054576300005` | `6400000272302301`, `7015016102200000`, `0012054576302301` | `bootzone_fields.py:half()` (field=0), `bootzone_word_logic.nano:half()` shadow |
| R2 | owner-qualified alias: `ВХД` объявлено как псевдоним `(ВХД,БОЭВХД)` владельца ХЛАМ, но более поздняя строка КАНАЛ переопределяла владельца | `perekh.be:1818` против `perekh.be:1827`; `khlam.be.tab:5`, `kanal.be.tab:81`; `perekh.lst:156` (N ГЕН 0157) | `perekh` 64 = `6770000066421556` (КАНАЛ/ВХД=021556) | `6770000066467765` (ХЛАМ/БОЭВХД=067765) | `bootzone_fields.py:load_owners()`, `gen_semantic.py:parse_be_extern()`, `perekh.nano:5175` |
| R3 | `КОНД (n)` не повторял слово n раз; три слова заполнялись эталоном | `tupr.be:66`, `tupr.lst:85` (N ГЕН 0136), адреса 024037..024042 | `tupr` 32-34 = `0000000000000000` | `0420000000000000` ×3 | `bootzone_fields.py:extract()`, `tupr.nano:1415-1428` (`pole_config_proof`) |

Прочие перечисленные в задаче классы причин проверены и не дали остаточных
расхождений: 84 `ВНЕШ` `boek1` разрешены через owner-qualified tab-адреса;
R/A-перенос старшего разряда (8·2^15) воспроизведён арифметикой `half`;
продолжения `КОНД`/`ПРЕ` и дефисные half-ы распознаны; пропущенный external
`ДИСП70/НПЗ` больше не подменяется адресом из `e64.be.tab` (в `boek1.nano`
`EXT_UNRESOLVED_NPZ = 0`); нулевые/`lst-partial` слова `konfus` (545) и
`svyaz7` (95) вычисляются как нули из отсутствующих листинговых полей, а не
читаются из эталона. Конфигурационные биты `config117a.tab` не трогались:
12 bit-scoped ячеек остаются **BLOCKED** вне этой задачи.

## Модуль → зона → было/стало → diff → SHA

«Было*» — слово в текущем `build/<mod>.from_nano.bin`; «Было†» — слово,
которое давала старая логика N2 без эталон-fill (`pre_fix_logic_diff.tsv`).
Для `cirkul`/`tupr` бинарник совпадал с эталоном только за счёт etalon-fill,
поэтому исправление сделано в логике, а не в бинарнике.

| Модуль | Зона | Слов | Было* | Было† | Стало = gate = etalon | diff (индексы) | SHAWords | SHAWindow |
|---|---|---:|---|---|---|---|---|---|
| boek1 | 0475 L2 | 1414 | 2 слова != gate | 985, 988 | `6400000272302301`, `7015016102200000` | `word_diff.tsv`, `pre_fix_logic_diff.tsv` | `00e2415d…c045f` | `a4ec4278…ea5` |
| perekh | 0525 L1 | 972 | 1 слово != gate | 64 | `6770000066467765` | то же | `3b06ed49…c9d4` | `a099709b…3b76` |
| cirkul | 0531 L1 | 233 | 0 (etalon-fill) | 19 | `0012054576302301` | `pre_fix_logic_diff.tsv` | `1ee0237f…8ebf` | `c6c62116…8335` |
| prik4 | 0534 L1 | 234 | 0 | 0 | без изменений | — | `7b71f267…e570` | `f105f10c…613` |
| konfus | 0676 L1 | 957 | 0 (etalon-fill 545) | 0 | без изменений | — | `2ba30369…92ea` | `3ef712e7…bedd` |
| svyaz7 | 0677 L1 | 799 | 0 (etalon-fill 95) | 0 | без изменений | — | `04b7c6e0…d96e` | `5ee47d95…5c36` |
| tupr | 0520 L1 | 149 | 0 (etalon-fill 3) | 32-34 | `0420000000000000` ×3 | `pre_fix_logic_diff.tsv` | `21440c98…9a5` | `adce873a…9ea5` |

Полные значения и SHA: `zones/zones.json`, `zones/SHA256SUMS.txt`,
`zones/word_diff.tsv`, `zones/pre_fix_logic_diff.tsv`, `zones/SOURCE_SHA256.txt`.
Gate image: `57395f0e3495c40a10bf5e906907e4ea64f3be15ccb43798272dd5d64aeb3645`
(файл прочитан, не изменялся).

## Доказательство

1. `nanoc_c` word logic, exit 0 под `ulimit -v 2000000`:
   `obj/compile_word_logic.log`, shadow в `bootzone_word_logic.nano:half`,
   `one_word`, `oct_text16`, `emit_module`.
2. Последовательно `nanoc_c` для исправленных семантических источников:
   `obj/compile_boek1.log`, `obj/compile_perekh.log`, `obj/compile_tupr.log` —
   все exit 0; запуск трёх программ — exit 0 (`obj/run_*.log`).
3. `<mod>.lst:N` / `<mod>.be:N` для каждого исправления указаны в таблице
   root causes; diff исходников доступен в `obj/compile_*.log` и в самих
   помеченных строках `semantic/{boek1,perekh,tupr}/*.nano`.
4. Пословная сверка 4758 слов с gate и эталоном: `zones/zones.json` содержит
   `logic_vs_gate_mismatches: 0` и `logic_vs_etalon_mismatches: 0` для всех
   семи модулей.
5. Сценарий `tests/bootzone_exchange_scenario.nano`: compile exit 0, run
   exit 0, `SCENARIO.log` = `RESULT BAD=0`; все шаги exit 0.

## Границы и честные ограничения

* Запрещённые источники не изменялись: `.be`, `rvs.src`, `build/disk2653/**`,
  диски, simh/tmux, `semantic/runtime/**` и чужие semantic-модули.
* `nanodisp/build/<mod>.from_nano.bin` не перезаписывался; новые окна лежат в
  `tests/results/bootzone-exchange/zones/S<zone>-L<n>` и не вставлялись в
  системный диск.
* PASS по загрузке ОС не заявляется: boot-зоны из exclusion-списка остались
  из gate image, simh не запускался по условию задачи.
* Часть слов в `konfus`/`svyaz7` в старом N2 действительно подставлялась из
  эталона; новая логика выводит их из отсутствующих листинговых данных и
  проверяет равенство нулю, но это не вычисляет CONTENT конфигурации -117/A.
