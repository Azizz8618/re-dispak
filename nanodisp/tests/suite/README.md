# suite: всесторонний тестовый контур

Каталог деклараций тестов. Не параллельный харнес: используется существующий
`run_dispak_tests.py` (T0), `run_poc.sh` (T1), `run_simh_tests.py --final` (T2),
`dks_smoke.py`, `besm_words.py`, `verify.pl`, `asm.pl`, `zongp.pl`, `mktest.pl`.
Поля одного теста и порядок гейтов — в `../../docs/TEST_SUITE.md`.

| Категория | Число | Содержание |
|---|---:|---|
| `extractcodes/` | 139 | X01-X38 (Э050-057), T062/T063/T064/T070-T077/T133 (Э062-077, ДКС) |
| `directives/` | 91 | D01-D46, DX01-DX05 code-only, TC-A/PAS/RIGHT/CODE/BOOK |
| `boot_config/` | 15 | B01-B15 boot positive/negative, ГЕНС, `config117a.tab` |
| `zones/` | 29 | Z01-Z09 зоны, F01-F06 GOLD-слова, S01-S07 symbol/reloc, ZD01-ZD07 scratch |
| `terminal_dks/` | 36 | TC-01..TC-36 терминал, ТАБКОД, Э50133, 167 сообщений |
| `negative_controls/` | 12 | R1/R2 DEFERRED + 5 отрицательных контролей |
| `remote_disks/` | 37 | конвой/ЭК7/КОНФУС, вставки `∧К71` в МД/МЛ, Э70АРХ→АРФА, Э256 hardware |
| `resident_nonresident/` | — | статически PROVED, прогона нет; см. `PORT_PLAN.md:211-344` |

Итого в `manifest.yaml`: 359 тестовых ID. Статус `PROVED` означает проверенную
связку книга ↔ `.be`/`.lst`, **не** прогон. `TESTED = 0`.

## Правила

1. После preparation каждого теста: `DECK/INI` только со scratch-путями; шифр
   уникален, не 419999 (`AGENTS.md §2.2`).
2. Прогон: T0 → T1 → T2; simh только с `--final`; без `--final` exit 2.
3. Exit-код legacy-раннеров не авторитет: маркер в логе обязателен.
4. `BYTE-IDENTICAL` не выдаётся модулям без `зонгп` — только `LST-IDENTICAL` /
   `UNVERIFIED-BY-DISK`.
5. `expected_fail` обязан упасть с ожидаемым диагностическим маркером;
   `DEFERRED` — не PASS и не FAIL.
6. Логи только в `../results/<run-id>/`; рабочий `/usr/local/share/besm6/2053`
   не открывается на запись.
7. `.be` не изменяется: `ВНЕШ`, метки и порядок строк сохранены (`AGENTS.md §0`).

## Статусы

`DRAFT` → `PROVED` (два независимых `путь:строка`, один — в коде) → `TESTED`
(реальный прогон с логом). `ASSUMED` остаётся ASSUMED со причиной; ссылка на
справочник `ai/` PROVED не даёт.
