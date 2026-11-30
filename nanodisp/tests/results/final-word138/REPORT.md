# Финальный загрузочный диск 2653: все 138 модулей, word-level PROVED

Дата: 2026-11-30. Запись только в `nanodisp/build/final_word138/**`, `nanodisp/tests/final_word138_scenario.nano`, этот отчёт и scratch `/tmp/.private/azizz/opencode/final-word138/`. Канонические диски, `build/c_final_image/**`, `semantic/**`, `.be`, `rvs.src`, `MANIFEST`, tmux и канонические simh-файлы не изменялись. Gate/эталон открывались только как oracle после фиксации effective-окон.

## VERDICT

**PASS.** 138 модулей объяснены в `MODULE_LEDGER.tsv`: 126 предыдущих PROVED-IN-IMAGE, 8 co-resident, 2 sector non-resident, 2 no-zone/package. Word-level PROVED 138/138, blocked 0: `pibesm`/`plbesm` больше не BLOCKED, пословное доказательство взято из `tests/results/module-close-sector-words/REPORT.md`. PROOF даёт `verdict=PASS`; единственный simh `--final --tier fast --tier os` дал `harness_exit=0` и все четыре маркера; NanoLang-сценарий скомпилирован и выполнен с exit 0.

## 1. COMMAND / exit / SHA / VERDICT

| COMMAND | exit | SHA-256 (артефакт) | VERDICT |
|---|---:|---|---|
| `build:image: python3 /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/final_word138/tools/build_final.py` | 0 | `49ff7d6c786f82424a3e085ea87a49c07f955b8ed70614dac7bc434ec03c6b21` | PASS |
| `stage:simh: python3 /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/final_word138/tools/stage_simh.py` | 0 | `63bdf5bf388012d95e91e3128c238f952b8d8b8a95af79cfaf7e1679b9976446` | PASS |
| `simh:final (one sequential run): cd /home/azizz/Yandex.Disk/re-dispak/nanodisp && python3 build/final_word138/tools/run_simh_final.py > build/final_word138/SIMH.stdout.log 2> build/final_word138/SIMH.stderr.log; echo $? > build/final_word138/SIMH_WRAPPER.exit` | 0 | `b3e7b003cf3a698d04bf4e678495de669be1b61bbe38e57f73233d9a8206610b` | PASS |
| `simh:finalize (no re-run): python3 /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/final_word138/tools/finalize_summary.py` | 0 | `50ac79a8d639fb936c8ce4ef9781f6878602a3e978d2696a7b4d38418ef57d9b` | PASS |
| `verify:all: python3 /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/final_word138/tools/verify_all.py` | 0 | `94c79b66465cbf86969153d15a6eca0354cc7e465c0513349908f954de587739` | PASS |
| `sha:artifacts: sha256sum /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/final_all_138/2653 /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/final_word138/2653 /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/final_word138/MODULE_LEDGER.tsv /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/final_word138/PROOF.json /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/final_word138/PROVENANCE /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/final_word138/SIMH_SUMMARY.json /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/final_word138/SIMH.stdout.log > /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/final_word138/SHA256.txt` | 0 | `a641e6fe2b52322b3991b8f97dbc6f55ae49c0d5d46223bab3c3a9b207beb48e` | PASS |
| `nano:compile: bash -c 'ulimit -v 2000000; /home/azizz/Yandex.Disk/nanolang/bin/nanoc_c tests/final_word138_scenario.nano -o build/final_word138/final_word138_scenario'` | 0 | `26bc1a70d845253cedc68951f51fee6e623884ad3b828ca2bfeb12fd4cbb10ec` | PASS |
| `nano:run: bash -c 'ulimit -v 2000000; ./build/final_word138/final_word138_scenario'` | 0 | `c17a8e682cfa71806e9214bdae620cd56080421c75692c932daed7663c4aedc0` | PASS |

Все exit-коды прочитаны из `build.exit`, `stage_simh.exit`, `SIMH_WRAPPER.exit`, `finalize.exit`, `VERIFY.log`/`SCENARIO_COMMANDS.tsv`, `NANOCOMPILE.exit`, `NANORUN.exit`; SHA-256 вычислены по сохранённым файлам.

## 2. Входы и outputs

| Артефакт | SHA-256 |
|---|---|
| `build/final_all_138/2653` (base) | `49ff7d6c786f82424a3e085ea87a49c07f955b8ed70614dac7bc434ec03c6b21` |
| `semantic/module_close_sector_words/zones/S0570-L1.bin` | `30f29d22f9c5cefb8ac04f263a14e6ccf863c623a4807e8029868570123f2ec4` |
| `semantic/module_close_sector_words/zones/S0567-L1.bin` | `e4ec79cfdbfd97124f83a8dbf5be099fd2a5e5d230051d6d34f40db2db5a90dd` |
| `build/c_zone_pipeline/words_deck/dump/code149.bin` | `21440c98fa1b202b84bfc682964802b77d669a2c380b6cce267eb6828836c15d` |
| `build/final_word138/2653` (output) | `49ff7d6c786f82424a3e085ea87a49c07f955b8ed70614dac7bc434ec03c6b21` |

Выходной образ байтово равен базовому: оба новых source-derived окна уже gate-идентичны, поэтому `changed_bytes=0`. Запись тем не менее выполнена для логических зон 0570 и 0567 (data-байты слов 0..1023), а также проверены 149 слов C-модуля зоны 0520.

## 3. MODULE_LEDGER.tsv

Всего 138 строк; `module` уникален, пустых статусов и пустых evidence нет. Каждая строка содержит зону/механизм, `path:line` источника и статус.

