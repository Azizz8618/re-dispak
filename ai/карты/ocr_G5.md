# OCR-неопределённость: часть 5 справочника Тюрина (G5)

Файл: `docs/tyurin1985/справочник/часть_05.md`. Изменения внесены только в этот файл, только точечными правками (Edit). Исходный OCR, `.be`, `.lst`, `.tab`, карты и справочники не изменялись.

## Счётчики

| Показатель | До | После |
|---|---|---|
| Строк со строкой `⚠ OCR НЕ ПОДТВЕРЖДЕНО` | 44 | 16 |
| Из них служебных (описание источника, итог) | 2 | 2 |
| Строк с конкретными маркерами | 42 | 14 |
| Конкретных маркеров (учтено по 2 маркера в строках 238, 479, 490, 561) | 46 | 15 |
| Класс a: разрешено | - | 31 |
| Класс b: сохранено и заострено | - | 15 |

Проверка ссылок: все 1273 вхождения вида `файл:N` в правленом файле проверены на существование файла и допустимость номера строки; выходящих за границы нет.

## Класс a: разрешённые чтения (31 маркер)

Нормализация указана в тексте файла рядом с каждой правкой. Источники: `tyurin1985-full.txt` = `docs/tyurin1985/tyurin1985-full.txt`; `ocr/page-NNNN.txt` = `docs/tyurin1985/ocr/page-NNNN.txt`; проект = `docs/Dispak-programmer-guide.md`.

