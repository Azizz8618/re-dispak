# Final disk 2653 from corrected semantic NanoLang windows

VERDICT: **PASS** (word-level gates pass and the single SIMH
`--final --tier fast --tier os` run passed all three markers).

## Base and method

Base: byte-identical gate image `build/disk2653/probe/base`, SHA256 `57395f0e3495c40a10bf5e906907e4ea64f3be15ccb43798272dd5d64aeb3645`.
Only the six data bytes of each 8-byte slot are written from a window;
the 2-byte slot trailer, the 64-byte zone sysdata and every unlisted
zone remain byte-identical to the gate. No autocode word, .be, rvs.src,
etalon bin or foreign disk was used as a word source.

Pre-SIMH proof: `sysdata_differences=0`, `trailer_differences=0`,
`non_data_differences=0`, `decoded_words_match=true`,
`service_zones_untouched=true`. Words placed = 31744; words actually
different from gate = 68.

Conflicts: none. Rule: corrected generator/exchange/semantic group
wins over the older boot-safe window; no zone had two different
windows, and `conflicts=[]` in the build report.

## Zone table

| zone | L | group | window words | changed vs gate | decoded mismatches | window SHA256 |
|---|---:|---|---:|---:|---:|---|
| 0407 | 1 | semantic-module | 1024 | 0 | 0 | `2b027baf93738f4598bcb2979d0d830c6280f36383b6d5dc95f88d42d23363ff` |
| 0410 | 1 | semantic-module | 1024 | 0 | 0 | `9321d68d6e76d3a773f2502f69e1de1dc105144fae335f7b2bfccca90ed8b05d` |
| 0414 | 1 | semantic-module | 1024 | 0 | 0 | `77d2fbbd5ff280dea2f1ce5c9bafc31f83d9bbc92f43590a5c33833e2f88a493` |
| 0416 | 1 | semantic-module | 1024 | 0 | 0 | `a5f30e889eb4f2c44501bced4f40ac6f7b9931fd30376f6bb84f1da7c2c875a3` |
| 0422 | 1 | semantic-module | 1024 | 0 | 0 | `737844946e197ddff091dbc934847acd65000eed1b35c99daa2c0d0ae256a4d2` |
| 0426 | 1 | semantic-module | 1024 | 0 | 0 | `3363233e1513d6facfded01b204ce577281cd8072c59aaad7dae09479dd2bb46` |
| 0427 | 1 | semantic-module | 1024 | 0 | 0 | `70ac8ea824905acba74fb7f3db873f2e34794d2819dac2469178593814ca6bd3` |
| 0454 | 2 | boot-safe | 2048 | 9 | 0 | `78be316aa17c9583d10573ca6cf72218631aa75e9737aa72f33f9d7e68fcc753` |
| 0461 | 2 | generators | 2048 | 0 | 0 | `7de585844ee7adf7463384f879b84b720c6c665230f23a9c191691b31bb2d64a` |
| 0471 | 1 | generators | 1024 | 0 | 0 | `d1098a25c4a40901548cc94020661935e5e156ec4b9f0a0f59562ea8a0a8c027` |
| 0475 | 2 | exchange | 2048 | 0 | 0 | `a4ec4278f34df4d396e4313a790bddded6c83de3323aaa16fd4a2bb789217429` |
| 0501 | 1 | boot-safe | 1024 | 16 | 0 | `1658393334de8dd93593fefbe23a65178b61fb541c719c0662dc67e08d287180` |
| 0520 | 1 | exchange | 1024 | 0 | 0 | `adce873ae593c63d04ebc0ebd933844c5b38466929398a17d0a003b683329ea5` |
| 0525 | 1 | exchange | 1024 | 0 | 0 | `a099709b0da8620f03dff5a64bb44c32bd3f6d743da42eb31404dbe434e13b76` |
| 0526 | 1 | generators | 1024 | 0 | 0 | `0a0ae2a03bcf2dda8e7a4d10394a6ba6cd7028d548b7ca1549153c7f815a65be` |
| 0531 | 1 | exchange | 1024 | 0 | 0 | `c6c621162bc98c82dcf159dcbf610455c0d0cec7d70ad544d0025d70a7d48335` |
| 0534 | 1 | exchange | 1024 | 0 | 0 | `f105f10c7b7bf6381db489f287b78026579b75bdf111cad76a233c9bcffab613` |
| 0551 | 1 | generators | 1024 | 0 | 0 | `03334abdf00a91c1fd0a1fe29a063b5f44689c4a936d5e86ec3b206aa8a3cc8b` |
| 0552 | 1 | generators | 1024 | 0 | 0 | `3bb2f6459ccb52d9ecfbafad7c600520ca5be7c8bed05144926207f898ec07cb` |
| 0676 | 1 | exchange | 1024 | 0 | 0 | `3ef712e7a5ef7d3c92df9b308e1195ffedd5f5b51dabac1a889a1c7a63cfbedd` |
| 0677 | 1 | exchange | 1024 | 0 | 0 | `5ee47d9537eade12e4ae45e32c8262e1bc1fd018ed5215ff85dbb58c3f25c36a` |
| 0721 | 3 | boot-safe | 3072 | 9 | 0 | `4eed930af8709b107f4880fa4c0947a7646b41855966ea5c44613fd9476f6d7c` |
| 0724 | 1 | boot-safe | 1024 | 20 | 0 | `4586600fef46c908bdf9d8762d995f895262b1291c023d8cfe7044b5618cfd5c` |
| 0752 | 2 | generators | 2048 | 0 | 0 | `19a0b8ce289d60fcd5157036c1b1f0f8089a655fb3fd40138fb32bc2cb2df60b` |
| 0757 | 1 | boot-safe | 1024 | 14 | 0 | `6a2efbd1110386e64cc3c24e33271d78de1a618299eb3aa2e0281bff58e595d3` |

