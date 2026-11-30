# Применимые находки изучения re-bemsh

Входные документы:
- `docs/REBESH_STUDY/STRUCTURE.md` (423 строки);
- `docs/REBESH_STUDY/AUTOCODE.md` (495);
- `docs/REBESH_STUDY/LISTING_WORDS.md` (25.6 КБ).

Источник только `/home/azizz/Yandex.Disk/re-bemsh`. Код, дампы и аннотации не
копируются в продукт; используется только наблюдаемое поведение. simh, dispak,
диски и исходники ОС не изменялись.

## 1. Что совпало с текущим NanoLang-эмиттером

| Факт | Evidence | Status |
|---|---|---|
| Колонки `.lst` (`КОМАНДА`, `ПЕРЕМ`, `А ИСП`, `N ГЕН`, `N ИСХ`) и жёсткий срез | `STRUCTURE.md` §3, `LISTING_WORDS.md` §2.2 | PROVED, совпадает с `tools/gen_semantic_emitter.py:28-36` |
| 48-битное слово = два 24-битных полуслова = 6 байт big-endian | `LISTING_WORDS.md` §3.1 | PROVED, совпадает с `tools/besm_words.py:9-25` |
| Continuation lines реальны: вторая половинка печатается отдельной строкой с пустым АДРЕС | `LISTING_WORDS.md` §0.5, AUTOCODE §1.1 | PROVED |
| `КОНД` печатает одно 48-битное слово из 16 восьмеричных цифр | `LISTING_WORDS.md` §0.5 | PROVED |

Эти правила уже реализованы в `gen_semantic_emitter.py` и не требуют изменений.

## 2. Что ре-bemsh уточняет для наших BLOCKED-кластеров

| Наша проблема | Finding | Acceptance |
|---|---|---|
| `FOREIGN_ZONE_DATA`, чужие ненулевые слова в зоне | Внешняя ссылка кодируется битом 21 + номер связи X + смещением D; `ПЕРЕМ` - печатная метка того же факта (`LISTING_WORDS.md` §0.4, SYM:203-221) | Разрешать через owner-qualified link table, а не копировать gate word |
| `NO_OWNER_FOR_EXTERNAL`, homoglyph | re-bemsh фиксирует owner-квалификацию внешнего имени и таблицу `*МЕТ*` (AUTOCODE §1.6, §1.7) | `OWNER.SYM` resolves via `contracts.nano`; без прямого адреса |
| `MODIFIER_CARRY_DISAGREEMENT`, `МnnВ'v'` | сдвиг `Мnn` имеет точные улики (AUTOCODE §0.4) | arithmetic rule сsource `AUTOCODE.md` §1.1/§1.2 |
| `MACRO_EXPANDED_HALVES_ABSENT_FROM_LISTING` | макросы `Б/Е/М` и развёртка меняют печатаемые поля (AUTOCODE §1.5, §2.1) | treatment macro-expanded halves as derived, не как missing word |
| `ZONE_WINDOW_CONTAINS_CO_RESIDENT_MODULE_WORDS` | зона может содержать слова сосуществующих модулей; владелец слова определяется symbol/link, не позицией (STRUCTURE §2.4) | multi-owner attribution in `ZONES.tsv`, не BLOCKED по умолчанию |

## 3. Ограничение источников

- re-bemsh **не содержит исходника транслятора**; известны только макроредактор,
  макромашина и АРАП по штампам/адресам/трассам (`STRUCTURE.md` §0).
- Дизассемблер статически не различает код, данные и константы
  (`AUTOCODE.md` §0.3), поэтому exclude `DATA-NOT-CODE` должен подтверждаться
  документацией, а не видом слова.
- Канон 1967 и практика 06/78 расходятся; наш формат комментария `  ,`
  и 60/80-колоночный лимит - не канон (`AUTOCODE.md` §0.2), но допустим как
  project convention.

## 4. Действия для NanoLang

1. Общий runtime `semantic/runtime/besm_sim.nano` должен экспортировать word
   primitives и state, а не дублироваться в 116 модулях (inventory:
   `tests/results/besm-sim-inventory/REPORT.md`).
2. `contracts.nano` хранит `(owner, symbol) → target function`, а не число;
  LINK-stage решает адрес.это требование пользователя о нормальных crossrefs.
3. Word-emitting модули должны обрабатывать continuation и `КОНД` через
   проверенный `gen_semantic_emitter.py`, не через gate-copy.
4. Для co-resident зон атрибуция слов делается по symbol/link table; если
   владелец неизвестен, BLOCKED с причиной, не etalon-fill.
5. Совместимость с `besm_words.py` и POC KACHKA/VEKTOR сохраняется как gate;
   она не доказывает semantic equivalence (`LISTING_WORDS.md` §0.6).

## 5. STATUS

- PROVED: формат колонок, word packing, continuation, `КОНД`, bit21/link/offset;
- TESTED: word pack 68/68 и 232/232 в нашем POC;
- ASSUMED: точное соответствие практики 06/78 версии -117/А;
- BLOCKED: исходника транслятора в re-bemsh нет.

Ни один artifact re-bemsh не копировался и не коммитился в nanodisp.
