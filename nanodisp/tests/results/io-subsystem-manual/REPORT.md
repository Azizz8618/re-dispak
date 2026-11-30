# IO subsystem manual algorithmic text — REPORT (revision 2)

VERDICT: PASS. `mismatch=0` on 6 behavioral cases. Compile and run exit 0
under `ulimit -v 2000000`. Hand-written only: no generator and no codegen.

Revision 2 addresses the lead review: commands are no longer string labels.
The functions call real BESM-6 primitives and the scenario compares the
sequence of actually executed cmd/ext events.

## 1. Write set

| Path | Role |
|---|---|
| `nanodisp/algo/manual/io_subsystem.nano` | hand-written executable text |
| `nanodisp/tests/io_subsystem_manual_scenario.nano` | behavioral scenario |
| `nanodisp/tests/results/io-subsystem-manual/REPORT.md` | this report |

Binaries and logs live only in `/tmp/.private/azizz/opencode/io-subsystem-manual`
and `/tmp/.private/azizz/opencode`. Nothing else was written.

Forbidden and untouched: generators and `tools/**`, `algo/os/**`, `semantic/**`
(read-only import), disks and images, all `.be`/`.lst`, `rvs.src`, simh/tmux,
`MANIFEST*`. Pre-existing unrelated dirty/untracked paths were left as found.

## 2. Source hierarchy (all read only)

Three layers are kept separate. BOOK gives semantics, REFERENCE gives module
structure, ORIGINAL `.be`/`.lst` wins whenever the book disagrees.

### 2.1 BOOK (book facts, semantic only)

| Source | Fact used |
|---|---|
| `docs/tyurin1985/tyurin1985-full.txt:6793` |обращение к вторичному тому формирует `запрос на подкачку` |
| `tyurin1985-full.txt:11352` |признак участия листа в обмене/«укачке» |
| `tyurin1985-full.txt:8311` |режим упрятывания менее приоритетных задач |
| `tyurin1985-full.txt:839-841` |выдача на терминал: АС передаёт код и биты |
| `tyurin1985-full.txt:2027-2029` |директива ПАК: выдача на АЦПУ |
| `docs/tyurin1985/СПРАВОЧНИК.md:1-74` |OCR 20775 строк, 8 срезов, авторитет `.be` |

BOOK facts are in the module header and checked by `check_hierarchy()`.
No address, zone length or opcode value was taken from the book.

### 2.2 REFERENCE (project reference, structural facts)

| Source | Fact used |
|---|---|
| `ai/СПРАВОЧНИКИ.md:28-62` |КАЧКА 0540, ВИСП 0520, ВЗУ 0420 |
| `ai/справочник_КАЧКА.md:1-51` |КАЧКА — блок данных (шкалы), `ВХОД`, связь с БОЭК1 |
| `ai/справочник_ВИСП.md:1-46` |ВИСП — упрятывание/восстановление, подкачка с МБ |
| `ai/справочник_ТРУБКА_ДУДКА.md:14-120` |вывод на ГП/терминал, `ПВ`, `УВВ` |
| `ai/справочник_ВЗУ.md` |физический обмен, `ФИЗОБМ`, КУС |
| `nanodisp/docs/MONITOR80_ARAP_STUDY/FINDINGS.md:27-50` |owner-qualified ссылки, `PROVED/TESTED/BLOCKED` |

### 2.3 ORIGINAL (authoritative text of the current OS)

| Source | Fact used |
|---|---|
| `kachka.be:27,39,53,55` |`Е48П17`, `ШКЭВЛ`, `ШКРЗ`, `БОЭК1 ВНЕШ БОЭК1` |
| `tupr.be:9,17,18,24,121` |`СЧ`, `ЗП`, `УИА`, `МОДА НЕАРХ`, `ДИСП70 ВНЕШ … ТБУФ` |
| `vyzovd.be:8,12,25` |`уиа НАШЛИД`, `зп Е48`, `нтж` |
| `vydins.be:15,30,47` |`Э70 ЗОН753`, `пв ДАЙ`, `подгт1 мода` |
| `rukava.be:769,2024-2026,2249` |ШКР в КАЧКА; ТОП; `37Р.=1 — обращение к качке` |
| `kachka.lst`, `tupr.lst`, `vyzovd.lst`, `vydins.lst` |provenance и SHA, не машинные слова |

### 2.4 Proven runtime and contract layer

- `semantic/boek1/besm_sem.nano` (imported read-only as `B`): proven public
  primitives `cmd_zp`, `cmd_sch`, `cmd_uia`, `cmd_ntzh`, `eff`, `mem_get/set`,
  `reg_get/set`, `bit_and`, `mod48`. Reused, not copied.
