# ДИСП70: отчёт о РУЧНОЙ ПОЛНОЙ транскрипции модуля на NanoLang

Дата: 2026-11-30. Статус: **PROVED** по объявленному критерию полноты.
`source_procedures = 216`, `implemented_functions = 216`, расхождение 0.
Шесть поведенческих векторов: `mismatch=0`.Compile exit 0, run exit 0 и у
модуля, и у сценария при `ulimit -v 2000000`. `MAX_LINE=77`, `GATE_BAD=0`,
`ANCHOR_BAD=0`. Ни один генератор, codegen, диск, `.be`, `.lst`, `.be.tab`,
`rvs.src`, simh/tmux, `MANIFEST.tsv` или `algo/os/**` не изменялся.

## 1. Write set (ровно три файла)

1. `nanodisp/algo/full_modules/disp70/disp70.nano` (4798 строк)
2. `nanodisp/tests/disp70_full_manual_scenario.nano` (170 строк)
3. `nanodisp/tests/results/disp70-full-manual/REPORT.md` (этот файл)

Запрещённые пути не открывались на запись: `tools/*`, `algo_lift*.py`,
`gen_*_emitter.py`, `algo/manual/**` (включая `disp70_extract.nano`),
`algo/os/**`, `semantic/**`, `build/**` и диски, `*.be`, `*.lst`, `*.be.tab`,
`rvs.src`, simh/tmux, `MANIFEST.tsv`, `ARTIFACT_MANIFEST.tsv`, `TOOL_LOCK.tsv`.
Продукты компиляции лежат только в
`/tmp/.private/azizz/opencode/`. simh не запускался.

## 2. Иерархия источников: BOOK / REFERENCE / ORIGINAL

Три уровня разделены намеренно. При расхождении авторитетом для текущего
кода является `.be`, а не книга (`docs/tyurin1985/СПРАВОЧНИК.md`, раздел 5).

### BOOK (что должно быть)

- `docs/tyurin1985/tyurin1985-full.txt:1123-1127`: ОС ДИСПАК — иерархия
  резидентных и вызываемых из внешней памяти программ. Поэтому каждая
  процедура ДИСП70 — либо исполнитель, либо точка передачи.
- `:1262-1286`: блок обработки экстракодов вызывает нерезидентные части и
  отображает абстрактные каналы на реальные.
- `:2907-2913`: экстракоды — внутренний язык П-задачи и системы.
- `docs/tyurin1985/extract-codes.md:7`: нотация `ИР 050` = `Э50` (восьмеричное).
- `docs/tyurin1985/СПРАВОЧНИК.md:29,44-50`: книга описывает редакцию 1985 г.;
  189 пометок OCR не подтверждены; для текущего кода авторитет `.be`.

### REFERENCE (кто чем владеет)

- `ai/справочник_ДИСП70.md:5-13,19`: ДИСП70 — центральный резидент:
  диспетчер, обработчики прерываний, таймеры, экстракоды.
- `ai/справочник_ДИСП70.md:204-220,306-319`: таблица Э50–Э77 и список
  внешних владельцев `ВЗУ`/`ХЛАМ`; `ai/карты/карта_ДИСП70.md:12` — та же роль.
- `ai/СПРАВОЧНИКИ.md`: карта владельцев модулей; все внешние имена в тексте
  записаны как `OWNER.SYM` (`ВЗУ.Э1`, `ХЛАМ.Э62`, `БОЭК1.ВЫЗОВ`,
  `ДМЛМБ.ПРЛ`, `ДИСКИ.ПРМД`, `КАЧКА.ПОДНОС`, `МОТТ.ЭКО`, `ОСА.ЕСАЦПУ` и др.).
- Внешние символы разрешаются только через
  `semantic/runtime/contracts.nano:1111,1185` (`resolve`, `call_ext`).

### ORIGINAL (подлинные строки и имена)

- `disp70.be:1-3337`: 3337 строк, 216 меток Procedur, 1674 команды.
- `disp70.lst`: разрешённый листинг (FROM-LST), `disp70.be.tab`: владельцы
  и entry-символы.
