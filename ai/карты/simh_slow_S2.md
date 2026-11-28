# Карта S2: почему медленный SIMH-гейт моста NanoLang -> P2C и что безопасно ускорить

Объём аудита: `drive_b_stock.py`, `setup_b_stock.py`, неудавшиеся
`drive_fast.py`, `drive_batch.py`, `build_batch.py`, логи `batch-run*.log`,
`batch-small*.log`, чекпоинт `nanolang-aesc-method-checkpoint.md`, а также
хэндл `run-simh-tests.sh`, который задаёт продуктивный гейт.

Сокращения путей в ссылках:

- `D:` = `/home/azizz/Yandex.Disk/simh/nano2p2c-simh/`
- `H:` = `/home/azizz/Yandex.Disk/aesc-crypto-projects/tools/nano2p2c/`
- `K:` = `/home/azizz/.localdocs/nanolang-aesc-method-checkpoint.md`
- `A:` = `/home/azizz/Yandex.Disk/re-dispak/AGENTS.md`
- `E:` = `/home/azizz/Yandex.Disk/aesc-crypto-projects/`

## 1. Главный вывод

Продуктивный прогон одного кейса занимает около 222 с, но полезная работа
(загрузка ОС, ввод колоды, компиляция, вывод в prn0) заканчивается за 37 с.
Остальные ~185 с на каждый кейс это не работа, а пустое ожидание:
цикл завершения ищет `КОНЕЦ ЗАДАЧИ` в **панели tmux**, тогда как подвал задачи
печатается в **prn0** (`D:drive_b_stock.py:171-182`, `D:drive_b_stock.py:45`,
`A:383-393`, `A:467-469`). Из-за этого цикл всегда вырабатывает полный
бюджет `--timeout 180`, который хэндл передаёт драйверу
(`H:run-simh-tests.sh:56-58`), после чего ещё спит 3 с
(`D:drive_b_stock.py:182`).

Измерение по mtime файлов одного и того же прогона (16:08-16:45, каталог
`/tmp/nano2p2c-simh.VrD8xv` и `D:runs/`):

| кейс | ini -> prn0 | ini -> verdict | хвост после prn0 |
|---|---:|---:|---:|
| arith | 37.4 с | 222.5 с | 185.1 с |
| arith2 | 37.2 с | 222.4 с | 185.2 с |
| negative | 37.0 с | 222.2 с | 185.1 с |
| mutual | 37.0 с | 222.4 с | 185.5 с |
| while_sum | 37.1 с | 222.4 с | 185.3 с |
| NL_RAZRYAD | 36.6 с | 221.8 с | 185.2 с |

Хвост `~185 с` = 180 с цикла (`D:drive_b_stock.py:171`) + 3 с сна
(`D:drive_b_stock.py:182`) + около 2 с на запись verdict и копирование ACPU
(`D:drive_b_stock.py:185-191`, `D:drive_b_stock.py:238-241`).

Прямое подтверждение: во всех сохранённых verdict `job_start_line=True`,
но `completion_marker=False` при том, что в `D:runs/localprn_SIMH_arith.txt:41`
есть `КОНЕЦ ЗАДАЧИ`. Verdict формируется из prn0
(`D:drive_b_stock.py:199-200`, `D:drive_b_stock.py:225`), а флаг `completion`
только из панели (`D:drive_b_stock.py:174-175`). Продуктивный гейт при этом
не использует verdict: он сам читает тот же prn0 и сравнивает нормализованный
вывод с эталоном NanoLang (`H:run-simh-tests.sh:59-81`), а ненулевой код
драйвера гасится через `|| true` (`H:run-simh-tests.sh:58`). Поэтому исправление
цикла завершения не меняет продуктивный критерий, а только убирает 180 с пустого
ожидания.

## 2. Полная таблица ожиданий, опросов, таймаутов и tmux-вызовов

Все строки относятся к `D:drive_b_stock.py`, если не указано иное.
«Бюджет» означает, что при успехе ожидание заканчивается по событию раньше,
чем истекает лимит.

