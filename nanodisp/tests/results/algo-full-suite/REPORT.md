# Full nano-port suite: algo-full-suite

run-id: algo-full-suite
VERDICT: PASS

## COMMAND
```
bash -c 'ulimit -v 2000000; timeout 300 /home/azizz/Yandex.Disk/nanolang/bin/nanoc_c /home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/runner.nano -o /tmp/.private/azizz/opencode/algo-full-suite/runner.bin'
bash -c 'cd /home/azizz/Yandex.Disk/re-dispak/nanodisp; ulimit -v 2000000; timeout 3600 /tmp/.private/azizz/opencode/algo-full-suite/runner.bin --run --run-id algo-full-suite --tier all --include-deferred > /home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/results/algo-full-suite/suite.log 2>&1'
```

RUNNER-COMPILE-EXIT=0
RUNNER-RUN-EXIT=1
SELECTED-LINE=tests: 359 selected / 359
SUMMARY=SUMMARY: PASS=347 FAIL=0 SKIP=5 DEFERRED=7 TOTAL=359

The runner returns 1 whenever SKIP+DEFERRED>0 even with FAIL=0; the 5 TRAP-* expected_fail cases are SKIP and the 7 R1/R2 cases are DEFERRED by policy. This is not a gate failure.

## T0 dispak gate
```
command: python3 /home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/run_dispak_tests.py
exit: 0
--- stdout ---
dispak: (no banner)
Иерархия: dispak (этот харнес) -> побайтовое сравнение -> simh (только финал)

=== dispak / translate: модульные задания ===
PASS kachka     exit=0 errors=0000=True
PASS vektor     exit=0 errors=0000=True

=== dispak / batch: пакетные .b6 тесты ===
PASS pprog01            exit=0
PASS madlen             exit=0
PASS bemsh-standalone   exit=0
PASS autocode-itm       exit=0
PASS algol-besm6        exit=0
PASS fortran-dubna      exit=0

=== dispak / byte: побайтовое сравнение ===
PASS run_poc.sh exit=0
    совпало слов: 68/68
    RESULT: BYTE-IDENTICAL
    совпало слов: 232/232
    RESULT: BYTE-IDENTICAL

SUMMARY: tiers=translate,batch,byte failures=0
ВСЕ ГЕЙТЫ dispak ПРОЙДЕНЫ. simh — только финальная приёмка (--final).

--- stderr ---

```
T0-MARKERS=0

## T1 byte-compare gate
```
command: bash /home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/run_poc.sh
exit: 0
--- stdout ---
=== kachka: base=72000 len=68 gold=G0625-L2 ===
[1/5] срез эталона
эталонных слов: 68
[2/5] трансляция .lst + external-разрешение -> .nano
translated 43 words; externals resolved: w0003=БОЭК1@015000
[3/5] компиляция NanoLang и запуск эмиттера
[4/5] cmp + sha256
9ea485503fb95f1006181b2413f329da281c5df1c7e2ea5e224155fd8b9865e6  /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/kachka.etalon.bin
9ea485503fb95f1006181b2413f329da281c5df1c7e2ea5e224155fd8b9865e6  /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/kachka.from_nano.bin
[5/5] посесловный отчёт
совпало слов: 68/68
RESULT: BYTE-IDENTICAL
=== vektor: base=2000 len=232 gold=G0500-L1 ===
[1/5] срез эталона
эталонных слов: 232
[2/5] трансляция .lst + external-разрешение -> .nano
translated 232 words; externals resolved: 
[3/5] компиляция NanoLang и запуск эмиттера
[4/5] cmp + sha256
e589f324d1f6abc5723322924557f290696f6f079150859c7481ffa5c4c3d4d0  /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/vektor.etalon.bin
e589f324d1f6abc5723322924557f290696f6f079150859c7481ffa5c4c3d4d0  /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/vektor.from_nano.bin
[5/5] посесловный отчёт
совпало слов: 232/232
RESULT: BYTE-IDENTICAL
POC PASS: все модули побайтово совпадают с эталоном -117/A

--- stderr ---

```
T1-MARKERS=0
T1-INDEPENDENT-BYTE-COMPARE=0
```
/home/azizz/Yandex.Disk/re-dispak/nanodisp/build/kachka.etalon.bin -> /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/kachka.from_nano.bin: 0
/home/azizz/Yandex.Disk/re-dispak/nanodisp/build/vektor.etalon.bin -> /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/vektor.from_nano.bin: 0
```

