// smena1_readable.c - editable C source for СМЕНА1 (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/smena1.lst
// SHA256 LST : 2110bc442caeb2d546490f1b4be5a961b22ebdc359568b5ffa2ef0e6b8af2b47
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/smena1.be
// SHA256 BE  : fc92a67d923277cc42bbf7d0b125780bd05f5417c452233d744b6f33cca58101
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/smena1.be.tab
// SHA256 TAB : ef8b8a93fa5d2339dfdc65fe348d0040d7fc5c6e26950de91c5c06c1c26d839c
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/smena1.from_nano.bin
// SHA256 REF : 5c5d1235a2d207fdb918c03ab644da4e6d97b8bcf3b7495eaf2e1ad834b69ff4
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/smena1.etalon.bin
// SHA256 ETALON:
// 5c5d1235a2d207fdb918c03ab644da4e6d97b8bcf3b7495eaf2e1ad834b69ff4
// ЗОНА зонгп 430602 (0602, cache G0602-L1, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: real smena1.be lines are tagged
// COMMENT-SOURCE smena1.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=00400 (256 words, 1536 bytes), base 011400(8), src 'smena1'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: smena1.lst / smena1.be; owner/address from smena1.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/switch-port/smena1.readable.c.bin";
static const char *SYM_OBSCHTOM = "ОБЩТОМ"; // owner ДИСП70; smena1.be ВНЕШ
static const char *SYM_ELEN = "ЕЛЕН"; // owner ДИСП70; smena1.be ВНЕШ
static const char *SYM_EN = "ЕН"; // owner СОСТАВ; smena1.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; smena1.be ВНЕШ
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; smena1.be ВНЕШ
static const char *SYM_E46P48 = "Е46П48"; // owner ДИСП70; smena1.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; smena1.be ВНЕШ
static const char *SYM_E12E11 = "Е12Е11"; // owner ДИСП70; smena1.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; smena1.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; smena1.be ВНЕШ
static const char *SYM_NAPRMG = "НАПРМГ"; // owner ДИСП70; smena1.be ВНЕШ
static const char *SYM_RML = "РМЛ"; // owner ДИСП70; smena1.be ВНЕШ
static const char *SYM_RMD = "РМД"; // owner ДИСП70; smena1.be ВНЕШ
static const char *SYM_RML1 = "РМЛ1"; // owner ДИСП70; smena1.be ВНЕШ
static const char *SYM_RMD1 = "РМД1"; // owner ДИСП70; smena1.be ВНЕШ
static const char *SYM_MMGRP = "ММГРП"; // owner КИТ; smena1.be ВНЕШ
static const char *SYM_ZANYATA = "ЗАНЯТА"; // owner ДИСП70; smena1.be ВНЕШ
static const char *SYM_RAZMG = "РАЗМГ"; // owner ДИСП70; smena1.be ВНЕШ
static const char *SYM_E16E17 = "Е16Е17"; // owner ДИСП70; smena1.be ВНЕШ
static const char *SYM_E26E25 = "Е26Е25"; // owner ДИСП70; smena1.be ВНЕШ
static const char *SYM_E16P32 = "Е16П32"; // owner ДИСП70; smena1.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; smena1.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; smena1.be ВНЕШ
static const char *SYM_TZNML = "ТЗНМЛ"; // owner ДИСП70; smena1.be ВНЕШ
static const char *SYM_TZNMD = "ТЗНМД"; // owner ДИСП70; smena1.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; smena1.be ВНЕШ
static const char *SYM_AZU = "АЗУ"; // owner ДИСП70; smena1.be ВНЕШ
static const char *SYM_ROY = "РОЙ"; // owner ДИСП70; smena1.be ВНЕШ
static const char *SYM_TABLO = "ТАБЛО"; // owner ДИСП70; smena1.be ВНЕШ
static const char *SYM_SHZRAZM = "ШЗРАЗМ"; // owner ДИСП70; smena1.be ВНЕШ
static const char *SYM_SHKIV = "ШКИВ"; // owner ДИСП70; smena1.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; smena1.be ВНЕШ
static const char *SYM_DLYANB = "ДЛЯНБ"; // owner ДИСП70; smena1.be ВНЕШ
static const char *SYM_NBL = "NБЛ"; // owner ДИСП70; smena1.be ВНЕШ
static const char *SYM_PRSVL = "ПРСВЛ"; // owner ДИСП70; smena1.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; smena1.be ВНЕШ
static const char *SYM_ZAKHZAN = "ЗАХЗАН"; // owner ДИСП70; smena1.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; smena1.be ВНЕШ
static const char *SYM_R1 = "R1"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_R3 = "R3"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_TML4 = "ТМЛ4"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_K2 = "К2"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_PAR = "ПАР"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_TMLA = "ТМЛА"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_PRIZ = "ПРИЗ"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_MGZAN = "МГЗАН"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_ML6 = "МЛ6"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_ML2AB = "МЛ2АБ"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_MDPM1 = "МДПМ1"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_DAR = "ДАР"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_MGZAD = "МГЗАД"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_VYVOD = "ВЫВОД"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_ML3E = "МЛ3Е"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_FORMT = "ФОРМТ"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_MLTT = "МЛТТ"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_VYKHNB = "ВЫХНБ"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_TML = "ТМЛ"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_PRZP = "ПРЗП"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_NOVML = "НОВМЛ"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_AS762 = "АС762"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_PEREML = "ПЕРЕМЛ"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_OBSCHSTO = "ОБЩСТО"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_PROSTO = "ПРОСТО"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_NVML4A = "НВМЛ4А"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_BN = "БН"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_PCHS = "ПЧС"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_PRML = "ПРМЛ"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_NTZNML = "НТЗНМЛ"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_NML = "НМЛ"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_KFKUS = "КФКУС"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_PRL = "ПРЛ"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_DRL = "ДРЛ"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_DR = "ДР"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_PROM = "ПРОМ"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_KUSIK = "КУСИК"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_KUS = "КУС"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_I10 = "И10"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_DT = "ДТ"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_KROBSH = "КРОБШ"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_NOVD = "НОВД"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_OBSCH = "ОБЩ"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_KPARD = "КПАРД"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_KPAR = "КПАР"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_VKPAR = "ВКПАР"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_O19P15 = "О19П15"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_R1_X = "Р1"; // owner НОМБОБ; smena1.be ВНЕШ
static const char *SYM_VSHGP = "ВШГП"; // owner ВИСП; smena1.be ВНЕШ
static const char *SYM_GOTES = "ГОТЕС"; // owner ЕСМЛ; smena1.be ВНЕШ
static const char *SYM_ML2D = "МЛ2Д"; // owner ЕСМЛ; smena1.be ВНЕШ
static const char *SYM_OBSCHG = "ОБЩГ"; // owner ГЕНС; smena1.be ВНЕШ
static const char *SYM_OBSCH1 = "ОБЩ1"; // owner ГЕНС; smena1.be ВНЕШ
static const char *SYM_E48P42 = "Е48П42"; // owner КИТ; smena1.be ВНЕШ
static const char *SYM_PERE2 = "ПЕРЕ2"; // owner КИТ; smena1.be ВНЕШ
static const char *SYM_ES5017 = "ЕС5017"; // owner КИТ; smena1.be ВНЕШ
static const char *SYM_ZAV = "ЗАВ"; // owner ДИСКИ; smena1.be ВНЕШ
static const char *SYM_KTOML = "КТОМЛ"; // owner ДИСКИ; smena1.be ВНЕШ
static const char *SYM_RAOBSCH = "РАОБЩ"; // owner ДИСКИ; smena1.be ВНЕШ
static const char *SYM_ENQ = "ЕNQ"; // owner ДИСКИ; smena1.be ВНЕШ
static const char *TEXT_00 = "Ы^ _ _ V _ _";
// N_GEN 0108 smena1.lst:49 OBJECT 5640000022400000 [PROVED]
static const char *TEXT_01 = "2 _ . А^ 1^ )^";
// N_GEN 0149 smena1.lst:93 OBJECT 0040001650100623 [TESTED]
static const char *TEXT_02 = "2 _ , Щ _ _";
// N_GEN 0153 smena1.lst:97 OBJECT 0040001516200000 [PROVED]
static const char *TEXT_03 = "Ы^ _ 1 К^ _ А";
// N_GEN 0221 smena1.lst:167 OBJECT 5640000152400040 [TESTED]
static const char *TEXT_04 = "⩾^ 0^ _ 9 _ _";
// N_GEN 0237 smena1.lst:184 OBJECT 6370000002200000 [PROVED]
static const char *TEXT_05 = "9 _ _ \"^ 9^ ⩽";
// N_GEN 0243 smena1.lst:191 OBJECT 0220000067104516 [TESTED]
static const char *TEXT_06 = "_ 4 D 9 _ _";
// N_GEN 0252 smena1.lst:200 OBJECT 0000207702200000 [TESTED]
static const char *TEXT_07 = "_ 1^ В _ ⏨^ L";
// N_GEN 0263 smena1.lst:214 OBJECT 0010044200110104 [TESTED]
static const char *TEXT_08 = "_ 0^ ↑^ _ ⏨^ ⏨^";
// N_GEN 0278 smena1.lst:229 OBJECT 0010022100110220 [TESTED]
static const char *TEXT_09 = "␤ 2 Ы 9 _ _";
// N_GEN 0282 smena1.lst:233 OBJECT 3700107202200000 [TESTED]
static const char *TEXT_10 = "В^ F 3 2^ ∨ 3";
// N_GEN 0320 smena1.lst:273 OBJECT 5044000340450003 [PROVED]
static const char *TEXT_11 = "+ 4 3 Р^ 0^ Ь";
// N_GEN 0322 smena1.lst:277 OBJECT 0240200354100073 [PROVED]
static const char *TEXT_12 = "А А^ Ъ^ А _ Ъ^";
// N_GEN 0324 smena1.lst:279 OBJECT 1012033510000335 [TESTED]
static const char *TEXT_13 = "А 1^ Л Р^ ⏨^ Ь";
// N_GEN 0326 smena1.lst:281 OBJECT 1010045354110073 [TESTED]
static const char *TEXT_14 = "2 _ 1 2 А -";
// N_GEN 0350 smena1.lst:306 OBJECT 0040000100420013 [PROVED]
static const char *TEXT_15 = "_ _ Ы _ 0^ J";
// N_GEN 0354 smena1.lst:310 OBJECT 0000007200100103 [TESTED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: smena1.lst КОМАНДА/N ГЕН; smena1.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 256 // ДЛИНА ПРОГ=00400
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000071_OBSCHTOM = 57;
// 0000071(8) ОБЩТОМ owner ДИСП70; smena1.be ВНЕШ
static const int A_000107_ELEN = 71;
// 0000107(8) ЕЛЕН owner ДИСП70; smena1.be ВНЕШ
static const int A_000144_EN = 100;
// 0000144(8) ЕН owner СОСТАВ; smena1.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; smena1.be ВНЕШ
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; smena1.be ВНЕШ
static const int A_000220_E46P48 = 144;
// 0000220(8) Е46П48 owner ДИСП70; smena1.be ВНЕШ
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; smena1.be ВНЕШ
static const int A_000224_E12E11 = 148;
// 0000224(8) Е12Е11 owner ДИСП70; smena1.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; smena1.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; smena1.be ВНЕШ
static const int A_000234_NAPRMG = 156;
// 0000234(8) НАПРМГ owner ДИСП70; smena1.be ВНЕШ
static const int A_000331_RML = 217;
// 0000331(8) РМЛ owner ДИСП70; smena1.be ВНЕШ
static const int A_000332_RMD = 218;
// 0000332(8) РМД owner ДИСП70; smena1.be ВНЕШ
static const int A_000334_RML1 = 220;
// 0000334(8) РМЛ1 owner ДИСП70; smena1.be ВНЕШ
static const int A_000335_RMD1 = 221;
// 0000335(8) РМД1 owner ДИСП70; smena1.be ВНЕШ
static const int A_000347_MMGRP = 231;
// 0000347(8) ММГРП owner КИТ; smena1.be ВНЕШ
static const int A_000442_ZANYATA = 290;
// 0000442(8) ЗАНЯТА owner ДИСП70; smena1.be ВНЕШ
static const int A_000452_RAZMG = 298;
// 0000452(8) РАЗМГ owner ДИСП70; smena1.be ВНЕШ
static const int A_000462_E16E17 = 306;
// 0000462(8) Е16Е17 owner ДИСП70; smena1.be ВНЕШ
static const int A_000511_E26E25 = 329;
// 0000511(8) Е26Е25 owner ДИСП70; smena1.be ВНЕШ
static const int A_000512_E16P32 = 330;
// 0000512(8) Е16П32 owner ДИСП70; smena1.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; smena1.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; smena1.be ВНЕШ
static const int A_000623_TZNML = 403;
// 0000623(8) ТЗНМЛ owner ДИСП70; smena1.be ВНЕШ
static const int A_000663_TZNMD = 435;
// 0000663(8) ТЗНМД owner ДИСП70; smena1.be ВНЕШ
static const int A_001163_P7 = 627;
// 0001163(8) П7 owner ДИСП70; smena1.be ВНЕШ
static const int A_001174_AZU = 636;
// 0001174(8) АЗУ owner ДИСП70; smena1.be ВНЕШ
static const int A_001420_ROY = 784;
// 0001420(8) РОЙ owner ДИСП70; smena1.be ВНЕШ
static const int A_002002_TABLO = 1026;
// 0002002(8) ТАБЛО owner ДИСП70; smena1.be ВНЕШ
static const int A_002073_SHZRAZM = 1083;
// 0002073(8) ШЗРАЗМ owner ДИСП70; smena1.be ВНЕШ
static const int A_002077_SHKIV = 1087;
// 0002077(8) ШКИВ owner ДИСП70; smena1.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; smena1.be ВНЕШ
static const int A_003052_DLYANB = 1578;
// 0003052(8) ДЛЯНБ owner ДИСП70; smena1.be ВНЕШ
static const int A_003357_NBL = 1775;
// 0003357(8) NБЛ owner ДИСП70; smena1.be ВНЕШ
static const int A_003360_PRSVL = 1776;
// 0003360(8) ПРСВЛ owner ДИСП70; smena1.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; smena1.be ВНЕШ
static const int A_004623_ZAKHZAN = 2451;
// 0004623(8) ЗАХЗАН owner ДИСП70; smena1.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; smena1.be ВНЕШ
static const int A_010031_R1 = 4121;
// 0010031(8) R1 owner НОМБОБ; smena1.be ВНЕШ
static const int A_010032_R3 = 4122;
// 0010032(8) R3 owner НОМБОБ; smena1.be ВНЕШ
static const int A_010034_TML4 = 4124;
// 0010034(8) ТМЛ4 owner НОМБОБ; smena1.be ВНЕШ
static const int A_010035_K2 = 4125;
// 0010035(8) К2 owner НОМБОБ; smena1.be ВНЕШ
static const int A_010036_PAR = 4126;
// 0010036(8) ПАР owner НОМБОБ; smena1.be ВНЕШ
static const int A_010042_TMLA = 4130;
// 0010042(8) ТМЛА owner НОМБОБ; smena1.be ВНЕШ
static const int A_010047_PRIZ = 4135;
// 0010047(8) ПРИЗ owner НОМБОБ; smena1.be ВНЕШ
static const int A_010146_MGZAN = 4198;
// 0010146(8) МГЗАН owner НОМБОБ; smena1.be ВНЕШ
static const int A_010152_ML6 = 4202;
// 0010152(8) МЛ6 owner НОМБОБ; smena1.be ВНЕШ
static const int A_010154_ML2AB = 4204;
// 0010154(8) МЛ2АБ owner НОМБОБ; smena1.be ВНЕШ
static const int A_010156_MDPM1 = 4206;
// 0010156(8) МДПМ1 owner НОМБОБ; smena1.be ВНЕШ
static const int A_010160_DAR = 4208;
// 0010160(8) ДАР owner НОМБОБ; smena1.be ВНЕШ
static const int A_010166_MGZAD = 4214;
// 0010166(8) МГЗАД owner НОМБОБ; smena1.be ВНЕШ
static const int A_010211_VYVOD = 4233;
// 0010211(8) ВЫВОД owner НОМБОБ; smena1.be ВНЕШ
static const int A_010223_ML3E = 4243;
// 0010223(8) МЛ3Е owner НОМБОБ; smena1.be ВНЕШ
static const int A_010231_FORMT = 4249;
// 0010231(8) ФОРМТ owner НОМБОБ; smena1.be ВНЕШ
static const int A_010240_MLTT = 4256;
// 0010240(8) МЛТТ owner НОМБОБ; smena1.be ВНЕШ
static const int A_010301_VYKHNB = 4289;
// 0010301(8) ВЫХНБ owner НОМБОБ; smena1.be ВНЕШ
static const int A_010312_TML = 4298;
// 0010312(8) ТМЛ owner НОМБОБ; smena1.be ВНЕШ
static const int A_010316_PRZP = 4302;
// 0010316(8) ПРЗП owner НОМБОБ; smena1.be ВНЕШ
static const int A_010317_NOVML = 4303;
// 0010317(8) НОВМЛ owner НОМБОБ; smena1.be ВНЕШ
static const int A_010320_AS762 = 4304;
// 0010320(8) АС762 owner НОМБОБ; smena1.be ВНЕШ
static const int A_010544_PEREML = 4452;
// 0010544(8) ПЕРЕМЛ owner НОМБОБ; smena1.be ВНЕШ
static const int A_010547_OBSCHSTO = 4455;
// 0010547(8) ОБЩСТО owner НОМБОБ; smena1.be ВНЕШ
static const int A_010770_PROSTO = 4600;
// 0010770(8) ПРОСТО owner НОМБОБ; smena1.be ВНЕШ
static const int A_011025_NVML4A = 4629;
// 0011025(8) НВМЛ4А owner НОМБОБ; smena1.be ВНЕШ
static const int A_011072_BN = 4666;
// 0011072(8) БН owner НОМБОБ; smena1.be ВНЕШ
static const int A_011141_PCHS = 4705;
// 0011141(8) ПЧС owner НОМБОБ; smena1.be ВНЕШ
static const int A_011230_PRML = 4760;
// 0011230(8) ПРМЛ owner НОМБОБ; smena1.be ВНЕШ
static const int A_011233_NTZNML = 4763;
// 0011233(8) НТЗНМЛ owner НОМБОБ; smena1.be ВНЕШ
static const int A_011273_NML = 4795;
// 0011273(8) НМЛ owner НОМБОБ; smena1.be ВНЕШ
static const int A_011277_KFKUS = 4799;
// 0011277(8) КФКУС owner НОМБОБ; smena1.be ВНЕШ
static const int A_011301_PRL = 4801;
// 0011301(8) ПРЛ owner НОМБОБ; smena1.be ВНЕШ
static const int A_011304_DRL = 4804;
// 0011304(8) ДРЛ owner НОМБОБ; smena1.be ВНЕШ
static const int A_011305_DR = 4805;
// 0011305(8) ДР owner НОМБОБ; smena1.be ВНЕШ
static const int A_011307_PROM = 4807;
// 0011307(8) ПРОМ owner НОМБОБ; smena1.be ВНЕШ
static const int A_011312_KUSIK = 4810;
// 0011312(8) КУСИК owner НОМБОБ; smena1.be ВНЕШ
static const int A_011313_KUS = 4811;
// 0011313(8) КУС owner НОМБОБ; smena1.be ВНЕШ
static const int A_011314_I10 = 4812;
// 0011314(8) И10 owner НОМБОБ; smena1.be ВНЕШ
static const int A_011316_DT = 4814;
// 0011316(8) ДТ owner НОМБОБ; smena1.be ВНЕШ
static const int A_011337_KROBSH = 4831;
// 0011337(8) КРОБШ owner НОМБОБ; smena1.be ВНЕШ
static const int A_011340_NOVD = 4832;
// 0011340(8) НОВД owner НОМБОБ; smena1.be ВНЕШ
static const int A_011344_OBSCH = 4836;
// 0011344(8) ОБЩ owner НОМБОБ; smena1.be ВНЕШ
static const int A_011345_KPARD = 4837;
// 0011345(8) КПАРД owner НОМБОБ; smena1.be ВНЕШ
static const int A_011346_KPAR = 4838;
// 0011346(8) КПАР owner НОМБОБ; smena1.be ВНЕШ
static const int A_011347_VKPAR = 4839;
// 0011347(8) ВКПАР owner НОМБОБ; smena1.be ВНЕШ
static const int A_011350_O19P15 = 4840;
// 0011350(8) О19П15 owner НОМБОБ; smena1.be ВНЕШ
static const int A_011360_R1 = 4848;
// 0011360(8) Р1 owner НОМБОБ; smena1.be ВНЕШ
static const int A_017762_VSHGP = 8178;
// 0017762(8) ВШГП owner ВИСП; smena1.be ВНЕШ
static const int A_063412_GOTES = 26378;
// 0063412(8) ГОТЕС owner ЕСМЛ; smena1.be ВНЕШ
static const int A_063426_ML2D = 26390;
// 0063426(8) МЛ2Д owner ЕСМЛ; smena1.be ВНЕШ
static const int A_070222_OBSCHG = 28818;
// 0070222(8) ОБЩГ owner ГЕНС; smena1.be ВНЕШ
static const int A_070224_OBSCH1 = 28820;
// 0070224(8) ОБЩ1 owner ГЕНС; smena1.be ВНЕШ
static const int A_072135_E48P42 = 29789;
// 0072135(8) Е48П42 owner КИТ; smena1.be ВНЕШ
static const int A_072314_PERE2 = 29900;
// 0072314(8) ПЕРЕ2 owner КИТ; smena1.be ВНЕШ
static const int A_072316_ES5017 = 29902;
// 0072316(8) ЕС5017 owner КИТ; smena1.be ВНЕШ
static const int A_073370_ZAV = 30456;
// 0073370(8) ЗАВ owner ДИСКИ; smena1.be ВНЕШ
static const int A_073457_KTOML = 30511;
// 0073457(8) КТОМЛ owner ДИСКИ; smena1.be ВНЕШ
static const int A_073506_RAOBSCH = 30534;
// 0073506(8) РАОБЩ owner ДИСКИ; smena1.be ВНЕШ
static const int A_075105_ENQ = 31301;
// 0075105(8) ЕNQ owner ДИСКИ; smena1.be ВНЕШ
static const long long W_0000 = 123695484895931;
// N_GEN 0096 smena1.lst:37 OBJECT 3410003134001273 [TESTED] N2 L:
// +НОМБОБ/R1=010031 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0001 = 549763153945;
// N_GEN 0098 smena1.lst:39 OBJECT 0010000034000031 [TESTED] N2 R:
// +НОМБОБ/R1=010031 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0002 = 552195850904;
// N_GEN 0100 smena1.lst:41 OBJECT 0010022134001230 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0003 = 2063413141563;
// N_GEN 0102 smena1.lst:43 OBJECT 0036015500360073 [PROVED]
static const long long W_0004 = 123157717483520;
// N_GEN 0104 smena1.lst:45 OBJECT 3400134400100000 [TESTED] N2 L:
// +НОМБОБ/ОБЩ=011344 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0005 = 123157234712576;
// N_GEN 0106 smena1.lst:47 OBJECT 3400130716400000 [TESTED] N2 L:
// +НОМБОБ/ПРОМ=011307 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0006 = 204509167616000;
// N_GEN 0108 smena1.lst:49 OBJECT 5640000022400000 [PROVED]
static const long long W_0007 = 123707530937062;
// N_GEN 0110 smena1.lst:51 OBJECT 3410134734001346 [TESTED] N2 L:
// +НОМБОБ/ВКПАР=011347 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0008 = 123698539070253;
// N_GEN 0122 smena1.lst:63 OBJECT 3410031736601455 [TESTED] N2 L:
// +НОМБОБ/НОВМЛ=010317 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0009 = 1307649900554;
// N_GEN 0124 smena1.lst:65 OBJECT 0023016600400012 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0010 = 133054015111168;
// N_GEN 0126 smena1.lst:67 OBJECT 3620141523500000 [PROVED]
static const long long W_0011 = 176478377513063;
// N_GEN 0128 smena1.lst:69 OBJECT 5010062300110147 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +extra 00000
static const long long W_0012 = 135803292942336;
// N_GEN 0130 smena1.lst:71 OBJECT 3670145302200000 [PROVED]
static const long long W_0013 = 123707506856012;
// N_GEN 0132 smena1.lst:74 OBJECT 3410134600110114 [TESTED] N2 L:
// +НОМБОБ/КПАР=011346 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0014 = 135802906615811;
// N_GEN 0134 smena1.lst:76 OBJECT 3670142400420003 [PROVED]
static const long long W_0015 = 135802870597966;
// N_GEN 0136 smena1.lst:78 OBJECT 3670142167104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0016 = 2062523957251;
// N_GEN 0138 smena1.lst:82 OBJECT 0036007000400003 [PROVED]
static const long long W_0017 = 2062625144835;
// N_GEN 0140 smena1.lst:84 OBJECT 0036007602400003 [PROVED]
static const long long W_0018 = 124051104248198;
// N_GEN 0142 smena1.lst:86 OBJECT 3415134600130606 [TESTED] N2 L:
// +НОМБОБ/КПАР=011346 -НОМБОБ/НОМБОБ=010000 +extra 50000
static const long long W_0019 = 123157766507134;
// N_GEN 0144 smena1.lst:88 OBJECT 3400134673105176 [TESTED] N2 L:
// +НОМБОБ/КПАР=011346 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0020 = 176478377513074;
// N_GEN 0147 smena1.lst:91 OBJECT 5010062300110162 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +extra 00000
static const long long W_0021 = 2199268655507;
// N_GEN 0149 smena1.lst:93 OBJECT 0040001650100623 [TESTED] N2 R:
// +ДИСП70/ТЗНМЛ=000623 +extra 00000
static const long long W_0022 = 2062674858137;
// N_GEN 0151 smena1.lst:95 OBJECT 0036010100110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0023 = 2199245094912;
// N_GEN 0153 smena1.lst:97 OBJECT 0040001516200000 [PROVED]
static const long long W_0024 = 229248182321946;
// N_GEN 0155 smena1.lst:99 OBJECT 6410000036201432 [PROVED]
static const long long W_0025 = 262233523347544;
// N_GEN 0157 smena1.lst:101 OBJECT 7350000000360130 [PROVED]
static const long long W_0026 = 123145739173891;
// N_GEN 0159 smena1.lst:103 OBJECT 3400003202400003 [TESTED] N2 L:
// +НОМБОБ/R3=010032 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0027 = 2062859407508;
// N_GEN 0161 smena1.lst:105 OBJECT 0036011400110224 [TESTED] N2 R:
// +ДИСП70/Е12Е11=000224 +extra 10000
static const long long W_0028 = 2199265509402;
// N_GEN 0163 smena1.lst:107 OBJECT 0040001634100032 [TESTED] N2 R:
// +НОМБОБ/R3=010032 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0029 = 2062859407513;
// N_GEN 0165 smena1.lst:109 OBJECT 0036011400110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0030 = 135253350580736;
// N_GEN 0167 smena1.lst:111 OBJECT 3660143772501000 [PROVED]
static const long long W_0031 = 123695494369433;
// N_GEN 0170 smena1.lst:114 OBJECT 3410003200110231 [TESTED] N2 L:
// +НОМБОБ/R3=010032 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0032 = 135253384134912;
// N_GEN 0172 smena1.lst:116 OBJECT 3660144172500400 [PROVED]
static const long long W_0033 = 2336697212985;
// N_GEN 0175 smena1.lst:119 OBJECT 0042001600360071 [PROVED]
static const long long W_0034 = 692335935514;
// N_GEN 0177 smena1.lst:121 OBJECT 0012046234000032 [TESTED] N2 L:
// +ДИСП70/Е16Е17=000462 +extra 20000
static const long long W_0035 = 133054710317056;
// N_GEN 0180 smena1.lst:124 OBJECT 3620146657500000 [PROVED]
static const long long W_0036 = 178395919975108;
// N_GEN 0182 smena1.lst:126 OBJECT 5044001134101304 [TESTED] N2 R:
// +НОМБОБ/ДРЛ=011304 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0037 = 176541467869991;
// N_GEN 0184 smena1.lst:128 OBJECT 5011010336601447 [PROVED]
static const long long W_0038 = 169878983168009;
// N_GEN 0186 smena1.lst:130 OBJECT 4650041034450011 [TESTED] N2 L:
// +НОМБОБ/НТЗНМЛ=011233 -ДИСП70/ТЗНМЛ=000623 +extra 00000
static const long long W_0039 = 158886198809320;
// N_GEN 0188 smena1.lst:132 OBJECT 4410062334111350 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +extra 00000
static const long long W_0040 = 124039101153683;
// N_GEN 0190 smena1.lst:134 OBJECT 3415003244000623 [TESTED] N2 L:
// +НОМБОБ/R3=010032 -НОМБОБ/НОМБОБ=010000 +extra 50000
static const long long W_0041 = 123698541535299;
// N_GEN 0193 smena1.lst:137 OBJECT 3410031750120103 [TESTED] N2 L:
// +НОМБОБ/НОВМЛ=010317 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0042 = 123148783321864;
// N_GEN 0195 smena1.lst:139 OBJECT 3400031737001410 [TESTED] N2 L:
// +НОМБОБ/НОВМЛ=010317 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0043 = 176472747724825;
// N_GEN 0198 smena1.lst:142 OBJECT 5010010334150031 [TESTED] N2 R:
// +НОМБОБ/R1=010031 -НОМБОБ/НОМБОБ=010000 +extra 50000
static const long long W_0044 = 123145729868585;
// N_GEN 0200 smena1.lst:146 OBJECT 3400003137001451 [TESTED] N2 L:
// +НОМБОБ/R1=010031 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0045 = 123707497382630;
// N_GEN 0203 smena1.lst:149 OBJECT 3410134534001346 [TESTED] N2 L:
// +НОМБОБ/КПАРД=011345 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0046 = 222650055032857;
// N_GEN 0205 smena1.lst:151 OBJECT 6247770134100031 [TESTED] N2 R:
// +НОМБОБ/R1=010031 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0047 = 135253658828801;
// N_GEN 0207 smena1.lst:153 OBJECT 3660146222400001 [PROVED]
static const long long W_0048 = 123148775227392;
// N_GEN 0209 smena1.lst:155 OBJECT 3400031700100000 [TESTED] N2 L:
// +НОМБОБ/НОВМЛ=010317 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0049 = 123145729868552;
// N_GEN 0211 smena1.lst:157 OBJECT 3400003137001410 [TESTED] N2 L:
// +НОМБОБ/R1=010031 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0050 = 4977740972859;
// N_GEN 0219 smena1.lst:165 OBJECT 0110337036701473 [TESTED] N2 L:
// +ДИСКИ/ЗАВ=073370 +extra 00000
static const long long W_0051 = 204509190684704;
// N_GEN 0221 smena1.lst:167 OBJECT 5640000152400040 [TESTED] N2 R:
// +ДИСП70/ТЗНМД=000663 -ДИСП70/ТЗНМЛ=000623 +extra 00000
static const long long W_0052 = 176478377513060;
// N_GEN 0224 smena1.lst:170 OBJECT 5010062300110144 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +extra 00000
static const long long W_0053 = 135802797163321;
// N_GEN 0226 smena1.lst:172 OBJECT 3670141537001471 [PROVED]
static const long long W_0054 = 176478384853736;
// N_GEN 0229 smena1.lst:175 OBJECT 5010062334111350 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +extra 00000
static const long long W_0055 = 124039102202259;
// N_GEN 0231 smena1.lst:177 OBJECT 3415003250000623 [TESTED] N2 L:
// +НОМБОБ/R3=010032 -НОМБОБ/НОМБОБ=010000 +extra 50000
static const long long W_0056 = 123145722331136;
// N_GEN 0233 smena1.lst:179 OBJECT 3400003102200000 [TESTED] N2 L:
// +НОМБОБ/R1=010031 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0057 = 187466757243700;
// N_GEN 0235 smena1.lst:182 OBJECT 5250000136201464 [PROVED]
static const long long W_0058 = 228148663353344;
// N_GEN 0237 smena1.lst:184 OBJECT 6370000002200000 [PROVED]
static const long long W_0059 = 2336520602434;
// N_GEN 0239 smena1.lst:187 OBJECT 0042000336601502 [PROVED]
static const long long W_0060 = 2062624542816;
// N_GEN 0241 smena1.lst:189 OBJECT 0036007600150140 [PROVED]
static const long long W_0061 = 9895619103054;
// N_GEN 0243 smena1.lst:191 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0062 = 123695485616962;
// N_GEN 0246 smena1.lst:194 OBJECT 3410003136601502 [TESTED] N2 L:
// +НОМБОБ/R1=010031 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0063 = 549763153945;
// N_GEN 0248 smena1.lst:196 OBJECT 0010000034000031 [TESTED] N2 R:
// +НОМБОБ/R1=010031 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0064 = 551584584767;
// N_GEN 0250 smena1.lst:198 OBJECT 0010015500152077 [TESTED] N2 R:
// +ДИСП70/ШКИВ=002077 +extra 50000
static const long long W_0065 = 18237423616;
// N_GEN 0252 smena1.lst:200 OBJECT 0000207702200000 [TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0066 = 4968412140228;
// N_GEN 0254 smena1.lst:203 OBJECT 0110231434151304 [TESTED] N2 L:
// +КИТ/ПЕРЕ2=072314 +extra 00000
static const long long W_0067 = 123157187973326;
// N_GEN 0256 smena1.lst:205 OBJECT 3400130434150316 [TESTED] N2 L:
// +НОМБОБ/ДРЛ=011304 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0068 = 135248393306852;
// N_GEN 0258 smena1.lst:207 OBJECT 3660077034101344 [TESTED] N2 L:
// +НОМБОБ/ПРОСТО=010770 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0069 = 63778443723639;
// N_GEN 0261 smena1.lst:212 OBJECT 1640062336701567 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +extra 00000
static const long long W_0070 = 554621243460;
// N_GEN 0263 smena1.lst:214 OBJECT 0010044200110104 [TESTED] N2 L:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0071 = 12578121843605;
// N_GEN 0265 smena1.lst:216 OBJECT 0267022237001625 [TESTED] N2 L:
// +ГЕНС/ОБЩГ=070222 +extra 00000
static const long long W_0072 = 35875281997853;
// N_GEN 0274 smena1.lst:225 OBJECT 1012033534110035 [TESTED] N2 L:
// +ДИСП70/РМД1=000335 +extra 20000
static const long long W_0073 = 10995174703949;
// N_GEN 0276 smena1.lst:227 OBJECT 0240000336701515 [PROVED]
static const long long W_0074 = 552188547216;
// N_GEN 0278 smena1.lst:229 OBJECT 0010022100110220 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0075 = 135252815415110;
// N_GEN 0280 smena1.lst:231 OBJECT 3660140001103506 [TESTED] N2 R:
// +ДИСКИ/РАОБЩ=073506 +extra 00000
static const long long W_0076 = 136349005447168;
// N_GEN 0282 smena1.lst:233 OBJECT 3700107202200000 [TESTED] N2 L:
// +НОМБОБ/БН=011072 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0077 = 35737787486429;
// N_GEN 0284 smena1.lst:236 OBJECT 1010033210150335 [TESTED] N2 L:
// +ДИСП70/РМД=000332 +extra 00000
static const long long W_0078 = 35188087193806;
// N_GEN 0286 smena1.lst:238 OBJECT 1000033534000316 [TESTED] N2 L:
// +ДИСП70/РМД1=000335 +extra 00000
static const long long W_0079 = 81913096208384;
// N_GEN 0288 smena1.lst:240 OBJECT 2247774100100000 [PROVED]
static const long long W_0080 = 123145729081383;
// N_GEN 0290 smena1.lst:242 OBJECT 3400003134000047 [TESTED] N2 L:
// +НОМБОБ/R1=010031 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0081 = 133044295565312;
// N_GEN 0292 smena1.lst:244 OBJECT 3620031176400000 [TESTED] N2 L:
// +НОМБОБ/ТМЛ=010312 -literal 00001 +extra 00000
static const long long W_0082 = 35737789567090;
// N_GEN 0301 smena1.lst:253 OBJECT 1010033220110162 [TESTED] N2 L:
// +ДИСП70/РМД=000332 +extra 00000
static const long long W_0083 = 10995174704116;
// N_GEN 0303 smena1.lst:255 OBJECT 0240000336701764 [PROVED]
static const long long W_0084 = 133055172804608;
// N_GEN 0305 smena1.lst:257 OBJECT 3620152223700000 [PROVED]
static const long long W_0085 = 123695528476672;
// N_GEN 0307 smena1.lst:259 OBJECT 3410003402200000 [TESTED] N2 L:
// +НОМБОБ/ТМЛ4=010034 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0086 = 123148681871399;
// N_GEN 0309 smena1.lst:262 OBJECT 3400031134000047 [TESTED] N2 L:
// +НОМБОБ/ТМЛ=010312 -literal 00001 +extra 00000
static const long long W_0087 = 35737787474141;
// N_GEN 0312 smena1.lst:265 OBJECT 1010033210120335 [TESTED] N2 L:
// +ДИСП70/РМД=000332 +extra 00000
static const long long W_0088 = 123764272201840;
// N_GEN 0314 smena1.lst:267 OBJECT 3411003536600160 [TESTED] N2 L:
// +НОМБОБ/К2=010035 -НОМБОБ/НОМБОБ=010000 +extra 10000
static const long long W_0089 = 1316189503499;
// N_GEN 0316 smena1.lst:269 OBJECT 0023116300400013 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 30000
static const long long W_0090 = 697714212872;
// N_GEN 0318 smena1.lst:271 OBJECT 0012116300400010 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0091 = 178395820478467;
// N_GEN 0320 smena1.lst:273 OBJECT 5044000340450003 [PROVED]
static const long long W_0092 = 11012358045755;
// N_GEN 0322 smena1.lst:277 OBJECT 0240200354100073 [PROVED]
static const long long W_0093 = 35875276718301;
// N_GEN 0324 smena1.lst:279 OBJECT 1012033510000335 [TESTED] N2 L:
// +ДИСП70/РМД1=000335 +extra 20000
static const long long W_0094 = 35739155861563;
// N_GEN 0326 smena1.lst:281 OBJECT 1010045354110073 [TESTED] N2 L:
// +ДИСП70/РАЗМГ=000452 +literal 00001 +extra 00000
static const long long W_0095 = 135241710731563;
// N_GEN 0328 smena1.lst:283 OBJECT 3660015210100453 [TESTED] N2 L:
// +НОМБОБ/МЛ6=010152 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0096 = 2063202254874;
// N_GEN 0330 smena1.lst:285 OBJECT 0036014034000032 [TESTED] N2 R:
// +НОМБОБ/R3=010032 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0097 = 442104480612;
// N_GEN 0332 smena1.lst:287 OBJECT 0006335736601544 [TESTED] N2 L:
// +ДИСП70/NБЛ=003357 +extra 60000
static const long long W_0098 = 123695494385735;
// N_GEN 0334 smena1.lst:289 OBJECT 3410003200150107 [TESTED] N2 L:
// +НОМБОБ/R3=010032 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0099 = 123145739108352;
// N_GEN 0336 smena1.lst:291 OBJECT 3400003202200000 [TESTED] N2 L:
// +НОМБОБ/R3=010032 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0100 = 53332680605798;
// N_GEN 0338 smena1.lst:294 OBJECT 1410057336700146 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0101 = 55250659213311;
// N_GEN 0340 smena1.lst:296 OBJECT 1444001372477777 [PROVED]
static const long long W_0102 = 246858547015680;
// N_GEN 0348 smena1.lst:304 OBJECT 7010207400230000 [TESTED] N2 L:
// +ДИСП70/ШЗРАЗМ=002073 +literal 00001 +extra 00000
static const long long W_0103 = 2199040172043;
// N_GEN 0350 smena1.lst:306 OBJECT 0040000100420013 [PROVED]
static const long long W_0104 = 5940729971858;
// N_GEN 0352 smena1.lst:308 OBJECT 0126345706302222 [TESTED] N2 L:
// +ДИСКИ/КТОМЛ=073457 +extra 60000
static const long long W_0105 = 973111363;
// N_GEN 0354 smena1.lst:310 OBJECT 0000007200100103 [TESTED] N2 L:
// +ДИСП70/ОБЩТОМ=000071 +literal 00001 +extra 00000
static const long long W_0106 = 124039094862203;
// N_GEN 0356 smena1.lst:312 OBJECT 3415003214000573 [TESTED] N2 L:
// +НОМБОБ/R3=010032 -НОМБОБ/НОМБОБ=010000 +extra 50000
static const long long W_0107 = 246858561396722;
// N_GEN 0358 smena1.lst:314 OBJECT 7010207467117762 [TESTED] N2 L:
// +ДИСП70/ШЗРАЗМ=002073 +literal 00001 +extra 00000
static const long long W_0108 = 549770495036;
// N_GEN 0360 smena1.lst:316 OBJECT 0010000070002074 [TESTED] N2 R:
// +ДИСП70/ШЗРАЗМ=002073 +literal 00001 +extra 00000
static const long long W_0109 = 136341740912640;
// N_GEN 0362 smena1.lst:318 OBJECT 3700021102200000 [TESTED] N2 L:
// +НОМБОБ/ВЫВОД=010211 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0110 = 124050457231562;
// N_GEN 0369 smena1.lst:326 OBJECT 3415127734000312 [TESTED] N2 L:
// +НОМБОБ/КФКУС=011277 -НОМБОБ/НОМБОБ=010000 +extra 50000
static const long long W_0111 = 55250526543876;
// N_GEN 0371 smena1.lst:328 OBJECT 1444000400420004 [PROVED]
static const long long W_0112 = 2061953470620;
// N_GEN 0373 smena1.lst:330 OBJECT 0036002600210234 [TESTED] N2 R:
// +ДИСП70/НАПРМГ=000234 +extra 10000
static const long long W_0113 = 169874436444362;
// N_GEN 0375 smena1.lst:332 OBJECT 4647777134150312 [TESTED] N2 R:
// +НОМБОБ/ТМЛ=010312 -НОМБОБ/НОМБОБ=010000 +extra 50000
static const long long W_0114 = 123148691898368;
// N_GEN 0377 smena1.lst:334 OBJECT 3400031202200000 [TESTED] N2 L:
// +НОМБОБ/ТМЛ=010312 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0115 = 123698447167817;
// N_GEN 0378 smena1.lst:336 OBJECT 3410031200130511 [TESTED] N2 L:
// +НОМБОБ/ТМЛ=010312 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0116 = 123148706810494;
// N_GEN 0380 smena1.lst:338 OBJECT 3400031273105176 [TESTED] N2 L:
// +НОМБОБ/ТМЛ=010312 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0117 = 123145746645976;
// N_GEN 0382 smena1.lst:342 OBJECT 3400003237001730 [TESTED] N2 L:
// +НОМБОБ/R3=010032 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0118 = 169325318898583;
// N_GEN 0385 smena1.lst:345 OBJECT 4640003737001627 [PROVED]
static const long long W_0119 = 133056268206080;
// N_GEN 0393 smena1.lst:353 OBJECT 3620162346400000 [PROVED]
static const long long W_0120 = 549770266958;
// N_GEN 0395 smena1.lst:355 OBJECT 0010000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0121 = 10995166732344;
// N_GEN 0397 smena1.lst:357 OBJECT 0240000300360070 [PROVED]
static const long long W_0122 = 2199073710142;
// N_GEN 0399 smena1.lst:359 OBJECT 0040000300360076 [PROVED]
static const long long W_0123 = 124050634486150;
// N_GEN 0401 smena1.lst:361 OBJECT 3415131200130606 [TESTED] N2 L:
// +НОМБОБ/КУСИК=011312 -НОМБОБ/НОМБОБ=010000 +extra 50000
static const long long W_0124 = 123157298053217;
// N_GEN 0403 smena1.lst:363 OBJECT 3400131300100141 [TESTED] N2 L:
// +НОМБОБ/КУС=011313 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0125 = 9895619103123;
// N_GEN 0405 smena1.lst:365 OBJECT 0220000067104623 [TESTED] N2 R:
// +ДИСП70/ЗАХЗАН=004623 +extra 00000
static const long long W_0126 = 123707068316229;
// N_GEN 0407 smena1.lst:367 OBJECT 3410131367175105 [TESTED] N2 L:
// +НОМБОБ/КУС=011313 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0127 = 123707069336190;
// N_GEN 0409 smena1.lst:369 OBJECT 3410131373105176 [TESTED] N2 L:
// +НОМБОБ/КУС=011313 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0128 = 552188547699;
// N_GEN 0411 smena1.lst:371 OBJECT 0010022100111163 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0129 = 123157650464827;
// N_GEN 0413 smena1.lst:373 OBJECT 3400134000360073 [TESTED] N2 L:
// +НОМБОБ/НОВД=011340 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0130 = 2199258259498;
// N_GEN 0415 smena1.lst:375 OBJECT 0040001600360052 [PROVED]
static const long long W_0131 = 123157703970830;
// N_GEN 0417 smena1.lst:377 OBJECT 3400134314450016 [TESTED] N2 L:
// +НОМБОБ/НОВД=011340 +literal 00003 +extra 00000
static const long long W_0132 = 2336704430798;
// N_GEN 0419 smena1.lst:379 OBJECT 0042001634001316 [TESTED] N2 R:
// +НОМБОБ/ДТ=011316 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0133 = 10995169788927;
// N_GEN 0421 smena1.lst:381 OBJECT 0240000314101777 [PROVED]
static const long long W_0134 = 692739310476;
// N_GEN 0423 smena1.lst:383 OBJECT 0012051236601614 [TESTED] N2 L:
// +ДИСП70/Е16П32=000512 +extra 20000
static const long long W_0135 = 257818330431488;
// N_GEN 0425 smena1.lst:385 OBJECT 7247600200100000 [PROVED]
static const long long W_0136 = 62672177464318;
// N_GEN 0427 smena1.lst:387 OBJECT 1620000070001776 [PROVED]
static const long long W_0137 = 133056089260032;
// N_GEN 0429 smena1.lst:389 OBJECT 3620161073700000 [PROVED]
static const long long W_0138 = 555295441919;
// N_GEN 0431 smena1.lst:391 OBJECT 0010051214001777 [TESTED] N2 L:
// +ДИСП70/Е16П32=000512 +extra 00000
static const long long W_0139 = 171523814522880;
// N_GEN 0433 smena1.lst:393 OBJECT 4700000002200000 [PROVED]
static const long long W_0140 = 554621243460;
// N_GEN 0434 smena1.lst:395 OBJECT 0010044200110104 [TESTED] N2 L:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0141 = 12578157494272;
// N_GEN 0436 smena1.lst:397 OBJECT 0267022447000000 [TESTED] N2 L:
// +ГЕНС/ОБЩ1=070224 +extra 00000
static const long long W_0142 = 2336630022771;
// N_GEN 0443 smena1.lst:406 OBJECT 0042001200121163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0143 = 2199056842972;
// N_GEN 0445 smena1.lst:408 OBJECT 0040000200100334 [TESTED] N2 R:
// +ДИСП70/РМЛ1=000334 +extra 00000
static const long long W_0144 = 36079117795548;
// N_GEN 0447 smena1.lst:410 OBJECT 1015012300000334 [TESTED] N2 R:
// +ДИСП70/РМЛ1=000334 +extra 00000
static const long long W_0145 = 123706795925571;
// N_GEN 0450 smena1.lst:413 OBJECT 3410127350120103 [TESTED] N2 L:
// +НОМБОБ/НМЛ=011273 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0146 = 123157037712277;
// N_GEN 0452 smena1.lst:415 OBJECT 3400127337001625 [TESTED] N2 L:
// +НОМБОБ/НМЛ=011273 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0147 = 133603013984487;
// N_GEN 0459 smena1.lst:422 OBJECT 3630134014100347 [TESTED] N2 L:
// +НОМБОБ/НОВД=011340 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0148 = 124050390123195;
// N_GEN 0461 smena1.lst:424 OBJECT 3415127334001273 [TESTED] N2 L:
// +НОМБОБ/НМЛ=011273 -НОМБОБ/НОМБОБ=010000 +extra 50000
static const long long W_0149 = 123707481326454;
// N_GEN 0464 smena1.lst:427 OBJECT 3410134436601566 [TESTED] N2 L:
// +НОМБОБ/ОБЩ=011344 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0150 = 2199184408575;
// N_GEN 0466 smena1.lst:429 OBJECT 0040001146577777 [PROVED]
static const long long W_0151 = 10995173982907;
// N_GEN 0475 smena1.lst:438 OBJECT 0240000334101273 [TESTED] N2 R:
// +НОМБОБ/НМЛ=011273 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0152 = 135255734431862;
// N_GEN 0477 smena1.lst:440 OBJECT 3660165600230166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0153 = 2199203217408;
// N_GEN 0479 smena1.lst:442 OBJECT 0040001256400000 [PROVED]
static const long long W_0154 = 222101356184263;
// N_GEN 0481 smena1.lst:444 OBJECT 6240000034101307 [TESTED] N2 R:
// +НОМБОБ/ПРОМ=011307 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0155 = 135805598204612;
// N_GEN 0483 smena1.lst:446 OBJECT 3670166434101304 [TESTED] N2 R:
// +НОМБОБ/ДРЛ=011304 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0156 = 176541467902865;
// N_GEN 0485 smena1.lst:448 OBJECT 5011010336701621 [PROVED]
static const long long W_0157 = 160803616490212;
// N_GEN 0487 smena1.lst:450 OBJECT 4444000234101344 [TESTED] N2 R:
// +НОМБОБ/ОБЩ=011344 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0158 = 135255499768925;
// N_GEN 0489 smena1.lst:452 OBJECT 3660164001102135 [TESTED] N2 R:
// +КИТ/Е48П42=072135 +extra 00000
static const long long W_0159 = 123157634154496;
// N_GEN 0491 smena1.lst:454 OBJECT 3400133702200000 [TESTED] N2 L:
// +НОМБОБ/КРОБШ=011337 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0160 = 133602601894291;
// N_GEN 0498 smena1.lst:462 OBJECT 3630130750100623 [TESTED] N2 L:
// +НОМБОБ/ПРОМ=011307 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0161 = 621033489297;
// N_GEN 0500 smena1.lst:464 OBJECT 0011023036601621 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0162 = 62672172261376;
// N_GEN 0502 smena1.lst:466 OBJECT 1620000044120000 [PROVED]
static const long long W_0163 = 621033489336;
// N_GEN 0504 smena1.lst:468 OBJECT 0011023036601670 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0164 = 133056587235328;
// N_GEN 0507 smena1.lst:473 OBJECT 3620164647400000 [PROVED]
static const long long W_0165 = 170424293655456;
// N_GEN 0509 smena1.lst:475 OBJECT 4657777737001640 [PROVED]
static const long long W_0166 = 37658431619777;
// N_GEN 0512 smena1.lst:478 OBJECT 1044001134101301 [TESTED] N2 R:
// +НОМБОБ/ПРЛ=011301 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0167 = 176541467902865;
// N_GEN 0514 smena1.lst:480 OBJECT 5011010336701621 [PROVED]
static const long long W_0168 = 133056186712064;
// N_GEN 0516 smena1.lst:482 OBJECT 3620161657500000 [PROVED]
static const long long W_0169 = 133602591408243;
// N_GEN 0518 smena1.lst:484 OBJECT 3630130700100163 [TESTED] N2 L:
// +НОМБОБ/ПРОМ=011307 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0170 = 688336274435;
// N_GEN 0520 smena1.lst:486 OBJECT 0012010402402003 [PROVED]
static const long long W_0171 = 176547107438995;
// N_GEN 0522 smena1.lst:488 OBJECT 5011062350000623 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +extra 10000
static const long long W_0172 = 567992701037;
// N_GEN 0524 smena1.lst:490 OBJECT 0010207700150155 [TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0173 = 18244961169;
// N_GEN 0526 smena1.lst:492 OBJECT 0000207737001621 [TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0174 = 123706994819605;
// N_GEN 0529 smena1.lst:495 OBJECT 3410130736701025 [TESTED] N2 L:
// +НОМБОБ/ПРОМ=011307 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0175 = 125619453722888;
// N_GEN 0531 smena1.lst:497 OBJECT 3444001672500410 [TESTED] N2 R:
// +НОМБОБ/НТЗНМЛ=011233 -ДИСП70/ТЗНМЛ=000623 +extra 00000
static const long long W_0176 = 123706943734459;
// N_GEN 0533 smena1.lst:499 OBJECT 3410130434001273 [TESTED] N2 L:
// +НОМБОБ/ДРЛ=011304 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0177 = 549763154628;
// N_GEN 0535 smena1.lst:501 OBJECT 0010000034001304 [TESTED] N2 R:
// +НОМБОБ/ДРЛ=011304 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0178 = 2336704430791;
// N_GEN 0537 smena1.lst:503 OBJECT 0042001634001307 [TESTED] N2 R:
// +НОМБОБ/ПРОМ=011307 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0179 = 136354827141120;
// N_GEN 0539 smena1.lst:505 OBJECT 3700162502200000 [PROVED]
static const long long W_0180 = 176478377513112;
// N_GEN 0541 smena1.lst:508 OBJECT 5010062300110230 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +extra 00000
static const long long W_0181 = 2199215866784;
// N_GEN 0543 smena1.lst:510 OBJECT 0040001336601640 [PROVED]
static const long long W_0182 = 176472740648140;
// N_GEN 0545 smena1.lst:512 OBJECT 5010010301152314 [TESTED] N2 R:
// +КИТ/ПЕРЕ2=072314 +extra 50000
static const long long W_0183 = 4418657059744;
// N_GEN 0547 smena1.lst:514 OBJECT 0100231437001640 [TESTED] N2 L:
// +КИТ/ПЕРЕ2=072314 +extra 00000
static const long long W_0184 = 554755547232;
// N_GEN 0550 smena1.lst:517 OBJECT 0010045200360140 [TESTED] N2 L:
// +ДИСП70/РАЗМГ=000452 +extra 00000
static const long long W_0185 = 62672172261376;
// N_GEN 0552 smena1.lst:519 OBJECT 1620000044120000 [PROVED]
static const long long W_0186 = 621033489316;
// N_GEN 0554 smena1.lst:521 OBJECT 0011023036601644 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0187 = 123707481359293;
// N_GEN 0556 smena1.lst:523 OBJECT 3410134436701675 [TESTED] N2 L:
// +НОМБОБ/ОБЩ=011344 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0188 = 551675757280;
// N_GEN 0558 smena1.lst:525 OBJECT 0010016234001340 [TESTED] N2 R:
// +НОМБОБ/НОВД=011340 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0189 = 2336613326917;
// N_GEN 0561 smena1.lst:528 OBJECT 0042001100360105 [PROVED]
static const long long W_0190 = 2199157506048;
// N_GEN 0563 smena1.lst:530 OBJECT 0040001000100000 [PROVED]
static const long long W_0191 = 123145729082053;
// N_GEN 0565 smena1.lst:532 OBJECT 3400003134001305 [TESTED] N2 L:
// +НОМБОБ/R1=010031 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0192 = 2336637321932;
// N_GEN 0567 smena1.lst:536 OBJECT 0042001234001314 [TESTED] N2 R:
// +НОМБОБ/И10=011314 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0193 = 2336613241165;
// N_GEN 0569 smena1.lst:538 OBJECT 0042001100110515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0194 = 2199090406003;
// N_GEN 0571 smena1.lst:540 OBJECT 0040000400121163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0195 = 2199275053064;
// N_GEN 0573 smena1.lst:542 OBJECT 0040001700420010 [PROVED]
static const long long W_0196 = 757834187490;
// N_GEN 0575 smena1.lst:544 OBJECT 0013016234001342 [TESTED] N2 R:
// +НОМБОБ/НОВД=011340 +literal 00002 +extra 00000
static const long long W_0197 = 123844852450032;
// N_GEN 0577 smena1.lst:546 OBJECT 3412134034001360 [TESTED] N2 L:
// +НОМБОБ/НОВД=011340 -НОМБОБ/НОМБОБ=010000 +extra 20000
static const long long W_0198 = 135795716981092;
// N_GEN 0579 smena1.lst:548 OBJECT 3670054736200544 [TESTED] N2 L:
// +НОМБОБ/ОБЩСТО=010547 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0199 = 209456972464836;
// N_GEN 0581 smena1.lst:550 OBJECT 5750000034101304 [TESTED] N2 R:
// +НОМБОБ/ДРЛ=011304 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0200 = 70988351635664;
// N_GEN 0583 smena1.lst:552 OBJECT 2011010336700320 [TESTED] N2 R:
// +НОМБОБ/АС762=010320 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0201 = 553412235347;
// N_GEN 0585 smena1.lst:554 OBJECT 0010033174110123 [TESTED] N2 L:
// +ДИСП70/РМЛ=000331 +extra 00000
static const long long W_0202 = 135255566721034;
// N_GEN 0587 smena1.lst:556 OBJECT 3660164400420012 [PROVED]
static const long long W_0203 = 697714212878;
// N_GEN 0589 smena1.lst:558 OBJECT 0012116300400016 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0204 = 553411186771;
// N_GEN 0591 smena1.lst:560 OBJECT 0010033170110123 [TESTED] N2 L:
// +ДИСП70/РМЛ=000331 +extra 00000
static const long long W_0205 = 135805330522320;
// N_GEN 0593 smena1.lst:562 OBJECT 3670164437000320 [TESTED] N2 R:
// +НОМБОБ/АС762=010320 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0206 = 549755815466;
// N_GEN 0600 smena1.lst:569 OBJECT 0010000000003052 [TESTED] N2 R:
// +ДИСП70/ДЛЯНБ=003052 +extra 00000
static const long long W_0207 = 562909188166;
// N_GEN 0602 smena1.lst:571 OBJECT 0010142000110106 [TESTED] N2 L:
// +ДИСП70/РОЙ=001420 +extra 00000
static const long long W_0208 = 135256405488400;
// N_GEN 0604 smena1.lst:573 OBJECT 3660172600131420 [TESTED] N2 R:
// +ДИСП70/РОЙ=001420 +extra 30000
static const long long W_0209 = 13161432022;
// N_GEN 0606 smena1.lst:575 OBJECT 0000142036701726 [TESTED] N2 L:
// +ДИСП70/РОЙ=001420 +extra 00000
static const long long W_0210 = 700348105488;
// N_GEN 0608 smena1.lst:577 OBJECT 0012142000001420 [TESTED] N2 L:
// +ДИСП70/РОЙ=001420 +extra 20000
static const long long W_0211 = 239710025417685;
// N_GEN 0610 smena1.lst:579 OBJECT 6640172672401725 [PROVED]
static const long long W_0212 = 136349659758592;
// N_GEN 0612 smena1.lst:581 OBJECT 3700114102200000 [TESTED] N2 L:
// +НОМБОБ/ПЧС=011141 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0213 = 2410033458705;
// N_GEN 0613 smena1.lst:583 OBJECT 0043044114027021 [PROVED]
static const long long W_0214 = 4968439080714;
// N_GEN 0614 smena1.lst:584 OBJECT 0110231602763412 [TESTED] N2 L:
// +КИТ/ЕС5017=072316 +extra 00000
static const long long W_0215 = 553404597064;
// N_GEN 0616 smena1.lst:586 OBJECT 0010033137001510 [TESTED] N2 L:
// +ДИСП70/РМЛ=000331 +extra 00000
static const long long W_0216 = 2336529440835;
// N_GEN 0624 smena1.lst:594 OBJECT 0042000400360103 [PROVED]
static const long long W_0217 = 5105878001430;
// N_GEN 0626 smena1.lst:596 OBJECT 0112231602663426 [TESTED] N2 L:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0218 = 123695502427105;
// N_GEN 0628 smena1.lst:598 OBJECT 3410003236701741 [TESTED] N2 L:
// +НОМБОБ/R3=010032 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0219 = 133055731695616;
// N_GEN 0630 smena1.lst:602 OBJECT 3620156347700000 [PROVED]
static const long long W_0220 = 2336529440790;
// N_GEN 0632 smena1.lst:604 OBJECT 0042000400360026 [PROVED]
static const long long W_0221 = 133043484131328;
// N_GEN 0634 smena1.lst:606 OBJECT 3620023147100000 [TESTED] N2 L:
// +НОМБОБ/ФОРМТ=010231 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0222 = 757800632522;
// N_GEN 0636 smena1.lst:608 OBJECT 0013016034000312 [TESTED] N2 R:
// +НОМБОБ/ТМЛ=010312 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0223 = 133042733187072;
// N_GEN 0638 smena1.lst:610 OBJECT 3620015466400000 [TESTED] N2 L:
// +НОМБОБ/МЛ2АБ=010154 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0224 = 257289101246624;
// N_GEN 0640 smena1.lst:612 OBJECT 7240031137000240 [TESTED] N2 L:
// +НОМБОБ/ВЫХНБ=010301 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0225 = 620211405797;
// N_GEN 0642 smena1.lst:614 OBJECT 0011014736601745 [PROVED]
static const long long W_0226 = 123695494358767;
// N_GEN 0644 smena1.lst:616 OBJECT 3410003200063357 [TESTED] N2 L:
// +НОМБОБ/R3=010032 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0227 = 135256496701466;
// N_GEN 0646 smena1.lst:618 OBJECT 3660173334100032 [TESTED] N2 R:
// +НОМБОБ/R3=010032 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0228 = 894551719962;
// N_GEN 0648 smena1.lst:620 OBJECT 0015010734000032 [TESTED] N2 R:
// +НОМБОБ/R3=010032 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0229 = 53332674756617;
// N_GEN 0650 smena1.lst:622 OBJECT 1410057310440011 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0230 = 125688073982020;
// N_GEN 0652 smena1.lst:624 OBJECT 3445001100110104 [PROVED]
static const long long W_0231 = 135256750457532;
// N_GEN 0654 smena1.lst:626 OBJECT 3660175244101274 [TESTED] N2 R:
// +НОМБОБ/НМЛ=011273 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0232 = 141356693495851;
// N_GEN 0656 smena1.lst:628 OBJECT 4011005340120053 [PROVED]
static const long long W_0233 = 159234881749698;
// N_GEN 0658 smena1.lst:630 OBJECT 4415130244001302 [TESTED] N2 L:
// +НОМБОБ/ПРЛ=011301 -НОМБОБ/НОМБОБ=010000 +extra 50000
static const long long W_0234 = 53332672550640;
// N_GEN 0660 smena1.lst:632 OBJECT 1410057300113360 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0235 = 135791673114650;
// N_GEN 0662 smena1.lst:634 OBJECT 3670016634100032 [TESTED] N2 L:
// +НОМБОБ/МГЗАД=010166 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0236 = 895030972484;
// N_GEN 0664 smena1.lst:636 OBJECT 0015014400150104 [PROVED]
static const long long W_0237 = 52782917354499;
// N_GEN 0666 smena1.lst:638 OBJECT 1400057302402003 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0238 = 560426168434;
// N_GEN 0668 smena1.lst:640 OBJECT 0010117400130162 [TESTED] N2 L:
// +ДИСП70/АЗУ=001174 +extra 00000
static const long long W_0239 = 10677649438;
// N_GEN 0670 smena1.lst:642 OBJECT 0000117434000036 [TESTED] N2 L:
// +ДИСП70/АЗУ=001174 +extra 00000
static const long long W_0240 = 141287972982991;
// N_GEN 0672 smena1.lst:644 OBJECT 4010005334150317 [TESTED] N2 R:
// +НОМБОБ/НОВМЛ=010317 -НОМБОБ/НОМБОБ=010000 +extra 50000
static const long long W_0241 = 123148783321225;
// N_GEN 0674 smena1.lst:646 OBJECT 3400031737000211 [TESTED] N2 L:
// +НОМБОБ/НОВМЛ=010317 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0242 = 123698463944816;
// N_GEN 0676 smena1.lst:648 OBJECT 3410031300130160 [TESTED] N2 L:
// +НОМБОБ/ТМЛ=010312 +literal 00001 +extra 00000
static const long long W_0243 = 123148716213215;
// N_GEN 0678 smena1.lst:650 OBJECT 3400031337001737 [TESTED] N2 L:
// +НОМБОБ/ТМЛ=010312 +literal 00001 +extra 00000
static const long long W_0244 = 72842788634679;
// N_GEN 0686 smena1.lst:658 OBJECT 2044001042500067 [PROVED]
static const long long W_0245 = 2336596468339;
// N_GEN 0688 smena1.lst:660 OBJECT 0042001000121163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0246 = 2199168106499;
// N_GEN 0690 smena1.lst:662 OBJECT 0040001050440003 [PROVED]
static const long long W_0247 = 143280159982595;
// N_GEN 0692 smena1.lst:666 OBJECT 4045000302402003 [PROVED]
static const long long W_0248 = 53332680573780;
// N_GEN 0694 smena1.lst:668 OBJECT 1410057336601524 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0249 = 648279687278;
// N_GEN 0696 smena1.lst:670 OBJECT 0011336036600156 [TESTED] N2 L:
// +ДИСП70/ПРСВЛ=003360 +extra 10000
static const long long W_0250 = 53332672565323;
// N_GEN 0698 smena1.lst:672 OBJECT 1410057300150113 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0251 = 52782924070946;
// N_GEN 0700 smena1.lst:674 OBJECT 1400057334100042 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0252 = 123148674565122;
// N_GEN 0702 smena1.lst:676 OBJECT 3400031100102002 [TESTED] N2 L:
// +НОМБОБ/ТМЛ=010312 -literal 00001 +extra 00000
static const long long W_0253 = 895014142978;
// N_GEN 0704 smena1.lst:678 OBJECT 0015014300002002 [TESTED] N2 R:
// +ДИСП70/ТАБЛО=002002 +extra 00000
static const long long W_0254 = 152831721538546;
// N_GEN 0706 smena1.lst:680 OBJECT 4257775036201762 [PROVED]
static const long long W_0255 = 169324798804115;
// N_GEN 0708 smena1.lst:682 OBJECT 4640000037000223 [TESTED] N2 R:
// +НОМБОБ/МЛ3Е=010223 -НОМБОБ/НОМБОБ=010000 +extra 00000

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "\"^")) return 0xdc;
    if (!strcmp(tok, ")^")) return 0x93;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, "-")) return 0x0b;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "1^")) return 0x81;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "2^")) return 0x82;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "9^")) return 0x89;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "D")) return 0x3f;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "J")) return 0x43;
    if (!strcmp(tok, "L")) return 0x44;
    if (!strcmp(tok, "V")) return 0x4a;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "В")) return 0x22;
    if (!strcmp(tok, "В^")) return 0xa2;
    if (!strcmp(tok, "К^")) return 0xaa;
    if (!strcmp(tok, "Л")) return 0x2b;
    if (!strcmp(tok, "Р^")) return 0xb0;
    if (!strcmp(tok, "Щ")) return 0x39;
    if (!strcmp(tok, "Ъ^")) return 0xdd;
    if (!strcmp(tok, "Ы")) return 0x3a;
    if (!strcmp(tok, "Ы^")) return 0xba;
    if (!strcmp(tok, "Ь")) return 0x3b;
    if (!strcmp(tok, "↑^")) return 0x91;
    if (!strcmp(tok, "∨")) return 0x50;
    if (!strcmp(tok, "⏨^")) return 0x90;
    if (!strcmp(tok, "␤")) return 0x7c;
    if (!strcmp(tok, "⩽")) return 0x4e;
    if (!strcmp(tok, "⩾^")) return 0xcf;
    fprintf(stderr, "unknown token: %s\n", tok);
    exit(2);
}

