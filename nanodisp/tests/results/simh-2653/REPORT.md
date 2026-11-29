# SIMH acceptance of hybrid boot disk 2653

VERDICT: **BLOCKED**

## Scope and method

The only SIMH invocation in this group is the proven harness `nanodisp/tests/run_simh_tests.py` called with `--final --tier fast --tier os`. Its source file on disk was not modified. A wrapper imports the same module and changes only module-level path data before calling `main()`; the exact substitutions are recorded in `PATH_SUBSTITUTION.json`. An environment-only substitution is not possible: the harness overwrites `DKS_WORKDIR` from its hardcoded `ENV_EXTRAS` and derives the workdir from its module constant `DKS_WORK`, so incoming environment values cannot redirect it. The hybrid image `nanodisp/build/disk2653/2653` was copied into scratch under the expected name `2053`, and that scratch file is the system disk for the OS test that executed. The scratch `dispak.ini` also points `md07` at that file, but `dks_smoke` never ran because the harness stops its tier on the first failure. No canonical disk, `.be`, `rvs.src`, `semantic/**`, `build/**`, `simh/BESM6/OSZAGR/**` or tmux session was written by this run.

## Commands and exits

| command | exit |
|---|---:|
| `python3 .../simh-2653/prepare_2653.py` | 0 |
| `python3 .../simh-2653/run_harness.py` (harness `--final --tier fast --tier os`) | 1 |
| `python3 .../simh-2653/finalize_2653.py` | 0 |
| `nanoc_c simh2653_verify.nano -o simh2653_verify` | 0 |
| `./simh2653_verify` | 0 |

Harness stdout: `HARNESS.stdout.log`, stderr: `HARNESS.stderr.log`, run directory: `20261129_121317/`.

## Markers

| marker | harness stdout | test log |
|---|---|---|
| `All BESM-6 tests passed.` | True | besm6_test.log=True |
| `DKS GATE PASS` | False | dks_smoke.log=NOT_RUN |
| `PASS=9 FAIL=0` | True | os_dks_local.log=False |
| `ALL SELECTED TESTS PASSED` | False | - |

The harness prints each required marker string in its own PASS/FAIL status line (`marker='...'`). A marker appearing in `HARNESS.stdout.log` therefore proves only that the harness knows the marker, not that the test passed. The test logs are authoritative.

## Failure analysis

- `besm6_test` passed: exit 0, `All BESM-6 tests passed.` in `besm6_test.log`. This tier reads no disk.
- `os_dks_local` exited 0 but its log ends in `PASS=0 FAIL=9 NOTES=0`. L1 reports no `ДАТА/ВРЕМЯ` boot marker within 420 s; the console stops at `СчАС 02067`. L2-L9 consequently fail. The required `PASS=9 FAIL=0` is absent from the test log.
- The harness stops the `os` tier on the first failure, so `dks_smoke` was NOT executed in this run and `DKS GATE PASS` was not observed. No second SIMH run was made.
- The scratch system disk was unchanged (SHA256 before = after), so the failure is not a mid-run mutation of the image. Candidate cause from read-only comparison: the hybrid 2653 is derived from `/usr/local/share/besm6/2053` (SHA `caab7b21...`), while the gate workdir 2053 that boots in this configuration has a different image (SHA `f5e691c8...` before this run); the two base images differ in a large number of byte positions. This is an inference, not a proven root cause; no further SIMH run was permitted.
- Two watched canonical workdir files (`dks_work/2052.bin`, `dks_work/2053`) changed during the run window, with mtimes 12:15:08 and 12:15:11. This run redirected `DKS_WORKDIR` to scratch and did not execute `dks_smoke`; the canonical log `dks_work/log_L.txt` has mtime 12:17:04, indicating concurrent external gate activity. The change is not attributed to this run, but it is a confounder that was not re-tested.

## SHA256

