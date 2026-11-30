# Честный аудит 138 текстов `nanodisp/algo/os/<mod>/<mod>.nano`

Дата: 2026-11-30. Объём: 138 файлов, 138 каталогов. Изменены только `nanodisp/docs/ALGO_OS_TEXTS_AUDIT.md` и `nanodisp/docs/algo_os_audit.tsv`. Код, диски, `.be`, `rvs.src`, `simh`, `semantic/**`, `MANIFEST`, тесты и образы не трогались.

## 1. Что именно считалось

- **lines** - число строк файла.
- **pub fn** - число строк, начинающихся с `pub fn` (тела функций есть у всех 138).
- **cmd_ all / ext_ all** - число строк с подстрокой `cmd_` / `ext_` (включая комментарии и строковые метаданные).
- **cmd_ call / ext_ call** - число строк с реальным вызовом вида `(cmd_* ...)` или `(ext_* ...)` внутри тела. Комментарии и строковые литералы предварительно удаляются. В G2 три `ext_ call` на файл - это локальные функции `ext_status` и `ext_event`, а не вызовы команд ОС.
- **exec / body** - наличие ключевых слов/маркеров `exec`, `body` в тексте.
- **B\*_meta** - наличие пар `B<N>_NAME` и `B<N>_OP` (и `B<N>_OWNER`, `B<N>_SYM`, `B<N>_LINE`) как основы текста.
- **Нормализованная форма тела** - тело `pub fn` после замены строк на `S`, чисел на `N`, идентификаторов на `I` и удаления пробелов. Показывает, есть ли в теле уникальная логика модуля или оно повторяет шаблон.

Категории:

- **REAL-ALGORITHMIC** - тела функций реализуют специфическую логику исходного модуля: вызовы `cmd_*`/`ext_*`, разбор opcode, переходы/ветвления из `.be`/`.lst`, арифметика над регистрами и адресами модуля (body-preserving lift).
- **METADATA-FACADE** - функции есть, но тела только упаковывают провенанс (имена блоков, строки источника, opcode, owner/symbol, статус) в типизированное состояние и собирают абстрактную строку события; командных тел нет.
- **EMPTY** - нет функций/тел.

## 2. Ключевые факты

| Проверка | Результат |
|---|---|
| Файлов | 138 |
| Файлов с `pub fn` | 138/138 |
| Файлов с маркерами `exec` или `body` | 0/138 |
| Файлов с вызовами `(cmd_* ...)` в телах | **0/138** |
| Файлов с вызовами `(ext_* ...)` в телах | 35/138, но все - локальные `ext_status`/`ext_event` |
| Файлов с реальными external-вызовами команд | 70/138 имеют один вызов `call_ext` в общей функции статуса; специфических команд нет |
| Файлов только с `B*_NAME/B*_OP` метаданными | 35/138 (семейство G1) |
| Категория REAL-ALGORITHMIC | **0** |
| Категория METADATA-FACADE | **138** |
| Категория EMPTY | 0 |

`cmd_*` встречается только в строках метаданных (`B<N>_OP = "cmd_zp"` и т.п.), в комментариях `# BLOCK ...` и в ожидаемых строках событий shadow. Ни один opcode не используется как ветвление или вызов: он копируется в поле `opcode` и форматируется в event-строку.

## 3. Четыре шаблонных семейства

| Family | Файлов | lines | pub fn | `(cmd_*)` в телах | `(ext_*)` в телах | B*_NAME/B*_OP | Тел `pub fn` | Разных нормализованных форм | Самая частая форма (повторов) | Вердикт |
|---|---:|---:|---:|---:|---:|---:|---:|---:|---:|---|
| G1 | 35 | 406-414 | 17 | 0 | 0 | 1 | 595 | 10 | 280 | METADATA-FACADE |
| G2 | 35 | 382-417 | 25 | 0 | 3 | 0 | 875 | 20 | 140 | METADATA-FACADE |
| G3 | 35 | 261-269 | 17 | 0 | 0 | 0 | 595 | 17 | 93 | METADATA-FACADE |
| G4 | 33 | 340-340 | 21 | 0 | 0 | 0 | 693 | 12 | 198 | METADATA-FACADE |