static long long encode_text_word(const char *s)
{
    // variable state: buf, tok, w, n (see VARIABLE STATE)
    char buf[256];
    char *tok;
    long long w = 0; int n = 0;
    if (strlen(s) >= sizeof(buf)) exit(2);
    strcpy(buf, s);
    tok = strtok(buf, " ");
    while (tok != NULL) {
        w = w * 256 + token_byte(tok);
        n++;
        tok = strtok(NULL, " ");
    }
    if (n != 6) exit(2);
    return w;
}

static long long oct_word(const char *s)
{
    long long v = 0; int i;
    if (strlen(s) != 16) exit(2);
    for (i = 0; i < 16; i++) {
        if (s[i] < '0' || s[i] > '7') exit(2);
        v = v * 8 + (s[i] - '0');
    }
    return v;
}

static void emit_byte(int b, FILE *f) { (void)fputc(b, f); }

static void emit_word(long long w, FILE *f)
{
    // variable state: div, j (see VARIABLE STATE)
    long long div = 1; int j;
    for (j = 0; j < 5; j++) div *= 256;
    for (j = 0; j < 6; j++) {
        emit_byte((w / div) % 256, f);
        div /= 256;
    }
}

static void emit_text_word(const char *s, FILE *f)
{
    emit_word(encode_text_word(s), f);
}