| object | SHA256 |
|---|---|
| `nanodisp/build/disk2653/2653` (source) | ed0619730e8996786da3b9317ac5fad25806b30e73abea5349ce38e0500c671a |
| scratch `work/2053` before run | ed0619730e8996786da3b9317ac5fad25806b30e73abea5349ce38e0500c671a |
| scratch `work/2053` after run | ed0619730e8996786da3b9317ac5fad25806b30e73abea5349ce38e0500c671a |
| `HARNESS.stdout.log` | 51f4d19c4b50e52b41e6ad1746e97d0ca9209ea001ed8285f6b3177a68c89819 |
| `HARNESS.stderr.log` | e3b0c44298fc1c149afbf4c8996fb92427ae41e4649b934ca495991b7852b855 |
| `HARNESS.exit` | 4355a46b19d348dc2f57c046f8ef63d4538ebb936000f3c9ee954a27460dd865 |
| `EVIDENCE.json` | 7cd1e26902a0e06e43bdffee885c1415f7f3f18b1293570fc0928a0459a78f7f |
| `NANO_VERIFY.log` | 607d46c62a126aaca62b66d55bc7f2dbbdf54ffa59c78307a656ec0ee1a8e3d6 |
| `besm6_test.capture.log` | e3b0c44298fc1c149afbf4c8996fb92427ae41e4649b934ca495991b7852b855 |
| `besm6_test.log` | 709e011d0b3b7d6ba2d2efdb65866f3c621f473f8fb58c6704cd0eed42d8c85d |
| `os_dks_local.capture.log` | e3b0c44298fc1c149afbf4c8996fb92427ae41e4649b934ca495991b7852b855 |
| `os_dks_local.log` | 04f2a69d9478c5fdc906a6edf97eac4e699d715e1e9b77bbc964f8895e28c2e2 |
| `CANONICAL_BEFORE.json` | ca25fe510b07cb5ec72963dae6c4afcbade1aa372393b2fe0845a17566e8a4ea |
| `FACTS.json` | 95bec4f0b5d8d304eba158d2e4459832ebc9f98142c2833825bc45b3f140ee04 |
| `HARNESS.exit` | 4355a46b19d348dc2f57c046f8ef63d4538ebb936000f3c9ee954a27460dd865 |
| `HARNESS.stderr.log` | e3b0c44298fc1c149afbf4c8996fb92427ae41e4649b934ca495991b7852b855 |
| `HARNESS.stdout.log` | 51f4d19c4b50e52b41e6ad1746e97d0ca9209ea001ed8285f6b3177a68c89819 |
| `PATH_SUBSTITUTION.json` | ba64940d1d3483a6c2d645bad1e767a0a6330c2cd37992ee40b35c85048e7484 |

## Canonical objects: before / after

Changed canonical objects: /home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/dks_work/2052.bin, /home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/dks_work/2053.

