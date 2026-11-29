# TERMAS (зона 0414): посесловное доказательство-word proof

Дата: 2026-11-29. Задача: снять BLOCKED с семантического модуля `termas`
(зона `0414`, база `062000`, 860 words), зафиксированный в
`semantic/e64/word_proof.json` как `no word-emitting data path in the semantic
source`.

**VERDICT: PASS.** Все 860 объектных слов зоны 0414 выведены арифметикой из
семантических полей NanoLang-источника и пословно совпали с gate image
(`build/termas.etalon.bin`) и кэшем `G0414-L1`. Ни одного автокодного или
эталонного слова в семантический код не вставлено: gate и кэш читались только
для сравнения (`gate_input: false`). simh не запускался.

## 1. Границы записи

Писалось только:

* `semantic/termas/**` (`termas.nano`, `termas_fields.py`,
  `termas_word_logic.nano`, `verify_wordproof.py`, `fields/`, `verify_logs/`,
  `word_proof.json`);
* `tests/results/termas-wordproof/0414.window.bin` (явно требуется заданием)
  и этот отчёт;
* `tests/termas_wordproof_scenario.nano`.

Не тронуты `semantic/runtime/**`, другие semantic-модули (включая
`semantic/e64/word_proof.json`, использованный только как шаблон),
`build/disk2653/**`, `.be`, `rvs.src`, диски, simh/tmux.

## 2. Что было BLOCKED и как снято

Причина BLOCKED: в `termas.nano` был интерпретатор команд, текстовый
константный `TEXT_119` (`KЛT001`) и `norm48`, но не было функции, которая
превращает семантические поля в 48-битные объектные слова. Проверка слов
была невозможна.

Исправление (минимальный write set):

1. В `semantic/termas/termas.nano` добавлены чистые функции `zone_half()` и
   `zone_word()` с shadow-тестами на полях `termas.lst:77`, `:103`, `:157`,
   `:290`, `:449`. Diff сохранён в
   `semantic/termas/verify_logs/termas_nano.diff`:
   SHA `61329e64…b9254b` → `67a91ca5…68ab4f` (+43 строки).
2. Добавлен полный эмиттер `semantic/termas/termas_word_logic.nano`
   (шаблон `semantic/boek1/bootzone_word_logic.nano`), который читает
   нейтральный fixture и арифметикой собирает все 860 слов.
3. Добавлен экстрактор `semantic/termas/termas_fields.py` (шаблон
   `semantic/boek1/bootzone_fields.py`): читает только `termas.be`,
   `termas.lst`, `termas.be.tab`, `rvs.src`; переиспользует
   `parse_line`, `per_terms`, `resolve_relocation`, `translate_listing` из
   проверенного `tools/gen_semantic_emitter.py`.
4. Добавлен верификатор `semantic/termas/verify_wordproof.py` (шаблон
   `semantic/e64/verify_residents.py` и `semantic/boek1/bootzone_zones.py`).

Арифметика: `word = left*2^24 + right`, `half = (prefix+carry)*2^15 +
(field+reloc+low) mod 2^15`. Никакая команда автокода не копируется.

## 3. Полями зоны 0414 управляют

| Тип строки | Источник | Кол-во | Правило вывода слова |
|---|---|---|---|
| `КОМАНДА` (две 24-битные половины) | `termas.lst` `N ГЕН`, напр. `termas.be:62`, `termas.lst:77` | 456 слов | `prefix*2^15 + field` для каждой половины |
| текст / `КОНД A(...)` data | `termas.lst` data field, напр. `termas.be:137`, `termas.lst:157` | 25 слов | слово целиком из data field листинга |
| не занятые адреса | нет записи в листинге | 379 слов | 0 |
| `ПЕРЕМ` (внешние `OWNER.SYM` + литерал) | `termas.be:264`, `:334`, `:345`; `termas.be.tab`, `rvs.src` зонгп 430414 | 75 половин | адрес владельца из `*.be.tab`, знак `+`/`-`, модуль `2^15` |
| трёхзначный модификатор с переносом | `termas.be:423`, `termas.lst:449` | в правиле carry | старшая цифра адреса переносится в бит 3 модификатора (`8*2^15`) |
| `MnnВ'-1'` | `termas.be:188` (слово 346) | 1 слово | `-1 mod 2^48 = 7777777777777777` (переиспользован `norm48`) |

