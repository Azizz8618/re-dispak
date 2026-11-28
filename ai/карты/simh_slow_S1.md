# S1: профилирование медленного SIMH-гейта nano2p2c

Дата измерения: 2026-11-28, часовой пояс +0300. Режим: read-only для проверенных файлов;
все эксперименты выполнены в копии `/tmp/.private/azizz/opencode/simh-probe-S1/`.

## Краткий вывод

Гейт из 10 кейсов занимает **≈ 2219 с (37 мин)**, из них на один кейс приходится
**≈ 222 с**. Причина не в эмуляторе и не в компиляции NanoLang: задача реально
завершается примерно на 30-40-й секунде, а драйвер затем **все 180 с ждёт маркер
завершения в консольном pane tmux**, хотя `КОНЕЦ ЗАДАЧИ` пишется только в `prn0`.
Второй по величине вклад - фиксированные паузы (20 с + 2+2 с + 4x0,8 с + 1 с +
1 с + 3 с) и побуквенный ввод с задержкой 0,12 с/символ: ещё ≈ 32-34 с на кейс.

## Измеренные времена гейта (реальные mtime артефактов прошлых прогонов)

Команда:

```sh
python3 - <<'PY'
from pathlib import Path
for d in ['/tmp/nano2p2c-simh.VrD8xv','/tmp/nano2p2c-simh.IyF6yz','/tmp/nano2p2c-simh-new.OKddRV']:
    logs=sorted(Path(d).glob('*.simh.log'), key=lambda p:p.stat().st_mtime)
    for p in logs:
        img=Path(d)/('img_'+p.name.replace('.simh.log',''))
        print(p.name, round(p.stat().st_mtime-img.stat().st_mtime,1))
PY
```

Результат (драйвер = `img_*` -> `*.simh.log`; зазор до следующего `img_*` = подготовительный конвейер):

| Прогон | Кейсов | Драйвер на кейс | Подготовка перед кейсом | Итого |
|---|---:|---:|---:|---:|
| VrD8xv (полный гейт 10) | 10 | 221,7-221,9 с | 0,14-0,20 с | **2219,4 с = 36 мин 59 с** |
| IyF6yz (6 кейсов) | 6 | 222,3-222,7 с (кроме `strings` 38,3 с) | 0,16-0,25 с | 1151,8 с |
| new.OKddRV (3 новых кейса) | 3 | 221,8-222,3 с | 0,16-0,17 с | 666,4 с |

Лог гейта: `docs/nanolag/tests/logs/simh-gate.log` ("PASS SIMH ..." x5),
`docs/nanolag/tests/logs/simh-new-cases.log` ("3 passed, 0 failed").

Отдельно измеренный подготовительный конвейер (nanoc -> nano2p2c -> sed -> utxt2bin ->
сборка 31,5 МБ образа) в scratch-копии:

```text
nanoc->C: 0.003s
C->P2C: 0.034s
sed utxt: 0.002s
utxt2bin: 0.020s
image build: 0.150s
TOTAL pre-SIMH: 0.210s
```

То есть **подготовка <-0,2 с и не влияет на время гейта**; всё время съедает драйвер.

## Пофазовое профилирование одного кейса (реальные измерения)

Команда (только копия драйвера, проверенные файлы не трогались):

```sh
# копия drive_b_stock.py -> drive_probe.py с mark(label) и счётчиками tmux/опросов
cd /tmp/.private/azizz/opencode/simh-probe-S1
/usr/bin/time -f 'WALL %e s' -o single-case.wall timeout 420 \
  python3 drive_probe.py --case PROBE_ARITH \
  --deck /tmp/.private/azizz/opencode/simh-probe-S1/p2c_only_perso.b6 \
  --image /tmp/nano2p2c-simh.VrD8xv/img_arith --timeout 180 > single-case.log 2>&1
```

Реальный вывод (`single-case.wall`, `single-case.log`):

```text
WALL 222.08 s
[PROBE after_sha] t+   0.01s
[PROBE after_setup] t+   0.02s
[PROBE emulator_started] t+   0.04s
[PROBE_ARITH] BOOT marker ДATA: seen; emulator d058305796bcd0aa
[PROBE boot_marker] t+   4.07s
[PROBE after_fixed20] t+  24.07s
[PROBE after_dai] t+  29.55s
[PROBE after_nomv] t+  32.10s
[PROBE sim_prompt] t+  32.61s
[PROBE deck_attached] t+  35.83s
[PROBE_ARITH] deck attached to vu0 and go sent
[PROBE go_sent] t+  36.83s
[PROBE_ARITH] post-deck НОМВ sent after job-start
[PROBE job_start_wait] t+  38.33s
[PROBE completion_wait] t+ 222.01s
[PROBE teardown] t+ 222.02s
[PROBE tmux] calls=170 total=0.58s wait_polls=10 comp_polls=120
[PROBE end] t+ 222.02s
```

Разбор по фазам (дельта между метками):