int main(void)
{
    FILE *f = fopen(OUT_PATH, "wb"); // variable state f
    if (!f) return 1;
    // === BLOCK: WORD EMISSION ===
    // One call writes one word. [src.be:N] = real autocode comment.
    // GENERATED/FROM-LST/N2 tags are metadata; REF is the byte gate.
    // === SECTION: ББ1 ===
    // --- WORD 0000 @ 011400 ---
// GENERATED/FROM-LST smena1.lst:37 N_GEN 0096 КОМАНДА 07 010 0000 ББ1 СЧ
// R1-Н(М7)
// GENERATED/FROM-LST smena1.lst:38 N_GEN 0097 КОМАНДА 07 000 0000 ЗП НМЛ-Н(М7)
// GENERATED/N2 L: +НОМБОБ/R1=010031 -НОМБОБ/НОМБОБ=010000 +extra 00000
// GENERATED/N2 R: +НОМБОБ/НМЛ=011273 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:2 МОДУЛЬ СМЕНА1 – СМЕНА И ОБСЛУЖИВАНИЕ МАГНИТНЫХ
// COMMENT-SOURCE smena1.be:3 ЛЕНТ (МЛ). ВЫПОЛНЯЕТ ОБРАБОТКУ ЗАЯВОК НА СМЕНУ
// COMMENT-SOURCE smena1.be:4 БОБИН, ПРОВЕРКУ ПАРОЛЕЙ, ВКЛЮЧЕНИЕ/ОТКЛЮЧЕНИЕ
// COMMENT-SOURCE smena1.be:5 ОБЩИХ МЛ, А ТАКЖЕ ВЗАИМОДЕЙСТВИЕ С НОМБОБОМ.
// COMMENT-SOURCE smena1.be:6 ВХОД: ВЫЗЫВАЕТСЯ ИЗ НОМБОБА И ДРУГИХ МОДУЛЕЙ
// COMMENT-SOURCE smena1.be:7 ПРИ НЕОБХОДИМОСТИ СМЕНЫ МАГНИТНЫХ ЛЕНТ.
// COMMENT-SOURCE smena1.be:9 НАЧАЛО МОДУЛЯ СМЕНА1 (АДРЕС 11400₈)
// COMMENT-SOURCE smena1.be:10 СЕКЦИЯ КОНСТАНТ (ПУСТО)
// COMMENT-SOURCE smena1.be:11 СЕКЦИЯ ДАННЫХ (ПУСТО)
// COMMENT-SOURCE smena1.be:12 СЕКЦИЯ КОМАНД
// COMMENT-SOURCE smena1.be:13 РАБОЧИЙ РЕГИСТР МОДУЛЯ М7 = БАЗА-768
// COMMENT-SOURCE smena1.be:16 ББ1 – ГЛАВНАЯ ТОЧКА ВХОДА В МОДУЛЬ.
// COMMENT-SOURCE smena1.be:17 СБРАСЫВАЕТ ПРЕДЫДУЩИЕ ДАННЫЕ, ЗАПОМИНАЕТ НОМЕР
// COMMENT-SOURCE smena1.be:18 ЭВМ И КОЛИЧЕСТВО ОБЩИХ МЛ, ИНИЦИАЛИЗИРУЕТ
// ПЕРЕМЕННЫЕ.
// COMMENT-SOURCE smena1.be:19 ВХОД: НЕТ (ВЫЗОВ ИЗ НОМБОБА).
// COMMENT-SOURCE smena1.be:20 ВЫХОД: ИНИЦИАЛИЗИРОВАНЫ R1, НМЛ, ПРОМ, КПАР И ДР.
// COMMENT-SOURCE smena1.be:22 ЗАГРУЗИТЬ НАКОПЛЕННУЮ ШКАЛУ ОШИБОК
// PROVENANCE lst-reloc TESTED  OBJECT 3410003134001273
    emit_word(W_0000, f);
    // --- WORD 0001 @ 011401 ---
// GENERATED/FROM-LST smena1.lst:39 N_GEN 0098 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST smena1.lst:40 N_GEN 0099 КОМАНДА 07 000 0000 ЗП R1-Н(М7)
// GENERATED/N2 R: +НОМБОБ/R1=010031 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:23 ПЕРЕНЕСТИ В НМЛ (СПИСОК НОВЫХ МЛ)
// COMMENT-SOURCE smena1.be:24 ОЧИСТИТЬ СУММАТОР
// PROVENANCE lst-reloc TESTED  OBJECT 0010000034000031
    emit_word(W_0001, f);
    // --- WORD 0002 @ 011402 ---
// GENERATED/FROM-LST smena1.lst:41 N_GEN 0100 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST smena1.lst:42 N_GEN 0101 КОМАНДА 07 000 0000 ЗП ПРМЛ-Н(М7)
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/N2 R: +НОМБОБ/ПРМЛ=011230 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:25 СБРОСИТЬ ШКАЛУ ОШИБОК
// COMMENT-SOURCE smena1.be:26 ЗАГРУЗИТЬ НОМЕР ЭВМ (ГОД)
// PROVENANCE lst-reloc TESTED  OBJECT 0010022134001230
    emit_word(W_0002, f);
    // --- WORD 0003 @ 011403 ---
// GENERATED/FROM-LST smena1.lst:43 N_GEN 0102 КОМАНДА 00 036 0155  СДА   64+45
// GENERATED/FROM-LST smena1.lst:44 N_GEN 0103 КОМАНДА 00 036 0073  СДА   64-5
// COMMENT-SOURCE smena1.be:27 СОХРАНИТЬ В ПРИЗНАКЕ МЛ
// COMMENT-SOURCE smena1.be:28 ВЫДЕЛИТЬ ЧИСЛО МАШИН С ОБЩИМИ МЛ
// PROVENANCE lst-code PROVED  OBJECT 0036015500360073
    emit_word(W_0003, f);
    // --- WORD 0004 @ 011404 ---
// GENERATED/FROM-LST smena1.lst:45 N_GEN 0104 КОМАНДА 07 000 0000 ЗП ОБЩ-Н(М7)
// GENERATED/FROM-LST smena1.lst:46 N_GEN 0105 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/N2 L: +НОМБОБ/ОБЩ=011344 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:29 ПРИВЕСТИ К НУЖНОМУ ВИДУ
// COMMENT-SOURCE smena1.be:30 СОХРАНИТЬ В СЧЁТЧИКЕ ОБЩИХ МЛ
// PROVENANCE lst-reloc TESTED  OBJECT 3400134400100000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 011405 ---
// GENERATED/FROM-LST smena1.lst:47 N_GEN 0106 КОМАНДА 07 000 0000 ЗП ПРОМ-Н(М7)
// GENERATED/FROM-LST smena1.lst:48 N_GEN 0107 КОМАНДА 03 24 00000  УИА   (М3)
// GENERATED/N2 L: +НОМБОБ/ПРОМ=011307 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:31 ОЧИСТИТЬ
// COMMENT-SOURCE smena1.be:32 СБРОСИТЬ ПРОМЕЖУТОЧНЫЙ ФЛАГ
// PROVENANCE lst-reloc TESTED  OBJECT 3400130716400000
    emit_word(W_0005, f);
    // --- WORD 0006 @ 011406 ---
// GENERATED/FROM-LST smena1.lst:49 N_GEN 0108 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/FROM-LST smena1.lst:50 N_GEN 0109 КОМАНДА 04 24 00000  УИА   (М4)
// COMMENT-SOURCE smena1.be:33 СБРОСИТЬ М3 (АДРЕС БУФЕРА ПАРОЛЕЙ)
// COMMENT-SOURCE smena1.be:34 СБРОСИТЬ М13 (ФЛАГ ПРОВЕРКИ?)
// PROVENANCE lst-code PROVED  OBJECT 5640000022400000
    // TEXT Ы^ _ _ V _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0007 @ 011407 ---
// GENERATED/FROM-LST smena1.lst:51 N_GEN 0110 КОМАНДА 07 010 0000 СЧ
// ВКПАР-Н(М7)
// GENERATED/FROM-LST smena1.lst:52 N_GEN 0111 КОМАНДА 07 000 0000 ЗП КПАР-Н(М7)
// GENERATED/N2 L: +НОМБОБ/ВКПАР=011347 -НОМБОБ/НОМБОБ=010000 +extra 00000
// GENERATED/N2 R: +НОМБОБ/КПАР=011346 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:35 СБРОСИТЬ М4 (ФЛАГ ПЕРЕБОРА?)
// COMMENT-SOURCE smena1.be:36 ЗАГРУЗИТЬ НАЧАЛЬНЫЙ КУС ПАРОЛЕЙ
// PROVENANCE lst-reloc TESTED  OBJECT 3410134734001346
    emit_word(W_0007, f);
    // === SECTION: ПАРОЛ ===
    // --- WORD 0008 @ 011410 ---
// GENERATED/FROM-LST smena1.lst:63 N_GEN 0122 КОМАНДА 07 010 0000 ПАРОЛ СЧ
// НОВМЛ-Н(М7)
// GENERATED/FROM-LST smena1.lst:64 N_GEN 0123 КОМАНДА 07 26 01455 11455 ПО ПАР1
// GENERATED/N2 L: +НОМБОБ/НОВМЛ=010317 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:37 СОХРАНИТЬ В ТЕКУЩИЙ КУС
// COMMENT-SOURCE smena1.be:40 ПАРОЛ – ЦИКЛ ОБРАБОТКИ ЗАЯВОК НА СМЕНУ МЛ.
// COMMENT-SOURCE smena1.be:41 ПРОВЕРЯЕТ КАЖДУЮ МЛ ИЗ СПИСКА НОВМЛ, СМОТРИТ
// COMMENT-SOURCE smena1.be:42 ЕЁ ЗАНЯТОСТЬ, ПРИ НЕОБХОДИМОСТИ ЧИТАЕТ ПАРОЛЬ
// COMMENT-SOURCE smena1.be:43 ИЗ ОБЛАСТИ ПАРОЛЕЙ НА МБ/МЛ.
// COMMENT-SOURCE smena1.be:44 ВХОД: НОВМЛ – ШКАЛА ЗАЯВОК НА СМЕНУ.
// COMMENT-SOURCE smena1.be:45 ИСПОЛЬЗУЕТ: М12 – НОМЕР МЛ, М3 – АДРЕС БУФЕРА,
// COMMENT-SOURCE smena1.be:46 М4 – ФЛАГ РЕЖИМА (0 – ОБЫЧНО, 1 – ДЛЯ МД).
// COMMENT-SOURCE smena1.be:48 ЗАГРУЗИТЬ ШКАЛУ ЗАЯВОК НА СМЕНУ
// PROVENANCE lst-reloc TESTED  OBJECT 3410031736601455
    emit_word(W_0008, f);
    // --- WORD 0009 @ 011411 ---
// GENERATED/FROM-LST smena1.lst:65 N_GEN 0124 КОМАНДА 00 023 0000  НЕД   П77777
// GENERATED/FROM-LST smena1.lst:66 N_GEN 0125 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 30000
// COMMENT-SOURCE smena1.be:49 ЕСЛИ НЕТ ЗАЯВОК – К ПАР1
// COMMENT-SOURCE smena1.be:50 НАЙТИ СТАРШИЙ БИТ (НОМЕР МЛ)
// PROVENANCE lst-reloc TESTED  OBJECT 0023016600400012
    emit_word(W_0009, f);
    // --- WORD 0010 @ 011412 ---
// GENERATED/FROM-LST smena1.lst:67 N_GEN 0126 КОМАНДА 07 22 01415 11415 МОДА
// ПАР2
// GENERATED/FROM-LST smena1.lst:68 N_GEN 0127 КОМАНДА 04 35 00000  ПИНО  0(М4)
// COMMENT-SOURCE smena1.be:51 М12 := НОМЕР МЛ
// COMMENT-SOURCE smena1.be:52 АДРЕС ПАР2 (ПРОВЕРКА ЗАНЯТОСТИ)
// PROVENANCE lst-code PROVED  OBJECT 3620141523500000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 011413 ---
// GENERATED/FROM-LST smena1.lst:69 N_GEN 0128 КОМАНДА 12 010 0000 СЧ ТЗНМЛ(М12)
// GENERATED/FROM-LST smena1.lst:70 N_GEN 0129 КОМАНДА 00 011 0147  И     Е12
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 +extra 00000
// COMMENT-SOURCE smena1.be:53 ЕСЛИ М4≠0 – ПРОПУСТИТЬ ПРОВЕРКУ
// COMMENT-SOURCE smena1.be:54 ЗАГРУЗИТЬ ЗАПИСЬ ТАБЛИЦЫ ЗАНЯТОСТИ МЛ
// PROVENANCE lst-reloc TESTED  OBJECT 5010062300110147
    emit_word(W_0011, f);
    // --- WORD 0012 @ 011414 ---
// GENERATED/FROM-LST smena1.lst:71 N_GEN 0130 КОМАНДА 07 27 01453 11453 ПЕ БОЛ
// COMMENT-SOURCE smena1.be:55 ПРОВЕРИТЬ БИТ 12 (ПРИЗНАК ЗАНЯТОСТИ?)
// COMMENT-SOURCE smena1.be:56 ЕСЛИ ЗАНЯТА – ПЕРЕЙТИ К БОЛ
// PROVENANCE lst-code PROVED  OBJECT 3670145302200000
    emit_word(W_0012, f);
    // === SECTION: ПАР2 ===
    // --- WORD 0013 @ 011415 ---
// GENERATED/FROM-LST smena1.lst:74 N_GEN 0132 КОМАНДА 07 010 0000 ПАР2 СЧ
// КПАР-Н(М7)
// GENERATED/FROM-LST smena1.lst:75 N_GEN 0133 КОМАНДА 00 011 0114  И     Е39
// GENERATED/N2 L: +НОМБОБ/КПАР=011346 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:58 ЗАГРУЗИТЬ КУС ОБЛАСТИ ПАРОЛЕЙ
// PROVENANCE lst-reloc TESTED  OBJECT 3410134600110114
    emit_word(W_0013, f);
    // --- WORD 0014 @ 011416 ---
// GENERATED/FROM-LST smena1.lst:76 N_GEN 0134 КОМАНДА 07 27 01424 11424 ПЕ ВПАМ
// GENERATED/FROM-LST smena1.lst:77 N_GEN 0135 КОМАНДА 00 042 0003  СЧИ   М3
// COMMENT-SOURCE smena1.be:59 ПРОВЕРИТЬ БИТ 39 (УЖЕ ЧИТАЛИ?)
// COMMENT-SOURCE smena1.be:60 ЕСЛИ ДА – ПЕРЕЙТИ К ВПАМ
// PROVENANCE lst-code PROVED  OBJECT 3670142400420003
    emit_word(W_0014, f);
    // --- WORD 0015 @ 011417 ---
// GENERATED/FROM-LST smena1.lst:78 N_GEN 0136 КОМАНДА 07 27 01421 11421 ПЕ
// ПАР20
// GENERATED/FROM-LST smena1.lst:81 N_GEN 0137 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE smena1.be:61 ЕСТЬ ЛИ УЖЕ БУФЕР
// COMMENT-SOURCE smena1.be:62 ЕСЛИ ДА – ПРОПУСТИТЬ ВЫДЕЛЕНИЕ
// PROVENANCE lst-reloc TESTED  OBJECT 3670142167104516
    emit_word(W_0015, f);
    // --- WORD 0016 @ 011420 ---
// GENERATED/FROM-LST smena1.lst:82 N_GEN 0138 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST smena1.lst:83 N_GEN 0139 КОМАНДА 00 040 0003  УИ    М3
// COMMENT-SOURCE smena1.be:63 ЗАПРОСИТЬ ЛИСТ ОЗУ (БУФЕР ПАРОЛЕЙ)
// COMMENT-SOURCE smena1.be:64 ВЫДЕЛИТЬ АДРЕС ЛИСТА
// PROVENANCE lst-code PROVED  OBJECT 0036007000400003
    emit_word(W_0016, f);
    // === SECTION: ПАР20 ===
    // --- WORD 0017 @ 011421 ---
// GENERATED/FROM-LST smena1.lst:84 N_GEN 0140 КОМАНДА 00 036 0076 ПАР20 СДА
// 64-2
// GENERATED/FROM-LST smena1.lst:85 N_GEN 0141 КОМАНДА 00 24 00003  УИА   ’3’
// COMMENT-SOURCE smena1.be:65 СОХРАНИТЬ В М3
// COMMENT-SOURCE smena1.be:66 СДВИГ ДЛЯ КУСА
// PROVENANCE lst-code PROVED  OBJECT 0036007602400003
    emit_word(W_0017, f);
    // --- WORD 0018 @ 011422 ---
// GENERATED/FROM-LST smena1.lst:86 N_GEN 0142 КОМАНДА 07 015 0000 ИЛИ
// КПАР-Н(М7)
// GENERATED/FROM-LST smena1.lst:87 N_GEN 0143 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/N2 L: +НОМБОБ/КПАР=011346 -НОМБОБ/НОМБОБ=010000 +extra 50000
// GENERATED/N2 R: +ДИСП70/НОММЛ1=000606 +extra 30000
// COMMENT-SOURCE smena1.be:67 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// COMMENT-SOURCE smena1.be:68 ДОБАВИТЬ БАЗОВЫЙ КУС
// PROVENANCE lst-reloc TESTED  OBJECT 3415134600130606
    emit_word(W_0018, f);
    // --- WORD 0019 @ 011423 ---
// GENERATED/FROM-LST smena1.lst:88 N_GEN 0144 КОМАНДА 07 000 0000 ЗП КПАР-Н(М7)
// GENERATED/FROM-LST smena1.lst:89 N_GEN 0145 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 L: +НОМБОБ/КПАР=011346 -НОМБОБ/НОМБОБ=010000 +extra 00000
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE smena1.be:69 ДОБАВИТЬ НОМЕР СИСТЕМНОЙ МЛ
// COMMENT-SOURCE smena1.be:70 СОХРАНИТЬ ПОЛНЫЙ КУС ЧТЕНИЯ ПАРОЛЕЙ
// PROVENANCE lst-reloc TESTED  OBJECT 3400134673105176
    emit_word(W_0019, f);
    // === SECTION: ВПАМ ===
    // --- WORD 0020 @ 011424 ---
// GENERATED/FROM-LST smena1.lst:91 N_GEN 0147 КОМАНДА 12 010 0000 ВПАМ СЧ
// ТЗНМЛ(М12)
// GENERATED/FROM-LST smena1.lst:92 N_GEN 0148 КОМАНДА 00 011 0162  И     Е1
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 +extra 00000
// COMMENT-SOURCE smena1.be:71 ВЫПОЛНИТЬ ФИЗИЧЕСКОЕ ЧТЕНИЕ ПАРОЛЕЙ
// COMMENT-SOURCE smena1.be:73 ЗАГРУЗИТЬ ЗАПИСЬ МЛ
// PROVENANCE lst-reloc TESTED  OBJECT 5010062300110162
    emit_word(W_0020, f);
    // --- WORD 0021 @ 011425 ---
// GENERATED/FROM-LST smena1.lst:93 N_GEN 0149 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST smena1.lst:94 N_GEN 0150 КОМАНДА 12 010 0000 СЧ ТЗНМЛ(М12)
// GENERATED/N2 R: +ДИСП70/ТЗНМЛ=000623 +extra 00000
// COMMENT-SOURCE smena1.be:74 ВЫДЕЛИТЬ БИТ 1 (ПРИЗНАК РЕЖИМА)
// COMMENT-SOURCE smena1.be:75 СОХРАНИТЬ В М16
// PROVENANCE lst-reloc TESTED  OBJECT 0040001650100623
    // TEXT 2 _ . А^ 1^ )^
    emit_text_word(TEXT_01, f);
    // --- WORD 0022 @ 011426 ---
// GENERATED/FROM-LST smena1.lst:95 N_GEN 0151 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST smena1.lst:96 N_GEN 0152 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// COMMENT-SOURCE smena1.be:76 СНОВА ЗАПИСЬ
// COMMENT-SOURCE smena1.be:77 СДВИГ ВПРАВО НА 1
// PROVENANCE lst-reloc TESTED  OBJECT 0036010100110231
    emit_word(W_0022, f);
    // --- WORD 0023 @ 011427 ---
// GENERATED/FROM-LST smena1.lst:97 N_GEN 0153 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST smena1.lst:98 N_GEN 0154 КОМАНДА 03 22 00000  МОДА  (М3)
// COMMENT-SOURCE smena1.be:78 ВЫДЕЛИТЬ НОМЕР СЛОВА ПАРОЛЯ (10 БИТ)
// COMMENT-SOURCE smena1.be:79 М15 := ИНДЕКС В БУФЕРЕ ПАРОЛЕЙ
// PROVENANCE lst-code PROVED  OBJECT 0040001516200000
    // TEXT 2 _ , Щ _ _
    emit_text_word(TEXT_02, f);
    // --- WORD 0024 @ 011430 ---
// GENERATED/FROM-LST smena1.lst:99 N_GEN 0155 КОМАНДА 15 010 0000  СЧ    (М15)
// GENERATED/FROM-LST smena1.lst:100 N_GEN 0156 КОМАНДА 07 22 01432 11432 МОДА
// ПАР2А
// COMMENT-SOURCE smena1.be:80 АДРЕСАЦИЯ ПО БУФЕРУ (М3)
// COMMENT-SOURCE smena1.be:81 ЧИТАТЬ СЛОВО ПАРОЛЯ
// PROVENANCE lst-code PROVED  OBJECT 6410000036201432
    emit_word(W_0024, f);
    // --- WORD 0025 @ 011431 ---
// GENERATED/FROM-LST smena1.lst:101 N_GEN 0157 КОМАНДА 16 35 00000  ПИНО  (М16)
// GENERATED/FROM-LST smena1.lst:102 N_GEN 0158 КОМАНДА 00 036 0130  СДА   64+24
// COMMENT-SOURCE smena1.be:82 АДРЕС ПАР2А (ПРОВЕРКА ФЛАГА М16)
// COMMENT-SOURCE smena1.be:83 ЕСЛИ М16≠0 – ПЕРЕЙТИ К ПАР2А
// PROVENANCE lst-code PROVED  OBJECT 7350000000360130
    emit_word(W_0025, f);
    // === SECTION: ПАР2А ===
    // --- WORD 0026 @ 011432 ---
// GENERATED/FROM-LST smena1.lst:103 N_GEN 0159 КОМАНДА 07 000 0000 ПАР2А ЗП
// R3-Н(М7)
// GENERATED/FROM-LST smena1.lst:104 N_GEN 0160 КОМАНДА 00 24 00003  УИА   3
// GENERATED/N2 L: +НОМБОБ/R3=010032 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:84 ДЛЯ М16=0: СДВИГ ВПРАВО НА 24
// COMMENT-SOURCE smena1.be:85 СОХРАНИТЬ ПОЛУЧЕННОЕ ЗНАЧЕНИЕ В R3
// PROVENANCE lst-reloc TESTED  OBJECT 3400003202400003
    emit_word(W_0026, f);
    // --- WORD 0027 @ 011433 ---
// GENERATED/FROM-LST smena1.lst:105 N_GEN 0161 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST smena1.lst:106 N_GEN 0162 КОМАНДА 00 011 0000 И Е12Е11
// GENERATED/N2 R: +ДИСП70/Е12Е11=000224 +extra 10000
// COMMENT-SOURCE smena1.be:86 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// COMMENT-SOURCE smena1.be:87 ВЫДЕЛИТЬ БИТЫ ПРИЗНАКОВ (УПРЯТ/АРХ)
// PROVENANCE lst-reloc TESTED  OBJECT 0036011400110224
    emit_word(W_0027, f);
    // --- WORD 0028 @ 011434 ---
// GENERATED/FROM-LST smena1.lst:107 N_GEN 0163 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST smena1.lst:108 N_GEN 0164 КОМАНДА 07 010 0000 СЧ R3-Н(М7)
// GENERATED/N2 R: +НОМБОБ/R3=010032 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:88 ОСТАВИТЬ 12-Й И 11-Й РАЗРЯДЫ
// COMMENT-SOURCE smena1.be:89 СОХРАНИТЬ ПРИЗНАКИ В М16
// PROVENANCE lst-reloc TESTED  OBJECT 0040001634100032
    emit_word(W_0028, f);
    // --- WORD 0029 @ 011435 ---
// GENERATED/FROM-LST smena1.lst:109 N_GEN 0165 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST smena1.lst:110 N_GEN 0166 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// COMMENT-SOURCE smena1.be:90 ЗАГРУЗИТЬ R3
// COMMENT-SOURCE smena1.be:91 ВЫДЕЛИТЬ СТАРШУЮ ЧАСТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0036011400110231
    emit_word(W_0029, f);
    // --- WORD 0030 @ 011436 ---
// GENERATED/FROM-LST smena1.lst:111 N_GEN 0167 КОМАНДА 07 26 01437 11437 ПО
// ПАР21
// GENERATED/FROM-LST smena1.lst:112 N_GEN 0168 КОМАНДА 16 25 01000 СЛИА
// 512(М16)
// COMMENT-SOURCE smena1.be:92 ПРОВЕРИТЬ НА НАЛИЧИЕ УПРЯТЫВАНИЯ?
// COMMENT-SOURCE smena1.be:93 ЕСЛИ 0 – К ПАР21
// PROVENANCE lst-code PROVED  OBJECT 3660143772501000
    emit_word(W_0030, f);
    // === SECTION: ПАР21 ===
    // --- WORD 0031 @ 011437 ---
// GENERATED/FROM-LST smena1.lst:114 N_GEN 0170 КОМАНДА 07 010 0000 ПАР21 СЧ
// R3-Н(М7)
// GENERATED/FROM-LST smena1.lst:115 N_GEN 0171 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 L: +НОМБОБ/R3=010032 -НОМБОБ/НОМБОБ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// COMMENT-SOURCE smena1.be:94 ИНАЧЕ ДОБАВИТЬ ПРИЗНАК (БУДЕТ 17Р)
// COMMENT-SOURCE smena1.be:96 ЗАГРУЗИТЬ R3
// PROVENANCE lst-reloc TESTED  OBJECT 3410003200110231
    emit_word(W_0031, f);
    // --- WORD 0032 @ 011440 ---
// GENERATED/FROM-LST smena1.lst:116 N_GEN 0172 КОМАНДА 07 26 01441 11441 ПО
// ПАР22
// GENERATED/FROM-LST smena1.lst:117 N_GEN 0173 КОМАНДА 16 25 00400 СЛИА
// 256(М16)
// COMMENT-SOURCE smena1.be:97 ПРОВЕРИТЬ МЛАДШИЕ 10 БИТ
// COMMENT-SOURCE smena1.be:98 ЕСЛИ 0 – К ПАР22
// PROVENANCE lst-code PROVED  OBJECT 3660144172500400
    emit_word(W_0032, f);
    // === SECTION: ПАР22 ===
    // --- WORD 0033 @ 011441 ---
// GENERATED/FROM-LST smena1.lst:119 N_GEN 0175 КОМАНДА 00 042 0016 ПАР22 СЧИ
// М16
// GENERATED/FROM-LST smena1.lst:120 N_GEN 0176 КОМАНДА 00 036 0071  СДА   64-7
// COMMENT-SOURCE smena1.be:99 ИНАЧЕ ДОБАВИТЬ ПРИЗНАК (БУДЕТ 16Р)
// COMMENT-SOURCE smena1.be:101 ЗАГРУЗИТЬ СФОРМИРОВАННЫЕ ПРИЗНАКИ
// PROVENANCE lst-code PROVED  OBJECT 0042001600360071
    emit_word(W_0033, f);
    // --- WORD 0034 @ 011442 ---
// GENERATED/FROM-LST smena1.lst:121 N_GEN 0177 КОМАНДА 00 012 0000 НТЖ Е16Е17
// GENERATED/FROM-LST smena1.lst:122 N_GEN 0178 КОМАНДА 07 000 0000 ЗП R3-Н(М7)
// GENERATED/N2 L: +ДИСП70/Е16Е17=000462 +extra 20000
// GENERATED/N2 R: +НОМБОБ/R3=010032 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:102 СДВИГ ВЛЕВО НА 7
// COMMENT-SOURCE smena1.be:103 СБРОСИТЬ БИТЫ 16-17
// PROVENANCE lst-reloc TESTED  OBJECT 0012046234000032
    emit_word(W_0034, f);
    // --- WORD 0035 @ 011443 ---
// GENERATED/FROM-LST smena1.lst:124 N_GEN 0180 КОМАНДА 07 22 01466 11466 МОДА
// ПАРД
// GENERATED/FROM-LST smena1.lst:125 N_GEN 0181 КОМАНДА 13 35 00000  ПИНО  (М13)
// COMMENT-SOURCE smena1.be:104 СОХРАНИТЬ ПРЕОБРАЗОВАННОЕ СЛОВО
// COMMENT-SOURCE smena1.be:106 АДРЕС ПАРД (ДЛЯ ПРЯМОЙ ЗАПИСИ)
// PROVENANCE lst-code PROVED  OBJECT 3620146657500000
    emit_word(W_0035, f);
    // --- WORD 0036 @ 011444 ---
// GENERATED/FROM-LST smena1.lst:126 N_GEN 0182 КОМАНДА 12 044 0011 УИИ М11(М12)
// GENERATED/FROM-LST smena1.lst:127 N_GEN 0183 КОМАНДА 07 010 0000 СЧ ДРЛ-Н(М7)
// GENERATED/N2 R: +НОМБОБ/ДРЛ=011304 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:107 ЕСЛИ М13≠0 – ПЕРЕЙТИ К ПАРД
// COMMENT-SOURCE smena1.be:108 ИНАЧЕ: СОХРАНИТЬ НОМЕР МЛ В М11
// PROVENANCE lst-reloc TESTED  OBJECT 5044001134101304
    emit_word(W_0036, f);
    // --- WORD 0037 @ 011445 ---
// GENERATED/FROM-LST smena1.lst:128 N_GEN 0184 КОМАНДА 12 011 0103 И Е48(М12)
// GENERATED/FROM-LST smena1.lst:129 N_GEN 0185 КОМАНДА 07 26 01447 11447 ПО
// ПАР23
// COMMENT-SOURCE smena1.be:109 ЗАГРУЗИТЬ ШКАЛУ "ДРУГИЕ ЛЕНТЫ"
// COMMENT-SOURCE smena1.be:110 ПРОВЕРИТЬ БИТ ДАННОЙ МЛ
// PROVENANCE lst-code PROVED  OBJECT 5011010336601447
    emit_word(W_0037, f);
    // --- WORD 0038 @ 011446 ---
// GENERATED/FROM-LST smena1.lst:130 N_GEN 0186 КОМАНДА 11-25 0065 СЛИА
// НТЗНМЛ-ТЗНМЛ-Н(М11) , СМЕЩЕНИЕ К ТАБЛИЦЕ НОВЫХ МЛ
// GENERATED/FROM-LST smena1.lst:131 N_GEN 0187 КОМАНДА 07 045 0011 СЛИ М11(М7)
// GENERATED/N2 L: +НОМБОБ/НТЗНМЛ=011233 -ДИСП70/ТЗНМЛ=000623 +extra 00000
// COMMENT-SOURCE smena1.be:111 ЕСЛИ 0 – К ПАР23
// COMMENT-SOURCE smena1.be:112 СМЕЩЕНИЕ К ТАБЛИЦЕ НОВЫХ МЛ
// PROVENANCE lst-reloc TESTED  OBJECT 4650041034450011
    emit_word(W_0038, f);
    // === SECTION: ПАР23 ===
    // --- WORD 0039 @ 011447 ---
// GENERATED/FROM-LST smena1.lst:132 N_GEN 0188 КОМАНДА 11 010 0000 ПАР23 СЧ
// ТЗНМЛ(М11)
// GENERATED/FROM-LST smena1.lst:133 N_GEN 0189 КОМАНДА 07 011 0000 И
// О19П15-Н(М7)
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 +extra 00000
// GENERATED/N2 R: +НОМБОБ/О19П15=011350 -НОМБОБ/НОМБОБ=010000 +extra 10000
// COMMENT-SOURCE smena1.be:113 ДОБАВИТЬ БАЗУ МОДУЛЯ
// COMMENT-SOURCE smena1.be:114 ЗАГРУЗИТЬ ЗАПИСЬ ТЗНМЛ (ОСНОВНАЯ ИЛИ НОВАЯ)
// PROVENANCE lst-reloc TESTED  OBJECT 4410062334111350
    emit_word(W_0039, f);
    // --- WORD 0040 @ 011450 ---
// GENERATED/FROM-LST smena1.lst:134 N_GEN 0190 КОМАНДА 07 015 0000 ИЛИ R3-Н(М7)
// GENERATED/FROM-LST smena1.lst:135 N_GEN 0191 КОМАНДА 11 000 0000 ЗП
// ТЗНМЛ(М11)
// GENERATED/N2 L: +НОМБОБ/R3=010032 -НОМБОБ/НОМБОБ=010000 +extra 50000
// GENERATED/N2 R: +ДИСП70/ТЗНМЛ=000623 +extra 00000
// COMMENT-SOURCE smena1.be:115 ОЧИСТИТЬ ПОЛЕ ФЛАГОВ (РАЗРЯДЫ 19-15)
// COMMENT-SOURCE smena1.be:116 ВСТАВИТЬ НОВЫЕ ПРИЗНАКИ
// PROVENANCE lst-reloc TESTED  OBJECT 3415003244000623
    emit_word(W_0040, f);
    // === SECTION: ПАРЛ ===
    // --- WORD 0041 @ 011451 ---
// GENERATED/FROM-LST smena1.lst:137 N_GEN 0193 КОМАНДА 07 010 0000 ПАРЛ СЧ
// НОВМЛ-Н(М7)
// GENERATED/FROM-LST smena1.lst:138 N_GEN 0194 КОМАНДА 12 012 0103 НТЖ Е48(М12)
// GENERATED/N2 L: +НОМБОБ/НОВМЛ=010317 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:117 ОБНОВИТЬ ЗАПИСЬ
// COMMENT-SOURCE smena1.be:119 ЗАГРУЗИТЬ ШКАЛУ ЗАЯВОК
// PROVENANCE lst-reloc TESTED  OBJECT 3410031750120103
    emit_word(W_0041, f);
    // --- WORD 0042 @ 011452 ---
// GENERATED/FROM-LST smena1.lst:139 N_GEN 0195 КОМАНДА 07 000 0000 ЗП
// НОВМЛ-Н(М7)
// GENERATED/FROM-LST smena1.lst:140 N_GEN 0196 КОМАНДА 07 30 01410 11410 ПБ
// ПАРОЛ
// GENERATED/N2 L: +НОМБОБ/НОВМЛ=010317 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:120 СБРОСИТЬ БИТ ОБРАБОТАННОЙ МЛ
// COMMENT-SOURCE smena1.be:121 ОБНОВИТЬ ШКАЛУ
// PROVENANCE lst-reloc TESTED  OBJECT 3400031737001410
    emit_word(W_0042, f);
    // === SECTION: БОЛ ===
    // --- WORD 0043 @ 011453 ---
// GENERATED/FROM-LST smena1.lst:142 N_GEN 0198 КОМАНДА 12 010 0103 БОЛ СЧ
// Е48(М12)
// GENERATED/FROM-LST smena1.lst:143 N_GEN 0199 КОМАНДА 07 015 0000 ИЛИ R1-Н(М7)
// GENERATED/N2 R: +НОМБОБ/R1=010031 -НОМБОБ/НОМБОБ=010000 +extra 50000
// COMMENT-SOURCE smena1.be:122 ПЕРЕЙТИ К ОБРАБОТКЕ СЛЕДУЮЩЕЙ
// COMMENT-SOURCE smena1.be:124 ЗАГРУЗИТЬ МАСКУ ДАННОЙ МЛ
// PROVENANCE lst-reloc TESTED  OBJECT 5010010334150031
    emit_word(W_0043, f);
    // --- WORD 0044 @ 011454 ---
// GENERATED/FROM-LST smena1.lst:146 N_GEN 0200 КОМАНДА 07 000 0000 ЗП R1-Н(М7)
// GENERATED/FROM-LST smena1.lst:147 N_GEN 0201 КОМАНДА 07 30 01451 11451 ПБ
// ПАРЛ
// GENERATED/N2 L: +НОМБОБ/R1=010031 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:125 ДОБАВИТЬ К НАКОПЛЕННОЙ ШКАЛЕ ОШИБОК
// COMMENT-SOURCE smena1.be:126 ОБНОВИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 3400003137001451
    emit_word(W_0044, f);
    // === SECTION: ПАР1 ===
    // --- WORD 0045 @ 011455 ---
// GENERATED/FROM-LST smena1.lst:149 N_GEN 0203 КОМАНДА 07 010 0000 ПАР1 СЧ
// КПАРД-Н(М7)
// GENERATED/FROM-LST smena1.lst:150 N_GEN 0204 КОМАНДА 07 000 0000 ЗП
// КПАР-Н(М7)
// GENERATED/N2 L: +НОМБОБ/КПАРД=011345 -НОМБОБ/НОМБОБ=010000 +extra 00000
// GENERATED/N2 R: +НОМБОБ/КПАР=011346 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:127 ПРОДОЛЖИТЬ ЦИКЛ
// COMMENT-SOURCE smena1.be:129 ЗАГРУЗИТЬ НАЧАЛЬНЫЙ КУС ПАРОЛЕЙ
// PROVENANCE lst-reloc TESTED  OBJECT 3410134534001346
    emit_word(W_0045, f);
    // --- WORD 0046 @ 011456 ---
// GENERATED/FROM-LST smena1.lst:151 N_GEN 0205 КОМАНДА 14 24 77701 УИА -63(М14)
// GENERATED/FROM-LST smena1.lst:152 N_GEN 0206 КОМАНДА 07 010 0000 СЧ R1-Н(М7)
// GENERATED/N2 R: +НОМБОБ/R1=010031 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:130 ВОССТАНОВИТЬ ТЕКУЩИЙ КУС
// COMMENT-SOURCE smena1.be:131 СЧЁТЧИК ДЛЯ ПЕРЕБОРА 64 МЛ
// PROVENANCE lst-reloc TESTED  OBJECT 6247770134100031
    emit_word(W_0046, f);
    // --- WORD 0047 @ 011457 ---
// GENERATED/FROM-LST smena1.lst:153 N_GEN 0207 КОМАНДА 07 26 01462 11462 ПО
// ПАР5
// GENERATED/FROM-LST smena1.lst:154 N_GEN 0208 КОМАНДА 04 24 00001  УИА   1(М4)
// COMMENT-SOURCE smena1.be:132 ПРОВЕРИТЬ НАКОПЛЕННЫЕ ОШИБКИ
// COMMENT-SOURCE smena1.be:133 ЕСЛИ НЕТ ОШИБОК – К ПАР5
// PROVENANCE lst-code PROVED  OBJECT 3660146222400001
    emit_word(W_0047, f);
    // --- WORD 0048 @ 011460 ---
// GENERATED/FROM-LST smena1.lst:155 N_GEN 0209 КОМАНДА 07 000 0000 ЗП
// НОВМЛ-Н(М7)
// GENERATED/FROM-LST smena1.lst:156 N_GEN 0210 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/N2 L: +НОМБОБ/НОВМЛ=010317 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:134 УСТАНОВИТЬ ФЛАГ РЕЖИМА (М4=1)
// COMMENT-SOURCE smena1.be:135 ПЕРЕНЕСТИ ОШИБКИ В НОВМЛ
// PROVENANCE lst-reloc TESTED  OBJECT 3400031700100000
    emit_word(W_0048, f);
    // --- WORD 0049 @ 011461 ---
// GENERATED/FROM-LST smena1.lst:157 N_GEN 0211 КОМАНДА 07 000 0000 ЗП R1-Н(М7)
// GENERATED/FROM-LST smena1.lst:158 N_GEN 0212 КОМАНДА 07 30 01410 11410 ПБ
// ПАРОЛ
// GENERATED/N2 L: +НОМБОБ/R1=010031 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:137 СБРОСИТЬ ШКАЛУ ОШИБОК
// PROVENANCE lst-reloc TESTED  OBJECT 3400003137001410
    emit_word(W_0049, f);
    // === SECTION: ПАР5 ===
    // --- WORD 0050 @ 011462 ---
// GENERATED/FROM-LST smena1.lst:165 N_GEN 0219 КОМАНДА 00 010 0000 ПАР5 СЧ ЗАВ
// GENERATED/FROM-LST smena1.lst:166 N_GEN 0220 КОМАНДА 07 27 01473 11473 ПЕ
// ПАРЛЕ
// GENERATED/N2 L: +ДИСКИ/ЗАВ=073370 +extra 00000
// COMMENT-SOURCE smena1.be:138 ПОВТОРИТЬ ЦИКЛ ДЛЯ МД
// COMMENT-SOURCE smena1.be:140 ПАР5 – ОБРАБОТКА ЗАВЕРШЕНИЯ ЦИКЛА ПАРОЛЕЙ.
// COMMENT-SOURCE smena1.be:141 ПРОВЕРЯЕТ, БЫЛ ЛИ ВЫЗОВ ИЗ НОМБОБА (ЗАВ),
// COMMENT-SOURCE smena1.be:142 ЕСЛИ НЕТ – УСТАНАВЛИВАЕТ ФЛАГ ДЛЯ ПЕРЕБОРА МД.
// COMMENT-SOURCE smena1.be:143 ИНАЧЕ – ЗАПУСКАЕТ ПЕРЕБОР ЗАПИСЕЙ ТЗНМД.
// COMMENT-SOURCE smena1.be:145 ЗАГРУЗИТЬ ФЛАГ ЗАВЕРШЕНИЯ (ИЗ ДИСКИ)
// PROVENANCE lst-reloc TESTED  OBJECT 0110337036701473
    emit_word(W_0050, f);
    // --- WORD 0051 @ 011463 ---
// GENERATED/FROM-LST smena1.lst:167 N_GEN 0221 КОМАНДА 13 24 00001 УИА 1(М13)
// GENERATED/FROM-LST smena1.lst:168 N_GEN 0222 КОМАНДА 12 24 0000 УИА
// ТЗНМД-ТЗНМЛ(М12) , СМЕЩЕНИЕ К ТАБЛИЦЕ МД
// GENERATED/N2 R: +ДИСП70/ТЗНМД=000663 -ДИСП70/ТЗНМЛ=000623 +extra 00000
// COMMENT-SOURCE smena1.be:146 ЕСЛИ ЗАВЕРШЕНО – К ПАРЛЕ
// COMMENT-SOURCE smena1.be:147 ИНАЧЕ: УСТАНОВИТЬ ПРИЗНАК ПЕРЕБОРА МД
// PROVENANCE lst-reloc TESTED  OBJECT 5640000152400040
    // TEXT Ы^ _ 1 К^ _ А
    emit_text_word(TEXT_03, f);
    // === SECTION: ПАР6 ===
    // --- WORD 0052 @ 011464 ---
// GENERATED/FROM-LST smena1.lst:170 N_GEN 0224 КОМАНДА 12 010 0000 ПАР6 СЧ
// ТЗНМЛ(М12)
// GENERATED/FROM-LST smena1.lst:171 N_GEN 0225 КОМАНДА 00 011 0000  И     ЕН
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 +extra 00000
// GENERATED/N2 R: +СОСТАВ/ЕН=000144 +extra 10000
// COMMENT-SOURCE smena1.be:148 СМЕЩЕНИЕ К ТАБЛИЦЕ МД
// COMMENT-SOURCE smena1.be:150 ЗАГРУЗИТЬ ЗАПИСЬ ТЗНМЛ (МЛ ИЛИ МД)
// PROVENANCE lst-reloc TESTED  OBJECT 5010062300110144
    emit_word(W_0052, f);
    // --- WORD 0053 @ 011465 ---
// GENERATED/FROM-LST smena1.lst:172 N_GEN 0226 КОМАНДА 07 27 01415 11415 ПЕ
// ПАР2
// GENERATED/FROM-LST smena1.lst:173 N_GEN 0227 КОМАНДА 07 30 01471 11471 ПБ
// ПАР61
// COMMENT-SOURCE smena1.be:151 ПРОВЕРИТЬ ПРИЗНАК ЗАНЯТОСТИ (ЕН)
// COMMENT-SOURCE smena1.be:152 ЕСЛИ ЗАНЯТА – ВЕРНУТЬСЯ К ПАР2
// PROVENANCE lst-code PROVED  OBJECT 3670141537001471
    emit_word(W_0053, f);
    // === SECTION: ПАРД ===
    // --- WORD 0054 @ 011466 ---
// GENERATED/FROM-LST smena1.lst:175 N_GEN 0229 КОМАНДА 12 010 0000 ПАРД СЧ
// ТЗНМЛ(М12)
// GENERATED/FROM-LST smena1.lst:176 N_GEN 0230 КОМАНДА 07 011 0000 И
// О19П15-Н(М7)
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 +extra 00000
// GENERATED/N2 R: +НОМБОБ/О19П15=011350 -НОМБОБ/НОМБОБ=010000 +extra 10000
// COMMENT-SOURCE smena1.be:153 ИНАЧЕ ПРОПУСТИТЬ
// COMMENT-SOURCE smena1.be:155 ПРЯМАЯ ЗАПИСЬ ДЛЯ ОТДЕЛЬНОЙ МЛ:
// PROVENANCE lst-reloc TESTED  OBJECT 5010062334111350
    emit_word(W_0054, f);
    // --- WORD 0055 @ 011467 ---
// GENERATED/FROM-LST smena1.lst:177 N_GEN 0231 КОМАНДА 07 015 0000 ИЛИ R3-Н(М7)
// GENERATED/FROM-LST smena1.lst:178 N_GEN 0232 КОМАНДА 12 000 0000 ЗП
// ТЗНМЛ(М12)
// GENERATED/N2 L: +НОМБОБ/R3=010032 -НОМБОБ/НОМБОБ=010000 +extra 50000
// GENERATED/N2 R: +ДИСП70/ТЗНМЛ=000623 +extra 00000
// COMMENT-SOURCE smena1.be:156 ОЧИСТИТЬ ФЛАГИ (19-15)
// COMMENT-SOURCE smena1.be:157 ВСТАВИТЬ НОВЫЕ ПРИЗНАКИ
// PROVENANCE lst-reloc TESTED  OBJECT 3415003250000623
    emit_word(W_0055, f);
    // --- WORD 0056 @ 011470 ---
// GENERATED/FROM-LST smena1.lst:179 N_GEN 0233 КОМАНДА 07 000 0000 ЗП R1-Н(М7)
// GENERATED/N2 L: +НОМБОБ/R1=010031 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:158 ОБНОВИТЬ ЗАПИСЬ
// COMMENT-SOURCE smena1.be:159 СОХРАНИТЬ КАК ПРИЗНАК ОБРАБОТКИ
// PROVENANCE lst-reloc TESTED  OBJECT 3400003102200000
    emit_word(W_0056, f);
    // === SECTION: ПАР61 ===
    // --- WORD 0057 @ 011471 ---
// GENERATED/FROM-LST smena1.lst:182 N_GEN 0235 КОМАНДА 12 25 00001 ПАР61 СЛИА
// 1(М12)
// GENERATED/FROM-LST smena1.lst:183 N_GEN 0236 КОМАНДА 07 22 01464 11464 МОДА
// ПАР6
// COMMENT-SOURCE smena1.be:161 СЛЕДУЮЩАЯ ЗАПИСЬ (МЛ/МД)
// PROVENANCE lst-code PROVED  OBJECT 5250000136201464
    emit_word(W_0057, f);
    // --- WORD 0058 @ 011472 ---
// GENERATED/FROM-LST smena1.lst:184 N_GEN 0237 КОМАНДА 14 37 00000  ЦИКЛ  (М14)
// COMMENT-SOURCE smena1.be:163 ПОВТОРИТЬ ДЛЯ ВСЕХ 64 ЗАПИСЕЙ
// PROVENANCE lst-code PROVED  OBJECT 6370000002200000
    // TEXT ⩾^ 0^ _ 9 _ _
    emit_text_word(TEXT_04, f);
    // === SECTION: ПАРЛЕ ===
    // --- WORD 0059 @ 011473 ---
// GENERATED/FROM-LST smena1.lst:187 N_GEN 0239 КОМАНДА 00 042 0003 ПАРЛЕ СЧИ М3
// GENERATED/FROM-LST smena1.lst:188 N_GEN 0240 КОМАНДА 07 26 01502 11502 ПО
// ПАР7
// COMMENT-SOURCE smena1.be:165 БЫЛ ЛИ ВЫДЕЛЕН БУФЕР
// PROVENANCE lst-code PROVED  OBJECT 0042000336601502
    emit_word(W_0059, f);
    // --- WORD 0060 @ 011474 ---
// GENERATED/FROM-LST smena1.lst:189 N_GEN 0241 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST smena1.lst:190 N_GEN 0242 КОМАНДА 00 015 0140  ИЛИ   Е19
// COMMENT-SOURCE smena1.be:166 ЕСЛИ НЕТ – ПРОПУСТИТЬ ОСВОБОЖДЕНИЕ
// COMMENT-SOURCE smena1.be:167 ПОДГОТОВИТЬ КУС ВОЗВРАТА ЛИСТА
// PROVENANCE lst-code PROVED  OBJECT 0036007600150140
    emit_word(W_0060, f);
    // --- WORD 0061 @ 011475 ---
// GENERATED/FROM-LST smena1.lst:191 N_GEN 0243 КОМАНДА 00 22 00000  МОДА  0
// GENERATED/FROM-LST smena1.lst:192 N_GEN 0244 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE smena1.be:168 ДОБАВИТЬ ПРИЗНАК ВОЗВРАТА
// COMMENT-SOURCE smena1.be:169 СБРОС МОДИФИКАЦИИ
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    // TEXT 9 _ _ "^ 9^ ⩽
    emit_text_word(TEXT_05, f);
    // --- WORD 0062 @ 011476 ---
// GENERATED/FROM-LST smena1.lst:194 N_GEN 0246 КОМАНДА 07 010 0000 СЧ R1-Н(М7)
// GENERATED/FROM-LST smena1.lst:195 N_GEN 0247 КОМАНДА 07 26 01502 11502 ПО
// ПАР7
// GENERATED/N2 L: +НОМБОБ/R1=010031 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:170 ВЕРНУТЬ ЛИСТ (БУФЕР ПАРОЛЕЙ)
// COMMENT-SOURCE smena1.be:172 ПРОВЕРИТЬ НАКОПЛЕННЫЕ ОШИБКИ
// PROVENANCE lst-reloc TESTED  OBJECT 3410003136601502
    emit_word(W_0062, f);
    // --- WORD 0063 @ 011477 ---
// GENERATED/FROM-LST smena1.lst:196 N_GEN 0248 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST smena1.lst:197 N_GEN 0249 КОМАНДА 07 000 0000 ЗП R1-Н(М7)
// GENERATED/N2 R: +НОМБОБ/R1=010031 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:173 ЕСЛИ НЕТ – ПРОПУСТИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0010000034000031
    emit_word(W_0063, f);
    // --- WORD 0064 @ 011500 ---
// GENERATED/FROM-LST smena1.lst:198 N_GEN 0250 КОМАНДА 00 010 0155  СЧ    Е6
// GENERATED/FROM-LST smena1.lst:199 N_GEN 0251 КОМАНДА 00 015 0000  ИЛИ   ШКИВ
// GENERATED/N2 R: +ДИСП70/ШКИВ=002077 +extra 50000
// COMMENT-SOURCE smena1.be:175 СБРОСИТЬ
// COMMENT-SOURCE smena1.be:176 ЗАГРУЗИТЬ БИТ 6 (СОБЫТИЕ)
// PROVENANCE lst-reloc TESTED  OBJECT 0010015500152077
    emit_word(W_0064, f);
    // --- WORD 0065 @ 011501 ---
// GENERATED/FROM-LST smena1.lst:200 N_GEN 0252 КОМАНДА 00 000 0000  ЗП    ШКИВ
// GENERATED/N2 L: +ДИСП70/ШКИВ=002077 +extra 00000
// COMMENT-SOURCE smena1.be:177 ДОБАВИТЬ В ШКАЛУ ИНИЦИАТИВ
// COMMENT-SOURCE smena1.be:178 АКТИВИРОВАТЬ ПОВТОРНУЮ ОБРАБОТКУ
// PROVENANCE lst-reloc TESTED  OBJECT 0000207702200000
    // TEXT _ 4 D 9 _ _
    emit_text_word(TEXT_06, f);
    // === SECTION: ПАР7 ===
    // --- WORD 0066 @ 011502 ---
// GENERATED/FROM-LST smena1.lst:203 N_GEN 0254 КОМАНДА 00 010 0000 ПАР7 СЧ
// ПЕРЕ2
// GENERATED/FROM-LST smena1.lst:204 N_GEN 0255 КОМАНДА 07 015 0000 ИЛИ
// ДРЛ-Н(М7)
// GENERATED/N2 L: +КИТ/ПЕРЕ2=072314 +extra 00000
// GENERATED/N2 R: +НОМБОБ/ДРЛ=011304 -НОМБОБ/НОМБОБ=010000 +extra 50000
// COMMENT-SOURCE smena1.be:180 ЗАГРУЗИТЬ ФЛАГ ПЕРЕСТАНОВКИ
// PROVENANCE lst-reloc TESTED  OBJECT 0110231434151304
    emit_word(W_0066, f);
    // --- WORD 0067 @ 011503 ---
// GENERATED/FROM-LST smena1.lst:205 N_GEN 0256 КОМАНДА 07 000 0000 ЗП ДРЛ-Н(М7)
// GENERATED/FROM-LST smena1.lst:206 N_GEN 0257 КОМАНДА 07 015 0000 ИЛИ
// ПРЗП-Н(М7)
// GENERATED/N2 L: +НОМБОБ/ДРЛ=011304 -НОМБОБ/НОМБОБ=010000 +extra 00000
// GENERATED/N2 R: +НОМБОБ/ПРЗП=010316 -НОМБОБ/НОМБОБ=010000 +extra 50000
// COMMENT-SOURCE smena1.be:181 ДОБАВИТЬ ШКАЛУ "ДРУГИЕ ЛЕНТЫ"
// COMMENT-SOURCE smena1.be:182 ОБНОВИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 3400130434150316
    emit_word(W_0067, f);
    // --- WORD 0068 @ 011504 ---
// GENERATED/FROM-LST smena1.lst:207 N_GEN 0258 КОМАНДА 07 26 0000 ПО
// ПРОСТО-Н(М7)
// GENERATED/FROM-LST smena1.lst:211 N_GEN 0260 КОМАНДА 07 010 0000 СЧ ОБЩ-Н(М7)
// GENERATED/N2 L: +НОМБОБ/ПРОСТО=010770 -НОМБОБ/НОМБОБ=010000 +extra 00000
// GENERATED/N2 R: +НОМБОБ/ОБЩ=011344 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:183 ДОБАВИТЬ ПРИЗНАК ЗАПРОСА ЗП
// COMMENT-SOURCE smena1.be:184 ЕСЛИ ПУСТО – К "ПРОСТО" (МЛ НЕ ИЗМ.)
// PROVENANCE lst-reloc TESTED  OBJECT 3660077034101344
    emit_word(W_0068, f);
    // --- WORD 0069 @ 011505 ---
// GENERATED/FROM-LST smena1.lst:212 N_GEN 0261 КОМАНДА 03 24 0000 УИА ТЗНМЛ(М3)
// GENERATED/FROM-LST smena1.lst:213 N_GEN 0262 КОМАНДА 07 27 01567 11567 ПЕ ССС
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 +extra 00000
// COMMENT-SOURCE smena1.be:186 ЗАГРУЗИТЬ ЧИСЛО ОБЩИХ МЛ
// COMMENT-SOURCE smena1.be:187 АДРЕС ТАБЛИЦЫ ЗАНЯТОСТИ МЛ
// PROVENANCE lst-reloc TESTED  OBJECT 1640062336701567
    emit_word(W_0069, f);
    // --- WORD 0070 @ 011506 ---
// GENERATED/FROM-LST smena1.lst:214 N_GEN 0263 КОМАНДА 00 010 0000 СЧ ЗАНЯТА
// GENERATED/FROM-LST smena1.lst:215 N_GEN 0264 КОМАНДА 00 011 0104  И     Е47
// GENERATED/N2 L: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// COMMENT-SOURCE smena1.be:188 ЕСЛИ ЕСТЬ ОБЩИЕ МЛ – К ССС
// COMMENT-SOURCE smena1.be:189 ЗАГРУЗИТЬ ШКАЛУ ЗАНЯТОСТИ РЕСУРСОВ
// PROVENANCE lst-reloc TESTED  OBJECT 0010044200110104
    // TEXT _ 1^ В _ ⏨^ L
    emit_text_word(TEXT_07, f);
    // --- WORD 0071 @ 011507 ---
// GENERATED/FROM-LST smena1.lst:216 N_GEN 0265 КОМАНДА 00 26  0000  ПО    ОБЩГ
// GENERATED/FROM-LST smena1.lst:217 N_GEN 0266 КОМАНДА 07 30 01625 11625 ПБ
// ПМЛ1
// GENERATED/N2 L: +ГЕНС/ОБЩГ=070222 +extra 00000
// COMMENT-SOURCE smena1.be:190 ПРОВЕРИТЬ БИТ 47 (ОБЩИЕ МЛ)
// COMMENT-SOURCE smena1.be:191 ЕСЛИ НЕТ – К ОБЩГ
// PROVENANCE lst-reloc TESTED  OBJECT 0267022237001625
    emit_word(W_0071, f);
    // === SECTION: Б ===
    // --- WORD 0072 @ 011510 ---
// GENERATED/FROM-LST smena1.lst:225 N_GEN 0274 КОМАНДА 02 012 0000 Б НТЖ
// РМД1(М2)
// GENERATED/FROM-LST smena1.lst:226 N_GEN 0275 КОМАНДА 07 011 0000 И К2-Н(М7)
// GENERATED/N2 L: +ДИСП70/РМД1=000335 +extra 20000
// GENERATED/N2 R: +НОМБОБ/К2=010035 -НОМБОБ/НОМБОБ=010000 +extra 10000
// COMMENT-SOURCE smena1.be:192 ИНАЧЕ К ПМЛ1
// COMMENT-SOURCE smena1.be:195 Б – ОБРАБОТКА ИЗМЕНЕНИЙ НА ЛЕНТОПРОТЯЖНОМ
// COMMENT-SOURCE smena1.be:196 МЕХАНИЗМЕ (ЛПМ). СРАВНИВАЕТ РМД И РМД1,
// COMMENT-SOURCE smena1.be:197 ПРИ ИЗМЕНЕНИЯХ ЗАПУСКАЕТ ЦИКЛ ВКЛЮЧЕНИЯ МЛ.
// COMMENT-SOURCE smena1.be:198 ВХОД: М2 = -1 ДЛЯ МЛ (ИЗ ДИСКИ).
// COMMENT-SOURCE smena1.be:200 СРАВНИТЬ ТЕКУЩЕЕ И ПРЕДЫДУЩЕЕ РМД
// PROVENANCE lst-reloc TESTED  OBJECT 1012033534110035
    emit_word(W_0072, f);
    // --- WORD 0073 @ 011511 ---
// GENERATED/FROM-LST smena1.lst:227 N_GEN 0276 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST smena1.lst:228 N_GEN 0277 КОМАНДА 07 27 01515 11515 ПЕ Б2
// COMMENT-SOURCE smena1.be:201 ВЫДЕЛИТЬ ЗНАЧИМЫЕ БИТЫ
// COMMENT-SOURCE smena1.be:202 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-code PROVED  OBJECT 0240000336701515
    emit_word(W_0073, f);
    // --- WORD 0074 @ 011512 ---
// GENERATED/FROM-LST smena1.lst:229 N_GEN 0278 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST smena1.lst:230 N_GEN 0279 КОМАНДА 00 011 0000 И Е46П48
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е46П48=000220 +extra 10000
// COMMENT-SOURCE smena1.be:203 ЕСЛИ ЕСТЬ ИЗМЕНЕНИЯ – К Б2
// COMMENT-SOURCE smena1.be:204 ЗАГРУЗИТЬ НОМЕР ЭВМ
// PROVENANCE lst-reloc TESTED  OBJECT 0010022100110220
    // TEXT _ 0^ ↑^ _ ⏨^ ⏨^
    emit_text_word(TEXT_08, f);
    // --- WORD 0075 @ 011513 ---
// GENERATED/FROM-LST smena1.lst:231 N_GEN 0280 КОМАНДА 07 26 01400 11400 ПО
// СМЕНА1
// GENERATED/FROM-LST smena1.lst:232 N_GEN 0281 КОМАНДА 00 010 0000  СЧ    РАОБЩ
// GENERATED/N2 R: +ДИСКИ/РАОБЩ=073506 +extra 00000
// COMMENT-SOURCE smena1.be:205 ВЫДЕЛИТЬ ПРИЗНАКИ ОБЩИХ МЛ (46-48)
// COMMENT-SOURCE smena1.be:206 ЕСЛИ НЕТ ОБЩИХ МЛ – ПЕРЕЗАПУСК МОДУЛЯ
// PROVENANCE lst-reloc TESTED  OBJECT 3660140001103506
    emit_word(W_0075, f);
    // --- WORD 0076 @ 011514 ---
// GENERATED/FROM-LST smena1.lst:233 N_GEN 0282 КОМАНДА 07 30 0000 Б1 ПБ
// БН-Н(М7)
// GENERATED/N2 L: +НОМБОБ/БН=011072 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:207 ИНАЧЕ ЗАГРУЗИТЬ ОБЩУЮ ШКАЛУ АКТИВНОСТИ
// COMMENT-SOURCE smena1.be:208 ПЕРЕХОД К ОБРАБОТКЕ ЗАВЕРШЕНИЯ
// PROVENANCE lst-reloc TESTED  OBJECT 3700107202200000
    // TEXT ␤ 2 Ы 9 _ _
    emit_text_word(TEXT_09, f);
    // === SECTION: Б2 ===
    // --- WORD 0077 @ 011515 ---
// GENERATED/FROM-LST smena1.lst:236 N_GEN 0284 КОМАНДА 02 010 0000 Б2 СЧ
// РМД(М2)
// GENERATED/FROM-LST smena1.lst:237 N_GEN 0285 КОМАНДА 02 015 0000 ИЛИ РМД1(М2)
// GENERATED/N2 L: +ДИСП70/РМД=000332 +extra 00000
// GENERATED/N2 R: +ДИСП70/РМД1=000335 +extra 50000
// COMMENT-SOURCE smena1.be:210 ЗАГРУЗИТЬ ТЕКУЩЕЕ РМД (МЛ: М2=-1)
// PROVENANCE lst-reloc TESTED  OBJECT 1010033210150335
    emit_word(W_0077, f);
    // --- WORD 0078 @ 011516 ---
// GENERATED/FROM-LST smena1.lst:238 N_GEN 0286 КОМАНДА 02 000 0000 ЗП РМД1(М2)
// GENERATED/FROM-LST smena1.lst:239 N_GEN 0287 КОМАНДА 07 000 0000 ЗП
// ПРЗП-Н(М7)
// GENERATED/N2 L: +ДИСП70/РМД1=000335 +extra 00000
// GENERATED/N2 R: +НОМБОБ/ПРЗП=010316 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:211 ОБЪЕДИНИТЬ С ПРЕДЫДУЩИМ
// COMMENT-SOURCE smena1.be:212 СОХРАНИТЬ КАК НОВОЕ ПРЕДЫДУЩЕЕ
// PROVENANCE lst-reloc TESTED  OBJECT 1000033534000316
    emit_word(W_0078, f);
    // --- WORD 0079 @ 011517 ---
// GENERATED/FROM-LST smena1.lst:240 N_GEN 0288 КОМАНДА 04 24 77741 УИА -31(М4)
// GENERATED/FROM-LST smena1.lst:241 N_GEN 0289 КОМАНДА 00 010 0000  СЧ    0
// COMMENT-SOURCE smena1.be:213 ЗАПОМНИТЬ ДЛЯ ПРОВЕРКИ ЗП
// COMMENT-SOURCE smena1.be:214 СЧЁТЧИК ДЛЯ ПЕРЕБОРА 32 МЛ
// PROVENANCE lst-code PROVED  OBJECT 2247774100100000
    emit_word(W_0079, f);
    // --- WORD 0080 @ 011520 ---
// GENERATED/FROM-LST smena1.lst:242 N_GEN 0290 КОМАНДА 07 000 0000 ЗП R1-Н(М7)
// GENERATED/FROM-LST smena1.lst:243 N_GEN 0291 КОМАНДА 07 000 0000 ЗП
// ПРИЗ-Н(М7)
// GENERATED/N2 L: +НОМБОБ/R1=010031 -НОМБОБ/НОМБОБ=010000 +extra 00000
// GENERATED/N2 R: +НОМБОБ/ПРИЗ=010047 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:215 ОЧИСТИТЬ
// COMMENT-SOURCE smena1.be:216 СБРОСИТЬ ШКАЛУ ОШИБОК
// PROVENANCE lst-reloc TESTED  OBJECT 3400003134000047
    emit_word(W_0080, f);
    // --- WORD 0081 @ 011521 ---
// GENERATED/FROM-LST smena1.lst:244 N_GEN 0292 КОМАНДА 07-22 0065 МОДА
// ТМЛ-1-Н(М7)
// GENERATED/FROM-LST smena1.lst:245 N_GEN 0293 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/N2 L: +НОМБОБ/ТМЛ=010312 -literal 00001 +extra 00000
// COMMENT-SOURCE smena1.be:217 СБРОСИТЬ ПРИЗНАК
// COMMENT-SOURCE smena1.be:218 АДРЕС БУФЕРА СООБЩЕНИЯ
// PROVENANCE lst-reloc TESTED  OBJECT 3620031176400000
    emit_word(W_0081, f);
    // === SECTION: ВМЛ ===
    // --- WORD 0082 @ 011522 ---
// GENERATED/FROM-LST smena1.lst:253 N_GEN 0301 КОМАНДА 02 010 0000 ВМЛ СЧ
// РМД(М2)
// GENERATED/FROM-LST smena1.lst:254 N_GEN 0302 КОМАНДА 04 011 0162 И Е1(М4)
// GENERATED/N2 L: +ДИСП70/РМД=000332 +extra 00000
// COMMENT-SOURCE smena1.be:219 М17 := АДРЕС НАЧАЛА СООБЩЕНИЯ
// COMMENT-SOURCE smena1.be:222 ВМЛ – ЦИКЛ ПРОВЕРКИ ВКЛЮЧЁННЫХ МЛ.
// COMMENT-SOURCE smena1.be:223 ДЛЯ КАЖДОЙ ВКЛЮЧЁННОЙ МЛ ФОРМИРУЕТ КУС ОПРОСА
// COMMENT-SOURCE smena1.be:224 И ЗАПУСКАЕТ ФИЗИЧЕСКОЕ ЧТЕНИЕ НОМЕРА БОБИНЫ.
// COMMENT-SOURCE smena1.be:225 ВХОД: М4 – СЧЁТЧИК МЛ, М2 – ИНДЕКС УСТР. (-1 для
// МЛ).
// COMMENT-SOURCE smena1.be:227 ЗАГРУЗИТЬ ШКАЛУ ГОТОВНОСТИ МЛ
// PROVENANCE lst-reloc TESTED  OBJECT 1010033220110162
    emit_word(W_0082, f);
    // --- WORD 0083 @ 011523 ---
// GENERATED/FROM-LST smena1.lst:255 N_GEN 0303 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST smena1.lst:256 N_GEN 0304 КОМАНДА 07 27 01764 11764 ПЕ
// ВМЛ1Б
// COMMENT-SOURCE smena1.be:228 ПРОВЕРИТЬ БИТ ТЕКУЩЕЙ МЛ
// COMMENT-SOURCE smena1.be:229 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-code PROVED  OBJECT 0240000336701764
    emit_word(W_0083, f);
    // === SECTION: ВМЛ1 ===
    // --- WORD 0084 @ 011524 ---
// GENERATED/FROM-LST smena1.lst:257 N_GEN 0305 КОМАНДА 07 22 01522 11522 ВМЛ1
// МОДА ВМЛ
// GENERATED/FROM-LST smena1.lst:258 N_GEN 0306 КОМАНДА 04 37 00000  ЦИКЛ  0(М4)
// COMMENT-SOURCE smena1.be:230 ЕСЛИ МЛ НЕ ГОТОВА – К ВМЛ1Б
// COMMENT-SOURCE smena1.be:231 СЛЕДУЮЩАЯ ИТЕРАЦИЯ
// PROVENANCE lst-code PROVED  OBJECT 3620152223700000
    emit_word(W_0084, f);
    // === SECTION: ВМЛ1А ===
    // --- WORD 0085 @ 011525 ---
// GENERATED/FROM-LST smena1.lst:259 N_GEN 0307 КОМАНДА 07 010 0000 ВМЛ1А СЧ
// ТМЛ4-Н(М7)
// GENERATED/N2 L: +НОМБОБ/ТМЛ4=010034 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:232 ПЕРЕЙТИ К СЛЕДУЮЩЕЙ МЛ
// COMMENT-SOURCE smena1.be:233 ЗАГРУЗИТЬ ШАБЛОН "ПРМГ"
// PROVENANCE lst-reloc TESTED  OBJECT 3410003402200000
    emit_word(W_0085, f);
    // --- WORD 0086 @ 011526 ---
// GENERATED/FROM-LST smena1.lst:262 N_GEN 0309 КОМАНДА 07-000 0065 ЗП
// ТМЛ-1-Н(М7)
// GENERATED/FROM-LST smena1.lst:263 N_GEN 0310 КОМАНДА 07 000 0000 ЗП
// ПРИЗ-Н(М7)
// GENERATED/N2 L: +НОМБОБ/ТМЛ=010312 -literal 00001 +extra 00000
// GENERATED/N2 R: +НОМБОБ/ПРИЗ=010047 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:235 СОХРАНИТЬ В БУФЕР СООБЩЕНИЯ
// PROVENANCE lst-reloc TESTED  OBJECT 3400031134000047
    emit_word(W_0086, f);
    // === SECTION: МЛ1А ===
    // --- WORD 0087 @ 011527 ---
// GENERATED/FROM-LST smena1.lst:265 N_GEN 0312 КОМАНДА 02 010 0000 МЛ1А СЧ
// РМД(М2)
// GENERATED/FROM-LST smena1.lst:266 N_GEN 0313 КОМАНДА 02 012 0000 НТЖ РМД1(М2)
// GENERATED/N2 L: +ДИСП70/РМД=000332 +extra 00000
// GENERATED/N2 R: +ДИСП70/РМД1=000335 +extra 20000
// COMMENT-SOURCE smena1.be:236 УСТАНОВИТЬ ПРИЗНАК
// COMMENT-SOURCE smena1.be:238 ПОВТОРНО ЗАГРУЗИТЬ ТЕКУЩЕЕ РМД
// PROVENANCE lst-reloc TESTED  OBJECT 1010033210120335
    emit_word(W_0087, f);
    // --- WORD 0088 @ 011530 ---
// GENERATED/FROM-LST smena1.lst:267 N_GEN 0314 КОМАНДА 07 011 0000 И К2-Н(М7)
// GENERATED/FROM-LST smena1.lst:268 N_GEN 0315 КОМАНДА 07 26 0000 ПО ДАР-Н(М7)
// GENERATED/N2 L: +НОМБОБ/К2=010035 -НОМБОБ/НОМБОБ=010000 +extra 10000
// GENERATED/N2 R: +НОМБОБ/ДАР=010160 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:239 НАЙТИ ИЗМЕНЕНИЯ
// COMMENT-SOURCE smena1.be:240 МАСКА ЗНАЧИМЫХ БИТ
// PROVENANCE lst-reloc TESTED  OBJECT 3411003536600160
    emit_word(W_0088, f);
    // --- WORD 0089 @ 011531 ---
// GENERATED/FROM-LST smena1.lst:269 N_GEN 0316 КОМАНДА 00 023 0000  НЕД   П7
// GENERATED/FROM-LST smena1.lst:270 N_GEN 0317 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 30000
// COMMENT-SOURCE smena1.be:241 ЕСЛИ НЕТ ИЗМЕНЕНИЙ – К ДАР (НОМБОБ)
// COMMENT-SOURCE smena1.be:242 НАЙТИ СТАРШИЙ ИЗМЕНИВШИЙСЯ БИТ
// PROVENANCE lst-reloc TESTED  OBJECT 0023116300400013
    emit_word(W_0089, f);
    // --- WORD 0090 @ 011532 ---
// GENERATED/FROM-LST smena1.lst:271 N_GEN 0318 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/FROM-LST smena1.lst:272 N_GEN 0319 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 20000
// COMMENT-SOURCE smena1.be:243 М13 := НОМЕР МЛ (ИНВЕРС.)
// COMMENT-SOURCE smena1.be:244 ПРЕОБРАЗОВАТЬ В ПРЯМОЙ НОМЕР
// PROVENANCE lst-reloc TESTED  OBJECT 0012116300400010
    emit_word(W_0090, f);
    // --- WORD 0091 @ 011533 ---
// GENERATED/FROM-LST smena1.lst:273 N_GEN 0320 КОМАНДА 12 044 0003 УИИ М3(М12)
// GENERATED/FROM-LST smena1.lst:276 N_GEN 0321 КОМАНДА 10 045 0003 СЛИ М3(М10)
// COMMENT-SOURCE smena1.be:245 М10 := НОМЕР МЛ
// COMMENT-SOURCE smena1.be:246 СОХРАНИТЬ НОМЕР В М3
// PROVENANCE lst-code PROVED  OBJECT 5044000340450003
    // TEXT В^ F 3 2^ ∨ 3
    emit_text_word(TEXT_10, f);
    // --- WORD 0092 @ 011534 ---
// GENERATED/FROM-LST smena1.lst:277 N_GEN 0322 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST smena1.lst:278 N_GEN 0323 КОМАНДА 13 010 0073 СЧ
// Е48-8(М13)
// COMMENT-SOURCE smena1.be:247 М3 := ПОЛНЫЙ ИНДЕКС (СМЕЩЕНИЕ В ТАБЛИЦАХ)
// COMMENT-SOURCE smena1.be:248 БЛОКИРОВКА ПРЕРЫВАНИЙ
// PROVENANCE lst-code PROVED  OBJECT 0240200354100073
    // TEXT + 4 3 Р^ 0^ Ь
    emit_text_word(TEXT_11, f);
    // --- WORD 0093 @ 011535 ---
// GENERATED/FROM-LST smena1.lst:279 N_GEN 0324 КОМАНДА 02 012 0000 НТЖ РМД1(М2)
// GENERATED/FROM-LST smena1.lst:280 N_GEN 0325 КОМАНДА 02 000 0000 ЗП РМД1(М2)
// GENERATED/N2 L: +ДИСП70/РМД1=000335 +extra 20000
// GENERATED/N2 R: +ДИСП70/РМД1=000335 +extra 00000
// COMMENT-SOURCE smena1.be:249 ЗАГРУЗИТЬ МАСКУ ИЗМЕНИВШЕЙСЯ МЛ
// COMMENT-SOURCE smena1.be:250 СБРОСИТЬ БИТ В ПРЕДЫДУЩЕЙ ШКАЛЕ
// PROVENANCE lst-reloc TESTED  OBJECT 1012033510000335
    // TEXT А А^ Ъ^ А _ Ъ^
    emit_text_word(TEXT_12, f);
    // --- WORD 0094 @ 011536 ---
// GENERATED/FROM-LST smena1.lst:281 N_GEN 0326 КОМАНДА 02 010 0000 СЧ
// РАЗМГ+1(М2)
// GENERATED/FROM-LST smena1.lst:282 N_GEN 0327 КОМАНДА 13 011 0073 И Е48-8(М13)
// GENERATED/N2 L: +ДИСП70/РАЗМГ=000452 +literal 00001 +extra 00000
// COMMENT-SOURCE smena1.be:251 ОБНОВИТЬ
// COMMENT-SOURCE smena1.be:252 ЗАГРУЗИТЬ РАЗРЕШЕНИЕ РАЗМЕТКИ
// PROVENANCE lst-reloc TESTED  OBJECT 1010045354110073
    // TEXT А 1^ Л Р^ ⏨^ Ь
    emit_text_word(TEXT_13, f);
    // --- WORD 0095 @ 011537 ---
// GENERATED/FROM-LST smena1.lst:283 N_GEN 0328 КОМАНДА 07 26 0000 ПО МЛ6-Н(М7)
// GENERATED/FROM-LST smena1.lst:284 N_GEN 0329 КОМАНДА 02 010 0000 СЧ
// РАЗМГ+1(М2)
// GENERATED/N2 L: +НОМБОБ/МЛ6=010152 -НОМБОБ/НОМБОБ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/РАЗМГ=000452 +literal 00001 +extra 00000
// COMMENT-SOURCE smena1.be:253 ПРОВЕРИТЬ БИТ ДАННОЙ МЛ
// COMMENT-SOURCE smena1.be:254 ЕСЛИ НЕ РАЗРЕШЕНА – К МЛ6
// PROVENANCE lst-reloc TESTED  OBJECT 3660015210100453
    emit_word(W_0095, f);
    // --- WORD 0096 @ 011540 ---
// GENERATED/FROM-LST smena1.lst:285 N_GEN 0330 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST smena1.lst:286 N_GEN 0331 КОМАНДА 07 000 0000 ЗП R3-Н(М7)
// GENERATED/N2 R: +НОМБОБ/R3=010032 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:255 ИНАЧЕ ЗАГРУЗИТЬ НОМЕР БОБИНЫ
// COMMENT-SOURCE smena1.be:256 ВЫДЕЛИТЬ СТАРШУЮ ЧАСТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0036014034000032
    emit_word(W_0096, f);
    // --- WORD 0097 @ 011541 ---
// GENERATED/FROM-LST smena1.lst:287 N_GEN 0332 КОМАНДА 00 006 0000  ВЧОБ  NБЛ
// GENERATED/FROM-LST smena1.lst:288 N_GEN 0333 КОМАНДА 07 26 01544 11544 ПО
// РАЗЛ
// GENERATED/N2 L: +ДИСП70/NБЛ=003357 +extra 60000
// COMMENT-SOURCE smena1.be:257 СОХРАНИТЬ В R3
// COMMENT-SOURCE smena1.be:258 СРАВНИТЬ С МАКС. НОМЕРОМ БОБИНЫ
// PROVENANCE lst-reloc TESTED  OBJECT 0006335736601544
    emit_word(W_0097, f);
    // --- WORD 0098 @ 011542 ---
// GENERATED/FROM-LST smena1.lst:289 N_GEN 0334 КОМАНДА 07 010 0000 СЧ R3-Н(М7)
// GENERATED/FROM-LST smena1.lst:290 N_GEN 0335 КОМАНДА 00 015 0000  ИЛИ   ЕЛЕН
// GENERATED/N2 L: +НОМБОБ/R3=010032 -НОМБОБ/НОМБОБ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЕЛЕН=000107 +extra 50000
// COMMENT-SOURCE smena1.be:259 ЕСЛИ ВНЕ ДИАПАЗОНА – К РАЗЛ
// COMMENT-SOURCE smena1.be:260 ЗАГРУЗИТЬ НОМЕР БОБИНЫ
// PROVENANCE lst-reloc TESTED  OBJECT 3410003200150107
    emit_word(W_0098, f);
    // --- WORD 0099 @ 011543 ---
// GENERATED/FROM-LST smena1.lst:291 N_GEN 0336 КОМАНДА 07 000 0000 ЗП R3-Н(М7)
// GENERATED/N2 L: +НОМБОБ/R3=010032 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:261 ДОБАВИТЬ ПРИЗНАК ЕЛЕН
// COMMENT-SOURCE smena1.be:262 СОХРАНИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 3400003202200000
    emit_word(W_0099, f);
    // === SECTION: РАЗЛ ===
    // --- WORD 0100 @ 011544 ---
// GENERATED/FROM-LST smena1.lst:294 N_GEN 0338 КОМАНДА 03 010 0000 РАЗЛ СЧ
// ТЗНМЛ-24(М3)
// GENERATED/FROM-LST smena1.lst:295 N_GEN 0339 КОМАНДА 07 27 0000 ПЕ
// МГЗАН-Н(М7)
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// GENERATED/N2 R: +НОМБОБ/МГЗАН=010146 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:264 ЗАГРУЗИТЬ ЗАПИСЬ ЗОНЫ МЛ
// PROVENANCE lst-reloc TESTED  OBJECT 1410057336700146
    emit_word(W_0100, f);
    // --- WORD 0101 @ 011545 ---
// GENERATED/FROM-LST smena1.lst:296 N_GEN 0340 КОМАНДА 03 044 0013 УИИ М13(М3)
// GENERATED/FROM-LST smena1.lst:297 N_GEN 0341 КОМАНДА 16 24 77777 УИА -1(М16)
// COMMENT-SOURCE smena1.be:265 ЕСЛИ ЗАНЯТА – К МГЗАН
// COMMENT-SOURCE smena1.be:266 СОХРАНИТЬ ИНДЕКС
// PROVENANCE lst-code PROVED  OBJECT 1444001372477777
    emit_word(W_0101, f);
    // === SECTION: РАЗМ ===
    // --- WORD 0102 @ 011546 ---
// GENERATED/FROM-LST smena1.lst:304 N_GEN 0348 КОМАНДА 16 010 0000 РАЗМ СЧ
// ШЗРАЗМ+1(М16)
// GENERATED/FROM-LST smena1.lst:305 N_GEN 0349 КОМАНДА 00 023 0000  НЕД   0
// GENERATED/N2 L: +ДИСП70/ШЗРАЗМ=002073 +literal 00001 +extra 00000
// COMMENT-SOURCE smena1.be:267 М16 := -1 (ПРИЗНАК МЛ)
// COMMENT-SOURCE smena1.be:270 РАЗМ – УСТАНОВКА НОВОЙ БОБИНЫ В ТАБЛИЦУ МЛ.
// COMMENT-SOURCE smena1.be:271 ЕСЛИ ЕСТЬ ЗАДАЧА РАЗМЕТКИ, ЗАКРЕПЛЯЕТ ЗА НЕЙ
// COMMENT-SOURCE smena1.be:272 НОВУЮ БОБИНУ. ВХОД: М13 – ИНДЕКС, М3 – ИНДЕКС
// МЛ.
// COMMENT-SOURCE smena1.be:274 ЗАГРУЗИТЬ ШКАЛУ ЗАДАЧ РАЗМЕТКИ
// PROVENANCE lst-reloc TESTED  OBJECT 7010207400230000
    emit_word(W_0102, f);
    // --- WORD 0103 @ 011547 ---
// GENERATED/FROM-LST smena1.lst:306 N_GEN 0350 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST smena1.lst:307 N_GEN 0351 КОМАНДА 00 042 0013  СЧИ   М13
// COMMENT-SOURCE smena1.be:275 НАЙТИ СТАРШИЙ БИТ (НОМЕР ЗАДАЧИ)
// COMMENT-SOURCE smena1.be:276 М1 := НОМЕР ЗАДАЧИ
// PROVENANCE lst-code PROVED  OBJECT 0040000100420013
    // TEXT 2 _ 1 2 А -
    emit_text_word(TEXT_14, f);
    // --- WORD 0104 @ 011550 ---
// GENERATED/FROM-LST smena1.lst:308 N_GEN 0352 КОМАНДА 00 026 0000  СД    КТОМЛ
// GENERATED/FROM-LST smena1.lst:309 N_GEN 0353 КОМАНДА 01 23 0000 МОД
// ТУСП-1(М1)
// GENERATED/N2 L: +ДИСКИ/КТОМЛ=073457 +extra 60000
// GENERATED/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE smena1.be:277 ЗАГРУЗИТЬ ИНДЕКС МЛ
// COMMENT-SOURCE smena1.be:278 СДВИГ ДЛЯ ФОРМИРОВАНИЯ ПОЛЯ
// PROVENANCE lst-reloc TESTED  OBJECT 0126345706302222
    emit_word(W_0104, f);
    // --- WORD 0105 @ 011551 ---
// GENERATED/FROM-LST smena1.lst:310 N_GEN 0354 КОМАНДА 00 000 0000 ЗП ОБЩТОМ+1
// GENERATED/FROM-LST smena1.lst:311 N_GEN 0355 КОМАНДА 00 010 0103  СЧ    Е48
// GENERATED/N2 L: +ДИСП70/ОБЩТОМ=000071 +literal 00001 +extra 00000
// COMMENT-SOURCE smena1.be:279 ЗАПИСАТЬ В ОБЩТОМ+1 ЗАДАЧИ
// COMMENT-SOURCE smena1.be:280 (ЗАКРЕПИТЬ МЛ)
// PROVENANCE lst-reloc TESTED  OBJECT 0000007200100103
    // TEXT _ _ Ы _ 0^ J
    emit_text_word(TEXT_15, f);
    // --- WORD 0106 @ 011552 ---
// GENERATED/FROM-LST smena1.lst:312 N_GEN 0356 КОМАНДА 07 015 0000 ИЛИ R3-Н(М7)
// GENERATED/FROM-LST smena1.lst:313 N_GEN 0357 КОМАНДА 03 000 0000 ЗП
// ТЗНМЛ-24(М3)
// GENERATED/N2 L: +НОМБОБ/R3=010032 -НОМБОБ/НОМБОБ=010000 +extra 50000
// GENERATED/N2 R: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE smena1.be:281 ЗАГРУЗИТЬ БИТ 48 (ПРИЗНАК ЗАНЯТОСТИ)
// COMMENT-SOURCE smena1.be:282 ДОБАВИТЬ НОМЕР БОБИНЫ
// PROVENANCE lst-reloc TESTED  OBJECT 3415003214000573
    emit_word(W_0106, f);
    // --- WORD 0107 @ 011553 ---
// GENERATED/FROM-LST smena1.lst:314 N_GEN 0358 КОМАНДА 16 010 0000 СЧ
// ШЗРАЗМ+1(М16)
// GENERATED/FROM-LST smena1.lst:315 N_GEN 0359 КОМАНДА 15 31 0000 ПВ ВШГП(М15)
// GENERATED/N2 L: +ДИСП70/ШЗРАЗМ=002073 +literal 00001 +extra 00000
// GENERATED/N2 R: +ВИСП/ВШГП=017762 +extra 00000
// COMMENT-SOURCE smena1.be:283 СОХРАНИТЬ ЗАПИСЬ ЗОНЫ
// COMMENT-SOURCE smena1.be:284 ЗАГРУЗИТЬ ШКАЛУ РАЗМЕТКИ
// PROVENANCE lst-reloc TESTED  OBJECT 7010207467117762
    emit_word(W_0107, f);
    // --- WORD 0108 @ 011554 ---
// GENERATED/FROM-LST smena1.lst:316 N_GEN 0360 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST smena1.lst:317 N_GEN 0361 КОМАНДА 16 000 0000 ЗП
// ШЗРАЗМ+1(М16)
// GENERATED/N2 R: +ДИСП70/ШЗРАЗМ=002073 +literal 00001 +extra 00000
// COMMENT-SOURCE smena1.be:285 ВЕРНУТЬ ЗАДАЧУ В ГОТОВНОСТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0010000070002074
    emit_word(W_0108, f);
    // --- WORD 0109 @ 011555 ---
// GENERATED/FROM-LST smena1.lst:318 N_GEN 0362 КОМАНДА 07 30 0000 ПБ
// ВЫВОД-Н(М7)
// GENERATED/N2 L: +НОМБОБ/ВЫВОД=010211 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:287 СБРОСИТЬ ШКАЛУ
// COMMENT-SOURCE smena1.be:288 ПЕРЕЙТИ К ВЫВОДУ СООБЩЕНИЯ
// COMMENT-SOURCE smena1.be:291 мл1б – ОБРАБОТКА НЕГОТОВОЙ МЛ (НЕТ БОБИНЫ).
// COMMENT-SOURCE smena1.be:292 ФОРМИРУЕТ КУС ОПРОСА НОМЕРА БОБИНЫ И
// COMMENT-SOURCE smena1.be:293 ЗАПУСКАЕТ ЧТЕНИЕ СЛУЖЕБНОЙ ЗОНЫ.
// PROVENANCE lst-reloc TESTED  OBJECT 3700021102200000
    emit_word(W_0109, f);
    // === SECTION: МЛ1Б ===
    // --- WORD 0110 @ 011556 ---
// GENERATED/FROM-LST smena1.lst:326 N_GEN 0369 КОМАНДА 07 015 0000 МЛ1Б ИЛИ
// КФКУС-Н(М7)
// GENERATED/FROM-LST smena1.lst:327 N_GEN 0370 КОМАНДА 07 000 0000 ЗП ТМЛ-Н(М7)
// GENERATED/N2 L: +НОМБОБ/КФКУС=011277 -НОМБОБ/НОМБОБ=010000 +extra 50000
// GENERATED/N2 R: +НОМБОБ/ТМЛ=010312 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:295 ДОБАВИТЬ БАЗОВЫЙ КУС ОПРОСА
// PROVENANCE lst-reloc TESTED  OBJECT 3415127734000312
    emit_word(W_0110, f);
    // --- WORD 0111 @ 011557 ---
// GENERATED/FROM-LST smena1.lst:328 N_GEN 0371 КОМАНДА 03 044 0004 УИИ М4(М3)
// GENERATED/FROM-LST smena1.lst:329 N_GEN 0372 КОМАНДА 00 042 0004  СЧИ   М4
// COMMENT-SOURCE smena1.be:296 СОХРАНИТЬ В ТМЛ
// COMMENT-SOURCE smena1.be:297 СОХРАНИТЬ ИНДЕКС МЛ
// PROVENANCE lst-code PROVED  OBJECT 1444000400420004
    emit_word(W_0111, f);
    // --- WORD 0112 @ 011560 ---
// GENERATED/FROM-LST smena1.lst:330 N_GEN 0373 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST smena1.lst:331 N_GEN 0374 КОМАНДА 00 021 0000 РЗБ НАПРМГ
// GENERATED/N2 R: +ДИСП70/НАПРМГ=000234 +extra 10000
// COMMENT-SOURCE smena1.be:298 ЗАГРУЗИТЬ ИНДЕКС
// COMMENT-SOURCE smena1.be:299 СДВИГ ДЛЯ ПОЛЯ НОМЕРА МЛ
// PROVENANCE lst-reloc TESTED  OBJECT 0036002600210234
    emit_word(W_0112, f);
    // --- WORD 0113 @ 011561 ---
// GENERATED/FROM-LST smena1.lst:332 N_GEN 0375 КОМАНДА 11 24 77771 УИА -7(М11)
// GENERATED/FROM-LST smena1.lst:333 N_GEN 0376 КОМАНДА 07 015 0000 ИЛИ
// ТМЛ-Н(М7)
// GENERATED/N2 R: +НОМБОБ/ТМЛ=010312 -НОМБОБ/НОМБОБ=010000 +extra 50000
// COMMENT-SOURCE smena1.be:300 РАЗОБРАТЬ ПО МАСКЕ НАПРАВЛЕНИЯ
// COMMENT-SOURCE smena1.be:301 СЧЁТЧИК ПОВТОРОВ (8)
// PROVENANCE lst-reloc TESTED  OBJECT 4647777134150312
    emit_word(W_0113, f);
    // --- WORD 0114 @ 011562 ---
// GENERATED/FROM-LST smena1.lst:334 N_GEN 0377 КОМАНДА 07 000 0000 ЗП ТМЛ-Н(М7)
// GENERATED/N2 L: +НОМБОБ/ТМЛ=010312 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:302 ОБЪЕДИНИТЬ
// COMMENT-SOURCE smena1.be:303 ПОЛНЫЙ КУС
// PROVENANCE lst-reloc TESTED  OBJECT 3400031202200000
    emit_word(W_0114, f);
    // === SECTION: МЛ2В ===
    // --- WORD 0115 @ 011563 ---
// GENERATED/FROM-LST smena1.lst:336 N_GEN 0378 КОМАНДА 07 010 0000 МЛ2В СЧ
// ТМЛ-Н(М7)
// GENERATED/FROM-LST smena1.lst:337 N_GEN 0379 КОМАНДА 00 013 0000 СЛЦ Е26Е25
// GENERATED/N2 L: +НОМБОБ/ТМЛ=010312 -НОМБОБ/НОМБОБ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е26Е25=000511 +extra 30000
// COMMENT-SOURCE smena1.be:304 ЗАГРУЗИТЬ КУС
// PROVENANCE lst-reloc TESTED  OBJECT 3410031200130511
    emit_word(W_0115, f);
    // --- WORD 0116 @ 011564 ---
// GENERATED/FROM-LST smena1.lst:338 N_GEN 0380 КОМАНДА 07 000 0000 ЗП ТМЛ-Н(М7)
// GENERATED/FROM-LST smena1.lst:341 N_GEN 0381 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16)
// GENERATED/N2 L: +НОМБОБ/ТМЛ=010312 -НОМБОБ/НОМБОБ=010000 +extra 00000
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE smena1.be:305 ДОБАВИТЬ СМЕЩЕНИЕ (26-25)
// COMMENT-SOURCE smena1.be:306 ОБНОВИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 3400031273105176
    emit_word(W_0116, f);
    // --- WORD 0117 @ 011565 ---
// GENERATED/FROM-LST smena1.lst:342 N_GEN 0382 КОМАНДА 07 000 0000 ЗП R3-Н(М7)
// GENERATED/FROM-LST smena1.lst:343 N_GEN 0383 КОМАНДА 07 30 01730 11730 ПБ
// МЛ2В1
// GENERATED/N2 L: +НОМБОБ/R3=010032 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:307 ФИЗИЧЕСКОЕ ЧТЕНИЕ
// COMMENT-SOURCE smena1.be:308 СОХРАНИТЬ РЕЗУЛЬТАТ
// PROVENANCE lst-reloc TESTED  OBJECT 3400003237001730
    emit_word(W_0117, f);
    // === SECTION: НЕТОБЩ ===
    // --- WORD 0118 @ 011566 ---
// GENERATED/FROM-LST smena1.lst:345 N_GEN 0385 КОМАНДА 11 24 00037 НЕТОБЩ УИА
// 31(М11)
// GENERATED/FROM-LST smena1.lst:346 N_GEN 0386 КОМАНДА 07 30 01627 11627 ПБ ПЛ
// COMMENT-SOURCE smena1.be:309 ПЕРЕЙТИ К ОБРАБОТКЕ
// COMMENT-SOURCE smena1.be:311 КОД ОШИБКИ 31 (НЕТ ОБЩЕЙ МЛ)
// PROVENANCE lst-code PROVED  OBJECT 4640003737001627
    emit_word(W_0118, f);
    // === SECTION: ССС ===
    // --- WORD 0119 @ 011567 ---
// GENERATED/FROM-LST smena1.lst:353 N_GEN 0393 КОМАНДА 07 22 01623 11623 ССС
// МОДА ПЛЕН
// GENERATED/FROM-LST smena1.lst:354 N_GEN 0394 КОМАНДА 11 24 00000  УИА   (М11)
// COMMENT-SOURCE smena1.be:312 ПЕРЕЙТИ К ЗАВЕРШЕНИЮ
// COMMENT-SOURCE smena1.be:315 ссс – СОЗДАНИЕ ОБРАЗА ОБЩИХ ЛЕНТ.
// COMMENT-SOURCE smena1.be:316 ВЫДЕЛЯЕТ БУФЕР, ЧИТАЕТ ТАБЛИЦУ ОБЩИХ ЛЕНТ,
// COMMENT-SOURCE smena1.be:317 СТРОИТ ЛОКАЛЬНЫЙ ОБРАЗ.
// COMMENT-SOURCE smena1.be:319 АДРЕС ПЛЕН (ОБРАБОТКА ОШИБОК)
// PROVENANCE lst-code PROVED  OBJECT 3620162346400000
    emit_word(W_0119, f);
    // === SECTION: ЧТ ===
    // --- WORD 0120 @ 011570 ---
// GENERATED/FROM-LST smena1.lst:355 N_GEN 0395 КОМАНДА 00 010 0000 ЧТ СЧ 0
// GENERATED/FROM-LST smena1.lst:356 N_GEN 0396 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE smena1.be:320 М11 := ПЛЕН
// COMMENT-SOURCE smena1.be:321 ОЧИСТИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0010000067104516
    emit_word(W_0120, f);
    // --- WORD 0121 @ 011571 ---
// GENERATED/FROM-LST smena1.lst:357 N_GEN 0397 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST smena1.lst:358 N_GEN 0398 КОМАНДА 00 036 0070  СДА   64-8
// COMMENT-SOURCE smena1.be:322 ЗАПРОСИТЬ ЛИСТ (БУФЕР ОБРАЗА)
// COMMENT-SOURCE smena1.be:323 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-code PROVED  OBJECT 0240000300360070
    emit_word(W_0121, f);
    // --- WORD 0122 @ 011572 ---
// GENERATED/FROM-LST smena1.lst:359 N_GEN 0399 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST smena1.lst:360 N_GEN 0400 КОМАНДА 00 036 0076  СДА   64-2
// COMMENT-SOURCE smena1.be:324 ВЫДЕЛИТЬ АДРЕС ЛИСТА
// COMMENT-SOURCE smena1.be:325 М3 := АДРЕС БУФЕРА
// PROVENANCE lst-code PROVED  OBJECT 0040000300360076
    emit_word(W_0122, f);
    // --- WORD 0123 @ 011573 ---
// GENERATED/FROM-LST smena1.lst:361 N_GEN 0401 КОМАНДА 07 015 0000 ИЛИ
// КУСИК-Н(М7)
// GENERATED/FROM-LST smena1.lst:362 N_GEN 0402 КОМАНДА 00 013 0000 СЛЦ НОММЛ1
// GENERATED/N2 L: +НОМБОБ/КУСИК=011312 -НОМБОБ/НОМБОБ=010000 +extra 50000
// GENERATED/N2 R: +ДИСП70/НОММЛ1=000606 +extra 30000
// COMMENT-SOURCE smena1.be:326 СДВИГ ДЛЯ КУСА
// COMMENT-SOURCE smena1.be:327 ДОБАВИТЬ КУС ОБРАЗА
// PROVENANCE lst-reloc TESTED  OBJECT 3415131200130606
    emit_word(W_0123, f);
    // --- WORD 0124 @ 011574 ---
// GENERATED/FROM-LST smena1.lst:363 N_GEN 0403 КОМАНДА 07 000 0000 ЗП КУС-Н(М7)
// GENERATED/FROM-LST smena1.lst:364 N_GEN 0404 КОМАНДА 00 010 0141  СЧ    Е18
// GENERATED/N2 L: +НОМБОБ/КУС=011313 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:328 ДОБАВИТЬ НОМЕР СИСТЕМНОЙ МЛ
// COMMENT-SOURCE smena1.be:329 СОХРАНИТЬ ПОЛНЫЙ КУС
// PROVENANCE lst-reloc TESTED  OBJECT 3400131300100141
    emit_word(W_0124, f);
    // --- WORD 0125 @ 011575 ---
// GENERATED/FROM-LST smena1.lst:365 N_GEN 0405 КОМАНДА 00 22 00000  МОДА  0
// GENERATED/FROM-LST smena1.lst:366 N_GEN 0406 КОМАНДА 15 31 0000 ПВ
// ЗАХЗАН(М15)
// GENERATED/N2 R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// COMMENT-SOURCE smena1.be:330 ЗАГРУЗИТЬ БИТ 18 (ЗАХВАТ)
// COMMENT-SOURCE smena1.be:331 СБРОС МОДИФИКАЦИИ
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104623
    emit_word(W_0125, f);
    // --- WORD 0126 @ 011576 ---
// GENERATED/FROM-LST smena1.lst:367 N_GEN 0407 КОМАНДА 07 010 0000 СЧ КУС-Н(М7)
// GENERATED/FROM-LST smena1.lst:368 N_GEN 0408 КОМАНДА 15 31 0000 ПВ ЕNQ(М15)
// GENERATED/N2 L: +НОМБОБ/КУС=011313 -НОМБОБ/НОМБОБ=010000 +extra 00000
// GENERATED/N2 R: +ДИСКИ/ЕNQ=075105 +extra 00000
// COMMENT-SOURCE smena1.be:332 ЗАХВАТИТЬ РЕСУРС ОБЩИХ ЛЕНТ
// COMMENT-SOURCE smena1.be:333 ЗАГРУЗИТЬ КУС
// PROVENANCE lst-reloc TESTED  OBJECT 3410131367175105
    emit_word(W_0126, f);
    // --- WORD 0127 @ 011577 ---
// GENERATED/FROM-LST smena1.lst:369 N_GEN 0409 КОМАНДА 07 010 0000 СЧ КУС-Н(М7)
// GENERATED/FROM-LST smena1.lst:370 N_GEN 0410 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16)
// GENERATED/N2 L: +НОМБОБ/КУС=011313 -НОМБОБ/НОМБОБ=010000 +extra 00000
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE smena1.be:334 ЗАХВАТИТЬ УСТРОЙСТВО
// COMMENT-SOURCE smena1.be:335 ЗАГРУЗИТЬ КУС
// PROVENANCE lst-reloc TESTED  OBJECT 3410131373105176
    emit_word(W_0127, f);
    // --- WORD 0128 @ 011600 ---
// GENERATED/FROM-LST smena1.lst:371 N_GEN 0411 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST smena1.lst:372 N_GEN 0412 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// COMMENT-SOURCE smena1.be:336 ФИЗИЧЕСКОЕ ЧТЕНИЕ ТАБЛИЦЫ ОБЩИХ ЛЕНТ
// COMMENT-SOURCE smena1.be:337 ЗАГРУЗИТЬ НОМЕР ЭВМ
// PROVENANCE lst-reloc TESTED  OBJECT 0010022100111163
    emit_word(W_0128, f);
    // --- WORD 0129 @ 011601 ---
// GENERATED/FROM-LST smena1.lst:373 N_GEN 0413 КОМАНДА 07 000 0000 ЗП
// НОВД-Н(М7)
// GENERATED/FROM-LST smena1.lst:374 N_GEN 0414 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/N2 L: +НОМБОБ/НОВД=011340 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:338 ВЫДЕЛИТЬ НОМЕР МАШИНЫ (0-7)
// COMMENT-SOURCE smena1.be:339 СОХРАНИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 3400134000360073
    emit_word(W_0129, f);
    // --- WORD 0130 @ 011602 ---
// GENERATED/FROM-LST smena1.lst:375 N_GEN 0415 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST smena1.lst:376 N_GEN 0416 КОМАНДА 00 036 0052  СДА   64-22
// COMMENT-SOURCE smena1.be:340 СДВИГ ВЛЕВО НА 5
// COMMENT-SOURCE smena1.be:341 М16 := СМЕЩЕНИЕ В ТАБЛИЦЕ
// PROVENANCE lst-code PROVED  OBJECT 0040001600360052
    emit_word(W_0130, f);
    // --- WORD 0131 @ 011603 ---
// GENERATED/FROM-LST smena1.lst:377 N_GEN 0417 КОМАНДА 07-000 0065 ЗП
// НОВД+3-Н(М7)
// GENERATED/FROM-LST smena1.lst:378 N_GEN 0418 КОМАНДА 03 045 0016 СЛИ М16(М3)
// GENERATED/N2 L: +НОМБОБ/НОВД=011340 +literal 00003 +extra 00000
// COMMENT-SOURCE smena1.be:342 ДОП. СДВИГ
// COMMENT-SOURCE smena1.be:343 СОХРАНИТЬ ПРИЗНАК
// PROVENANCE lst-reloc TESTED  OBJECT 3400134314450016
    emit_word(W_0131, f);
    // --- WORD 0132 @ 011604 ---
// GENERATED/FROM-LST smena1.lst:379 N_GEN 0419 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST smena1.lst:380 N_GEN 0420 КОМАНДА 07 000 0000 ЗП ДТ-Н(М7)
// GENERATED/N2 R: +НОМБОБ/ДТ=011316 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:344 АДРЕС ЗАПИСИ ДЛЯ НАШЕЙ ЭВМ
// COMMENT-SOURCE smena1.be:345 ЗАГРУЗИТЬ АДРЕС
// PROVENANCE lst-reloc TESTED  OBJECT 0042001634001316
    emit_word(W_0132, f);
    // --- WORD 0133 @ 011605 ---
// GENERATED/FROM-LST smena1.lst:381 N_GEN 0421 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST smena1.lst:382 N_GEN 0422 КОМАНДА 03 010 1777 СЧ
// ’1777’(М3)
// COMMENT-SOURCE smena1.be:346 СОХРАНИТЬ В ДТ (ДИСК ТАБЛИЦА)
// COMMENT-SOURCE smena1.be:347 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-code PROVED  OBJECT 0240000314101777
    emit_word(W_0133, f);
    // --- WORD 0134 @ 011606 ---
// GENERATED/FROM-LST smena1.lst:383 N_GEN 0423 КОМАНДА 00 012 0000 НТЖ Е16П32
// GENERATED/FROM-LST smena1.lst:384 N_GEN 0424 КОМАНДА 07 26 01614 11614 ПО СОВ
// GENERATED/N2 L: +ДИСП70/Е16П32=000512 +extra 20000
// COMMENT-SOURCE smena1.be:348 ПРОВЕРИТЬ КОНТРОЛЬНОЕ СЛОВО
// COMMENT-SOURCE smena1.be:349 СРАВНИТЬ С ЭТАЛОНОМ
// PROVENANCE lst-reloc TESTED  OBJECT 0012051236601614
    emit_word(W_0134, f);
    // --- WORD 0135 @ 011607 ---
// GENERATED/FROM-LST smena1.lst:385 N_GEN 0425 КОМАНДА 16 24 76002 УИА
// ’76002’(М16)
// GENERATED/FROM-LST smena1.lst:386 N_GEN 0426 КОМАНДА 00 010 0000  СЧ    0
// COMMENT-SOURCE smena1.be:350 ЕСЛИ СОВПАДАЕТ – К СОВ
// COMMENT-SOURCE smena1.be:351 ИНАЧЕ: ФОРМИРУЕМ НАЧАЛЬНЫЙ ЗАГОЛОВОК
// PROVENANCE lst-code PROVED  OBJECT 7247600200100000
    emit_word(W_0135, f);
    // === SECTION: РОС ===
    // --- WORD 0136 @ 011610 ---
// GENERATED/FROM-LST smena1.lst:387 N_GEN 0427 КОМАНДА 03 22 00000 РОС МОДА
// 0(М3)
// GENERATED/FROM-LST smena1.lst:388 N_GEN 0428 КОМАНДА 16 000 1776 ЗП
// ’1776’(М16)
// COMMENT-SOURCE smena1.be:353 ЦИКЛ ОЧИСТКИ БУФЕРА
// PROVENANCE lst-code PROVED  OBJECT 1620000070001776
    emit_word(W_0136, f);
    // --- WORD 0137 @ 011611 ---
// GENERATED/FROM-LST smena1.lst:389 N_GEN 0429 КОМАНДА 07 22 01610 11610 МОДА
// РОС
// GENERATED/FROM-LST smena1.lst:390 N_GEN 0430 КОМАНДА 16 37 00000 ЦИКЛ 0(М16)
// COMMENT-SOURCE smena1.be:354 ЗАПИСАТЬ 0 В ПОСЛЕДНИЕ СЛОВА
// PROVENANCE lst-code PROVED  OBJECT 3620161073700000
    emit_word(W_0137, f);
    // --- WORD 0138 @ 011612 ---
// GENERATED/FROM-LST smena1.lst:391 N_GEN 0431 КОМАНДА 00 010 0000 СЧ Е16П32
// GENERATED/FROM-LST smena1.lst:392 N_GEN 0432 КОМАНДА 03 000 1777 ЗП
// ’1777’(М3)
// GENERATED/N2 L: +ДИСП70/Е16П32=000512 +extra 00000
// COMMENT-SOURCE smena1.be:356 ПОВТОРИТЬ
// COMMENT-SOURCE smena1.be:357 ЗАПИСАТЬ КОНТРОЛЬНОЕ СЛОВО
// PROVENANCE lst-reloc TESTED  OBJECT 0010051214001777
    emit_word(W_0138, f);
    // --- WORD 0139 @ 011613 ---
// GENERATED/FROM-LST smena1.lst:393 N_GEN 0433 КОМАНДА 11 30 00000 ПБ 0(М11)
// COMMENT-SOURCE smena1.be:358 В НАЧАЛО БУФЕРА
// COMMENT-SOURCE smena1.be:359 ПЕРЕЙТИ К ПЛЕН (ЗАВЕРШЕНИЕ)
// PROVENANCE lst-code PROVED  OBJECT 4700000002200000
    emit_word(W_0139, f);
    // === SECTION: СОВ ===
    // --- WORD 0140 @ 011614 ---
// GENERATED/FROM-LST smena1.lst:395 N_GEN 0434 КОМАНДА 00 010 0000 СОВ СЧ
// ЗАНЯТА
// GENERATED/FROM-LST smena1.lst:396 N_GEN 0435 КОМАНДА 00 011 0104  И     Е47
// GENERATED/N2 L: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// COMMENT-SOURCE smena1.be:360 ЗАГРУЗИТЬ ШКАЛУ ЗАНЯТОСТИ
// PROVENANCE lst-reloc TESTED  OBJECT 0010044200110104
    emit_word(W_0140, f);
    // --- WORD 0141 @ 011615 ---
// GENERATED/FROM-LST smena1.lst:397 N_GEN 0436 КОМАНДА 00 26  0000  ПО    ОБЩ1
// GENERATED/FROM-LST smena1.lst:398 N_GEN 0437 КОМАНДА 11 30 00000 ПБ 0(М11)
// GENERATED/N2 L: +ГЕНС/ОБЩ1=070224 +extra 00000
// COMMENT-SOURCE smena1.be:361 ПРОВЕРИТЬ БИТ 47 (ОБЩИЕ МЛ)
// COMMENT-SOURCE smena1.be:362 ЕСЛИ СВОБОДНО – К ОБЩ1 (ГЕНС)
// PROVENANCE lst-reloc TESTED  OBJECT 0267022447000000
    emit_word(W_0141, f);
    // === SECTION: ПЕМ ===
    // --- WORD 0142 @ 011616 ---
// GENERATED/FROM-LST smena1.lst:406 N_GEN 0443 КОМАНДА 00 042 0012 ПЕМ СЧИ М12
// GENERATED/FROM-LST smena1.lst:407 N_GEN 0444 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 20000
// COMMENT-SOURCE smena1.be:363 ИНАЧЕ ЗАВЕРШИТЬ (ПЛЕН)ПЕМ	счи	М12
// COMMENT-SOURCE smena1.be:365 ПЕМ – ОТМЕТИТЬ МЛ КАК ВКЛЮЧЁННУЮ (ПОСЛЕ
// ПЕРЕКЛ.).
// COMMENT-SOURCE smena1.be:366 СБРАСЫВАЕТ БИТ В НМЛ, УСТАНАВЛИВАЕТ БИТ В РМЛ1.
// COMMENT-SOURCE smena1.be:367 ВХОД: М12 – НОМЕР МЛ.
// COMMENT-SOURCE smena1.be:369 ЗАГРУЗИТЬ НОМЕР МЛ
// PROVENANCE lst-reloc TESTED  OBJECT 0042001200121163
    emit_word(W_0142, f);
    // --- WORD 0143 @ 011617 ---
// GENERATED/FROM-LST smena1.lst:408 N_GEN 0445 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST smena1.lst:409 N_GEN 0446 КОМАНДА 00 010 0000  СЧ    РМЛ1
// GENERATED/N2 R: +ДИСП70/РМЛ1=000334 +extra 00000
// COMMENT-SOURCE smena1.be:370 ИНВЕРТИРОВАТЬ МЛАДШИЕ 3 БИТА
// COMMENT-SOURCE smena1.be:371 М2 := СДВИГ ДЛЯ БИТА (0-7)
// PROVENANCE lst-reloc TESTED  OBJECT 0040000200100334
    emit_word(W_0143, f);
    // --- WORD 0144 @ 011620 ---
// GENERATED/FROM-LST smena1.lst:410 N_GEN 0447 КОМАНДА 02 015 0123 ИЛИ Е32(М2)
// GENERATED/FROM-LST smena1.lst:411 N_GEN 0448 КОМАНДА 00 000 0000  ЗП    РМЛ1
// GENERATED/N2 R: +ДИСП70/РМЛ1=000334 +extra 00000
// COMMENT-SOURCE smena1.be:372 ЗАГРУЗИТЬ ШКАЛУ ВКЛЮЧЁННЫХ МЛ
// COMMENT-SOURCE smena1.be:373 УСТАНОВИТЬ БИТ ДАННОЙ МЛ
// PROVENANCE lst-reloc TESTED  OBJECT 1015012300000334
    emit_word(W_0144, f);
    // === SECTION: НВМЛ1 ===
    // --- WORD 0145 @ 011621 ---
// GENERATED/FROM-LST smena1.lst:413 N_GEN 0450 КОМАНДА 07 010 0000 НВМЛ1 СЧ
// НМЛ-Н(М7)
// GENERATED/FROM-LST smena1.lst:414 N_GEN 0451 КОМАНДА 12 012 0103 НТЖ Е48(М12)
// GENERATED/N2 L: +НОМБОБ/НМЛ=011273 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:374 ОБНОВИТЬ ШКАЛУ
// COMMENT-SOURCE smena1.be:376 ЗАГРУЗИТЬ ШКАЛУ НОВЫХ МЛ
// PROVENANCE lst-reloc TESTED  OBJECT 3410127350120103
    emit_word(W_0145, f);
    // --- WORD 0146 @ 011622 ---
// GENERATED/FROM-LST smena1.lst:415 N_GEN 0452 КОМАНДА 07 000 0000 ЗП НМЛ-Н(М7)
// GENERATED/FROM-LST smena1.lst:416 N_GEN 0453 КОМАНДА 07 30 01625 11625 ПБ
// ПМЛ1
// GENERATED/N2 L: +НОМБОБ/НМЛ=011273 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:377 СБРОСИТЬ БИТ ОБРАБОТАННОЙ МЛ
// COMMENT-SOURCE smena1.be:378 ОБНОВИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 3400127337001625
    emit_word(W_0146, f);
    // === SECTION: ПЛЕН ===
    // --- WORD 0147 @ 011623 ---
// GENERATED/FROM-LST smena1.lst:422 N_GEN 0459 КОМАНДА 07 23 0000 ПЛЕН МОД
// НОВД-Н(М7)
// GENERATED/FROM-LST smena1.lst:423 N_GEN 0460 КОМАНДА 03 010 0000 СЧ ММГРП(М3)
// GENERATED/N2 L: +НОМБОБ/НОВД=011340 -НОМБОБ/НОМБОБ=010000 +extra 00000
// GENERATED/N2 R: +КИТ/ММГРП=000347 +extra 00000
// COMMENT-SOURCE smena1.be:379 ПЕРЕЙТИ К ОБРАБОТКЕ СПИСКА НОВЫХ МЛ
// COMMENT-SOURCE smena1.be:382 плен – ОБРАБОТКА ОШИБОК ЧТЕНИЯ ТАБЛИЦЫ ОБЩИХ
// ЛЕНТ.
// COMMENT-SOURCE smena1.be:383 ВЫКЛЮЧАЕТ МГ ИЗ НМЛ, ВОЗВРАЩАЕТСЯ К ПМЛ1.
// COMMENT-SOURCE smena1.be:385 АДРЕС ЗАПИСИ ДЛЯ НАШЕЙ ЭВМ
// PROVENANCE lst-reloc TESTED  OBJECT 3630134014100347
    emit_word(W_0147, f);
    // === SECTION: ПЛЕ ===
    // --- WORD 0148 @ 011624 ---
// GENERATED/FROM-LST smena1.lst:424 N_GEN 0461 КОМАНДА 07 015 0000 ПЛЕ ИЛИ
// НМЛ-Н(М7)
// GENERATED/FROM-LST smena1.lst:425 N_GEN 0462 КОМАНДА 07 000 0000 ЗП НМЛ-Н(М7)
// GENERATED/N2 L: +НОМБОБ/НМЛ=011273 -НОМБОБ/НОМБОБ=010000 +extra 50000
// GENERATED/N2 R: +НОМБОБ/НМЛ=011273 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:386 ЗАГРУЗИТЬ ПРИЗНАК ВЫКЛЮЧЕННОГО МГ
// COMMENT-SOURCE smena1.be:387 ДОБАВИТЬ К ШКАЛЕ НОВЫХ МЛ
// PROVENANCE lst-reloc TESTED  OBJECT 3415127334001273
    emit_word(W_0148, f);
    // === SECTION: ПМЛ1 ===
    // --- WORD 0149 @ 011625 ---
// GENERATED/FROM-LST smena1.lst:427 N_GEN 0464 КОМАНДА 07 010 0000 ПМЛ1 СЧ
// ОБЩ-Н(М7)
// GENERATED/FROM-LST smena1.lst:428 N_GEN 0465 КОМАНДА 07 26 01566 11566 ПО
// НЕТОБЩ
// GENERATED/N2 L: +НОМБОБ/ОБЩ=011344 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:388 ОБНОВИТЬ (ЭТИ МЛ ТРЕБУЮТ ПОВТОРА)
// COMMENT-SOURCE smena1.be:390 ЗАГРУЗИТЬ ЧИСЛО ОБЩИХ МЛ
// PROVENANCE lst-reloc TESTED  OBJECT 3410134436601566
    emit_word(W_0149, f);
    // --- WORD 0150 @ 011626 ---
// GENERATED/FROM-LST smena1.lst:429 N_GEN 0466 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST smena1.lst:430 N_GEN 0467 КОМАНДА 11 25 77777 СЛИА -1(М11)
// COMMENT-SOURCE smena1.be:391 ЕСЛИ НЕТ ОБЩИХ – К НЕТОБЩ
// COMMENT-SOURCE smena1.be:392 М11 := ЧИСЛО ОБЩИХ МЛ
// PROVENANCE lst-code PROVED  OBJECT 0040001146577777
    emit_word(W_0150, f);
    // === SECTION: ПЛ ===
    // --- WORD 0151 @ 011627 ---
// GENERATED/FROM-LST smena1.lst:438 N_GEN 0475 КОМАНДА 00 24 00003 ПЛ УИА ’3’
// GENERATED/FROM-LST smena1.lst:439 N_GEN 0476 КОМАНДА 07 010 0000 СЧ НМЛ-Н(М7)
// GENERATED/N2 R: +НОМБОБ/НМЛ=011273 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:393 М11 := М11-1 (ИНДЕКС ПОСЛЕДНЕЙ)
// COMMENT-SOURCE smena1.be:396 ПЛ – ОСНОВНОЙ ЦИКЛ ОБРАБОТКИ СПИСКА НОВЫХ МЛ.
// COMMENT-SOURCE smena1.be:397 ДЛЯ КАЖДОЙ НОВОЙ МЛ ПРОВЕРЯЕТ, НЕ ЯВЛЯЕТСЯ ЛИ
// COMMENT-SOURCE smena1.be:398 ОНА ОБЩЕЙ, ИЩЕТ ЕЁ В ТАБЛИЦАХ, ВКЛЮЧАЕТ ИЛИ
// COMMENT-SOURCE smena1.be:399 ФИКСИРУЕТ ПЕРЕСТАНОВКУ.
// COMMENT-SOURCE smena1.be:401 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-reloc TESTED  OBJECT 0240000334101273
    emit_word(W_0151, f);
    // --- WORD 0152 @ 011630 ---
// GENERATED/FROM-LST smena1.lst:440 N_GEN 0477 КОМАНДА 07 26 01656 11656 ПО
// НВМЛ3
// GENERATED/FROM-LST smena1.lst:441 N_GEN 0478 КОМАНДА 00 023 0000 НЕД П77777
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 30000
// COMMENT-SOURCE smena1.be:402 ЗАГРУЗИТЬ ШКАЛУ НОВЫХ МЛ
// COMMENT-SOURCE smena1.be:403 ЕСЛИ ПУСТО – К НВМЛ3 (ЗАВЕРШЕНИЕ)
// PROVENANCE lst-reloc TESTED  OBJECT 3660165600230166
    emit_word(W_0152, f);
    // --- WORD 0153 @ 011631 ---
// GENERATED/FROM-LST smena1.lst:442 N_GEN 0479 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST smena1.lst:443 N_GEN 0480 КОМАНДА 13 24 00000  УИА   (М13)
// COMMENT-SOURCE smena1.be:404 НАЙТИ СТАРШИЙ БИТ (НОМЕР МЛ)
// COMMENT-SOURCE smena1.be:405 М12 := НОМЕР НОВОЙ МЛ
// PROVENANCE lst-code PROVED  OBJECT 0040001256400000
    emit_word(W_0153, f);
    // --- WORD 0154 @ 011632 ---
// GENERATED/FROM-LST smena1.lst:444 N_GEN 0481 КОМАНДА 14 24 00000  УИА   (М14)
// GENERATED/FROM-LST smena1.lst:445 N_GEN 0482 КОМАНДА 07 010 0000 СЧ
// ПРОМ-Н(М7)
// GENERATED/N2 R: +НОМБОБ/ПРОМ=011307 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:406 СБРОС М13 (ФЛАГ ПЕРЕСТАНОВКИ)
// COMMENT-SOURCE smena1.be:407 СБРОС М14 (ФЛАГ ДРУГОЙ МЛ?)
// PROVENANCE lst-reloc TESTED  OBJECT 6240000034101307
    emit_word(W_0154, f);
    // --- WORD 0155 @ 011633 ---
// GENERATED/FROM-LST smena1.lst:446 N_GEN 0483 КОМАНДА 07 27 01664 11664 ПЕ
// ДРМЛ
// GENERATED/FROM-LST smena1.lst:447 N_GEN 0484 КОМАНДА 07 010 0000 СЧ ДРЛ-Н(М7)
// GENERATED/N2 R: +НОМБОБ/ДРЛ=011304 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:408 ЗАГРУЗИТЬ ПРОМЕЖУТОЧНЫЙ ФЛАГ
// COMMENT-SOURCE smena1.be:409 ЕСЛИ УСТАНОВЛЕН – К ДРМЛ (ДРУГИЕ БОБ.)
// PROVENANCE lst-reloc TESTED  OBJECT 3670166434101304
    emit_word(W_0155, f);
    // --- WORD 0156 @ 011634 ---
// GENERATED/FROM-LST smena1.lst:448 N_GEN 0485 КОМАНДА 12 011 0103 И Е48(М12)
// GENERATED/FROM-LST smena1.lst:449 N_GEN 0486 КОМАНДА 07 27 01621 11621 ПЕ
// НВМЛ1
// COMMENT-SOURCE smena1.be:410 ЗАГРУЗИТЬ ШКАЛУ "ДРУГИЕ ЛЕНТЫ"
// COMMENT-SOURCE smena1.be:411 ПРОВЕРИТЬ БИТ ДАННОЙ МЛ
// PROVENANCE lst-code PROVED  OBJECT 5011010336701621
    emit_word(W_0156, f);
    // --- WORD 0157 @ 011635 ---
// GENERATED/FROM-LST smena1.lst:450 N_GEN 0487 КОМАНДА 11 044 0002 УИИ М2(М11)
// GENERATED/FROM-LST smena1.lst:451 N_GEN 0488 КОМАНДА 07 010 0000 СЧ ОБЩ-Н(М7)
// GENERATED/N2 R: +НОМБОБ/ОБЩ=011344 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:412 ЕСЛИ УСТАНОВЛЕН – К НВМЛ1 (ОБРАБОТАНА)
// COMMENT-SOURCE smena1.be:413 СОХРАНИТЬ ИНДЕКС ОБЩЕЙ МЛ В М2
// PROVENANCE lst-reloc TESTED  OBJECT 4444000234101344
    emit_word(W_0157, f);
    // --- WORD 0158 @ 011636 ---
// GENERATED/FROM-LST smena1.lst:452 N_GEN 0489 КОМАНДА 07 26 01640 11640 ПО
// НВМЛ
// GENERATED/FROM-LST smena1.lst:453 N_GEN 0490 КОМАНДА 00 010 0000 СЧ Е48П42
// GENERATED/N2 R: +КИТ/Е48П42=072135 +extra 00000
// COMMENT-SOURCE smena1.be:414 ПРОВЕРИТЬ ЧИСЛО ОБЩИХ МЛ
// COMMENT-SOURCE smena1.be:415 ЕСЛИ 0 – К НВМЛ (БЕЗ ОБЩИХ)
// PROVENANCE lst-reloc TESTED  OBJECT 3660164001102135
    emit_word(W_0158, f);
    // --- WORD 0159 @ 011637 ---
// GENERATED/FROM-LST smena1.lst:454 N_GEN 0491 КОМАНДА 07 000 0000 ЗП
// КРОБШ-Н(М7)
// GENERATED/N2 L: +НОМБОБ/КРОБШ=011337 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:416 ИНАЧЕ: ЗАГРУЗИТЬ МАСКУ
// COMMENT-SOURCE smena1.be:417 СОХРАНИТЬ ДЛЯ СБРОСА БИТОВ
// COMMENT-SOURCE smena1.be:420 НВМЛ – ПОИСК НОВОЙ МЛ В ТАБЛИЦЕ ТЗНМЛ.
// COMMENT-SOURCE smena1.be:421 ЕСЛИ НАЙДЕНА И ЕЁ НОМЕР СОВПАДАЕТ С ОБЩЕЙ –
// COMMENT-SOURCE smena1.be:422 ВКЛЮЧИТЬ ЕЁ. ИНАЧЕ ПЕРЕБРАТЬ ДАЛЬШЕ.
// PROVENANCE lst-reloc TESTED  OBJECT 3400133702200000
    emit_word(W_0159, f);
    // === SECTION: НВМЛ ===
    // --- WORD 0160 @ 011640 ---
// GENERATED/FROM-LST smena1.lst:462 N_GEN 0498 КОМАНДА 07 23 0000 НВМЛ МОД
// ПРОМ-Н(М7)
// GENERATED/FROM-LST smena1.lst:463 N_GEN 0499 КОМАНДА 12 010 0000 СЧ
// ТЗНМЛ(М12)
// GENERATED/N2 L: +НОМБОБ/ПРОМ=011307 -НОМБОБ/НОМБОБ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТЗНМЛ=000623 +extra 00000
// COMMENT-SOURCE smena1.be:424 МОДИФИКАЦИЯ ПО ПРОМ (СМЕЩЕНИЕ)
// PROVENANCE lst-reloc TESTED  OBJECT 3630130750100623
    emit_word(W_0160, f);
    // --- WORD 0161 @ 011641 ---
// GENERATED/FROM-LST smena1.lst:464 N_GEN 0500 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST smena1.lst:465 N_GEN 0501 КОМАНДА 07 26 01621 11621 ПО
// НВМЛ1
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE smena1.be:425 ЗАГРУЗИТЬ ЗАПИСЬ НОВОЙ МЛ
// COMMENT-SOURCE smena1.be:426 ВЫДЕЛИТЬ НОМЕР БОБИНЫ
// PROVENANCE lst-reloc TESTED  OBJECT 0011023036601621
    emit_word(W_0161, f);
    // --- WORD 0162 @ 011642 ---
// GENERATED/FROM-LST smena1.lst:466 N_GEN 0502 КОМАНДА 03 22 00000  МОДА  (М3)
// GENERATED/FROM-LST smena1.lst:467 N_GEN 0503 КОМАНДА 11 012 0000  НТЖ   (М11)
// COMMENT-SOURCE smena1.be:427 ЕСЛИ 0 – К НВМЛ1 (ОШИБКА)
// COMMENT-SOURCE smena1.be:428 АДРЕСАЦИЯ ПО БУФЕРУ/ТАБЛИЦЕ
// PROVENANCE lst-code PROVED  OBJECT 1620000044120000
    emit_word(W_0162, f);
    // --- WORD 0163 @ 011643 ---
// GENERATED/FROM-LST smena1.lst:468 N_GEN 0504 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST smena1.lst:471 N_GEN 0505 КОМАНДА 07 26 01670 11670 ПО
// ЕСТЬМЛ
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE smena1.be:429 СРАВНИТЬ С ЗАПИСЬЮ ОБЩЕЙ МЛ
// COMMENT-SOURCE smena1.be:430 ТОЛЬКО НОМЕР БОБИНЫ
// PROVENANCE lst-reloc TESTED  OBJECT 0011023036601670
    emit_word(W_0163, f);
    // === SECTION: ВКЛМЛ ===
    // --- WORD 0164 @ 011644 ---
// GENERATED/FROM-LST smena1.lst:473 N_GEN 0507 КОМАНДА 07 22 01646 11646 ВКЛМЛ
// МОДА ВС
// GENERATED/FROM-LST smena1.lst:474 N_GEN 0508 КОМАНДА 11 34 00000  ПИО   (М11)
// COMMENT-SOURCE smena1.be:431 ЕСЛИ СОВПАДАЕТ – К ЕСТЬМЛ
// COMMENT-SOURCE smena1.be:433 АДРЕС ВС (ПРОВЕРКА ОБЩИХ ЛЕНТ)
// PROVENANCE lst-code PROVED  OBJECT 3620164647400000
    emit_word(W_0164, f);
    // --- WORD 0165 @ 011645 ---
// GENERATED/FROM-LST smena1.lst:475 N_GEN 0509 КОМАНДА 11 25 77777 СЛИА -1(М11)
// GENERATED/FROM-LST smena1.lst:476 N_GEN 0510 КОМАНДА 07 30 01640 11640 ПБ
// НВМЛ
// COMMENT-SOURCE smena1.be:434 ЕСЛИ М11=0 – К ВС (ОБЩАЯ НЕ НАЙДЕНА)
// COMMENT-SOURCE smena1.be:435 ИНАЧЕ: ПЕРЕЙТИ К ПРЕДЫДУЩЕЙ ОБЩЕЙ
// PROVENANCE lst-code PROVED  OBJECT 4657777737001640
    emit_word(W_0165, f);
    // === SECTION: ВС ===
    // --- WORD 0166 @ 011646 ---
// GENERATED/FROM-LST smena1.lst:478 N_GEN 0512 КОМАНДА 02 044 0011 ВС УИИ
// М11(М2)
// GENERATED/FROM-LST smena1.lst:479 N_GEN 0513 КОМАНДА 07 010 0000 СЧ ПРЛ-Н(М7)
// GENERATED/N2 R: +НОМБОБ/ПРЛ=011301 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:436 ПОВТОРИТЬ ПОИСК
// COMMENT-SOURCE smena1.be:438 ВОССТАНОВИТЬ ИНДЕКС ОБЩЕЙ МЛ
// PROVENANCE lst-reloc TESTED  OBJECT 1044001134101301
    emit_word(W_0166, f);
    // --- WORD 0167 @ 011647 ---
// GENERATED/FROM-LST smena1.lst:480 N_GEN 0514 КОМАНДА 12 011 0103 И Е48(М12)
// GENERATED/FROM-LST smena1.lst:481 N_GEN 0515 КОМАНДА 07 27 01621 11621 ПЕ
// НВМЛ1
// COMMENT-SOURCE smena1.be:439 ЗАГРУЗИТЬ ШКАЛУ ПРИЗНАКОВ ОБЩИХ МЛ
// COMMENT-SOURCE smena1.be:440 ПРОВЕРИТЬ БИТ ДАННОЙ МЛ
// PROVENANCE lst-code PROVED  OBJECT 5011010336701621
    emit_word(W_0167, f);
    // --- WORD 0168 @ 011650 ---
// GENERATED/FROM-LST smena1.lst:482 N_GEN 0516 КОМАНДА 07 22 01616 11616 МОДА
// ПЕМ
// GENERATED/FROM-LST smena1.lst:483 N_GEN 0517 КОМАНДА 13 35 00000  ПИНО  (М13)
// COMMENT-SOURCE smena1.be:441 ЕСЛИ УЖЕ ЕСТЬ – К НВМЛ1
// COMMENT-SOURCE smena1.be:442 АДРЕС ПЕМ (ВКЛЮЧЕНИЕ)
// PROVENANCE lst-code PROVED  OBJECT 3620161657500000
    emit_word(W_0168, f);
    // --- WORD 0169 @ 011651 ---
// GENERATED/FROM-LST smena1.lst:484 N_GEN 0518 КОМАНДА 07 23 0000 МОД
// ПРОМ-Н(М7)
// GENERATED/FROM-LST smena1.lst:485 N_GEN 0519 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/N2 L: +НОМБОБ/ПРОМ=011307 -НОМБОБ/НОМБОБ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// COMMENT-SOURCE smena1.be:443 ЕСЛИ М13≠0 – ПРОПУСТИТЬ
// COMMENT-SOURCE smena1.be:444 ИНАЧЕ: ЗАГРУЗИТЬ ЗАПИСЬ
// PROVENANCE lst-reloc TESTED  OBJECT 3630130700100163
    emit_word(W_0169, f);
    // --- WORD 0170 @ 011652 ---
// GENERATED/FROM-LST smena1.lst:486 N_GEN 0520 КОМАНДА 00 012 0104  НТЖ   Е47
// GENERATED/FROM-LST smena1.lst:487 N_GEN 0521 КОМАНДА 00 24 02003 УИА ’2003’
// COMMENT-SOURCE smena1.be:445 ВСЕ ЕДИНИЦЫ
// COMMENT-SOURCE smena1.be:446 СБРОСИТЬ БИТ 47 (ПРИЗНАК ЗАНЯТОСТИ?)
// PROVENANCE lst-code PROVED  OBJECT 0012010402402003
    emit_word(W_0170, f);
    // --- WORD 0171 @ 011653 ---
// GENERATED/FROM-LST smena1.lst:488 N_GEN 0522 КОМАНДА 12 011 0000 И ТЗНМЛ(М12)
// GENERATED/FROM-LST smena1.lst:489 N_GEN 0523 КОМАНДА 12 000 0000 ЗП
// ТЗНМЛ(М12)
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 +extra 10000
// GENERATED/N2 R: +ДИСП70/ТЗНМЛ=000623 +extra 00000
// COMMENT-SOURCE smena1.be:447 БЛОКИРОВКА ПРЕРЫВАНИЙ
// COMMENT-SOURCE smena1.be:448 ПРИМЕНИТЬ К ЗАПИСИ
// PROVENANCE lst-reloc TESTED  OBJECT 5011062350000623
    emit_word(W_0171, f);
    // --- WORD 0172 @ 011654 ---
// GENERATED/FROM-LST smena1.lst:490 N_GEN 0524 КОМАНДА 00 010 0000  СЧ    ШКИВ
// GENERATED/FROM-LST smena1.lst:491 N_GEN 0525 КОМАНДА 00 015 0155  ИЛИ   Е6
// GENERATED/N2 L: +ДИСП70/ШКИВ=002077 +extra 00000
// COMMENT-SOURCE smena1.be:449 ОБНОВИТЬ
// COMMENT-SOURCE smena1.be:450 ЗАГРУЗИТЬ ШКАЛУ ИНИЦИАТИВ
// PROVENANCE lst-reloc TESTED  OBJECT 0010207700150155
    emit_word(W_0172, f);
    // --- WORD 0173 @ 011655 ---
// GENERATED/FROM-LST smena1.lst:492 N_GEN 0526 КОМАНДА 00 000 0000  ЗП    ШКИВ
// GENERATED/FROM-LST smena1.lst:493 N_GEN 0527 КОМАНДА 07 30 01621 11621 ПБ
// НВМЛ1
// GENERATED/N2 L: +ДИСП70/ШКИВ=002077 +extra 00000
// COMMENT-SOURCE smena1.be:451 УСТАНОВИТЬ БИТ 6 (СОБЫТИЕ)
// COMMENT-SOURCE smena1.be:452 АКТИВИРОВАТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0000207737001621
    emit_word(W_0173, f);
    // === SECTION: НВМЛ3 ===
    // --- WORD 0174 @ 011656 ---
// GENERATED/FROM-LST smena1.lst:495 N_GEN 0529 КОМАНДА 07 010 0000 НВМЛ3 СЧ
// ПРОМ-Н(М7)
// GENERATED/FROM-LST smena1.lst:496 N_GEN 0530 КОМАНДА 07 27 0000 ПЕ
// НВМЛ4А-Н(М7)
// GENERATED/N2 L: +НОМБОБ/ПРОМ=011307 -НОМБОБ/НОМБОБ=010000 +extra 00000
// GENERATED/N2 R: +НОМБОБ/НВМЛ4А=011025 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:453 К ЗАВЕРШЕНИЮ
// COMMENT-SOURCE smena1.be:455 ЗАВЕРШЕНИЕ ОБРАБОТКИ НОВЫХ МЛ
// PROVENANCE lst-reloc TESTED  OBJECT 3410130736701025
    emit_word(W_0174, f);
    // --- WORD 0175 @ 011657 ---
// GENERATED/FROM-LST smena1.lst:497 N_GEN 0531 КОМАНДА 07 044 0016 УИИ М16(М7)
// GENERATED/FROM-LST smena1.lst:498 N_GEN 0532 КОМАНДА 16-25 0065 СЛИА
// НТЗНМЛ-ТЗНМЛ-Н(М16) , СМЕЩЕНИЕ К ТАБЛИЦЕ НОВЫХ М
// GENERATED/N2 R: +НОМБОБ/НТЗНМЛ=011233 -ДИСП70/ТЗНМЛ=000623 +extra 00000
// COMMENT-SOURCE smena1.be:456 ЕСЛИ ПРОМ НЕ 0 – К ПРОДОЛЖЕНИЮ
// COMMENT-SOURCE smena1.be:457 ИНАЧЕ: ПОДГОТОВИТЬ ПЕРЕКЛЮЧЕНИЕ
// PROVENANCE lst-reloc TESTED  OBJECT 3444001672500410
    emit_word(W_0175, f);
    // --- WORD 0176 @ 011660 ---
// GENERATED/FROM-LST smena1.lst:499 N_GEN 0533 КОМАНДА 07 010 0000 СЧ ДРЛ-Н(М7)
// GENERATED/FROM-LST smena1.lst:500 N_GEN 0534 КОМАНДА 07 000 0000 ЗП НМЛ-Н(М7)
// GENERATED/N2 L: +НОМБОБ/ДРЛ=011304 -НОМБОБ/НОМБОБ=010000 +extra 00000
// GENERATED/N2 R: +НОМБОБ/НМЛ=011273 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:458 СМЕЩЕНИЕ К ТАБЛИЦЕ НОВЫХ МЛ
// COMMENT-SOURCE smena1.be:459 ЗАГРУЗИТЬ ШКАЛУ ДРУГИХ ЛЕНТ
// PROVENANCE lst-reloc TESTED  OBJECT 3410130434001273
    emit_word(W_0176, f);
    // --- WORD 0177 @ 011661 ---
// GENERATED/FROM-LST smena1.lst:501 N_GEN 0535 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST smena1.lst:502 N_GEN 0536 КОМАНДА 07 000 0000 ЗП ДРЛ-Н(М7)
// GENERATED/N2 R: +НОМБОБ/ДРЛ=011304 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:460 СТАТЬ СПИСКОМ НОВЫХ
// PROVENANCE lst-reloc TESTED  OBJECT 0010000034001304
    emit_word(W_0177, f);
    // --- WORD 0178 @ 011662 ---
// GENERATED/FROM-LST smena1.lst:503 N_GEN 0537 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST smena1.lst:504 N_GEN 0538 КОМАНДА 07 000 0000 ЗП
// ПРОМ-Н(М7)
// GENERATED/N2 R: +НОМБОБ/ПРОМ=011307 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:462 СБРОСИТЬ ДРЛ
// COMMENT-SOURCE smena1.be:463 ЗАГРУЗИТЬ БАЗУ НОВОЙ ТАБЛИЦЫ
// PROVENANCE lst-reloc TESTED  OBJECT 0042001634001307
    emit_word(W_0178, f);
    // --- WORD 0179 @ 011663 ---
// GENERATED/FROM-LST smena1.lst:505 N_GEN 0539 КОМАНДА 07 30 01625 11625 ПБ
// ПМЛ1
// COMMENT-SOURCE smena1.be:464 УСТАНОВИТЬ ПРОМ
// COMMENT-SOURCE smena1.be:465 ПЕРЕЙТИ К ПМЛ1
// PROVENANCE lst-code PROVED  OBJECT 3700162502200000
    emit_word(W_0179, f);
    // === SECTION: ДРМЛ ===
    // --- WORD 0180 @ 011664 ---
// GENERATED/FROM-LST smena1.lst:508 N_GEN 0541 КОМАНДА 12 010 0000 ДРМЛ СЧ
// ТЗНМЛ(М12)
// GENERATED/FROM-LST smena1.lst:509 N_GEN 0542 КОМАНДА 00 011 0000  И     П7777
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 +extra 00000
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE smena1.be:467 ОБРАБОТКА ДРУГИХ БОБИН
// PROVENANCE lst-reloc TESTED  OBJECT 5010062300110230
    emit_word(W_0180, f);
    // --- WORD 0181 @ 011665 ---
// GENERATED/FROM-LST smena1.lst:510 N_GEN 0543 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST smena1.lst:511 N_GEN 0544 КОМАНДА 07 26 01640 11640 ПО
// НВМЛ
// COMMENT-SOURCE smena1.be:468 ВЫДЕЛИТЬ НОМЕР БОБИНЫ
// COMMENT-SOURCE smena1.be:469 СОХРАНИТЬ (НЕ 0 – ЕСТЬ ПЕРЕСТАНОВКА)
// PROVENANCE lst-code PROVED  OBJECT 0040001336601640
    emit_word(W_0181, f);
    // --- WORD 0182 @ 011666 ---
// GENERATED/FROM-LST smena1.lst:512 N_GEN 0545 КОМАНДА 12 010 0103 СЧ Е48(М12)
// GENERATED/FROM-LST smena1.lst:513 N_GEN 0546 КОМАНДА 00 015 0000  ИЛИ   ПЕРЕ2
// GENERATED/N2 R: +КИТ/ПЕРЕ2=072314 +extra 50000
// COMMENT-SOURCE smena1.be:470 ЕСЛИ 0 – К НВМЛ
// COMMENT-SOURCE smena1.be:471 ИНАЧЕ: УСТАНОВИТЬ БИТ ПЕРЕСТАНОВКИ
// PROVENANCE lst-reloc TESTED  OBJECT 5010010301152314
    emit_word(W_0182, f);
    // --- WORD 0183 @ 011667 ---
// GENERATED/FROM-LST smena1.lst:514 N_GEN 0547 КОМАНДА 00 000 0000  ЗП    ПЕРЕ2
// GENERATED/FROM-LST smena1.lst:515 N_GEN 0548 КОМАНДА 07 30 01640 11640 ПБ
// НВМЛ
// GENERATED/N2 L: +КИТ/ПЕРЕ2=072314 +extra 00000
// COMMENT-SOURCE smena1.be:472 В ШКАЛЕ ПЕРЕ2
// PROVENANCE lst-reloc TESTED  OBJECT 0100231437001640
    emit_word(W_0183, f);
    // === SECTION: ЕСТЬМЛ ===
    // --- WORD 0184 @ 011670 ---
// GENERATED/FROM-LST smena1.lst:517 N_GEN 0550 КОМАНДА 00 010 0000 ЕСТЬМЛ СЧ
// РАЗМГ
// GENERATED/FROM-LST smena1.lst:518 N_GEN 0551 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/N2 L: +ДИСП70/РАЗМГ=000452 +extra 00000
// COMMENT-SOURCE smena1.be:474 ПРОДОЛЖИТЬ ПОИСК
// COMMENT-SOURCE smena1.be:476 МЛ НАЙДЕНА: ПРОВЕРИТЬ РАЗМЕТКУ
// PROVENANCE lst-reloc TESTED  OBJECT 0010045200360140
    emit_word(W_0184, f);
    // --- WORD 0185 @ 011671 ---
// GENERATED/FROM-LST smena1.lst:519 N_GEN 0552 КОМАНДА 03 22 00000  МОДА  (М3)
// GENERATED/FROM-LST smena1.lst:520 N_GEN 0553 КОМАНДА 11 012 0000  НТЖ   (М11)
// COMMENT-SOURCE smena1.be:477 ВЫДЕЛИТЬ НОМЕР БОБИНЫ ИЗ РАЗМГ
// COMMENT-SOURCE smena1.be:478 АДРЕСАЦИЯ ПО БУФЕРУ
// PROVENANCE lst-code PROVED  OBJECT 1620000044120000
    emit_word(W_0185, f);
    // --- WORD 0186 @ 011672 ---
// GENERATED/FROM-LST smena1.lst:521 N_GEN 0554 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST smena1.lst:522 N_GEN 0555 КОМАНДА 07 26 01644 11644 ПО
// ВКЛМЛ
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE smena1.be:479 СРАВНИТЬ С ОБЩЕЙ
// PROVENANCE lst-reloc TESTED  OBJECT 0011023036601644
    emit_word(W_0186, f);
    // --- WORD 0187 @ 011673 ---
// GENERATED/FROM-LST smena1.lst:523 N_GEN 0556 КОМАНДА 07 010 0000 СЧ ОБЩ-Н(М7)
// GENERATED/FROM-LST smena1.lst:524 N_GEN 0557 КОМАНДА 07 27 01675 11675 ПЕ Е
// GENERATED/N2 L: +НОМБОБ/ОБЩ=011344 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:481 ЕСЛИ СОВПАДАЕТ – К ВКЛМЛ
// COMMENT-SOURCE smena1.be:482 ИНАЧЕ: ПРОВЕРИТЬ ЧИСЛО ОБЩИХ
// PROVENANCE lst-reloc TESTED  OBJECT 3410134436701675
    emit_word(W_0187, f);
    // --- WORD 0188 @ 011674 ---
// GENERATED/FROM-LST smena1.lst:525 N_GEN 0558 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST smena1.lst:526 N_GEN 0559 КОМАНДА 07 000 0000 ЗП
// НОВД-Н(М7)
// GENERATED/N2 R: +НОМБОБ/НОВД=011340 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:483 ЕСЛИ НЕ 0 – К Е
// COMMENT-SOURCE smena1.be:484 УСТАНОВИТЬ ПРИЗНАК НОВОЙ ЭВМ
// PROVENANCE lst-reloc TESTED  OBJECT 0010016234001340
    emit_word(W_0188, f);
    // === SECTION: Е ===
    // --- WORD 0189 @ 011675 ---
// GENERATED/FROM-LST smena1.lst:528 N_GEN 0561 КОМАНДА 00 042 0011 Е СЧИ М11
// GENERATED/FROM-LST smena1.lst:529 N_GEN 0562 КОМАНДА 00 036 0105  СДА   64+5
// COMMENT-SOURCE smena1.be:485 В НОВД
// COMMENT-SOURCE smena1.be:487 ЗАГРУЗИТЬ ИНДЕКС ОБЩЕЙ МЛ
// PROVENANCE lst-code PROVED  OBJECT 0042001100360105
    emit_word(W_0189, f);
    // --- WORD 0190 @ 011676 ---
// GENERATED/FROM-LST smena1.lst:530 N_GEN 0563 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST smena1.lst:531 N_GEN 0564 КОМАНДА 00 010 0000  СЧ    0
// COMMENT-SOURCE smena1.be:488 ГДЕ СТАРАЯ БОБ.
// COMMENT-SOURCE smena1.be:489 М10 := НОМЕР МАШИНЫ
// PROVENANCE lst-code PROVED  OBJECT 0040001000100000
    emit_word(W_0190, f);
    // --- WORD 0191 @ 011677 ---
// GENERATED/FROM-LST smena1.lst:532 N_GEN 0565 КОМАНДА 07 000 0000 ЗП R1-Н(М7)
// GENERATED/FROM-LST smena1.lst:533 N_GEN 0566 КОМАНДА 07 000 0000 ЗП ДР-Н(М7)
// GENERATED/N2 L: +НОМБОБ/R1=010031 -НОМБОБ/НОМБОБ=010000 +extra 00000
// GENERATED/N2 R: +НОМБОБ/ДР=011305 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:491 СБРОСИТЬ НАКОПЛЕННУЮ ОШИБКУ
// PROVENANCE lst-reloc TESTED  OBJECT 3400003134001305
    emit_word(W_0191, f);
    // --- WORD 0192 @ 011700 ---
// GENERATED/FROM-LST smena1.lst:536 N_GEN 0567 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST smena1.lst:537 N_GEN 0568 КОМАНДА 07 000 0000 ЗП И10-Н(М7)
// GENERATED/N2 R: +НОМБОБ/И10=011314 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:492 СБРОСИТЬ ДР (ДРУГАЯ БОБИНА)
// COMMENT-SOURCE smena1.be:493 ЗАГРУЗИТЬ НОМЕР ТЕКУЩЕЙ МЛ
// PROVENANCE lst-reloc TESTED  OBJECT 0042001234001314
    emit_word(W_0192, f);
    // --- WORD 0193 @ 011701 ---
// GENERATED/FROM-LST smena1.lst:538 N_GEN 0569 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST smena1.lst:539 N_GEN 0570 КОМАНДА 00 011 0000  И     П37
// GENERATED/N2 R: +ДИСП70/П37=000515 +extra 10000
// COMMENT-SOURCE smena1.be:494 СОХРАНИТЬ В И10
// COMMENT-SOURCE smena1.be:495 ЗАГРУЗИТЬ ИНДЕКС ОБЩЕЙ
// PROVENANCE lst-reloc TESTED  OBJECT 0042001100110515
    emit_word(W_0193, f);
    // --- WORD 0194 @ 011702 ---
// GENERATED/FROM-LST smena1.lst:540 N_GEN 0571 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST smena1.lst:541 N_GEN 0572 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 20000
// COMMENT-SOURCE smena1.be:496 ВЫДЕЛИТЬ НОМЕР УСТРОЙСТВА
// COMMENT-SOURCE smena1.be:497 М4 := НОМЕР УСТР-ВА
// PROVENANCE lst-reloc TESTED  OBJECT 0040000400121163
    emit_word(W_0194, f);
    // --- WORD 0195 @ 011703 ---
// GENERATED/FROM-LST smena1.lst:542 N_GEN 0573 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST smena1.lst:543 N_GEN 0574 КОМАНДА 00 042 0010  СЧИ   М10
// COMMENT-SOURCE smena1.be:498 ИНВЕРТИРОВАТЬ
// COMMENT-SOURCE smena1.be:499 М17 := ИНВЕРСНЫЙ НОМЕР УСТР-ВА
// PROVENANCE lst-code PROVED  OBJECT 0040001700420010
    emit_word(W_0195, f);
    // --- WORD 0196 @ 011704 ---
// GENERATED/FROM-LST smena1.lst:544 N_GEN 0575 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST smena1.lst:545 N_GEN 0576 КОМАНДА 07-000 0065 ЗП
// НОВД+2-Н(М7)
// GENERATED/N2 R: +НОМБОБ/НОВД=011340 +literal 00002 +extra 00000
// COMMENT-SOURCE smena1.be:500 ЗАГРУЗИТЬ НОМЕР МАШИНЫ
// COMMENT-SOURCE smena1.be:501 ДОБАВИТЬ 1
// PROVENANCE lst-reloc TESTED  OBJECT 0013016234001342
    emit_word(W_0196, f);
    // --- WORD 0197 @ 011705 ---
// GENERATED/FROM-LST smena1.lst:546 N_GEN 0577 КОМАНДА 07 012 0000 НТЖ
// НОВД-Н(М7)
// GENERATED/FROM-LST smena1.lst:547 N_GEN 0578 КОМАНДА 07 000 0000 ЗП Р1-Н(М7)
// GENERATED/N2 L: +НОМБОБ/НОВД=011340 -НОМБОБ/НОМБОБ=010000 +extra 20000
// GENERATED/N2 R: +НОМБОБ/Р1=011360 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:502 СОХРАНИТЬ
// COMMENT-SOURCE smena1.be:503 СРАВНИТЬ С НОМЕРОМ НАШЕЙ МАШИНЫ
// PROVENANCE lst-reloc TESTED  OBJECT 3412134034001360
    emit_word(W_0197, f);
    // --- WORD 0198 @ 011706 ---
// GENERATED/FROM-LST smena1.lst:548 N_GEN 0579 КОМАНДА 07 27 0000 ПЕ
// ОБЩСТО-Н(М7)
// GENERATED/FROM-LST smena1.lst:549 N_GEN 0580 КОМАНДА 07 22 0000 МОДА
// ПЕРЕМЛ-Н(М7)
// GENERATED/N2 L: +НОМБОБ/ОБЩСТО=010547 -НОМБОБ/НОМБОБ=010000 +extra 00000
// GENERATED/N2 R: +НОМБОБ/ПЕРЕМЛ=010544 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:504 РЕЗУЛЬТАТ В Р1
// COMMENT-SOURCE smena1.be:505 ЕСЛИ НЕ СОВПАДАЕТ – СТОП:ОБЩИЕ ЛЕНТЫ
// PROVENANCE lst-reloc TESTED  OBJECT 3670054736200544
    emit_word(W_0198, f);
    // --- WORD 0199 @ 011707 ---
// GENERATED/FROM-LST smena1.lst:550 N_GEN 0581 КОМАНДА 13 35 00000  ПИНО  (М13)
// GENERATED/FROM-LST smena1.lst:551 N_GEN 0582 КОМАНДА 07 010 0000 СЧ ДРЛ-Н(М7)
// GENERATED/N2 R: +НОМБОБ/ДРЛ=011304 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:506 АДРЕС ПЕРЕМЛ (ПЕРЕСТАНОВКА)
// COMMENT-SOURCE smena1.be:507 ЕСЛИ М13≠0 – К ПЕРЕМЛ
// PROVENANCE lst-reloc TESTED  OBJECT 5750000034101304
    emit_word(W_0199, f);
    // --- WORD 0200 @ 011710 ---
// GENERATED/FROM-LST smena1.lst:552 N_GEN 0583 КОМАНДА 04 011 0103 И Е48(М4)
// GENERATED/FROM-LST smena1.lst:553 N_GEN 0584 КОМАНДА 07 27 0000 ПЕ
// АС762-Н(М7)
// GENERATED/N2 R: +НОМБОБ/АС762=010320 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:508 ИНАЧЕ ПРОВЕРИТЬ ДРУГИЕ ЛЕНТЫ
// COMMENT-SOURCE smena1.be:509 БИТ УСТРОЙСТВА
// PROVENANCE lst-reloc TESTED  OBJECT 2011010336700320
    emit_word(W_0200, f);
    // --- WORD 0201 @ 011711 ---
// GENERATED/FROM-LST smena1.lst:554 N_GEN 0585 КОМАНДА 00 010 0000  СЧ    РМЛ
// GENERATED/FROM-LST smena1.lst:555 N_GEN 0586 КОМАНДА 17 011 0123 И Е32(М17)
// GENERATED/N2 L: +ДИСП70/РМЛ=000331 +extra 00000
// COMMENT-SOURCE smena1.be:510 ЕСЛИ УСТАНОВЛЕН – К АС762 (ДР. БОБ.)
// COMMENT-SOURCE smena1.be:511 ЗАГРУЗИТЬ ШКАЛУ ВКЛЮЧЁННЫХ МЛ
// PROVENANCE lst-reloc TESTED  OBJECT 0010033174110123
    emit_word(W_0201, f);
    // --- WORD 0202 @ 011712 ---
// GENERATED/FROM-LST smena1.lst:556 N_GEN 0587 КОМАНДА 07 26 01644 11644 ПО
// ВКЛМЛ
// GENERATED/FROM-LST smena1.lst:557 N_GEN 0588 КОМАНДА 00 042 0012  СЧИ   М12
// COMMENT-SOURCE smena1.be:512 ПРОВЕРИТЬ БИТ УСТРОЙСТВА
// COMMENT-SOURCE smena1.be:513 ЕСЛИ МГ ВКЛЮЧЕН – К ВКЛМЛ
// PROVENANCE lst-code PROVED  OBJECT 3660164400420012
    emit_word(W_0202, f);
    // --- WORD 0203 @ 011713 ---
// GENERATED/FROM-LST smena1.lst:558 N_GEN 0589 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/FROM-LST smena1.lst:559 N_GEN 0590 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 20000
// COMMENT-SOURCE smena1.be:514 ЗАГРУЗИТЬ НОМЕР МЛ
// COMMENT-SOURCE smena1.be:515 ИНВЕРТИРОВАТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0012116300400016
    emit_word(W_0203, f);
    // --- WORD 0204 @ 011714 ---
// GENERATED/FROM-LST smena1.lst:560 N_GEN 0591 КОМАНДА 00 010 0000  СЧ    РМЛ
// GENERATED/FROM-LST smena1.lst:561 N_GEN 0592 КОМАНДА 16 011 0123 И Е32(М16)
// GENERATED/N2 L: +ДИСП70/РМЛ=000331 +extra 00000
// COMMENT-SOURCE smena1.be:516 М16 := СДВИГ
// COMMENT-SOURCE smena1.be:517 ЗАГРУЗИТЬ ШКАЛУ ВКЛЮЧЁННЫХ
// PROVENANCE lst-reloc TESTED  OBJECT 0010033170110123
    emit_word(W_0204, f);
    // --- WORD 0205 @ 011715 ---
// GENERATED/FROM-LST smena1.lst:562 N_GEN 0593 КОМАНДА 07 27 01644 11644 ПЕ
// ВКЛМЛ
// GENERATED/FROM-LST smena1.lst:563 N_GEN 0594 КОМАНДА 07 30 0000 ПБ
// АС762-Н(М7)
// GENERATED/N2 R: +НОМБОБ/АС762=010320 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:518 ПРОВЕРИТЬ БИТ ДАННОЙ МЛ
// COMMENT-SOURCE smena1.be:519 ЕСЛИ УЖЕ ВКЛЮЧЕНА – К ВКЛМЛ
// PROVENANCE lst-reloc TESTED  OBJECT 3670164437000320
    emit_word(W_0205, f);
    // === SECTION: ГОТЕС1 ===
    // --- WORD 0206 @ 011716 ---
// GENERATED/FROM-LST smena1.lst:569 N_GEN 0600 КОМАНДА 00 010 0000 ГОТЕС1 СЧ 0
// GENERATED/FROM-LST smena1.lst:570 N_GEN 0601 КОМАНДА 00 000 0000  ЗП    ДЛЯНБ
// GENERATED/N2 R: +ДИСП70/ДЛЯНБ=003052 +extra 00000
// COMMENT-SOURCE smena1.be:520 ИНАЧЕ К АС762
// COMMENT-SOURCE smena1.be:523 готес1 – ОБРАБОТКА ЗАВЕРШЕНИЯ РАБОТЫ С ЕС-5017.
// COMMENT-SOURCE smena1.be:524 СБРАСЫВАЕТ ДЛЯНБ, УПРАВЛЯЕТ РОЙ, ВЫВОДИТ СБРОС.
// COMMENT-SOURCE smena1.be:526 ОЧИСТИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0010000000003052
    emit_word(W_0206, f);
    // --- WORD 0207 @ 011717 ---
// GENERATED/FROM-LST smena1.lst:571 N_GEN 0602 КОМАНДА 00 010 0000  СЧ    РОЙ
// GENERATED/FROM-LST smena1.lst:572 N_GEN 0603 КОМАНДА 00 011 0106  И     Е45
// GENERATED/N2 L: +ДИСП70/РОЙ=001420 +extra 00000
// COMMENT-SOURCE smena1.be:527 СБРОСИТЬ ДЛЯНБ
// COMMENT-SOURCE smena1.be:528 ЗАГРУЗИТЬ РОЙ (РОЙ = ПУЛЬТ)
// PROVENANCE lst-reloc TESTED  OBJECT 0010142000110106
    emit_word(W_0207, f);
    // --- WORD 0208 @ 011720 ---
// GENERATED/FROM-LST smena1.lst:573 N_GEN 0604 КОМАНДА 07 26 01726 11726 ПО М
// GENERATED/FROM-LST smena1.lst:574 N_GEN 0605 КОМАНДА 00 013 0000  СЛЦ   РОЙ
// GENERATED/N2 R: +ДИСП70/РОЙ=001420 +extra 30000
// COMMENT-SOURCE smena1.be:529 ПРОВЕРИТЬ БИТ 45
// COMMENT-SOURCE smena1.be:530 ЕСЛИ 0 – К М
// PROVENANCE lst-reloc TESTED  OBJECT 3660172600131420
    emit_word(W_0208, f);
    // --- WORD 0209 @ 011721 ---
// GENERATED/FROM-LST smena1.lst:575 N_GEN 0606 КОМАНДА 00 000 0000  ЗП    РОЙ
// GENERATED/FROM-LST smena1.lst:576 N_GEN 0607 КОМАНДА 07 27 01726 11726 ПЕ М
// GENERATED/N2 L: +ДИСП70/РОЙ=001420 +extra 00000
// COMMENT-SOURCE smena1.be:531 ИНАЧЕ ДОБАВИТЬ К РОЙ
// COMMENT-SOURCE smena1.be:532 ОБНОВИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0000142036701726
    emit_word(W_0209, f);
    // --- WORD 0210 @ 011722 ---
// GENERATED/FROM-LST smena1.lst:577 N_GEN 0608 КОМАНДА 00 012 0000  НТЖ   РОЙ
// GENERATED/FROM-LST smena1.lst:578 N_GEN 0609 КОМАНДА 00 000 0000  ЗП    РОЙ
// GENERATED/N2 L: +ДИСП70/РОЙ=001420 +extra 20000
// GENERATED/N2 R: +ДИСП70/РОЙ=001420 +extra 00000
// COMMENT-SOURCE smena1.be:533 ЕСЛИ НЕ 0 – К М
// COMMENT-SOURCE smena1.be:534 СБРОСИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0012142000001420
    emit_word(W_0210, f);
    // --- WORD 0211 @ 011723 ---
// GENERATED/FROM-LST smena1.lst:579 N_GEN 0610 КОМАНДА 15 24 01726 УИА
// М-У1(М15)
// GENERATED/FROM-LST smena1.lst:580 N_GEN 0611 КОМАНДА 16 24 01725 УИА
// ММ-У1(М16)
// COMMENT-SOURCE smena1.be:535 ОБНОВИТЬ
// COMMENT-SOURCE smena1.be:536 АДРЕС СООБЩЕНИЯ "СБРО"
// PROVENANCE lst-code PROVED  OBJECT 6640172672401725
    emit_word(W_0211, f);
    // --- WORD 0212 @ 011724 ---
// GENERATED/FROM-LST smena1.lst:581 N_GEN 0612 КОМАНДА 07 30 0000 ПБ ПЧС-Н(М7)
// GENERATED/N2 L: +НОМБОБ/ПЧС=011141 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:537 АДРЕС ТЕКСТА "2СБРО↑"
// COMMENT-SOURCE smena1.be:538 ПЕРЕЙТИ К ПЕЧАТИ
// PROVENANCE lst-reloc TESTED  OBJECT 3700114102200000
    emit_word(W_0212, f);
    // === SECTION: ММ ===
    // --- WORD 0213 @ 011725 ---
// GENERATED/FROM-LST smena1.lst:583 N_GEN 0613 КОМАНДА 0043044114 027021 ММ
// КОНД П’2СБРО↑’
// COMMENT-SOURCE smena1.be:539 ТЕКСТ СООБЩЕНИЯ "СБРО"
// PROVENANCE lst-data PROVED  OBJECT 0043044114027021
    emit_word(W_0213, f);
    // === SECTION: М ===
    // --- WORD 0214 @ 011726 ---
// GENERATED/FROM-LST smena1.lst:584 N_GEN 0614 КОМАНДА 00 010 0000 М СЧ ЕС5017
// GENERATED/FROM-LST smena1.lst:585 N_GEN 0615 КОМАНДА 00 27  0000  ПЕ    ГОТЕС
// GENERATED/N2 L: +КИТ/ЕС5017=072316 +extra 00000
// GENERATED/N2 R: +ЕСМЛ/ГОТЕС=063412 +extra 00000
// COMMENT-SOURCE smena1.be:540 ЕСТЬ ЛИ ЕС-5017
// PROVENANCE lst-reloc TESTED  OBJECT 0110231602763412
    emit_word(W_0214, f);
    // --- WORD 0215 @ 011727 ---
// GENERATED/FROM-LST smena1.lst:586 N_GEN 0616 КОМАНДА 00 010 0000  СЧ    РМЛ
// GENERATED/FROM-LST smena1.lst:587 N_GEN 0617 КОМАНДА 07 30 01510 11510 ПБ Б
// GENERATED/N2 L: +ДИСП70/РМЛ=000331 +extra 00000
// COMMENT-SOURCE smena1.be:541 ЕСЛИ ДА – К ГОТЕС (ЕСМЛ)
// COMMENT-SOURCE smena1.be:542 ИНАЧЕ ЗАГРУЗИТЬ ШКАЛУ ВКЛЮЧЁННЫХ МЛ
// PROVENANCE lst-reloc TESTED  OBJECT 0010033137001510
    emit_word(W_0215, f);
    // === SECTION: МЛ2В1 ===
    // --- WORD 0216 @ 011730 ---
// GENERATED/FROM-LST smena1.lst:594 N_GEN 0624 КОМАНДА 00 042 0004 МЛ2В1 СЧИ М4
// GENERATED/FROM-LST smena1.lst:595 N_GEN 0625 КОМАНДА 00 036 0103  СДА   64+3
// COMMENT-SOURCE smena1.be:543 ПЕРЕЙТИ К Б (ОБРАБОТКА ИЗМЕНЕНИЙ)
// COMMENT-SOURCE smena1.be:546 мл2в1 – ОБРАБОТКА РЕЗУЛЬТАТА ЧТЕНИЯ НОМЕРА
// БОБИНЫ.
// COMMENT-SOURCE smena1.be:547 ПРОВЕРЯЕТ ЕС-5017, ПРИ ОШИБКЕ – ЗАВЕРШАЕТ,
// COMMENT-SOURCE smena1.be:548 ИНАЧЕ АНАЛИЗИРУЕТ ПРОЧИТАННОЕ ЗНАЧЕНИЕ.
// COMMENT-SOURCE smena1.be:550 ЗАГРУЗИТЬ ИНДЕКС МЛ
// PROVENANCE lst-code PROVED  OBJECT 0042000400360103
    emit_word(W_0216, f);
    // --- WORD 0217 @ 011731 ---
// GENERATED/FROM-LST smena1.lst:596 N_GEN 0626 КОМАНДА 00 012 0000 НТЖ ЕС5017
// GENERATED/FROM-LST smena1.lst:597 N_GEN 0627 КОМАНДА 00 26  0000  ПО    МЛ2Д
// GENERATED/N2 L: +КИТ/ЕС5017=072316 +extra 20000
// GENERATED/N2 R: +ЕСМЛ/МЛ2Д=063426 +extra 00000
// COMMENT-SOURCE smena1.be:551 СДВИГ ВПРАВО НА 3
// COMMENT-SOURCE smena1.be:552 СРАВНИТЬ С ПРИЗНАКОМ ЕС-5017
// PROVENANCE lst-reloc TESTED  OBJECT 0112231602663426
    emit_word(W_0217, f);
    // === SECTION: МЛ2В1А ===
    // --- WORD 0218 @ 011732 ---
// GENERATED/FROM-LST smena1.lst:598 N_GEN 0628 КОМАНДА 07 010 0000 МЛ2В1А СЧ
// R3-Н(М7)
// GENERATED/FROM-LST smena1.lst:601 N_GEN 0629 КОМАНДА 07 27 01741 11741 ПЕ
// G11741
// GENERATED/N2 L: +НОМБОБ/R3=010032 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:553 ЕСЛИ СОВПАДАЕТ – К МЛ2Д (ЕСМЛ)
// COMMENT-SOURCE smena1.be:554 ЗАГРУЗИТЬ ПРОЧИТАННОЕ ЗНАЧЕНИЕ
// PROVENANCE lst-reloc TESTED  OBJECT 3410003236701741
    emit_word(W_0218, f);
    // === SECTION: МЛ2В2 ===
    // --- WORD 0219 @ 011733 ---
// GENERATED/FROM-LST smena1.lst:602 N_GEN 0630 КОМАНДА 07 22 01563 11563 МЛ2В2
// МОДА МЛ2В
// GENERATED/FROM-LST smena1.lst:603 N_GEN 0631 КОМАНДА 11 37 00000 ЦИКЛ 0(М11)
// COMMENT-SOURCE smena1.be:555 ЕСЛИ НЕ 0 – К G11741
// COMMENT-SOURCE smena1.be:556 ПОВТОРНЫЙ ЦИКЛ ЧТЕНИЯ
// PROVENANCE lst-code PROVED  OBJECT 3620156347700000
    emit_word(W_0219, f);
    // --- WORD 0220 @ 011734 ---
// GENERATED/FROM-LST smena1.lst:604 N_GEN 0632 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST smena1.lst:605 N_GEN 0633 КОМАНДА 00 036 0026  СДА   64-42
// COMMENT-SOURCE smena1.be:557 УМЕНЬШИТЬ СЧЁТЧИК ПОВТОРОВ
// COMMENT-SOURCE smena1.be:558 ЗАГРУЗИТЬ ИНДЕКС МЛ
// PROVENANCE lst-code PROVED  OBJECT 0042000400360026
    emit_word(W_0220, f);
    // --- WORD 0221 @ 011735 ---
// GENERATED/FROM-LST smena1.lst:606 N_GEN 0634 КОМАНДА 07 22 0000 МОДА
// ФОРМТ-Н(М7)
// GENERATED/FROM-LST smena1.lst:607 N_GEN 0635 КОМАНДА 11 31 00000 ПВ 0(М11)
// GENERATED/N2 L: +НОМБОБ/ФОРМТ=010231 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:559 СДВИГ ДЛЯ ПОЛЯ НОМЕРА МЛ
// COMMENT-SOURCE smena1.be:560 АДРЕС ФОРМАТА (ДИСКИ)
// PROVENANCE lst-reloc TESTED  OBJECT 3620023147100000
    emit_word(W_0221, f);
    // --- WORD 0222 @ 011736 ---
// GENERATED/FROM-LST smena1.lst:608 N_GEN 0636 КОМАНДА 00 013 0160  СЛЦ   Е3
// GENERATED/FROM-LST smena1.lst:609 N_GEN 0637 КОМАНДА 07 000 0000 ЗП ТМЛ-Н(М7)
// GENERATED/N2 R: +НОМБОБ/ТМЛ=010312 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:561 ВЫЗОВ ФОРМТ (ФОРМИРОВАНИЕ КУСА)
// COMMENT-SOURCE smena1.be:562 ДОБАВИТЬ СМЕЩЕНИЕ
// PROVENANCE lst-reloc TESTED  OBJECT 0013016034000312
    emit_word(W_0222, f);
    // === SECTION: G11737 ===
    // --- WORD 0223 @ 011737 ---
// GENERATED/FROM-LST smena1.lst:610 N_GEN 0638 КОМАНДА 07 22 0000 G11737 МОДА
// МЛ2АБ-Н(М7)
// GENERATED/FROM-LST smena1.lst:611 N_GEN 0639 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/N2 L: +НОМБОБ/МЛ2АБ=010154 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:563 СОХРАНИТЬ НОВЫЙ КУС
// COMMENT-SOURCE smena1.be:564 АДРЕС МЛ2АБ (ПОВТОРНЫЙ ВХОД)
// PROVENANCE lst-reloc TESTED  OBJECT 3620015466400000
    emit_word(W_0223, f);
    // --- WORD 0224 @ 011740 ---
// GENERATED/FROM-LST smena1.lst:612 N_GEN 0640 КОМАНДА 16+24 00010 УИА
// ВЫХНБ-Н+8(М16)
// GENERATED/FROM-LST smena1.lst:613 N_GEN 0641 КОМАНДА 07 30 0000 ПБ МЛТТ-Н(М7)
// GENERATED/N2 L: +НОМБОБ/ВЫХНБ=010301 -НОМБОБ/НОМБОБ=010000 +extra 00000
// GENERATED/N2 R: +НОМБОБ/МЛТТ=010240 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:565 М15 := МЛ2АБ
// COMMENT-SOURCE smena1.be:566 М16 := АДРЕС ВЫХОДА+8
// PROVENANCE lst-reloc TESTED  OBJECT 7240031137000240
    emit_word(W_0224, f);
    // === SECTION: G11741 ===
    // --- WORD 0225 @ 011741 ---
// GENERATED/FROM-LST smena1.lst:614 N_GEN 0642 КОМАНДА 00 011 0147 G11741 И Е12
// GENERATED/FROM-LST smena1.lst:615 N_GEN 0643 КОМАНДА 07 26 01745 11745 ПО
// G11745
// COMMENT-SOURCE smena1.be:567 ПЕРЕЙТИ К МЛТТ (КАНАЛ НМЛ БЭСМ-6)
// COMMENT-SOURCE smena1.be:568 ПРОВЕРИТЬ БИТ 12 (ПРИЗНАК ОШИБКИ)
// PROVENANCE lst-code PROVED  OBJECT 0011014736601745
    emit_word(W_0225, f);
    // --- WORD 0226 @ 011742 ---
// GENERATED/FROM-LST smena1.lst:616 N_GEN 0644 КОМАНДА 07 010 0000 СЧ R3-Н(М7)
// GENERATED/FROM-LST smena1.lst:617 N_GEN 0645 КОМАНДА 00 006 0000  ВЧОБ  NБЛ
// GENERATED/N2 L: +НОМБОБ/R3=010032 -НОМБОБ/НОМБОБ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/NБЛ=003357 +extra 60000
// COMMENT-SOURCE smena1.be:569 ЕСЛИ 0 – К G11745
// COMMENT-SOURCE smena1.be:570 ЗАГРУЗИТЬ ЗНАЧЕНИЕ
// PROVENANCE lst-reloc TESTED  OBJECT 3410003200063357
    emit_word(W_0226, f);
    // --- WORD 0227 @ 011743 ---
// GENERATED/FROM-LST smena1.lst:618 N_GEN 0646 КОМАНДА 07 26 01733 11733 ПО
// МЛ2В2
// GENERATED/FROM-LST smena1.lst:619 N_GEN 0647 КОМАНДА 07 010 0000 СЧ R3-Н(М7)
// GENERATED/N2 R: +НОМБОБ/R3=010032 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:571 СРАВНИТЬ С МАКС. БОБИНОЙ
// COMMENT-SOURCE smena1.be:572 ЕСЛИ БОЛЬШЕ – ПОВТОРИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 3660173334100032
    emit_word(W_0227, f);
    // --- WORD 0228 @ 011744 ---
// GENERATED/FROM-LST smena1.lst:620 N_GEN 0648 КОМАНДА 00 015 0107  ИЛИ   Е44
// GENERATED/FROM-LST smena1.lst:621 N_GEN 0649 КОМАНДА 07 000 0000 ЗП R3-Н(М7)
// GENERATED/N2 R: +НОМБОБ/R3=010032 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:573 ЗАГРУЗИТЬ ЗНАЧЕНИЕ
// COMMENT-SOURCE smena1.be:574 УСТАНОВИТЬ БИТ 44 (ПРИЗНАК?)
// PROVENANCE lst-reloc TESTED  OBJECT 0015010734000032
    emit_word(W_0228, f);
    // === SECTION: G11745 ===
    // --- WORD 0229 @ 011745 ---
// GENERATED/FROM-LST smena1.lst:622 N_GEN 0650 КОМАНДА 03 010 0000 G11745 СЧ
// ТЗНМЛ-24(М3)
// GENERATED/FROM-LST smena1.lst:623 N_GEN 0651 КОМАНДА 02 044 0011 УИИ М11(М2)
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE smena1.be:575 СОХРАНИТЬ
// COMMENT-SOURCE smena1.be:576 ЗАГРУЗИТЬ ЗАПИСЬ ЗОНЫ МЛ
// PROVENANCE lst-reloc TESTED  OBJECT 1410057310440011
    emit_word(W_0229, f);
    // --- WORD 0230 @ 011746 ---
// GENERATED/FROM-LST smena1.lst:624 N_GEN 0652 КОМАНДА 07 045 0011 СЛИ М11(М7)
// GENERATED/FROM-LST smena1.lst:625 N_GEN 0653 КОМАНДА 00 011 0104  И     Е47
// COMMENT-SOURCE smena1.be:577 СОХРАНИТЬ М2
// COMMENT-SOURCE smena1.be:578 ДОБАВИТЬ БАЗУ МОДУЛЯ
// PROVENANCE lst-code PROVED  OBJECT 3445001100110104
    emit_word(W_0230, f);
    // --- WORD 0231 @ 011747 ---
// GENERATED/FROM-LST smena1.lst:626 N_GEN 0654 КОМАНДА 07 26 01752 11752 ПО
// G11752
// GENERATED/FROM-LST smena1.lst:627 N_GEN 0655 КОМАНДА 11+01000001 СЧ
// НМЛ-Н+1(М11)
// GENERATED/N2 R: +НОМБОБ/НМЛ=011273 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:579 ПРОВЕРИТЬ БИТ 47 (ЗАНЯТОСТЬ)
// COMMENT-SOURCE smena1.be:580 ЕСЛИ СВОБОДНА – К G11752
// PROVENANCE lst-reloc TESTED  OBJECT 3660175244101274
    emit_word(W_0231, f);
    // --- WORD 0232 @ 011750 ---
// GENERATED/FROM-LST smena1.lst:628 N_GEN 0656 КОМАНДА 10 011 0053 И ’53’(М10)
// GENERATED/FROM-LST smena1.lst:629 N_GEN 0657 КОМАНДА 10 012 0053 НТЖ
// ’53’(М10)
// COMMENT-SOURCE smena1.be:581 ИНАЧЕ: ЗАГРУЗИТЬ ПРИЗНАК
// COMMENT-SOURCE smena1.be:582 ПО МАСКЕ 53
// PROVENANCE lst-code PROVED  OBJECT 4011005340120053
    emit_word(W_0232, f);
    // --- WORD 0233 @ 011751 ---
// GENERATED/FROM-LST smena1.lst:630 N_GEN 0658 КОМАНДА 11+01500001 ИЛИ
// ПРЛ-Н+1(М11)
// GENERATED/FROM-LST smena1.lst:631 N_GEN 0659 КОМАНДА 11+00000001 ЗП
// ПРЛ-Н+1(М11)
// GENERATED/N2 L: +НОМБОБ/ПРЛ=011301 -НОМБОБ/НОМБОБ=010000 +extra 50000
// GENERATED/N2 R: +НОМБОБ/ПРЛ=011301 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:583 СБРОСИТЬ
// COMMENT-SOURCE smena1.be:584 УСТАНОВИТЬ НОВЫЙ
// PROVENANCE lst-reloc TESTED  OBJECT 4415130244001302
    emit_word(W_0233, f);
    // === SECTION: G11752 ===
    // --- WORD 0234 @ 011752 ---
// GENERATED/FROM-LST smena1.lst:632 N_GEN 0660 КОМАНДА 03 010 0000 G11752 СЧ
// ТЗНМЛ-24(М3)
// GENERATED/FROM-LST smena1.lst:633 N_GEN 0661 КОМАНДА 00 011 0000  И     ПРСВЛ
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// GENERATED/N2 R: +ДИСП70/ПРСВЛ=003360 +extra 10000
// COMMENT-SOURCE smena1.be:585 ОБНОВИТЬ
// COMMENT-SOURCE smena1.be:586 ЗАГРУЗИТЬ ЗАПИСЬ ЗОНЫ
// PROVENANCE lst-reloc TESTED  OBJECT 1410057300113360
    emit_word(W_0234, f);
    // --- WORD 0235 @ 011753 ---
// GENERATED/FROM-LST smena1.lst:634 N_GEN 0662 КОМАНДА 07 27 0000 ПЕ
// МГЗАД-Н(М7)
// GENERATED/FROM-LST smena1.lst:635 N_GEN 0663 КОМАНДА 07 010 0000 СЧ R3-Н(М7)
// GENERATED/N2 L: +НОМБОБ/МГЗАД=010166 -НОМБОБ/НОМБОБ=010000 +extra 00000
// GENERATED/N2 R: +НОМБОБ/R3=010032 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:587 ПРОВЕРИТЬ ПРИЗНАК ПРСВЛ (СВОБОДНАЯ?)
// COMMENT-SOURCE smena1.be:588 ЕСЛИ ЗАНЯТА – К МГЗАД
// PROVENANCE lst-reloc TESTED  OBJECT 3670016634100032
    emit_word(W_0235, f);
    // --- WORD 0236 @ 011754 ---
// GENERATED/FROM-LST smena1.lst:636 N_GEN 0664 КОМАНДА 00 015 0144  ИЛИ   Е15
// GENERATED/FROM-LST smena1.lst:637 N_GEN 0665 КОМАНДА 00 015 0104  ИЛИ   Е47
// COMMENT-SOURCE smena1.be:589 ИНАЧЕ: ЗАГРУЗИТЬ НОМЕР БОБИНЫ
// COMMENT-SOURCE smena1.be:590 УСТАНОВИТЬ БИТ 15
// PROVENANCE lst-code PROVED  OBJECT 0015014400150104
    emit_word(W_0236, f);
    // --- WORD 0237 @ 011755 ---
// GENERATED/FROM-LST smena1.lst:638 N_GEN 0666 КОМАНДА 03 000 0000 ЗП
// ТЗНМЛ-24(М3)
// GENERATED/FROM-LST smena1.lst:639 N_GEN 0667 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE smena1.be:591 И БИТ 47 (ЗАНЯТОСТЬ)
// COMMENT-SOURCE smena1.be:592 СОХРАНИТЬ НОВУЮ ЗАПИСЬ
// PROVENANCE lst-reloc TESTED  OBJECT 1400057302402003
    emit_word(W_0237, f);
    // --- WORD 0238 @ 011756 ---
// GENERATED/FROM-LST smena1.lst:640 N_GEN 0668 КОМАНДА 00 010 0000  СЧ    АЗУ
// GENERATED/FROM-LST smena1.lst:641 N_GEN 0669 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/N2 L: +ДИСП70/АЗУ=001174 +extra 00000
// COMMENT-SOURCE smena1.be:593 БЛОКИРОВКА ПРЕРЫВАНИЙ
// COMMENT-SOURCE smena1.be:594 ЗАГРУЗИТЬ СЧЁТЧИК АВАРИЙ
// PROVENANCE lst-reloc TESTED  OBJECT 0010117400130162
    emit_word(W_0238, f);
    // --- WORD 0239 @ 011757 ---
// GENERATED/FROM-LST smena1.lst:642 N_GEN 0670 КОМАНДА 00 000 0000  ЗП    АЗУ
// GENERATED/FROM-LST smena1.lst:643 N_GEN 0671 КОМАНДА 07 000 0000 ЗП ПАР-Н(М7)
// GENERATED/N2 L: +ДИСП70/АЗУ=001174 +extra 00000
// GENERATED/N2 R: +НОМБОБ/ПАР=010036 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:595 УВЕЛИЧИТЬ НА 1
// COMMENT-SOURCE smena1.be:596 ОБНОВИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0000117434000036
    emit_word(W_0239, f);
    // --- WORD 0240 @ 011760 ---
// GENERATED/FROM-LST smena1.lst:644 N_GEN 0672 КОМАНДА 10 010 0053 СЧ ’53’(М10)
// GENERATED/FROM-LST smena1.lst:645 N_GEN 0673 КОМАНДА 07 015 0000 ИЛИ
// НОВМЛ-Н(М7)
// GENERATED/N2 R: +НОМБОБ/НОВМЛ=010317 -НОМБОБ/НОМБОБ=010000 +extra 50000
// COMMENT-SOURCE smena1.be:597 СОХРАНИТЬ ПРИЗНАК
// COMMENT-SOURCE smena1.be:598 ЗАГРУЗИТЬ МАСКУ 53
// PROVENANCE lst-reloc TESTED  OBJECT 4010005334150317
    emit_word(W_0240, f);
    // --- WORD 0241 @ 011761 ---
// GENERATED/FROM-LST smena1.lst:646 N_GEN 0674 КОМАНДА 07 000 0000 ЗП
// НОВМЛ-Н(М7)
// GENERATED/FROM-LST smena1.lst:647 N_GEN 0675 КОМАНДА 07 30 0000 ПБ
// ВЫВОД-Н(М7)
// GENERATED/N2 L: +НОМБОБ/НОВМЛ=010317 -НОМБОБ/НОМБОБ=010000 +extra 00000
// GENERATED/N2 R: +НОМБОБ/ВЫВОД=010211 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:599 ДОБАВИТЬ К НОВЫМ МЛ
// COMMENT-SOURCE smena1.be:600 ОБНОВИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 3400031737000211
    emit_word(W_0241, f);
    // === SECTION: G11762 ===
    // --- WORD 0242 @ 011762 ---
// GENERATED/FROM-LST smena1.lst:648 N_GEN 0676 КОМАНДА 07-010 0065 G11762 СЧ
// ТМЛ+1-Н(М7)
// GENERATED/FROM-LST smena1.lst:649 N_GEN 0677 КОМАНДА 00 013 0160  СЛЦ   Е3
// GENERATED/N2 L: +НОМБОБ/ТМЛ=010312 +literal 00001 +extra 00000
// COMMENT-SOURCE smena1.be:601 ПЕРЕЙТИ К ВЫВОДУ
// COMMENT-SOURCE smena1.be:602 ЗАГРУЗИТЬ 1-Е СЛОВО СООБЩЕНИЯ
// PROVENANCE lst-reloc TESTED  OBJECT 3410031300130160
    emit_word(W_0242, f);
    // --- WORD 0243 @ 011763 ---
// GENERATED/FROM-LST smena1.lst:650 N_GEN 0678 КОМАНДА 07-000 0065 ЗП
// ТМЛ+1-Н(М7)
// GENERATED/FROM-LST smena1.lst:651 N_GEN 0679 КОМАНДА 07 30 01737 11737 ПБ
// G11737
// GENERATED/N2 L: +НОМБОБ/ТМЛ=010312 +literal 00001 +extra 00000
// COMMENT-SOURCE smena1.be:603 ДОБАВИТЬ 3
// COMMENT-SOURCE smena1.be:604 ОБНОВИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 3400031337001737
    emit_word(W_0243, f);
    // === SECTION: ВМЛ1Б ===
    // --- WORD 0244 @ 011764 ---
// GENERATED/FROM-LST smena1.lst:658 N_GEN 0686 КОМАНДА 04 044 0010 ВМЛ1Б УИИ
// М10(М4)
// GENERATED/FROM-LST smena1.lst:659 N_GEN 0687 КОМАНДА 10 25 00067 СЛИА
// ’67’(М10)
// COMMENT-SOURCE smena1.be:605 ПЕРЕЙТИ К ПЕЧАТИ
// COMMENT-SOURCE smena1.be:608 вмл1б – ОБРАБОТКА НЕГОТОВОЙ МЛ (НЕТ БОБИНЫ).
// COMMENT-SOURCE smena1.be:609 ПРОВЕРЯЕТ, ЕСТЬ ЛИ ЗАПИСЬ В ТЗНМЛ, И ЕСЛИ НЕТ –
// COMMENT-SOURCE smena1.be:610 ВЫВОДИТ СООБЩЕНИЕ "ВКЛМД".
// COMMENT-SOURCE smena1.be:612 ЗАГРУЗИТЬ НОМЕР МЛ
// PROVENANCE lst-code PROVED  OBJECT 2044001042500067
    emit_word(W_0244, f);
    // --- WORD 0245 @ 011765 ---
// GENERATED/FROM-LST smena1.lst:660 N_GEN 0688 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST smena1.lst:661 N_GEN 0689 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 20000
// COMMENT-SOURCE smena1.be:613 ДОБАВИТЬ СМЕЩЕНИЕ 67
// COMMENT-SOURCE smena1.be:614 ЗАГРУЗИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0042001000121163
    emit_word(W_0245, f);
    // --- WORD 0246 @ 011766 ---
// GENERATED/FROM-LST smena1.lst:662 N_GEN 0690 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST smena1.lst:663 N_GEN 0691 КОМАНДА 12 044 0003 УИИ М3(М12)
// COMMENT-SOURCE smena1.be:615 ИНВЕРТИРОВАТЬ
// COMMENT-SOURCE smena1.be:616 М10 := СДВИГ
// PROVENANCE lst-code PROVED  OBJECT 0040001050440003
    emit_word(W_0246, f);
    // --- WORD 0247 @ 011767 ---
// GENERATED/FROM-LST smena1.lst:666 N_GEN 0692 КОМАНДА 10 045 0003 СЛИ М3(М10)
// GENERATED/FROM-LST smena1.lst:667 N_GEN 0693 КОМАНДА 00 24 02003 УИА ’2003’
// COMMENT-SOURCE smena1.be:617 СОХРАНИТЬ НОМЕР В М3
// COMMENT-SOURCE smena1.be:618 М3 := ПОЛНЫЙ ИНДЕКС
// PROVENANCE lst-code PROVED  OBJECT 4045000302402003
    emit_word(W_0247, f);
    // --- WORD 0248 @ 011770 ---
// GENERATED/FROM-LST smena1.lst:668 N_GEN 0694 КОМАНДА 03 010 0000 СЧ
// ТЗНМЛ-24(М3)
// GENERATED/FROM-LST smena1.lst:669 N_GEN 0695 КОМАНДА 07 26 01524 11524 ПО
// ВМЛ1
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE smena1.be:619 БЛОКИРОВКА ПРЕРЫВАНИЙ
// COMMENT-SOURCE smena1.be:620 ЗАГРУЗИТЬ ЗАПИСЬ ЗОНЫ
// PROVENANCE lst-reloc TESTED  OBJECT 1410057336601524
    emit_word(W_0248, f);
    // --- WORD 0249 @ 011771 ---
// GENERATED/FROM-LST smena1.lst:670 N_GEN 0696 КОМАНДА 00 011 0000  И     ПРСВЛ
// GENERATED/FROM-LST smena1.lst:671 N_GEN 0697 КОМАНДА 07 26 0000 ПО
// МДПМ1-Н(М7)
// GENERATED/N2 L: +ДИСП70/ПРСВЛ=003360 +extra 10000
// GENERATED/N2 R: +НОМБОБ/МДПМ1=010156 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:621 ЕСЛИ ПУСТО – К ВМЛ1 (НЕ ВКЛЮЧАТЬ)
// COMMENT-SOURCE smena1.be:622 ПРОВЕРИТЬ ПРСВЛ
// PROVENANCE lst-reloc TESTED  OBJECT 0011336036600156
    emit_word(W_0249, f);
    // --- WORD 0250 @ 011772 ---
// GENERATED/FROM-LST smena1.lst:672 N_GEN 0698 КОМАНДА 03 010 0000 СЧ
// ТЗНМЛ-24(М3)
// GENERATED/FROM-LST smena1.lst:673 N_GEN 0699 КОМАНДА 00 015 0113  ИЛИ   Е40
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// COMMENT-SOURCE smena1.be:623 ЕСЛИ НЕТ – К МДПМ1
// COMMENT-SOURCE smena1.be:624 ИНАЧЕ: УСТАНОВИТЬ БИТ 40
// PROVENANCE lst-reloc TESTED  OBJECT 1410057300150113
    emit_word(W_0250, f);
    // --- WORD 0251 @ 011773 ---
// GENERATED/FROM-LST smena1.lst:674 N_GEN 0700 КОМАНДА 03 000 0000 ЗП
// ТЗНМЛ-24(М3)
// GENERATED/FROM-LST smena1.lst:675 N_GEN 0701 КОМАНДА 07 010 0000 СЧ
// ТМЛА-Н(М7)
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// GENERATED/N2 R: +НОМБОБ/ТМЛА=010042 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:625 (ПРИЗНАК СМЕНЫ?)
// COMMENT-SOURCE smena1.be:626 ОБНОВИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 1400057334100042
    emit_word(W_0251, f);
    // --- WORD 0252 @ 011774 ---
// GENERATED/FROM-LST smena1.lst:676 N_GEN 0702 КОМАНДА 07-000 0065 ЗП
// ТМЛ-1-Н(М7)
// GENERATED/FROM-LST smena1.lst:677 N_GEN 0703 КОМАНДА 00 010 0000  СЧ    ТАБЛО
// GENERATED/N2 L: +НОМБОБ/ТМЛ=010312 -literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТАБЛО=002002 +extra 00000
// COMMENT-SOURCE smena1.be:627 ЗАГРУЗИТЬ ШАБЛОН "ВКЛМД"
// COMMENT-SOURCE smena1.be:628 В БУФЕР СООБЩЕНИЯ
// PROVENANCE lst-reloc TESTED  OBJECT 3400031100102002
    emit_word(W_0252, f);
    // --- WORD 0253 @ 011775 ---
// GENERATED/FROM-LST smena1.lst:678 N_GEN 0704 КОМАНДА 00 015 0143  ИЛИ   Е16
// GENERATED/FROM-LST smena1.lst:679 N_GEN 0705 КОМАНДА 00 000 0000  ЗП    ТАБЛО
// GENERATED/N2 R: +ДИСП70/ТАБЛО=002002 +extra 00000
// COMMENT-SOURCE smena1.be:629 ЗАГРУЗИТЬ ТАБЛО
// COMMENT-SOURCE smena1.be:630 УСТАНОВИТЬ БИТ 16
// PROVENANCE lst-reloc TESTED  OBJECT 0015014300002002
    emit_word(W_0253, f);
    // === SECTION: ВТЕК ===
    // --- WORD 0254 @ 011776 ---
// GENERATED/FROM-LST smena1.lst:680 N_GEN 0706 КОМАНДА 10 25 77750 ВТЕК СЛИА
// -24(М10)
// GENERATED/FROM-LST smena1.lst:681 N_GEN 0707 КОМАНДА 07 22 01762 11762 МОДА
// G11762
// COMMENT-SOURCE smena1.be:631 ОБНОВИТЬ (СООБЩЕНИЕ НА ТАБЛО)
// COMMENT-SOURCE smena1.be:632 СКОРРЕКТИРОВАТЬ М10
// PROVENANCE lst-code PROVED  OBJECT 4257775036201762
    emit_word(W_0254, f);
    // --- WORD 0255 @ 011777 ---
// GENERATED/FROM-LST smena1.lst:682 N_GEN 0708 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/FROM-LST smena1.lst:683 N_GEN 0709 КОМАНДА 07 30 0000 ПБ МЛ3Е-Н(М7)
// GENERATED/N2 R: +НОМБОБ/МЛ3Е=010223 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE smena1.be:633 АДРЕС G11762 (ЗАВЕРШЕНИЕ ПЕЧАТИ)
// COMMENT-SOURCE smena1.be:634 М11 := G11762
// PROVENANCE lst-reloc TESTED  OBJECT 4640000037000223
    emit_word(W_0255, f);
    fclose(f);
    return 0;
}