1. Строка 36: `|-задач` → «П-задач» (гомоглиф `|`/`П`): `tyurin1985-full.txt:7610`, `ocr/page-0137.txt:10`, контекст `tyurin1985-full.txt:7509`-`tyurin1985-full.txt:7523`.
2. Строка 63: `Ц-задачи` → «П-задачи»: `tyurin1985-full.txt:7796`, `ocr/page-0140.txt:38`, контекст `tyurin1985-full.txt:7791`-`tyurin1985-full.txt:7797`.
3. Строка 92: `декументов` → «документов»: `tyurin1985-full.txt:8007`, `ocr/page-0144.txt:44`, контекст `tyurin1985-full.txt:7978`-`tyurin1985-full.txt:8005`.
4. Строка 137: «би 7 классы» → «6 и 7 классы»: `tyurin1985-full.txt:8263`-`tyurin1985-full.txt:8264`, `ocr/page-0149.txt:35`-`ocr/page-0149.txt:36`, перечень классов `tyurin1985-full.txt:8247`-`tyurin1985-full.txt:8266`.
5. Строка 188: «графоностроитель» → «графопостроитель» (замена «н»/«п»). Прежняя ссылка на `ocr/page-0154.txt:21` как на правильное чтение была ошибочной: там тоже «графонострои-». Правильное чтение по другой части книги: `tyurin1985-full.txt:13053`, `tyurin1985-full.txt:13058`-`tyurin1985-full.txt:13060`, `ocr/page-0231.txt:70`, `ocr/page-0231.txt:75`, `ocr/page-0231.txt:77`.
6. Строки 192, 204: `mnemonик` → «мнемоник» (артефакт самой сводки; книжный перечень директив без мнемоник: `tyurin1985-full.txt:8552`-`tyurin1985-full.txt:8561`).
7. Строка 238: `сInteraction` → «сведение взаимодействия»: `tyurin1985-full.txt:8671`-`tyurin1985-full.txt:8673`, `ocr/page-0157.txt:17`-`ocr/page-0157.txt:19`; текст сводки приведён к этому чтению.
8. Строка 238: `pANGIE` → «трансляции» (слово разорвано между строками): `tyurin1985-full.txt:8686`-`tyurin1985-full.txt:8687`, `ocr/page-0157.txt:32`-`ocr/page-0157.txt:33`, проект `docs/Dispak-programmer-guide.md:11276`.
9. Строки 270, 277: `«DEBUG`, `«NO DEBUG` → `*DEBUG`, `*NO DEBUG` (замена `«`/`*`): `tyurin1985-full.txt:8817`-`tyurin1985-full.txt:8818`, `ocr/page-0159.txt:46`-`ocr/page-0159.txt:47`, проект `docs/Dispak-programmer-guide.md:11316`-`docs/Dispak-programmer-guide.md:11319` и `docs/Dispak-programmer-guide.md:11322`-`docs/Dispak-programmer-guide.md:11325`.
10. Строка 281: `sets` → «устанавливает»: `tyurin1985-full.txt:8861`, `ocr/page-0160.txt:36`.
11. Строка 287: испорченная формула вещественной константы → канонический вид из `docs/Dispak-programmer-guide.md:11398`-`docs/Dispak-programmer-guide.md:11402`; кничный мусор `tyurin1985-full.txt:8896`-`tyurin1985-full.txt:8901`, `ocr/page-0161.txt:15`-`ocr/page-0161.txt:17`.
12. Строка 288: `2%-1` → `2**40-1`: `tyurin1985-full.txt:8913`, `ocr/page-0161.txt:32`, проект `docs/Dispak-programmer-guide.md:11414`.
13. Строка 289: латинская `B` → кириллическая «В»: `tyurin1985-full.txt:8916`, `ocr/page-0161.txt:35`, проект `docs/Dispak-programmer-guide.md:11416`-`docs/Dispak-programmer-guide.md:11417`.
14. Строка 290: `ТВОЕ` → `.TRUE.`: `tyurin1985-full.txt:8923`, `ocr/page-0161.txt:42`, проект `docs/Dispak-programmer-guide.md:11423`.
15. Строка 291: `150`и` → «ISO и»: `tyurin1985-full.txt:8930`, `ocr/page-0161.txt:49`, проект `docs/Dispak-programmer-guide.md:11427`-`docs/Dispak-programmer-guide.md:11430`.
16. Строка 299: знак перед меткой переклассифицирован: в книге он читается однозначно как `+` (`tyurin1985-full.txt:8996`, `ocr/page-0163.txt:1`), в проекте `*` (`docs/Dispak-programmer-guide.md:11501`-`docs/Dispak-programmer-guide.md:11502`). Это расхождение источников, а не OCR-ошибка; книжное чтение сохранено, маркер снят.
17. Строка 315: `* #` → `* *` (гомоглиф `#`/`*`): `tyurin1985-full.txt:9044`, `ocr/page-0163.txt:49`, проект `docs/Dispak-programmer-guide.md:11547`-`docs/Dispak-programmer-guide.md:11549`; исправлено и в тексте статьи.
18. Строка 324: `ИР МЭ: МТЕСТ` → `ИР М9: МТЕСТ` по прямому «описанному ... как М9»: `tyurin1985-full.txt:9082`-`tyurin1985-full.txt:9084`, `ocr/page-0164.txt:34`.
19. Строка 343: `MP_<agentmpbaratop ИР>` → `ИР <ИДЕНТИФИКАТОР ИР>`: `tyurin1985-full.txt:9132`, `ocr/page-0165.txt:20`, проект `docs/Dispak-programmer-guide.md:11640`-`docs/Dispak-programmer-guide.md:11641`.
20. Строка 347: `general` → «общем»: `tyurin1985-full.txt:9154`; исправлено и в тексте статьи.
21. Строка 384: `970` → `Э70` (`tyurin1985-full.txt:9527`, `tyurin1985-full.txt:9593`; проект `docs/Dispak-programmer-guide.md:12014`-`docs/Dispak-programmer-guide.md:12015`, `docs/Dispak-programmer-guide.md:12106`); `АЦИ` → `АЦП` (`tyurin1985-full.txt:9604`, `tyurin1985-full.txt:9727`; проект `docs/Dispak-programmer-guide.md:12113`-`docs/Dispak-programmer-guide.md:12123`); `УТ` → `VT` (`tyurin1985-full.txt:9711`; проект `docs/Dispak-programmer-guide.md:12239`-`docs/Dispak-programmer-guide.md:12243`).
22. Строка 397: `time | 54 | = | > | <` → `<знак отношения>::= = | > | <`; мусор отброшен: `tyurin1985-full.txt:9232`, `ocr/page-0166.txt:53`, проект `docs/Dispak-programmer-guide.md:11786`; кавычки `<условный>` по `tyurin1985-full.txt:9226` и `docs/Dispak-programmer-guide.md:11780`-`docs/Dispak-programmer-guide.md:11782`.
23. Строка 399: `TOMB` → `70МБ`, `9K` и `3K_` → `ЭК`: `tyurin1985-full.txt:9300`, `tyurin1985-full.txt:9306`, `tyurin1985-full.txt:9308`, проект `docs/Dispak-programmer-guide.md:11851`-`docs/Dispak-programmer-guide.md:11854`.
24. Строка 412: `ПО CUNT` → «ПО СЧИТ»: `tyurin1985-full.txt:9338`, `ocr/page-0168.txt:25`, проект `docs/Dispak-programmer-guide.md:11880`.
25. Строка 414: `romani` → «команда выдачи», `Г::=` → `L::=`: `tyurin1985-full.txt:9417`, `tyurin1985-full.txt:9422`, `tyurin1985-full.txt:9426`, `ocr/page-0169.txt:39`, проект `docs/Dispak-programmer-guide.md:11919`-`docs/Dispak-programmer-guide.md:11925`.
26. Строки 435, 439, 442: `Анеки выдачи вещественных чисел` → «Д - выдача вещественных чисел» (`tyurin1985-full.txt:9379`-`tyurin1985-full.txt:9380`, `ocr/page-0169.txt:2`, проект `docs/Dispak-programmer-guide.md:11938`); `СТРОКА'З'` → `СТРОКА'3'` (`tyurin1985-full.txt:9392`-`tyurin1985-full.txt:9393`); `7: = 0` → `ТАБЛ (3)'7':=0` (`tyurin1985-full.txt:9376`, `ocr/page-0168.txt:63`, проект `docs/Dispak-programmer-guide.md:11928`-`docs/Dispak-programmer-guide.md:11932`).
27. Строка 446: `ТВОЕ`/`FALSE` → `TRUE`/`FALSE`: `tyurin1985-full.txt:9465`, `ocr/page-0170.txt:18`, проект `docs/Dispak-programmer-guide.md:11965`.
28. Строка 456: `KT_Y3 + 8'5''`, `КТ. „У. МЕТ: МТЕСТ` → `КТ УЗ + 8'5'`, `КТ УЗ МЕТ:МТЕСТ`: `tyurin1985-full.txt:9672`-`tyurin1985-full.txt:9677`, объявляющий контекст `tyurin1985-full.txt:10191`-`tyurin1985-full.txt:10196`, проект `docs/Dispak-programmer-guide.md:12276`, `docs/Dispak-programmer-guide.md:12278`, `docs/Dispak-programmer-guide.md:12280`-`docs/Dispak-programmer-guide.md:12281`. Нормализация, не дословная цитата OCR.
29. Строка 458: `59CM-6` → «БЭСМ-6» в «ОШИБКА МБ БЭСМ-6» (`tyurin1985-full.txt:9500`-`tyurin1985-full.txt:9501`); `ПО 'ЭСТРАКОДУ` → «ПО ЭКСТРАКОДУ» (`tyurin1985-full.txt:9502`, проект `docs/Dispak-programmer-guide.md:8012`, `docs/Dispak-programmer-guide.md:8062`). Само слово «ИСТЕКЛО» в OCR не испорчено; прежняя формулировка маркера была самопротиворечивой.
30. Строка 460: `побледующую` → «следующую» (`tyurin1985-full.txt:9757`-`tyurin1985-full.txt:9759`); `ВЫП. -К` → `ВЫП К` (`tyurin1985-full.txt:9752`, проект `docs/Dispak-programmer-guide.md:12288`-`docs/Dispak-programmer-guide.md:12292`).
31. Строка 466: `.5.2.` → «5.2.»: `tyurin1985-full.txt:9802`, `ocr/page-0176.txt:1`, соседний заголовок `tyurin1985-full.txt:8637`.
32. Строка 477: `ПО CUNT` → «ПО СЧИТ»: `tyurin1985-full.txt:9832`, `ocr/page-0176.txt:31`, проект `docs/Dispak-programmer-guide.md:11880`.
33. Строка 490: `Символом Ё` → «Символом L»: `tyurin1985-full.txt:9856`-`tyurin1985-full.txt:9860`, таблица `L` в `часть_05.md:483`-`часть_05.md:488`.
34. Строка 498: `ПГО` → «ПРО»: `tyurin1985-full.txt:9925`, `ocr/page-0178.txt:11`, прямой перечень `tyurin1985-full.txt:10003`-`tyurin1985-full.txt:10004`.
35. Строка 510: `надчеркивание` → «подчеркивание»: `tyurin1985-full.txt:9995`, `ocr/page-0179.txt:27`, проект `docs/Dispak-programmer-guide.md:285`, `docs/Dispak-programmer-guide.md:293`.
36. Строка 527: `OCTAHOBA` → «ОСТАНОВА» (латинская транслитерация; `tyurin1985-full.txt:10041`, `ocr/page-0180.txt:19`, контекст `tyurin1985-full.txt:10043`-`tyurin1985-full.txt:10046`); `X:TECT` → `X:ТЕСТ` (`tyurin1985-full.txt:10058`-`tyurin1985-full.txt:10059`, `ocr/page-0180.txt:36`); `ПО АВОСТУ` → `ПО АВОСТ` (`tyurin1985-full.txt:10081`, `ocr/page-0181.txt:2`, список `tyurin1985-full.txt:10047`, `tyurin1985-full.txt:10051`, `tyurin1985-full.txt:10058`).
37. Строка 561: испорченная строка примера (`tyurin1985-full.txt:10196`, `ocr/page-0183.txt:12`) нормализована по `tyurin1985-full.txt:10191`-`tyurin1985-full.txt:10196`, `docs/Dispak-programmer-guide.md:12276`, `docs/Dispak-programmer-guide.md:12278`, `docs/Dispak-programmer-guide.md:12280`-`docs/Dispak-programmer-guide.md:12281` и `docs/Dispak-programmer-guide.md:10251`.