| Фаза | Метки | Длительность | Доля |
|---|---|---:|---:|
| SHA + подготовка ini (в копии образы симлинки; в гейте копируется 31,5 МБ) | 0,00 -> 0,02 | 0,02 с | <0,1% |
| Запуск эмулятора / tmux new-session | 0,02 -> 0,04 | 0,02 с | <0,1% |
| Ожидание boot-маркера `ДATA:` (8 опросов по 0,5 с) | 0,04 -> 4,07 | **4,03 с** | 1,8% |
| Фиксированный `sleep(20)` | 4,07 -> 24,07 | **20,00 с** | 9,0% |
| `ДАЙ А0` + `ДАЙ А1` (slow typing + 2x sleep 2) | 24,07 -> 29,55 | 5,48 с | 2,5% |
| `НОМВ` (slow typing + sleep 2) | 29,55 -> 32,10 | 2,55 с | 1,1% |
| `C-g` + ожидание `sim>` | 32,10 -> 32,61 | 0,51 с | 0,2% |
| `at vu0` / `d 6 1` / `d 5 10` / `set cpu req` (4x sleep 0,8) | 32,61 -> 35,83 | 3,22 с | 1,5% |
| `go` + sleep 1 | 35,83 -> 36,83 | 1,00 с | 0,5% |
| Ожидание line job-start (`B075`, `КЗ(075)`) + post-deck `НОМВ` + sleep 1 | 36,83 -> 38,33 | 1,50 с | 0,7% |
| **Ожидание завершения (180 с цикла + sleep 3 + финальный pane)** | 38,33 -> 222,01 | **183,68 с** | **82,7%** |
| Teardown (console/acpu copy, kill-session) | 222,01 -> 222,02 | 0,01 с | <0,1% |
| **ИТОГО (time)** | 0,00 -> 222,08 | **222,08 с** | 100% |

Счётчики: 170 вызовов tmux за 0,58 с суммарного CPU/стенового времени (0,26%),
10 опросов в `wait_for`, **120 опросов в цикле completion** (180/1,5), то есть цикл
отработал ровно полный бюджет и не нашёл маркер.

Ключевой тайминг: `localprn_PROBE_ARITH.txt` (2780 байт, строка 41 `КОНЕЦ ЗАДАЧИ`)
получил mtime `19:10:33.553`, а процесс стартовал в `19:13:38.889 - 222,08 = 19:09:56.81`:
задача завершилась **на t≈36,7 с**, ещё до входа в цикл ожидания завершения (t=38,33 с).
В консольном дампе того же прогона `КОНЕЦ ЗАДАЧИ|СБО` встречается 0 раз.

## Контрольный эксперимент: timeout управляет временем кейса

Тот же кейс в той же копии, но с `--timeout 30` вместо 180:

```sh
/usr/bin/time -f 'WALL %e s' -o short-timeout.wall timeout 180 \
  python3 drive_probe.py --case PROBE_ARITH_T30 \
  --deck /tmp/.private/azizz/opencode/simh-probe-S1/p2c_only_perso.b6 \
  --image /tmp/nano2p2c-simh.VrD8xv/img_arith --timeout 30 > short-timeout.log 2>&1
```

Реальный вывод:

```text
WALL 71.93 s
[PROBE after_sha] t+   0.01s
[PROBE emulator_started] t+   0.03s
[PROBE boot_marker] t+   4.57s
[PROBE after_fixed20] t+  24.57s
[PROBE after_dai] t+  30.04s
[PROBE after_nomv] t+  32.54s
[PROBE sim_prompt] t+  33.04s
[PROBE deck_attached] t+  36.26s
[PROBE go_sent] t+  37.27s
[PROBE job_start_wait] t+  38.76s
[PROBE completion_wait] t+  71.88s
[PROBE teardown] t+  71.88s
[PROBE tmux] calls=71 total=0.20s wait_polls=11 comp_polls=20
[PROBE end] t+  71.88s
```

`222,08 - 71,93 = 150,15 с` ровно равно разнице бюджетов `180 - 30`; все фазы до
`job_start_wait` остались на уровне ~38 с (38,33 против 38,76). Число опросов
completion упало с 120 до 20 (30/1,5). Это прямое подтверждение: время кейса
определяется не работой задачи, а бюджетом ожидания в `drive_b_stock.py:171-181`.
При этом `prn0` обоих прогонов содержит `КОНЕЦ ЗАДАЧИ`, `plumbing: PASS` -
сокращение времени не повредило самой задаче.

## Источник задержки: доказательства из кода и логов

1. `COMPLETION` в драйвере ищется только в pane (`drive_b_stock.py:45, 171-181`):
   ```python
   COMPLETION = re.compile(r"КОНЕЦ ЗАДАЧИ|СБО")
   deadline = time.time() + a.timeout
   while time.time() < deadline:
       txt = pane()
       if COMPLETION.search(txt):
           completion = True
           break
       ...
       time.sleep(1.5)
   ```