Каждое из перечисленных правил — отдельный root cause ранее BLOCKED-состояния; ни одно
значение не подставлялось из эталона. Все расхождения с gate равны нулю,
поэтому новых root cause для расхождений нет
(`semantic/termas/verify_logs/termas.word_diff.tsv`: `PASS (0 differences over 860 words)`).

## 4. Доказательство посесловного совпадения

`semantic/termas/fields/termas.fields.tsv` содержит 860 строк полей; каждая
строка — `idx kind lK lP lF lReloc lSign lExtra lNote rK rP rF rReloc rSign
rExtra rNote data repeat src` с ссылками `lst:N/be:M`. `termas_word_logic.nano`
превращает их в `words_termas.oct` (860 октальных слов). Верификатор сравнивает
каждое слово с gate и кэшем:

| module | зона | выведено | совпало | gate==cache | статус |
|---|---|---|---|---|---|
| termas | 0414 | 860 | **860/860** | true | **PASS** |

Дополнительно: 164 слова хвоста зоны пусты в gate (`tail_zero: true`) и
заполнены нулями как семантически незанятые; window полной длины 1024 слова
(6144 bytes) побайтово равен `G0414-L1`.

## 5. SHA-256

| файл | SHA-256 |
|---|---|
| `semantic/termas/termas.nano` (после) | `67a91ca54c3839cbd0ec37cb6bfbada0f5ee5c14bb369d10f65d1650fd68ab4f` |
| `semantic/termas/termas.nano` (было) | `61329e6426c66f31809d70ef798c1b85e33a9e0893b2396bcaca8b73ccb9254b` |
| `semantic/termas/termas_word_logic.nano` | `bcc45c7f81414d165d98dbdbc97c672832a9e0f57f93cb08b7d392bad4746e7f` |
| `semantic/termas/termas_fields.py` | `67a07741f74ad8ee5a6c4ab300b25aa4d7ae6bbb8ee7e9ae95b94deb510baf65` |
| `semantic/termas/verify_wordproof.py` | `426a5968a0459c5b3799857193892d7c4fb24b9d39963897cb6868ed223636da` |
| `semantic/termas/fields/termas.fields.tsv` | `b0af1cf8fe4a96833a68a0dc1999c3afdba6193f5320f55a9294ce012c2d15c2` |
| `semantic/termas/fields/words_termas.oct` | `0c8f9588f95f72b882becc6df077752d9d096f4d1e0372f4502c71849b1a331f` |
| `tests/results/termas-wordproof/0414.window.bin` | `77d2fbbd5ff280dea2f1ce5c9bafc31f83d9bbc92f43590a5c33833e2f88a493` |
| gate `build/termas.etalon.bin` | `e4db5e64a1ae93266f0d895523e85e126a934e29e2ea697de752e4bd58a9f037` |
| gate `G0414-L1` | `77d2fbbd5ff280dea2f1ce5c9bafc31f83d9bbc92f43590a5c33833e2f88a493` |

Исходные `termas.be`, `termas.lst`, `termas.be.tab`, `rvs.src` имеют SHA из
заголовка `termas.nano` (2f82e215…, ef09fa62…, dd3f5fff…, 1c6e8a31…) и не
изменялись. Полный список — `semantic/termas/verify_logs/SHA256SUMS.txt`.

## 6. Компиляция, shadow, сценарий

Все вызовы под `ulimit -v 2000000`, последовательно; сценарий использует только
`std/fs` и `std/process`:

```
nanoc_c semantic/termas/termas.nano                     -> exit 0 (shadow OK)
.../termas_semantic                                     -> exit 0
nanoc_c semantic/termas/termas_word_logic.nano          -> exit 0 (shadow OK)
python3 semantic/termas/termas_fields.py                -> exit 0
.../termas_word_logic                                   -> exit 0, WORDS=860 BAD=0
python3 semantic/termas/verify_wordproof.py             -> exit 0, 860/860 PASS
nanoc_c tests/termas_wordproof_scenario.nano            -> exit 0
.../scenario                                            -> exit 0
SCENARIO exit=0 failed_steps0
```

Логи: `semantic/termas/verify_logs/{termas,word_logic,scenario}.{compile,run}.log`,
`SCENARIO.log`, `termas.word_diff.tsv`, `termas_nano.diff`, `SHA256SUMS.txt`.
Машиночитаемый proofs: `semantic/termas/word_proof.json` (`status: PASS`,
`differences: 0`, `gate_input: false`).