Нумерация пунктов отчёта не совпадает с числом маркеров: в одном маркере может быть несколько прочитанных фрагментов (например, п. 21, 26, 36).

## Класс b: сохранённые и заострённые маркеры (15)

| № | Место | Что осталось неразрешённым и почему |
|---|---|---|
| 1 | 36 | `би прерывания` (`tyurin1985-full.txt:7613`, `ocr/page-0137.txt:13`): оба потока дают одну порчу, скана нет; «и прерывания» - только догадка. |
| 2 | 148 | «те же 9 классов» против «класс (от 0 до 9)» (`tyurin1985-full.txt:8363`, `tyurin1985-full.txt:8366`; `ocr/page-0151.txt:19`, `ocr/page-0151.txt:22`) при перечне 0-8 (`tyurin1985-full.txt:8247`-`tyurin1985-full.txt:8266`): внутреннее противоречие обоих потоков, возможна опечатка издания. |
| 3 | 156 | «4.» перед первым алгоритмом (`tyurin1985-full.txt:8372`, `ocr/page-0151.txt:28`) при следующих 2 и 3 (`tyurin1985-full.txt:8380`, `tyurin1985-full.txt:8389`): перенумерация в «1.» не подтверждена сканом. |
| 4 | 223 | `bs`, `oy ae`, `4 ented / роль` (`tyurin1985-full.txt:8604`, `tyurin1985-full.txt:8660`, `tyurin1985-full.txt:8716`-`tyurin1985-full.txt:8718`; `ocr/page-0155.txt:43`, `ocr/page-0157.txt:6`, `ocr/page-0157.txt:62`): одинаковый мусор в обоих потоках, исходные слова неизвестны. |
| 5 | 313 | первые три строки примера (`tyurin1985-full.txt:9027`-`tyurin1985-full.txt:9033`, `ocr/page-0163.txt:32`-`ocr/page-0163.txt:38`): бессвязны в обоих потоках, аналога в проекте нет. |
| 6 | 324 | `ИР 41B` (`tyurin1985-full.txt:9084`, `ocr/page-0164.txt:34`): восьмеричное 9 равно 11, но подстановка 11 вместо `41B` произвольна; скана нет. |
| 7 | 442 | двойной знак `==1` (`tyurin1985-full.txt:9393`, `ocr/page-0169.txt:15`): сохранён как в обоих потоках, иной вид команды выдачи текста не подтверждён. |
| 8 | 444 | отдельная строка `== 4` (`tyurin1985-full.txt:9397`, `ocr/page-0169.txt:19`), разрывающая предложение (`tyurin1985-full.txt:9395`-`tyurin1985-full.txt:9399`): смысл не восстанавливается. |
| 9 | 446 | 54 символа (`tyurin1985-full.txt:9459`, `ocr/page-0170.txt:12`) против 64 в проекте (`docs/Dispak-programmer-guide.md:11955`-`docs/Dispak-programmer-guide.md:11958`): оба потока дают 54, причина расхождения не установлена; книжное число сохранено. |
| 10 | 477 | шапка таблицы `ОПЕРАЦИЯ ы НАЗВАНИЕ СООБЩЕНИЕ / OMEPALMH ОТЛАДЧИКА` (`tyurin1985-full.txt:9825`-`tyurin1985-full.txt:9826`, `ocr/page-0176.txt:24`-`ocr/page-0176.txt:25`): порча в обоих потоках, скана нет; рабочие колонки взяты из строк `tyurin1985-full.txt:9827`-`tyurin1985-full.txt:9833`. |
| 11 | 479 | `CHA А` (`tyurin1985-full.txt:9839`, `ocr/page-0176.txt:38`): чтение `СНУ A` правдоподобно по смыслу (`tyurin1985-full.txt:9835`-`tyurin1985-full.txt:9838`), но project-справочник адресного режима не описывает; скана нет. |
| 12 | 479 | `sficy` (`tyurin1985-full.txt:9845`, `ocr/page-0176.txt:44`): латиница в обоих потоках; мнемоника останова по записи/считыванию не восстанавливается. |
| 13 | 490 | арифметика примера: `423(15)` даёт `123 + 34000 = 34123` (`tyurin1985-full.txt:9890`-`tyurin1985-full.txt:9891`, `ocr/page-0177.txt:35`-`ocr/page-0177.txt:36`), но 423 + 34000 = 34423; гипотеза «было 123(15)» не доказана. |
| 14 | 527 | `МЕТКА) НОП` (`tyurin1985-full.txt:10089`, `ocr/page-0181.txt:10`): одинаковая порча в обоих потоках; проект не описывает метки плана отладки; известен только `$` слева (`tyurin1985-full.txt:10092`). |
| 15 | 561 | `Pra` (`tyurin1985-full.txt:10264`, `ocr/page-0184.txt:24`): мусор после конца текста (`tyurin1985-full.txt:10262`), чтения нет. |

## Границы задачи

Сканированных изображений страниц в доступных материалах нет, поэтому «второй поток OCR» - это параллельный текстовый поток, а не скан. Ни одно чтение не выдумано: где источник не решал, маркер оставлен. Строки 8 и 656 (общее описание маркера и итог) сохранены. Сводные строки раздела 4 и перечень §5.2, описывающие состояние до нормализации, оставлены без изменений: они не являются маркерами и не входили в фиксированный набор правок; их рассогласование с новыми чтениями известно и здесь зафиксировано.

DONE
