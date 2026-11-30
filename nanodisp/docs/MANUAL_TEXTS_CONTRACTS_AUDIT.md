# MANUAL_TEXTS_CONTRACTS_AUDIT

Дата: 2026-11-30. Объект: `nanodisp/algo/manual/*.nano` (8 файлов на момент снимка).
Вид проверки: статический аудит исходных текстов. simh, образы дисков, `.be`,
`rvs.src`, генераторы и сами `.nano` не изменялись и не запускались.

Критерии A3/A5:

1. Внешние ссылки owner-qualified (`OWNER.SYM`) и идут только через
   `resolve`, `call_ext`, `is_abstract`, `symbol_source`, `resolver_of`
   из `semantic/runtime/contracts.nano`; числовой адрес для внешнего символа
   не изобретается.
2. Нет новых `let S_... = <число>` адресного вида.
3. Есть shadow-инварианты с точными значениями, а не `assert true`.

Эталон: `semantic/runtime/contracts.nano` (180 пар, таблицы `OWNERS`,
`SYMBOLS`, `MODES`, `SOURCES`, `RESOLVERS`); неизвестная пара даёт `BLOCKED`.

## 1. Прямые вызовы контрактов

| файл | `resolve` | `call_ext` | `is_abstract` | owner/sym в вызовах |
|---|---|---|---|---|
| `archive_service.nano` | 374 | 376 | 383 | `owner`, `sym`; `"ДИСКИ"`, `"ДИСКИ"` |
| `cluster_g1.nano` | 507 | 509 | 518 | `owner`, `sym`; `"ДМЛМБ"`, `"ДМЛМБ"` |
| `cluster_g2.nano` | 385 | 387 | 396 | `owner`, `sym`; `"ОСА"`, `"ОСА"` |
| `cluster_g3.nano` | 353 | 355 | 369 | `r.owner`, `r.sym`; `O_DIP`, `S_GOD` |
| `cluster_g4.nano` | 476 | 478 | нет прямого вызова | `owner`, `sym` |
| `disp70_extract.nano` | 220 | 221 | нет прямого вызова | `owner`, `sym` |
| `gens_boot.nano` | 242, 249, 496 | 244 | 253 | `owner`, `sym`, `O_DISP70`, `S_BVZ`, `s.owner`, `s.link` |
| `io_subsystem.nano` | 291 | 292 | 300 | `owner`, `symbol`, `OWN_NONRES`, `SYM_NONRES` |

Числовых literala в позиции owner или symbol нет ни в одном файле.
`arg` в `call_ext` может быть числом, это данные вызова, не адрес символа.

## 2. Сводная таблица

`символьные refs` = число строковых констант owner + symbol и число
вызовов обёрток (`status_of`, `link_ext`, `ext_call`, `source_of`).
`numeric-address hits` = число `let S_... = <число>`; отдельно указаны
имеющиеся адресные константы с их происхождением.

| файл | символьные refs | numeric-address hits | shadow | вердикт |
|---|---|---|---|---|
| `archive_service.nano` | 4 owner + 6 symbol, 10 вызовов обёрток | 0; зоны 30/34 и слова 8/4 в `mk_record` имеют `COMMENT-SOURCE ARAP.md:1.2`, `boek1.be.tab` | 38 shadow, 82 assert | PROVED |
| `cluster_g1.nano` | 14 owner + 20 symbol, 35 вызовов | 0; `DUMP_ZONES=37`, `ES_TYPE=5017`, `BUF_WORDS=768` с `COMMENT-SOURCE` | 70 shadow, 157 assert | PROVED |
| `cluster_g2.nano` | 10 owner + 26 symbol, 36 вызовов | 0; массив `WORDS` из 16 START-слов с `COMMENT-SOURCE` на каждое | 62 shadow, 145 assert | PROVED |
| `cluster_g3.nano` | 1 owner + 3 symbol, 8 вызовов, 31 пара в `REFS` | 0; 12 констант `ENT_*` это START-слова с `COMMENT-SOURCE` | 62 shadow, 92 assert | PROVED |
| `cluster_g4.nano` | 15 owner + 18 symbol, 11 вызовов | 0; 18 констант `V_*` это адреса из `.be.tab` с `COMMENT-SOURCE` | 60 shadow, 84 assert | PROVED |
| `disp70_extract.nano` | 4 owner + 11 symbol, 23 вызова | 0; `CODE_*` это номера экстракодов, не адреса | 84 shadow, 157 assert | PROVED |
| `gens_boot.nano` | 4 owner + 2 symbol, 7 вызовов | 0; `WATCH_ADDR2=63` (`gens2.be:568/569`), `WATCH_ADDR=2` (`gens2.be:64`, без inline `COMMENT-SOURCE`), `ADDR_BITS=15` и `ZONE_MAX=2048` не адреса | 33 shadow, 58 assert | PROVED |
| `io_subsystem.nano` | 6 owner + 6 symbol, 11 вызовов | 0; `ADR_SHKRZ=540`, `ADR_SHKEVL=544`, `ADR_NTZH=552`, `ADR_UVV=33` с `COMMENT-SOURCE` из `kachka.be`, `vyzovd.be`, `vydins.be` | 37 shadow, 90 assert | PROVED |