2. Во всех сохранённых консольных capture маркера нет, а в `prn0` он есть:
   ```text
   console_SIMH_arith.txt: 0    / localprn_SIMH_arith.txt: 1
   console_SIMH_arith2.txt: 0   / localprn_SIMH_arith2.txt: 1
   console_SIMH_mutual.txt: 0   / localprn_SIMH_mutual.txt: 1
   console_SIMH_negative.txt: 0 / localprn_SIMH_negative.txt: 1
   console_SIMH_while_sum.txt: 0/ localprn_SIMH_while_sum.txt: 1
   console_SIMH_NL_RAZRYAD.txt: 0/ localprn_SIMH_NL_RAZRYAD.txt: 1
   console_SIMH_NL_TABLE.txt: 0 / localprn_SIMH_NL_TABLE.txt: 1
   console_SIMH_NL_DISPATCH.txt: 0/ localprn_SIMH_NL_DISPATCH.txt: 1
   ```
   Соответственно `verdict_*.json` имеет `completion_marker: false` даже при готовом
   выводе задачи.
3. В консоли после `НОМВ` видим только `HET`, никакого `sim>` и никакого маркера:
   ```text
   sim> go
    B075-1 419999000000
    KЗ(075) 419999000000 18.38 M=054
   НОМВ
    HET
   ```
   Значит ветка `if txt.rstrip().endswith("sim>"): send("go")` не срабатывает и цикл
   просто крутится до исчерпания 180-секундного бюджета.

## Источник-модель (вычислено из кода, не замена измерению)

Фиксированные паузы `drive_b_stock.py`:

| Что | Строки | Секунд |
|---|---|---:|
| `sleep(20)` после boot marker | 140 | 20,0 |
| 2x (`send slow` 7+7 симв. по 0,12 с + `sleep 2`) | 98-106, 141-143 | ≈ 5,4 |
| `send("НОМВ", slow)` (4 симв.) + `sleep 2` | 144-145 | ≈ 2,5 |
| `to_sim()` (до 20x0,5 с, реально ~0,5 с) | 112-117 | ~0,5 |
| 4 команды decks x (`send` + `sleep 0,8`) | 152-154 | ≈ 3,2 |
| `send("go")` + `sleep 1` | 156-157 | 1,0 |
| wait job-start (опросы по 0,5 с) | 161 | ~1,5 |
| post-deck `НОМВ` slow + `sleep 1` | 164-166 | ≈ 1,5 |
| completion wait (опросы по 1,5 с) | 171-181 | **до 180,0** |
| `sleep(3)` + финальный `pane()` | 182-183 | 3,0 |

Итого "~34 с фиксированных/интерактивных задержек + до 180 с ожидания завершения".
Модель совпадает с измеренными 222 с на кейс.

## Ранжированный список подозреваемых

1. **S1 (подтверждено, 183,7 с/кейс = 82,7%)**: ожидание `КОНЕЦ ЗАДАЧИ` в tmux-pane
   вместо файла `prn0`. Гейт передаёт `--timeout 180` (`run-simh-tests.sh:57`), и цикл
   171-181 каждый раз вырабатывает полный бюджет. Лечение (не применялось): проверять
   хвост `runs/localprn_<case>.txt`, как уже делает проверенный код в
   `drive_fast.py:100-102` и `drive_batch.py:120-126`, сохранив остальную логику
   однозадачного драйвера.
2. **S2 (подтверждено, ~32-34 с/кейс = 15%)**: фиксированные `sleep 20`, 2, 2,
   4x0,8, 1, 1, 3 с и побуквенный `send(slow=True)` по 0,12 с/символ. Boot marker
   появляется через ~4 с, поэтому 20-секундная пауза - чистый простой.
3. **S3 (подтверждено, структура гейта)**: 10 кейсов строго последовательны из-за
   `flock simh.lock` (`run-simh-tests.sh:56`), каждый со своей загрузкой ОС. Однако
   `README.md` объясняет: `PASHELP` читает исходник только из зоны 0023, а повторное
   использование `prn0` в одной сессии теряет выдачу, поэтому «один SIMH на все
   колоды» (`drive_batch.py`) даёт нестабильный результат. Параллелить кейсы можно
   только с полной изоляцией RUNS/дисков.
4. **S4 (незначительно)**: `capture-pane -S -2000` в каждом опросе; см. счётчики
   `_TMUX_SEC` в профиле ниже.
5. **S5 (фоновый шум)**: во время части измерений параллельно работал второй
   `besm6` (~98% CPU) из соседнего прогона; на результат S1 это не влияет, так как
   задержка детерминированно равна timeout, а не скорости CPU.

## Замечание (не влияет на время)

`RESULT21 = ^\s*21\s+\S` (`drive_b_stock.py:46`) не совпадает с реальными выводами
(42, 7, 20...), поэтому `product_gate: FAIL` в более поздних прогонах. Это отдельная
проблема корректности, а не скорости; в старом логе `10 passed, 0 failed` она не
проявлялась. Исправление не входило в объём профилирования.

Все проверенные файлы (`drive_b_stock.py`, `run-simh-tests.sh`, модули ОС) остались
без изменений; инструментированная копия и артефакты находятся только в
`/tmp/.private/azizz/opencode/simh-probe-S1/`.

DONE
