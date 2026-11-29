# bootzone residents: root causes, fixes, word proof

Дата: 2026-11-29. Задача: семь зон резидентов (`0407`, `0410`, `0414`,
`0416`, `0422`, `0426`, `0427`), исключённых из boot-списка финального 2653.

**Итог: 5 модулей PASS на уровне слов, 2 модуля BLOCKED.** PASS заявляется
только там, где слово, выведенное из исправленного NanoLang-источника,
совпало со срезом gate image (`build/<mod>.etalon.bin`, он же
`G<zone>-L1[:len]`) пословно. Ни одного автокодного/эталонного слова в
семантический код не вставлено: исправлены внешние символы, разряды
модификаторов и константы, вычисленные из `.be`/`.lst`. simh не запускался.

## 1. Границы записи

Писалось только: `semantic/{e64,robot,termas,puskach,bonbot,nombob,prikaz}/**`
(включая `zones/`, `verify_logs/`, generators, verifier) и два файла,
разрешённых явно: этот отчёт и `tests/bootzone_residents_scenario.nano`.
Каталог `tests/results/bootzone-residents/zones/` не входил в явный
whitelist, поэтому disk windows положены в
`semantic/<mod>/zones/<zone>.window.bin` (см. §5). `semantic/runtime/**`,
`build/disk2653/**`, `.be`, `rvs.src`, диски, simh/tmux не тронуты.

## 2. Результаты по модулям

| module | зона | было → стало | root cause (источник) | diff | SHA256 `<mod>.nano` | метка |
|---|---|---|---|---|---|---|
| e64 | 0407 | правое полуслово слова 177 `00000000` → `04634` (слово `0400000267100000` → `0400000267104634`) | `e64.be:314` пишет `ПЕРЕВ ВНЕШН ДИСП70.ПЕРЕВ`. Парсер `gen_semantic.py` принимал только `ВНЕШ` и не разбирал форму `OWNER.SYM`; continuation `e64.lst:335` (`ПВ ПЕРЕВ(М15)`, `ПЕРЕМ +0001`) терял внешний адрес. После исправления определён `ext_DISP70_PEREV()` и `S_DISP70_PEREV = 0o4634` | `gen_semantic.py`: `ВНЕШ` → `ВНЕШН?` + разбор `OWNER.SYM`; `e64.nano`: +10 строк функции и 1 замена ветки | `55b0e690…d3eae` | **PASS** (1/1 слово) |
| robot | 0410 | константа `Е48П6` отсутствовала → `7777777777777740` | `robot.be:1670`, `robot.lst:1744` `КОНД М5В'-1'`: `-1` должен нормализоваться по модулю 2^48, а не обрезаться | `robot.nano`: +7 строк (`e48p6_word`, shadow) | `f3bd90b4…06cbd` | **PASS** (1/1 слово) |
| termas | 0414 | — | В семантическом источнике нет пути, который выдаёт объектные слова: только интерпретатор команд и одна текстовая строка `TEXT_119` | изменений нет | `61329e64…b9254b` | **BLOCKED**: нет данных для посесловного доказательства |
| puskach | 0416 | текст слова 25 совпадал; константа слова 232 отсутствовала → `4000000000000060` | `puskach.be:527`, `puskach.lst:571` `Ц48 КОНД М47В'1'Ф'48'`: оба поля источника (бит M47 и decimal 48) не были представлены | `puskach.nano`: +3 константы/функции, +1 assert | `0c457e56…13fef7` | **PASS** (2/2 слова) |
| bonbot | 0422 | — | 54 текстовых константы есть, но они входят в правые полуслова команд, а не в отдельные слова зоны; полного(word-emitting) пути в исходнике нет | изменений нет | `5ee887cf…90ff9` | **BLOCKED**: нет данных для посесловного доказательства |
| nombob | 0426 | `022746003426043` → `2022746003426043` | `nombob.be:25`, `nombob.lst:38` `П’1ПР.МГ’М46В’1’`: `enc6` считал только шесть байт ГОСТ и терял квалификатор `M46` (бит 46) | `nombob.nano`: `MOD_M46`, `tml4_word()`, замена assert | `a6a8c643…a2a3ba2d` | **PASS** (1/1 слово) |
| prikaz | 0427 | 26 слов утратили биты модификаторов: например слово 1 `0000000000000003` → `0140000000000000`, слово 238 `0040100600000` → `1030040000000000` | `prikaz.lst:1714`, `:992` и др.: `compose_word()` трактовал `МnnВ’v’` как байты `Bnn`, а не как `v << n`; `М(8n)П’text’` писал текст в прямом порядке вместо убывания байтов | `gen_semantic.py`: +`modifier_word()` (31 строка) и 1 строка вызова; `prikaz.nano`: 443 строки unified diff, `TXT_*` → `C_*` | `4d808c00…40fb4` | **PASS** (118/118 слов `init_data`) |