Описания семейств:

- **G1** (35 файлов): шаблон tools/algo_lift.py: 8 блоков, B*_NAME/B*_OP, типизированная запись ModuleState.
- **G2** (35 файлов): шаблон INIT/SELECT/COMMIT/HALT: 5 фаз, локальные ext_status/ext_event.
- **G3** (35 файлов): шаблон group 3: 3 именованные метки, глобальный типизированный state.
- **G4** (33 файлов): шаблон OS group 4: 4 фазы, глобальный типизированный state.

Малое число нормализованных форм на сотни тел - прямое доказательство шаблона: G1 имеет 595 тел `pub fn` всего с 10 формами (280 тел блоков совпадают после нормализации); G2 - 875 тел с 20 формами; G3 - 595 тел с 17 формами; G4 - 693 тела с 12 формами. Уникальной логики модуля в этих телах нет.

Сравнение с disp70: `algo/os/disp70/disp70.nano` - тот же шаблон G1, что и у остальных 34 файлов семейства: 17 `pub fn`, 407 строк, 8 блоков с одинаковым телом, 0 вызовов `cmd_*` внутри тел. Это не исправленная body-preserving версия. В репозитории существует `tools/algo_lift_real.py`, чей docstring прямо называет прежний генератор "metadata facade" и который сохраняет тела исходника; ни один из 138 файлов не содержит его маркер `BODY-PRESERVING-LIFT-V1`. Инструмент не запускался и в этом аудите не изменялся.

## 4. Итоговая таблица (все 138 файлов)

`cmd all` / `ext all` - все строки с подстрокой; `cmd call` / `ext call` - вызовы в телах после удаления комментариев и строк.

