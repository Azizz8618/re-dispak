# Критический аудит верификации и дискового приёмки переноса ДИСПАК на NanoLang

Дата: 2026-11-29. Режим: только чтение разрешённых источников; записан только этот файл.
Задача: искать shortcomings, а не повторять зелёные маркеры.

Источники: `tests/results/{disk2653-bootfix,disk2653-hybrid,dispak-2653,simh-2653,
FINAL-ALL-20261129,FINAL-DECKS-20261129,bootzone-integration,bootzone-service,
bootzone-exchange,bootzone-generators,semantic-c-all,gens-config,hybrid-final-gates}`,
`docs/{PORT_STATUS,FINAL_SUMMARY,SEMANTIC_TO_DISK_PLAN,BASELINE}.md`, test suite runner.

## 0. Краткий вердикт

Зелёные маркеры **`BYTE-COMPARE PASS`, `dispak PASS on 2653`, `simh --final PASS`**
доказаны, но они не образуют одного доказательства. Ключевые разрывы:

1. Финальный runner-прогон T2 проверяет **канонический 2053** (`caab7b21`), а не диск 2653.
2. `dispak batch on 2653` проверен на образе `a16e28ea`, а загрузочный SIMH PASS
   получен на образе `bcb4d361`. Это **разные диски**, и ни один образ не прошёл оба гейта.
3. Байтовая идентичность доказана для **2/138** модулей (`BASELINE.md:85`);
   остальные гейты маркерные или word-level с эталоном как oracle.
4. На финальном диске реально отличаются от gate image только **6 raw-зон и 68 слов**;
   14 836 слов boot-зон и ещё 19 служебных зон остались байтами gate image.

PASS по "переносу ОС" заявляться не может. Заявлен гибрид, и это честно,
но сама приёмка диска страдает от разрыва между образами и источниками доказательств.

## 1. Что реально доказано и что НЕ равно семантическому переносу

| Маркер (где) | Что доказано (PROVED/TESTED) | Почему не семантический перенос |
|---|---|---|
| `T1 BYTE-COMPARE PASS` (`FINAL-ALL-20261129/T1.log`) | `cmp`=0, SHA `kachka.from_nano.bin` = `kachka.etalon.bin`; `vektor` 232/232 | В логе прямо: `translated 43 words` из 68 у kachka. Остальные слова получены etalon-fill. `PORT_STATUS.md:64-66` помечает часть слов `assumed-etalon-fill` как "механическую байтовую идентичность, не семантический перевод". |
| `dispak batch on 2653` (`dispak-2653/REPORT.md:48-59`) | translate exit 0, `ОШИБОК=0000`; 6 batch exit 0, `FATAL` нет; 7 копий диска SHA до/после совпали | Образ подменён копией 2053 с SHA `a16e28ea` (§2). Тесты проверяют маркеры заданий, а не то, что на диске лежит NanoLang-код. Байт-гейт тех же двух модулей сравнивает эталонные зоны БЕМШ (§6.2). |
| `simh --final PASS` (`FINAL-ALL-20261129/T2.log`) | `PASS besm6_test`, `PASS os_dks_local` `PASS=9 FAIL=0`, `PASS dks_smoke` `DKS GATE PASS`, exit 0 | Лог содержит `OK: system disk 2053: caab7b21961c6bba`. Это канонический 2053, не `bcb4d361`. Быстрый tier вообще не читает диск (`simh-2653/REPORT.md:91`). |
| `simh --final PASS` на 2653 (`bootexclude/REPORT.md:51-65`, `bootzone-integration/REPORT.md:66-84`) | На scratch-копии с SHA `bcb4d361` пройдены все три маркера, exit 0 | Это единственное честное доказательство загрузки именно 2653. Но: (а) один последовательный прогон на группу, без повтора; (б) рабочая копия мутирует при загрузке `bcb4d361` → `44fb3d45`, доказательство относится к входному SHA; (в) 6 зон из 25-й таблицы несут NanoLang-слова, остальное gate image. |
| `C bridge 138/138 PASS` (`semantic-c-all/REPORT.md:150,183-185`) | 138/138 `nanoc_c --target c --keep-c`, gcc, run, state-equivalence, BLOCKED пусто | `FINAL_SUMMARY.md:20-21`: это C **для host-проверки**, не вход БЭСМ-6 компилятора. C→БЭСМ даёт PERSO-библиотеку 209/356 записей, 1995/4657 слов, совпадений 0/149 (`PORT_STATUS.md:157-161`). |
| Word-level PASS 4758 слов (`bootzone-exchange/REPORT.md:5-9,66-68`) | 7 модулей пословно равны gate image и etalon, `logic_vs_gate_mismatches=0` | Эталон и gate использованы **как oracle после вычисления**. В старом N2 `konfus` 545 и `svyaz7` 95 слов подставлялись из эталона; новая логика выводит их нулями из отсутствующих полей листинга, но "это не вычисляет CONTENT конфигурации -117/A" (§83). |
| `bootzone-generators` 6/6 (`bootzone-generators/REPORT.md:1-13,60-70`) | 6025 программных слов равны gate и etalon, `BAD=0` | "trailing words are copied from the gate zone" (Code diff). То есть не все слова окна вычислены. Boot не проверялся (Limitations). |