| строка | ожидание / вызов | длительность | зачем существует (по коду) | безопасно ли уменьшать | обоснование |
|---|---|---|---|---|---|
| 57-61 | `tmux()` = `subprocess.run(["tmux", ...])`, без своего timeout | длительность одной команды, ~мс | единственный канал ввода/вывода консоли: только `capture-pane` и `send-keys` (`D:drive_b_stock.py:7`) | НЕТ | замена канала ломает всю методику (`D:drive_b_stock.py:7`, `A:520-531`) |
| 71 | `--timeout`, default 240; хэндл передаёт 180 | бюджет, не фиксированная пауза | общий лимит на загрузку и завершение (`D:drive_b_stock.py:71`, `H:run-simh-tests.sh:57`) | НЕТ, это не расход времени при успехе | лимит расходуется только в цикле 171-182 |
| 87-88 | `TMUX_TMPDIR=./runs/tmux`, `mkdir` | мс | изолированный tmux-сокет, никогда не session 0 (`D:drive_b_stock.py:6`, `D:README.md:30-31`) | НЕТ | параллельные серии пересекались бы; сериализация ещё и через `flock` (`H:run-simh-tests.sh:56`) |
| 90-92 | `has-session`, `kill-session` перед стартом | мс | уборка предыдущей сессии с тем же именем (`D:drive_b_stock.py:90-92`) | НЕТ | иначе `new-session` не создаст сессию |
| 94-96 | `pane()` = `capture-pane -p -S -2000` | мс за вызов, до 120+ вызовов в цикле | чтение панели без `tee` (`D:drive_b_stock.py:7`) | НЕТ как канал; число вызовов падает после патча п.3 | функцию `COMPLETION` нужно читать из prn0, а не из панели (`D:drive_b_stock.py:171-175`) |
| 98-106 | `send(slow=True)`: по 1 символу + `sleep(0.12)` на символ, затем отдельный `send-keys Enter` | `ДАЙ А0` 6 симв. ~0.72 с, `ДАЙ А1` ~0.72 с, `НОМВ` ~0.48 с, итого ~1.9 с/кейс | медленный ввод операторских команд (`D:drive_b_stock.py:98-106`, `D:drive_b_stock.py:141-145`) | НЕТ в безопасном плане | в `drive_fast.py:61-63` медленный ввод убран, и на втором кейсе получили `TIMEOUT: ДАЙ А0` (`/tmp/nano2p2c-simh.fTtTZs/arith2.simh.log:14`) |
| 108-110 | `lastline()` = `capture-pane -S -200` | мс | поиск приглашения `sim>` для `to_sim()` (`D:drive_b_stock.py:112-117`) | НЕТ | без точного детекта приглашения команды SIMH уйдут не туда |
| 112-117 | `to_sim()`: до 20 итераций по `sleep(0.5)` | максимум 10 с, обычно 0.5-1 с | ожидание `sim>` после `C-g` (`D:drive_b_stock.py:147-150`, `A:450-451`) | можно 0.5 -> 0.2, экономия <1 с, не входит в безопасный патч | выигрыш мизерный, а детект по `lastline()` чувствителен к перерисовке панели |
| 119-126 | `wait_for()` = опрос панели каждые 0.5 с | 0.5 с шаг, лимит задаётся аргументом | универсальный event-driven poll (`D:drive_b_stock.py:119-126`) | НЕТ | это не фиксированная задержка, а опрос события |
| 131-132 | `tmux new-session -d -s ... -x 200 -y 50`, cwd `BESM6/OSZAGR` | мс | запуск нужного бинарника из нужного каталога (`D:drive_b_stock.py:39-40`, `D:drive_b_stock.py:131-132`, `A:448-469`) | НЕТ | смена cwd/бинарника ломает загрузку (`A:448-469`, `D:README.md:29-31`) |
| 134-138 | `wait_for(BOOT_MARKER, timeout=180)` | бюджет 180 с, заканчивается по `ДATA:` | обязательный маркер загрузки (`D:drive_b_stock.py:43`, `D:drive_b_stock.py:134-138`, `A:375-381`) | НЕТ | при успехе это событие, не 180 с; полная готовность ОС это `CM1П ... ДATA: ...` (`A:378-381`) |
| 140 | `time.sleep(20.0)` после первого `ДATA:` | 20 с ФИКСИРОВАННО | дать ОС договорить инициализацию до операторского диалога; комментария в коде нет, но диалог разрешён только после `CM1П` (`A:378-381`) | НЕТ в безопасном плане: только после отдельной валидации | попытка заменить на событие (`drive_fast.py:80-81`, счётчик `ЕСТЬ` в `drive_fast.py:83-89`) дала отказ на 2-м кейсе (`D:batch-small.log:14-18`, `/tmp/nano2p2c-simh.fTtTZs/arith2.simh.log:14-15`) |
| 141-143 | `ДАЙ А0`, `ДАЙ А1` slow + `sleep(2.0)` после каждого | 2 x (2.0 с + ~0.72 с) | операторские команды до подачи колоды (`D:drive_b_stock.py:9`, `D:drive_b_stock.py:141-143`) | НЕТ | в `drive_fast.py:83-86` замена на счётчик `ЕСТЬ` сорвалась (`/tmp/nano2p2c-simh.fTtTZs/arith2.simh.log:14`) |
| 144-145 | `НОМВ` slow + `sleep(2.0)` | 2.0 с + ~0.48 с | освободить пульт перед загрузкой колоды (`D:drive_b_stock.py:9`, `D:drive_b_stock.py:144-145`) | НЕТ | в батче детект ответа по `НЕТ` дал `TIMEOUT: response to НОМВ` (`D:batch-small.log:14`) |
| 147 | `send-keys C-g` | мс | останов CPU и получение `sim>` (`D:drive_b_stock.py:147`, `A:451`) | НЕТ | обязательный шаг (`A:451`) |
| 152-154 | `at vu0 <deck>`, `d 6 1`, `d 5 10`, `set cpu req`, по `sleep(0.8)` | 4 x 0.8 с = 3.2 с | подключить колоду и выдать сигнал FS8 (`D:drive_b_stock.py:10`, `D:drive_b_stock.py:152-154`, `A:456-465`) | 0.8 -> 0.2 можно проверить отдельно; в безопасный патч не включено | последовательность обязательна (`A:460-465`), но сами паусы не обоснованы комментарием; экономия до 2.4 с/кейс |
| 156-157 | `go` + `sleep(1.0)` | 1.0 с | продолжить CPU после загрузки колоды (`D:drive_b_stock.py:156-157`, `A:465`) | `sleep` избыточен, экономия 1 с, не входит в безопасный патч | событие job-start всё равно ловится в 161-169 |
| 161-169 | `wait_for(JOB_START, timeout/2 = 90 с)` | бюджет 90 с, по событию `B07x`/`ОЗ(`/`КЗ(` | подтвердить старт задачи, и только после этого слать `НОМВ` (`D:drive_b_stock.py:11`, `D:drive_b_stock.py:44`, `D:drive_b_stock.py:160-169`) | НЕТ | это независимый от prn0 триггер; в логе `console_SIMH_arith.txt` есть `B075-1` и `КЗ(075)` |
| 164-166 | post-deck `НОМВ` slow + `sleep(1.0)` | 1.0 с + ~0.48 с | повторный ввод после старта задачи (`D:drive_b_stock.py:11`, `D:drive_b_stock.py:164-166`) | НЕТ | всегда отправляется только после подтверждённого job-start (`D:drive_b_stock.py:160-165`) |
| 171-181 | цикл `COMPLETION.search(pane())`, `sleep(1.5)`, бюджет 180 с, авто-`go` при `sim>` | **180 с на каждом успешном кейсе** | должен ждать `КОНЕЦ ЗАДАЧИ`/`СБО`, но ищет в панели (`D:drive_b_stock.py:45`, `D:drive_b_stock.py:171-181`) | ДА, это главный дефект | подвал печатается в prn0 (`A:383-393`, `A:469`), в панели его нет; verdict это подтверждает (`D:runs/verdict_SIMH_arith.json:12`: `completion_marker=false`) |
| 182 | `time.sleep(3.0)` | 3 с ФИКСИРОВАННО | дать панели и файлам стабилизироваться перед `pane()` (`D:drive_b_stock.py:182-183`) | ДА, но вторым шагом | продуктивный парсер останавливается на `КОНЕЦ ЗАДАЧИ` (`H:run-simh-tests.sh:71-76`), так что 3 с не нужны для сравнения; сначала проверить 10/10 с 3 с, потом убрать |
| 185-191 | finally: записать console, скопировать ACPU, `kill-session` | мс | сохранение улик и уборка tmux (`D:drive_b_stock.py:184-191`) | НЕТ | это завершение обязательно для изоляции серий (`D:README.md:30-31`) |
| 193-197 | чтение `localprn_<case>.txt` и `localprn1_<case>.txt` | мс | источник продуктивного verdict (`D:drive_b_stock.py:193-212`, `H:run-simh-tests.sh:59-65`) | НЕТ | без prn0 нет проверки вывода |
| 199-212 | `RESULT21`, `product_gate` | мс | эвристика Fortran-строки `21` (`D:drive_b_stock.py:46`, `D:drive_b_stock.py:199-212`) | не трогать в этом патче | гейт хэндла игнорирует verdict (`H:run-simh-tests.sh:58-81`); `product_gate=FAIL` здесь ожидаемо (`K:13`, `E:docs/pashelp-in-perso.md:109-111`) |
| `H:56-58` | `flock` + вызов драйвера c `--timeout 180`, `|| true` | ожидание блокировки, обычно мс | сериализация общего сокета и портов (`H:run-simh-tests.sh:56`, `D:README.md:30-31`) | НЕТ | параллельные сессии уже ловили `Address already in use` (`D:runs/console_SIMH_arith.txt:101-107`, `bind error 98`) |
| `H:59-81` | парсер prn0 + сравнение с эталоном | мс | это и есть продуктивный гейт (`H:run-simh-tests.sh:4-5`, `H:run-simh-tests.sh:59-81`) | НЕТ | сравнение `prn0` с нативным NanoLang-результатом обязательно (`H:run-simh-tests.sh:2-5`, `H:run-simh-tests.sh:91-102`) |