| # | path | lines | pub fn | cmd all | cmd call | ext all | ext call | exec/body | B*_meta | family | category |
|---:|---|---:|---:|---:|---:|---:|---:|---|---|---|
| 1 | `algo/os/apunkt/apunkt.nano` | 407 | 17 | 18 | 0 | 0 | 0 | no | yes | G1 | METADATA-FACADE |
| 2 | `algo/os/arfa/arfa.nano` | 406 | 17 | 18 | 0 | 0 | 0 | no | yes | G1 | METADATA-FACADE |
| 3 | `algo/os/arkhin/arkhin.nano` | 406 | 17 | 18 | 0 | 0 | 0 | no | yes | G1 | METADATA-FACADE |
| 4 | `algo/os/avmd/avmd.nano` | 409 | 17 | 14 | 0 | 0 | 0 | no | yes | G1 | METADATA-FACADE |
| 5 | `algo/os/avml/avml.nano` | 414 | 17 | 18 | 0 | 0 | 0 | no | yes | G1 | METADATA-FACADE |
| 6 | `algo/os/avrasp/avrasp.nano` | 407 | 17 | 18 | 0 | 0 | 0 | no | yes | G1 | METADATA-FACADE |
| 7 | `algo/os/bac/bac.nano` | 407 | 17 | 18 | 0 | 0 | 0 | no | yes | G1 | METADATA-FACADE |
| 8 | `algo/os/benson/benson.nano` | 408 | 17 | 0 | 0 | 0 | 0 | no | yes | G1 | METADATA-FACADE |
| 9 | `algo/os/boek1/boek1.nano` | 414 | 17 | 10 | 0 | 0 | 0 | no | yes | G1 | METADATA-FACADE |
| 10 | `algo/os/bonbot/bonbot.nano` | 414 | 17 | 18 | 0 | 0 | 0 | no | yes | G1 | METADATA-FACADE |
| 11 | `algo/os/bop/bop.nano` | 406 | 17 | 18 | 0 | 0 | 0 | no | yes | G1 | METADATA-FACADE |
| 12 | `algo/os/bop1/bop1.nano` | 406 | 17 | 18 | 0 | 0 | 0 | no | yes | G1 | METADATA-FACADE |
| 13 | `algo/os/bop2/bop2.nano` | 407 | 17 | 18 | 0 | 0 | 0 | no | yes | G1 | METADATA-FACADE |
| 14 | `algo/os/cirkul/cirkul.nano` | 406 | 17 | 18 | 0 | 0 | 0 | no | yes | G1 | METADATA-FACADE |
| 15 | `algo/os/clock/clock.nano` | 406 | 17 | 0 | 0 | 0 | 0 | no | yes | G1 | METADATA-FACADE |
| 16 | `algo/os/consul/consul.nano` | 406 | 17 | 18 | 0 | 0 | 0 | no | yes | G1 | METADATA-FACADE |
| 17 | `algo/os/diski/diski.nano` | 414 | 17 | 3 | 0 | 0 | 0 | no | yes | G1 | METADATA-FACADE |
| 18 | `algo/os/disp70/disp70.nano` | 410 | 17 | 18 | 0 | 0 | 0 | no | yes | G1 | METADATA-FACADE |
| 19 | `algo/os/dmlmb/dmlmb.nano` | 413 | 17 | 18 | 0 | 0 | 0 | no | yes | G1 | METADATA-FACADE |
| 20 | `algo/os/dnepr/dnepr.nano` | 407 | 17 | 18 | 0 | 0 | 0 | no | yes | G1 | METADATA-FACADE |
| 21 | `algo/os/dudka/dudka.nano` | 414 | 17 | 18 | 0 | 0 | 0 | no | yes | G1 | METADATA-FACADE |
| 22 | `algo/os/e60/e60.nano` | 406 | 17 | 0 | 0 | 0 | 0 | no | yes | G1 | METADATA-FACADE |
| 23 | `algo/os/e60d/e60d.nano` | 414 | 17 | 0 | 0 | 0 | 0 | no | yes | G1 | METADATA-FACADE |
| 24 | `algo/os/e64/e64.nano` | 406 | 17 | 18 | 0 | 0 | 0 | no | yes | G1 | METADATA-FACADE |
| 25 | `algo/os/e71tk/e71tk.nano` | 414 | 17 | 0 | 0 | 0 | 0 | no | yes | G1 | METADATA-FACADE |
| 26 | `algo/os/ek2/ek2.nano` | 407 | 17 | 18 | 0 | 0 | 0 | no | yes | G1 | METADATA-FACADE |
| 27 | `algo/os/ek3/ek3.nano` | 408 | 17 | 18 | 0 | 0 | 0 | no | yes | G1 | METADATA-FACADE |
| 28 | `algo/os/ek4/ek4.nano` | 408 | 17 | 18 | 0 | 0 | 0 | no | yes | G1 | METADATA-FACADE |
| 29 | `algo/os/ek5/ek5.nano` | 409 | 17 | 18 | 0 | 0 | 0 | no | yes | G1 | METADATA-FACADE |
| 30 | `algo/os/ek6/ek6.nano` | 406 | 17 | 18 | 0 | 0 | 0 | no | yes | G1 | METADATA-FACADE |
| 31 | `algo/os/ek7/ek7.nano` | 409 | 17 | 16 | 0 | 0 | 0 | no | yes | G1 | METADATA-FACADE |
| 32 | `algo/os/ekgdr/ekgdr.nano` | 406 | 17 | 18 | 0 | 0 | 0 | no | yes | G1 | METADATA-FACADE |
| 33 | `algo/os/eko/eko.nano` | 414 | 17 | 18 | 0 | 0 | 0 | no | yes | G1 | METADATA-FACADE |
| 34 | `algo/os/ekst/ekst.nano` | 406 | 17 | 18 | 0 | 0 | 0 | no | yes | G1 | METADATA-FACADE |
| 35 | `algo/os/ekvvod/ekvvod.nano` | 414 | 17 | 16 | 0 | 0 | 0 | no | yes | G1 | METADATA-FACADE |
| 36 | `algo/os/esml/esml.nano` | 406 | 25 | 8 | 0 | 7 | 3 | no | no | G2 | METADATA-FACADE |
| 37 | `algo/os/espi80/espi80.nano` | 396 | 25 | 0 | 0 | 7 | 3 | no | no | G2 | METADATA-FACADE |
| 38 | `algo/os/espl/espl.nano` | 396 | 25 | 0 | 0 | 7 | 3 | no | no | G2 | METADATA-FACADE |
| 39 | `algo/os/esuvvk/esuvvk.nano` | 394 | 25 | 0 | 0 | 7 | 3 | no | no | G2 | METADATA-FACADE |
| 40 | `algo/os/gen/gen.nano` | 417 | 25 | 8 | 0 | 7 | 3 | no | no | G2 | METADATA-FACADE |
| 41 | `algo/os/gens/gens.nano` | 417 | 25 | 8 | 0 | 7 | 3 | no | no | G2 | METADATA-FACADE |
| 42 | `algo/os/gens1/gens1.nano` | 417 | 25 | 8 | 0 | 7 | 3 | no | no | G2 | METADATA-FACADE |
| 43 | `algo/os/gens2/gens2.nano` | 417 | 25 | 8 | 0 | 7 | 3 | no | no | G2 | METADATA-FACADE |
| 44 | `algo/os/gidra/gidra.nano` | 406 | 25 | 8 | 0 | 7 | 3 | no | no | G2 | METADATA-FACADE |
| 45 | `algo/os/gnus/gnus.nano` | 396 | 25 | 0 | 0 | 7 | 3 | no | no | G2 | METADATA-FACADE |
| 46 | `algo/os/gp1/gp1.nano` | 404 | 25 | 8 | 0 | 7 | 3 | no | no | G2 | METADATA-FACADE |
| 47 | `algo/os/gp2/gp2.nano` | 404 | 25 | 8 | 0 | 7 | 3 | no | no | G2 | METADATA-FACADE |
| 48 | `algo/os/gp3/gp3.nano` | 400 | 25 | 8 | 0 | 7 | 3 | no | no | G2 | METADATA-FACADE |
| 49 | `algo/os/gp4/gp4.nano` | 404 | 25 | 8 | 0 | 7 | 3 | no | no | G2 | METADATA-FACADE |
| 50 | `algo/os/gruppa/gruppa.nano` | 404 | 25 | 8 | 0 | 7 | 3 | no | no | G2 | METADATA-FACADE |
| 51 | `algo/os/io/io.nano` | 400 | 25 | 8 | 0 | 7 | 3 | no | no | G2 | METADATA-FACADE |
| 52 | `algo/os/janus/janus.nano` | 397 | 25 | 8 | 0 | 7 | 3 | no | no | G2 | METADATA-FACADE |
| 53 | `algo/os/kachka/kachka.nano` | 396 | 25 | 0 | 0 | 7 | 3 | no | no | G2 | METADATA-FACADE |
| 54 | `algo/os/kanal/kanal.nano` | 382 | 25 | 0 | 0 | 7 | 3 | no | no | G2 | METADATA-FACADE |
| 55 | `algo/os/kch/kch.nano` | 404 | 25 | 8 | 0 | 7 | 3 | no | no | G2 | METADATA-FACADE |
| 56 | `algo/os/khlam/khlam.nano` | 406 | 25 | 8 | 0 | 7 | 3 | no | no | G2 | METADATA-FACADE |
| 57 | `algo/os/kit/kit.nano` | 388 | 25 | 0 | 0 | 7 | 3 | no | no | G2 | METADATA-FACADE |
| 58 | `algo/os/komar/komar.nano` | 403 | 25 | 8 | 0 | 7 | 3 | no | no | G2 | METADATA-FACADE |
| 59 | `algo/os/konfus/konfus.nano` | 404 | 25 | 8 | 0 | 7 | 3 | no | no | G2 | METADATA-FACADE |
| 60 | `algo/os/konvoy/konvoy.nano` | 404 | 25 | 8 | 0 | 7 | 3 | no | no | G2 | METADATA-FACADE |
| 61 | `algo/os/kz/kz.nano` | 406 | 25 | 8 | 0 | 7 | 3 | no | no | G2 | METADATA-FACADE |
| 62 | `algo/os/kz1/kz1.nano` | 404 | 25 | 8 | 0 | 7 | 3 | no | no | G2 | METADATA-FACADE |
| 63 | `algo/os/mott/mott.nano` | 386 | 25 | 0 | 0 | 7 | 3 | no | no | G2 | METADATA-FACADE |
| 64 | `algo/os/nakopl/nakopl.nano` | 398 | 25 | 8 | 0 | 7 | 3 | no | no | G2 | METADATA-FACADE |
| 65 | `algo/os/nakzad/nakzad.nano` | 398 | 25 | 8 | 0 | 7 | 3 | no | no | G2 | METADATA-FACADE |
| 66 | `algo/os/nereza/nereza.nano` | 406 | 25 | 8 | 0 | 7 | 3 | no | no | G2 | METADATA-FACADE |
| 67 | `algo/os/nerot/nerot.nano` | 404 | 25 | 8 | 0 | 7 | 3 | no | no | G2 | METADATA-FACADE |
| 68 | `algo/os/nombob/nombob.nano` | 398 | 25 | 0 | 0 | 7 | 3 | no | no | G2 | METADATA-FACADE |
| 69 | `algo/os/nrkod/nrkod.nano` | 400 | 25 | 8 | 0 | 7 | 3 | no | no | G2 | METADATA-FACADE |
| 70 | `algo/os/nrot/nrot.nano` | 400 | 25 | 8 | 0 | 7 | 3 | no | no | G2 | METADATA-FACADE |
| 71 | `algo/os/obraz/obraz.nano` | 267 | 17 | 0 | 0 | 0 | 0 | no | no | G3 | METADATA-FACADE |
| 72 | `algo/os/osa/osa.nano` | 266 | 17 | 0 | 0 | 0 | 0 | no | no | G3 | METADATA-FACADE |
| 73 | `algo/os/osaner/osaner.nano` | 266 | 17 | 0 | 0 | 0 | 0 | no | no | G3 | METADATA-FACADE |
| 74 | `algo/os/ovd/ovd.nano` | 263 | 17 | 0 | 0 | 0 | 0 | no | no | G3 | METADATA-FACADE |
| 75 | `algo/os/pchkz/pchkz.nano` | 267 | 17 | 0 | 0 | 0 | 0 | no | no | G3 | METADATA-FACADE |
| 76 | `algo/os/pechat/pechat.nano` | 269 | 17 | 0 | 0 | 0 | 0 | no | no | G3 | METADATA-FACADE |
| 77 | `algo/os/perekh/perekh.nano` | 263 | 17 | 0 | 0 | 0 | 0 | no | no | G3 | METADATA-FACADE |
| 78 | `algo/os/pgs/pgs.nano` | 263 | 17 | 0 | 0 | 0 | 0 | no | no | G3 | METADATA-FACADE |
| 79 | `algo/os/pibesm/pibesm.nano` | 266 | 17 | 0 | 0 | 0 | 0 | no | no | G3 | METADATA-FACADE |
| 80 | `algo/os/plan/plan.nano` | 263 | 17 | 0 | 0 | 0 | 0 | no | no | G3 | METADATA-FACADE |
| 81 | `algo/os/plan2/plan2.nano` | 267 | 17 | 0 | 0 | 0 | 0 | no | no | G3 | METADATA-FACADE |
| 82 | `algo/os/plbesm/plbesm.nano` | 266 | 17 | 0 | 0 | 0 | 0 | no | no | G3 | METADATA-FACADE |
| 83 | `algo/os/prik1/prik1.nano` | 266 | 17 | 0 | 0 | 0 | 0 | no | no | G3 | METADATA-FACADE |
| 84 | `algo/os/prik2/prik2.nano` | 267 | 17 | 0 | 0 | 0 | 0 | no | no | G3 | METADATA-FACADE |
| 85 | `algo/os/prik3/prik3.nano` | 267 | 17 | 0 | 0 | 0 | 0 | no | no | G3 | METADATA-FACADE |
| 86 | `algo/os/prik4/prik4.nano` | 267 | 17 | 0 | 0 | 0 | 0 | no | no | G3 | METADATA-FACADE |
| 87 | `algo/os/prik5/prik5.nano` | 267 | 17 | 0 | 0 | 0 | 0 | no | no | G3 | METADATA-FACADE |
| 88 | `algo/os/prik6/prik6.nano` | 266 | 17 | 0 | 0 | 0 | 0 | no | no | G3 | METADATA-FACADE |
| 89 | `algo/os/prik7/prik7.nano` | 264 | 17 | 0 | 0 | 0 | 0 | no | no | G3 | METADATA-FACADE |
| 90 | `algo/os/prik8/prik8.nano` | 266 | 17 | 0 | 0 | 0 | 0 | no | no | G3 | METADATA-FACADE |
| 91 | `algo/os/prikaz/prikaz.nano` | 267 | 17 | 0 | 0 | 0 | 0 | no | no | G3 | METADATA-FACADE |
| 92 | `algo/os/priskv/priskv.nano` | 267 | 17 | 0 | 0 | 0 | 0 | no | no | G3 | METADATA-FACADE |
| 93 | `algo/os/proces/proces.nano` | 263 | 17 | 0 | 0 | 0 | 0 | no | no | G3 | METADATA-FACADE |
| 94 | `algo/os/prorok/prorok.nano` | 263 | 17 | 0 | 0 | 0 | 0 | no | no | G3 | METADATA-FACADE |
| 95 | `algo/os/puskach/puskach.nano` | 267 | 17 | 0 | 0 | 0 | 0 | no | no | G3 | METADATA-FACADE |
| 96 | `algo/os/ra/ra.nano` | 266 | 17 | 0 | 0 | 0 | 0 | no | no | G3 | METADATA-FACADE |
| 97 | `algo/os/resurs/resurs.nano` | 267 | 17 | 0 | 0 | 0 | 0 | no | no | G3 | METADATA-FACADE |
| 98 | `algo/os/rezarkh/rezarkh.nano` | 267 | 17 | 0 | 0 | 0 | 0 | no | no | G3 | METADATA-FACADE |
| 99 | `algo/os/robot/robot.nano` | 264 | 17 | 0 | 0 | 0 | 0 | no | no | G3 | METADATA-FACADE |
| 100 | `algo/os/rpipl/rpipl.nano` | 267 | 17 | 0 | 0 | 0 | 0 | no | no | G3 | METADATA-FACADE |
| 101 | `algo/os/sbor80/sbor80.nano` | 267 | 17 | 0 | 0 | 0 | 0 | no | no | G3 | METADATA-FACADE |
| 102 | `algo/os/serp/serp.nano` | 269 | 17 | 0 | 0 | 0 | 0 | no | no | G3 | METADATA-FACADE |
| 103 | `algo/os/serp2/serp2.nano` | 261 | 17 | 0 | 0 | 0 | 0 | no | no | G3 | METADATA-FACADE |
| 104 | `algo/os/serp3/serp3.nano` | 269 | 17 | 0 | 0 | 0 | 0 | no | no | G3 | METADATA-FACADE |
| 105 | `algo/os/serp4/serp4.nano` | 266 | 17 | 0 | 0 | 0 | 0 | no | no | G3 | METADATA-FACADE |
| 106 | `algo/os/serp5/serp5.nano` | 340 | 21 | 0 | 0 | 0 | 0 | no | no | G4 | METADATA-FACADE |
| 107 | `algo/os/siprog/siprog.nano` | 340 | 21 | 0 | 0 | 0 | 0 | no | no | G4 | METADATA-FACADE |
| 108 | `algo/os/skor1/skor1.nano` | 340 | 21 | 0 | 0 | 0 | 0 | no | no | G4 | METADATA-FACADE |
| 109 | `algo/os/skor2/skor2.nano` | 340 | 21 | 0 | 0 | 0 | 0 | no | no | G4 | METADATA-FACADE |
| 110 | `algo/os/slojka/slojka.nano` | 340 | 21 | 0 | 0 | 0 | 0 | no | no | G4 | METADATA-FACADE |
| 111 | `algo/os/sme/sme.nano` | 340 | 21 | 0 | 0 | 0 | 0 | no | no | G4 | METADATA-FACADE |
| 112 | `algo/os/smena1/smena1.nano` | 340 | 21 | 0 | 0 | 0 | 0 | no | no | G4 | METADATA-FACADE |
| 113 | `algo/os/smena2/smena2.nano` | 340 | 21 | 0 | 0 | 0 | 0 | no | no | G4 | METADATA-FACADE |
| 114 | `algo/os/smena3/smena3.nano` | 340 | 21 | 0 | 0 | 0 | 0 | no | no | G4 | METADATA-FACADE |
| 115 | `algo/os/sostav/sostav.nano` | 340 | 21 | 0 | 0 | 0 | 0 | no | no | G4 | METADATA-FACADE |
| 116 | `algo/os/spe66/spe66.nano` | 340 | 21 | 0 | 0 | 0 | 0 | no | no | G4 | METADATA-FACADE |
| 117 | `algo/os/spoe67/spoe67.nano` | 340 | 21 | 0 | 0 | 0 | 0 | no | no | G4 | METADATA-FACADE |
| 118 | `algo/os/stat1s/stat1s.nano` | 340 | 21 | 0 | 0 | 0 | 0 | no | no | G4 | METADATA-FACADE |
| 119 | `algo/os/stat2s/stat2s.nano` | 340 | 21 | 0 | 0 | 0 | 0 | no | no | G4 | METADATA-FACADE |
| 120 | `algo/os/svyaz/svyaz.nano` | 340 | 21 | 0 | 0 | 0 | 0 | no | no | G4 | METADATA-FACADE |
| 121 | `algo/os/svyaz7/svyaz7.nano` | 340 | 21 | 0 | 0 | 0 | 0 | no | no | G4 | METADATA-FACADE |
| 122 | `algo/os/term/term.nano` | 340 | 21 | 0 | 0 | 0 | 0 | no | no | G4 | METADATA-FACADE |
| 123 | `algo/os/termas/termas.nano` | 340 | 21 | 0 | 0 | 0 | 0 | no | no | G4 | METADATA-FACADE |
| 124 | `algo/os/trakh/trakh.nano` | 340 | 21 | 0 | 0 | 0 | 0 | no | no | G4 | METADATA-FACADE |
| 125 | `algo/os/trubka/trubka.nano` | 340 | 21 | 0 | 0 | 0 | 0 | no | no | G4 | METADATA-FACADE |
| 126 | `algo/os/tupr/tupr.nano` | 340 | 21 | 0 | 0 | 0 | 0 | no | no | G4 | METADATA-FACADE |
| 127 | `algo/os/uchet/uchet.nano` | 340 | 21 | 0 | 0 | 0 | 0 | no | no | G4 | METADATA-FACADE |
| 128 | `algo/os/ukachka/ukachka.nano` | 340 | 21 | 0 | 0 | 0 | 0 | no | no | G4 | METADATA-FACADE |
| 129 | `algo/os/upryach/upryach.nano` | 340 | 21 | 0 | 0 | 0 | 0 | no | no | G4 | METADATA-FACADE |
| 130 | `algo/os/v1k/v1k.nano` | 340 | 21 | 0 | 0 | 0 | 0 | no | no | G4 | METADATA-FACADE |
| 131 | `algo/os/v3v4/v3v4.nano` | 340 | 21 | 0 | 0 | 0 | 0 | no | no | G4 | METADATA-FACADE |
| 132 | `algo/os/v6v7/v6v7.nano` | 340 | 21 | 0 | 0 | 0 | 0 | no | no | G4 | METADATA-FACADE |
| 133 | `algo/os/vektor/vektor.nano` | 340 | 21 | 0 | 0 | 0 | 0 | no | no | G4 | METADATA-FACADE |
| 134 | `algo/os/visp/visp.nano` | 340 | 21 | 0 | 0 | 0 | 0 | no | no | G4 | METADATA-FACADE |
| 135 | `algo/os/vydach1/vydach1.nano` | 340 | 21 | 0 | 0 | 0 | 0 | no | no | G4 | METADATA-FACADE |
| 136 | `algo/os/vydins/vydins.nano` | 340 | 21 | 0 | 0 | 0 | 0 | no | no | G4 | METADATA-FACADE |
| 137 | `algo/os/vyzovd/vyzovd.nano` | 340 | 21 | 0 | 0 | 0 | 0 | no | no | G4 | METADATA-FACADE |
| 138 | `algo/os/vzu/vzu.nano` | 340 | 21 | 0 | 0 | 0 | 0 | no | no | G4 | METADATA-FACADE |

