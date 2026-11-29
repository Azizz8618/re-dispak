# extract-crosswalk: код → ИС → обработчик → слово → эталон

Ключ строки `Эnnn:mmmm` из `docs/tyurin1985/extract-codes.json`. Источники: таблица,
`rukava.be:2979-3208`, `.be`/`.lst`, `G*-L*`. `PROVED` = есть путь:строка в коде;
`ASSUMED` = book-only/low/OCR; `TESTED` = 0 (прогонов трассировки в S3 не было).

| Код | ИС | Обработчик `.be` | `.lst` / эталон | Статус |
|---|---|---|---|---|
| Э050 | 0000-0007 | `disp70.be:2893,2935,2977,2990,3030,3074,3109,2657` | `disp70.lst:3031,3039,3086,3099,315,318,323,328` | PROVED* (нумерация сдвинута) |
| Э050 | 0101 | `serp5.be:851` | `rukava.be:2989` | PROVED |
| Э050 | 0114 | `ustsnya.be:30-35`, `fmt.be:286` | `rukava.be:2999` | PROVED |
| Э050 | 0120 | `serp.be:2928` | `ocr/page-0331.txt:45` | TESTED |
| Э050 | 0133 | `vzu.be:2336`, `ek7.be:18-29`, `svyaz7.be:959-1007` | `rukava.be:3012` | PROVED |
| Э050 | 0140 | `vzu.be:2216`, `serp5.be:494,618` | канон 0140 (`zhurnal.be:1303`) | PROVED |
| Э050 | 1200-1207 | `trubka.be:286-322,471,488,549,621` | `rukava.be:3034-3041` | PROVED |
| Э050 | 1216/1217 | `trubka.be:353-354` → `гпнити`, `dudka.be:8` | `rukava.be:3044-3045` | PROVED |
| Э050 | 7600 | `mott.be:1975,2028`, `vzu.be:2194` | `rukava.be:3047` | PROVED |
| Э051 | 0000/0001 | `disp70.be:277-278`, `:2977` | `disp70.lst:395-396` | PROVED |
| Э052 | 0000 (7777) | `konfus.be:19-85`, `disp70.be:275` (`&К71`) | `rukava.be:3057` | PROVED |
| Э053 | 0000 | `disp70.be:289-291` | `disp70.lst:406-407` | PROVED |
| Э053 | 0010-0077 | `proces.be:302-368,410`, `perekh.be:691`, `obraz.be:1691` | `rukava.be:3060-3096` (+30₈) | TESTED |
| Э054 | 0000 | `disp70.be:293-295` → Э26 `:3030` | `disp70.lst:315` | PROVED (arcsin) / low в таблице |
| Э055 | 0000 | `disp70.be:297-299` → Э33 `:3074` | `disp70.lst:318` | PROVED |
| Э056 | 0000 | `disp70.be:301-303` → Э35 `:3109` | `disp70.lst:323` | PROVED |
| Э057 | 0000 | `disp70.be:305-307`, `:2657` → ЭК57 | `disp70.lst:328` | PROVED |
| Э062 | 0000 | `disp70.be:316-322` → `khlam.be:1977` | `disp70.lst:337-342` (00562) | PROVED |
| Э062 | 0040 | `ekgdr.be:470 ЭКСЗ` | `ekgdr.lst:151-152` | PROVED |
| Э062 | 0043 | `ekgdr.be:965 Э43` | `ekgdr.lst:157-158` | PROVED |
| Э062 | 0053 | `ekgdr.be:1757`, `kanal.be:473 А71` | `ekgdr.lst:171-172` | PROVED |
| Э062 | 0104 | `arfa.be:2684`, `gidra.be:197,281`, `ra.be:2186` | `rukava.be:3150` | PROVED |
| Э062 | 0123 | `zhurnal.be:2141-2143`; `ekgdr.be:223 Э301` | low `extract-codes.md:135` | PROVED журнал / ASSUMED код |
| Э062 | 0130 | обработчик не локализован | `extract-codes.md:143` low | ASSUMED |
| Э063 | 0000-0004 | `khlam.be:2324 Э63` → РЕСУРС | — | PROVED (`:0004` OCR нормализовано) |
| Э063 | 01-31 (архив) | `arfa.be:6,184,1483,1502`, `arkhin.be:1000,1373`, `rezarkh.be:3-47` | `rukava.be:3159-3177` | ASSUMED |
| Э064 | 0000/0001 | `disp70.be:325-327`, `vzu.be:284,294`, `ekgdr.be:229,235` | `disp70.lst:348` (00564) | PROVED/ASSUMED ИС |
| Э070 | — | `disp70.be:341-343`, `khlam.be:319`, `vzu.be:297,253,422-433` | — | PROVED |
| Э071 | — | `khlam.be:2045`, `e71tk.be:419` | `rukava.be:3186-3188` | PROVED |
| Э072 | — | `disp70.be:349`, `vzu.be:1941-1949` | `rukava.be:3190-3199` | PROVED |
| Э073 | — | `disp70.be:353,2805` → ЭКВВОД | `rukava.be:3201`, low `:77777` | PROVED / ASSUMED |
| Э074 | — | `disp70.be:357-359` → ЭКП, `vzu.be:124-126` | `rukava.be:3204` | PROVED |
| Э075 | — | `vzu.be:1850-1861 ЭКС75` | `rukava.be:3206` | PROVED |
| Э076 | — | `disp70.be:365-367,3248`, `vzu.be:2356` | low `:0210` | PROVED / ASSUMED подкод |
| Э077 | — | `vzu.be:2356-2369` | `rukava.be:3210,410` | PROVED |
| Э050 | 133 | `vzu.be:2336` → `ek7.be:18-29` → `svyaz7.be:959` | `rukava.be:3012` | PROVED |

Примечание: `Э72` в `khlam.be:2335,2666` — **внешняя метка ВЗУ**, а не ИС экстракода;
не попадает в таблицу как «Э072:72». `Э256` в `dmlmb.be` — аппаратный признак
направления 3 / конфигурация `Э256К` (`rukav1.be:664-667`), не экстракод.
