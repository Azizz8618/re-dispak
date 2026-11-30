# Source evidence for the archived co-resident zones

Every word in the five windows is derived from a printed `.lst` field, an
owner-qualified external resolved through an `*.be.tab`, or a macro body in
the owning `.be`.  No `G<zone>-L<n>`, `build/*.etalon.bin`, disk or simulator
byte is a source.  `verify.py` opens the caches only after the windows exist.

## Placement (`rvs.src`, read only)

| zone | owner and declared base | co-resident declarations | window offset |
|---|---|---|---:|
| 0562 | `в3в4 ... наз 010000 ... зонгп 430562 1` (rvs.src:40) | none | 0 |
| 0563 | `эк5 ... наз 010400 ... зонгп 430563 1` (rvs.src:41) | `план2 ... наз нс011000` (rvs.src:42); window offset 512 from the listing base 011000 | ek5 256, plan2 512 |
| 0565 | `э60д ... наз 010000 ... зонгп 430565 1` (rvs.src:44) | `прик8 нс010400`, `гп3 нс011000`, `пророк нс011400` (rvs.src:45-47) | e60d 0, prik8 256, gp3 512, prorok 768 |
| 0571 | `упрячь ... наз 010400 ... зонгп 430571 1` (rvs.src:57) | `скор1 нс011000`, `скор2 нс011400` (rvs.src:58-59) | upryach 256, skor1 512, skor2 768 |
| 0575 | `слойка ... наз 010000 ... зонгп 430575 1` (rvs.src:67) | none | 0 |

The offsets are layout facts taken from rvs.src and the listing bases; they
are not object words.  `rukava.be` was read as the architecture reference for
registers/modifiers and the external-device tables; the printed link field
itself is interpreted as in re-bemsh `AUTOCODE.md` §1.6-1.7 (owner-qualified
external, number and offset, no gate word involved).

## Owner and tab corrections (all quoted from source)

| module | correction | source evidence |
|---|---|---|
| v3v4 | `R` belongs to `В1К`, not to the later `ДИСП70` alias pairs | `v3v4.be:2004 В1К ВНЕШ R,...` against `v3v4.be:2010-2011 (П12R,R)`, `(С1,R)`; `v1k.be.tab:262 11021 0 R entry В1К` |
| plan2 | alias `Б` = `ПЛАН/ПЛАН` (base 010000) | `plan2.be:23 Б ВНЕШН ПЛАН.ПЛАН`; `plan.be.tab:2 10000 0 Б` |
| prorok | alias `П` = `ПРОЦЕС/П` and `LS` = `ПРОЦЕС/LS`; tab key `PROTSES -> PROCES` | `prorok.be:719 ПРОЦЕС ВНЕШ ВОЗ,(П,ПРОЦЕС),Р1,Р2,Р3,LS` wins over `prorok.be:721 ВЗУ ВНЕШ (ПП,П)`; `proces.be.tab:176 11000 0 П`, `:278 11163 0 LS` |
| slojka | dotted `OWNER.SYMBOL` declarations in `.be` (the listing prints only one of them) | `slojka.be:792 Е39 ВНЕШН ДИСП70.Е39`, `:1021 СТВУ ВНЕШН В1К.СТВУ`, `:1026 ВВОД1 ВНЕШН В1К.`, `:1027 ЯЧВСТ ВНЕШН В1К.ЯЧВСТ`, `:1028 RЕGIМ ВНЕШН В1К.СТПАСП`, `:1029 ПОЛЕПК ВНЕШН В1К.ПОЛЕПК`, `:1030 БУФПР ВНЕШН В1К.БУФПР`; `v1k.be.tab:6 11131 0 БУФПР`, `:9 10000 0 ВВОД1`, `:172 11105 0 ПОЛЕПК`, `:204 10033 0 СТВУ`, `:205 11073 0 СТПАСП`, `:252 11026 0 ЯЧВСТ`; `disp70.be.tab:166 00114 0 Е39` |

These are exactly the owner-qualified link facts required by
`docs/REBESH_FINDINGS.md` §2 (`FOREIGN_ZONE_DATA` and `NO_OWNER_FOR_EXTERNAL`
are resolved through an owner-qualified link table, not by copying a word).

## Macro-expanded halves

`plan2.be:1-8` declares the same two macros as `plan.be:4,8` (wave4):

```
БЛПР -> УИА '2003'   => half = 0o24 * 2^15 + 0o2003
ОТПР -> УИА 3        => half = 0o24 * 2^15 + 3
```

The listing suppresses the macro-generated half.  `derive.py` fills the
empty half of the addressed word from the macro body and records the
`be-macro:` provenance.  This closes the 18 `MACRO_EXPANDED_HALVES` words in
0563 and the macro words in 0565/0571.

One labeled macro is special: `plan2.be:153-155` (listing `plan2.lst:178-180`)
has `ЗАДАЧА ОТПР`; the macro word is emitted at the following address and
carries the `УИИ М4(М3)` half, while the vacated half at 011066 is the macro
editor's prefix-only word.  That split is applied with source constants only.

## Modifier carry

The three-digit modifier carry (re-bemsh `AUTOCODE.md` §1.2, bootzone R7) is
handled by the locked `tools/gen_semantic_emitter.py:half_field/carry`, which
is why no local `35...` versus `34...` divergence remains in 0562/0575.

## Unresolved terms

Only one ПЕРЕМ term in upryach is left unresolved by the generic decoder; it
contributes zero to a word that is independently printed by the listing, and
the resulting window still matches on every word.  No gate value was used to
repair it.