Итог по бюджету: из ~222 с/кейс реально устранимы 180 с (цикл) и потенциально
ещё 2-3 с (финальный sleep). Все остальные ожидания либо события, либо малые
обязательные паузы диалога.

## 3. Почему предыдущие batch/fast-попытки провалились

### 3.1 PASHELP и зона 0023

Рабочая колода содержит карту `P 2 0 0001410023B .`
(`D:p2c_only_perso.b6:10`), и исходник записывается в зону 19 десятичных,
то есть `0023₈` (`H:run-simh-tests.sh:51-54`), что зафиксировано и в
документации (`E:docs/pashelp-in-perso.md:94-96`).
`build_batch.py` переписал карту в зоны `1000..1011₈`
(`D:build_batch.py:40`, `D:build_batch.py:53-56`) и собрал все исходники в
один `img_batch` (`D:build_batch.py:58`). В логе батча видно эхо
`Р 2 0 0001411000В`, затем `МАХНЕАР = 00000` и вместо вывода программы
огромный листинг PASCOMPL (`D:runs/localprn_BATCH.txt:31-40`). Файл результатов
показывает: `arith FAIL expected '42' got ... PASCOMPL ...`
(`D:runs/batch_results.txt:1`). То есть PASHELP не скомпилировал исходник из
зоны 1000, а CCOM не получил корректный объект. Чекпоинт формулирует
причину прямо: «PASHELP корректно читает исходник только из зоны `0023₈`»
(`K:13`), то же записано в README стенда (`D:README.md:35-38`).