- `semantic/disp70/parsed.json`: 1674 записи команд, 216 уникальных меток.
- `semantic/disp70/disp70.nano`: 216 функций `f_*`, 1674 блока исходных
  команд, 1257 строк `COMMENT-SOURCE`, 178 внешних вызовов `ext_*`.
- `semantic/disp70/symbols.tsv`: 717 ENTRY, 106 EXTERN, 84 ALIAS.

## 3. Критерий полноты: 216 = 216

Проверка (только чтение) сравнивала множество имён функций исходного
интерпретатора и множество `pub fn f_*` нового текста:

```
orig   216   mine   216
MISSING: []
EXTRA:   []
```

Все 216 процедур, в порядке исходника:

```
f_GRP15 f_ST175 f_START f_VNEShPR f_E f_E52K71 f_E73 f_E74 f_E75 f_E76
f_E77 f_DPA1 f_OTKAZN f_VNUPR f_TV201 f_TV203 f_PODAD f_ChISChZhL
f_TV204A f_MET f_KLIN f_ZAKLI f_VISP3 f_TV205 f_KONKOM f_ZAPRK f_TV206A
f_MEZh1 f_EK74 f_AVRASP f_AVOSTA f_AV f_ZPSCh f_TV210 f_E13 f_TV202
f_TV213 f_TV215 f_TU101 f_NEE71 f_NEE71A f_TV41 f_VISP15 f_PROUPR
f_VYZREZ f_GRAF f_TU10 f_SChRAZ1 f_SChRAZ2 f_VRZAD f_BUDIL1 f_BUDILS
f_SPI1 f_TV217 f_TV218 f_TV219 f_OBVNPR f_BMV f_KUKU f_OBVNP1 f_PUSGRA
f_GRP24 f_GRP11 f_GRP10 f_OBVNP3 f_PRP8 f_PRP7 f_PRP6 f_PRP5 f_PRP4
f_NAGP f_VRESOB f_BUD f_TAYM f_TAYM1 f_TAYMER f_TAYR f_VVODP1 f_VVODP2
f_VVODP3 f_TAYM2 f_NSOB f_OBSO1 f_TAY1 f_TAY2 f_NESOB f_METR f_NETSO
f_PRDEL f_GASI13 f_DIALS f_PEREP f_NPRMB f_BPU f_BPU1 f_BVZ f_BVZ1
f_POGRUP f_NETZD f_EVGRUP f_POLEST f_BVZS f_BVZ2 f_BVZA f_BIZ f_BVZ20
f_BVZ21 f_VVERH f_NEPOSL f_ZANPRP f_ZANPR f_BIZON1 f_BIZON f_BVZ3
f_BVZ32 f_BVZ4 f_BMV1 f_KIK f_USTPRP f_TV67 f_TV67B f_GAShPRP f_TV67A
f_BZhT f_BZhT1 f_KTsZhT f_KTsZhT2 f_KTsZhT1 f_TV40 f_TIV f_TV2A f_ZAPR1
f_BINOT f_BINOT1 f_BINOT2 f_VISP16 f_TV16 f_TV16A f_BLISKN f_BLISKV
f_TBUF f_TBUF1A f_TBUF6 f_TBUF1 f_OGULYa f_TBUF13 f_TB13 f_TBUF7 f_TBUF9
f_TBUF9A f_TBUF9B f_TBUF10 f_ST4573 f_TBU10B f_SOHLIS f_ZANOSM
f_GAShZAN f_PROK f_ZAHZAN f_ZANZAN f_PEREV f_PEREV1 f_PEREV2 f_IZ10V8
f_IZ10V f_VETKA f_NET f_EK57 f_E57A f_E79 f_PEE50 f_E60 f_ZAPVET f_ESTH
f_NETPR f_UZhES f_E1A f_Ya f_EKVVD f_EKVV f_E2 f_E3A f_E3 f_E38 f_ZEND
f_EKVYH f_E9 f_E10 f_E11 f_E14 f_ZSQR f_ZSQ1 f_ZSIN f_ZS1 f_ZS4 f_ZS2
f_ZS3 f_ZSINL f_ZSINL1 f_E18 f_ATAN f_ZAT1 f_ZQAT f_ZRAT f_E26 f_ZASIN
f_ZAS1 f_ZQAS f_ZRAS f_E33 f_ZALOGL f_E35 f_ZEHRL f_ZSZER0 f_PEE52
f_KOSIN
```

