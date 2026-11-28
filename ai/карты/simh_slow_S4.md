# S4: почему SIMH-гейт nano2p2c медленный, и проверка быстрого однозадачного драйвера

## Цель и ограничения

Проверить гипотезу о источнике медленной проверки и собрать SCRATCH-вариант
однозадачного драйвера, который сохраняет все обязательные взаимодействия,
`flock` и SHA-пин, но заменяет фиксированные паузы предикатными ожиданиями.
Рабочая директория `/home/azizz/Yandex.Disk/simh/nano2p2c-simh` использовалась
только как источник копий; **`drive_b_stock.py`, `run-simh-tests.sh` и другие
рабочие файлы не изменялись**. Все эксперименты и скретч-файлы находятся в
`/tmp/simh_s4/`. Кейсы: `arith` (ожидаемый вывод `42`) и `while_sum` (ожидаемый
вывод `15`).

## Что скопировано в scratch

```sh
mkdir -p /tmp/simh_s4
cp /home/azizz/Yandex.Disk/simh/nano2p2c-simh/{setup_b_stock.py,p2c_only_perso.b6,md41_single,allperso.bin,utxt2bin.py} /tmp/simh_s4/
cp /home/azizz/Yandex.Disk/simh/nano2p2c-simh/drive_b_stock.py /tmp/simh_s4/drive_b_stock_copy.py
touch /tmp/simh_s4/simh.lock
cd /tmp/simh_s4 && python3 build_imgs.py
sha256sum /home/azizz/Yandex.Disk/simh/BESM6/BIN/besm6   # d058305796bcd0aa...
```

`build_imgs.py` повторяет рецепт `run-simh-tests.sh`: `nanoc --target c` →
`nano2p2c.py` → `utxt2bin.py` → запись исходника в зону 19 (= 0023₈) и PERSO
в зоны 3600..3627₈. Образы: `img_arith` (SHA `8500db60ee51...`),
`img_while_sum` (SHA `88712a0d35bb...`).

## Базовый замер (неизменённый проверенный драйвер, копия в scratch)

```sh
cd /tmp/simh_s4
/usr/bin/time -f 'WALL %e s' -o timing_base_arith.txt \
  flock /home/azizz/Yandex.Disk/simh/nano2p2c-simh/simh.lock \
  -c "cd /tmp/simh_s4 && python3 drive_b_stock_copy.py --case BASE_arith \
      --deck /tmp/simh_s4/p2c_only_perso.b6 --image /tmp/simh_s4/img_arith --timeout 180"
# WALL 222.21 s

/usr/bin/time -f 'WALL %e s' -o timing_base_while_sum.txt \
  flock /home/azizz/Yandex.Disk/simh/nano2p2c-simh/simh.lock \
  -c "cd /tmp/simh_s4 && python3 drive_b_stock_copy.py --case BASE_while_sum \
      --deck /tmp/simh_s4/p2c_only_perso.b6 --image /tmp/simh_s4/img_while_sum --timeout 180"
# WALL 221.65 s
```

Вердикты базовых прогонов: `plumbing: PASS`, `completion_marker: False`,
`product_gate: FAIL` (последнее — артефакт эвристики `^\s*21\s+\S` в самом
драйвере; настоящий гейт `run-simh-tests.sh` сравнивает prn0 с нативным
NanoLang-выводом, и он проходит).

Фрагмент `runs/localprn_BASE_arith.txt`:

```
           *ЕХЕСUТЕ
42

 КОНЕЦ ЗАДАЧИ        +000000000000⏨+00    0000000000075402
```

Фрагмент `runs/localprn_BASE_while_sum.txt`:

```
           *ЕХЕСUТЕ
15

 КОНЕЦ ЗАДАЧИ        +000000000000⏨+00    0000000000075402
```

**Корень медленности:** драйвер ищет `КОНЕЦ ЗАДАЧИ` в `capture-pane`, но
консоль SIMH его не печатает — метка появляется только в файле prn0. Поэтому
цикл `while time.time() < deadline` крутится до полного `--timeout 180`, хотя
задача давно завершилась: 222 с на кейс = ~37 мин на 10 кейсов. Дополнительно
~26 с приходится на фиксированные `sleep(20.0)`, `sleep(2.0) × 3`, `sleep(0.8) × 4`,
`sleep(1.5)` и `sleep(3.0)`.