Вывод: переносить источник в другую зону ради одного сеанса нельзя. Безопасный
путь сохраняет запись в зону 19 (`H:run-simh-tests.sh:53`) и колоду с
`0001410023B` (`D:p2c_only_perso.b6:10`).

### 3.2 Повторное использование prn0 в одном сеансе

`drive_batch.py` создаёт один ini `BATCH` (`D:drive_batch.py:52`), один
`localprn_BATCH.txt` (`D:drive_batch.py:59-60`) и для каждой колоды считает
`offset` по размеру файла (`D:drive_batch.py:104`) и ищет завершение только в
хвосте после offset (`D:drive_batch.py:120-129`). Между колодами он ждёт
новую строку `DATA:` (`D:drive_batch.py:145-147`).

Логи показывают, что это предположение не выполняется:

- `batch-run.log:14-15`: `TIMEOUT: sim prompt`, `no sim> after boot`. Первый
  вариант вообще не дождался `sim>` (`D:drive_batch.py:98-100`).
- `batch-run2.log:14-23`: `TIMEOUT: completion` для всех десяти кейсов,
  `0 passed, 10 failed`. Первый кейс не завершился из-за зоны 1000
  (`D:runs/localprn_BATCH.txt:31-40`), а последующие не получили корректной
  точки старта, поэтому их хвосты prn0 никогда не содержали искомого маркера.
- `batch-small.log:14-18`: `TIMEOUT: response to НОМВ`, `FAIL SIMH arith`,
  `TIMEOUT: DATA after arith`, `FAIL SIMH arith2`, `0 passed, 2 failed`.
- `batch-small2.log:15-17`, `batch-small3.log:15-17`, `batch-small4.log:15-17`:
  `TIMEOUT: DATA after arith`, затем `TIMEOUT: completion arith2`, снова 0/2.
  Возврата в монитор между задачами нет, поэтому следующая колода подаётся
  в работающий поток, а `offset` из `D:drive_batch.py:104` уже указывает
  в середину вывода.