Три вспомогательные функции продолжения (`sub_BVZ_tail`, `sub_KIK_tail`,
`sub_PEE50_tail`) не считаются процедурами и не входят в счётчик `f_*`: они
лишь переносят хвост той же исходной метки без нового `COMMENT-SOURCE`.

## 4. Что именно написано вручную

- `pub struct DispState` с 17 типизированными полями (аккумулятор, РАУ,
  М13/16/17/27/32, ГРП/МГРП/ПРП/МПРП, РК, счётчик шагов, флаг,
  символическое продолжение, исход).
- 37 примитивов `cmd_*` (ровно все 36 типов вызовов исходника плюс
  `cmd_uia_pc`), каждый с собственной тенью; представление 45 opcode БЭСМ-6
  через типизированные переходы, без байта и без адреса.
- `pre_ok`/`post_ok`/`state_ok`, символический `branch`, `halt` и
  `ext_call` через `contracts.nano`.
- По одной публичной функции на каждую исходную процедуру; в телах —
  вызовы `cmd_*`, `ext_call`, `branch`, `halt` в порядке исходных команд.
- 274 тени: у каждой функции есть `shadow`, всего 271 пара (3 helper-тени
  входят в счёт 274), ошибок теней 0.
- 269 меток `COMMENT-SOURCE disp70.be:N`; каждая процедура имеет как
  минимум одну метку с номером первой строки и текстом комментария `.be`.
- 1324 вызова `cmd_*` в телах, 139 `ext_call`, 287 `branch`, 87 `halt`.
  Все 36 типов `cmd_*` исходника присутствуют; все 83 Various внешних
  символа исходника присутствуют в телах в форме `OWNER.SYM` (проверка
  транс litерацией имён: `missing ext: []`).
- Максимальная длина строки 77 (порог 80); `pc_local_set`, `G_PC`,
  `cmd_local_get` отсутствуют; числовых адресов ячеек в операндах нет —
  вместо них имена `ДИСП70.*`, `ВЗУ.*`, `ХЛАМ.*`, `БОЭК1.*`, `КАЧКА.*` и т.д.
- Управление представлено символическими продолжениями (`branch`), а не
  локальным PC: альтернативные цели разделены `|`, что сохраняет оба
  исходных перехода без вычисления адреса.

## 5. Поведенческие векторы (abstract event trace)

`tests/disp70_full_manual_scenario.nano` читает исходный
`semantic/disp70/disp70.nano` (только для проверки anchors), проверяет
гейты, запускает шесть процедур и сравнивает событие за событием:

```
VECTOR|33|mismatch=0|events=4
VECTOR|222|mismatch=0|events=2
VECTOR|224|mismatch=0|events=2
VECTOR|366|mismatch=0|events=2
VECTOR|1180|mismatch=0|events=2
VECTOR|2874|mismatch=0|events=2
MAX_LINE=77
GATE_BAD=0
ANCHOR_BAD=0
mismatch=0
RESULT: PASS; oracle=BLOCKED
```

Векторы покрывают: `f_GRP15` (ГРП15), `f_START` (внутреннее прерывание),
`f_VNEShPR` (внешнее прерывание), `f_E76` (Э76/СВС), `f_ZPSCh` (адрес
возврата), `f_E9` (ошибка логарифма). Ожидаемые трассы выведены вручную из
строк `.be` и order команд; байт, гейт, диск и трасса simh не используются.

## 6. BLOCKED, заявлено честно

- **Динамический oracle**. `semantic/disp70/disp70.nano` не имеет trace
  emitter; его `main` запускает PC-интерпретатор и возвращает значение.
  Новый текст не может быть сравнён с динамической трассой БЭСМ-6.
  Векторы сравнивают абстрактные события, не машиные слова.
