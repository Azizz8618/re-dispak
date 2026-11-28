# Восстановление четырёх мест, помеченных в REFERENCE-AUDIT.md как неразрешимые

Дополнение к `REFERENCE-AUDIT.md` (файл аудита не изменялся). Все выводы ниже относятся к скану книги
`Тюрин-1985_-ОС-Диспак_compressed.pdf` (338 стр., без текстового слоя) и локальным
исходникам. Ни один manual, `rukava.be` или `REFERENCE-AUDIT.md` не изменялся.

Уровни достоверности: **точно по пикселям** (прочитано с увеличенного фрагмента
страницы), **вероятно** (совпадение OCR нескольких режимов и внешнего источника),
**неразрешено** (в источнике нет).\n
Рабочий каталог для временных файлов:
`/tmp/.private/azizz/opencode/tyurin-restore/`.

## 0. Проверка `journal.be` (по просьбе пользователя)

Искался модуль `journal.be` / `JOURNAL.BE` / `ЖУРНАЛ.BE` / `ЖУРН.BE`:

```
find /home/azizz/Yandex.Disk/re-dispak /home/azizz/Yandex.Disk/dispak \
     /home/azizz/Yandex.Disk/re-bemsh /home/azizz/Yandex.Disk/monitor80-re \
     /home/azizz/Yandex.Disk/re-forex /home/azizz/Yandex.Disk/besm-crypto \
     /home/azizz/Yandex.Disk/aesc-crypto-projects \
     -type f \( -iname '*journal*' -o -iname '*журнал*' -o -iname '*журн*' \) \
     2>/dev/null | sort
```

Результат: **0 файлов** (проверено отдельно `| wc -l` → `0`). Ближайший
реально существующий модуль найден только с транслитерированным именем:

```
find /home/azizz/Yandex.Disk/re-dispak /home/azizz/Yandex.Disk/dispak \
     /home/azizz/Yandex.Disk/re-bemsh /home/azizz/Yandex.Disk/monitor80-re \
     /home/azizz/Yandex.Disk/re-forex /home/azizz/Yandex.Disk/besm-crypto \
     /home/azizz/Yandex.Disk/aesc-crypto-projects \
     -type f -iname '*ZHURNAL*' 2>/dev/null | sort
```

Вывод:

```
/home/azizz/Yandex.Disk/re-dispak/ai/карты/raw_ZHURNAL.txt
/home/azizz/Yandex.Disk/re-dispak/ai/карты/карта_ZHURNAL.md
/home/azizz/Yandex.Disk/re-dispak/zhurnal.be
```

Открыт `/home/azizz/Yandex.Disk/re-dispak/zhurnal.be` (2148 строк), заголовок
`zhurnal.be:1-2`: `ЖУРНАЛ ИЗМЕНЕНИЙ И ДОПОЛНЕНИЙ В ОС ДИС ПАК (ВЕРСИЯ ДЛЯ БЭСМ-6)`.
Это и есть ближайший заменитель `journal.be`. Его запись от `04.08.84`
(`zhurnal.be:1132-1143`) документирует пакетный вход АРФА:

```
zhurnal.be:1134 | *  1. ВНЕСЕНЫ ИСПРАВЛЕНИЯ В СЕРВИСНУЮ ПРОГРАММУ  АRFА :
zhurnal.be:1136 | *      В) В ПАКЕТНОМ РЕЖИМЕ ВВЕДЕН ВХОД "АРФА" (КАРТЫ
zhurnal.be:1137 | *         "*САLL АRFА" И "*САLL АРФА" РАВНОЗНАЧНЫ).
```

Тот же текст продублирован в `ai/карты/raw_ZHURNAL.txt:1134-1137`.
Поиск по содержимому `zhurnal.be`:

```
grep -n -i -E 'ARFA\.PERSO|ПЕРСО|PERSO|Э76|976|М-6000|Э63|0110|36-25|32-25' \
     /home/azizz/Yandex.Disk/re-dispak/zhurnal.be
```