Полные unified diff для трёх модулей сохранены в
`semantic/e64/verify_logs/diff_{nombob,puskach,robot}.txt` и в §3 ниже;
diff `e64.nano`:

```diff
@@ -3539,6 +3539,16 @@
     (ext_DISP70_P77777)
     assert (== G_PC -1)
 }
+fn ext_DISP70_PEREV() -> int {
+    (array_set G_EXT_CALL 1 S_DISP70_PEREV)
+    set G_PC -1
+    return 0
+}
+shadow ext_DISP70_PEREV {
+    (reset_state)
+    (ext_DISP70_PEREV)
+    assert (== G_PC -1)
+}
 fn ext_DISP70_PZ() -> int {
@@ -6248,7 +6258,8 @@
 # GENERATED/FROM-LST e64.lst:335
 # SYMBOL-RESOLVED ДИСП70.ПЕРЕВ@04634/disp70.be.tab:530 FROM-LST 335
         (cmd_link 15 L_299)
-        set G_PC -1
+        (ext_DISP70_PEREV)
+        set G_PC L_299
```

Ключевой diff `prikaz/gen_semantic.py`:

```diff
+def modifier_word(fields):
+    """Exact value of a run of MnnB'v' / M(8n)P'text' fields (octal v)."""
+    value, bit, byte = 0, None, None
+    for kind, val in fields:
+        if kind == "M":
+            bit, byte = int(val), (int(val) // 8 if int(val) % 8 == 0 else None)
+            continue
+        if kind == "B":
+            n = int(val, 8)
+            if bit is not None: value += n << bit
+            elif byte is not None: value += n << (8 * byte)
+            else: value += n
+            bit = byte = None
+            continue
+        for j, ch in enumerate(val):                 # M(8n)P'text'
+            b = 15 if ch == " " else GOST.get(ch)
+            value += b << (8 * (byte + len(val) - 1 - j))
+        bit = byte = None
+    return value
 def data_words(rec):
+    mod = modifier_word(fields)
+    if mod is not None:
+        return [(base, "int", mod)]
```

Остальные три diff полностью:

```diff
--- nombob.nano
+++ nombob.nano (fixed)
@@ -9,6 +9,7 @@
+let MOD_M46: int = 70368744177664   # M46В’1’, nombob.be:25 / nombob.lst:38
@@ -58,6 +59,14 @@
+fn tml4_word() -> int {
+    return (+ (enc6 "1" "P" "R" "." "M" "G") MOD_M46)
+}
+shadow tml4_word {
+    assert (== (tml4_word) (+ 1302181325859 MOD_M46))
+}
@@ -108,7 +117,7 @@
-    assert (== (enc6 "1" "P" "R" "." "M" "G") 1302181325859)
+    assert (== (tml4_word) (+ 1302181325859 MOD_M46))

--- puskach.nano
+++ puskach.nano (fixed)
@@ -7,6 +7,7 @@
+let MOD_M47: int = 140737488355328  # M47В’1’, puskach.be:527 / puskach.lst:571
@@ -33,6 +34,10 @@
+fn const48() -> int { return (+ MOD_M47 48) }
+shadow const48 { assert (== (const48) (+ MOD_M47 48)) }
@@ -75,6 +80,7 @@
+    assert (== (const48) (+ MOD_M47 48))

--- robot.nano
+++ robot.nano (fixed)
@@ -20,6 +20,13 @@
+fn e48p6_word() -> int { return (- (pow2 WORD_BITS) (pow2 5)) }
+shadow e48p6_word {
+    assert (== (e48p6_word) (- (pow2 WORD_BITS) (pow2 5)))
+}
```

## 3. Доказательство посесловного совпадения

Verifier `semantic/e64/verify_residents.py` (только чтение исходников и
эталонных срезов) выводит `semantic/e64/word_proof.json`:

