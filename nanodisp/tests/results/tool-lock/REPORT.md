# R0 — фиксация identity образов, инструментов и версий N2

Дата: 2026-11-29. Запись только в `nanodisp/RUN_ENV.tsv`, `nanodisp/TOOL_LOCK.tsv`, `nanodisp/N2_WAVE_LOCK.tsv`, `nanodisp/MANIFEST.tsv`, `nanodisp/tools/verify_tool_lock.py`, `nanodisp/tests/tool_lock_scenario.nano`, этот отчёт и логи каталога `tests/results/tool-lock/`. simh/tmux не запускались, диски, `.be`, `rvs.src`, `tools/gen_semantic_emitter.py`, `semantic/**`, `readable/**` не изменялись.

## 1. STATUS

| Проверка | Результат |
|---|---|
| `python3 tools/verify_tool_lock.py --check` | PASS, exit 0, `tools=7 run_env=11 manifest=440` |
| `python3 tools/verify_tool_lock.py --check --negative nanoc_c 0000…0000` | BLOCKED, exit 1, `nanoc_c:sha` |
| `python3 tools/verify_tool_lock.py --build` | PASS, exit 0, 7 tools |
| `nanoc_c tests/tool_lock_scenario.nano -o tests/results/tool-lock/tool_lock_scenario.bin` | exit 0 |
| `tests/results/tool-lock/tool_lock_scenario.bin` | exit 0, `RESULT: PASS` |
| Образы с зафиксированным SHA и существующим файлом | 5/6 |
| Ранний образ `a16e28ea…` | SHA зафиксирован, файл STATUS MISSING |
| Волны N2 с полным SHA | 6/7; W1 только префикс `7bc4a0ba…28ded` |
| PASS по семантике R1 | не заявляется до R1 по `docs/REMEDIATION_PLAN.md:63` |

## 2. Команды и exit-коды

```
cd /home/azizz/Yandex.Disk/re-dispak/nanodisp
python3 tools/verify_tool_lock.py --check                      # exit 0
python3 tools/verify_tool_lock.py --build                      # exit 0
python3 tools/verify_tool_lock.py --check --negative nanoc_c 000...000  # exit 1
ulimit -v 2000000; timeout 180 nanoc_c tests/tool_lock_scenario.nano -o tests/results/tool-lock/tool_lock_scenario.bin  # exit 0
ulimit -v 2000000; timeout 180 tests/results/tool-lock/tool_lock_scenario.bin            # exit 0
```

Логи: `tests/results/tool-lock/compile.log` (пуст при exit 0), `tests/results/tool-lock/run.log`, `tests/results/tool-lock/SCENARIO.log`, `tests/results/tool-lock/RESULT.txt` (`RESULT: PASS`).

## 3. TOOL_LOCK.tsv

SHA источник: `sha256sum` по каждому пути; версии: `nanoc_c --version` → `nanoc 5.1.0`, `dispak --version` и `besmtool --version` → `Version: 2.6.458-9b5cabe`, `tests/results/FINAL-ALL-20261129/T2.log:4` → `simh git commit id: 80bcfd7f+uncommitted-changes`.

| tool | path | version_commit | sha256 |
|---|---|---|---|
| nanoc_c | /home/azizz/Yandex.Disk/nanolang/bin/nanoc_c | nanoc-5.1.0 | `5501a9d56a656294be0cdb7ecaba96a8e1d671de40fcf5098cef08711a5b6b0c` |
| N2 | tools/gen_semantic_emitter.py | dac4867b-GENS_FINAL | `dac4867b06bd1e1ba7a41d12c9f645359c53ca66874fef9a9be9838a6e869916` |
| gen_nano_emitter | tools/gen_nano_emitter.py | UNKNOWN | `e5dcaf0c6b6e9ab5ef4f0941d385055aaaf41053284782573ac09c71e64f64a8` |
| besm_words | tools/besm_words.py | UNKNOWN | `0bc0c5cf7bc1a0ff1ec56017c204894fd8a16a89a578f50a0d1de48ea88c0e70` |
| dispak | /usr/local/bin/dispak | 2.6.458-9b5cabe | `b1d9abea3bb5a65a068164dcac7e9fd205d258af168022e69f91fa4bd7464e8f` |
| besmtool | /usr/local/bin/besmtool | 2.6.458-9b5cabe | `40933ea930e842e3ed8e99c63a9cd64080ca44a3d88dc4b81c192effca5b71ed` |
| besm6 | /home/azizz/Yandex.Disk/simh/BIN/besm6 | 80bcfd7f+uncommitted-changes-from-T2.log | `d058305796bcd0aaf108056f595ee2a222762abe31cf3bb59f1697c9473ca675` |

PATH-обёртки `/home/azizz/.local/bin/besmtool` и `/home/azizz/.local/bin/besm6` - символические ссылки (54 и 38 байт) на те же бинарники; в lock записаны resolved-пути из `docs/REMEDIATION_MAINTAINABILITY.md:325-332`.

## 4. RUN_ENV.tsv — ключевые образы

Каждая строка содержит источник SHA в колонке `source`.