Примеры несемантического происхождения слов прямо из отчётов:
`gens1` слова `0610` = `0220200052300233` и `0626` = `5044001566500000`
против gate `0220200052302301` и `5044001566500057` (R1, owner-qualified `НПЗ`).
`boek1` 985 = `6400000272300244` → `6400000272302301`, perekh 64 =
`6770000066421556` → `6770000066467765`, `tupr` 32-34 =
`0000000000000000` → `0420000000000000` (`bootzone-exchange/REPORT.md:19-21`).
Эти слова исправлены в логике, но на финальном диске зоны 0520/0525 хранят gate bytes,
то есть корректное значение присутствует как байт gate image, а не как записанное
NanoLang-слово.

## 2. Зоны 2653, оставшиеся gate image: 36 → 25 → 6 → 68

Хронология по разрешённым источникам:

1. **36 зон** исключены в `bootexclude/REPORT.md:18-26`: `0030 0063 0064
   0072-0077 0407 0410 0414 0416 0422 0426 0427 0471 0475 0476 0514 0520
   0523 0525 0531 0534 0545 0546 0547 0550 0551 0552 0676 0677 0701 0751 1735`.
   `skipped_words_in_excluded_zones=14836` (`:39-42`).
2. **19 зон** классифицированы как служебные в `bootzone-service/REPORT.md:1,44-64,117-128`:
   STAT27 (`0030 0063 0064`), HIST27 (`0072-0077`), каталоги (`0545-0547 0550`),
   пароли (`0701`), данные АФС (`0751`), reserve (`1735`); плюс `0476` PORT-BOOT-LOCKED,
   `0514/0523` PORT-HELD (готовые порты ГИДРА/КОМАР есть, но в диск не вставлены).
3. **25 зон** в финальной таблице `bootzone-integration/REPORT.md:25-51`
   ( windows из semantic-module, generators, exchange, boot-safe ).
4. **6 raw-зон** реально отличаются от gate: `0454, 0501, 0721, 0722, 0724, 0757`
   (`:53-54`). Число отличающихся decoded words = **68** (`:16-17`).
   Разбивка по таблице: `0454` 9, `0501` 16, `0721` (L3) 9, `0724` 20, `0757` 14.
   В `bootexclude/REPORT.md:30-37` та же пара зон 0721/0722 посчитана как 2 + 8 = 10,
   то есть **69** слов в сумме. Расхождение в 1 слово между двумя отчётами об одном
   и том же финальном SHA `bcb4d361` не разрешено (ASSUMED, разная группировка L3).

Какие слова REAL изменились на финальном образе (по `bootzone-integration`
и уточнениям `sysdata/REPORT.md:25-38`):

| raw-зона | changed words | raw bytes changed | пример адресов слов (из sysdata-прогона) |
|---|---:|---:|---|
| 0454 | 9 | 46 | `0430 0437 0622 0623 0653 0654 0655 0656 0657` |
| 0501 | 16 | 20 | диапазон `0075..1647` |
| 0721 (+0722) | 9 (или 2+8) | 3 + 8 | `1467 1504`; в 0722 `0030 0036 0076 1047 1072 1073 1074` |
| 0724 | 20 | 30 | диапазон `0152..1511` |
| 0757 | 14 | 17 | диапазон `0001..1432` |

Sysdata и 2-байтовый trailer слота не тронуты (`service_word_differences=0`,
`trailer_differences=0`). В sysdata-прогоне менялись также 12 зон, включая
boot-критичные `0407` (`0261`), `0476` (`0731 0734`), `0552` (`0610 0626`),
`0525` (`0100`), `0514` (18 слов), `0523` (48 слов), но этот прогон **упал**
(`sysdata/REPORT.md:51-64`). В финальный образ эти changes не вошли.

Влияние на честность "загрузочного диска переноса":