Raw zones with any changed byte: 0454, 0501, 0721, 0722, 0724, 0757.
Changed bytes per raw zone: 0454=46, 0501=20, 0721=3, 0722=8, 0724=30, 0757=17.

## Service zones left as gate image

0030, 0063, 0064, 0072-0077, 0514, 0523, 0545-0550, 0701, 0751, 1735.
Every one is byte-identical to the gate image; no service word was invented.

## Config cells

The 12 bit-scoped config cells 71740..71777 remain BLOCKED from
`config117a.tab`; no numeric value was fabricated for them.

## Exits and SHA

| command | exit |
|---|---:|
| `python3 build/disk2653/build_final_semantic.py` | 0 |
| `nanoc_c tests/bootzone_integration_scenario.nano` | 0 |
| scenario run | 0 (`BAD=0`) |
| SIMH `--final --tier fast --tier os` (single run) | 0 |

SIMH log directory: `build/disk2653/simh_final/results/20261129_201036/`.
Markers: `All BESM-6 tests passed.` (`besm6_test`), `PASS=9 FAIL=0`
(`os_dks_local`, full string `PASS=9 FAIL=0 NOTES=0`), `DKS GATE PASS`
(`dks_smoke`, 23 listeners). Harness summary:
`tiers=fast,os failures=0` / `ALL SELECTED TESTS PASSED`.
The work copy `simh_final/work/2053` is attached read-write and is mutated by
the simulator during boot; the SHA above is the **input** image SHA recorded
before that single run. One preflight wrapper crash happened before any
simulator started (missing `dks_smoke` patch key) and was fixed; no second
boot was performed.

| artifact | SHA256 |
|---|---|
| gate base | `57395f0e3495c40a10bf5e906907e4ea64f3be15ccb43798272dd5d64aeb3645` |
| final 2653 | `bcb4d3616c7924304f779af7312f5f9589f8b6bd62c2522e952da1926043ec64` |
| `build/disk2653/build_final_semantic.py` | `f9b353f7a7ba15c46d7d4ece60a701e3b29067c847df825d792d647d1e3fccab` |
| `tests/bootzone_integration_scenario.nano` | `c014908366bda9ba4cd0985a11151e7b3082426bb748b9c3c9a1c4faa323c4df` |
| `build/disk2653/final_semantic_report.json` | `94945c45a4cbc6582b743b41ec4ac2a325dae5763649ea69c905bb125ca2cfd1` |

