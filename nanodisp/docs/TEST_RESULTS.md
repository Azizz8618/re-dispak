# Результаты полного теста по новой методике (2026-11-28)

Этот отчёт переписан по итогам работы отдельной группы субагентов: каждый разбирал
только свою группу FAIL и приводил доказательства с метками PROVED/TESTED/ASSUMED.
Собственные обобщения ведущего убраны.

## Иерархия тестов

1. `dispak` (основной итерационный гейт): `nanodisp/tests/run_dispak_tests.py`.
2. Побайтовое сравнение с -117/A: `nanodisp/tests/run_poc.sh`.
3. `simh` (финальный гейт, только `--final`): `nanodisp/tests/run_simh_tests.py`.

## Level 1-2: dispak + байты — пройдено

`run_dispak_tests.py`: `SUMMARY: tiers=translate,batch,byte failures=0`, exit 0.
Трансляция `kachka`/`vektor` с `ОШИБОК=0000`, 6 пакетных `.b6` тестов, КАЧКА 68/68
и ВЕКТОР 232/232 слов `BYTE-IDENTICAL`.

## Level 3: simh — состояние после исправлений по отчётам группы

| Тест | Статус | Комментарий |
|---|---|---|
| `besm6_test` (9 регрессионных) | PASS | `All BESM-6 tests passed.` |
| `rpg_features`, `rpg_bare`, `rpg_deck`, `gp_irq`, `gp_star`, `gp_fig` | **DEFERRED (R1)** | подключение РПГ требует изменений ОС, пользователь снял приоритет |
| `dudka` | FAIL (новый, на разборе) | boot прошёл (`ДATA:`), затем `pexpect.TIMEOUT` в `wait_prompt()` |
| `os_dks_local` | FAIL 7/9 (новый, на разборе) | L3 `connect reply term 15 result 0`, L6 `terminal 15 re-assigned (replies=0)` |
| `dks_smoke` | PASS | 23 listener'а, порт 4203: `Connected to the БЭСМ-6 simulator TTY device, line 4` |

Логи последнего прогона: `nanodisp/tests/results/20261128_195159/`.

## Root causes по агентам (до исправлений)

### A. GP-раннеры (`gp_irq`, `gp_star`, `gp_fig`) — агент по GP
- **PROVED.** Один и тот же баг в трёх `make_ini()`: `run-gp-irq.py:76`, `run-gp-star.py:103`,
  `run-gp-fig.py:110` переименовывают `md06` в `img-md06`; `besm6_disk.c:341-370` берёт номер
  тома 6 из имени, SIMH отказывает (`disk volume 6 ... invalid (must be 2048..4095)`).
  Загрузчик висит в ` HET Б002052`, до `ДATA:` не доходит.
- **TESTED.** A/B-прогон с единственной заменой `img-md06` → `img-2052` даёт
  `CM1П:...ДATA:` (`/var/tmp/gp-md06-proof-OK.txt:133-134`). Shim не причина:
  реальные `new-session`/`capture-pane` возвращают маркеры.
- CLASS: harness bug. FIX применён in-memory в `run_simh_tests.py` (`RUNNER_PATCHES`).
- Тесты переведены в DEFERRED по R1; стадии после boot не проверялись (ASSUMED).

### B. RPG (`rpg_bare`) — агент по RPG
- **PROVED.** Причина в PL1/графопостроителе, не в трансляции: bare не грузит DISPAK
  (`run-rpg.py:122-133`), проверки SVG/УК находятся в `run-rpg.py:529-610`.
- **TESTED.** Потеря байтов из-за тайминга: `PL_RATE=12.5 ms` (`besm6_pl.c:46`),
  `pl_control()` выбрасывает байт при сброшенном READY2; при `--spin 5000000`
  три прогона дают эталонный SHA `0b562ed3…` и exit 0.
- CLASS: harness timing flake + deferred (R1). FIX: `--spin 5000000` добавлен в TIERS.

### C. DKS (`setup_dks`, `check_dks`, `t133`, `t2`, `test_dks`) — агент по DKS
- **PROVED.** Все пять — устаревшие сценарии: `test_dks.sh:28-30,66-84` ждёт мёртвые
  `debug_dks.log`/`debug.txt`; `check_dks.sh:37-41` выходит до подсчёта, паттернов
  нет в эмиссии `besm6_dks.c`; `run_t133.sh:95` имеет литеральный `\u0412` и неверный
  путь колоды в `UVU/t133_min.dubna.ini:1`; `run_t2.sh:70-75` держит маркер в pane;
  `test_dks_term.ini:32` использует `attach tty 4199` на отключённом tty0.
