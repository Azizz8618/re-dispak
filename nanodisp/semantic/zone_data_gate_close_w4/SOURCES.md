# W4 documentary source ledger (read-only inputs)

All inputs below were read, never modified. Gate/disk images were opened only
by `verify.py`, after `EXPECTATIONS.tsv`, the NanoLang word lists and all
windows were fixed, and strictly as an oracle.

| source | SHA256 | fact used |
|---|---|---|
| `rukava.be` | `c32f94a91c8d9d127a3f7522079cf92389da85711f7fb1242a2666054dd2c4d9` | 2905-2961: disk-2048 zone structure (MONITOR-80 0200-0425, DMS 0440-0477, old statistics 0500-0520, PERSO/STAR 0521-0536, NDMS 0600-0637, REKS 0640-0663, blank 0664-0677, Malichev texts 0700-0760); 2961: free-zone `ПАТТЕРН 0O52` applies to 01311-01317 only; 2605-2862: disk-2053 logical zone identities and explicit zero rules |
| `rvs.src` | `1c6e8a31c53dc3fa7c067cb11915bb0d8e52f5055f32bb093957e3424a9305e1` | `зонгп` ownership scan: no active module with an approved word-proof emitter is assigned to a W4 logical zone (the only commented hit, 430464/СЕРП5, is not active and its proved window belongs to logical 0405) |
| `modlist.src` | `e6504f75e4182dafc11bbbed952263f59fe6356f8309521c9c20ffd94330c753` | declared module lengths/load order; no DMS/NDMS/REKS/Malichev word source entry |
| `build/nano_all_final/GATE_ONLY_ZONES.tsv` | `4a9f6b449fc53536c367e4493e725e59e9c928ed67b47c254d68262b754d0a46` | the 98 raw W4 zones and their logical zones (raw = logical + 4, octal) |
| `docs/REBESH_FINDINGS.md`, `docs/MONITOR80_ARAP_STUDY/FINDINGS.md` | read-only | word attribution by owner/symbol/link; listing-based word-emitting path; no textual zone name is a word source |
| `tests/results/bootzone-fix/REPORT.md`, `tests/results/nano-rem2-resident/REPORT.md` | read-only | verified NanoLang word-emitting mechanism and the 0701/0751 DATA-NOT-CODE classification |
| `semantic/zone_data_gate_close_w4/EXPECTATIONS.tsv` | `b8a330bed2c7fc2d8e07bd16c93c3a70b3f1e4b3f40fdfa2e22f7bcb30ecb936` | fixed expectation ledger, written before any oracle read |
| `semantic/zone_data_gate_close_w4/w4_emit.nano` | `84860b2d580d11ab2723d15ee7713d6b6e653eacae4824caf58e56ffd4c34e61` | 80-line NanoLang emitter, TEXT/NUMERIC/VARIABLE + shadow |

## Fixed documentary word sources (PROVED-NANO)

| raw zone | logical zone | documentary rule | word source |
|---|---|---|---|
| 0623 | 0617 | `rukava.be:2751` `0617 = 000000...000000` | `w4_emit.nano` zero fill |
| 0642 | 0636 | `rukava.be:2762` `0636 = 000000...000000` | `w4_emit.nano` zero fill |
| 0645 | 0641 | `rukava.be:2765` `0641 = 000000...000000` | `w4_emit.nano` zero fill |
| 0665 | 0661 | `rukava.be:2774` `0661 = 000000...000000` | `w4_emit.nano` zero fill |
| 0751 | 0745 | `rukava.be:2820` `0745 = 000000...000000` | `w4_emit.nano` zero fill |

## Why the other 93 zones are BLOCKED

`rukava.be:2905-2961` fixes only the *name/kind* of the DMS, NDMS, REKS and
Malichev-text zones. A name is not a machine word: no `TEXT` table, numeric
constant, `.lst` field or approved word-proof emitter fixes their 1024 words.
`rvs.src` assigns no active word-emitting module to those logical zones.
Gate-zero zones 0711, 0714 and 0715 have no documentary zero rule, so a
coincidental zero placeholder is never upgraded to PROVED. No gate or etalon
word was substituted for the missing documentary source.