`ARFA.PERSO`, `Э76`, `Э63`, `36-25`, `32-25` в этом модуле **не найдены**;
найдены только упоминания АРФА/каталогов. Выводы ниже опираются на тот модуль,
который реально открыт (`zhurnal.be`), а не на несуществующий `journal.be`.

---

## 1. `ocr/page-0294.txt`:卡片 `*CALL ARFA` и карта заказа библиотеки

### Команды

```
cd /tmp/.private/azizz/opencode/tyurin-restore
pdftoppm -r 400 -gray -png -f 294 -l 294 \
  "/home/azizz/Рабочий стол/БЭСМ-6/Тюрин-1985_-ОС-Диспак_compressed.pdf" p294
tesseract p294-294.png stdout -l rus+eng --psm 3
tesseract p294-294.png stdout -l rus+eng --psm 6
tesseract p294-294.png stdout -l rus+eng --psm 11
tesseract p294-294.png stdout -l eng --psm 3
tesseract p294-294.png stdout -l eng --psm 6
tesseract p294-294.png stdout -l eng --psm 11
python3  # обрезка по координатам TSV и 4-кратное увеличение, порог 170
tesseract crop-call-4x.png stdout -l eng --psm 7
tesseract crop-call-4x-th170.png stdout -l rus+eng --psm 7
tesseract crop-lib-4x-th140.png stdout -l rus+eng --psm 6
```

### Сырой вывод (релевантные строки)

- `rus+eng --psm 3`: ст. 38 `*#CALL АВЕА`; ст. 42 `теки с программой Аа).`
- `rus+eng --psm 6`: ст. 41 `*#CALL ARFA`; ст. 43 `варительно ‚в пакете должна находиться карта заказа библиотеки`, ст. 45 `текс с программой Arfa).`
- `eng --psm 3`: ст. 38 `*#CALL ARFA`; ст. 42 `TeKH c fiporpammom Arfa).`
- `eng --psm 6`: ст. 35 `*#CALL ARFA`; ст. 37-38 `KapTa 3aka3a Oubnn0- / TeKH c fiporpammom Arfa).`
- `rus+eng --psm 11`: ст. 67 `7 CALL ARFA`; ст. 71 `варительно ‚в пакете должна находиться карта заказа библиотеки`.
- `crop-call-4x.png`, `eng --psm 7`: `-— CALL ARFA`.
- `crop-call-4x-th170.png`, `rus+eng --psm 7`: `aa CALL ARFA`.
- `crop-lib-4x-th140.png`, `rus+eng --psm 6`: `еки с программой Arfa).`

### Что точно видно на пикселях

`crop-call-4x.png`: перед `CALL` стоит звездочка `*`, затем латиницей `CALL ARFA`.
`crop-lib-4x-th140.png`: `карта заказа библиотеки с программой Arfa)`.
Старое чтение `АВЕА` — ошибка OCR латиницы `ARFA`; `SPOrDeaion Ага` — мусор.
Исправление: `ocr/page-0294.txt:42` → `*CALL ARFA`; `ocr/page-0294.txt:45` →
`карта заказа библиотеки с программой Arfa`.

### Контекст и внешняя проверка

- `ocr/page-0292.txt:47-55`, `ocr/page-0293.txt:57-71` (печ. с.291-292):
  Приложение III, «Руководство по использованию архивно-файловой системы»,
  диалоговая сервисная программа Arfa; вызов по 6- или 12-значному шифру.
  Высокий DPI `p293`, `rus+eng --psm 3`, ст. 68: `Для вызова программы Arfa необходимо набрать`
  (в старом OCR `ocr/page-0293.txt:69` было `Ага`).
- Независимый источник: `docs/Dispak-programmer-guide.md:1091-1096` уже содержит
  `(предварительно в пакете должна находиться карта заказа библиотеки с программой ARFA)` и `*CALL ARFA`.