* Диск загружается и проходит SIMH-гейты, но **не является переносом -117/A на
  диске**. Это гибрид: gate image + 68 слов.
* 16 служебных зон принципиально не могут быть "переписаны кодом": это данные
  задачи 27, каталоги, пароли, АФС (`bootzone-service/REPORT.md:117-128`).
* `0476` имеет готовый NanoLang-порт `semantic/boek1/boek1.nano`, но читается
  при загрузке (`rukava.be:2624-2625`) и оставлен gate image. `0514/0523` имеют
  порты `semantic/gidra/gidra.nano`, `semantic/komar/komar.nano`, но исключены
  консервативно после провала sysdata-прогона. То есть "138/138 семантических
  модулей" на диске представлено шестью зонами.
* Формулировка `FINAL_SUMMARY.md:27-36` честно называет это ограничением, но
  заголовок "загрузочный эталонный образ" и `VERDICT PASS` в
  `bootzone-integration/REPORT.md:3-4` легко читаются как приёмка переноса.
    Такое чтение допустимо только с оговоркой гибрида.

## 3. Явные BLOCKED и LIMITATIONS, без сглаживания

* **config117a.tab.** 32 ячейки `71740..71777`. Статусы: `PROVED 3`,
  `DERIVED-FROM-GENS 13`, `ASSUMED 4`, `BLOCKED 12` (`gens-config/REPORT.md`,
  `FINAL_SUMMARY.md:58-60`). BLOCKED применяется **точечно по битам**, взятым
  из набора ПАРОС, не ко всей таблице. Позиционное соответствие
  `rukava.be:2382-2502` → `71740..` помечено ASSUMED. В `G0551-L1` и на диске
  2053 все 32 ячейки нулевые, boot-гейт `CM1П:...ДATA:` без них не считается
  пройденным (`PORT_STATUS.md:49-52`). `bootzone-integration/REPORT.md:61-64`
  подтверждает: 12 bit-scoped ячеек остаются BLOCKED, число не выдумано.
* **НПЗ, 4 слова.** `ДИСП70/НПЗ` нет адреса в `disp70.be.tab`; два слова в
  `boek1` и два в `gens1` (`PORT_STATUS.md:61-64`, `bootzone-exchange:27-30`).
  В `gens1.nano` введено `X_NPZ=0`, но этоulares "unresolved hyphen external
  вкладает 0", а не найденный адрес символа. Значения не подставлялись.
* **C → БЭСМ.** PERSO-библиотека, а не модуль зоны 0520; `*to <зона>` игнорируется;
  0/149 совпадений (`PORT_STATUS.md:157-164`). Гибрид выбран пользователем,
  полный C-порт на диске невозможен текущими инструментами.
* **Boot oracle через dispak.** `semantic-disp70-trace/boot117/REPORT.md`:
  VERDICT BLOCKED, dispak грузит МОНИТОР-80, маркеры `ОС ДИСПАК 117 ВЕРСИЯ`
  и `РЕГ '237'` по `03750` не получены, exit 1. `FINAL_SUMMARY.md:63-64`
  называет oracle "нерелевантным" для пакетного dispak. Это аргумент об области
  применения, а не доказательство трассы ДИСП70. Boot проверяется только SIMH.
* **R1 (РПГ/ГП) и R2 (`dudka`).** DEFERRED по прямым указаниям пользователя
  (`PORT_STATUS.md:96`, `BASELINE.md:127`); 7 ID не выбираются в suite.
  Не PASS и не FAIL.
* **Покрытие.** 77/138 модулей имеют `зонгп`, 61 без `зонгп` дают только
  `LST-IDENTICAL`/`UNVERIFIED-BY-DISK` (`BASELINE.md:86`). Байтовое доказательство
  2/138 (`:85`). Часть маркеров отрицательных контролей суррогатна (`:117-120`).
* **Оговорка 2222.** При трансляции dispak писал в канонический
  `/usr/local/share/besm6/2222`; восстановлен побайтово, добавлен scratch
  (`dispak-2653/REPORT.md:88-108`). Восстановление PROVED, но сам факт
  непреднамеренной записи в канонический образ остаётся в истории.
* **`dks_smoke` в baseline.** Грузит предсуществующий `dispak.ini` с 13 активными
  `attach -e` вне scratch; mtime не попал в окно, изменений не зафиксировано,
  но это OBSERVED, не исправлено (`BASELINE.md:36-39`).

## 4. Проблемы проверки: устранено и оставшееся