- Чекпоинт: «prn0 capture breaks on repeated cases», RESULTS 0/2 или 1/2,
  а переключение DRIVER отменено (`K:13`, `D:README.md:33-41`).

Отдельно `drive_fast.py`: он удалял prn0 перед кейсом (`D:drive_fast.py:55-56`)
и опрашивал завершение по свежедописанному файлу (`D:drive_fast.py:100-101`).
На первом кейсе это дало product gate за 6.8 с (`/tmp/nano2p2c-simh.fTtTZs/arith.log:2`:
`SIMH output: 42`), то есть идея читать prn0 верна. Но детекция готовности
через счётчик `ЕСТЬ/НЕТ` в панели (`D:drive_fast.py:83-89`) и готовность по
второму `DATA:`/`СМ1П` (`D:drive_fast.py:80-81`) оказались хрупкими:
`/tmp/nano2p2c-simh.fTtTZs/arith2.simh.log:14-15` показывает
`TIMEOUT: ДАЙ А0` и `TIMEOUT: prn completion`, а `arith2.log` содержит
`no *EXECUTE in prn0`. Итог: 1/2, как и записано в `K:13`.

Вывод: событийный опрос prn0 хорош, но заменять проверенную операторскую
последовательность и медленный ввод не следует. Безопасный патч берёт из
`drive_fast.py` только идею «ждать `КОНЕЦ ЗАДАЧИ` в prn0» и оставляет всю
остальную последовательность из `drive_b_stock.py`.

## 4. Безопасный план оптимизации

### Шаг 1 (обязательный, даёт ~180 с на кейс)

В `D:drive_b_stock.py` перенести определение `prn_path` выше цикла и добавить
проверку prn0 в условие выхода. Минимальный точный patch:

```diff
--- a/drive_b_stock.py
+++ b/drive_b_stock.py
@@
-        deadline = time.time() + a.timeout
+        prn_path = RUNS / f"localprn_{a.case}.txt"
+        deadline = time.time() + a.timeout
         while time.time() < deadline:
             txt = pane()
             if COMPLETION.search(txt):
                 completion = True
                 break
+            # The DISPAK footer is printed to prn0, not to the console pane.
+            if prn_path.is_file() and COMPLETION.search(
+                    prn_path.read_text(encoding="utf-8", errors="replace")):
+                completion = True
+                break
             if txt.rstrip().endswith("sim>"):
                 send("go")
             if FATAL.search(txt):
                 break
             time.sleep(1.5)
         time.sleep(3.0)
         console = pane()
@@
-    prn_path = RUNS / f"localprn_{a.case}.txt"
     prn1_path = RUNS / f"localprn1_{a.case}.txt"
```

Обоснование каждой строки patch:

- новый `prn_path` требует уже существующий путь из `D:drive_b_stock.py:193`;
  это тот же файл, который читает гейт (`H:run-simh-tests.sh:59-65`);
- `COMPLETION` уже определён как `КОНЕЦ ЗАДАЧИ|СБО` (`D:drive_b_stock.py:45`)
  и совпадает с подвалом из `A:383-393`;
- авто-`go` при `sim>` (`D:drive_b_stock.py:177-178`) и проверка `FATAL`
  (`D:drive_b_stock.py:179-180`) остаются на месте: negative decks и
  аварийные остановы по-прежнему дожидаются своего бюджета;
- финальный `sleep(3.0)` (`D:drive_b_stock.py:182`) и чтение консоли
  (`D:drive_b_stock.py:183`) не меняются, поэтому первый прогон проверяет
  только одну новую строку логики.

Ожидаемый результат: verdict `completion_marker` станет `True` для
успешных кейсов, `product_gate` останется прежним эвристическим полем
(`D:drive_b_stock.py:207-212`), а сравнение `H:run-simh-tests.sh:59-81`
должно по-прежнему дать 10 PASS (`K:12`). Время одного кейса:
`222 - 180 = 42 с`, весь набор `10 x 42 = ~420 с` вместо ~2220 с,
экономия ~1800 с (30 минут).

### Шаг 2 (опционально, после зелёного шага 1, ещё ~2 с на кейс)

Заменить `time.sleep(3.0)` (`D:drive_b_stock.py:182`) на `time.sleep(1.0)`.
Парсер гейта останавливается на строке `КОНЕЦ ЗАДАЧИ`
(`H:run-simh-tests.sh:71-76`), поэтому хвост из звёздочек и пятерок
(`A:392-393`) для сравнения не нужен. Если после 10/10 появятся редкие
недочитанные prn0, вернуть 3.0. Экономия ~20 с на набор.