- `zhurnal.be:1136-1137` (запись 04.08.84): `*CALL ARFA` и `*CALL АРФА` равнозначны.
- `monitor80-re/permanent/star%.masm:204-208` показывает механизм `*CALL`:
  `CALL:M14,VTM,MONCARD*+1`, `ПРОГРАММЫ, ВЫЗЫВАЕМЫЕ ПО *CALL`, `IDENT6` (6 символов после `CALL`).
  `monitor80-re/permanent/ltable%.asm:57-58` отображает `*LIBRA` → `STAR*//`.

**Неразрешено:** точный текст самой «карты заказа библиотеки» в книге не приведён.
`*LIBRA` — правдоподобная, но не подтверждённая пикселями конкретизация.

**Вердикт: RESTORED** (для `*CALL ARFA` и фразы про библиотеку; синтаксис карты заказа остаётся неуказанным).

---

## 2. Э076: информационное слово `210₈` (OCR `2103`)

### Команды

```
cd /tmp/.private/azizz/opencode/tyurin-restore
pdftoppm -r 400 -gray -png -f 67 -l 67 \
  "/home/azizz/Рабочий стол/БЭСМ-6/Тюрин-1985_-ОС-Диспак_compressed.pdf" p67
tesseract p67-067.png stdout -l rus+eng --psm 3
tesseract p67-067.png stdout -l rus+eng --psm 6
tesseract p67-067.png stdout -l rus+eng --psm 11
tesseract p67-067.png stdout -l eng --psm 3
tesseract p67-067.png stdout -l eng --psm 6
tesseract p67-067.png stdout -l eng --psm 11
python3  # обрезка строки с AИСП по TSV (x=566,y=1057,w=93,h=47), 4x
tesseract crop-aisp76-4x.png stdout -l rus+eng --psm 7
```

### Сырой вывод

- `rus+eng --psm 3`, ст. 17-18: `MP 076 A -` / `где АИСП = 2103. Перед исполнением экстракода па сумматор`
- `rus+eng --psm 6`, ст. 13-14: `ИР 076 А :` / `где АИСП = 2103. Перед исполнением экстракода па сумматор`
- `rus+eng --psm 11`, ст. 47,49: `ИР 076 А` / `где АИСП = 2103. Перед исполнением экстракода па сумматор`
- `eng --psm 6`, ст. 26 (следующий код): `roe AHCI = 12103.` (то есть `1210₈`)
- `crop-aisp76-4x.png`, `rus+eng --psm 7`: `rie АИСП = 210%. Перед ис`
- `crop-aisp76-4x-th170.png`, `rus+eng --psm 7`: `где АИСП == 2105 Перед ис`

### Что точно видно на пикселях

`crop-aisp76-4x.png`: набрано `210` и **подстрочный 8**, то есть `АИСП = 210₈`.
Соседняя строка той же страницы (`crop-aisp50-4x.png`) даёт `1210₈` с точно таким
же подстрочным знаком. Цифра `3` в OCR — это прочитанный подстрочный `8`, а не
часть числа. Восьмимерное информационное слово в 4 цифрах: `0210₈`.

### Подтверждения

- `rukava.be:3208`: `*| Э76 А | СВЯЗЬ БЭСМ-6 С ЭВМ ТИПА М-6000 | 63|`.
- Высокий DPI стр. 335, `rus+eng --psm 3`, ст. 36:
  `ИР 976 А — связь БЭСМ-6 с ЭВМ типа М-6000 63` (только заголовок, без слова;
  старый OCR `ocr/page-0335.txt:45` совпадает).
- `docs/tyurin1985/extract-codes.md:152,170` хранит `210` с флагом `subscript-tail`.
- Требует правки (не менялось): `docs/tyurin1985/справочник/часть_03.md:338,908`,
  где напечатано `2103₈`.

**Вердикт: RESTORED.** `Э076:0210` подтверждено; `0210` — не артефакт, а верное
восьмеричное слово. Артефактом является `3` в `2103`.

---

## 3. Разряды начального номера имени в Э63'10: `36–25`, а не `32–25`

### Команды