У всех 8 файлов каждый `pub fn` имеет одноимённый `shadow`. Пустых shadow и
`assert true` нет. Проверено общим счётчиком: `pub fn без shadow` = 0 для
каждого файла.

## 3. Детали и оговорки

### A3, символичность
Все объявления вида `let S_...`, `let SYM_...`, `let O_...`, `let OWN_...` в
8 файлах имеют строковый тип и строковое значение, например
`let S_VYZOV: string = "ВЫЗОВ"` (`archive_service.nano:31`),
`let SYM_E62: string = "Э62"` (`disp70_extract.nano:31`),
`let S_BVZ: string = "БВЗ"` (`gens_boot.nano:53`),
`let S_GOD: string = "ГОД"` (`cluster_g3.nano:43`).
Ни одного `let S_... = <число>` не найдено. Прямые вызовы контрактов
используют только строковые параметры или переменные строкового типа.
`gens_boot.nano:244` передаёт числовой `1` только как `arg` в `call_ext`.

### A3, адреса
Единственные адресоподобные константы перечислены в таблице выше. Все они
имеют `COMMENT-SOURCE` на реальный `.be`/`.lst`/книжный исходник, кроме
`WATCH_ADDR = 2` (`gens_boot.nano:64`): inline-комментария нет, но адрес
присутствует в исходнике `gens2.be:64` (`СЧ 2, прочитать второе слово`).
Это не новый изобретённый адрес, однако аннотацию стоит добавить отдельной
задачей с явным разрешением на правку текста. Новых hardcoded address,
не имеющих прообраза в исходниках, не найдено.

### A5, shadow-инварианты
Инварианты есть как в явных секциях (`disp70_extract.nano:249`,
`io_subsystem.nano:228`: `word_ok`, `request_ok`, `channel_ok`, `buffer_ok`),
так и в виде shadow с точными ожидаемыми значениями у всех публичных
функций. Примеры: `archive_service.nano:415` проверяет полную строку события
`C1|S0|INIT|nop|АРФА.INIT|BLOCKED|...`; `gens_boot.nano:262` проверяет
`EXT=ABSTRACT:BLOCKED`; `cluster_g3.nano:362` проверяет CFG/ABSTRACT/BLOCKED
для четырёх пар из `REFS`. `assert true` и пустые shadow отсутствуют.

### Покрытие ключами contracts.nano
Все пары, которые shadow проверяют на CFG/ABSTRACT, присутствуют в
`contracts.nano`: `ДИСП70.ПЕРЕВ`, `БОЭК1.ВЫЗОВ`, `БОЭК1.АВДРУГ`,
`ДИСП70.ВИСП3`, `АРФА.АРФА`, `ДИСКИ.ДИСКИ`, `ГЕН.ГЕН`, `ОСА.ОСА`,
`ЕСМЛ.ЕСМЛ`, `ДМЛМБ.ДМЛМБ`, `КАЧКА.БОЭК1 ВНЕШ`, `ДИСП70.БВЗ`,
`ДИСП70.ЗАНОСМ`, `ДИСП70.ГОД`, `СЕРП5.СЕРП5`, `В1К   43ZZZZ` и другие.
Пары `"НЕТ"/"НЕТ"`, `"НЕТ-ТАКОГО"/"НЕТ"` намеренно отсутствуют и дают
BLOCKED, как и требуется A3.

Два coverage-замечания, не меняющие вердикт по A3/A5:

1. `disp70_extract.nano`: 12 пар обработчиков (`КОНФУС.Э52777`,
   `БОЭК1.ПЕЭКС`, `ХЛАМ.Э62`, `ХЛАМ.Э63`, `ХЛАМ.Э66`, `ХЛАМ.Э70`,
   `ХЛАМ.Э71`, `ВЗУ.ПРХЭ67`, `ВЗУ.ЭКП`, `ВЗУ.ЭКС75`, `ВЗУ.ЭККВМ`) отсутствуют
   в таблице `contracts.nano` и в `.be.tab`, поэтому во время исполнения дают
   BLOCKED. Числового адреса вместо них не подставляется; shadow проверяют
   outcome `TRANSFER`, но не утверждают CFG, то есть ложного доказательства
   CFG нет.
2. `cluster_g3.nano`: 28 из 31 пар в `REFS` отсутствуют в `contracts.nano`.
   Текст явно реализует "не разрешено = BLOCKED" и не изобретает адрес;
   четыре пары, используемые в shadow, разрешаются ожидаемым образом.

## 4. Итог

Статический аудит A3/A5: 8 файлов из 8 дают PROVED по трём заданным
проверкам. simh, диски, `.be`, `rvs.src`, генераторы и сами тексты не
трогались. Прогон `nanoc`/shadow и эмулятор не запускались, поэтому
вывод ограничен исходным кодом и эталонной таблицей контрактов.

DONE