| run_id | SHA | файл | источник |
|---|---|---|---|
| final-boot-20261129 | `bcb4d3616c7924304f779af7312f5f9589f8b6bd62c2522e952da1926043ec64` | build/disk2653/2653 | `docs/FINAL_SUMMARY.md:31-32`, `sha256sum` |
| semantic-src-20261129 | `59cc33761f9785904b813cd48e54c99661e20e89139dc612e9914ccae0781262` | build/semantic_disk/2654 | `docs/FINAL_SUMMARY.md:28`, `sha256sum` |
| canon-20261129 | `caab7b21961c6bba11bc1ae7cdfecda3a7d90e0dc7d9788dd15dbce5898e9216` | /usr/local/share/besm6/2053 | `docs/FINAL_SUMMARY.md:96`, `sha256sum` |
| dispak-early-20261129 | `a16e28eaba34558655517360f2f21f8b53c0fd5f96c542adc8e8a8c8f1173653` | STATUS MISSING | `tests/results/dispak-2653/REPORT.md:20` |
| gate-base-20261129 | `57395f0e3495c40a10bf5e906907e4ea64f3be15ccb43798272dd5d64aeb3645` | build/disk2653/probe/base | `tests/results/bootzone-integration/REPORT.md:8,88`, `sha256sum` |
| tools-20261129-* | см. §3 | см. §3 | TOOL_LOCK.tsv, `--version`, T2.log:4 |
| date-20261129 | `date -u → 2026-11-29T18:00:30Z` | - | системная дата захвата |

`ulimit_v=2000000`, `cwd=/home/azizz/Yandex.Disk/re-dispak/nanodisp`, `tool_lock_sha=2bf06409dda0d2d48874ace1cc292750386b1888d7580f9b72a4917ab9fddabf` для всех строк `RUN_ENV.tsv`.

## 5. N2_WAVE_LOCK.tsv

Полные SHA восстановлены из `.localdocs/nanodisp-port-checkpoint.md:176,285,302,325` и `tests/readable_sync_scenario.nano:92`.

| wave | SHA | STATUS |
|---|---|---|
| W1_W1C | `7bc4a0ba…28ded` (только префикс) | STATUS UNVERIFIED |
| N2_INTEGRATION_F1_F2_HYPHEN_CURSOR | `47195cc82ac048000e992b42737dfd6cba6c2181b9a964eec0cf2ef93bde0818` | STATUS UNVERIFIED: report_dir отсутствует |
| P5_P1_P3_P4_P6_BUBBLEWRAP | `a531b56398599e5af94b85f81cad32c1fe38613b9eb56cc44513d42518a31c52` | STATUS UNVERIFIED: report_dir отсутствует |
| FINAL_REAL_P2 | `ec51cb444959c74567a5dafcfa66e5a6fd0aecdea4136878529ca0044ea3e868` | STATUS UNVERIFIED: report_dir отсутствует |
| VYZOVLD_FINAL | `528743f38ee71eb0cdf41daa72dda8d4b614a56ba0aa834b15a943eb10d0fd1a` | STATUS UNVERIFIED: report_dir отсутствует |
| GENS_FINAL | `dac4867b06bd1e1ba7a41d12c9f645359c53ca66874fef9a9be9838a6e869916` | STATUS UNVERIFIED: report_dir отсутствует |
| CURRENT_FILE | `dac4867b06bd1e1ba7a41d12c9f645359c53ca66874fef9a9be9838a6e869916` | STATUS PROVED-SHA-ONLY |

`input_sha`/`output_sha` для всех волн = `-`, `reproducible=NO`; по `docs/REMEDIATION_MAINTAINABILITY.md:341-344` старые отчёты не создаются задним числом.

## 6. MANIFEST.tsv

440 строк: `semantic` 138, `readable-nano` 139, `readable-c` 139, `report` 11, `tool` 7, `disk` 6. Статусы: 439 `STATUS UNCOMMITTED`, 1 `STATUS MISSING` (ранний образ `a16e28ea…`). `readable/hlam` помечен как extra вне списка 138 из `docs/SEMANTIC_COVERAGE.md`.

SHA артефактов R0:

| файл | bytes | sha256 |
|---|---:|---|
| RUN_ENV.tsv | 3099 | `e8f699bb8c9017cf29fcca1ff3fc008d9ce42c70fd7f2f73d4da01178d8da927` |
| TOOL_LOCK.tsv | 1053 | `2bf06409dda0d2d48874ace1cc292750386b1888d7580f9b72a4917ab9fddabf` |
| N2_WAVE_LOCK.tsv | 1143 | `392480aa8d367c85c6691df79c60c4201c5473723c6b5c25c1ecefa9613ec8b0` |
| MANIFEST.tsv | 76872 | `62d9f2e08ad929bd8a12baf74226f234184d47f6739035136cfdad054839e9f9` |
| tools/verify_tool_lock.py | - | `9c372b63e1d713709267408b96e57a2d864c271c4cd0c0c28cc54f8ecd4f6853` |
| tests/tool_lock_scenario.nano | - | `00c14b32ab706242661c5e5c484f30a14a6bb3ed49d3afe9c6872597593db7ab` |
| tool_lock_scenario.bin | - | `598dd9e7d702d0e173889b806d27d7e4e4fae8171b96b1dcb434cbd9c0b67ab0` |

## 7. Ограничения

Динамический oracle не запускался: `tests/results/semantic-disp70-trace/boot117/REPORT.md:3-9` - BLOCKED. simh-баннер фиксирует `uncommitted-changes` (`FINAL-ALL-20261129/T2.log:4`) и не пересобирался. Ранний образ `a16e28ea…` отсутствует в чекауте, поэтому предложение «0 неподписанных образов» не принимается: все пять доступных образов подписаны SHA, шестой - STATUS MISSING. Волны N2 с утраченными отчётами не объявлены воспроизводимыми.

DONE