```
cd /tmp/.private/azizz/opencode/tyurin-restore
pdftoppm -r 400 -gray -png -f 316 -l 316 \
  "/home/azizz/Рабочий стол/БЭСМ-6/Тюрин-1985_-ОС-Диспак_compressed.pdf" p316
tesseract p316-316.png stdout -l rus+eng --psm 3
tesseract p316-316.png stdout -l rus+eng --psm 6
tesseract p316-316.png stdout -l rus+eng --psm 11
pdftoppm -r 600 -gray -png -f 316 -l 316 \
  "...pdf" p316-600
python3  # обрезка цифр по TSV (x=639,y=1039,w=193,h=42) * 1.5, 3x
```

### Сырой вывод

- `rus+eng --psm 3`, ст. 27-29:
  `Следующие слова содержат имя области; в 48-37 разрядах` /
  `регистра младших разрядов указывается количество запрашива-` /
  `ваемых имен, в 36—25 — начальный номер запрашиваемого`
- `rus+eng --psm 6`, ст. 31-33: то же, ст. 33 `ваемых имен, в 36—25 — начальный номер запрашиваемого`
- `rus+eng --psm 11`, ст. 49,55: `Следующие слова содержат имя области; в 48-37 разрядах` / `—25 — начальный номер запрашиваемого` (начало числа потеряно)
- Новый OCR фрагмента с порогом 170 дал `мен, в 38—25 — начальный` (ошибка на
  сильно бинаризованном изображении), поэтому решающим был просмотр пикселей.
- Старый OCR: `ocr/page-0316.txt:25-27` → `в 32—25 — начальный номер`.

### Что точно видно на пикселях

`crop-p316-600-digits.png` (600 dpi): вторая цифра имеет замкнутый нижний полукруг
и крючок вверху, это `6`, а не `2`. В книге напечатано `36—25`.

### Кросс-проверка

- `docs/Dispak-sysprog-guide.md:3012-3013`: `РМР: 48-37 Р ... 36-25 Р - Начальный номер запрашиваемого имени`.
- `docs/Dispak-programmer-guide.md:6896-6897` и `:6952-6953`: тоже `36-25`.
- `ai/справочник_Э63_информационные_слова.md:208-209` (справочник по модулям):
  `РМР: 48-37 — количество запрашиваемых имён; 36-25 — начальный номер ...`.
- `disp70.be:62-63`: `Е48П37 конд в'7777000000000000'` и
  `Е36П25 конд в'0000777700000000' , 36-25 РАЗРЯДЫ`.
- `ai/карты/raw_РУКАВА.txt:2121` (`rukava.be:3168`): `Э63 10 | ЗАПРОС КАТАЛОГА ОБЛАСТЕЙ`.
- Справочник 1978 года проверен отдельно (это руководство оператора, а не экстракодов):

```
pdftoppm -r 200 -gray -png \
  "/home/azizz/Рабочий стол/БЭСМ-6/Справочник_ДОС_ДИСПАК_1978_16_09_2025_16_04.pdf" spr78
for f in spr78-*.png; do tesseract "$f" stdout -l rus+eng --psm 3; done \
  | grep -c -E 'Э63|36-25|32-25|36—25|32—25|0110|Э76|М-6000'
```

18 страниц OCR, счётчик `0`: в справочнике 1978 года этого поля нет.
Другие `32-25` в репозитории (`slojka.be:1262`, `esml.be:44`) относятся к
совсем другим форматам и не опровергают `36-25` для Э63'10.

**Вердикт: RESTORED.** Верно `36–25`; `32–25` в старом OCR — ошибка чтения.

---

## 4. `ARFA.PERSO`: есть уже в книге 1985 года

### Поиски и счётчики

```
grep -rni -F 'ARFA.PERSO' /home/azizz/Yandex.Disk /home/azizz/dispak /home/azizz/docs 2>/dev/null
grep -rli -F 'ARFA.PERSO' /home/azizz/Yandex.Disk /home/azizz/dispak /home/azizz/docs 2>/dev/null | wc -l
```