- `semantic/runtime/contracts.nano` (imported read-only): `resolve`,
  `call_ext`, `is_abstract`, `symbol_source`, `resolver_of`.
  Pairs: `КАЧКА.БОЭК1 ВНЕШ` (ABSTRACT), `КАЧКА.ШКЭВЛ` (ABSTRACT),
  `БОЭК1.ВЫЗОВ` (CFG), `ДИСП70.ТБУФ13` (CFG),
  `ВЫДИНС.ВЫДИНС` (ABSTRACT), `НЕТ-ТАКОГО.НЕТ` (BLOCKED).
  `check_sources()` verifies these strings in contracts and `.be`.

## 3. Real commands and real traces

Typed state: `Request`, `Channel`, `Buffer`, `Reply`, `Outcome`; global typed
event trace `G_TRACE`. No PC dispatch, no raw state array, no address literal
for an external symbol.

Hand-written command wrappers execute real primitives and record an event
with the *observed* effective address, accumulator and mode values:

| Call | Proven primitive / hand body | Event |
|---|---|---|
| `(cmd_zp ADR_SHKRZ 0 page)` | `B.cmd_zp` after `B.sm_set` | `CMD|ZP|540|17` |
| `(cmd_sch ADR_SHKEVL 0 page)` | `B.cmd_sch` after `B.mem_set` | `CMD|SCH|544|42` |
| `(cmd_uia task REG_TASK)` | `B.cmd_uia` | `CMD|UIA|419919|16|419919` |
| `(cmd_moda v 0)` | hand body over `B.bit_and` + `B.cmd_uia` | `CMD|MODA|65|0|65` |
| `(cmd_uvv dev v)` | hand body over `B.mem_set`/`B.mem_get` | `CMD|UVV|33|2048` |
| `(cmd_ntzh base 0 0 0)` | `B.cmd_ntzh` | `CMD|NTZH|552|0` |

Every wrapper has a `shadow` that checks both the BESM state after execution
and the recorded event. `ext_call()` resolves the owner-qualified symbol via
contracts and records `EXT|OWNER.SYM|STATUS|source|resolver`.

Each case yields six events in order:
`REQ` → `CH ALLOC` → executed `CMD` → resolved `EXT` → `CH REPLIED` → `REPLY`.
The scenario compares these exact six-event sequences, not operation-name
strings. Module: 750 lines, max 78; scenario: 323 lines, max 75.

## 4. Commands and exits

All commands were run from `/home/azizz/Yandex.Disk/re-dispak/nanodisp`.

```
ulimit -v 2000000; timeout 300 \
  /home/azizz/Yandex.Disk/nanolang/bin/nanoc_c \
  algo/manual/io_subsystem.nano \
  -o /tmp/.private/azizz/opencode/io_subsystem_manual_v2.bin
```
exit: 0, no stderr. 37 shadows pass before publication.

```
/tmp/.private/azizz/opencode/io_subsystem_manual_v2.bin
```
exit: 0; stdout includes `CMD|ZP|540|17`,
`EXT|КАЧКА.БОЭК1 ВНЕШ|ABSTRACT|kachka.be:55|`, `IO-SUBSYSTEM-MANUAL PASS`.

```
ulimit -v 2000000; timeout 300 \
  /home/azizz/Yandex.Disk/nanolang/bin/nanoc_c \
  tests/io_subsystem_manual_scenario.nano \
  -o /tmp/.private/azizz/opencode/io_subsystem_scenario_v2.bin
```
exit: 0. The scenario itself compiles and runs the module under the same
memory ceiling and checks the exit codes plus the real `CMD|ZP` marker.

```
/tmp/.private/azizz/opencode/io_subsystem_scenario_v2.bin
```
exit: 0. stdout:

```
kachka/page-in|expected=6|fact=6|mismatch=0|PROVED
kachka/page-out|expected=6|fact=6|mismatch=0|PROVED
nonres/dispatch|expected=6|fact=6|mismatch=0|PROVED
output/terminal|expected=6|fact=6|mismatch=0|PROVED
output/punch|expected=6|fact=6|mismatch=0|PROVED
external/blocked|expected=6|fact=6|mismatch=0|PROVED
IO-SUBSYSTEM-MANUAL CASES=6 mismatch=0
IO-SUBSYSTEM-MANUAL SCENARIO PASS
```

`sha256sum` inside the scenario exits 0 and prints the hashes below.

## 5. SHA256

