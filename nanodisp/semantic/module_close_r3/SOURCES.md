# module_close_r3: documentary sources and prior proof

Wave R3 of the remaining-modules objective. The write set is
`semantic/module_close_r3/**`, `tests/module_close_r3_scenario.nano` and
`tests/results/module-close-r3/REPORT.md`. No disk, `.be`, `.lst`, `rvs.src`,
`modloc.txt`, `MANIFEST`, build tree, simh or tmux artifact was written.
simh was not started. Every gate or etalon image is opened only by the
verifier after the source-derived windows are fixed, and only for comparison.

## 1. Zone derivation (rvs.src, modloc.txt, rukava.be)

Line numbers are 1-based in the files at `/home/azizz/Yandex.Disk/re-dispak`.

| module | rvs.src | modloc.txt | rukava.be | zone / placement |
|---|---|---|---|---|
| prik6 | `:31` `нс021000` | `:81` `прик6 0220 01` | `:2699` `ПРИК6` in 0534 | overlay 021000 in zone 0534 |
| prik7 | `:32` `нс021400` | `:82` `прик7 0221 01` | `:2699` `ПРИК7` in 0534 | overlay 021400 in zone 0534 |
| priskv | `:50` `нс011000` | `:85` `прискв 0225 01` | `:2727` `НЕРОТ, СПЭ66, ПРИСКВ` | overlay 011000 in zone 0566 |
| ra | `:123` (no `зонгп`) | `:90` `ра 0234 04` | `:2804` `АРФА, РА` in 0721-0723 | overlay 073400 in zone 0721, L3 |
| rpipl | `:55` `нс010400` | `:94` `рпипл 0245 01` | `:2729` `Э60, РПИПЛ` | overlay 010400 in zone 0570 |
| sbor80 | `:135` `зонгп 431311 1` | `:95` `сбор80 0246 02` | `:2945` `1311-1335 ГП СБОР` | own logical zone 0311 |
| sme | `:85` `нс011400` | `:107` `сме 0277 01` | `:2746` `ЭК7, ПУСТО, ПУСТО, СМЕ` | overlay 011400 in zone 0607 |
| sostav | no entry with `зонгп` | `:111` `состав 0303 01` | no zone table row | staging/catalog only |
| spe66 | `:49` `нс010400` | `:113` `спэ66 0305 01` | `:2727` `НЕРОТ, СПЭ66, ПРИСКВ` | overlay 010400 in zone 0566 |
| spoe67 | `:63` `нс010400` | `:112` `споэ67 0304 01` | `:2732` `НРОТ ..., СПОЭ67, КЧ, КЗ` | overlay 010400 in zone 0573 |
| ukachka | `:37` `нс010400` | `:122` `укачка 0317 01` | `:2721` `КАЛКОМ, УКАЧКА, ЭК6, БЕНСОН` | overlay 010400 in zone 0561 |
| vydach1 | `:138` `зонгп 431315 2` | `:24` `выдач1 0053 03` | `:2961` `01311-01317 СВОБОДНЫЕ ЗОНЫ (ПАТТЕРН 0O52)` | own logical zones 0315-0316 |
| vydins | `:114` `зонгп 430752 2` | `:25` `выдинс 0056 03` | `:2828` `ВЫДИНС` in 0752-0753 | own zone 0752, L2 |
| vyzovd | `:23` `зонгп 430526 1` | `:26` `вызовд 0061 01` | `:2693` `ВЫЗОВД` | own zone 0526 |

`gens2.be:1030` (`КРАЗ В'5252525252525252'`) and `rukava.be:2961` fix the
documentary fill rule for the 01311-01317 free zones used by vydach1.

## 2. Already PROVED in earlier reports (checked, not re-derived)

Twelve modules already have word-by-word proof in earlier wave reports. Each
prior window was read and compared word by word with a fresh read-only
`besmtool dump 2053 --start=<zone> --length=<L>` oracle in this wave.