| object | SHA256 before | mtime_ns before | SHA256 after | mtime_ns after |
|---|---|---|---|---|
| `/home/azizz/.besm6/2348` | e3db03178cb4ab29e03dcddb977d5074412df74e11cecf13e6d24d281886ff38 | 1795847608641860079 | e3db03178cb4ab29e03dcddb977d5074412df74e11cecf13e6d24d281886ff38 | 1795847608641860079 |
| `/home/azizz/Yandex.Disk/re-dispak/2053` | a9bdbbdd0f0eaf517fd09c86b30ad1917c41c06f9986cb9d50c3704fd9c60342 | 1795521791248117420 | a9bdbbdd0f0eaf517fd09c86b30ad1917c41c06f9986cb9d50c3704fd9c60342 | 1795521791248117420 |
| `/home/azizz/Yandex.Disk/re-dispak/2348` | - | - | - | - |
| `/home/azizz/Yandex.Disk/re-dispak/nanodisp/build/disk2653/2653` | ed0619730e8996786da3b9317ac5fad25806b30e73abea5349ce38e0500c671a | 1795943459006231299 | ed0619730e8996786da3b9317ac5fad25806b30e73abea5349ce38e0500c671a | 1795943459006231299 |
| `/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/dks_work/2048` | 7bbf0f1bcefbd79ae89c0f22c7dab5848c533eb2765e1ecdaaef18363a4915cc | 1792929320691522130 | 7bbf0f1bcefbd79ae89c0f22c7dab5848c533eb2765e1ecdaaef18363a4915cc | 1792929320691522130 |
| `/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/dks_work/2052.bin` | f4e4c9f65bf372d17775067cd4b4dd3a641cfa085a55cb8be246d991a73057dc | 1795918047071092296 | f4e4c9f65bf372d17775067cd4b4dd3a641cfa085a55cb8be246d991a73057dc | 1795943708658911816 |
| `/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/dks_work/2053` | f5e691c8a045fd162be3d536414a7ffddd380309b1d315e933e9d58441ff3c72 | 1795918049861119647 | 57395f0e3495c40a10bf5e906907e4ea64f3be15ccb43798272dd5d64aeb3645 | 1795943711571943094 |
| `/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/dks_work/2095` | 9a0d6cb952da0e217b1de661dad6ffd60bb21dd85fe33b014ab219f7ea3e73df | 1792317531825997838 | 9a0d6cb952da0e217b1de661dad6ffd60bb21dd85fe33b014ab219f7ea3e73df | 1792317531825997838 |
| `/home/azizz/Yandex.Disk/simh/BESM6/MD/2048` | 7bbf0f1bcefbd79ae89c0f22c7dab5848c533eb2765e1ecdaaef18363a4915cc | 1792929320691522130 | 7bbf0f1bcefbd79ae89c0f22c7dab5848c533eb2765e1ecdaaef18363a4915cc | 1792929320691522130 |
| `/home/azizz/Yandex.Disk/simh/BESM6/MD/2053` | 4b7fbe79834bc67cbe37741e8c69c8e6a774887859b657d9e8a5bea9d084b030 | 1795659365948141751 | 4b7fbe79834bc67cbe37741e8c69c8e6a774887859b657d9e8a5bea9d084b030 | 1795659365948141751 |
| `/home/azizz/Yandex.Disk/simh/BESM6/MD/2148` | d7f6738e15ec605db4b357c54d7d840a7a324a2c2603f8b33ccac5941507f992 | 1792318725696257876 | d7f6738e15ec605db4b357c54d7d840a7a324a2c2603f8b33ccac5941507f992 | 1792318725696257876 |
| `/home/azizz/Yandex.Disk/simh/BESM6/MD/2248` | fbc1d6f9323599be70d36725a7640a2a842a6b0445e7a25eff0829534b889f00 | 1792318534244291826 | fbc1d6f9323599be70d36725a7640a2a842a6b0445e7a25eff0829534b889f00 | 1792318534244291826 |
| `/home/azizz/Yandex.Disk/simh/BESM6/MD/2253` | ba7c6f90564561613bbab1370aed98bb4882b7fd2cc9da22f771858ee5f0c640 | 1795484834347948109 | ba7c6f90564561613bbab1370aed98bb4882b7fd2cc9da22f771858ee5f0c640 | 1795484834347948109 |
| `/home/azizz/Yandex.Disk/simh/BESM6/OSZAGR/dispak.ini` | 2bdb38f5e7d36fb4e0447f5d64513dce19b3c8c582375706a0ff2b569eec570b | 1795135678319888866 | 2bdb38f5e7d36fb4e0447f5d64513dce19b3c8c582375706a0ff2b569eec570b | 1795135678319888866 |
| `/usr/local/share/besm6/2053` | caab7b21961c6bba11bc1ae7cdfecda3a7d90e0dc7d9788dd15dbce5898e9216 | 1795883608646777838 | caab7b21961c6bba11bc1ae7cdfecda3a7d90e0dc7d9788dd15dbce5898e9216 | 1795883608646777838 |

## NanoLang verification scenario

`simh2653_verify.nano` uses `std/fs` (`write`, `append`, `read`, `mkdir_p`, `exists`) and `std/process` (`run`, `Output`), has a shadow for every function including `main`, and was compiled by `nanoc_c` with exit 0 and executed with exit 0. It re-runs the SHA and marker checks through `std/process` and persists raw command output under `simh-2653/nano/`. `NANO_VERIFY_OUTPUT.txt` carries its summary.

## Qualification limits

- The fast tier is a CPU regression suite and does not read any disk; it is included as the proven gate marker, not as disk proof.
- The disk is a hybrid: byte-identical etalon zones on the boot image plus separately documented semantic NanoLang sources. It is not claimed to be a semantic NanoLang port of the OS.
- `dks_smoke` was configured to run from a scratch copy of `dispak.ini` with `md07` attached to the scratch 2653 image and its writable outputs redirected into scratch, but it was not executed in this run. The canonical configuration was only read.
- The structural byte comparison of 2653 was performed by another group; this report only covers the SIMH run and its evidence.