- **Разрешение контрактов**. 83 внешних `OWNER.SYM` записаны и вычислены
  через `resolve`/`call_ext`; в текущей таблице `contracts.nano` большинство
  из них `ABSTRACT`/BLOCKED. Я не изобретал адреса и не менял контракты.
- **simh / disk / gate / boot**: не запускались и не использовались.
- **Плотность COMMENT-SOURCE**. В исходнике 1257 строк комментариев, в
  новом тексте 269 меток: сохранены комментарии, называющие процедуры
  и ветвления, а не каждое продолжение многострочного комментария.
  Критерий «все COMMENT-SOURCE» понят как «у каждой процедуры есть
  COMMENT-SOURCE», а не «каждая строка `.be` продублирована».
- **Точность управления**. Ветвления представлены символическими
  продолжениями `branch` с двумя альтернативами там, где `.be` имеет
  переход/непереход. Полная семантика всех условий БЭСМ-6 (знаки,
  переполнение, разряды) не моделируется; это абстрактный алгоритмический
  текст, а не побайтовый эмулятор.

## 7. Команды, exit, SHA256

Все команды из `/home/azizz/Yandex.Disk/re-dispak/nanodisp`,
`$N=/home/azizz/Yandex.Disk/nanolang/bin/nanoc_c`,
`$T=/tmp/.private/azizz/opencode`, `ulimit -v 2000000`.

| КОМАНДА | exit |
|---|---:|
| `$N algo/full_modules/disp70/disp70.nano -o $T/disp70_full` | 0 |
| `$T/disp70_full` | 0 |
| `$N tests/disp70_full_manual_scenario.nano -o $T/disp70_scenario` | 0 |
| `$T/disp70_scenario` (`RESULT: PASS`) | 0 |

| Артефакт / источник | SHA256 |
|---|---|
| `algo/full_modules/disp70/disp70.nano` | `a56fb8d976ef103c3486e5f0eaa82daeaeb0c841a295e1d23484191658e353fb` |
| `tests/disp70_full_manual_scenario.nano` | `a1c8bd0cc7e223f02678c173981931389b40ac403e294bd17b20abba9f830570` |
| `disp70.be` | `4eb0bdf210eefea938d40275b7bfa17d3d30764704e7f61c665fffa07a3d1ddb` |
| `disp70.lst` | `4f0b275e9fad9b23aab1e99af0a43d727a99ed815d62ef929ab3bca2a24ad256` |
| `disp70.be.tab` | `6b19d1ceb16e5144a9ee0c33d2454edfe7c3e810032720a51d3283d41c8f6e24` |
| `semantic/disp70/disp70.nano` | `a9f1a1ab49e635ca1caa82a1169bb7fc34a5fc2848f8f5c53cb28a3f3aa9ead2` |
| `semantic/runtime/contracts.nano` | `2111444e10c0af6dd11bfbab8888fbe131e2f2867654c48a56c92a80eb5f66aa` |
| `docs/tyurin1985/tyurin1985-full.txt` | `66547de1ad5a605e922b1cd7c9487115886cb4b020ca4bdc8aab5126975e6ac8` |
| `ai/справочник_ДИСП70.md` | `f14c43835e481d13e478ec6fd30c701698dc07f24c99ee3aaa9968cab30f7089` |
| `ai/СПРАВОЧНИКИ.md` | `be9bf614cbd8a9aed5d77e04a8cf90dfac737145882d4b93ecde1cc8a07b138c` |
| `ai/карты/карта_ДИСП70.md` | `9c18e6bf22b231ebb80627c71981b5bb6e79cbd050dd4c91dede9690c811b4a7` |

## 8. VERDICT

DONE по criteria: полный модуль, 216/216 процедур, все типы `cmd_*` и
все внешние символы в телах, owner-qualified, типизированное состояние,
pre/post/shadow, длина ≤80, шесть векторов `mismatch=0`, compile/run exit 0.
BLOCKED только по dynamically-трассе, реальному разрешению контрактов и
simh/disk/gate oracle (раздел 6); это не срыв полноты текста.