| module | prior report and line | zone | prior window SHA |
|---|---|---|---|
| prik6 | `tests/results/bootzone-fix/REPORT.md:55` | 0534 | `f105f10c7b7bf6381db489f287b78026579b75bdf111cad76a233c9bcffab613` |
| prik7 | `tests/results/bootzone-fix/REPORT.md:55` | 0534 | `f105f10c7b7bf6381db489f287b78026579b75bdf111cad76a233c9bcffab613` |
| priskv | `tests/results/nano-remaining/REPORT.md:18` | 0566 | `746b34d88af3099cd62566a8025764e2345937947cb1895d6d19f8b1b1135192` |
| ra | `tests/results/wordemit-wave1/REPORT.md:18,95,99` | 0721 L3 | `cd63564e9da0e5fa84583e4d00bd6de4b6098ef2c26aac67f470005f42d45512` |
| rpipl | `tests/results/nano-remaining/REPORT.md:20` | 0570 | `30f29d22f9c5cefb8ac04f263a14e6ccf863c623a4807e8029868570123f2ec4` |
| sme | `tests/results/wordemit-wave2/REPORT.md:103` | 0607 | `863b37e466b5cdc9422ff8a911849df6a1938f9a45da735d591f28b0659c0ddf` |
| spe66 | `tests/results/nano-remaining/REPORT.md:18` | 0566 | `746b34d88af3099cd62566a8025764e2345937947cb1895d6d19f8b1b1135192` |
| spoe67 | `tests/results/nano-remaining/REPORT.md:22` | 0573 | `9cc2dca284477cd8c1fe0c2114abc2b8e62a3cedcbf1c79de92f75a6069075ce` |
| ukachka | `tests/results/nano-remaining/REPORT.md:16` | 0561 | `c7677cfcda92a05c6d8986fdc052873ad70c9c70306dbb6f92ff38eed607b9d3` |
| vydach1 | `tests/results/nano-rem2-staging/REPORT.md:44-45` | 0315 L2 | `efdb8964f2cafb4fa4e4ed39cc1faf72b67724b1db4adbd3145f5286d50e5a2b` |
| vydins | `tests/results/nano-full-windows/REPORT.md:147` | 0752 L2 | `19a0b8ce289d60fcd5157036c1b1f0f8089a655fb3fd40138fb32bc2cb2df60b` |
| vyzovd | `tests/results/nano-full-windows/REPORT.md:148` | 0526 | `0a0ae2a03bcf2dda8e7a4d10394a6ba6cd7028d548b7ca1549153c7f815a65be` |

## 3. Unproven modules: documentary word derivation

Two modules had no PROVED window at wave start and no documentary word rule
capable of reproducing their assigned zone.

* `sbor80`: `rvs.src:135` assigns logical zone 0311 and `sbor80.lst:8`
  declares `ЗОНМОД430246 0002`, but `nano-rem2-staging/REPORT.md:47-54`
  records `NO_DOCUMENTARY_WORD_SOURCE`: the source words do not match the 143
  nonzero words of the zone. This wave re-derives the neutral fields with
  `tools/gen_semantic_emitter.py::translate_listing(base=000001, expected=None)`
  and emits a full 1024-word window. The previous result (120/1024) is
  reproduced honestly; no oracle word is copied into the window.
* `sostav`: `modloc.txt:111` is a staging entry only and `rvs.src` has no
  `зонгп` entry. `build/sostav.etalon.bin` is empty and
  `translate_listing(sostav.lst, ..., expected=None)` yields zero object
  words. The emitter therefore writes a full zero 1024-word window and the
  module stays BLOCKED with `NO_ZONGP_IN_RVS_SRC / EMPTY_ETALON`.

No word source in this wave is a gate image, an etalon binary, a disk dump
or a word copied from another module's proof.

## 4. Oracle and independent decoder

`verify.py` runs `besmtool dump 2053 --start=<zone> --length=<L>` (read-only)
for every zone in the ledger and `/usr/local/bin/disbesm6 -a0 -e0` on each
module word stream (prior PROVED window for already-proven modules, newly
emitted words for the two unproven ones). Gate and etalon words are never
used to build, repair or pad an emitted window; they are compared after the
window SHA is fixed. Every command, exit code, output SHA and word count is
recorded in `COMMANDS.tsv` and in the report.