| File | SHA256 |
|---|---|
| `algo/manual/io_subsystem.nano` | `34d8644f4541e9075fe6bf098379861f2bd90ab5b2801a33f9042c581c13c02c` |
| `tests/io_subsystem_manual_scenario.nano` | `607d6be547f9483c17b059e591e3e9293243faf5a3e474531cfb3ef6ff07a6b8` |
| `semantic/boek1/besm_sem.nano` | `7096d1f965c45e86c73c49bc27491d25260ef7094bf9c3abef6e73a83021a81e` |
| `semantic/runtime/contracts.nano` | `2111444e10c0af6dd11bfbab8888fbe131e2f2867654c48a56c92a80eb5f66aa` |
| `docs/tyurin1985/tyurin1985-full.txt` | `66547de1ad5a605e922b1cd7c9487115886cb4b020ca4bdc8aab5126975e6ac8` |
| `docs/tyurin1985/СПРАВОЧНИК.md` | `2b4ebd36748844b92c4fa224b4d9ed6df85ce5381ac61fe85bc605cb45d31ad9` |
| `ai/СПРАВОЧНИКИ.md` | `be9bf614cbd8a9aed5d77e04a8cf90dfac737145882d4b93ecde1cc8a07b138c` |
| `ai/справочник_КАЧКА.md` | `0f6c5360462b41f2cb433d0cdab103dc06fcc8e37a6239f29d7caa1df1718885` |
| `ai/справочник_ТРУБКА_ДУДКА.md` | `408758498b6883209f20dc0d7a430434152f92427473aefdb984f195217154d7` |
| `ai/справочник_ВЗУ.md` | `9b005e37394bf4cc0146618ab04254ce1f4278d3deac930ba4d426ba9195e1f9` |
| `ai/справочник_ВИСП.md` | `3f0955f67504e6dfa1d581ac4e293eb2b506cc3ef5f29792a30d79a37d9c9ea9` |
| `docs/MONITOR80_ARAP_STUDY/FINDINGS.md` | `76cc2cf41c43b6eddb238781df68913a1875c45b3219934edc6d2db2db443746` |
| `kachka.be` | `26966a45125df95cdcdea2f207ea9cafa859bcd6f4cacd27eacd978c5cae7439` |
| `kachka.lst` | `f26e05953337ac9f144d78457ba68cb5b1ec8dc05a4f3841f7ae3177d34562d3` |
| `tupr.be` | `8f525a53b28f6997d0e74a7473eaa960d798c592b4522d2dbf2a1b836b6cb446` |
| `tupr.lst` | `1407a28a485fa20bbb0c7bb8807b7ce49b0e95efa86d587af231cdc7f4a9a518` |
| `vyzovd.be` | `526b105bd1988c49437ad23167bbab2b42eecb6d0f7fcb86e30b8f084a28504c` |
| `vyzovd.lst` | `2419a101ce8ffcdd65bc51196017e26837d96162a8aca866f772f47b389f5290` |
| `vydins.be` | `09b4c9b6bff14b36455e57dcad837648944f56924913ce1d8ec925c36b74e791` |
| `vydins.lst` | `5a7c99eb88c0cf5b114e83ed2ef6bc8d2b34a0c2acca3dc58f0a7a3b24d8ce56` |
| `rukava.be` | `c32f94a91c8d9d127a3f7522079cf92389da85711f7fb1242a2666054dd2c4d9` |

## 6. PROVED / BLOCKED

PROVED:
- All six `cmd_*` functions are called for real in operation bodies; the
  four reused primitives come from the committed `besm_sem.nano`, the two
  hand-written ones are built from its public primitives. Shadow tests check
  post-state and recorded event for each.
- Both files compile with `nanoc_c 5.1.0` at `ulimit -v 2000000`, run with
  exit 0, and every shadow passes. No compiler stderr.
- Six six-event traces (including executed CMD and resolved EXT events)
  match exactly: `mismatch=0`.
- External names are owner-qualified and resolved only through
  `contracts.nano`; ABSTRACT stays ABSTRACT, BLOCKED stays BLOCKED, no
  numeric address is invented.
- Source-hierarchy files, contract strings and `.be` anchors are read and
  checked by the scenario at runtime and at shadow time.

BLOCKED (explicitly not claimed):
- No machine words, zone placement, loader offset or byte-identical image
  was produced: this text is behavioral and symbolic at the external boundary.
- ABSTRACT externals (`КАЧКА`, `ВЫЗОВД`, `ВЫДИНС`) have no resolver target in
  `contracts.nano`; they are reported, not executed on hardware.
- MONITOR80 loader source, `*74` marker and direct `*to <zone>` remain
  BLOCKED per `FINDINGS.md:52-59`; outside this write set.
- simh, disks, `.be`/`.lst`, `rvs.src`, tmux and MANIFEST were not run or
  modified: no boot/disk gate is claimed here.
- The book's «96 программных каналов» against a 6-bit channel field stays
  BOOK-only/ASSUMED (`TYURIN_STUDY_PLAN.md:103`) and was not encoded.