## Быстрый SCRATCH-драйвер `/tmp/simh_s4/drive_fast_s4.py`

Сохранено без изменений по смыслу: SHA-пин `d058305796bcd0aa`, изолированный
tmux через `TMUX_TMPDIR`, ввод только `send-keys`, чтение только `capture-pane`,
один SIMH-сеанс на кейс (PASHELP требует исходник в зоне 0023), `ДАЙ А0`,
`ДАЙ А1`, `НОМВ` до колоды, `C-g`, `at vu0`, `d 6 1`, `d 5 10`, `set cpu req`,
`go`, пост-колодный `НОМВ` **только после подтверждённой строки запуска задачи**,
`attach -n prn0/prn1` через `setup_b_stock.py`.

Изменено:

1. `sleep(20.0)` → ожидание второго `ДATA:`/`СМ1П` (~4 с).
2. `sleep(2.0)` → ожидание нового ответа `ECTЬ`/`HET` в панели.
3. `sleep(0.8)` после команд sim → ожидание эха команды в панели.
4. Интервал опроса 0.5/1.5 с → 0.2 с.
5. Завершение → опрос файла prn0 на `КОНЕЦ ЗАДАЧИ` (реальный артефакт продукта),
   а не метки в консоли; `sleep(3.0)` → 0.2 с.
6. Добавлен повтор обязательной команды, пока нет её ACK: на этапе загрузки ОС
   клавиатурный обработчик ещё может потерять первый символ.

Все прогоны обоих драйверов сериализованы тем же `flock` на рабочий
`simh.lock`, что и штатный гейт.

## Неудачный вариант (честно)

Первая версия с «чистым» предикатом без повторов:

```sh
/usr/bin/time -f 'WALL %e s' -o timing_fast_arith.txt \
  flock .../simh.lock -c "cd /tmp/simh_s4 && python3 drive_fast_s4.py \
  --case FAST_arith --deck ... --image /tmp/simh_s4/img_arith --timeout 180"
# WALL 209.20 s
```

Результат: `TIMEOUT: ДАЙ А0 reply`, prn0 пуст, `native_output: ''`,
`completion_marker: False`. В консоли видно `АЙ А0` (потерян `Д`) и ответ ОС
`HШИФ`; `НОМВ` ответил `HET : A0`, то есть A0 не был назначен. Вывод:
expected `42`, получено ничего. Отдельный диагностический прогон
(`/tmp/simh_s4/diag_boot.py`, `runs/diag_boot_timeline.txt`) показал, что после
появления `СМ1П`/второго `ДATA:` на ~4 с панель **больше не печатает новых
маркеров** в течение 40 с; значит один только «ready marker» недостаточен,
нужен ACK-предикат с повтором. На `while_sum` первая версия дала верный вывод
`15`, но потратила 29.18 с из-за 20-секундного ожидания ответа на пост-колодный
`НОМВ`: ответ пришёл не сразу как `HET`, а сначала как служебная строка
`419999 01  002/001 A0+`.

## Таблица экспериментов

| Прогон | Драйвер / вариант | Кейс | `time` wall | prn0: нативный вывод | Вердикт |
|---|---|---|---|---|---|
| BASE_arith | проверенный, копия без изменений | arith | **222.21 s** | `42` | PASS (гейт `run-simh-tests.sh`) |
| BASE_while_sum | проверенный, копия без изменений | while_sum | **221.65 s** | `15` | PASS |
| FAST_arith | быстрый, предикат без повтора | arith | 209.20 s | пусто | **FAIL**, потерян `ДАЙ А0` |
| FAST_arith2 | быстрый, с ACK-повтором | arith | **9.76 s** | `42` | PASS |
| FAST_arith3 | то же, повтор | arith | **12.15 s** | `42` | PASS |
| FAST_arith4 | то же, повтор | arith | **9.32 s** | `42` | PASS |
| FAST_while_sum | быстрый, 20 с на пост-НОМВ | while_sum | 29.18 s | `15` | PASS (медленно) |
| FAST_while_sum2 | быстрый, ACK-повтор | while_sum | **11.99 s** | `15` | PASS |
| FAST_while_sum3 | то же, повтор | while_sum | **12.23 s** | `15` | PASS |
| FAST_while_sum4 | то же, повтор | while_sum | **11.90 s** | `15` | PASS |