## T2 simh --final gate
```
command: python3 /home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/run_simh_tests.py --final --tier fast --tier os
exit: 0
--- stdout ---
SIMH banner: БЭСМ-6 simulator V4.0-0 Current        simh git commit id: 80bcfd7f+uncommitted-changes
OK: system disk 2053: caab7b21961c6bba
OK: disk 2348: e3db03178cb4ab29

=== tier fast: 1 test(s) ===
PASS besm6_test     exit=0 marker='All BESM-6 tests passed.' log=/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/results/20261130_160942/besm6_test.log

=== tier os: 2 test(s) ===
PASS os_dks_local   exit=0 marker='PASS=9 FAIL=0' log=/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/results/20261130_160942/os_dks_local.log
PASS dks_smoke      exit=0 marker='DKS GATE PASS' log=/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/results/20261130_160942/dks_smoke.log

SUMMARY: tiers=fast,os failures=0
ALL SELECTED TESTS PASSED

--- stderr ---

```
T2-MARKERS=0

## Full suite log
`suite.log` in this directory (runner stdout/stderr).

## SHA256
```
9dfa129085909e1592b18f212ae3f6e031db77ca05ab0e567504cb5bd333f0c3  /home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/runner.nano
6ff5d0196877ec366226f53de48d13c36aadc7c483c0ba3ee8133921cd5505b0  /home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/manifest.yaml
8583d7042fa829d6ce1f16e7d455e1fb0d1a537b0710814b822607d6bf04395a  /tmp/.private/azizz/opencode/algo-full-suite/runner.bin
eb27577bf6ba37885bd2402e922d66a47dfd1cd25802ff8efd9df90771743df3  /home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/results/algo-full-suite/suite.log
4b2de79eeed7526fc3f484adb6f91b4a15408f322723fcde2782902cfab94b71  /home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/results/algo-full-suite/T0.log
30840d7b0de797a62b9bea8856546dad45ee093c1519bade105a04058cda52a1  /home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/results/algo-full-suite/T1.log
43313c09e61c95d15b83105bebbb1b6fea8d76c55d8ceae4a666739c870a0d04  /home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/results/algo-full-suite/T2.log
af3e43220bbe10607948ac40e5b634b6e662eb63a6963b73bccd9d4ebd519754  /home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/results/algo-full-suite/byte_compare.txt
```
## Problems
- none

## Driver addendum (measured by the calling session)
SCENARIO-COMPILE-EXIT=0
SCENARIO-RUN-EXIT=0
SCENARIO-COMPILE-COMMAND=bash -c 'ulimit -v 2000000; timeout 300 /home/azizz/Yandex.Disk/nanolang/bin/nanoc_c /home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/algo_full_suite_scenario.nano -o /tmp/.private/azizz/opencode/algo-full-suite/scenario.bin'
SCENARIO-RUN-COMMAND=bash -c 'ulimit -v 2000000; timeout 4200 /tmp/.private/azizz/opencode/algo-full-suite/scenario.bin'
ULIMIT-V=2000000
TIMEOUTS=compile 300s, runner 3600s, scenario driver 4200s
WINDOW-UTC=2026-11-30T13:09:19Z .. 2026-11-30T13:10:55Z
MEMORY-BEFORE=free -h: 15Gi total, 7.8Gi available

9cac7324c5c44dd6e2bbb21ff5cf242047c590482f89449e27796a6da740ee41  /home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/algo_full_suite_scenario.nano
59b2990d11b346bdf5dd3de93d3c6126df3661f7285ed7a223bfc5663049252a  /tmp/.private/azizz/opencode/algo-full-suite/scenario.bin
2cc5ce5420962f12724dea77b5e0d12fb5ec5f57e13ce694d0b63e372bfb5063  /tmp/.private/azizz/opencode/algo-full-suite/driver.log

No separate simh invocation was made; simh ran only inside the runner's T2 gate with --final.
Gate harnesses wrote their own per-run logs under tests/results/20261130_160942/ as a side effect of the untouched runner.
VERDICT: PASS (FAIL=0; runner process exit 1 is the documented SKIP/DEFERRED policy, not a failed gate)