## 5. Списки

### REAL-ALGORITHMIC

Пусто: 0 файлов. Ни в одном тексте нет вызова `cmd_*` в теле, разбора opcode, перехода из `.be`/`.lst` или сохранённого тела исходного модуля.

### METADATA-FACADE (138 файлов)

- **G1 (35):** `apunkt`, `arfa`, `arkhin`, `avmd`, `avml`, `avrasp`, `bac`, `benson`, `boek1`, `bonbot`, `bop`, `bop1`, `bop2`, `cirkul`, `clock`, `consul`, `diski`, `disp70`, `dmlmb`, `dnepr`, `dudka`, `e60`, `e60d`, `e64`, `e71tk`, `ek2`, `ek3`, `ek4`, `ek5`, `ek6`, `ek7`, `ekgdr`, `eko`, `ekst`, `ekvvod`
- **G2 (35):** `esml`, `espi80`, `espl`, `esuvvk`, `gen`, `gens`, `gens1`, `gens2`, `gidra`, `gnus`, `gp1`, `gp2`, `gp3`, `gp4`, `gruppa`, `io`, `janus`, `kachka`, `kanal`, `kch`, `khlam`, `kit`, `komar`, `konfus`, `konvoy`, `kz`, `kz1`, `mott`, `nakopl`, `nakzad`, `nereza`, `nerot`, `nombob`, `nrkod`, `nrot`
- **G3 (35):** `obraz`, `osa`, `osaner`, `ovd`, `pchkz`, `pechat`, `perekh`, `pgs`, `pibesm`, `plan`, `plan2`, `plbesm`, `prik1`, `prik2`, `prik3`, `prik4`, `prik5`, `prik6`, `prik7`, `prik8`, `prikaz`, `priskv`, `proces`, `prorok`, `puskach`, `ra`, `resurs`, `rezarkh`, `robot`, `rpipl`, `sbor80`, `serp`, `serp2`, `serp3`, `serp4`
- **G4 (33):** `serp5`, `siprog`, `skor1`, `skor2`, `slojka`, `sme`, `smena1`, `smena2`, `smena3`, `sostav`, `spe66`, `spoe67`, `stat1s`, `stat2s`, `svyaz`, `svyaz7`, `term`, `termas`, `trakh`, `trubka`, `tupr`, `uchet`, `ukachka`, `upryach`, `v1k`, `v3v4`, `v6v7`, `vektor`, `visp`, `vydach1`, `vydins`, `vyzovd`, `vzu`