`13` файлов. По каталогам (`grep -rli -F 'ARFA.PERSO' <dir> | wc -l`):

| Каталог | Файлов |
| --- | ---: |
| `/home/azizz/Yandex.Disk/re-dispak` | 4 |
| `/home/azizz/Yandex.Disk/besm-crypto` | 0 |
| `/home/azizz/Yandex.Disk/aesc-crypto-projects` | 0 |
| `/home/azizz/Yandex.Disk/monitor80-re` | 0 |
| `/home/azizz/Yandex.Disk/re-forex` | 3 |
| `/home/azizz/Yandex.Disk/simh` | 3 |
| `/home/azizz/dispak` | 3 |

В самой книге (до всякого нового OCR) уже было одно вхождение:

```
grep -c -F 'ARFA.PERSO' tyurin1985-full.txt            → 1
grep -r -l -F 'ARFA.PERSO' ocr | wc -l                 → 1
tyurin1985-full.txt:19054 / ocr/page-0311.txt:8:  = | ПРАВА ARFA.PERSO: Р = Ч
```

То есть утверждение `REFERENCE-AUDIT.md:59,83` об отсутствии `ARFA.PERSO` в OCR
книги неверно.

### Новый OCR стр. 310-311 (печ. с.309-310)

```
cd /tmp/.private/azizz/opencode/tyurin-restore
pdftoppm -r 400 -gray -png -f 310 -l 310 "...pdf" p310
pdftoppm -r 400 -gray -png -f 311 -l 311 "...pdf" p311
tesseract p310-310.png stdout -l eng --psm 3
tesseract p311-311.png stdout -l rus+eng --psm 3
tesseract p311-311.png stdout -l rus+eng --psm 6
python3  # обрезка и 3-4x увеличение
```

Сырой вывод:

- `p310`, `eng --psm 3`, ст. 91: `HOB ,ARFA.PERSO/<OBIIUA IMP);`;
  `rus+eng --psm 3`, ст. 91: `HOB ‚АВРА.РЕВЗООБЩИЙ ШИФР»:` (старый OCR
  `ocr/page-0310.txt:83` — тот же мусор).
- `p311`, `rus+eng --psm 3`, ст. 9: `= ; ПРАВА ARFA.PERSO: P = Ч`;
  `rus+eng --psm 6`, ст. 5: `= . ПРАВА ARFA.PERSO: Р = Ч |`.

Пиксели (`crop-p310-perso-3x.png`, `crop-p311-perso-full.png`) дают точно:

```
НОВ ARFA.PERSO/<ОБЩИЙ ШИФР>
ПРАВА ARFA.PERSO: Р = Ч
```

Это фрагмент сценария создания бюджета общего шифра и областей Арфа
(`ocr/page-0310.txt:52-54`, печ. с.309). Версия программы на той же странице —
`ВЕРСИЯ ОТ 22.12.81` (`crop-p310-version.png`; старый OCR `ocr/page-0310.txt:22`
дал `22.12.84`).

### Более поздняя форма с `999999:L=4`

Точная команда `НОВ ARFA.PERSO/999999:L=4` есть в локальном тексте руководства
системного программиста 1988 года (ИЫ.00110-01 32 01, 1988, литера О):

```
/home/azizz/dispak/ВВОД/ДИСПАК_ИНСТР.txt:1403  HOB ARFA.PERSO/999999:L=4
/home/azizz/dispak/ВВОД/ДИСПАК_ИНСТР.txt:1405  ПPABA ARFA.PERSO:Ш=<ШИФP AДM.>,
/home/azizz/dispak/ВВОД/ДИСПАК_ИНСТР.txt:1408  ПPABA ARFA.PERSO:P=Ч
/home/azizz/Yandex.Disk/re-dispak/docs/Dispak-sysprog-guide.md:1428,1430,1433
/home/azizz/Yandex.Disk/simh/SVS/populate_regions.ini:84,89  зона 1721 → ARFA.PERSO (L=4)
/home/azizz/Yandex.Disk/simh/SVS/arfa_regions.ini:40,42,44  рабочие сценарии
```