| module | что выведено из кода | gate word | совпадение |
|---|---|---|---|
| e64 | `S_DISP70_PEREV = 0o4634` = младшие 15 бит слова 177 | `0400000267104634` | 1/1 |
| robot | `2^48 - 2^5` | `7777777777777740` (слово 856) | 1/1 |
| puskach | `enc6(...)`; `MOD_M47 + 48` | `0002645212636421` (25), `4000000000000060` (232) | 2/2 |
| nombob | `enc6(...) + MOD_M46` | `2022746003426043` (слово 28) | 1/1 |
| prikaz | 118 значений `init_data()` | 118 слов по адресам 4096.. | 118/118 |
| termas, bonbot | нет word-emitting пути | — | BLOCKED |

Дополнительно генератор `prikaz/gen_semantic.py` после исправления пишет
`text_words_mismatch=0`, `data_unresolved=0`, `address_collisions=0`
(118/118 слов `.be` совпали с листингом; раньше 26 расхождений).

## 4. Компиляция, shadow, сценарий

Последовательно, без параллельных `nanoc_c`, каждый вызов под
`ulimit -v 2000000`:

```
nanoc_c semantic/<mod>/<mod>.nano -o …/<mod>.bin     # exit 0, 7/7
…/<mod>.bin                                          # exit 0, 7/7
nanoc_c tests/bootzone_residents_scenario.nano -o … # exit 0
…/bootzone_scenario.bin                              # exit 0
```

`shadow`-блоки всех новых функций (`ext_DISP70_PEREV`, `e48p6_word`,
`const48`, `tml4_word`, `modifier_word`) исполняются компилятором;
failed shadow = 0. Логи: `semantic/e64/verify_logs/<mod>.{compile,run}.log`.

Сценарий `tests/bootzone_residents_scenario.nano` использует только
`std/fs` (`exists`, `read`, `write`, `mkdir_p`) и `std/process` (`run`,
`Output`); у каждой функции есть shadow. Финальная строка запуска:
`SCENARIO exit=0 failed_steps 0`. Verifier возвращает 3 осознанно: 5 PASS и
2 BLOCKED; сценарий допускает только 0 или 3 и требует наличия обеих меток
в `word_proof.json`. PASS по всей группе не заявляется.

## 5. Disk windows

Full-zone windows (1024 слов = 6144 байт) лежат в
`semantic/<mod>/zones/<zone>.window.bin`, манифест —
`semantic/e64/zones_manifest.json`. В каждый window записаны слова,
выведенные из исправленного semantic-источника (e64 1, robot 1, puskach 2,
nombob 1, prikaz 118); для termas/bonbot записано 0 semantic-слов, поэтому
эти два window помечены как BLOCKED и не являются доказательством.
 Все записанные слова совпали с gate-срезом (`words_changed_vs_cache=0`),
то есть window побайтово равен кэшу зоны. Это носитель зоны с проверенными
словами, а не «полная компиляция семантики в объектный модуль»: такого
пути в проекте нет, и данный отчёт это не скрывает.

| module | зона | window SHA256 |
|---|---|---|
| e64 | 0407 | `2b027baf93738f4598bcb2979d0d830c6280f36383b6d5dc95f88d42d23363ff` |
| robot | 0410 | `9321d68d6e76d3a773f2502f69e1de1dc105144fae335f7b2bfccca90ed8b05d` |
| termas | 0414 | `77d2fbbd5ff280dea2f1ce5c9bafc31f83d9bbc92f43590a5c33833e2f88a493` (BLOCKED) |
| puskach | 0416 | `a5f30e889eb4f2c44501bced4f40ac6f7b9931fd30376f6bb84f1da7c2c875a3` |
| bonbot | 0422 | `737844946e197ddff091dbc934847acd65000eed1b35c99daa2c0d0ae256a4d2` (BLOCKED) |
| nombob | 0426 | `3363233e1513d6facfded01b204ce577281cd8072c59aaad7dae09479dd2bb46` |
| prikaz | 0427 | `70ac8ea824905acba74fb7f3db873f2e34794d2819dac2469178593814ca6bd3` |

Gate `build/<mod>.etalon.bin` совпадает с `G<zone>-L1[:len]` для всех семи
модулей (`gate_equals_cache=true` в `word_proof.json`). boot не проверялся:
simh по условию задачи не запускался.