| Проблема | Статус | Что сделано / что осталось |
|---|---|---|
| `runner exit=1` при `FAIL=0`, `SKIP=5` | TESTED, объяснено; частично осталось | Политика `runner.nano:615`: exit 1 при `fail+skip+deferred != 0` (`BASELINE.md:22-24,198-202`). `--decks-only` даёт 352/352 exit 0. Осталось: 5 отрицательных контролей не имеют gate-лога в режиме `--run`; их результаты **не получены** (`:32-35`). В `FINAL-ALL-20261129/` лежат только `plan.txt`, `T0.log`, `T1.log`, `byte_compare.txt`, `T2.log`; строка SUMMARY и exit=1 зафиксированы в docs, отдельного `RUN.log` в каталоге результата нет. |
| Повторное использование канонического 2053 для suite | PROVED, **не устранено** | `FINAL-ALL-20261129/T2.log`: `OK: system disk 2053: caab7b21961c6bba`. To же в `BASELINE.md:179-181`. Финальный suite PASS ничего не говорит о 2653. |
| Мутация `dks_work` | TESTED, частично устранено | `simh-2653/REPORT.md:38,65-75`: `dks_work/2053` `f5e691c8` → `57395f0e`, `2052.bin` mtime изменился; `log_L.txt` mtime 12:17:04 указывает на параллельную внешнюю активность. Отнесено к другому агенту, **не перепроверено**; восстановление исходного SHA в отчёте не зафиксировано. |
| Параллельный SIMH, ранние FAIL | PROVED, устранено в более поздних прогонах | `simh-2653` VERDICT BLOCKED, `PASS=0 FAIL=9`; `disk2653-bootfix/run1` и `run2` тоже `PASS=0 FAIL=9`. Причины: база `/usr/local/share/besm6/2053` contra gate image, затем регенерация sysdata. `control/REPORT.md:16-22`: валидный control exit 0; `bootexclude` и `bootzone-integration`: exit 0 на `bcb4d361`. Осталось: каждый SUCCESS это **один** sequential прогон, повторной верификации нет. |
| Регенерация sysdata `besmtool write` | PROVED, устранено | `control/REPORT.md:48-56`: b9 не имел decoded-word отличий, но 106 raw-зон отличались из-за sysdata. Исправлено методом записи только 6 байт данных слота (`sysdata/REPORT.md:6-21`, `bootexclude/REPORT.md:12-16`): `service_word_differences=0`, `excluded_zones_with_raw_changes=[]`. |
| Конфликт портов 4199 | TESTED, устранено | Гипотеза из `bootfix/REPORT.md:67-72` опровергнута валидным control (`control/REPORT.md:18-22`); bootexclude использовал порт 4203. Остался OBSERVED пункт про `dispak.ini` в baseline (см. выше). |
| `БУФ ПЕРЕП`, очередь ввода | PROVED, устранено | `BASELINE.md:135-155`: 127 файлов в `/home/azizz/.besm6/input_queue`; изолированный HOME, пустая очередь, после прогона 0 файлов. |
| Смена базы 2653 между отчётами | PROVED, **не устранено** | SHA "2653" менялся: `ed0619` (hybrid) → `a16e28ea` (dispak-2653, bootfix run1) → `8b8de153` (bootfix run2) → `bcb4d361` (финал). `dispak-2653/REPORT.md:18-24` прямо указывает пересборку. Итог: batch PASS и boot PASS относятся к разным объектам. |

## 5. Список недостатков с квалификацией и путями

1. **F1. PROVED. Нет одного диска, прошедшего и dispak-batch, и загрузку.**
   `dispak-2653/REPORT.md:20` (`a16e28ea`) contra `bootexclude/REPORT.md:72`
   и `bootzone-integration/REPORT.md:89` (`bcb4d361`). `FINAL_SUMMARY.md:41-49`
   соединяет эти два результата в одну таблицу, не упоминая разной идентичности
   образов. Путь: `tests/results/dispak-2653/REPORT.md`,
   `tests/results/disk2653-bootfix/bootexclude/REPORT.md`.

2. **F2. PROVED. Финальный `T2 PASS` проверяет не диск переноса.**
   `FINAL-ALL-20261129/T2.log`: `OK: system disk 2053: caab7b21961c6bba`.
   `PORT_STATUS.md:86` называет T2 "DKS GATE PASS" как общую приёмку, не
   уточняя диск. Путь: `tests/results/FINAL-ALL-20261129/T2.log`,
   `tests/results/simh-2653/REPORT.md:91`.