| final_status | modules |
|---|---:|
| `PROVED-CO-RESIDENT-CONFIRMED` | 4 |
| `PROVED-CO-RESIDENT-DERIVED` | 4 |
| `PROVED-IN-IMAGE` | 126 |
| `PROVED-NO-ZONE-BY-DESIGN` | 1 |
| `PROVED-WORD-BY-WORD` | 1 |
| `SECTOR-NONRESIDENT-ZONE-PROVED` | 2 |

| счётчик | значение |
|---|---:|
| `previous_126` | 126 |
| `new_co_resident` | 8 |
| `new_sector` | 2 |
| `new_no_zone_or_package` | 2 |
| `PROVED` | 138 |
| `GATE_ONLY` | 0 |
| `word_level_proved` | 138 |
| `word_level_blocked` | 0 |

Модули `pibesm` (0570, сектор 4) и `plbesm` (0567, сектор 4) имеют `word_status=PROVED 1024/1024` по отчёту `tests/results/module-close-sector-words/REPORT.md:12-13`: каждое ненулевое слово сектора атрибутировано владельцу через его `.lst`/`*.be.tab`, `dump==oracle`, `disbesm6` object=True. Gate-слово не подставлялось. `sbor80` доказан пословно на 2048/1311 (968/968), `sostav` не имеет объектных слов по архитектуре (0/0).

## 4. PROOF.json

| Проверка | Значение |
|---|---|
| sysdata / trailer / non-data diff | 0 / 0 / 0 |
| decoded == effective (все окна) | True |
| невыбранные raw-зоны == base | True |
| C-модуль 0520 | 149/149, data slots [697, 698, 699] сохранены |
| oracle == effective (0520/0566/0570/0573) | True |
| gate words as source | False |
| ledger rows | 138 |
| verdict | `PASS` |

- зона `0570` (raw `574`), 1024 слов, source `semantic/module_close_sector_words/zones/S0570-L1.bin`, effective/decoded `30f29d22f9c5…`.
- зона `0567` (raw `573`), 1024 слов, source `semantic/module_close_sector_words/zones/S0567-L1.bin`, effective/decoded `e4ec79cfdbfd…`.

## 5. Единственный SIMH `--final`

`run_id=20261130_131712`, `harness_exit=0`, `VERDICT=PASS`. Повторного simh-прогона не было: `finalize_summary.py` только перечитал уже сохранённые логи после сброса буфера.

Гонка flush зафиксирована в самом stdout: строка `SIMH VERDICT (pre-flush): FAIL` означает, что обёртка подсчитала маркеры до сброса перенаправленного stdout, поэтому четвёртый маркер `ALL SELECTED TESTS PASSED` не был виден в момент подсчёта. Все четыре маркера реально присутствуют в `SIMH.stdout.log` и логах runner'а. Переиспользованная без запуска симулятора логика `build/nano_all_final/tools/finalize_summary.py` перечитала сохранённые логи и пересчитала `markers`/`VERDICT`: pre-flush FAIL -> post-flush PASS. Маркеры не выдуманы: `IMG_SHA` совпадает с образом, `harness_exit=0`, канонические simh-файлы неизменны.

| Маркер | Найден в |
|---|---|
| `All BESM-6 tests passed.` | `SIMH.stdout.log`, `besm6_test.log` |
| `PASS=9 FAIL=0` | `SIMH.stdout.log`, `os_dks_local.log` |
| `DKS GATE PASS` | `SIMH.stdout.log`, `dks_smoke.log` |
| `ALL SELECTED TESTS PASSED` | `SIMH.stdout.log` |

| Лог | SHA-256 |
|---|---|
| `besm6_test.capture.log` | `f620aaf442a2ca87a026c5493797bf05cc8e7d201af72097af917852b04680b6` |
| `besm6_test.log` | `4eb690f4cd1e012af5aec7bc55a658c399709baafd87d8eaa4952265cd45ebf9` |
| `dks_smoke.capture.log` | `f620aaf442a2ca87a026c5493797bf05cc8e7d201af72097af917852b04680b6` |
| `dks_smoke.log` | `672f03e54a1c16dbc9733151270ebba13ca2cfbd9c3bde5f8c6d6a1aec302772` |
| `os_dks_local.capture.log` | `f620aaf442a2ca87a026c5493797bf05cc8e7d201af72097af917852b04680b6` |
| `os_dks_local.log` | `523504b3b3238a5a8a565b98c14ddcedd23b567143af1f181884cf311f483003` |

Канонические simh-файлы до/после: `БЕЗ ИЗМЕНЕНИЙ`.

## 6. NanoLang

`tests/final_word138_scenario.nano` (SHA `5f4e0169f397071e34d034739d0fa4f82433114ae26621a6990876737081be67`): compile exit `0`, run exit `0`, `FAILED_STEPS=0`. Сценарий не запускает simh и не пишет диски; он перепроверяет отчёты, PROOF, ledger и сохранённые маркеры.

## 7. VERDICT

FINAL_WORD_138=PASS


## Rerun by user request (2026-11-30)

Повторный sequential `simh --final --tier fast --tier os` на том же образе
`49ff7d6c…c6b21`: stage exit 0, wrapper exit 0, `run_id=20261130_134011`,
harness exit 0, `VERDICT=PASS`, все четыре маркера найдены в сохранённых логах
и stdout. Pre-flush FAIL снова восстановлен из сброшенного stdout без третьего
запуска симулятора. `CANONICAL UNCHANGED: True`. Предыдущий run
`20261130_131712` сохранён в `rerun_prev/`; всего rundir'ов два.