### Про `PERSO:` и зоны в других проектах

`grep -rli -E '\*PERSO:|PERSO.*архив|архив.*PERSO'` даёт в `besm-crypto` 54 файла,
в `aesc-crypto-projects` 9; это мониторные карты `*PERSO:LUZZZZ` (например,
`aesc-crypto-projects/docs/disk-2348.md:67,96,100,110`), а не `ARFA.PERSO`.
В `monitor80-re`совпадений нет. Ранних (1985 или ранее) локальных источников,
где `ARFA.PERSO` называлась бы областью с `L=4`, нет: `L=4` в книге относится к
строке `РЕСУРС Ш = ..., L=4` (`ocr/page-0310.txt:74`), а не к `НОВ ARFA.PERSO`.

**Вывод:** `ARFA.PERSO` — не поздняя (post-1985) возможность. Ранний локальный
источник — сама книга Тюрина 1985, печ. с.309-310. Конкретный вид с
`/999999:L=4` зафиксирован в руководстве 1988 года и более поздних сценариях.

**Вердикт: RESTORED.**

---

## Итоговая таблица

| Пункт | Восстановленный текст / значение | Достоверность | Доказательство (команда + файл:строка) |
| --- | --- | --- | --- |
| 1. `page-0294` | `*CALL ARFA`; «карта заказа библиотеки с программой ARFA» | точно по пикселям (синтаксис карты заказа не указан) | `pdftoppm -r 400 ... -f 294 -l 294`; `tesseract ... --psm 6 -l eng`; crop просмотрен; `ocr/page-0294.txt:42,45`; `Dispak-programmer-guide.md:1091-1096`; `zhurnal.be:1136-1137` |
| 2. Э076 | `АИСП = 210₈`, слово `0210₈` | точно по пикселям | `pdftoppm -r 400 ... -f 67`; `tesseract ... --psm 3/6/11`; `crop-aisp76-4x.png`; `ocr/page-0067.txt:18`; `ocr/page-0335.txt:45`; `rukava.be:3208`; `extract-codes.md:152,170` |
| 3. Э63'10 | разряды `36–25` (не `32–25`) | точно по пикселям | `pdftoppm -r 600 ... -f 316`; `tesseract ... --psm 3/6`; `crop-p316-600-digits.png`; `ocr/page-0316.txt:27`; `Dispak-sysprog-guide.md:3012-3013`; `Dispak-programmer-guide.md:6896-6897`; `ai/справочник_Э63_информационные_слова.md:208-209`; `disp70.be:63`; 1978 handbook: 18 pages, счётчик 0 |
| 4. `ARFA.PERSO` | `НОВ ARFA.PERSO/<ОБЩИЙ ШИФР>` и `ПРАВА ARFA.PERSO: Р = Ч` в книге 1985; `НОВ ARFA.PERSO/999999:L=4` в руководстве 1988 | точно по пикселям | `pdftoppm -r 400 ... -f 310 -l 311`; `tesseract ... --psm 3/6`; `crop-p310-perso-3x.png`, `crop-p311-perso-full.png`; `ocr/page-0310.txt:83`, `ocr/page-0311.txt:8`, `tyurin1985-full.txt:19054`; `ДИСПАК_ИНСТР.txt:1403`; `Dispak-sysprog-guide.md:1428-1433`; `grep -rli ...` счётчики выше |
| 0. `journal.be` | файла нет; ближайший `zhurnal.be` (2148 строк) | точно (find + открыт) | `find ... \( -iname '*journal*' -o -iname '*журнал*' -o -iname '*журн*' \)` → 0; `find ... -iname '*ZHURNAL*'` → 3 файла; `zhurnal.be:1-2,1132-1143` |

Все временные изображения и протоколы OCR находятся только в
`/tmp/.private/azizz/opencode/tyurin-restore/`. Ни один tracked-файл, кроме
настоящего отчёта, не изменялся.