3. **F3. PROVED. Байтовая идентичность покрывает 2/138 модулей и частично etalon-fill.**
   `BASELINE.md:85`, `FINAL-ALL-20261129/T1.log` (`translated 43 words` из 68),
   `PORT_STATUS.md:53-66`. Путь: `tests/results/FINAL-ALL-20261129/T1.log`,
   `docs/BASELINE.md`.

4. **F4. PROVED. Диск переноса на 95 процентов состоит из gate/etalon bytes.**
   14 836 skipped слов, 36 исключённых зон, 19 служебных зон, 6 raw-зон,
   68 слов (`bootexclude/REPORT.md:39-42`, `bootzone-service/REPORT.md:117-128`,
   `bootzone-integration/REPORT.md:16-17,53-59`). Путь:
   `tests/results/bootzone-integration/REPORT.md`.

5. **F5. TESTED. C-мост 138/138 это host-эквивалентность, а не БЭСМ-6 модуль.**
   `semantic-c-all/REPORT.md:150,175-185` против `PORT_STATUS.md:157-164`
   (PERSO 209/356, 1995/4657, 0/149). Путь: `tests/results/semantic-c-all/REPORT.md`,
   `docs/PORT_STATUS.md`.

6. **F6. BLOCKED. Ключевые данные -117/A не восстановлены и не выдуманы.**
   config117a 12 bit-scoped, НПЗ 4 слова, boot oracle, R1/R2. Пути:
   `tests/results/gens-config/REPORT.md`, `docs/PORT_STATUS.md:89-96`,
   `tests/results/semantic-disp70-trace/boot117/REPORT.md`.

7. **F7. TESTED. Успешные SIMH-гейты не реплицированы, а ранние FAIL объяснены
   постфактум.** Ранние control и sysdata-прогон дали exit 1; успешный прогон
   проведён только один в `bootexclude` и один в `bootzone-integration`;
   мутация `dks_work` не перепроверена. Пути:
   `tests/results/disk2653-bootfix/control/REPORT.md`,
   `tests/results/disk2653-bootfix/sysdata/REPORT.md`,
   `tests/results/simh-2653/REPORT.md:38`.

8. **F8. ASSUMED. Word-level PASS опирается на gate/etalon как oracle.**
   `bootzone-exchange/REPORT.md:5-9,81-83`, `bootzone-generators/REPORT.md`
   (trailing words copied from gate), `gens-config/REPORT.md` (позиционное
   соответствие ASSUMED). Путь: `tests/results/bootzone-exchange/REPORT.md`.

9. **F9. PROVED. Отрицательные контроли дают PASS при exit=1 и суррогатных маркерах.**
   `FINAL-DECKS-20261129/{TRAP-2222-MISSING,TRAP-2052-MISSING,TRAP-BAD-SHA}/verdict.txt`:
   `PASS`, `exit=1`, `marker=0`; у TRAP-BAD-SHA ожидаемый маркер
   `НЕТ КОНЦА ВВОДА`, а не диагностика SHA. В `--run` те же 5 ID/KIP, exit runner 1.
   Путь: `tests/results/FINAL-DECKS-20261129/`, `docs/BASELINE.md:98-120`.

10. **F10. ASSUMED. Учёт "68 слов" не согласован между отчётами и не подтверждён
    отдельным артефактом SUMMARY.** `bootzone-integration/REPORT.md:16-17,25-54`
    даёт 68, `bootexclude/REPORT.md:30-37` для 0721+0722 даёт 10 против 9
    (итого 69) при том же финальном SHA. Строка `PASS=347 ... SKIP=5 ... exit=1`
    в разрешённых результатах встречается только в docs, не в `RUN.log`.
    Путь: `tests/results/bootzone-integration/REPORT.md`,
    `tests/results/bootexclude/REPORT.md`, `docs/PORT_STATUS.md:78-84`.

## 6. Итоговая оценка

Аудит не находит оснований для формулировки "перенос ОС ДИСПАК на NanoLang
принят на диске 2653". Доказаны: структура диска, загрузка и SIMH-гейты гибрида,
пакетный dispak на промежуточном образе, word-level совпадение 4758+6025 слов,
host-эквивалентность 138/138 C-дериватов. Не доказаны: единство образа между
гейтами, семантическая запись кода в boot-зоны, config117a, НПЗ, C→БЭСМ в нужной
зоне и трасса ДИСП70-117/A. Рекомендуемая формулировка статуса:
"гибридный загрузочный диск, прошедший SIMH-приёмку; семантический перенос
существует в исходниках и на отдельном диске 2654; полная дисковая приёмка
BLOCKED".

DONE