- **PROVED / TESTED.** Текущий контур — `OSZAGR/dispak.ini:80` `set dks enabled`,
  `:82-128` tty2..24 с `Line=N,port`; в свежем `logs/log.txt:92-128` 23 строки
  `Line N Listening on port`. Наш `dks_smoke.py` подтвердил 23 listener'а и баннер на 4203.
- CLASS: outdated harness. FIX: пять старых проверок удалены, добавлены
  `os_dks_test.py local` и `dks_smoke.py`.

### D. Мутация диска 2053 — агент по диску
- **PROVED.** `/usr/local/share/besm6/2053` подключается `attach -e` → `rb+`
  (`sim_disk.c:3633`), не восстанавливается; между прогонами 224 зоны и 564003 байта
  отличаются. Чистая копия: `re-dispak/2053` md5 `8e827822…`.
- **PROVED.** Это независимый шум, не первопричина других FAIL: GP-раннеры копируют 2053
  в scratch; `rpg_bare` не подключает диск; при этом `rpg_deck` PASS при той же мутации.
- FIX: `GPSTAR_SYS_2053` → scratch-копия в `ENV_EXTRAS`.

### E. `dudka` (первый FAIL) — агент по dudka
- **PROVED.** `run-dudka.py:33,39,40,113` хардкодят `/home/z/...`; харнес передавал
  только `SIMH_BIN`/`NITI_2348`. FIX: in-memory подмена путей в `RUNNER_PATCHES`.
- **TESTED.** Shim имел дефекты: sentinel-исключения, отсутствие `terminate()`/`.after`,
  побайтовый decoder. Исправлено в `tmuxshim/pexpect.py`, проверено коротким тестом.
- Новый FAIL на стадии `wait_prompt()` передан отдельному агенту.

### F. `dudka` (второй FAIL) — агент по prompt timeout
- **PROVED.** Раннер шлёт `\x07` (WRU, `dispak.ini:2` `set console wru=7`), но наш shim
  делал `Popen` без controlling terminal. SIMH ставит `VINTR=7`; line discipline PTY
  пожирала байт, SIGINT уходил несуществующей foreground group, `sim>` не печатался.
- **TESTED.** С `preexec_fn` (`os.setsid()` + `TIOCSCTTY`) `\x07` даёт `sim>`,
  как и последующие команды. FIX применён в `tmuxshim/pexpect.py`.
- По указанию пользователя `dudka` переведена в DEFERRED (R2); полный прогон задачи
  до `PASS: dudka` не проводился (ASSUMED).

### G. `os_dks_local` L3/L6 — агент по DKS-проверкам
- **PROVED.** Раннер `os_dks_test.py:510-521,529-541` ждёт фиксированные номера
  `term 15` и `term 20`, тогда как текущая ОС (`svyaz7.be:460-472`, `gens1.be:409-423`)
выдаёт свободные логические номера 3..9. Все 8 `sysreq 1` получили `result 0`;
  `besm6_dks.c:592-608` лишь ретранслирует номер, который выдала ОС.
- **PROVED.** INI-правкой это не исправить: линии опрашиваются 1..24 (`besm6_dks.c:753`),
  до line 11 максимум 9 занятых номеров.
- CLASS: harness bug. FIX: in-memory замена проверок на generic `connect reply term` +
  `result 0` с подсчётом ответов (`RUNNER_PATCHES["os_dks_local"]`).

## Итоговый прогон после всех исправлений

`nanodisp/tests/run_dispak_tests.py`: exit 0, `failures=0`.
`nanodisp/tests/run_simh_tests.py --final` (все слои): exit 0, `failures=0`.

| Тест | Статус |
|---|---|
| dispak: трансляция + 6 пакетных + байты (КАЧКА 68/68, ВЕКТОР 232/232) | PASS |
| `besm6_test` | PASS |
| `os_dks_local` | PASS, `PASS=9 FAIL=0` |
| `dks_smoke` | PASS, 23 листенера, port 4203 |
| `rpg_features`, `rpg_bare`, `rpg_deck`, `gp_irq`, `gp_star`, `gp_fig` | DEFERRED (R1) |
| `dudka` | DEFERRED (R2) |

Логи: `nanodisp/tests/results/20261128_200227/`.
Ограничение: DEFERRED-тесты не являются доказательством работоспособности; они
исключены по прямым указаниям пользователя. Основной критерий (simh) достигнут
для активного набора тестов; дополнительный (побайтовое сходство) — для двух
переведённых модулей данных.