Ускорение по стабильным прогонам: arith 222.21 → 9.32..12.15 с (**~18–24×**),
while_sum 221.65 → 11.90..12.23 с (**~18–19×**). Все 6 стабильных прогонов
прошли компаратор из `run-simh-tests.sh` без исключений.

## Проверка продукта

Компаратор скопирован дословно из `run-simh-tests.sh` (`/tmp/simh_s4/verify_native.py`):

```sh
cd /tmp/simh_s4
for c in BASE_arith FAST_arith2 FAST_arith3 FAST_arith4; do
  python3 verify_native.py "$c" 42 runs/localprn_${c}.txt
done
for c in BASE_while_sum FAST_while_sum2 FAST_while_sum3 FAST_while_sum4; do
  python3 verify_native.py "$c" 15 runs/localprn_${c}.txt
done
```

```
BASE_arith: expected '42', got '42' -> PASS
FAST_arith2: expected '42', got '42' -> PASS
FAST_arith3: expected '42', got '42' -> PASS
FAST_arith4: expected '42', got '42' -> PASS
BASE_while_sum: expected '15', got '15' -> PASS
FAST_while_sum2: expected '15', got '15' -> PASS
FAST_while_sum3: expected '15', got '15' -> PASS
FAST_while_sum4: expected '15', got '15' -> PASS
```

Фрагменты prn0 быстрых прогонов (идентичны базовым в области `*ЕХЕСUТЕ` →
`КОНЕЦ ЗАДАЧИ`, проверено построчным сравнением для всех 6 прогонов):

```
$runs/localprn_FAST_arith4.txt:
           *ЕХЕСUТЕ
42

 КОНЕЦ ЗАДАЧИ        +000000000000⏨+00    0000000000075402

$runs/localprn_FAST_while_sum2.txt:
           *ЕХЕСUТЕ
15

 КОНЕЦ ЗАДАЧИ        +000000000000⏨+00    0000000000075402
```

Таймкоды стабильного прогона (`verdict_FAST_arith4.json`): boot ready 4.28 с,
`ДАЙ A0/A1` 6.98 с, `НОМВ` 7.68 с, `sim>` 8.09 с, колода 8.36 с, запуск задачи
8.58 с, prn0 complete 9.25 с. То есть почти весь остаток времени — загрузка ОС
и компиляция/запуск задачи; искусственных пауз больше нет.

## Вердикт

1. Главная причина медленного гейта — **не распознавание завершения**: проверенный
   драйвер ждёт метку в консоли, которой там нет, и вырабатывает весь
   `--timeout 180` на каждом из 10 кейсов (~37 мин). Вторая причина — сумма
   фиксированных пауз ~26 с на кейс.
2. Быстрый SCRATCH-драйвер с предикатными ожиданиями и ACK-повтором проходит
   оба кейса с корректным нативным выводом и ускоряет одиночный прогон примерно
   в 18–24 раза. `flock`, SHA-пин, изолированный tmux, все обязательные
   взаимодействия и POST-НОМВ после запуска задачи сохранены.
3. Чистая замена пауз на предикат **без повтора команд ломает результат**: на
   раннем `СМ1П` ОС теряет первый символ `ДАЙ А0`, prn0 остаётся пустым. Повтор
   до появления ACK обязателен. Это объясняет, почему прежняя попытка
   event-driven драйвера (`drive_fast.py` в рабочей директории) дала нестабильный
   результат: там были предикаты, но не было ACK-повтора и применялся
   общий сеанс/переиспользование prn0.
4. Рекомендация для основного проекта (не применялась в этом эксперименте):
   минимальный патч проверенного драйвера — искать `КОНЕЦ ЗАДАЧИ` в файле prn0
   вместо панели, заменить `sleep(20.0)` на ожидание `СМ1П` плюс ACK-повтор
   `ДАЙ А0/ДАЙ А1/НОМВ`, уменьшить интервалы опроса. Ожидаемый выигрыш гейта из
   10 кейсов: с ~37 мин до ~2 мин. Перед применением необходимо прогнать все
   10 эталонов, включая `crypto_*`.

DONE