### Шаг 3 (только с отдельной валидацией, в этот patch не входит)

- `sleep(20.0)` (`D:drive_b_stock.py:140`) заменить на ожидание строки
  `CM1П ... ДATA: ...` (`A:378-381`), не на счётчик `ЕСТЬ`.
  Потенциальная экономия 20 с/кейс, но именно такой подход в
  `D:drive_fast.py:80-89` провалился, поэтому требуется отдельный прогон
  10/10 и откат при первом же `TIMEOUT`.
- `sleep(0.8)` x4 (`D:drive_b_stock.py:154`) и `sleep(1.0)`
  (`D:drive_b_stock.py:157`) уменьшить до 0.2/0, экономия до ~3 с/кейс.
- `poll 0.5` в `to_sim()` (`D:drive_b_stock.py:116`) до 0.2, экономия <1 с.

Эти три пункта НЕ являются частью безопасного патча: суммарная ожидаемая
выгода ~23 с/кейс, но риск растет, а главный выигрыш уже получен на шаге 1.

## 5. Шаги, которые обязаны остаться

1. SHA-пин эмулятора `d058305796bcd0aa` и путь `BIN/besm6`
   (`D:drive_b_stock.py:39-41`, `D:drive_b_stock.py:50-54`, `D:README.md:29`).
2. Изолированный tmux-сокет, `has-session`/`kill-session`, `new-session`
   с cwd `OSZAGR` (`D:drive_b_stock.py:6`, `D:drive_b_stock.py:87-92`,
   `D:drive_b_stock.py:131-132`, `H:run-simh-tests.sh:56`).
3. Чтение только через `capture-pane`, ввод только через `send-keys`, без `tee`
   (`D:drive_b_stock.py:7`, `A:531`).
4. Маркер загрузки `ДATA:` и диалог до подачи колоды: `ДАЙ А0`, `ДАЙ А1`,
   `НОМВ`, медленный посимвольный ввод (`D:drive_b_stock.py:8-9`,
   `D:drive_b_stock.py:134-145`, `A:378-381`).
5. `C-g` -> `sim>`, затем `at vu0 <deck>`, `d 6 1`, `d 5 10`,
   `set cpu req`, `go` (`D:drive_b_stock.py:10`, `D:drive_b_stock.py:147-157`,
   `A:451-465`).
6. Post-deck `НОМВ` только после подтверждённой строки старта задачи
   (`D:drive_b_stock.py:11`, `D:drive_b_stock.py:160-169`, `A:467`).
7. Источник в зоне `0023₈` и колода с `P 2 0 0001410023B`
   (`H:run-simh-tests.sh:53`, `D:p2c_only_perso.b6:10`,
   `E:docs/pashelp-in-perso.md:94-96`, `K:13`).
8. Отдельный `localprn_<case>.txt` на каждый кейс и сравнение его с эталоном
   NanoLang (`D:setup_b_stock.py:63-64`, `H:run-simh-tests.sh:59-81`).
9. Запись verdict, console и ACPU-файлов для разбора отказов
   (`D:drive_b_stock.py:185-191`, `D:drive_b_stock.py:238-241`).
10. Серийная работа через `flock simh.lock` (`H:run-simh-tests.sh:56`,
    `D:README.md:30-31`).

## 6. Что НЕльзя делать

- Один SIMH-сеанс на все 10 колод: ломается PASHELP из-за зоны
  (`D:build_batch.py:54`, `D:runs/localprn_BATCH.txt:31-40`, `K:13`) и
  захлёбывается один общий prn0 (`D:drive_batch.py:59-60`,
  `D:batch-small2.log:15-17`, `D:batch-run2.log:14-23`, `D:README.md:35-38`).
- Отказ от медленного ввода операторских команд: `TIMEOUT: ДАЙ А0`
  (`/tmp/nano2p2c-simh.fTtTZs/arith2.simh.log:14`, `D:drive_fast.py:61-63`).
- Использование `product_gate` из verdict как критерия: он эвристический и
  показывает FAIL на рабочем выводе (`D:drive_b_stock.py:46`,
  `D:drive_b_stock.py:207-212`, `E:docs/pashelp-in-perso.md:109-111`,
  `H:run-simh-tests.sh:58-81`).

DONE