### EMPTY

Пусто: 0 файлов. Все 138 содержат `pub fn` и тела.

## 6. Вывод: что можно и что нельзя называть «новыми текстами ОС»

**Можно называть:**

- новыми именованными NanoLang-текстами в каталоге `algo/os`: у них есть публичные функции, типизированное состояние, PRE/POST-комментарии и shadow-проверки;
- структурными/поведенческими картами модулей: они переносят имена блоков, номера строк источников, opcode, owner/symbol и статусы контрактов в абстрактные event-трассы;
- метаданными фасадами над семантическими текстами `semantic/<mod>/<mod>.nano`.

**Нельзя называть:**

- «алгоритмическим переводом ОС» или «реализацией команд ДИСПАК на NanoLang»: командные тела не перенесены, opcode не исполняется;
- «body-preserving lift» / «исправленный disp70»: маркеров `exec`/`body` и генерации через `tools/algo_lift_real.py` нет ни в одном файле;
- доказательством эквивалентности или заменой семантических текстов: аудит касается только структуры текстов, не запускал dispak/simh и не сравнивал тексты с диском;
- «новыми текстами ОС» в смысле исполняемой логики модулей. Корректное название: «шаблонные алгоритмические обёртки над метаданными модулей».

Итог одной фразой: 138/138 - это `METADATA-FACADE`; `REAL-ALGORITHMIC` = 0, `EMPTY` = 0. Наличие тел функций само по себе не делает текст алгоритмическим: тела повторяют 4 шаблона и не содержат ни одного вызова команды ОС.

