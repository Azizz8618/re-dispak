// serp4_readable.c - editable C source for СЕРП4 (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/serp4.lst
// SHA256 LST : 662d3e2c2f433ea3d3ed4c1f1a785426cf0742486646243a7f513563dcafe38f
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/serp4.be
// SHA256 BE  : a79f483b1bc86cae1e27f0c42b4a3d50b0ec5d1bb55ea31ef53ec9aa113059b8
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/serp4.be.tab
// SHA256 TAB : 13be3963820767832dec29cf96df20336100a5e01389aa7ae8151fa3cd7c75de
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/serp4.from_nano.bin
// SHA256 REF : 699ee86ad0f92362c667f6c353eaca18b3bf9a9adba8c333690d45df17aeaab9
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/serp4.etalon.bin
// SHA256 ETALON:
// 699ee86ad0f92362c667f6c353eaca18b3bf9a9adba8c333690d45df17aeaab9
// ЗОНА зонгп 430533 (0533, cache G0533-L1, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: real serp4.be lines are tagged
// COMMENT-SOURCE serp4.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=01774 (1020 words, 6120 bytes), base 006000(8), src 'serp4'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: serp4.lst / serp4.be; owner/address from serp4.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/serp-port/serp4.readable.c.bin";
static const char *SYM_E15P1 = "Е15П1"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_E48P33 = "Е48П33"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_E4P1 = "Е4П1"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_V7 = "В7"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_E31 = "Е31"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_E12 = "Е12"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_E9 = "Е9"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_E8 = "Е8"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_E7 = "Е7"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_E6 = "Е6"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_E5 = "Е5"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_E4 = "Е4"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_E3 = "Е3"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_E2 = "Е2"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_E1 = "Е1"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_V3 = "В3"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_V341 = "В341"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_V12 = "В12"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_V115 = "В115"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_V60 = "В60"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_V214 = "В214"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_P1P30 = "П1П30"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_P67 = "П67"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_P6P = "П6П"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_M40ETKH = "М40ЕТХ"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_ETKH = "ЕТХ"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_BB = "ББ"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_BD = "БД"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_BZ = "БЗ"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_TNEVVE = "ТНЕВВЕ"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_TUBRAN = "ТУБРАН"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_NACH1 = "НАЧ1"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_PARPAS = "ПАРПАС"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_PARKLYU = "ПАРКЛЮ"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_PRIEM = "ПРИЕМ"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_SCHIT = "СЧИТ"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_PROGON = "ПРОГОН"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_VVCHIS = "ВВЧИС"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_OSHIBKA = "ОШИБКА"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_VYDSHA = "ВЫДША"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_VYDSHAG = "ВЫДШАГ"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_P8P10 = "П8П10"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_PKH108 = "ПХ108"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_POVBOB = "ПОВБОБ"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_ISCHT55 = "ИСЧТ55"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_ZAPPAR = "ЗАППАР"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_DEKOD = "ДЕКОД"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_ZAKHVAT = "ЗАХВАТ"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_DAYZP = "ДАЙЗП"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_FORM = "ФОРМ"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_TEST1 = "ТЕСТЬ1"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_TIMYA = "ТИМЯ"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_PRIGL = "ПРИГЛ"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_RAYA = "РАЯ"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_RAYA1 = "РАЯ1"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_RAYA2 = "РАЯ2"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_RAYA3 = "РАЯ3"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_RAYA11 = "РАЯ11"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_RAYA12 = "РАЯ12"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_RAYA21 = "РАЯ21"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_RAYA22 = "РАЯ22"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_RAYA23 = "РАЯ23"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_RAYA33 = "РАЯ33"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_RAYA41 = "РАЯ41"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_RAYA42 = "РАЯ42"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_CHIS10 = "ЧИС10"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_MD2053 = "МД2053"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_BFVV = "БФВВ"; // owner СЕРП; serp4.be ВНЕШ
static const char *SYM_POLEF = "ПОЛЕФ"; // owner СЕРП; serp4.be ВНЕШ
static const char *TEXT_00 = "/ , Х Д А Й";
// N_GEN 0044 serp4.lst:59 OBJECT 0300646511020051 [PROVED]
static const char *TEXT_01 = "/ . * В Ы Д";
// N_GEN 0048 serp4.lst:63 OBJECT 0300703110435044 [PROVED]
static const char *TEXT_02 = "/ . Ф О Т М";
// N_GEN 0052 serp4.lst:67 OBJECT 0300706413431054 [PROVED]
static const char *TEXT_03 = "/ , ⩽^ О Г Л";
// N_GEN 0054 serp4.lst:69 OBJECT 0300671613421453 [PROVED]
static const char *TEXT_04 = "/ . S^ З А П";
// N_GEN 0056 serp4.lst:71 OBJECT 0300731011620057 [PROVED]
static const char *TEXT_05 = "/ , Т Ч И Т";
// N_GEN 0058 serp4.lst:73 OBJECT 0300646215624062 [PROVED]
static const char *TEXT_06 = "/ . ⊃ З А М";
// N_GEN 0064 serp4.lst:81 OBJECT 0300712211620054 [PROVED]
static const char *TEXT_07 = "/ . Ш^ В С Е";
// N_GEN 0066 serp4.lst:83 OBJECT 0300727010430445 [PROVED]
static const char *TEXT_08 = "/ . ÷ Р Е Д";
// N_GEN 0068 serp4.lst:85 OBJECT 0300712414022444 [PROVED]
static const char *TEXT_09 = "_ _ _ _ 1 F";
// N_GEN 0141 serp4.lst:135 OBJECT 0000000000000500 [PROVED]
static const char *TEXT_10 = "_ _ _ _ _ 6";
// N_GEN 0144 serp4.lst:138 OBJECT 0000000000000006 [PROVED]
static const char *TEXT_11 = "_ _ _ _ 0^ 0^";
// N_GEN 0145 serp4.lst:139 OBJECT 0000000000100200 [PROVED]
static const char *TEXT_12 = "_ _ _ _ _ +";
// N_GEN 0148 serp4.lst:142 OBJECT 0000000000000012 [PROVED]
static const char *TEXT_13 = "_ _ _ _ _ -";
// N_GEN 0149 serp4.lst:143 OBJECT 0000000000000013 [PROVED]
static const char *TEXT_14 = "_ _ _ _ _ .";
// N_GEN 0150 serp4.lst:146 OBJECT 0000000000000016 [PROVED]
static const char *TEXT_15 = "_ _ _ _ _ Ю";
// N_GEN 0151 serp4.lst:147 OBJECT 0000000000000075 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: serp4.lst КОМАНДА/N ГЕН; serp4.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 1020 // ДЛИНА ПРОГ=01774
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000024_E15P1 = 20;
// 0000024(8) Е15П1 owner СЕРП; serp4.be ВНЕШ
static const int A_000030_E48P33 = 24;
// 0000030(8) Е48П33 owner СЕРП; serp4.be ВНЕШ
static const int A_000032_E4P1 = 26;
// 0000032(8) Е4П1 owner СЕРП; serp4.be ВНЕШ
static const int A_000033_V7 = 27; // 0000033(8) В7 owner СЕРП; serp4.be ВНЕШ
static const int A_000057_E31 = 47; // 0000057(8) Е31 owner СЕРП; serp4.be ВНЕШ
static const int A_000102_E12 = 66; // 0000102(8) Е12 owner СЕРП; serp4.be ВНЕШ
static const int A_000105_E9 = 69; // 0000105(8) Е9 owner СЕРП; serp4.be ВНЕШ
static const int A_000106_E8 = 70; // 0000106(8) Е8 owner СЕРП; serp4.be ВНЕШ
static const int A_000107_E7 = 71; // 0000107(8) Е7 owner СЕРП; serp4.be ВНЕШ
static const int A_000110_E6 = 72; // 0000110(8) Е6 owner СЕРП; serp4.be ВНЕШ
static const int A_000111_E5 = 73; // 0000111(8) Е5 owner СЕРП; serp4.be ВНЕШ
static const int A_000112_E4 = 74; // 0000112(8) Е4 owner СЕРП; serp4.be ВНЕШ
static const int A_000113_E3 = 75; // 0000113(8) Е3 owner СЕРП; serp4.be ВНЕШ
static const int A_000114_E2 = 76; // 0000114(8) Е2 owner СЕРП; serp4.be ВНЕШ
static const int A_000115_E1 = 77; // 0000115(8) Е1 owner СЕРП; serp4.be ВНЕШ
static const int A_000116_V3 = 78; // 0000116(8) В3 owner СЕРП; serp4.be ВНЕШ
static const int A_000117_V341 = 79;
// 0000117(8) В341 owner СЕРП; serp4.be ВНЕШ
static const int A_000133_V12 = 91; // 0000133(8) В12 owner СЕРП; serp4.be ВНЕШ
static const int A_000136_V115 = 94;
// 0000136(8) В115 owner СЕРП; serp4.be ВНЕШ
static const int A_000140_V60 = 96; // 0000140(8) В60 owner СЕРП; serp4.be ВНЕШ
static const int A_000142_V214 = 98;
// 0000142(8) В214 owner СЕРП; serp4.be ВНЕШ
static const int A_000145_VSEED = 101;
// 0000145(8) ВСЕЕД owner СЕРП; serp4.be ВНЕШ
static const int A_000151_P1P30 = 105;
// 0000151(8) П1П30 owner СЕРП; serp4.be ВНЕШ
static const int A_000160_P67 = 112; // 0000160(8) П67 owner СЕРП; serp4.be ВНЕШ
static const int A_000162_P6P = 114; // 0000162(8) П6П owner СЕРП; serp4.be ВНЕШ
static const int A_000164_M40ETKH = 116;
// 0000164(8) М40ЕТХ owner СЕРП; serp4.be ВНЕШ
static const int A_000171_ETKH = 121;
// 0000171(8) ЕТХ owner СЕРП; serp4.be ВНЕШ
static const int A_000172_BB = 122; // 0000172(8) ББ owner СЕРП; serp4.be ВНЕШ
static const int A_000175_BD = 125; // 0000175(8) БД owner СЕРП; serp4.be ВНЕШ
static const int A_000176_BZ = 126; // 0000176(8) БЗ owner СЕРП; serp4.be ВНЕШ
static const int A_000205_TNEVVE = 133;
// 0000205(8) ТНЕВВЕ owner СЕРП; serp4.be ВНЕШ
static const int A_000206_TUBRAN = 134;
// 0000206(8) ТУБРАН owner СЕРП; serp4.be ВНЕШ
static const int A_000275_NACH1 = 189;
// 0000275(8) НАЧ1 owner СЕРП; serp4.be ВНЕШ
static const int A_000425_PARPAS = 277;
// 0000425(8) ПАРПАС owner СЕРП; serp4.be ВНЕШ
static const int A_000433_PARKLYU = 283;
// 0000433(8) ПАРКЛЮ owner СЕРП; serp4.be ВНЕШ
static const int A_000455_PRIEM = 301;
// 0000455(8) ПРИЕМ owner СЕРП; serp4.be ВНЕШ
static const int A_000625_SCHIT = 405;
// 0000625(8) СЧИТ owner СЕРП; serp4.be ВНЕШ
static const int A_000633_PROGON = 411;
// 0000633(8) ПРОГОН owner СЕРП; serp4.be ВНЕШ
static const int A_000653_VVCHIS = 427;
// 0000653(8) ВВЧИС owner СЕРП; serp4.be ВНЕШ
static const int A_000705_OSHIBKA = 453;
// 0000705(8) ОШИБКА owner СЕРП; serp4.be ВНЕШ
static const int A_000712_VYDSHA = 458;
// 0000712(8) ВЫДША owner СЕРП; serp4.be ВНЕШ
static const int A_000713_VYDSHAG = 459;
// 0000713(8) ВЫДШАГ owner СЕРП; serp4.be ВНЕШ
static const int A_001034_P8P10 = 540;
// 0001034(8) П8П10 owner СЕРП; serp4.be ВНЕШ
static const int A_001065_PKH108 = 565;
// 0001065(8) ПХ108 owner СЕРП; serp4.be ВНЕШ
static const int A_001101_POVBOB = 577;
// 0001101(8) ПОВБОБ owner СЕРП; serp4.be ВНЕШ
static const int A_001165_ISCHT55 = 629;
// 0001165(8) ИСЧТ55 owner СЕРП; serp4.be ВНЕШ
static const int A_001171_ZAPPAR = 633;
// 0001171(8) ЗАППАР owner СЕРП; serp4.be ВНЕШ
static const int A_001215_DEKOD = 653;
// 0001215(8) ДЕКОД owner СЕРП; serp4.be ВНЕШ
static const int A_001300_ZAKHVAT = 704;
// 0001300(8) ЗАХВАТ owner СЕРП; serp4.be ВНЕШ
static const int A_001344_DAYZP = 740;
// 0001344(8) ДАЙЗП owner СЕРП; serp4.be ВНЕШ
static const int A_002004_FORM = 1028;
// 0002004(8) ФОРМ owner СЕРП; serp4.be ВНЕШ
static const int A_002641_TEST1 = 1441;
// 0002641(8) ТЕСТЬ1 owner СЕРП; serp4.be ВНЕШ
static const int A_003602_TIMYA = 1922;
// 0003602(8) ТИМЯ owner СЕРП; serp4.be ВНЕШ
static const int A_003603_PRIGL = 1923;
// 0003603(8) ПРИГЛ owner СЕРП; serp4.be ВНЕШ
static const int A_070012_RAYA = 28682;
// 0070012(8) РАЯ owner СЕРП; serp4.be ВНЕШ
static const int A_070013_RAYA1 = 28683;
// 0070013(8) РАЯ1 owner СЕРП; serp4.be ВНЕШ
static const int A_070014_RAYA2 = 28684;
// 0070014(8) РАЯ2 owner СЕРП; serp4.be ВНЕШ
static const int A_070015_RAYA3 = 28685;
// 0070015(8) РАЯ3 owner СЕРП; serp4.be ВНЕШ
static const int A_070017_RAYA11 = 28687;
// 0070017(8) РАЯ11 owner СЕРП; serp4.be ВНЕШ
static const int A_070020_RAYA12 = 28688;
// 0070020(8) РАЯ12 owner СЕРП; serp4.be ВНЕШ
static const int A_070022_RAYA21 = 28690;
// 0070022(8) РАЯ21 owner СЕРП; serp4.be ВНЕШ
static const int A_070023_RAYA22 = 28691;
// 0070023(8) РАЯ22 owner СЕРП; serp4.be ВНЕШ
static const int A_070024_RAYA23 = 28692;
// 0070024(8) РАЯ23 owner СЕРП; serp4.be ВНЕШ
static const int A_070027_RAYA33 = 28695;
// 0070027(8) РАЯ33 owner СЕРП; serp4.be ВНЕШ
static const int A_070030_RAYA41 = 28696;
// 0070030(8) РАЯ41 owner СЕРП; serp4.be ВНЕШ
static const int A_070031_RAYA42 = 28697;
// 0070031(8) РАЯ42 owner СЕРП; serp4.be ВНЕШ
static const int A_070037_CHIS10 = 28703;
// 0070037(8) ЧИС10 owner СЕРП; serp4.be ВНЕШ
static const int A_070070_MD2053 = 28728;
// 0070070(8) МД2053 owner СЕРП; serp4.be ВНЕШ
static const int A_071400_BFVV = 29440;
// 0071400(8) БФВВ owner СЕРП; serp4.be ВНЕШ
static const int A_072005_POLEF = 29701;
// 0072005(8) ПОЛЕФ owner СЕРП; serp4.be ВНЕШ
static const long long W_0000 = 13250865668137;
// N_GEN 0044 serp4.lst:59 OBJECT 0300646511020051 [PROVED]
static const long long W_0001 = 13259623181857;
// N_GEN 0046 serp4.lst:61 OBJECT 0300747710227041 [PROVED]
static const long long W_0002 = 13254690748964;
// N_GEN 0048 serp4.lst:63 OBJECT 0300703110435044 [PROVED]
static const long long W_0003 = 13256301359410;
// N_GEN 0050 serp4.lst:65 OBJECT 0300717110430462 [PROVED]
static const long long W_0004 = 13255144518188;
// N_GEN 0052 serp4.lst:67 OBJECT 0300706413431054 [PROVED]
static const long long W_0005 = 13253433238315;
// N_GEN 0054 serp4.lst:69 OBJECT 0300671613421453 [PROVED]
static const long long W_0006 = 13257627082799;
// N_GEN 0056 serp4.lst:71 OBJECT 0300731011620057 [PROVED]
static const long long W_0007 = 13250816583730;
// N_GEN 0058 serp4.lst:73 OBJECT 0300646215624062 [PROVED]
static const long long W_0008 = 13258080854320;
// N_GEN 0060 serp4.lst:75 OBJECT 0300734314620460 [PROVED]
static const long long W_0009 = 13258231459362;
// N_GEN 0062 serp4.lst:77 OBJECT 0300735413227042 [PROVED]
static const long long W_0010 = 13255647371308;
// N_GEN 0064 serp4.lst:81 OBJECT 0300712211620054 [PROVED]
static const long long W_0011 = 13257358324005;
// N_GEN 0066 serp4.lst:83 OBJECT 0300727010430445 [PROVED]
static const long long W_0012 = 13255681516836;
// N_GEN 0068 serp4.lst:85 OBJECT 0300712414022444 [PROVED]
static const long long W_0013 = 13258432782377;
// N_GEN 0070 serp4.lst:87 OBJECT 0300737013220051 [PROVED]
static const long long W_0014 = 13259255328304;
// N_GEN 0072 serp4.lst:89 OBJECT 0300745115027060 [PROVED]
static const long long W_0015 = 13261116943165;
// N_GEN 0108 serp4.lst:112 OBJECT 0300763012425475 [PROVED]
static const long long W_0016 = 511;
// N_GEN 0129 serp4.lst:127 OBJECT 0000000000000777 [PROVED]
static const long long W_0017 = 511;
// N_GEN 0140 serp4.lst:134 OBJECT 0000000000000777 [PROVED]
static const long long W_0018 = 320;
// N_GEN 0141 serp4.lst:135 OBJECT 0000000000000500 [PROVED]
static const long long W_0019 = 254;
// N_GEN 0142 serp4.lst:136 OBJECT 0000000000000376 [PROVED]
static const long long W_0020 = 226;
// N_GEN 0143 serp4.lst:137 OBJECT 0000000000000342 [PROVED]
static const long long W_0021 = 6;
// N_GEN 0144 serp4.lst:138 OBJECT 0000000000000006 [PROVED]
static const long long W_0022 = 32896;
// N_GEN 0145 serp4.lst:139 OBJECT 0000000000100200 [PROVED]
static const long long W_0023 = 16557351571277;
// N_GEN 0146 serp4.lst:140 OBJECT 0360741703607515 [PROVED]
static const long long W_0024 = 10;
// N_GEN 0148 serp4.lst:142 OBJECT 0000000000000012 [PROVED]
static const long long W_0025 = 11;
// N_GEN 0149 serp4.lst:143 OBJECT 0000000000000013 [PROVED]
static const long long W_0026 = 14;
// N_GEN 0150 serp4.lst:146 OBJECT 0000000000000016 [PROVED]
static const long long W_0027 = 61;
// N_GEN 0151 serp4.lst:147 OBJECT 0000000000000075 [PROVED]
static const long long W_0028 = 16;
// N_GEN 0152 serp4.lst:148 OBJECT 0000000000000020 [PROVED]
static const long long W_0029 = 281474976710655;
// N_GEN 0153 serp4.lst:149 OBJECT 7777777777777777 [PROVED]
static const long long W_0030 = 1099511627775;
// N_GEN 0154 serp4.lst:150 OBJECT 0017777777777777 [PROVED]
static const long long W_0031 = 4294967295;
// N_GEN 0155 serp4.lst:151 OBJECT 0000037777777777 [PROVED]
static const long long W_0032 = 16777215;
// N_GEN 0156 serp4.lst:152 OBJECT 0000000077777777 [PROVED]
static const long long W_0033 = 65535;
// N_GEN 0157 serp4.lst:153 OBJECT 0000000000177777 [PROVED]
static const long long W_0034 = 255;
// N_GEN 0158 serp4.lst:154 OBJECT 0000000000000377 [PROVED]
static const long long W_0035 = 49697707073551;
// N_GEN 0160 serp4.lst:156 OBJECT 1323144613220017 [PROVED]
static const long long W_0036 = 32040995593983;
// N_GEN 0161 serp4.lst:157 OBJECT 0722204012217377 [PROVED]
static const long long W_0037 = 51815310625791;
// N_GEN 0162 serp4.lst:158 OBJECT 1362006113605777 [PROVED]
static const long long W_0038 = 50818726308384;
// N_GEN 0163 serp4.lst:159 OBJECT 1343405010225040 [PROVED]
static const long long W_0039 = 16638958051377;
// N_GEN serp4.lst:0 OBJECT 0362101713620061 [PROVED]
static const long long W_0040 = 51875423593983;
// N_GEN 0164 serp4.lst:161 OBJECT 1362706014422777 [PROVED]
static const long long W_0041 = 34628047994624;
// N_GEN 0165 serp4.lst:162 OBJECT 0767717037777400 [PROVED]
static const long long W_0042 = 50818726301218;
// N_GEN 0166 serp4.lst:163 OBJECT 1343405010207042 [PROVED]
static const long long W_0043 = 16673837164031;
// N_GEN 0167 serp4.lst:164 OBJECT 0362505611022777 [PROVED]
static const long long W_0044 = 54022872567311;
// N_GEN 0168 serp4.lst:165 OBJECT 1422105610207017 [PROVED]
static const long long W_0045 = 8959;
// N_GEN 0169 serp4.lst:166 OBJECT 0000000000021377 [PROVED]
static const long long W_0046 = 27690194251535;
// N_GEN 0170 serp4.lst:167 OBJECT 0622744014227417 [PROVED]
static const long long W_0047 = 13202831048705;
// N_GEN serp4.lst:0 OBJECT 0300100603400001 [PROVED]
static const long long W_0048 = 15427590426623;
// N_GEN 0171 serp4.lst:169 OBJECT 0340400403007777 [PROVED]
static const long long W_0049 = 460551;
// N_GEN 0174 serp4.lst:172 OBJECT 0000000001603407 [PROVED]
static const long long W_0050 = 198407;
// N_GEN 0175 serp4.lst:173 OBJECT 0000000000603407 [PROVED]
static const long long W_0051 = 124;
// N_GEN 0176 serp4.lst:174 OBJECT 0000000000000174 [PROVED]
static const long long W_0052 = 46377814275584;
// N_GEN 0177 serp4.lst:175 OBJECT 1242705511233000 [PROVED]
static const long long W_0053 = 32;
// N_GEN 0178 serp4.lst:176 OBJECT 0000000000000040 [PROVED]
static const long long W_0054 = 42;
// N_GEN 0179 serp4.lst:177 OBJECT 0000000000000052 [PROVED]
static const long long W_0055 = 37;
// N_GEN 0180 serp4.lst:178 OBJECT 0000000000000045 [PROVED]
static const long long W_0056 = 580894511107;
// N_GEN 0184 serp4.lst:182 OBJECT 0010350000550003 [PROVED]
static const long long W_0057 = 581968252932;
// N_GEN 0185 serp4.lst:183 OBJECT 0010360000550004 [PROVED]
static const long long W_0058 = 583041994845;
// N_GEN 0186 serp4.lst:184 OBJECT 0010370000550135 [PROVED]
static const long long W_0059 = 31138697219;
// N_GEN 0187 serp4.lst:185 OBJECT 0000350000550003 [PROVED]
static const long long W_0060 = 32212439044;
// N_GEN 0188 serp4.lst:186 OBJECT 0000360000550004 [PROVED]
static const long long W_0061 = 33286180957;
// N_GEN 0189 serp4.lst:187 OBJECT 0000370000550135 [PROVED]
static const long long W_0062 = 31743;
// N_GEN 0199 serp4.lst:196 OBJECT 0000000000075777 [PROVED]
static const long long W_0063 = 560308846702;
// N_GEN 0329 serp4.lst:234 OBJECT 0010116500500156 [TESTED] N2 L:
// +СЕРП/ИСЧТ55=001165 +extra 00000
static const long long W_0064 = 2199258172483;
// N_GEN 0331 serp4.lst:236 OBJECT 0040001600106103 [PROVED]
static const long long W_0065 = 261736414437445;
// N_GEN 0333 serp4.lst:238 OBJECT 7340610200360105 [PROVED]
static const long long W_0066 = 903906230346;
// N_GEN 0335 serp4.lst:240 OBJECT 0015116500500112 [TESTED] N2 L:
// +СЕРП/ИСЧТ55=001165 +extra 50000
static const long long W_0067 = 206708186022240;
// N_GEN 0337 serp4.lst:242 OBJECT 5700000000000540 [PROVED]
static const long long W_0068 = 2199258275855;
// N_GEN 0349 serp4.lst:254 OBJECT 0040001600420017 [PROVED]
static const long long W_0069 = 4398449754112;
// N_GEN 0351 serp4.lst:256 OBJECT 0100003002200000 [TESTED] N2 L:
// +СЕРП/РАЯ41=070030 +extra 00000
static const long long W_0070 = 274878712840192;
// N_GEN 0353 serp4.lst:259 OBJECT 7640006002200000 [PROVED]
static const long long W_0071 = 9895617006826;
// N_GEN 0355 serp4.lst:263 OBJECT 0220000057106352 [PROVED]
static const long long W_0072 = 4398298473438;
// N_GEN 0356 serp4.lst:264 OBJECT 0100001701121736 [TESTED] N2 L:
// +СЕРП/РАЯ11=070017 +extra 00000
static const long long W_0073 = 12147577103326;
// N_GEN 0358 serp4.lst:266 OBJECT 0260612401121736 [PROVED]
static const long long W_0074 = 5101885000775;
// N_GEN 0360 serp4.lst:268 OBJECT 0112174002606107 [PROVED]
static const long long W_0075 = 275977299070385;
// N_GEN 0362 serp4.lst:270 OBJECT 7657777070106661 [PROVED]
static const long long W_0076 = 265945448747129;
// N_GEN 0364 serp4.lst:272 OBJECT 7436010000110171 [TESTED] N2 R:
// +СЕРП/ЕТХ=000171 +extra 10000
static const long long W_0077 = 12147572214854;
// N_GEN 0366 serp4.lst:276 OBJECT 0260612356406106 [PROVED]
static const long long W_0078 = 5085493693664;
// N_GEN 0368 serp4.lst:278 OBJECT 0112001702706340 [TESTED] N2 L:
// +СЕРП/РАЯ11=070017 +extra 20000
static const long long W_0079 = 9895617006816;
// N_GEN 0370 serp4.lst:281 OBJECT 0220000057106340 [PROVED]
static const long long W_0080 = 279878440710168;
// N_GEN 0371 serp4.lst:282 OBJECT 7750610702370030 [TESTED] N2 R:
// +СЕРП/РАЯ41=070030 +extra 00000
static const long long W_0081 = 274877919300846;
// N_GEN 0373 serp4.lst:284 OBJECT 7640000057106356 [PROVED]
static const long long W_0082 = 4398298759168;
// N_GEN 0375 serp4.lst:286 OBJECT 0100001702200000 [TESTED] N2 L:
// +СЕРП/РАЯ11=070017 +extra 00000
static const long long W_0083 = 549769183232;
// N_GEN 0377 serp4.lst:289 OBJECT 0010000063000000 [PROVED]
static const long long W_0084 = 551463682048;
// N_GEN 0380 serp4.lst:292 OBJECT 0010014563000000 [TESTED] N2 L:
// +СЕРП/ВСЕЕД=000145 +extra 00000
static const long long W_0085 = 2062121435154;
// N_GEN 0393 serp4.lst:305 OBJECT 0036004001000022 [TESTED] N2 R:
// +СЕРП/РАЯ21=070022 +extra 00000
static const long long W_0086 = 257783953520641;
// N_GEN 0395 serp4.lst:307 OBJECT 7247200076474001 [PROVED]
static const long long W_0087 = 246840372690944;
// N_GEN 0398 serp4.lst:310 OBJECT 7010000056600000 [PROVED]
static const long long W_0088 = 5085543305240;
// N_GEN 0400 serp4.lst:312 OBJECT 0112002200110030 [TESTED] N2 L:
// +СЕРП/РАЯ21=070022 +extra 20000
static const long long W_0089 = 12147726319616;
// N_GEN 0402 serp4.lst:314 OBJECT 0260613472300000 [PROVED]
static const long long W_0090 = 257835493461079;
// N_GEN 0404 serp4.lst:316 OBJECT 7250000077706127 [PROVED]
static const long long W_0091 = 257285721489408;
// N_GEN 0406 serp4.lst:318 OBJECT 7240000002200000 [PROVED]
static const long long W_0092 = 2336709410816;
// N_GEN 0408 serp4.lst:321 OBJECT 0042001657000000 [PROVED]
static const long long W_0093 = 2199137324207;
// N_GEN 0423 serp4.lst:336 OBJECT 0040000663106257 [PROVED]
static const long long W_0094 = 344889491475;
// N_GEN 0425 serp4.lst:338 OBJECT 0005011501000023 [TESTED] N2 L:
// +СЕРП/Е1=000115 +extra 50000
static const long long W_0095 = 106102872117268;
// N_GEN 0427 serp4.lst:342 OBJECT 3010000000110024 [TESTED] N2 R:
// +СЕРП/Е15П1=000024 +extra 10000
static const long long W_0096 = 4398382080077;
// N_GEN 0429 serp4.lst:344 OBJECT 0100002400060115 [TESTED] N2 L:
// +СЕРП/РАЯ23=070024 +extra 00000
static const long long W_0097 = 2199275503616;
// N_GEN 0431 serp4.lst:346 OBJECT 0040001702200000 [PROVED]
static const long long W_0098 = 106102872342546;
// N_GEN 0433 serp4.lst:349 OBJECT 3010000001000022 [TESTED] N2 R:
// +СЕРП/РАЯ21=070022 +extra 00000
static const long long W_0099 = 108027252899840;
// N_GEN 0435 serp4.lst:351 OBJECT 3044001602200000 [PROVED]
static const long long W_0100 = 257835508203520;
// N_GEN 0437 serp4.lst:354 OBJECT 7250000170100000 [PROVED]
static const long long W_0101 = 250757353971726;
// N_GEN 0439 serp4.lst:356 OBJECT 7100777700420016 [PROVED]
static const long long W_0102 = 5085560802404;
// N_GEN 0441 serp4.lst:358 OBJECT 0112002302706144 [TESTED] N2 L:
// +СЕРП/РАЯ22=070023 +extra 20000
static const long long W_0103 = 4948118994944;
// N_GEN 0443 serp4.lst:360 OBJECT 0110002270000000 [TESTED] N2 L:
// +СЕРП/РАЯ21=070022 +extra 00000
static const long long W_0104 = 280978404966419;
// N_GEN 0445 serp4.lst:362 OBJECT 7770614201100023 [TESTED] N2 R:
// +СЕРП/РАЯ22=070023 +extra 00000
static const long long W_0105 = 4741979484237;
// N_GEN 0447 serp4.lst:364 OBJECT 0105002400130115 [TESTED] N2 L:
// +СЕРП/РАЯ23=070024 +extra 50000
static const long long W_0106 = 206708186611712;
// N_GEN 0449 serp4.lst:366 OBJECT 5700000002200000 [PROVED]
static const long long W_0107 = 4964327919692;
// N_GEN 0467 serp4.lst:385 OBJECT 0110173100110114 [TESTED] N2 R:
// +СЕРП/Е2=000114 +extra 10000
static const long long W_0108 = 12149223718952;
// N_GEN 0469 serp4.lst:387 OBJECT 0260626612400050 [PROVED]
static const long long W_0109 = 64265595682816;
// N_GEN 0471 serp4.lst:389 OBJECT 1647140000100000 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0110 = 4398449426457;
// N_GEN 0473 serp4.lst:391 OBJECT 0100003001000031 [TESTED] N2 L:
// +СЕРП/РАЯ41=070030 +extra 00000
static const long long W_0111 = 4398245511573;
// N_GEN 0475 serp4.lst:393 OBJECT 0100001367100625 [TESTED] N2 L:
// +СЕРП/РАЯ1=070013 +extra 00000
static const long long W_0112 = 257285734302107;
// N_GEN 0477 serp4.lst:395 OBJECT 7240000063100633 [TESTED] N2 R:
// +СЕРП/ПРОГОН=000633 +extra 00000
static const long long W_0113 = 205608687796651;
// N_GEN 0479 serp4.lst:397 OBJECT 5660000063100653 [TESTED] N2 R:
// +СЕРП/ВВЧИС=000653 +extra 00000
static const long long W_0114 = 9895619101237;
// N_GEN 0481 serp4.lst:400 OBJECT 0220000067101065 [TESTED] N2 R:
// +СЕРП/ПХ108=001065 +extra 00000
static const long long W_0115 = 4398462566811;
// N_GEN 0482 serp4.lst:401 OBJECT 0100003063100633 [TESTED] N2 L:
// +СЕРП/РАЯ41=070030 +extra 00000
static const long long W_0116 = 12148210958763;
// N_GEN 0484 serp4.lst:403 OBJECT 0260617163100653 [TESTED] N2 R:
// +СЕРП/ВВЧИС=000653 +extra 00000
static const long long W_0117 = 9895619101237;
// N_GEN 0486 serp4.lst:408 OBJECT 0220000067101065 [TESTED] N2 R:
// +СЕРП/ПХ108=001065 +extra 00000
static const long long W_0118 = 4398466224152;
// N_GEN 0487 serp4.lst:409 OBJECT 0100003101050030 [TESTED] N2 L:
// +СЕРП/РАЯ42=070031 +extra 00000
static const long long W_0119 = 12703640879180;
// N_GEN 0489 serp4.lst:411 OBJECT 0270671400100114 [TESTED] N2 R:
// +СЕРП/Е2=000114 +extra 00000
static const long long W_0120 = 4398243381248;
// N_GEN 0491 serp4.lst:413 OBJECT 0100001357000000 [TESTED] N2 L:
// +СЕРП/РАЯ1=070013 +extra 00000
static const long long W_0121 = 551047921675;
// N_GEN 0493 serp4.lst:415 OBJECT 0010011501000013 [TESTED] N2 L:
// +СЕРП/Е1=000115 +extra 00000
static const long long W_0122 = 206708186611712;
// N_GEN 0495 serp4.lst:417 OBJECT 5700000002200000 [PROVED]
static const long long W_0123 = 549756076047;
// N_GEN 0510 serp4.lst:433 OBJECT 0010000001000017 [TESTED] N2 R:
// +СЕРП/РАЯ11=070017 +extra 00000
static const long long W_0124 = 257835443748864;
// N_GEN 0512 serp4.lst:435 OBJECT 7247777602200000 [PROVED]
static const long long W_0125 = 4948054106168;
// N_GEN 0513 serp4.lst:437 OBJECT 0110001700360070 [TESTED] N2 L:
// +СЕРП/РАЯ11=070017 +extra 00000
static const long long W_0126 = 4398310526186;
// N_GEN 0515 serp4.lst:439 OBJECT 0100001757106352 [TESTED] N2 L:
// +СЕРП/РАЯ11=070017 +extra 00000
static const long long W_0127 = 4398214598671;
// N_GEN 0517 serp4.lst:441 OBJECT 0100001201150017 [TESTED] N2 L:
// +СЕРП/РАЯ=070012 +extra 00000
static const long long W_0128 = 4398298464266;
// N_GEN 0519 serp4.lst:443 OBJECT 0100001701100012 [TESTED] N2 L:
// +СЕРП/РАЯ11=070017 +extra 00000
static const long long W_0129 = 689292643465;
// N_GEN 0521 serp4.lst:445 OBJECT 0012017502606211 [TESTED] N2 L:
// +СЕРП/БД=000175 +extra 20000
static const long long W_0130 = 4947970141238;
// N_GEN 0523 serp4.lst:447 OBJECT 0110001200126066 [TESTED] N2 L:
// +СЕРП/РАЯ=070012 +extra 00000
static const long long W_0131 = 12148548799613;
// N_GEN 0525 serp4.lst:449 OBJECT 0260621573706175 [PROVED]
static const long long W_0132 = 602134323301;
// N_GEN 0527 serp4.lst:451 OBJECT 0010606200120145 [TESTED] N2 R:
// +СЕРП/ВСЕЕД=000145 +extra 20000
static const long long W_0133 = 5016774216887;
// N_GEN 0529 serp4.lst:453 OBJECT 0111001702706267 [TESTED] N2 L:
// +СЕРП/РАЯ11=070017 +extra 10000
static const long long W_0134 = 4948054051890;
// N_GEN 0531 serp4.lst:455 OBJECT 0110001700206062 [TESTED] N2 L:
// +СЕРП/РАЯ11=070017 +extra 00000
static const long long W_0135 = 2063329394703;
// N_GEN 0533 serp4.lst:457 OBJECT 0036015001000017 [TESTED] N2 R:
// +СЕРП/РАЯ11=070017 +extra 00000
static const long long W_0136 = 224300372656128;
// N_GEN 0535 serp4.lst:459 OBJECT 6300000002200000 [PROVED]
static const long long W_0137 = 257835525901495;
// N_GEN 0537 serp4.lst:462 OBJECT 7250000273506267 [PROVED]
static const long long W_0138 = 257835405020299;
// N_GEN 0540 serp4.lst:465 OBJECT 7247777356406213 [PROVED]
static const long long W_0139 = 601646664929;
// N_GEN 0542 serp4.lst:467 OBJECT 0010602473706341 [PROVED]
static const long long W_0140 = 4398311538688;
// N_GEN 0544 serp4.lst:471 OBJECT 0100001763000000 [TESTED] N2 L:
// +СЕРП/РАЯ11=070017 +extra 00000
static const long long W_0141 = 257835525901495;
// N_GEN 0547 serp4.lst:474 OBJECT 7250000273506267 [PROVED]
static const long long W_0142 = 551081476111;
// N_GEN 0549 serp4.lst:476 OBJECT 0010011701000017 [TESTED] N2 L:
// +СЕРП/В341=000117 +extra 00000
static const long long W_0143 = 224300372656128;
// N_GEN 0551 serp4.lst:478 OBJECT 6300000002200000 [PROVED]
static const long long W_0144 = 2336680574995;
// N_GEN 0566 serp4.lst:494 OBJECT 0042001501000023 [TESTED] N2 R:
// +СЕРП/РАЯ22=070023 +extra 00000
static const long long W_0145 = 549756076052;
// N_GEN 0568 serp4.lst:496 OBJECT 0010000001000024 [TESTED] N2 R:
// +СЕРП/РАЯ23=070024 +extra 00000
static const long long W_0146 = 4964344699926;
// N_GEN 0571 serp4.lst:499 OBJECT 0110173200116026 [PROVED]
static const long long W_0147 = 12698490536922;
// N_GEN 0573 serp4.lst:501 OBJECT 0270623101101732 [PROVED]
static const long long W_0148 = 9895617006677;
// N_GEN 0575 serp4.lst:504 OBJECT 0220000057106125 [PROVED]
static const long long W_0149 = 12148747832818;
// N_GEN 0576 serp4.lst:505 OBJECT 0260623163106762 [PROVED]
static const long long W_0150 = 29081236803051;
// N_GEN 0578 serp4.lst:507 OBJECT 0647140062406753 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0151 = 9895617003979;
// N_GEN 0580 serp4.lst:510 OBJECT 0220000057100713 [TESTED] N2 R:
// +СЕРП/ВЫДШАГ=000713 +extra 00000
static const long long W_0152 = 551047921684;
// N_GEN 0581 serp4.lst:511 OBJECT 0010011501000024 [TESTED] N2 L:
// +СЕРП/Е1=000115 +extra 00000
static const long long W_0153 = 4964344705101;
// N_GEN 0584 serp4.lst:514 OBJECT 0110173200130115 [TESTED] N2 R:
// +СЕРП/Е1=000115 +extra 30000
static const long long W_0154 = 4414596156562;
// N_GEN 0586 serp4.lst:516 OBJECT 0100173233706222 [PROVED]
static const long long W_0155 = 4948138520595;
// N_GEN 0588 serp4.lst:518 OBJECT 0110002402370023 [TESTED] N2 L:
// +СЕРП/РАЯ23=070024 +extra 00000
static const long long W_0156 = 13194140123136;
// N_GEN 0590 serp4.lst:520 OBJECT 0300000002200000 [PROVED]
static const long long W_0157 = 4964344782952;
// N_GEN 0605 serp4.lst:538 OBJECT 0110173200360150 [PROVED]
static const long long W_0158 = 689237065728;
// N_GEN 0607 serp4.lst:540 OBJECT 0012017156600000 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 20000
static const long long W_0159 = 689224851582;
// N_GEN 0609 serp4.lst:542 OBJECT 0012017100120176 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 20000
static const long long W_0160 = 12698675086298;
// N_GEN 0611 serp4.lst:544 OBJECT 0270624401101732 [PROVED]
static const long long W_0161 = 2062523867252;
// N_GEN 0613 serp4.lst:546 OBJECT 0036007000120164 [TESTED] N2 R:
// +СЕРП/М40ЕТХ=000164 +extra 20000
static const long long W_0162 = 12149002903668;
// N_GEN 0615 serp4.lst:548 OBJECT 0260625100120164 [TESTED] N2 R:
// +СЕРП/М40ЕТХ=000164 +extra 20000
static const long long W_0163 = 4414589435904;
// N_GEN 0617 serp4.lst:550 OBJECT 0100173202200000 [PROVED]
static const long long W_0164 = 4964356915200;
// N_GEN 0619 serp4.lst:553 OBJECT 0110173256600000 [PROVED]
static const long long W_0165 = 2063195177946;
// N_GEN 0621 serp4.lst:555 OBJECT 0036014001001732 [PROVED]
static const long long W_0166 = 4964344696953;
// N_GEN 0623 serp4.lst:557 OBJECT 0110173200110171 [TESTED] N2 R:
// +СЕРП/ЕТХ=000171 +extra 10000
static const long long W_0167 = 689225534635;
// N_GEN 0625 serp4.lst:559 OBJECT 0012017102606253 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 20000
static const long long W_0168 = 601811058688;
// N_GEN 0628 serp4.lst:562 OBJECT 0010603657000000 [PROVED]
static const long long W_0169 = 550913704922;
// N_GEN 0631 serp4.lst:565 OBJECT 0010010501001732 [TESTED] N2 L:
// +СЕРП/Е9=000105 +extra 00000
static const long long W_0170 = 601861390336;
// N_GEN 0633 serp4.lst:567 OBJECT 0010604157000000 [PROVED]
static const long long W_0171 = 601827835904;
// N_GEN 0636 serp4.lst:570 OBJECT 0010603757000000 [PROVED]
static const long long W_0172 = 2199273505793;
// N_GEN 0649 serp4.lst:583 OBJECT 0040001672502001 [PROVED]
static const long long W_0173 = 549770759167;
// N_GEN 0651 serp4.lst:585 OBJECT 0010000071005777 [PROVED]
static const long long W_0174 = 263387489239040;
// N_GEN 0653 serp4.lst:587 OBJECT 7370625557000000 [PROVED]
static const long long W_0175 = 257783953520641;
// N_GEN 0666 serp4.lst:602 OBJECT 7247200076474001 [PROVED]
static const long long W_0176 = 246840361159859;
// N_GEN 0669 serp4.lst:605 OBJECT 7010000002606263 [PROVED]
static const long long W_0177 = 256735980453888;
// N_GEN 0671 serp4.lst:607 OBJECT 7230000072500000 [PROVED]
static const long long W_0178 = 280979728661504;
// N_GEN 0673 serp4.lst:609 OBJECT 7770626072476000 [PROVED]
static const long long W_0179 = 2336710459392;
// N_GEN 0676 serp4.lst:612 OBJECT 0042001663000000 [PROVED]
static const long long W_0180 = 28611479080124;
// N_GEN 0685 serp4.lst:621 OBJECT 0640264103006274 [TESTED] N2 L:
// +СЕРП/ТЕСТЬ1=002641 +extra 00000
static const long long W_0181 = 28589534481596;
// N_GEN 0687 serp4.lst:623 OBJECT 0640020503006274 [TESTED] N2 L:
// +СЕРП/ТНЕВВЕ=000205 +extra 00000
static const long long W_0182 = 28639429921980;
// N_GEN 0689 serp4.lst:625 OBJECT 0640604303006274 [PROVED]
static const long long W_0183 = 28639547362492;
// N_GEN 0691 serp4.lst:627 OBJECT 0640605203006274 [PROVED]
static const long long W_0184 = 204568170103242;
// N_GEN 0693 serp4.lst:629 OBJECT 5640667507100712 [TESTED] N2 R:
// +СЕРП/ВЫДША=000712 +extra 00000
static const long long W_0185 = 39767776239631;
// N_GEN 0695 serp4.lst:631 OBJECT 1102545013220017 [PROVED]
static const long long W_0186 = 33050597666337;
// N_GEN serp4.lst:0 OBJECT 0740746110427041 [PROVED]
static const long long W_0187 = 16488379449344;
// N_GEN 0696 serp4.lst:633 OBJECT 0357740000000000 [PROVED]
static const long long W_0188 = 204568219353546;
// N_GEN 0697 serp4.lst:634 OBJECT 5640670003000712 [TESTED] N2 R:
// +СЕРП/ВЫДША=000712 +extra 00000
static const long long W_0189 = 2336462471180;
// N_GEN 0712 serp4.lst:649 OBJECT 0042000001000014 [TESTED] N2 R:
// +СЕРП/РАЯ2=070014 +extra 00000
static const long long W_0190 = 46729162030080;
// N_GEN 0714 serp4.lst:651 OBJECT 1247777306476000 [PROVED]
static const long long W_0191 = 9895617006826;
// N_GEN 0716 serp4.lst:654 OBJECT 0220000057106352 [PROVED]
static const long long W_0192 = 739053866183;
// N_GEN 0717 serp4.lst:655 OBJECT 0012602302606307 [PROVED]
static const long long W_0193 = 739053183097;
// N_GEN 0719 serp4.lst:657 OBJECT 0012602300120171 [TESTED] N2 R:
// +СЕРП/ЕТХ=000171 +extra 20000
static const long long W_0194 = 12699128856576;
// N_GEN 0721 serp4.lst:659 OBJECT 0270627704100000 [PROVED]
static const long long W_0195 = 36285913800820;
// N_GEN 0724 serp4.lst:662 OBJECT 1020017100120164 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 00000
static const long long W_0196 = 204563907546346;
// N_GEN 0726 serp4.lst:666 OBJECT 5640627702606352 [PROVED]
static const long long W_0197 = 4948003696717;
// N_GEN 0729 serp4.lst:669 OBJECT 0110001400130115 [TESTED] N2 L:
// +СЕРП/РАЯ2=070014 +extra 00000
static const long long W_0198 = 4398248627391;
// N_GEN 0731 serp4.lst:671 OBJECT 0100001403006277 [TESTED] N2 L:
// +СЕРП/РАЯ2=070014 +extra 00000
static const long long W_0199 = 29154254921729;
// N_GEN 0733 serp4.lst:673 OBJECT 0650200100420001 [PROVED]
static const long long W_0200 = 4398280081408;
// N_GEN 0735 serp4.lst:675 OBJECT 0100001573000000 [TESTED] N2 L:
// +СЕРП/РАЯ3=070015 +extra 00000
static const long long W_0201 = 549756076056;
// N_GEN 0747 serp4.lst:687 OBJECT 0010000001000030 [TESTED] N2 R:
// +СЕРП/РАЯ41=070030 +extra 00000
static const long long W_0202 = 4398214316148;
// N_GEN 0749 serp4.lst:689 OBJECT 0100001200100164 [TESTED] N2 L:
// +СЕРП/РАЯ=070012 +extra 00000
static const long long W_0203 = 4414591631355;
// N_GEN 0751 serp4.lst:691 OBJECT 0100173212477773 [PROVED]
static const long long W_0204 = 9895617006826;
// N_GEN 0754 serp4.lst:695 OBJECT 0220000057106352 [PROVED]
static const long long W_0205 = 4398298210330;
// N_GEN 0755 serp4.lst:696 OBJECT 0100001700120032 [TESTED] N2 L:
// +СЕРП/РАЯ11=070017 +extra 00000
static const long long W_0206 = 12149590360079;
// N_GEN 0757 serp4.lst:698 OBJECT 0260631401100017 [TESTED] N2 R:
// +СЕРП/РАЯ11=070017 +extra 00000
static const long long W_0207 = 689239162880;
// N_GEN 0759 serp4.lst:700 OBJECT 0012017166600000 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 20000
static const long long W_0208 = 98956087001112;
// N_GEN 0761 serp4.lst:702 OBJECT 2640000232400030 [PROVED]
static const long long W_0209 = 4948205101112;
// N_GEN 0764 serp4.lst:705 OBJECT 0110003000360070 [TESTED] N2 L:
// +СЕРП/РАЯ41=070030 +extra 00000
static const long long W_0210 = 5291651629080;
// N_GEN 0766 serp4.lst:707 OBJECT 0115001701000030 [TESTED] N2 L:
// +СЕРП/РАЯ11=070017 +extra 50000
static const long long W_0211 = 117647610544128;
// N_GEN 0768 serp4.lst:709 OBJECT 3257777002200000 [PROVED]
static const long long W_0212 = 9895617006826;
// N_GEN 0770 serp4.lst:713 OBJECT 0220000057106352 [PROVED]
static const long long W_0213 = 4398298210330;
// N_GEN 0771 serp4.lst:714 OBJECT 0100001700120032 [TESTED] N2 L:
// +СЕРП/РАЯ11=070017 +extra 00000
static const long long W_0214 = 12149825241103;
// N_GEN 0773 serp4.lst:716 OBJECT 0260633201100017 [TESTED] N2 R:
// +СЕРП/РАЯ11=070017 +extra 00000
static const long long W_0215 = 689239162880;
// N_GEN 0775 serp4.lst:718 OBJECT 0012017166600000 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 20000
static const long long W_0216 = 103409195352063;
// N_GEN 0777 serp4.lst:720 OBJECT 2740632426577777 [PROVED]
static const long long W_0217 = 13249186168832;
// N_GEN 0779 serp4.lst:722 OBJECT 0300632102200000 [PROVED]
static const long long W_0218 = 81913536213978;
// N_GEN 0782 serp4.lst:726 OBJECT 2247777316471732 [PROVED]
static const long long W_0219 = 99505681337564;
// N_GEN 0784 serp4.lst:728 OBJECT 2647777062406334 [PROVED]
static const long long W_0220 = 4947970138233;
// N_GEN 0787 serp4.lst:733 OBJECT 0110001200120171 [TESTED] N2 L:
// +СЕРП/РАЯ=070012 +extra 00000
static const long long W_0221 = 240793052745007;
// N_GEN 0789 serp4.lst:735 OBJECT 6660000027706457 [PROVED]
static const long long W_0222 = 551799635979;
// N_GEN 0791 serp4.lst:737 OBJECT 0010017164440013 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 00000
static const long long W_0223 = 13249454604288;
// N_GEN 0793 serp4.lst:739 OBJECT 0300634102200000 [PROVED]
static const long long W_0224 = 4948054245386;
// N_GEN 0806 serp4.lst:753 OBJECT 0110001701000012 [TESTED] N2 L:
// +СЕРП/РАЯ11=070017 +extra 00000
static const long long W_0225 = 4398217461760;
// N_GEN 0809 serp4.lst:756 OBJECT 0100001214100000 [TESTED] N2 L:
// +СЕРП/РАЯ=070012 +extra 00000
static const long long W_0226 = 71264131653753;
// N_GEN 0811 serp4.lst:758 OBJECT 2015017120120171 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 50000
static const long long W_0227 = 52776558428170;
// N_GEN 0813 serp4.lst:760 OBJECT 1400000001100012 [TESTED] N2 R:
// +СЕРП/РАЯ=070012 +extra 00000
static const long long W_0228 = 2061991219321;
// N_GEN 0815 serp4.lst:762 OBJECT 0036003020210171 [TESTED] N2 R:
// +СЕРП/ЕТХ=000171 +extra 10000
static const long long W_0229 = 53669914476544;
// N_GEN 0817 serp4.lst:764 OBJECT 1415000014000000 [PROVED]
static const long long W_0230 = 203409656348672;
// N_GEN 0819 serp4.lst:766 OBJECT 5620000023700000 [PROVED]
static const long long W_0231 = 64321451884539;
// N_GEN 0821 serp4.lst:768 OBJECT 1650000122477773 [PROVED]
static const long long W_0232 = 2336512584766;
// N_GEN 0823 serp4.lst:770 OBJECT 0042000300126076 [PROVED]
static const long long W_0233 = 12150843899904;
// N_GEN 0825 serp4.lst:772 OBJECT 0260642657000000 [PROVED]
static const long long W_0234 = 18141944021113;
// N_GEN 0838 serp4.lst:785 OBJECT 0410000010200171 [TESTED] N2 R:
// +СЕРП/ЕТХ=000171 +extra 00000
static const long long W_0235 = 2063341256704;
// N_GEN 0840 serp4.lst:787 OBJECT 0036015056200000 [PROVED]
static const long long W_0236 = 52226804056065;
// N_GEN 0842 serp4.lst:789 OBJECT 1370000006500001 [PROVED]
static const long long W_0237 = 46729172615168;
// N_GEN 0844 serp4.lst:791 OBJECT 1247777357000000 [PROVED]
static const long long W_0238 = 2336647020568;
// N_GEN 0864 serp4.lst:813 OBJECT 0042001301000030 [TESTED] N2 R:
// +СЕРП/РАЯ41=070030 +extra 00000
static const long long W_0239 = 2336697352217;
// N_GEN 0866 serp4.lst:815 OBJECT 0042001601000031 [TESTED] N2 R:
// +СЕРП/РАЯ42=070031 +extra 00000
static const long long W_0240 = 257835472293098;
// N_GEN 0868 serp4.lst:817 OBJECT 7247777757106352 [PROVED]
static const long long W_0241 = 4398432691166;
// N_GEN 0870 serp4.lst:819 OBJECT 0100002701121736 [TESTED] N2 L:
// +СЕРП/РАЯ33=070027 +extra 00000
static const long long W_0242 = 275977418875870;
// N_GEN 0872 serp4.lst:821 OBJECT 7660000001121736 [PROVED]
static const long long W_0243 = 395406150905;
// N_GEN 0874 serp4.lst:823 OBJECT 0005602002606371 [PROVED]
static const long long W_0244 = 251255050248215;
// N_GEN 0876 serp4.lst:825 OBJECT 7110174001120027 [TESTED] N2 R:
// +СЕРП/РАЯ33=070027 +extra 20000
static const long long W_0245 = 12150209744116;
// N_GEN 0878 serp4.lst:827 OBJECT 0260636073706364 [PROVED]
static const long long W_0246 = 10926831566848;
// N_GEN 0880 serp4.lst:829 OBJECT 0237003172400000 [TESTED] N2 L:
// +СЕРП/РАЯ42=070031 +extra 00000
static const long long W_0247 = 4948188852248;
// N_GEN 0882 serp4.lst:831 OBJECT 0110002702370030 [TESTED] N2 L:
// +СЕРП/РАЯ33=070027 +extra 00000
static const long long W_0248 = 13194140123136;
// N_GEN 0884 serp4.lst:833 OBJECT 0300000002200000 [PROVED]
static const long long W_0249 = 10926831566848;
// N_GEN 0886 serp4.lst:836 OBJECT 0237003172400000 [TESTED] N2 L:
// +СЕРП/РАЯ42=070031 +extra 00000
static const long long W_0250 = 4948195278848;
// N_GEN 0888 serp4.lst:838 OBJECT 0110002733000000 [TESTED] N2 L:
// +СЕРП/РАЯ33=070027 +extra 00000
static const long long W_0251 = 274933956250926;
// N_GEN 0902 serp4.lst:852 OBJECT 7640641463106456 [PROVED]
static const long long W_0252 = 688772582651;
// N_GEN 0904 serp4.lst:854 OBJECT 0012013602706373 [TESTED] N2 L:
// +СЕРП/В115=000136 +extra 20000
static const long long W_0253 = 9895618055470;
// N_GEN 0906 serp4.lst:857 OBJECT 0220000063106456 [PROVED]
static const long long W_0254 = 739657878779;
// N_GEN 0907 serp4.lst:858 OBJECT 0012606702706373 [PROVED]
static const long long W_0255 = 550192284639;
// N_GEN 0909 serp4.lst:862 OBJECT 0010003201001737 [TESTED] N2 L:
// +СЕРП/Е4П1=000032 +extra 00000
static const long long W_0256 = 9895618055470;
// N_GEN 0911 serp4.lst:865 OBJECT 0220000063106456 [PROVED]
static const long long W_0257 = 739624291591;
// N_GEN 0912 serp4.lst:866 OBJECT 0012606502606407 [PROVED]
static const long long W_0258 = 739623608442;
// N_GEN 0914 serp4.lst:868 OBJECT 0012606500120172 [TESTED] N2 R:
// +СЕРП/ББ=000172 +extra 20000
static const long long W_0259 = 12700233662459;
// N_GEN 0916 serp4.lst:870 OBJECT 0270640072477773 [PROVED]
static const long long W_0260 = 9895618055471;
// N_GEN 0918 serp4.lst:873 OBJECT 0220000063106457 [PROVED]
static const long long W_0261 = 5101851446540;
// N_GEN 0919 serp4.lst:874 OBJECT 0112173602606414 [PROVED]
static const long long W_0262 = 263388937325824;
// N_GEN 0921 serp4.lst:876 OBJECT 7370640403006400 [PROVED]
static const long long W_0263 = 9895618055470;
// N_GEN 0924 serp4.lst:880 OBJECT 0220000063106456 [PROVED]
static const long long W_0264 = 395490036992;
// N_GEN 0925 serp4.lst:881 OBJECT 0005602502606400 [PROVED]
static const long long W_0265 = 4947983502404;
// N_GEN 0927 serp4.lst:883 OBJECT 0110001263106104 [TESTED] N2 L:
// +СЕРП/РАЯ=070012 +extra 00000
static const long long W_0266 = 12700436008204;
// N_GEN 0929 serp4.lst:885 OBJECT 0270641476406414 [PROVED]
static const long long W_0267 = 204564998130912;
// N_GEN 0931 serp4.lst:887 OBJECT 5640640003006340 [PROVED]
static const long long W_0268 = 4964327919687;
// N_GEN 0934 serp4.lst:890 OBJECT 0110173100110107 [TESTED] N2 R:
// +СЕРП/Е7=000107 +extra 10000
static const long long W_0269 = 241342802436099;
// N_GEN 0936 serp4.lst:892 OBJECT 6670000000420003 [PROVED]
static const long long W_0270 = 4758219800653;
// N_GEN 0938 serp4.lst:894 OBJECT 0105173400040115 [TESTED] N2 R:
// +СЕРП/Е1=000115 +extra 40000
static const long long W_0271 = 4414639829980;
// N_GEN 0940 serp4.lst:896 OBJECT 0100173502371734 [PROVED]
static const long long W_0272 = 549755850776;
// N_GEN 0942 serp4.lst:898 OBJECT 0010000000110030 [TESTED] N2 R:
// +СЕРП/Е48П33=000030 +extra 10000
static const long long W_0273 = 5307993027548;
// N_GEN 0944 serp4.lst:900 OBJECT 0115173502371734 [PROVED]
static const long long W_0274 = 32889;
// N_GEN 0946 serp4.lst:902 OBJECT 0000000000100171 [TESTED] N2 R:
// +СЕРП/ЕТХ=000171 +extra 00000
static const long long W_0275 = 55250706533601;
// N_GEN 0948 serp4.lst:904 OBJECT 1444001657106341 [PROVED]
static const long long W_0276 = 257835493629966;
// N_GEN 0950 serp4.lst:906 OBJECT 7250000100420016 [PROVED]
static const long long W_0277 = 231172505078956;
// N_GEN 0952 serp4.lst:908 OBJECT 6444001303006254 [PROVED]
static const long long W_0278 = 551062077440;
// N_GEN 0955 serp4.lst:911 OBJECT 0010011567000000 [TESTED] N2 L:
// +СЕРП/Е1=000115 +extra 00000
static const long long W_0279 = 2336647020562;
// N_GEN 0967 serp4.lst:923 OBJECT 0042001301000022 [TESTED] N2 R:
// +СЕРП/РАЯ21=070022 +extra 00000
static const long long W_0280 = 551786120158;
// N_GEN 0969 serp4.lst:927 OBJECT 0010017101001736 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 00000
static const long long W_0281 = 551450575839;
// N_GEN 0971 serp4.lst:929 OBJECT 0010014501001737 [TESTED] N2 L:
// +СЕРП/ВСЕЕД=000145 +extra 00000
static const long long W_0282 = 4414689545249;
// N_GEN 0973 serp4.lst:931 OBJECT 0100174000106041 [PROVED]
static const long long W_0283 = 51808695260;
// N_GEN 0975 serp4.lst:933 OBJECT 0000602002371734 [PROVED]
static const long long W_0284 = 28587321884667;
// N_GEN 0977 serp4.lst:935 OBJECT 0640000112477773 [PROVED]
static const long long W_0285 = 20066139783172;
// N_GEN 0979 serp4.lst:937 OBJECT 0444000310440004 [PROVED]
static const long long W_0286 = 9895619103995;
// N_GEN 0981 serp4.lst:940 OBJECT 0220000067106373 [PROVED]
static const long long W_0287 = 10926699577344;
// N_GEN 0982 serp4.lst:941 OBJECT 0237002203000000 [TESTED] N2 L:
// +СЕРП/РАЯ21=070022 +extra 00000
static const long long W_0288 = 4398247976971;
// N_GEN 0995 serp4.lst:954 OBJECT 0100001400420013 [TESTED] N2 L:
// +СЕРП/РАЯ2=070014 +extra 00000
static const long long W_0289 = 4398231355404;
// N_GEN 0997 serp4.lst:956 OBJECT 0100001301100014 [TESTED] N2 L:
// +СЕРП/РАЯ1=070013 +extra 00000
static const long long W_0290 = 9895617006677;
// N_GEN 0999 serp4.lst:959 OBJECT 0220000057106125 [PROVED]
static const long long W_0291 = 9895617006685;
// N_GEN 1000 serp4.lst:961 OBJECT 0220000057106135 [PROVED]
static const long long W_0292 = 4414622531598;
// N_GEN 1001 serp4.lst:962 OBJECT 0100173400400016 [PROVED]
static const long long W_0293 = 29119897829371;
// N_GEN 1003 serp4.lst:964 OBJECT 0647600112477773 [PROVED]
static const long long W_0294 = 256186213072897;
// N_GEN 1005 serp4.lst:966 OBJECT 7220000016400001 [PROVED]
static const long long W_0295 = 37658340655116;
// N_GEN 1007 serp4.lst:968 OBJECT 1044000401100014 [TESTED] N2 R:
// +СЕРП/РАЯ2=070014 +extra 00000
static const long long W_0296 = 2062124584959;
// N_GEN 1009 serp4.lst:970 OBJECT 0036004015007777 [PROVED]
static const long long W_0297 = 601614451678;
// N_GEN 1011 serp4.lst:972 OBJECT 0010602301001736 [PROVED]
static const long long W_0298 = 551786120159;
// N_GEN 1013 serp4.lst:974 OBJECT 0010017101001737 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 00000
static const long long W_0299 = 4414689545249;
// N_GEN 1015 serp4.lst:976 OBJECT 0100174000106041 [PROVED]
static const long long W_0300 = 51822497019;
// N_GEN 1017 serp4.lst:978 OBJECT 0000602067106373 [PROVED]
static const long long W_0301 = 10926582136832;
// N_GEN 1021 serp4.lst:982 OBJECT 0237001303000000 [TESTED] N2 L:
// +СЕРП/РАЯ1=070013 +extra 00000
static const long long W_0302 = 204565803437294;
// N_GEN 1027 serp4.lst:988 OBJECT 5640646003006356 [PROVED]
static const long long W_0303 = 9895617006826;
// N_GEN 1030 serp4.lst:994 OBJECT 0220000057106352 [PROVED]
static const long long W_0304 = 9895617006817;
// N_GEN 1032 serp4.lst:997 OBJECT 0220000057106341 [PROVED]
static const long long W_0305 = 4947983466496;
// N_GEN 1033 serp4.lst:998 OBJECT 0110001263000000 [TESTED] N2 L:
// +СЕРП/РАЯ=070012 +extra 00000
static const long long W_0306 = 549756077017;
// N_GEN 1042 serp4.lst:1007 OBJECT 0010000001001731 [PROVED]
static const long long W_0307 = 28611490644426;
// N_GEN 1044 serp4.lst:1009 OBJECT 0640264157100712 [TESTED] N2 L:
// +СЕРП/ТЕСТЬ1=002641 +extra 00000
static const long long W_0308 = 13253145591808;
// N_GEN 1046 serp4.lst:1011 OBJECT 0300667502200000 [PROVED]
static const long long W_0309 = 9895617006749;
// N_GEN 1063 serp4.lst:1030 OBJECT 0220000057106235 [PROVED]
static const long long W_0310 = 739238448588;
// N_GEN 1064 serp4.lst:1031 OBJECT 0012603602706714 [PROVED]
static const long long W_0311 = 4964357016661;
// N_GEN 1066 serp4.lst:1033 OBJECT 0110173257106125 [PROVED]
static const long long W_0312 = 12149216545885;
// N_GEN 1068 serp4.lst:1035 OBJECT 0260626557106135 [PROVED]
static const long long W_0313 = 4414622696410;
// N_GEN 1070 serp4.lst:1037 OBJECT 0100173401101732 [PROVED]
static const long long W_0314 = 4414606275548;
// N_GEN 1072 serp4.lst:1039 OBJECT 0100173302371734 [PROVED]
static const long long W_0315 = 549755850772;
// N_GEN 1074 serp4.lst:1041 OBJECT 0010000000110024 [TESTED] N2 R:
// +СЕРП/Е15П1=000024 +extra 10000
static const long long W_0316 = 4414639473625;
// N_GEN 1076 serp4.lst:1043 OBJECT 0100173501101731 [PROVED]
static const long long W_0317 = 894645306329;
// N_GEN 1078 serp4.lst:1045 OBJECT 0015011501001731 [TESTED] N2 L:
// +СЕРП/Е1=000115 +extra 50000
static const long long W_0318 = 9895617006871;
// N_GEN 1080 serp4.lst:1048 OBJECT 0220000057106427 [PROVED]
static const long long W_0319 = 9895617006917;
// N_GEN 1081 serp4.lst:1050 OBJECT 0220000057106505 [PROVED]
static const long long W_0320 = 12151571483686;
// N_GEN 1082 serp4.lst:1051 OBJECT 0260650206406046 [PROVED]
static const long long W_0321 = 9895617003978;
// N_GEN 1084 serp4.lst:1056 OBJECT 0220000057100712 [TESTED] N2 R:
// +СЕРП/ВЫДША=000712 +extra 00000
static const long long W_0322 = 4964327936076;
// N_GEN 1086 serp4.lst:1058 OBJECT 0110173100150114 [TESTED] N2 R:
// +СЕРП/Е2=000114 +extra 50000
static const long long W_0323 = 4414572105798;
// N_GEN 1088 serp4.lst:1060 OBJECT 0100173100110106 [TESTED] N2 R:
// +СЕРП/Е8=000106 +extra 10000
static const long long W_0324 = 12709563993268;
// N_GEN 1090 serp4.lst:1062 OBJECT 0270745503006264 [PROVED]
static const long long W_0325 = 2336647020562;
// N_GEN 1096 serp4.lst:1068 OBJECT 0042001301000022 [TESTED] N2 R:
// +СЕРП/РАЯ21=070022 +extra 00000
static const long long W_0326 = 549756076051;
// N_GEN 1098 serp4.lst:1070 OBJECT 0010000001000023 [TESTED] N2 R:
// +СЕРП/РАЯ22=070023 +extra 00000
static const long long W_0327 = 46729164127233;
// N_GEN 1100 serp4.lst:1072 OBJECT 1247777316476001 [PROVED]
static const long long W_0328 = 81913533035484;
// N_GEN 1102 serp4.lst:1074 OBJECT 2247777302371734 [PROVED]
static const long long W_0329 = 28587320446975;
// N_GEN 1104 serp4.lst:1076 OBJECT 0640000105107777 [PROVED]
static const long long W_0330 = 618881355775;
// N_GEN 1106 serp4.lst:1078 OBJECT 0011003015007777 [TESTED] N2 L:
// +СЕРП/Е48П33=000030 +extra 10000
static const long long W_0331 = 22608691191842;
// N_GEN 1108 serp4.lst:1080 OBJECT 0510777700360042 [PROVED]
static const long long W_0332 = 1170110206057;
// N_GEN 1110 serp4.lst:1082 OBJECT 0021016000150151 [TESTED] N2 L:
// +СЕРП/П67=000160 +extra 10000
static const long long W_0333 = 58136663953407;
// N_GEN 1112 serp4.lst:1084 OBJECT 1515777715007777 [PROVED]
static const long long W_0334 = 551798213857;
// N_GEN 1114 serp4.lst:1086 OBJECT 0010017157106341 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 00000
static const long long W_0335 = 551786120158;
// N_GEN 1116 serp4.lst:1088 OBJECT 0010017101001736 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 00000
static const long long W_0336 = 4414689542170;
// N_GEN 1118 serp4.lst:1090 OBJECT 0100174000100032 [TESTED] N2 R:
// +СЕРП/Е4П1=000032 +extra 00000
static const long long W_0337 = 4414689119588;
// N_GEN 1120 serp4.lst:1092 OBJECT 0100173776406544 [PROVED]
static const long long W_0338 = 9895618055471;
// N_GEN 1123 serp4.lst:1096 OBJECT 0220000063106457 [PROVED]
static const long long W_0339 = 689225534820;
// N_GEN 1124 serp4.lst:1097 OBJECT 0012017102606544 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 20000
static const long long W_0340 = 689224851550;
// N_GEN 1126 serp4.lst:1099 OBJECT 0012017100120136 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 20000
static const long long W_0341 = 12701594058873;
// N_GEN 1128 serp4.lst:1101 OBJECT 0270652200100171 [TESTED] N2 R:
// +СЕРП/ЕТХ=000171 +extra 00000
static const long long W_0342 = 9895617006817;
// N_GEN 1130 serp4.lst:1104 OBJECT 0220000057106341 [PROVED]
static const long long W_0343 = 9895617006830;
// N_GEN 1131 serp4.lst:1106 OBJECT 0220000057106356 [PROVED]
static const long long W_0344 = 4398298213431;
// N_GEN 1132 serp4.lst:1107 OBJECT 0100001700126067 [TESTED] N2 L:
// +СЕРП/РАЯ11=070017 +extra 00000
static const long long W_0345 = 204566373829856;
// N_GEN 1134 serp4.lst:1109 OBJECT 5640652202706340 [PROVED]
static const long long W_0346 = 222650982763744;
// N_GEN 1137 serp4.lst:1112 OBJECT 6247777057106340 [PROVED]
static const long long W_0347 = 211714775748729;
// N_GEN 1140 serp4.lst:1115 OBJECT 6010666000110171 [TESTED] N2 R:
// +СЕРП/ЕТХ=000171 +extra 10000
static const long long W_0348 = 5085506244016;
// N_GEN 1142 serp4.lst:1117 OBJECT 0112001762606660 [TESTED] N2 L:
// +СЕРП/РАЯ11=070017 +extra 20000
static const long long W_0349 = 228206024101296;
// N_GEN 1144 serp4.lst:1121 OBJECT 6370653300106660 [PROVED]
static const long long W_0350 = 9895617006817;
// N_GEN 1146 serp4.lst:1124 OBJECT 0220000057106341 [PROVED]
static const long long W_0351 = 551047921683;
// N_GEN 1147 serp4.lst:1125 OBJECT 0010011501000023 [TESTED] N2 L:
// +СЕРП/Е1=000115 +extra 00000
static const long long W_0352 = 9895617006830;
// N_GEN 1149 serp4.lst:1128 OBJECT 0220000057106356 [PROVED]
static const long long W_0353 = 4398298959194;
// N_GEN 1150 serp4.lst:1129 OBJECT 0100001703006532 [TESTED] N2 L:
// +СЕРП/РАЯ11=070017 +extra 00000
static const long long W_0354 = 9895617006830;
// N_GEN 1153 serp4.lst:1133 OBJECT 0220000057106356 [PROVED]
static const long long W_0355 = 4398298959194;
// N_GEN 1154 serp4.lst:1134 OBJECT 0100001703006532 [TESTED] N2 L:
// +СЕРП/РАЯ11=070017 +extra 00000
static const long long W_0356 = 551798213857;
// N_GEN 1157 serp4.lst:1137 OBJECT 0010017157106341 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 00000
static const long long W_0357 = 601626545377;
// N_GEN 1159 serp4.lst:1139 OBJECT 0010602357106341 [PROVED]
static const long long W_0358 = 4948121743378;
// N_GEN 1161 serp4.lst:1141 OBJECT 0110002302370022 [TESTED] N2 L:
// +СЕРП/РАЯ22=070023 +extra 00000
static const long long W_0359 = 13194140123136;
// N_GEN 1163 serp4.lst:1143 OBJECT 0300000002200000 [PROVED]
static const long long W_0360 = 602168098836;
// N_GEN 1169 serp4.lst:1150 OBJECT 0010606401000024 [TESTED] N2 R:
// +СЕРП/РАЯ23=070024 +extra 00000
static const long long W_0361 = 9895617006830;
// N_GEN 1172 serp4.lst:1154 OBJECT 0220000057106356 [PROVED]
static const long long W_0362 = 4398298464276;
// N_GEN 1173 serp4.lst:1155 OBJECT 0100001701100024 [TESTED] N2 L:
// +СЕРП/РАЯ11=070017 +extra 00000
static const long long W_0363 = 2062524088340;
// N_GEN 1175 serp4.lst:1157 OBJECT 0036007001000024 [TESTED] N2 R:
// +СЕРП/РАЯ23=070024 +extra 00000
static const long long W_0364 = 1717987221519;
// N_GEN 1177 serp4.lst:1159 OBJECT 0031000001120017 [TESTED] N2 R:
// +СЕРП/РАЯ11=070017 +extra 20000
static const long long W_0365 = 204566759673056;
// N_GEN 1179 serp4.lst:1161 OBJECT 5640655102606340 [PROVED]
static const long long W_0366 = 551798213857;
// N_GEN 1181 serp4.lst:1163 OBJECT 0010017157106341 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 00000
static const long long W_0367 = 13251484647424;
// N_GEN 1183 serp4.lst:1165 OBJECT 0300653202200000 [PROVED]
static const long long W_0368 = 550204378337;
// N_GEN 1185 serp4.lst:1168 OBJECT 0010003257106341 [TESTED] N2 L:
// +СЕРП/Е4П1=000032 +extra 00000
static const long long W_0369 = 9895617006830;
// N_GEN 1188 serp4.lst:1172 OBJECT 0220000057106356 [PROVED]
static const long long W_0370 = 4398298189915;
// N_GEN 1189 serp4.lst:1173 OBJECT 0100001700050133 [TESTED] N2 L:
// +СЕРП/РАЯ11=070017 +extra 00000
static const long long W_0371 = 204566893923552;
// N_GEN 1191 serp4.lst:1175 OBJECT 5640656102706340 [PROVED]
static const long long W_0372 = 551798213857;
// N_GEN 1193 serp4.lst:1177 OBJECT 0010017157106341 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 00000
static const long long W_0373 = 13251484647424;
// N_GEN 1195 serp4.lst:1179 OBJECT 0300653202200000 [PROVED]
static const long long W_0374 = 257835376640000;
// N_GEN 1197 serp4.lst:1182 OBJECT 7247777202200000 [PROVED]
static const long long W_0375 = 222159195573551;
// N_GEN 1199 serp4.lst:1187 OBJECT 6240656773706457 [PROVED]
static const long long W_0376 = 551798213857;
// N_GEN 1201 serp4.lst:1189 OBJECT 0010017157106341 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 00000
static const long long W_0377 = 9895617006830;
// N_GEN 1203 serp4.lst:1192 OBJECT 0220000057106356 [PROVED]
static const long long W_0378 = 4398298959194;
// N_GEN 1204 serp4.lst:1193 OBJECT 0100001703006532 [TESTED] N2 L:
// +СЕРП/РАЯ11=070017 +extra 00000
static const long long W_0379 = 9895617006830;
// N_GEN 1207 serp4.lst:1197 OBJECT 0220000057106356 [PROVED]
static const long long W_0380 = 4398298192917;
// N_GEN 1208 serp4.lst:1198 OBJECT 0100001700056025 [TESTED] N2 L:
// +СЕРП/РАЯ11=070017 +extra 00000
static const long long W_0381 = 12151984786656;
// N_GEN 1210 serp4.lst:1200 OBJECT 0260653257106340 [PROVED]
static const long long W_0382 = 551798213857;
// N_GEN 1212 serp4.lst:1202 OBJECT 0010017157106341 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 00000
static const long long W_0383 = 4948067388484;
// N_GEN 1214 serp4.lst:1204 OBJECT 0110001763106104 [TESTED] N2 L:
// +СЕРП/РАЯ11=070017 +extra 00000
static const long long W_0384 = 551802244452;
// N_GEN 1216 serp4.lst:1206 OBJECT 0010017176406544 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 00000
static const long long W_0385 = 204566508080353;
// N_GEN 1218 serp4.lst:1208 OBJECT 5640653203006341 [PROVED]
static const long long W_0386 = 240243240370267;
// N_GEN 1221 serp4.lst:1211 OBJECT 6647777500100133 [TESTED] N2 R:
// +СЕРП/В12=000133 +extra 00000
static const long long W_0387 = 51814993289;
// N_GEN 1223 serp4.lst:1213 OBJECT 0000602032406611 [PROVED]
static const long long W_0388 = 257835426414618;
// N_GEN 1226 serp4.lst:1216 OBJECT 7247777500100032 [TESTED] N2 R:
// +СЕРП/Е4П1=000032 +extra 00000
static const long long W_0389 = 9895617006817;
// N_GEN 1228 serp4.lst:1219 OBJECT 0220000057106341 [PROVED]
static const long long W_0390 = 9895618055470;
// N_GEN 1230 serp4.lst:1222 OBJECT 0220000063106456 [PROVED]
static const long long W_0391 = 263391132224900;
// N_GEN 1231 serp4.lst:1223 OBJECT 7370660667706604 [PROVED]
static const long long W_0392 = 9895617006826;
// N_GEN 1233 serp4.lst:1226 OBJECT 0220000057106352 [PROVED]
static const long long W_0393 = 4398298205217;
// N_GEN 1235 serp4.lst:1228 OBJECT 0100001700106041 [TESTED] N2 L:
// +СЕРП/РАЯ11=070017 +extra 00000
static const long long W_0394 = 51808075897;
// N_GEN 1237 serp4.lst:1230 OBJECT 0000602000100171 [TESTED] N2 R:
// +СЕРП/ЕТХ=000171 +extra 00000
static const long long W_0395 = 204566508080353;
// N_GEN 1239 serp4.lst:1232 OBJECT 5640653203006341 [PROVED]
static const long long W_0396 = 551282543632;
// N_GEN 1244 serp4.lst:1237 OBJECT 0010013300006020 [TESTED] N2 L:
// +СЕРП/В12=000133 +extra 00000
static const long long W_0397 = 116606684397594;
// N_GEN 1246 serp4.lst:1239 OBJECT 3240663400100032 [TESTED] N2 R:
// +СЕРП/Е4П1=000032 +extra 00000
static const long long W_0398 = 9895617006817;
// N_GEN 1248 serp4.lst:1242 OBJECT 0220000057106341 [PROVED]
static const long long W_0399 = 9895618055470;
// N_GEN 1249 serp4.lst:1244 OBJECT 0220000063106456 [PROVED]
static const long long W_0400 = 9895618055470;
// N_GEN 1250 serp4.lst:1246 OBJECT 0220000063106456 [PROVED]
static const long long W_0401 = 550204378337;
// N_GEN 1251 serp4.lst:1247 OBJECT 0010003257106341 [TESTED] N2 L:
// +СЕРП/Е4П1=000032 +extra 00000
static const long long W_0402 = 9895618055470;
// N_GEN 1253 serp4.lst:1252 OBJECT 0220000063106456 [PROVED]
static const long long W_0403 = 4398311574830;
// N_GEN 1254 serp4.lst:1253 OBJECT 0100001763106456 [TESTED] N2 L:
// +СЕРП/РАЯ11=070017 +extra 00000
static const long long W_0404 = 4948054003788;
// N_GEN 1256 serp4.lst:1255 OBJECT 0110001700050114 [TESTED] N2 L:
// +СЕРП/РАЯ11=070017 +extra 00000
static const long long W_0405 = 12702768463898;
// N_GEN 1258 serp4.lst:1257 OBJECT 0270663000100032 [TESTED] N2 R:
// +СЕРП/Е4П1=000032 +extra 00000
static const long long W_0406 = 9895617006817;
// N_GEN 1260 serp4.lst:1260 OBJECT 0220000057106341 [PROVED]
static const long long W_0407 = 222159767866670;
// N_GEN 1261 serp4.lst:1261 OBJECT 6240663203006456 [PROVED]
static const long long W_0408 = 9895618055470;
// N_GEN 1265 serp4.lst:1266 OBJECT 0220000063106456 [PROVED]
static const long long W_0409 = 550204378337;
// N_GEN 1266 serp4.lst:1267 OBJECT 0010003257106341 [TESTED] N2 L:
// +СЕРП/Е4П1=000032 +extra 00000
static const long long W_0410 = 257835422846363;
// N_GEN 1269 serp4.lst:1270 OBJECT 7247777462406633 [PROVED]
static const long long W_0411 = 263389641969036;
// N_GEN 1272 serp4.lst:1273 OBJECT 7370645603006614 [PROVED]
static const long long W_0412 = 4398298205217;
// N_GEN 1275 serp4.lst:1276 OBJECT 0100001700106041 [TESTED] N2 L:
// +СЕРП/РАЯ11=070017 +extra 00000
static const long long W_0413 = 51820236122;
// N_GEN 1277 serp4.lst:1278 OBJECT 0000602056406532 [PROVED]
static const long long W_0414 = 13249454604288;
// N_GEN 1279 serp4.lst:1280 OBJECT 0300634102200000 [PROVED]
static const long long W_0415 = 550204378337;
// N_GEN 1284 serp4.lst:1286 OBJECT 0010003257106341 [TESTED] N2 L:
// +СЕРП/Е4П1=000032 +extra 00000
static const long long W_0416 = 9895617006830;
// N_GEN 1287 serp4.lst:1290 OBJECT 0220000057106356 [PROVED]
static const long long W_0417 = 4398298189915;
// N_GEN 1288 serp4.lst:1291 OBJECT 0100001700050133 [TESTED] N2 L:
// +СЕРП/РАЯ11=070017 +extra 00000
static const long long W_0418 = 204567682452704;
// N_GEN 1290 serp4.lst:1293 OBJECT 5640664002706340 [PROVED]
static const long long W_0419 = 257835421797792;
// N_GEN 1292 serp4.lst:1295 OBJECT 7247777456406640 [PROVED]
static const long long W_0420 = 246892370108431;
// N_GEN 1295 serp4.lst:1298 OBJECT 7010603401120017 [TESTED] N2 R:
// +СЕРП/РАЯ11=070017 +extra 20000
static const long long W_0421 = 12149941308836;
// N_GEN 1297 serp4.lst:1300 OBJECT 0260634073706644 [PROVED]
static const long long W_0422 = 551798213857;
// N_GEN 1299 serp4.lst:1302 OBJECT 0010017157106341 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 00000
static const long long W_0423 = 13251484647424;
// N_GEN 1301 serp4.lst:1304 OBJECT 0300653202200000 [PROVED]
static const long long W_0424 = 13252322918442;
// N_GEN 1306 serp4.lst:1310 OBJECT 0300661400000052 [PROVED]
static const long long W_0425 = 13251718938661;
// N_GEN 1308 serp4.lst:1312 OBJECT 0300655000000045 [PROVED]
static const long long W_0426 = 13251953819681;
// N_GEN 1310 serp4.lst:1316 OBJECT 0300656600000041 [PROVED]
static const long long W_0427 = 13252155146289;
// N_GEN 1312 serp4.lst:1318 OBJECT 0300660200000061 [PROVED]
static const long long W_0428 = 13252037705760;
// N_GEN 1314 serp4.lst:1320 OBJECT 0300657300000040 [PROVED]
static const long long W_0429 = 13251853156386;
// N_GEN 1316 serp4.lst:1322 OBJECT 0300656000000042 [PROVED]
static const long long W_0430 = 13252641685559;
// N_GEN 1318 serp4.lst:1324 OBJECT 0300663700000067 [PROVED]
static const long long W_0431 = 13251651830015;
// N_GEN 1320 serp4.lst:1326 OBJECT 0300654400000377 [PROVED]
static const long long W_0432 = 13251618275422;
// N_GEN 1322 serp4.lst:1328 OBJECT 0300654200000136 [PROVED]
static const long long W_0433 = 99329708654592;
// N_GEN 1326 serp4.lst:1332 OBJECT 2645340000000000 [PROVED]
static const long long W_0434 = 99329708654592;
// N_GEN 1327 serp4.lst:1333 OBJECT 2645340000000000 [PROVED]
static const long long W_0435 = 255;
// N_GEN 1328 serp4.lst:1334 OBJECT 0000000000000377 [PROVED]
static const long long W_0436 = 249464097006306;
// N_GEN 1329 serp4.lst:1335 OBJECT 7056134270561342 [PROVED]
static const long long W_0437 = 255;
// N_GEN 1330 serp4.lst:1336 OBJECT 0000000000000377 [PROVED]
static const long long W_0438 = 249464097006306;
// N_GEN 1331 serp4.lst:1337 OBJECT 7056134270561342 [PROVED]
static const long long W_0439 = 582032851577;
// N_GEN 1352 serp4.lst:1358 OBJECT 0010360367101171 [TESTED] N2 L:
// +СЕРП/ПРИГЛ=003603 +extra 00000
static const long long W_0440 = 169329452417677;
// N_GEN 1354 serp4.lst:1360 OBJECT 4640042567101215 [TESTED] N2 L:
// +СЕРП/ПАРПАС=000425 +extra 00000
static const long long W_0441 = 4948754203328;
// N_GEN 1356 serp4.lst:1362 OBJECT 0110007057101300 [TESTED] N2 L:
// +СЕРП/МД2053=070070 +extra 00000
static const long long W_0442 = 28639626035658;
// N_GEN 1358 serp4.lst:1364 OBJECT 0640605657100712 [TESTED] N2 R:
// +СЕРП/ВЫДША=000712 +extra 00000
static const long long W_0443 = 549756077025;
// N_GEN 1360 serp4.lst:1366 OBJECT 0010000001001741 [PROVED]
static const long long W_0444 = 4414584425535;
// N_GEN 1362 serp4.lst:1368 OBJECT 0100173157106077 [PROVED]
static const long long W_0445 = 9895604882488;
// N_GEN 1365 serp4.lst:1372 OBJECT 0220000000706070 [PROVED]
static const long long W_0446 = 9895604882489;
// N_GEN 1366 serp4.lst:1374 OBJECT 0220000000706071 [PROVED]
static const long long W_0447 = 601849072656;
// N_GEN 1367 serp4.lst:1375 OBJECT 0010604100006020 [PROVED]
static const long long W_0448 = 601916441344;
// N_GEN 1370 serp4.lst:1378 OBJECT 0010604501001400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0449 = 239752603897287;
// N_GEN 1372 serp4.lst:1382 OBJECT 6640670062406707 [PROVED]
static const long long W_0450 = 4964327919643;
// N_GEN 1374 serp4.lst:1384 OBJECT 0110173100110033 [TESTED] N2 R:
// +СЕРП/В7=000033 +extra 10000
static const long long W_0451 = 4414572105803;
// N_GEN 1376 serp4.lst:1386 OBJECT 0100173100110113 [TESTED] N2 R:
// +СЕРП/Е3=000113 +extra 10000
static const long long W_0452 = 12099678151641;
// N_GEN 1378 serp4.lst:1388 OBJECT 0260045501121731 [TESTED] N2 L:
// +СЕРП/ПРИЕМ=000455 +extra 00000
static const long long W_0453 = 4414586359232;
// N_GEN 1380 serp4.lst:1390 OBJECT 0100173166406700 [PROVED]
static const long long W_0454 = 13201740201984;
// N_GEN 1382 serp4.lst:1392 OBJECT 0300070502200000 [TESTED] N2 L:
// +СЕРП/ОШИБКА=000705 +extra 00000
static const long long W_0455 = 29081238015177;
// N_GEN 1384 serp4.lst:1395 OBJECT 0647140067106311 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0456 = 29136807067648;
// N_GEN 1386 serp4.lst:1397 OBJECT 0647776102200000 [PROVED]
static const long long W_0457 = 18193733164064;
// N_GEN 1388 serp4.lst:1400 OBJECT 0410601700116040 [PROVED]
static const long long W_0458 = 107615774613528;
// N_GEN 1390 serp4.lst:1402 OBJECT 3036010001120030 [TESTED] N2 R:
// +СЕРП/РАЯ41=070030 +extra 20000
static const long long W_0459 = 29738607283657;
// N_GEN 1392 serp4.lst:1404 OBJECT 0660601707706711 [PROVED]
static const long long W_0460 = 4964327936075;
// N_GEN 1395 serp4.lst:1407 OBJECT 0110173100150113 [TESTED] N2 R:
// +СЕРП/Е3=000113 +extra 50000
static const long long W_0461 = 4414572858816;
// N_GEN 1397 serp4.lst:1409 OBJECT 0100173103006700 [PROVED]
static const long long W_0462 = 4964327936076;
// N_GEN 1412 serp4.lst:1424 OBJECT 0110173100150114 [TESTED] N2 R:
// +СЕРП/Е2=000114 +extra 50000
static const long long W_0463 = 688470098905;
// N_GEN 1414 serp4.lst:1426 OBJECT 0012011401001731 [TESTED] N2 L:
// +СЕРП/Е2=000114 +extra 20000
static const long long W_0464 = 4964462857682;
// N_GEN 1416 serp4.lst:1428 OBJECT 0110174102706722 [PROVED]
static const long long W_0465 = 9895604882490;
// N_GEN 1418 serp4.lst:1431 OBJECT 0220000000706072 [PROVED]
static const long long W_0466 = 9895617006749;
// N_GEN 1420 serp4.lst:1434 OBJECT 0220000057106235 [PROVED]
static const long long W_0467 = 12154338140232;
// N_GEN 1421 serp4.lst:1435 OBJECT 0260674700360110 [PROVED]
static const long long W_0468 = 12153885155400;
// N_GEN 1423 serp4.lst:1437 OBJECT 0260671400360110 [PROVED]
static const long long W_0469 = 12154203922504;
// N_GEN 1425 serp4.lst:1439 OBJECT 0260673700360110 [PROVED]
static const long long W_0470 = 12154120036424;
// N_GEN 1427 serp4.lst:1441 OBJECT 0260673200360110 [PROVED]
static const long long W_0471 = 12154143637504;
// N_GEN 1429 serp4.lst:1443 OBJECT 0260673332400000 [PROVED]
static const long long W_0472 = 9895619103888;
// N_GEN 1431 serp4.lst:1448 OBJECT 0220000067106220 [PROVED]
static const long long W_0473 = 13253883789312;
// N_GEN 1432 serp4.lst:1449 OBJECT 0300675102200000 [PROVED]
static const long long W_0474 = 117096395312604;
// N_GEN 1434 serp4.lst:1452 OBJECT 3247764103006734 [PROVED]
static const long long W_0475 = 117096395312604;
// N_GEN 1437 serp4.lst:1455 OBJECT 3247764103006734 [PROVED]
static const long long W_0476 = 4964344713337;
// N_GEN 1440 serp4.lst:1458 OBJECT 0110173200150171 [TESTED] N2 R:
// +СЕРП/ЕТХ=000171 +extra 50000
static const long long W_0477 = 689225073626;
// N_GEN 1442 serp4.lst:1460 OBJECT 0012017101001732 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 20000
static const long long W_0478 = 239753279310992;
// N_GEN 1444 serp4.lst:1462 OBJECT 6640675103006220 [PROVED]
static const long long W_0479 = 549756076055;
// N_GEN 1447 serp4.lst:1465 OBJECT 0010000001000027 [TESTED] N2 R:
// +СЕРП/РАЯ33=070027 +extra 00000
static const long long W_0480 = 99505651908608;
// N_GEN 1450 serp4.lst:1468 OBJECT 2647776702200000 [PROVED]
static const long long W_0481 = 117097851817104;
// N_GEN 1452 serp4.lst:1471 OBJECT 3247776767106220 [PROVED]
static const long long W_0482 = 5291785846807;
// N_GEN 1454 serp4.lst:1473 OBJECT 0115002701000027 [TESTED] N2 L:
// +СЕРП/РАЯ33=070027 +extra 50000
static const long long W_0483 = 4964344713242;
// N_GEN 1456 serp4.lst:1475 OBJECT 0110173200150032 [TESTED] N2 R:
// +СЕРП/Е4П1=000032 +extra 50000
static const long long W_0484 = 687631020101;
// N_GEN 1458 serp4.lst:1477 OBJECT 0012003200130105 [TESTED] N2 L:
// +СЕРП/Е4П1=000032 +extra 20000
static const long long W_0485 = 4414595108321;
// N_GEN 1460 serp4.lst:1479 OBJECT 0100173227706741 [PROVED]
static const long long W_0486 = 4948188990953;
// N_GEN 1462 serp4.lst:1481 OBJECT 0110002703006751 [TESTED] N2 L:
// +СЕРП/РАЯ33=070027 +extra 00000
static const long long W_0487 = 549756077018;
// N_GEN 1465 serp4.lst:1484 OBJECT 0010000001001732 [PROVED]
static const long long W_0488 = 116548263775376;
// N_GEN 1467 serp4.lst:1486 OBJECT 3240000167106220 [PROVED]
static const long long W_0489 = 12704162644101;
// N_GEN 1470 serp4.lst:1489 OBJECT 0270675306400205 [TESTED] N2 R:
// +СЕРП/ТНЕВВЕ=000205 +extra 00000
static const long long W_0490 = 9895617003978;
// N_GEN 1472 serp4.lst:1492 OBJECT 0220000057100712 [TESTED] N2 R:
// +СЕРП/ВЫДША=000712 +extra 00000
static const long long W_0491 = 29081236966575;
// N_GEN 1474 serp4.lst:1494 OBJECT 0647140063106257 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0492 = 257887016460302;
// N_GEN 1476 serp4.lst:1496 OBJECT 7250600000420016 [PROVED]
static const long long W_0493 = 413424279580;
// N_GEN 1478 serp4.lst:1498 OBJECT 0006010200360034 [TESTED] N2 L:
// +СЕРП/Е12=000102 +extra 60000
static const long long W_0494 = 1170110209069;
// N_GEN 1480 serp4.lst:1500 OBJECT 0021016000156055 [TESTED] N2 L:
// +СЕРП/П67=000160 +extra 10000
static const long long W_0495 = 4410948226092;
// N_GEN 1482 serp4.lst:1502 OBJECT 0100140100106054 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +literal 00001 +extra 00000
static const long long W_0496 = 4410943606208;
// N_GEN 1484 serp4.lst:1504 OBJECT 0100140056406700 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0497 = 13201824088064;
// N_GEN 1486 serp4.lst:1506 OBJECT 0300071202200000 [TESTED] N2 L:
// +СЕРП/ВЫДША=000712 +extra 00000
static const long long W_0498 = 2199272849408;
// N_GEN 1499 serp4.lst:1522 OBJECT 0040001670100000 [PROVED]
static const long long W_0499 = 2063060753940;
// N_GEN 1501 serp4.lst:1524 OBJECT 0036013000157024 [PROVED]
static const long long W_0500 = 4410946125824;
// N_GEN 1503 serp4.lst:1526 OBJECT 0100140070100000 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0501 = 2062154797168;
// N_GEN 1506 serp4.lst:1529 OBJECT 0036004200210160 [TESTED] N2 R:
// +СЕРП/П67=000160 +extra 10000
static const long long W_0502 = 953835324161;
// N_GEN 1508 serp4.lst:1531 OBJECT 0015702501001401 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +literal 00001 +extra 00000
static const long long W_0503 = 4964462857727;
// N_GEN 1510 serp4.lst:1533 OBJECT 0110174102706777 [PROVED]
static const long long W_0504 = 246840360558688;
// N_GEN 1512 serp4.lst:1535 OBJECT 7010000000360140 [PROVED]
static const long long W_0505 = 275423401607199;
// N_GEN 1514 serp4.lst:1537 OBJECT 7647740201000037 [TESTED] N2 R:
// +СЕРП/ЧИС10=070037 +extra 00000
static const long long W_0506 = 268886461161573;
// N_GEN 1517 serp4.lst:1540 OBJECT 7510640200120145 [TESTED] N2 R:
// +СЕРП/ВСЕЕД=000145 +extra 20000
static const long long W_0507 = 12154756697345;
// N_GEN 1519 serp4.lst:1542 OBJECT 0260677775106401 [PROVED]
static const long long W_0508 = 5085761412129;
// N_GEN 1521 serp4.lst:1544 OBJECT 0112003700116041 [TESTED] N2 L:
// +СЕРП/ЧИС10=070037 +extra 20000
static const long long W_0509 = 12154790641665;
// N_GEN 1523 serp4.lst:1546 OBJECT 0260700176500001 [PROVED]
static const long long W_0510 = 280985250365440;
// N_GEN 1525 serp4.lst:1548 OBJECT 7770677202200000 [PROVED]
static const long long W_0511 = 610254508150;
// N_GEN 1526 serp4.lst:1550 OBJECT 0010702600150166 [TESTED] N2 R:
// +СЕРП/М40ЕТХ=000164 +literal 00002 +extra 50000
static const long long W_0512 = 4410978336768;
// N_GEN 1528 serp4.lst:1552 OBJECT 0100140263000000 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +literal 00002 +extra 00000
static const long long W_0513 = 268886427689056;
// N_GEN 1531 serp4.lst:1555 OBJECT 7510640000360140 [PROVED]
static const long long W_0514 = 953852101378;
// N_GEN 1533 serp4.lst:1557 OBJECT 0015702601001402 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +literal 00002 +extra 00000
static const long long W_0515 = 268886427689008;
// N_GEN 1535 serp4.lst:1559 OBJECT 7510640000360060 [PROVED]
static const long long W_0516 = 953868878595;
// N_GEN 1537 serp4.lst:1561 OBJECT 0015702701001403 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +literal 00003 +extra 00000
static const long long W_0517 = 268886444466264;
// N_GEN 1539 serp4.lst:1563 OBJECT 7510640100360130 [PROVED]
static const long long W_0518 = 9895619101212;
// N_GEN 1541 serp4.lst:1566 OBJECT 0220000067101034 [TESTED] N2 R:
// +СЕРП/П8П10=001034 +extra 00000
static const long long W_0519 = 2062793018890;
// N_GEN 1542 serp4.lst:1567 OBJECT 0036011002707012 [PROVED]
static const long long W_0520 = 4948322541624;
// N_GEN 1544 serp4.lst:1569 OBJECT 0110003700360070 [TESTED] N2 L:
// +СЕРП/ЧИС10=070037 +extra 00000
static const long long W_0521 = 893789667359;
// N_GEN 1546 serp4.lst:1571 OBJECT 0015003201000037 [TESTED] N2 L:
// +СЕРП/Е4П1=000032 +extra 50000
static const long long W_0522 = 4948322541624;
// N_GEN 1549 serp4.lst:1576 OBJECT 0110003700360070 [TESTED] N2 L:
// +СЕРП/ЧИС10=070037 +extra 00000
static const long long W_0523 = 953885655812;
// N_GEN 1551 serp4.lst:1578 OBJECT 0015703001001404 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +literal 00004 +extra 00000
static const long long W_0524 = 275977417555969;
// N_GEN 1553 serp4.lst:1580 OBJECT 7657777774100001 [PROVED]
static const long long W_0525 = 12704764952692;
// N_GEN 1555 serp4.lst:1582 OBJECT 0270701700100164 [TESTED] N2 R:
// +СЕРП/М40ЕТХ=000164 +extra 00000
static const long long W_0526 = 4411028668416;
// N_GEN 1557 serp4.lst:1584 OBJECT 0100140563000000 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +literal 00005 +extra 00000
static const long long W_0527 = 264432563327090;
// N_GEN 1560 serp4.lst:1587 OBJECT 7410000100210162 [TESTED] N2 R:
// +СЕРП/П6П=000162 +extra 10000
static const long long W_0528 = 4411031060481;
// N_GEN 1562 serp4.lst:1589 OBJECT 0100140574100001 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +literal 00005 +extra 00000
static const long long W_0529 = 2062255460466;
// N_GEN 1564 serp4.lst:1591 OBJECT 0036005000210162 [TESTED] N2 R:
// +СЕРП/П6П=000162 +extra 10000
static const long long W_0530 = 4411032109172;
// N_GEN 1566 serp4.lst:1593 OBJECT 0100140600100164 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +literal 00006 +extra 00000
static const long long W_0531 = 4411062222848;
// N_GEN 1568 serp4.lst:1595 OBJECT 0100140763000000 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +literal 00007 +extra 00000
static const long long W_0532 = 16540573368331;
// N_GEN 1572 serp4.lst:1599 OBJECT 0360544700000013 [PROVED]
static const long long W_0533 = 16569983827968;
// N_GEN 1573 serp4.lst:1600 OBJECT 0361100000000000 [PROVED]
static const long long W_0534 = 37465257410560;
// N_GEN 1574 serp4.lst:1601 OBJECT 1041141727000000 [PROVED]
static const long long W_0535 = 23567;
// N_GEN 1575 serp4.lst:1602 OBJECT 0000000000056017 [PROVED]
static const long long W_0536 = 81578793369615;
// N_GEN 1576 serp4.lst:1603 OBJECT 2243101300000017 [PROVED]
static const long long W_0537 = 257344776839182;
// N_GEN 1581 serp4.lst:1608 OBJECT 7240670000420016 [PROVED]
static const long long W_0538 = 4414752197739;
// N_GEN 1583 serp4.lst:1610 OBJECT 0100174357106153 [PROVED]
static const long long W_0539 = 2199273606684;
// N_GEN 1585 serp4.lst:1612 OBJECT 0040001673007034 [PROVED]
static const long long W_0540 = 549756076056;
// N_GEN 1587 serp4.lst:1614 OBJECT 0010000001000030 [TESTED] N2 R:
// +СЕРП/РАЯ41=070030 +extra 00000
static const long long W_0541 = 601580896281;
// N_GEN 1589 serp4.lst:1616 OBJECT 0010602101000031 [TESTED] N2 R:
// +СЕРП/РАЯ42=070031 +extra 00000
static const long long W_0542 = 99505787272192;
// N_GEN 1592 serp4.lst:1619 OBJECT 2647777706476000 [PROVED]
static const long long W_0543 = 46729160884224;
// N_GEN 1594 serp4.lst:1621 OBJECT 1247777302200000 [PROVED]
static const long long W_0544 = 99505822921473;
// N_GEN 1596 serp4.lst:1624 OBJECT 2650000116471401 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +literal 00001 +extra 00000
static const long long W_0545 = 81913532522501;
// N_GEN 1598 serp4.lst:1626 OBJECT 2247777300420005 [PROVED]
static const long long W_0546 = 9895619101212;
// N_GEN 1600 serp4.lst:1629 OBJECT 0220000067101034 [TESTED] N2 R:
// +СЕРП/П8П10=001034 +extra 00000
static const long long W_0547 = 2062523879450;
// N_GEN 1601 serp4.lst:1630 OBJECT 0036007000150032 [TESTED] N2 R:
// +СЕРП/Е4П1=000032 +extra 50000
static const long long W_0548 = 4410932002816;
// N_GEN 1603 serp4.lst:1632 OBJECT 0100140002200000 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0549 = 9895618055471;
// N_GEN 1605 serp4.lst:1636 OBJECT 0220000063106457 [PROVED]
static const long long W_0550 = 4947970138233;
// N_GEN 1606 serp4.lst:1637 OBJECT 0110001200120171 [TESTED] N2 L:
// +СЕРП/РАЯ=070012 +extra 00000
static const long long W_0551 = 12705135099904;
// N_GEN 1608 serp4.lst:1641 OBJECT 0270704504100000 [PROVED]
static const long long W_0552 = 36285913882728;
// N_GEN 1610 serp4.lst:1643 OBJECT 1020017100360150 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 00000
static const long long W_0553 = 739053866546;
// N_GEN 1612 serp4.lst:1645 OBJECT 0012602302607062 [PROVED]
static const long long W_0554 = 2336546398232;
// N_GEN 1614 serp4.lst:1647 OBJECT 0042000501120030 [TESTED] N2 R:
// +СЕРП/РАЯ41=070030 +extra 20000
static const long long W_0555 = 12705050271749;
// N_GEN 1616 serp4.lst:1649 OBJECT 0270704000420005 [PROVED]
static const long long W_0556 = 5085661433394;
// N_GEN 1618 serp4.lst:1651 OBJECT 0112003102607062 [TESTED] N2 L:
// +СЕРП/РАЯ42=070031 +extra 20000
static const long long W_0557 = 4948204994637;
// N_GEN 1620 serp4.lst:1653 OBJECT 0110003000040115 [TESTED] N2 L:
// +СЕРП/РАЯ41=070030 +extra 00000
static const long long W_0558 = 4398450360333;
// N_GEN 1622 serp4.lst:1655 OBJECT 0100003004440015 [TESTED] N2 L:
// +СЕРП/РАЯ41=070030 +extra 00000
static const long long W_0559 = 29081236803008;
// N_GEN 1624 serp4.lst:1657 OBJECT 0647140062406700 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0560 = 9895617003979;
// N_GEN 1626 serp4.lst:1660 OBJECT 0220000057100713 [TESTED] N2 R:
// +СЕРП/ВЫДШАГ=000713 +extra 00000
static const long long W_0561 = 231172337307168;
// N_GEN 1627 serp4.lst:1661 OBJECT 6444000103007040 [PROVED]
static const long long W_0562 = 29081224213475;
// N_GEN 1630 serp4.lst:1664 OBJECT 0647140002371743 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0563 = 204509163553226;
// N_GEN 1632 serp4.lst:1666 OBJECT 5640000003000712 [TESTED] N2 R:
// +СЕРП/ВЫДША=000712 +extra 00000
static const long long W_0564 = 9895617006699;
// N_GEN 1638 serp4.lst:1673 OBJECT 0220000057106153 [PROVED]
static const long long W_0565 = 9895620152509;
// N_GEN 1639 serp4.lst:1675 OBJECT 0220000073106275 [PROVED]
static const long long W_0566 = 4947987598796;
// N_GEN 1640 serp4.lst:1676 OBJECT 0110001302606714 [TESTED] N2 L:
// +СЕРП/РАЯ1=070013 +extra 00000
static const long long W_0567 = 4948205264908;
// N_GEN 1642 serp4.lst:1678 OBJECT 0110003001060014 [TESTED] N2 L:
// +СЕРП/РАЯ41=070030 +extra 00000
static const long long W_0568 = 12703641141259;
// N_GEN 1644 serp4.lst:1680 OBJECT 0270671401100013 [TESTED] N2 R:
// +СЕРП/РАЯ1=070013 +extra 00000
static const long long W_0569 = 688487370300;
// N_GEN 1646 serp4.lst:1682 OBJECT 0012011502707074 [TESTED] N2 L:
// +СЕРП/Е1=000115 +extra 20000
static const long long W_0570 = 4948205240345;
// N_GEN 1648 serp4.lst:1684 OBJECT 0110003001000031 [TESTED] N2 L:
// +СЕРП/РАЯ41=070030 +extra 00000
static const long long W_0571 = 13255326629888;
// N_GEN 1650 serp4.lst:1686 OBJECT 0300707702200000 [PROVED]
static const long long W_0572 = 4948222042124;
// N_GEN 1652 serp4.lst:1689 OBJECT 0110003101060014 [TESTED] N2 L:
// +СЕРП/РАЯ42=070031 +extra 00000
static const long long W_0573 = 12155814707212;
// N_GEN 1654 serp4.lst:1691 OBJECT 0260707701100014 [TESTED] N2 R:
// +СЕРП/РАЯ2=070014 +extra 00000
static const long long W_0574 = 4398466531328;
// N_GEN 1656 serp4.lst:1693 OBJECT 0100003102200000 [TESTED] N2 L:
// +СЕРП/РАЯ42=070031 +extra 00000
static const long long W_0575 = 4948205702604;
// N_GEN 1658 serp4.lst:1696 OBJECT 0110003002606714 [TESTED] N2 L:
// +СЕРП/РАЯ41=070030 +extra 00000
static const long long W_0576 = 2336462491672;
// N_GEN 1660 serp4.lst:1698 OBJECT 0042000001050030 [TESTED] N2 R:
// +СЕРП/РАЯ41=070030 +extra 50000
static const long long W_0577 = 2199273504769;
// N_GEN 1662 serp4.lst:1700 OBJECT 0040001672500001 [PROVED]
static const long long W_0578 = 29119881052155;
// N_GEN 1664 serp4.lst:1702 OBJECT 0647600012477773 [PROVED]
static const long long W_0579 = 9895617006826;
// N_GEN 1666 serp4.lst:1707 OBJECT 0220000057106352 [PROVED]
static const long long W_0580 = 689225567811;
// N_GEN 1667 serp4.lst:1708 OBJECT 0012017102707103 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 20000
static const long long W_0581 = 263394289664003;
// N_GEN 1669 serp4.lst:1710 OBJECT 7370710304440003 [PROVED]
static const long long W_0582 = 37658340655128;
// N_GEN 1671 serp4.lst:1712 OBJECT 1044000401100030 [TESTED] N2 R:
// +СЕРП/РАЯ41=070030 +extra 00000
static const long long W_0583 = 4742063456270;
// N_GEN 1673 serp4.lst:1714 OBJECT 0105003100400016 [TESTED] N2 L:
// +СЕРП/РАЯ42=070031 +extra 50000
static const long long W_0584 = 9895617006826;
// N_GEN 1675 serp4.lst:1717 OBJECT 0220000057106352 [PROVED]
static const long long W_0585 = 689225567816;
// N_GEN 1676 serp4.lst:1718 OBJECT 0012017102707110 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 20000
static const long long W_0586 = 263394372943872;
// N_GEN 1678 serp4.lst:1720 OBJECT 7370711002200000 [PROVED]
static const long long W_0587 = 9895618055471;
// N_GEN 1679 serp4.lst:1723 OBJECT 0220000063106457 [PROVED]
static const long long W_0588 = 739053899339;
// N_GEN 1680 serp4.lst:1724 OBJECT 0012602302707113 [PROVED]
static const long long W_0589 = 4964327919690;
// N_GEN 1682 serp4.lst:1726 OBJECT 0110173100110112 [TESTED] N2 R:
// +СЕРП/Е4=000112 +extra 10000
static const long long W_0590 = 12153684009945;
// N_GEN 1684 serp4.lst:1728 OBJECT 0260670001121731 [PROVED]
static const long long W_0591 = 4414572363800;
// N_GEN 1686 serp4.lst:1730 OBJECT 0100173101100030 [TESTED] N2 R:
// +СЕРП/РАЯ41=070030 +extra 00000
static const long long W_0592 = 344889491480;
// N_GEN 1688 serp4.lst:1732 OBJECT 0005011501000030 [TESTED] N2 L:
// +СЕРП/Е1=000115 +extra 50000
static const long long W_0593 = 257347998715069;
// N_GEN 1690 serp4.lst:1734 OBJECT 7240720003006275 [PROVED]
static const long long W_0594 = 550997644249;
// N_GEN 1698 serp4.lst:1742 OBJECT 0010011201151731 [TESTED] N2 L:
// +СЕРП/Е4=000112 +extra 00000
static const long long W_0595 = 4414572858932;
// N_GEN 1700 serp4.lst:1744 OBJECT 0100173103007064 [PROVED]
static const long long W_0596 = 550980867033;
// N_GEN 1712 serp4.lst:1756 OBJECT 0010011101151731 [TESTED] N2 L:
// +СЕРП/Е5=000111 +extra 00000
static const long long W_0597 = 4414572105804;
// N_GEN 1714 serp4.lst:1758 OBJECT 0100173100110114 [TESTED] N2 R:
// +СЕРП/Е2=000114 +extra 10000
static const long long W_0598 = 12149221002281;
// N_GEN 1716 serp4.lst:1760 OBJECT 0260626600106051 [PROVED]
static const long long W_0599 = 4410946915517;
// N_GEN 1718 serp4.lst:1762 OBJECT 0100140073106275 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0600 = 239755674288429;
// N_GEN 1720 serp4.lst:1764 OBJECT 6640716763100455 [TESTED] N2 R:
// +СЕРП/ПРИЕМ=000455 +extra 00000
static const long long W_0601 = 29081226346491;
// N_GEN 1722 serp4.lst:1766 OBJECT 0647140012477773 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0602 = 2336479248400;
// N_GEN 1724 serp4.lst:1768 OBJECT 0042000101000020 [TESTED] N2 R:
// +СЕРП/РАЯ12=070020 +extra 00000
static const long long W_0603 = 2336496026595;
// N_GEN 1726 serp4.lst:1772 OBJECT 0042000201001743 [PROVED]
static const long long W_0604 = 10926666940416;
// N_GEN 1729 serp4.lst:1775 OBJECT 0237002006400000 [TESTED] N2 L:
// +СЕРП/РАЯ12=070020 +extra 00000
static const long long W_0605 = 10943092883456;
// N_GEN 1731 serp4.lst:1777 OBJECT 0237174312400000 [PROVED]
static const long long W_0606 = 549756403712;
// N_GEN 1733 serp4.lst:1779 OBJECT 0010000002200000 [PROVED]
static const long long W_0607 = 4398461521130;
// N_GEN 1734 serp4.lst:1781 OBJECT 0100003057106352 [TESTED] N2 L:
// +СЕРП/РАЯ41=070030 +extra 00000
static const long long W_0608 = 4398298189915;
// N_GEN 1736 serp4.lst:1783 OBJECT 0100001700050133 [TESTED] N2 L:
// +СЕРП/РАЯ11=070017 +extra 00000
static const long long W_0609 = 12156435464216;
// N_GEN 1738 serp4.lst:1785 OBJECT 0260714401100030 [TESTED] N2 R:
// +СЕРП/РАЯ41=070030 +extra 00000
static const long long W_0610 = 2062591250447;
// N_GEN 1741 serp4.lst:1788 OBJECT 0036007401150017 [TESTED] N2 R:
// +СЕРП/РАЯ11=070017 +extra 50000
static const long long W_0611 = 13255863500800;
// N_GEN 1743 serp4.lst:1790 OBJECT 0300713702200000 [PROVED]
static const long long W_0612 = 4948054024313;
// N_GEN 1745 serp4.lst:1793 OBJECT 0110001700120171 [TESTED] N2 L:
// +СЕРП/РАЯ11=070017 +extra 00000
static const long long W_0613 = 12156753977465;
// N_GEN 1747 serp4.lst:1795 OBJECT 0260716700120171 [TESTED] N2 R:
// +СЕРП/ЕТХ=000171 +extra 20000
static const long long W_0614 = 687631732341;
// N_GEN 1749 serp4.lst:1797 OBJECT 0012003202707165 [TESTED] N2 L:
// +СЕРП/Е4П1=000032 +extra 20000
static const long long W_0615 = 2336479248400;
// N_GEN 1751 serp4.lst:1799 OBJECT 0042000101000020 [TESTED] N2 R:
// +СЕРП/РАЯ12=070020 +extra 00000
static const long long W_0616 = 2336496026595;
// N_GEN 1753 serp4.lst:1801 OBJECT 0042000201001743 [PROVED]
static const long long W_0617 = 4948205702773;
// N_GEN 1755 serp4.lst:1803 OBJECT 0110003002607165 [TESTED] N2 L:
// +СЕРП/РАЯ41=070030 +extra 00000
static const long long W_0618 = 9895619101237;
// N_GEN 1757 serp4.lst:1806 OBJECT 0220000067101065 [TESTED] N2 R:
// +СЕРП/ПХ108=001065 +extra 00000
static const long long W_0619 = 4398449426457;
// N_GEN 1758 serp4.lst:1807 OBJECT 0100003001000031 [TESTED] N2 L:
// +СЕРП/РАЯ41=070030 +extra 00000
static const long long W_0620 = 4810565455477;
// N_GEN 1760 serp4.lst:1809 OBJECT 0106001402707165 [TESTED] N2 L:
// +СЕРП/РАЯ2=070014 +extra 60000
static const long long W_0621 = 4964327936074;
// N_GEN 1762 serp4.lst:1811 OBJECT 0110173100150112 [TESTED] N2 R:
// +СЕРП/Е4=000112 +extra 50000
static const long long W_0622 = 4414572858944;
// N_GEN 1764 serp4.lst:1813 OBJECT 0100173103007100 [PROVED]
static const long long W_0623 = 10926666940416;
// N_GEN 1767 serp4.lst:1816 OBJECT 0237002006400000 [TESTED] N2 L:
// +СЕРП/РАЯ12=070020 +extra 00000
static const long long W_0624 = 10943092883456;
// N_GEN 1769 serp4.lst:1818 OBJECT 0237174312400000 [PROVED]
static const long long W_0625 = 18141944020992;
// N_GEN 1771 serp4.lst:1820 OBJECT 0410000010200000 [PROVED]
static const long long W_0626 = 689141681822;
// N_GEN 1773 serp4.lst:1822 OBJECT 0012016402707236 [TESTED] N2 L:
// +СЕРП/М40ЕТХ=000164 +extra 20000
static const long long W_0627 = 4964327923785;
// N_GEN 1775 serp4.lst:1824 OBJECT 0110173100120111 [TESTED] N2 R:
// +СЕРП/Е5=000111 +extra 20000
static const long long W_0628 = 4414572859053;
// N_GEN 1777 serp4.lst:1826 OBJECT 0100173103007255 [PROVED]
static const long long W_0629 = 601648006105;
// N_GEN 1780 serp4.lst:1829 OBJECT 0010602501001731 [PROVED]
static const long long W_0630 = 13253195923456;
// N_GEN 1782 serp4.lst:1831 OBJECT 0300670002200000 [PROVED]
static const long long W_0631 = 551031145433;
// N_GEN 1784 serp4.lst:1836 OBJECT 0010011401001731 [TESTED] N2 L:
// +СЕРП/Е2=000114 +extra 00000
static const long long W_0632 = 13253195923456;
// N_GEN 1786 serp4.lst:1838 OBJECT 0300670002200000 [PROVED]
static const long long W_0633 = 9895617006699;
// N_GEN 1792 serp4.lst:1846 OBJECT 0220000057106153 [PROVED]
static const long long W_0634 = 9895620152509;
// N_GEN 1793 serp4.lst:1848 OBJECT 0220000073106275 [PROVED]
static const long long W_0635 = 4947987598796;
// N_GEN 1794 serp4.lst:1849 OBJECT 0110001302606714 [TESTED] N2 L:
// +СЕРП/РАЯ1=070013 +extra 00000
static const long long W_0636 = 688487370188;
// N_GEN 1796 serp4.lst:1851 OBJECT 0012011502706714 [TESTED] N2 L:
// +СЕРП/Е1=000115 +extra 20000
static const long long W_0637 = 4948205702604;
// N_GEN 1798 serp4.lst:1853 OBJECT 0110003002606714 [TESTED] N2 L:
// +СЕРП/РАЯ41=070030 +extra 00000
static const long long W_0638 = 344889491480;
// N_GEN 1800 serp4.lst:1855 OBJECT 0005011501000030 [TESTED] N2 L:
// +СЕРП/Е1=000115 +extra 50000
static const long long W_0639 = 4810565455308;
// N_GEN 1802 serp4.lst:1857 OBJECT 0106001402706714 [TESTED] N2 L:
// +СЕРП/РАЯ2=070014 +extra 60000
static const long long W_0640 = 152282346455035;
// N_GEN 1809 serp4.lst:1864 OBJECT 4247777712477773 [PROVED]
static const long long W_0641 = 29119878856704;
// N_GEN 1811 serp4.lst:1866 OBJECT 0647600002200000 [PROVED]
static const long long W_0642 = 9895617006826;
// N_GEN 1812 serp4.lst:1869 OBJECT 0220000057106352 [PROVED]
static const long long W_0643 = 689225567874;
// N_GEN 1813 serp4.lst:1870 OBJECT 0012017102707202 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 20000
static const long long W_0644 = 152282377363464;
// N_GEN 1815 serp4.lst:1872 OBJECT 4250000100420010 [PROVED]
static const long long W_0645 = 5085644689026;
// N_GEN 1817 serp4.lst:1874 OBJECT 0112003002707202 [TESTED] N2 L:
// +СЕРП/РАЯ41=070030 +extra 20000
static const long long W_0646 = 2336479248408;
// N_GEN 1826 serp4.lst:1883 OBJECT 0042000101000030 [TESTED] N2 R:
// +СЕРП/РАЯ41=070030 +extra 00000
static const long long W_0647 = 10926620834815;
// N_GEN 1828 serp4.lst:1885 OBJECT 0237001526475777 [TESTED] N2 L:
// +СЕРП/РАЯ3=070015 +extra 00000
static const long long W_0648 = 117097972170752;
// N_GEN 1830 serp4.lst:1887 OBJECT 3247777702200000 [PROVED]
static const long long W_0649 = 2336546398232;
// N_GEN 1832 serp4.lst:1890 OBJECT 0042000501120030 [TESTED] N2 R:
// +СЕРП/РАЯ41=070030 +extra 20000
static const long long W_0650 = 12157145088000;
// N_GEN 1834 serp4.lst:1892 OBJECT 0260721624100000 [PROVED]
static const long long W_0651 = 105553116405760;
// N_GEN 1836 serp4.lst:1894 OBJECT 3000000000420000 [PROVED]
static const long long W_0652 = 87960936185855;
// N_GEN 1838 serp4.lst:1896 OBJECT 2400000026577777 [PROVED]
static const long long W_0653 = 117647728119433;
// N_GEN 1840 serp4.lst:1898 OBJECT 3257777702607211 [PROVED]
static const long long W_0654 = 18141943995426;
// N_GEN 1843 serp4.lst:1903 OBJECT 0410000010116042 [PROVED]
static const long long W_0655 = 105553118399522;
// N_GEN 1845 serp4.lst:1905 OBJECT 3000000010106042 [PROVED]
static const long long W_0656 = 688890351616;
// N_GEN 1847 serp4.lst:1907 OBJECT 0012014504110000 [TESTED] N2 L:
// +СЕРП/ВСЕЕД=000145 +extra 20000
static const long long W_0657 = 17592186183686;
// N_GEN 1849 serp4.lst:1909 OBJECT 0400000000420006 [PROVED]
static const long long W_0658 = 4398449303554;
// N_GEN 1855 serp4.lst:1915 OBJECT 0100003000420002 [TESTED] N2 L:
// +СЕРП/РАЯ41=070030 +extra 00000
static const long long W_0659 = 4398466531328;
// N_GEN 1857 serp4.lst:1917 OBJECT 0100003102200000 [TESTED] N2 L:
// +СЕРП/РАЯ42=070031 +extra 00000
static const long long W_0660 = 20066139783172;
// N_GEN 1861 serp4.lst:1922 OBJECT 0444000310440004 [PROVED]
static const long long W_0661 = 4964327919689;
// N_GEN 1865 serp4.lst:1926 OBJECT 0110173100110111 [TESTED] N2 R:
// +СЕРП/Е5=000111 +extra 10000
static const long long W_0662 = 12706375671811;
// N_GEN 1867 serp4.lst:1928 OBJECT 0270715700420003 [PROVED]
static const long long W_0663 = 4398365417476;
// N_GEN 1869 serp4.lst:1930 OBJECT 0100002300420004 [TESTED] N2 L:
// +СЕРП/РАЯ22=070023 +extra 00000
static const long long W_0664 = 4398396346029;
// N_GEN 1871 serp4.lst:1932 OBJECT 0100002466407255 [TESTED] N2 L:
// +СЕРП/РАЯ23=070024 +extra 00000
static const long long W_0665 = 601983550208;
// N_GEN 1873 serp4.lst:1934 OBJECT 0010605101001400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0666 = 9895618052397;
// N_GEN 1875 serp4.lst:1937 OBJECT 0220000063100455 [TESTED] N2 R:
// +СЕРП/ПРИЕМ=000455 +extra 00000
static const long long W_0667 = 10926719369216;
// N_GEN 1876 serp4.lst:1938 OBJECT 0237002316400000 [TESTED] N2 L:
// +СЕРП/РАЯ22=070023 +extra 00000
static const long long W_0668 = 10926737195008;
// N_GEN 1878 serp4.lst:1940 OBJECT 0237002422400000 [TESTED] N2 L:
// +СЕРП/РАЯ23=070024 +extra 00000
static const long long W_0669 = 29081226346491;
// N_GEN 1881 serp4.lst:1943 OBJECT 0647140012477773 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0670 = 9895617006826;
// N_GEN 1883 serp4.lst:1946 OBJECT 0220000057106352 [PROVED]
static const long long W_0671 = 4398298213427;
// N_GEN 1884 serp4.lst:1947 OBJECT 0100001700126063 [TESTED] N2 L:
// +СЕРП/РАЯ11=070017 +extra 00000
static const long long W_0672 = 12707227798651;
// N_GEN 1886 serp4.lst:1949 OBJECT 0270724163106173 [PROVED]
static const long long W_0673 = 4948054024313;
// N_GEN 1889 serp4.lst:1952 OBJECT 0110001700120171 [TESTED] N2 L:
// +СЕРП/РАЯ11=070017 +extra 00000
static const long long W_0674 = 12707265020889;
// N_GEN 1891 serp4.lst:1954 OBJECT 0270724401101731 [PROVED]
static const long long W_0675 = 894561420249;
// N_GEN 1893 serp4.lst:1956 OBJECT 0015011001001731 [TESTED] N2 L:
// +СЕРП/Е6=000110 +extra 50000
static const long long W_0676 = 4948054024290;
// N_GEN 1895 serp4.lst:1958 OBJECT 0110001700120142 [TESTED] N2 L:
// +СЕРП/РАЯ11=070017 +extra 00000
static const long long W_0677 = 12707315089529;
// N_GEN 1897 serp4.lst:1960 OBJECT 0270724700100171 [TESTED] N2 R:
// +СЕРП/ЕТХ=000171 +extra 00000
static const long long W_0678 = 4398298759168;
// N_GEN 1899 serp4.lst:1962 OBJECT 0100001702200000 [TESTED] N2 L:
// +СЕРП/РАЯ11=070017 +extra 00000
static const long long W_0679 = 9895617006816;
// N_GEN 1901 serp4.lst:1968 OBJECT 0220000057106340 [PROVED]
static const long long W_0680 = 551786160143;
// N_GEN 1902 serp4.lst:1969 OBJECT 0010017101120017 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 00000
static const long long W_0681 = 12707164357593;
// N_GEN 1904 serp4.lst:1971 OBJECT 0270723601101731 [PROVED]
static const long long W_0682 = 619700752021;
// N_GEN 1906 serp4.lst:1973 OBJECT 0011011102607225 [TESTED] N2 L:
// +СЕРП/Е5=000111 +extra 10000
static const long long W_0683 = 2336479248400;
// N_GEN 1908 serp4.lst:1975 OBJECT 0042000101000020 [TESTED] N2 R:
// +СЕРП/РАЯ12=070020 +extra 00000
static const long long W_0684 = 2336496026595;
// N_GEN 1910 serp4.lst:1977 OBJECT 0042000201001743 [PROVED]
static const long long W_0685 = 10926801158144;
// N_GEN 1918 serp4.lst:1985 OBJECT 0237003006400000 [TESTED] N2 L:
// +СЕРП/РАЯ41=070030 +extra 00000
static const long long W_0686 = 10926818983936;
// N_GEN 1920 serp4.lst:1987 OBJECT 0237003112400000 [TESTED] N2 L:
// +СЕРП/РАЯ42=070031 +extra 00000
static const long long W_0687 = 2336479248408;
// N_GEN 1922 serp4.lst:1989 OBJECT 0042000101000030 [TESTED] N2 R:
// +СЕРП/РАЯ41=070030 +extra 00000
static const long long W_0688 = 116548232683526;
// N_GEN 1924 serp4.lst:1991 OBJECT 3240000000420006 [PROVED]
static const long long W_0689 = 5085644689077;
// N_GEN 1926 serp4.lst:1993 OBJECT 0112003002707265 [TESTED] N2 L:
// +СЕРП/РАЯ41=070030 +extra 20000
static const long long W_0690 = 4964327919712;
// N_GEN 1928 serp4.lst:1995 OBJECT 0110173100110140 [TESTED] N2 R:
// +СЕРП/В60=000140 +extra 10000
static const long long W_0691 = 688420228700;
// N_GEN 1930 serp4.lst:1997 OBJECT 0012011102607134 [TESTED] N2 L:
// +СЕРП/Е5=000111 +extra 20000
static const long long W_0692 = 13253195923456;
// N_GEN 1932 serp4.lst:1999 OBJECT 0300670002200000 [PROVED]
static const long long W_0693 = 9895617006826;
// N_GEN 1933 serp4.lst:2002 OBJECT 0220000057106352 [PROVED]
static const long long W_0694 = 4398310362799;
// N_GEN 1934 serp4.lst:2003 OBJECT 0100001756407257 [TESTED] N2 L:
// +СЕРП/РАЯ11=070017 +extra 00000
static const long long W_0695 = 13249437827072;
// N_GEN 1936 serp4.lst:2005 OBJECT 0300634002200000 [PROVED]
static const long long W_0696 = 4964327936076;
// N_GEN 1950 serp4.lst:2020 OBJECT 0110173100150114 [TESTED] N2 R:
// +СЕРП/Е2=000114 +extra 50000
static const long long W_0697 = 688470098905;
// N_GEN 1952 serp4.lst:2022 OBJECT 0012011401001731 [TESTED] N2 L:
// +СЕРП/Е2=000114 +extra 20000
static const long long W_0698 = 240191751651328;
// N_GEN 1954 serp4.lst:2024 OBJECT 6647200002200000 [PROVED]
static const long long W_0699 = 28589260833227;
// N_GEN 1956 serp4.lst:2027 OBJECT 0640016457100713 [TESTED] N2 L:
// +СЕРП/М40ЕТХ=000164 +extra 00000
static const long long W_0700 = 229248175115755;
// N_GEN 1958 serp4.lst:2031 OBJECT 6410000002606753 [PROVED]
static const long long W_0701 = 688889311309;
// N_GEN 1960 serp4.lst:2033 OBJECT 0012014500130115 [TESTED] N2 L:
// +СЕРП/ВСЕЕД=000145 +extra 20000
static const long long W_0702 = 2199054286848;
// N_GEN 1962 serp4.lst:2035 OBJECT 0040000166300000 [PROVED]
static const long long W_0703 = 46179490615309;
// N_GEN 1964 serp4.lst:2037 OBJECT 1240000010450015 [PROVED]
static const long long W_0704 = 238594024308736;
// N_GEN 1967 serp4.lst:2040 OBJECT 6620000004100000 [PROVED]
static const long long W_0705 = 45612553732096;
// N_GEN 1969 serp4.lst:2042 OBJECT 1227600004000000 [PROVED]
static const long long W_0706 = 34697967340544;
// N_GEN 1971 serp4.lst:2044 OBJECT 0770730001106000 [PROVED]
static const long long W_0707 = 618878209024;
// N_GEN 1973 serp4.lst:2046 OBJECT 0011003001006000 [TESTED] N2 L:
// +СЕРП/Е48П33=000030 +extra 10000
static const long long W_0708 = 551668539472;
// N_GEN 1975 serp4.lst:2048 OBJECT 0010016200360120 [TESTED] N2 L:
// +СЕРП/П6П=000162 +extra 00000
static const long long W_0709 = 5342939581440;
// N_GEN 1977 serp4.lst:2050 OBJECT 0115600001006000 [PROVED]
static const long long W_0710 = 222161127767040;
// N_GEN 1979 serp4.lst:2052 OBJECT 6240675306476000 [PROVED]
static const long long W_0711 = 204572430434763;
// N_GEN 1981 serp4.lst:2054 OBJECT 5640727303000713 [TESTED] N2 R:
// +СЕРП/ВЫДШАГ=000713 +extra 00000
static const long long W_0712 = 9895617006749;
// N_GEN 2002 serp4.lst:2076 OBJECT 0220000057106235 [PROVED]
static const long long W_0713 = 12707969663961;
// N_GEN 2003 serp4.lst:2077 OBJECT 0270731601101731 [PROVED]
static const long long W_0714 = 619751083741;
// N_GEN 2005 serp4.lst:2079 OBJECT 0011011402607335 [TESTED] N2 L:
// +СЕРП/Е2=000114 +extra 10000
static const long long W_0715 = 4964373793877;
// N_GEN 2007 serp4.lst:2081 OBJECT 0110173357106125 [PROVED]
static const long long W_0716 = 12158465508315;
// N_GEN 2009 serp4.lst:2083 OBJECT 0260733501101733 [PROVED]
static const long long W_0717 = 13257893543936;
// N_GEN 2011 serp4.lst:2085 OBJECT 0300733002200000 [PROVED]
static const long long W_0718 = 739238448588;
// N_GEN 2013 serp4.lst:2088 OBJECT 0012603602706714 [PROVED]
static const long long W_0719 = 4964327919692;
// N_GEN 2015 serp4.lst:2090 OBJECT 0110173100110114 [TESTED] N2 R:
// +СЕРП/Е2=000114 +extra 10000
static const long long W_0720 = 12149221262298;
// N_GEN 2017 serp4.lst:2092 OBJECT 0260626601101732 [PROVED]
static const long long W_0721 = 9895617006677;
// N_GEN 2019 serp4.lst:2097 OBJECT 0220000057106125 [PROVED]
static const long long W_0722 = 12149204452316;
// N_GEN 2020 serp4.lst:2098 OBJECT 0260626501001734 [PROVED]
static const long long W_0723 = 4999341972511;
// N_GEN 2022 serp4.lst:2100 OBJECT 0110600000116037 [PROVED]
static const long long W_0724 = 4449586414554;
// N_GEN 2024 serp4.lst:2102 OBJECT 0100600001101732 [PROVED]
static const long long W_0725 = 2062121491456;
// N_GEN 2026 serp4.lst:2104 OBJECT 0036004001156000 [PROVED]
static const long long W_0726 = 4449586414554;
// N_GEN 2028 serp4.lst:2106 OBJECT 0100600001101732 [PROVED]
static const long long W_0727 = 4414606213120;
// N_GEN 2030 serp4.lst:2108 OBJECT 0100173302200000 [PROVED]
static const long long W_0728 = 9895617006880;
// N_GEN 2032 serp4.lst:2112 OBJECT 0220000057106440 [PROVED]
static const long long W_0729 = 12158465245260;
// N_GEN 2033 serp4.lst:2113 OBJECT 0260733500100114 [TESTED] N2 R:
// +СЕРП/Е2=000114 +extra 00000
static const long long W_0730 = 4414572101632;
// N_GEN 2035 serp4.lst:2115 OBJECT 0100173100100000 [PROVED]
static const long long W_0731 = 10942972690432;
// N_GEN 2037 serp4.lst:2117 OBJECT 0237173400000000 [PROVED]
static const long long W_0732 = 13248766738432;
// N_GEN 2039 serp4.lst:2119 OBJECT 0300627002200000 [PROVED]
static const long long W_0733 = 4948742013005;
// N_GEN 2041 serp4.lst:2122 OBJECT 0110007000500115 [TESTED] N2 L:
// +СЕРП/МД2053=070070 +extra 00000
static const long long W_0734 = 4948754203364;
// N_GEN 2043 serp4.lst:2124 OBJECT 0110007057101344 [TESTED] N2 L:
// +СЕРП/МД2053=070070 +extra 00000
static const long long W_0735 = 9895604882491;
// N_GEN 2046 serp4.lst:2128 OBJECT 0220000000706073 [PROVED]
static const long long W_0736 = 9895604882492;
// N_GEN 2047 serp4.lst:2130 OBJECT 0220000000706074 [PROVED]
static const long long W_0737 = 4948742013006;
// N_GEN 2049 serp4.lst:2132 OBJECT 0110007000500116 [TESTED] N2 L:
// +СЕРП/МД2053=070070 +extra 00000
static const long long W_0738 = 13248699629568;
// N_GEN 2051 serp4.lst:2134 OBJECT 0300626402200000 [PROVED]
static const long long W_0739 = 9895617006749;
// N_GEN 2062 serp4.lst:2147 OBJECT 0220000057106235 [PROVED]
static const long long W_0740 = 739238448588;
// N_GEN 2063 serp4.lst:2148 OBJECT 0012603602706714 [PROVED]
static const long long W_0741 = 4964357016661;
// N_GEN 2065 serp4.lst:2150 OBJECT 0110173257106125 [PROVED]
static const long long W_0742 = 12149216545885;
// N_GEN 2067 serp4.lst:2152 OBJECT 0260626557106135 [PROVED]
static const long long W_0743 = 9895617006764;
// N_GEN 2069 serp4.lst:2155 OBJECT 0220000057106254 [PROVED]
static const long long W_0744 = 4964344964059;
// N_GEN 2070 serp4.lst:2156 OBJECT 0110173201121733 [PROVED]
static const long long W_0745 = 12149187707867;
// N_GEN 2072 serp4.lst:2158 OBJECT 0260626401101733 [PROVED]
static const long long W_0746 = 9895617006677;
// N_GEN 2074 serp4.lst:2163 OBJECT 0220000057106125 [PROVED]
static const long long W_0747 = 4414623190196;
// N_GEN 2075 serp4.lst:2164 OBJECT 0100173403006264 [PROVED]
static const long long W_0748 = 9895617006749;
// N_GEN 2080 serp4.lst:2170 OBJECT 0220000057106235 [PROVED]
static const long long W_0749 = 739238448588;
// N_GEN 2081 serp4.lst:2171 OBJECT 0012603602706714 [PROVED]
static const long long W_0750 = 4964357016661;
// N_GEN 2083 serp4.lst:2173 OBJECT 0110173257106125 [PROVED]
static const long long W_0751 = 12158813113437;
// N_GEN 2085 serp4.lst:2175 OBJECT 0260736157106135 [PROVED]
static const long long W_0752 = 9895617006764;
// N_GEN 2087 serp4.lst:2178 OBJECT 0220000057106254 [PROVED]
static const long long W_0753 = 9895618055343;
// N_GEN 2089 serp4.lst:2181 OBJECT 0220000063106257 [PROVED]
static const long long W_0754 = 396177902776;
// N_GEN 2090 serp4.lst:2182 OBJECT 0005607602606270 [PROVED]
static const long long W_0755 = 4964344782880;
// N_GEN 2092 serp4.lst:2184 OBJECT 0110173200360040 [PROVED]
static const long long W_0756 = 894642946048;
// N_GEN 2094 serp4.lst:2186 OBJECT 0015011470000000 [TESTED] N2 L:
// +СЕРП/Е2=000114 +extra 50000
static const long long W_0757 = 551716651009;
// N_GEN 2096 serp4.lst:2188 OBJECT 0010016470000001 [TESTED] N2 L:
// +СЕРП/М40ЕТХ=000164 +extra 00000
static const long long W_0758 = 549770493954;
// N_GEN 2098 serp4.lst:2190 OBJECT 0010000070000002 [PROVED]
static const long long W_0759 = 13248699629568;
// N_GEN 2100 serp4.lst:2192 OBJECT 0300626402200000 [PROVED]
static const long long W_0760 = 4964327919692;
// N_GEN 2109 serp4.lst:2202 OBJECT 0110173100110114 [TESTED] N2 R:
// +СЕРП/Е2=000114 +extra 10000
static const long long W_0761 = 12149230010368;
// N_GEN 2111 serp4.lst:2204 OBJECT 0260626642400000 [PROVED]
static const long long W_0762 = 46729160590298;
// N_GEN 2113 serp4.lst:2206 OBJECT 1247777301101732 [PROVED]
static const long long W_0763 = 2062524089306;
// N_GEN 2115 serp4.lst:2208 OBJECT 0036007001001732 [PROVED]
static const long long W_0764 = 1717986959481;
// N_GEN 2117 serp4.lst:2210 OBJECT 0031000000120171 [TESTED] N2 R:
// +СЕРП/ЕТХ=000171 +extra 20000
static const long long W_0765 = 12159052456057;
// N_GEN 2119 serp4.lst:2212 OBJECT 0260740000120171 [TESTED] N2 R:
// +СЕРП/ЕТХ=000171 +extra 20000
static const long long W_0766 = 5307951120385;
// N_GEN 2121 serp4.lst:2214 OBJECT 0115173242500001 [PROVED]
static const long long W_0767 = 52291143732993;
// N_GEN 2123 serp4.lst:2216 OBJECT 1370737303007401 [PROVED]
static const long long W_0768 = 4964344782920;
// N_GEN 2125 serp4.lst:2218 OBJECT 0110173200360110 [PROVED]
static const long long W_0769 = 4414598155724;
// N_GEN 2127 serp4.lst:2220 OBJECT 0100173243406714 [PROVED]
static const long long W_0770 = 2336596467813;
// N_GEN 2129 serp4.lst:2222 OBJECT 0042001000120145 [TESTED] N2 R:
// +СЕРП/ВСЕЕД=000145 +extra 20000
static const long long W_0771 = 2199166550018;
// N_GEN 2131 serp4.lst:2226 OBJECT 0040001042500002 [PROVED]
static const long long W_0772 = 4964353088546;
// N_GEN 2134 serp4.lst:2229 OBJECT 0110173240116042 [PROVED]
static const long long W_0773 = 4414594744320;
// N_GEN 2136 serp4.lst:2231 OBJECT 0100173226400000 [PROVED]
static const long long W_0774 = 29119881052155;
// N_GEN 2139 serp4.lst:2234 OBJECT 0647600012477773 [PROVED]
static const long long W_0775 = 550192284639;
// N_GEN 2141 serp4.lst:2236 OBJECT 0010003201001737 [TESTED] N2 L:
// +СЕРП/Е4П1=000032 +extra 00000
static const long long W_0776 = 4414689545235;
// N_GEN 2143 serp4.lst:2238 OBJECT 0100174000106023 [PROVED]
static const long long W_0777 = 4414655990801;
// N_GEN 2145 serp4.lst:2240 OBJECT 0100173600106021 [PROVED]
static const long long W_0778 = 51824430875;
// N_GEN 2147 serp4.lst:2242 OBJECT 0000602076407433 [PROVED]
static const long long W_0779 = 64261305565179;
// N_GEN 2149 serp4.lst:2244 OBJECT 1647100022477773 [PROVED]
static const long long W_0780 = 549756076048;
// N_GEN 2151 serp4.lst:2246 OBJECT 0010000001000020 [TESTED] N2 R:
// +СЕРП/РАЯ12=070020 +extra 00000
static const long long W_0781 = 4398214873088;
// N_GEN 2153 serp4.lst:2248 OBJECT 0100001202200000 [TESTED] N2 L:
// +СЕРП/РАЯ=070012 +extra 00000
static const long long W_0782 = 4948070883384;
// N_GEN 2155 serp4.lst:2251 OBJECT 0110002000360070 [TESTED] N2 L:
// +СЕРП/РАЯ12=070020 +extra 00000
static const long long W_0783 = 4398327303406;
// N_GEN 2157 serp4.lst:2253 OBJECT 0100002057106356 [TESTED] N2 L:
// +СЕРП/РАЯ12=070020 +extra 00000
static const long long W_0784 = 689225535253;
// N_GEN 2159 serp4.lst:2255 OBJECT 0012017102607425 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 20000
static const long long W_0785 = 689225125904;
// N_GEN 2161 serp4.lst:2257 OBJECT 0012017101150020 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 20000
static const long long W_0786 = 141408073941008;
// N_GEN 2163 serp4.lst:2259 OBJECT 4011604201000020 [TESTED] N2 R:
// +СЕРП/РАЯ12=070020 +extra 00000
static const long long W_0787 = 5101784338199;
// N_GEN 2165 serp4.lst:2261 OBJECT 0112173202607427 [PROVED]
static const long long W_0788 = 13258799513600;
// N_GEN 2167 serp4.lst:2263 OBJECT 0300741602200000 [PROVED]
static const long long W_0789 = 99505819123712;
// N_GEN 2170 serp4.lst:2267 OBJECT 2650000100100000 [PROVED]
static const long long W_0790 = 4398315736846;
// N_GEN 2172 serp4.lst:2269 OBJECT 0100002003007416 [TESTED] N2 L:
// +СЕРП/РАЯ12=070020 +extra 00000
static const long long W_0791 = 2336546398218;
// N_GEN 2176 serp4.lst:2273 OBJECT 0042000501120012 [TESTED] N2 R:
// +СЕРП/РАЯ=070012 +extra 20000
static const long long W_0792 = 12159287599114;
// N_GEN 2178 serp4.lst:2275 OBJECT 0260741601120012 [TESTED] N2 R:
// +СЕРП/РАЯ=070012 +extra 20000
static const long long W_0793 = 9895617006817;
// N_GEN 2180 serp4.lst:2278 OBJECT 0220000057106341 [PROVED]
static const long long W_0794 = 13258799513600;
// N_GEN 2181 serp4.lst:2279 OBJECT 0300741602200000 [PROVED]
static const long long W_0795 = 551798213857;
// N_GEN 2184 serp4.lst:2283 OBJECT 0010017157106341 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 00000
static const long long W_0796 = 29076931379195;
// N_GEN 2186 serp4.lst:2285 OBJECT 0647100012477773 [PROVED]
static const long long W_0797 = 2336479249375;
// N_GEN 2188 serp4.lst:2287 OBJECT 0042000101001737 [PROVED]
static const long long W_0798 = 2336496025623;
// N_GEN 2190 serp4.lst:2291 OBJECT 0042000201000027 [TESTED] N2 R:
// +СЕРП/РАЯ33=070027 +extra 00000
static const long long W_0799 = 10943024726016;
// N_GEN 2193 serp4.lst:2294 OBJECT 0237173706400000 [PROVED]
static const long long W_0800 = 10926785429504;
// N_GEN 2195 serp4.lst:2296 OBJECT 0237002712400000 [TESTED] N2 L:
// +СЕРП/РАЯ33=070027 +extra 00000
static const long long W_0801 = 9895617006826;
// N_GEN 2197 serp4.lst:2299 OBJECT 0220000057106352 [PROVED]
static const long long W_0802 = 689225534912;
// N_GEN 2198 serp4.lst:2300 OBJECT 0012017102606700 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 20000
static const long long W_0803 = 689225072664;
// N_GEN 2200 serp4.lst:2302 OBJECT 0012017101000030 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 20000
static const long long W_0804 = 4398481280799;
// N_GEN 2202 serp4.lst:2304 OBJECT 0100003172407437 [TESTED] N2 L:
// +СЕРП/РАЯ42=070031 +extra 00000
static const long long W_0805 = 2336697353187;
// N_GEN 2204 serp4.lst:2306 OBJECT 0042001601001743 [PROVED]
static const long long W_0806 = 2336479249375;
// N_GEN 2206 serp4.lst:2308 OBJECT 0042000101001737 [PROVED]
static const long long W_0807 = 2336496025623;
// N_GEN 2208 serp4.lst:2310 OBJECT 0042000201000027 [TESTED] N2 R:
// +СЕРП/РАЯ33=070027 +extra 00000
static const long long W_0808 = 13254772981760;
// N_GEN 2210 serp4.lst:2312 OBJECT 0300703602200000 [PROVED]
static const long long W_0809 = 4964344701044;
// N_GEN 2221 serp4.lst:2324 OBJECT 0110173200120164 [TESTED] N2 R:
// +СЕРП/М40ЕТХ=000164 +extra 20000
static const long long W_0810 = 12159807685593;
// N_GEN 2223 serp4.lst:2326 OBJECT 0260745501101731 [PROVED]
static const long long W_0811 = 894527865817;
// N_GEN 2225 serp4.lst:2328 OBJECT 0015010601001731 [TESTED] N2 L:
// +СЕРП/Е8=000106 +extra 50000
static const long long W_0812 = 13250863890432;
// N_GEN 2227 serp4.lst:2330 OBJECT 0300646502200000 [PROVED]
static const long long W_0813 = 4964361560096;
// N_GEN 2228 serp4.lst:2332 OBJECT 0110173300360040 [PROVED]
static const long long W_0814 = 895333171265;
// N_GEN 2230 serp4.lst:2334 OBJECT 0015016601000101 [TESTED] N2 L:
// +СЕРП/М40ЕТХ=000164 +literal 00002 +extra 50000
static const long long W_0815 = 4964327936071;
// N_GEN 2232 serp4.lst:2336 OBJECT 0110173100150107 [TESTED] N2 R:
// +СЕРП/Е7=000107 +extra 50000
static const long long W_0816 = 4414572105804;
// N_GEN 2234 serp4.lst:2338 OBJECT 0100173100110114 [TESTED] N2 R:
// +СЕРП/Е2=000114 +extra 10000
static const long long W_0817 = 12149222702080;
// N_GEN 2236 serp4.lst:2340 OBJECT 0260626606476000 [PROVED]
static const long long W_0818 = 4999342195682;
// N_GEN 2238 serp4.lst:2342 OBJECT 0110600001001742 [PROVED]
static const long long W_0819 = 601682345984;
// N_GEN 2240 serp4.lst:2344 OBJECT 0010602704000000 [PROVED]
static const long long W_0820 = 64269994065915;
// N_GEN 2242 serp4.lst:2346 OBJECT 1647200612477773 [TESTED] N2 L:
// +СЕРП/ПОЛЕФ=072005 +literal 00001 +extra 00000
static const long long W_0821 = 37658340396051;
// N_GEN 2244 serp4.lst:2348 OBJECT 1044000400106023 [PROVED]
static const long long W_0822 = 4414655987833;
// N_GEN 2246 serp4.lst:2350 OBJECT 0100173600100171 [TESTED] N2 R:
// +СЕРП/ЕТХ=000171 +extra 00000
static const long long W_0823 = 4414672995296;
// N_GEN 2248 serp4.lst:2352 OBJECT 0100173701001740 [PROVED]
static const long long W_0824 = 601849072656;
// N_GEN 2250 serp4.lst:2356 OBJECT 0010604100006020 [PROVED]
static const long long W_0825 = 9895619103995;
// N_GEN 2252 serp4.lst:2359 OBJECT 0220000067106373 [PROVED]
static const long long W_0826 = 55250725408759;
// N_GEN 2253 serp4.lst:2360 OBJECT 1444001767107767 [PROVED]
static const long long W_0827 = 85827354525697;
// N_GEN 2255 serp4.lst:2362 OBJECT 2340747476500001 [PROVED]
static const long long W_0828 = 186917007950852;
// N_GEN 2257 serp4.lst:2364 OBJECT 5240000167102004 [TESTED] N2 R:
// +СЕРП/ФОРМ=002004 +extra 00000
static const long long W_0829 = 4964479142912;
// N_GEN 2259 serp4.lst:2366 OBJECT 0110174201006000 [PROVED]
static const long long W_0830 = 13253145591808;
// N_GEN 2261 serp4.lst:2368 OBJECT 0300667502200000 [PROVED]
static const long long W_0831 = 46180163285760;
// N_GEN 2270 serp4.lst:2378 OBJECT 1240005016471400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0832 = 239703227662741;
// N_GEN 2272 serp4.lst:2380 OBJECT 6640110157100625 [TESTED] N2 L:
// +СЕРП/ПОВБОБ=001101 +extra 00000
static const long long W_0833 = 4398246395905;
// N_GEN 2274 serp4.lst:2382 OBJECT 0100001372400001 [TESTED] N2 L:
// +СЕРП/РАЯ1=070013 +extra 00000
static const long long W_0834 = 9895618052507;
// N_GEN 2276 serp4.lst:2385 OBJECT 0220000063100633 [TESTED] N2 R:
// +СЕРП/ПРОГОН=000633 +extra 00000
static const long long W_0835 = 12160206668203;
// N_GEN 2277 serp4.lst:2386 OBJECT 0260750463100653 [TESTED] N2 R:
// +СЕРП/ВВЧИС=000653 +extra 00000
static const long long W_0836 = 903906086990;
// N_GEN 2279 serp4.lst:2388 OBJECT 0015116500050116 [TESTED] N2 L:
// +СЕРП/ИСЧТ55=001165 +extra 50000
static const long long W_0837 = 4414706581515;
// N_GEN 2281 serp4.lst:2390 OBJECT 0100174101100013 [TESTED] N2 R:
// +СЕРП/РАЯ1=070013 +extra 00000
static const long long W_0838 = 9895617004224;
// N_GEN 2283 serp4.lst:2393 OBJECT 0220000057101300 [TESTED] N2 R:
// +СЕРП/ЗАХВАТ=001300 +extra 00000
static const long long W_0839 = 4964462264394;
// N_GEN 2284 serp4.lst:2394 OBJECT 0110174100500112 [PROVED]
static const long long W_0840 = 13253145186659;
// N_GEN 2286 serp4.lst:2396 OBJECT 0300667500550543 [PROVED]
static const long long W_0841 = 16492675403567;
// N_GEN 2314 serp4.lst:2426 OBJECT 0360000003607457 [PROVED]
static const long long W_0842 = 16557940224044;
// N_GEN 2315 serp4.lst:2427 OBJECT 0360746211230054 [PROVED]
static const long long W_0843 = 35395614998528;
// N_GEN 2316 serp4.lst:2428 OBJECT 1003045703600000 [PROVED]
static const long long W_0844 = 16733867094031;
// N_GEN 2317 serp4.lst:2429 OBJECT 0363405015030017 [PROVED]
static const long long W_0845 = 28007464960000;
// N_GEN 2318 serp4.lst:2430 OBJECT 0627437700000000 [PROVED]
static const long long W_0846 = 55135303371775;
// N_GEN 2319 serp4.lst:2431 OBJECT 1442246013005777 [PROVED]
static const long long W_0847 = 61745325411327;
// N_GEN 2320 serp4.lst:2432 OBJECT 1602406414005777 [PROVED]
static const long long W_0848 = 43019184646196;
// N_GEN 2321 serp4.lst:2433 OBJECT 1162005716024064 [PROVED]
static const long long W_0849 = 13261637234218;
// N_GEN 2326 serp4.lst:2438 OBJECT 0300766713227052 [PROVED]
static const long long W_0850 = 13261352152618;
// N_GEN 2328 serp4.lst:2440 OBJECT 0300764613627052 [PROVED]
static const long long W_0851 = 13261503406384;
// N_GEN 2330 serp4.lst:2442 OBJECT 0300765714620460 [PROVED]
static const long long W_0852 = 13261670788642;
// N_GEN 2332 serp4.lst:2444 OBJECT 0300767113227042 [PROVED]
static const long long W_0853 = 13262526029871;
// N_GEN 2334 serp4.lst:2446 OBJECT 0300775411620057 [PROVED]
static const long long W_0854 = 13261486893106;
// N_GEN 2336 serp4.lst:2448 OBJECT 0300765615624062 [PROVED]
static const long long W_0855 = 13261402415915;
// N_GEN 2338 serp4.lst:2450 OBJECT 0300765113421453 [PROVED]
static const long long W_0856 = 117080816484352;
// N_GEN 2357 serp4.lst:2469 OBJECT 3247600036400000 [PROVED]
static const long long W_0857 = 99503688974336;
// N_GEN 2359 serp4.lst:2471 OBJECT 2647760202200000 [PROVED]
static const long long W_0858 = 117098028236800;
// N_GEN 2360 serp4.lst:2473 OBJECT 3250000230100000 [PROVED]
static const long long W_0859 = 688890023774;
// N_GEN 2362 serp4.lst:2475 OBJECT 0012014502707536 [TESTED] N2 L:
// +СЕРП/ВСЕЕД=000145 +extra 20000
static const long long W_0860 = 273778403573760;
// N_GEN 2364 serp4.lst:2477 OBJECT 7620000037400000 [PROVED]
static const long long W_0861 = 13260242354176;
// N_GEN 2366 serp4.lst:2479 OBJECT 0300754402200000 [PROVED]
static const long long W_0862 = 688890023777;
// N_GEN 2367 serp4.lst:2481 OBJECT 0012014502707541 [TESTED] N2 L:
// +СЕРП/ВСЕЕД=000145 +extra 20000
static const long long W_0863 = 139154296029191;
// N_GEN 2369 serp4.lst:2483 OBJECT 3750754230440007 [PROVED]
static const long long W_0864 = 13260208799744;
// N_GEN 2371 serp4.lst:2487 OBJECT 0300754202200000 [PROVED]
static const long long W_0865 = 139154323734528;
// N_GEN 2372 serp4.lst:2489 OBJECT 3750754402200000 [PROVED]
static const long long W_0866 = 105069294944357;
// N_GEN 2373 serp4.lst:2491 OBJECT 2770753200100145 [TESTED] N2 R:
// +СЕРП/ВСЕЕД=000145 +extra 00000
static const long long W_0867 = 123145318825984;
// N_GEN 2375 serp4.lst:2493 OBJECT 3400000077000000 [PROVED]
static const long long W_0868 = 106102879420416;
// N_GEN 2378 serp4.lst:2496 OBJECT 3010000034000000 [PROVED]
static const long long W_0869 = 106102896197633;
// N_GEN 2380 serp4.lst:2498 OBJECT 3010000134000001 [PROVED]
static const long long W_0870 = 106115764323072;
// N_GEN 2382 serp4.lst:2500 OBJECT 3010140034001400 [PROVED]
static const long long W_0871 = 106115781100289;
// N_GEN 2384 serp4.lst:2502 OBJECT 3010140134001401 [PROVED]
static const long long W_0872 = 549762105344;
// N_GEN 2386 serp4.lst:2504 OBJECT 0010000030000000 [PROVED]
static const long long W_0873 = 105553139335936;
// N_GEN 2388 serp4.lst:2506 OBJECT 3000000130001400 [PROVED]
static const long long W_0874 = 105566018735960;
// N_GEN 2390 serp4.lst:2508 OBJECT 3000140103007530 [PROVED]
static const long long W_0875 = 4964344701044;
// N_GEN 2406 serp4.lst:2524 OBJECT 0110173200120164 [TESTED] N2 R:
// +СЕРП/М40ЕТХ=000164 +extra 20000
static const long long W_0876 = 12710701567899;
// N_GEN 2408 serp4.lst:2526 OBJECT 0270756066407633 [PROVED]
static const long long W_0877 = 582001885952;
// N_GEN 2410 serp4.lst:2528 OBJECT 0010360201001400 [TESTED] N2 L:
// +СЕРП/ТИМЯ=003602 +extra 00000
static const long long W_0878 = 9895618052397;
// N_GEN 2412 serp4.lst:2531 OBJECT 0220000063100455 [TESTED] N2 R:
// +СЕРП/ПРИЕМ=000455 +extra 00000
static const long long W_0879 = 4960687490010;
// N_GEN 2413 serp4.lst:2532 OBJECT 0110140001001732 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0880 = 29084884824088;
// N_GEN 2416 serp4.lst:2535 OBJECT 0647173216470030 [TESTED] N2 R:
// +СЕРП/РАЯ41=070030 +extra 00000
static const long long W_0881 = 46729165176827;
// N_GEN 2418 serp4.lst:2537 OBJECT 1247777322477773 [PROVED]
static const long long W_0882 = 9895617006826;
// N_GEN 2420 serp4.lst:2540 OBJECT 0220000057106352 [PROVED]
static const long long W_0883 = 4398298210425;
// N_GEN 2421 serp4.lst:2541 OBJECT 0100001700120171 [TESTED] N2 L:
// +СЕРП/РАЯ11=070017 +extra 00000
static const long long W_0884 = 12710806421618;
// N_GEN 2423 serp4.lst:2543 OBJECT 0270756706400162 [TESTED] N2 R:
// +СЕРП/П6П=000162 +extra 00000
static const long long W_0885 = 46729172651242;
// N_GEN 2425 serp4.lst:2545 OBJECT 1247777357106352 [PROVED]
static const long long W_0886 = 4398298759168;
// N_GEN 2427 serp4.lst:2547 OBJECT 0100001702200000 [TESTED] N2 L:
// +СЕРП/РАЯ11=070017 +extra 00000
static const long long W_0887 = 9895617006816;
// N_GEN 2428 serp4.lst:2552 OBJECT 0220000057106340 [PROVED]
static const long long W_0888 = 72842735157253;
// N_GEN 2429 serp4.lst:2553 OBJECT 2044000526500005 [PROVED]
static const long long W_0889 = 103970197209088;
// N_GEN 2431 serp4.lst:2555 OBJECT 2750756253000000 [PROVED]
static const long long W_0890 = 152265214722048;
// N_GEN 2449 serp4.lst:2573 OBJECT 4247600202200000 [PROVED]
static const long long W_0891 = 141287256362429;
// N_GEN 2450 serp4.lst:2575 OBJECT 4010000056406675 [PROVED]
static const long long W_0892 = 5085644656515;
// N_GEN 2452 serp4.lst:2577 OBJECT 0112003002607603 [TESTED] N2 L:
// +СЕРП/РАЯ41=070030 +extra 20000
static const long long W_0893 = 141287244210277;
// N_GEN 2454 serp4.lst:2579 OBJECT 4010000000120145 [TESTED] N2 R:
// +СЕРП/ВСЕЕД=000145 +extra 20000
static const long long W_0894 = 12161208975362;
// N_GEN 2456 serp4.lst:2581 OBJECT 0260760042500002 [PROVED]
static const long long W_0895 = 156197223927675;
// N_GEN 2458 serp4.lst:2583 OBJECT 4340760003007573 [PROVED]
static const long long W_0896 = 28589533986840;
// N_GEN 2460 serp4.lst:2585 OBJECT 0640020501100030 [TESTED] N2 L:
// +СЕРП/ТНЕВВЕ=000205 +extra 00000
static const long long W_0897 = 739607511499;
// N_GEN 2462 serp4.lst:2587 OBJECT 0012606402600713 [TESTED] N2 R:
// +СЕРП/ВЫДШАГ=000713 +extra 00000
static const long long W_0898 = 160803760898507;
// N_GEN 2464 serp4.lst:2589 OBJECT 4444001303000713 [TESTED] N2 R:
// +СЕРП/ВЫДШАГ=000713 +extra 00000
static const long long W_0899 = 141287244432128;
// N_GEN 2466 serp4.lst:2591 OBJECT 4010000001001400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0900 = 141287261069400;
// N_GEN 2468 serp4.lst:2593 OBJECT 4010000100360130 [PROVED]
static const long long W_0901 = 9895619101212;
// N_GEN 2470 serp4.lst:2596 OBJECT 0220000067101034 [TESTED] N2 R:
// +СЕРП/П8П10=001034 +extra 00000
static const long long W_0902 = 2062255447881;
// N_GEN 2471 serp4.lst:2597 OBJECT 0036005000157511 [PROVED]
static const long long W_0903 = 4410965004106;
// N_GEN 2473 serp4.lst:2599 OBJECT 0100140200107512 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +literal 00002 +extra 00000
static const long long W_0904 = 4410956611585;
// N_GEN 2475 serp4.lst:2601 OBJECT 0100140140100001 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +literal 00001 +extra 00000
static const long long W_0905 = 670568603467;
// N_GEN 2477 serp4.lst:2603 OBJECT 0011604100157513 [PROVED]
static const long long W_0906 = 4410990166784;
// N_GEN 2479 serp4.lst:2605 OBJECT 0100140340101400 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +literal 00003 +extra 00000
static const long long W_0907 = 12711173849204;
// N_GEN 2481 serp4.lst:2607 OBJECT 0270761500100164 [TESTED] N2 R:
// +СЕРП/М40ЕТХ=000164 +extra 00000
static const long long W_0908 = 4410999312274;
// N_GEN 2483 serp4.lst:2609 OBJECT 0100140403007622 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +literal 00004 +extra 00000
static const long long W_0909 = 1170143970053;
// N_GEN 2485 serp4.lst:2611 OBJECT 0021016201001405 [TESTED] N2 L:
// +СЕРП/П6П=000162 +extra 10000
static const long long W_0910 = 615455654660;
// N_GEN 2487 serp4.lst:2613 OBJECT 0010751401001404 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +literal 00004 +extra 00000
static const long long W_0911 = 141300129194024;
// N_GEN 2489 serp4.lst:2617 OBJECT 4010140000360050 [PROVED]
static const long long W_0912 = 1170143970054;
// N_GEN 2491 serp4.lst:2619 OBJECT 0021016201001406 [TESTED] N2 L:
// +СЕРП/П6П=000162 +extra 10000
static const long long W_0913 = 551702233863;
// N_GEN 2493 serp4.lst:2621 OBJECT 0010016401001407 [TESTED] N2 L:
// +СЕРП/М40ЕТХ=000164 +extra 00000
static const long long W_0914 = 29081236803483;
// N_GEN 2495 serp4.lst:2623 OBJECT 0647140062407633 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0915 = 178395946942923;
// N_GEN 2497 serp4.lst:2625 OBJECT 5044001303000713 [TESTED] N2 R:
// +СЕРП/ВЫДШАГ=000713 +extra 00000
static const long long W_0916 = 582032851577;
// N_GEN 2505 serp4.lst:2633 OBJECT 0010360367101171 [TESTED] N2 L:
// +СЕРП/ПРИГЛ=003603 +extra 00000
static const long long W_0917 = 169329553080973;
// N_GEN 2507 serp4.lst:2635 OBJECT 4640043367101215 [TESTED] N2 L:
// +СЕРП/ПАРКЛЮ=000433 +extra 00000
static const long long W_0918 = 4948754203328;
// N_GEN 2509 serp4.lst:2637 OBJECT 0110007057101300 [TESTED] N2 L:
// +СЕРП/МД2053=070070 +extra 00000
static const long long W_0919 = 9895617006655;
// N_GEN 2511 serp4.lst:2640 OBJECT 0220000057106077 [PROVED]
static const long long W_0920 = 4414572301370;
// N_GEN 2512 serp4.lst:2641 OBJECT 0100173100706072 [PROVED]
static const long long W_0921 = 4999341977424;
// N_GEN 2514 serp4.lst:2643 OBJECT 0110600000127520 [PROVED]
static const long long W_0922 = 12712834535256;
// N_GEN 2516 serp4.lst:2645 OBJECT 0270775777107530 [PROVED]
static const long long W_0923 = 550544659417;
// N_GEN 2523 serp4.lst:2652 OBJECT 0010005701151731 [TESTED] N2 L:
// +СЕРП/Е31=000057 +extra 00000
static const long long W_0924 = 687983559641;
// N_GEN 2525 serp4.lst:2654 OBJECT 0012005701001731 [TESTED] N2 L:
// +СЕРП/Е31=000057 +extra 20000
static const long long W_0925 = 615472431872;
// N_GEN 2527 serp4.lst:2656 OBJECT 0010751501001400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0926 = 239696719151405;
// N_GEN 2529 serp4.lst:2658 OBJECT 6640027563100455 [TESTED] N2 L:
// +СЕРП/НАЧ1=000275 +extra 00000
static const long long W_0927 = 29081238015177;
// N_GEN 2531 serp4.lst:2660 OBJECT 0647140067106311 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0928 = 29136958062592;
// N_GEN 2533 serp4.lst:2662 OBJECT 0647777202200000 [PROVED]
static const long long W_0929 = 18207826025504;
// N_GEN 2534 serp4.lst:2664 OBJECT 0410752700116040 [PROVED]
static const long long W_0930 = 107615774613528;
// N_GEN 2536 serp4.lst:2666 OBJECT 3036010001120030 [TESTED] N2 R:
// +СЕРП/РАЯ41=070030 +extra 20000
static const long long W_0931 = 29752700145569;
// N_GEN 2538 serp4.lst:2668 OBJECT 0660752707707641 [PROVED]
static const long long W_0932 = 239696718991263;
// N_GEN 2540 serp4.lst:2670 OBJECT 6640027562407637 [TESTED] N2 L:
// +СЕРП/НАЧ1=000275 +extra 00000
static const long long W_0933 = 13201740201984;
// N_GEN 2542 serp4.lst:2672 OBJECT 0300070502200000 [TESTED] N2 L:
// +СЕРП/ОШИБКА=000705 +extra 00000
static const long long W_0934 = 9895615958891;
// N_GEN 2550 serp4.lst:2684 OBJECT 0220000053107553 [PROVED]
static const long long W_0935 = 169391825240074;
// N_GEN 2551 serp4.lst:2685 OBJECT 4640763344440012 [PROVED]
static const long long W_0936 = 13260611452928;
// N_GEN 2553 serp4.lst:2687 OBJECT 0300757202200000 [PROVED]
static const long long W_0937 = 152265181167616;
// N_GEN 2561 serp4.lst:2696 OBJECT 4247600002200000 [PROVED]
static const long long W_0938 = 152282402422784;
// N_GEN 2562 serp4.lst:2698 OBJECT 4250000240100000 [PROVED]
static const long long W_0939 = 688889991067;
// N_GEN 2564 serp4.lst:2700 OBJECT 0012014502607633 [TESTED] N2 L:
// +СЕРП/ВСЕЕД=000145 +extra 20000
static const long long W_0940 = 688889528344;
// N_GEN 2566 serp4.lst:2702 OBJECT 0012014501000030 [TESTED] N2 L:
// +СЕРП/ВСЕЕД=000145 +extra 20000
static const long long W_0941 = 186984254148483;
// N_GEN 2568 serp4.lst:2704 OBJECT 5240765203007603 [PROVED]
static const long long W_0942 = 13261114769408;
// N_GEN 2577 serp4.lst:2713 OBJECT 0300763002200000 [PROVED]
static const long long W_0943 = 9895615958891;
// N_GEN 2585 serp4.lst:2723 OBJECT 0220000053107553 [PROVED]
static const long long W_0944 = 169391826964346;
// N_GEN 2586 serp4.lst:2724 OBJECT 4640763353107572 [PROVED]
static const long long W_0945 = 549764202496;
// N_GEN 2588 serp4.lst:2726 OBJECT 0010000040000000 [PROVED]
static const long long W_0946 = 140737513521920;
// N_GEN 2590 serp4.lst:2728 OBJECT 4000000140001400 [PROVED]
static const long long W_0947 = 140750406586200;
// N_GEN 2592 serp4.lst:2730 OBJECT 4000140177107530 [PROVED]
static const long long W_0948 = 552004014201;
// N_GEN 2594 serp4.lst:2732 OBJECT 0010020600150171 [TESTED] N2 L:
// +СЕРП/ТУБРАН=000206 +extra 00000
static const long long W_0949 = 4410933146368;
// N_GEN 2596 serp4.lst:2734 OBJECT 0100140006471400 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0950 = 204576188531147;
// N_GEN 2598 serp4.lst:2736 OBJECT 5640763303000713 [TESTED] N2 R:
// +СЕРП/ВЫДШАГ=000713 +extra 00000
static const long long W_0951 = 550544659417;
// N_GEN 2607 serp4.lst:2747 OBJECT 0010005701151731 [TESTED] N2 L:
// +СЕРП/Е31=000057 +extra 00000
static const long long W_0952 = 4414572859321;
// N_GEN 2609 serp4.lst:2749 OBJECT 0100173103007671 [PROVED]
static const long long W_0953 = 9895615958891;
// N_GEN 2612 serp4.lst:2753 OBJECT 0220000053107553 [PROVED]
static const long long W_0954 = 169392363835258;
// N_GEN 2613 serp4.lst:2754 OBJECT 4640767353107572 [PROVED]
static const long long W_0955 = 4948213366784;
// N_GEN 2615 serp4.lst:2756 OBJECT 0110003040000000 [TESTED] N2 L:
// +СЕРП/РАЯ41=070030 +extra 00000
static const long long W_0956 = 549764202497;
// N_GEN 2617 serp4.lst:2758 OBJECT 0010000040000001 [PROVED]
static const long long W_0957 = 140750381646593;
// N_GEN 2619 serp4.lst:2760 OBJECT 4000140040001401 [PROVED]
static const long long W_0958 = 615489209088;
// N_GEN 2621 serp4.lst:2762 OBJECT 0010751601001400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0959 = 239760908779821;
// N_GEN 2623 serp4.lst:2764 OBJECT 6640765763100455 [TESTED] N2 R:
// +СЕРП/ПРИЕМ=000455 +extra 00000
static const long long W_0960 = 64265598402600;
// N_GEN 2625 serp4.lst:2766 OBJECT 1647140012400050 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0961 = 9895619101077;
// N_GEN 2627 serp4.lst:2769 OBJECT 0220000067100625 [TESTED] N2 R:
// +СЕРП/СЧИТ=000625 +extra 00000
static const long long W_0962 = 257285734302107;
// N_GEN 2628 serp4.lst:2770 OBJECT 7240000063100633 [TESTED] N2 R:
// +СЕРП/ПРОГОН=000633 +extra 00000
static const long long W_0963 = 9895618052523;
// N_GEN 2630 serp4.lst:2773 OBJECT 0220000063100653 [TESTED] N2 R:
// +СЕРП/ВВЧИС=000653 +extra 00000
static const long long W_0964 = 239760908619712;
// N_GEN 2631 serp4.lst:2774 OBJECT 6640765762407700 [PROVED]
static const long long W_0965 = 12102242435637;
// N_GEN 2633 serp4.lst:2776 OBJECT 0260070567101065 [TESTED] N2 L:
// +СЕРП/ОШИБКА=000705 +extra 00000
static const long long W_0966 = 618760626216;
// N_GEN 2637 serp4.lst:2779 OBJECT 0011002100360050 [TESTED] N2 L: NO OWNER for
// Е6П1
static const long long W_0967 = 140737505428441;
// N_GEN 2639 serp4.lst:2781 OBJECT 4000000101101731 [PROVED]
static const long long W_0968 = 619272261633;
// N_GEN 2641 serp4.lst:2783 OBJECT 0011005740150001 [TESTED] N2 L:
// +СЕРП/Е31=000057 +extra 10000
static const long long W_0969 = 140737505168421;
// N_GEN 2643 serp4.lst:2785 OBJECT 4000000100106045 [PROVED]
static const long long W_0970 = 4410945703855;
// N_GEN 2645 serp4.lst:2787 OBJECT 0100140066407657 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0971 = 9895618052397;
// N_GEN 2647 serp4.lst:2790 OBJECT 0220000063100455 [TESTED] N2 R:
// +СЕРП/ПРИЕМ=000455 +extra 00000
static const long long W_0972 = 4960687263862;
// N_GEN 2648 serp4.lst:2791 OBJECT 0110140000110166 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0973 = 689187721164;
// N_GEN 2650 serp4.lst:2793 OBJECT 0012016662407714 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 -literal 00003 +extra 20000
static const long long W_0974 = 239760896131525;
// N_GEN 2652 serp4.lst:2795 OBJECT 6640765702700705 [TESTED] N2 R:
// +СЕРП/ОШИБКА=000705 +extra 00000
static const long long W_0975 = 4960687349856;
// N_GEN 2654 serp4.lst:2797 OBJECT 0110140000360140 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0976 = 141630866718721;
// N_GEN 2656 serp4.lst:2799 OBJECT 4015000140000001 [PROVED]
static const long long W_0977 = 2063077511267;
// N_GEN 2658 serp4.lst:2801 OBJECT 0036013100110143 [PROVED]
static const long long W_0978 = 12162978320207;
// N_GEN 2660 serp4.lst:2803 OBJECT 0260775200107517 [PROVED]
static const long long W_0979 = 4410945703855;
// N_GEN 2662 serp4.lst:2805 OBJECT 0100140066407657 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0980 = 9895618052397;
// N_GEN 2664 serp4.lst:2808 OBJECT 0220000063100455 [TESTED] N2 R:
// +СЕРП/ПРИЕМ=000455 +extra 00000
static const long long W_0981 = 549756076057;
// N_GEN 2665 serp4.lst:2811 OBJECT 0010000001000031 [TESTED] N2 R:
// +СЕРП/РАЯ42=070031 +extra 00000
static const long long W_0982 = 99505619497728;
// N_GEN 2667 serp4.lst:2813 OBJECT 2647776506471400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0983 = 46729160884224;
// N_GEN 2669 serp4.lst:2815 OBJECT 1247777302200000 [PROVED]
static const long long W_0984 = 9895617006826;
// N_GEN 2670 serp4.lst:2818 OBJECT 0220000057106352 [PROVED]
static const long long W_0985 = 4398298194011;
// N_GEN 2671 serp4.lst:2819 OBJECT 0100001700060133 [TESTED] N2 L:
// +СЕРП/РАЯ11=070017 +extra 00000
static const long long W_0986 = 222169361158063;
// N_GEN 2673 serp4.lst:2821 OBJECT 6240772566407657 [PROVED]
static const long long W_0987 = 12651984093209;
// N_GEN 2675 serp4.lst:2823 OBJECT 0270070501100031 [TESTED] N2 L:
// +СЕРП/ОШИБКА=000705 +extra 00000
static const long long W_0988 = 2062591250447;
// N_GEN 2677 serp4.lst:2825 OBJECT 0036007401150017 [TESTED] N2 R:
// +СЕРП/РАЯ11=070017 +extra 50000
static const long long W_0989 = 4398472204248;
// N_GEN 2679 serp4.lst:2827 OBJECT 0100003127707730 [TESTED] N2 L:
// +СЕРП/РАЯ42=070031 +extra 00000
static const long long W_0990 = 4948230144768;
// N_GEN 2681 serp4.lst:2829 OBJECT 0110003140001400 [TESTED] N2 L:
// +СЕРП/РАЯ42=070031 +extra 00000
static const long long W_0991 = 582032851577;
// N_GEN 2683 serp4.lst:2831 OBJECT 0010360367101171 [TESTED] N2 L:
// +СЕРП/ПРИГЛ=003603 +extra 00000
static const long long W_0992 = 4410931454068;
// N_GEN 2685 serp4.lst:2833 OBJECT 0100140000120164 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0993 = 12712616689664;
// N_GEN 2687 serp4.lst:2835 OBJECT 0270774300100000 [PROVED]
static const long long W_0994 = 4410932002816;
// N_GEN 2689 serp4.lst:2837 OBJECT 0100140002200000 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0995 = 99505720161024;
// N_GEN 2690 serp4.lst:2839 OBJECT 2647777306471400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0996 = 46729160884224;
// N_GEN 2692 serp4.lst:2841 OBJECT 1247777302200000 [PROVED]
static const long long W_0997 = 9895617006826;
// N_GEN 2693 serp4.lst:2844 OBJECT 0220000057106352 [PROVED]
static const long long W_0998 = 413844344751;
// N_GEN 2694 serp4.lst:2845 OBJECT 0006013302707657 [TESTED] N2 L:
// +СЕРП/В12=000133 +extra 60000
static const long long W_0999 = 105071635366656;
// N_GEN 2696 serp4.lst:2847 OBJECT 2770774540101400 [PROVED]
static const long long W_1000 = 2062641570560;
// N_GEN 2698 serp4.lst:2849 OBJECT 0036007701121400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 20000
static const long long W_1001 = 141424691552257;
// N_GEN 2700 serp4.lst:2851 OBJECT 4012000040120001 [PROVED]
static const long long W_1002 = 140750406586200;
// N_GEN 2702 serp4.lst:2853 OBJECT 4000140177107530 [PROVED]
static const long long W_1003 = 186984002490243;
// N_GEN 2704 serp4.lst:2855 OBJECT 5240763303007603 [PROVED]
static const long long W_1004 = 4948754203364;
// N_GEN 2713 serp4.lst:2864 OBJECT 0110007057101344 [TESTED] N2 L:
// +СЕРП/МД2053=070070 +extra 00000
static const long long W_1005 = 28611478522941;
// N_GEN 2715 serp4.lst:2866 OBJECT 0640264100706075 [TESTED] N2 L:
// +СЕРП/ТЕСТЬ1=002641 +extra 00000
static const long long W_1006 = 204576188531146;
// N_GEN 2717 serp4.lst:2868 OBJECT 5640763303000712 [TESTED] N2 R:
// +СЕРП/ВЫДША=000712 +extra 00000
static const long long W_1007 = 204512346898621;
// N_GEN 2720 serp4.lst:2871 OBJECT 5640027562400275 [TESTED] N2 L:
// +СЕРП/НАЧ1=000275 +extra 00000
static const long long W_1008 = 9895606518219;
// N_GEN 2722 serp4.lst:2876 OBJECT 0220000007100713 [TESTED] N2 R:
// +СЕРП/ВЫДШАГ=000713 +extra 00000
static const long long W_1009 = 16665298284080;
// N_GEN 2723 serp4.lst:2877 OBJECT 0362406113627060 [PROVED]
static const long long W_1010 = 60632809286176;
// N_GEN serp4.lst:0 OBJECT 1562245503625040 [PROVED]
static const long long W_1011 = 55113744786191;
// N_GEN serp4.lst:0 OBJECT 1442005313421417 [PROVED]
static const long long W_1012 = 46365198984489;
// N_GEN serp4.lst:0 OBJECT 1242547515622451 [PROVED]
static const long long W_1013 = 100120235282191;
// N_GEN serp4.lst:0 OBJECT 2660741703607417 [PROVED]
static const long long W_1014 = 280375465082880;
// N_GEN 2724 serp4.lst:2882 OBJECT 7760000000000000 [PROVED]
static const long long W_1015 = 53326318197794;
// N_GEN 2728 serp4.lst:2886 OBJECT 1410000020156042 [PROVED]
static const long long W_1016 = 71108052123648;
// N_GEN 2730 serp4.lst:2888 OBJECT 2012604214000000 [PROVED]
static const long long W_1017 = 551672650786;
// N_GEN 2732 serp4.lst:2890 OBJECT 0010016220116042 [TESTED] N2 L:
// +СЕРП/П6П=000162 +extra 00000
static const long long W_1018 = 53669914476544;
// N_GEN 2734 serp4.lst:2892 OBJECT 1415000014000000 [PROVED]
static const long long W_1019 = 81913714573312;
// N_GEN 2736 serp4.lst:2894 OBJECT 2250000567000000 [PROVED]

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "*")) return 0x19;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, "-")) return 0x0b;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "S^")) return 0xc8;
    if (!strcmp(tok, "÷")) return 0x54;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "В")) return 0x22;
    if (!strcmp(tok, "Г")) return 0x23;
    if (!strcmp(tok, "Д")) return 0x24;
    if (!strcmp(tok, "Е")) return 0x25;
    if (!strcmp(tok, "З")) return 0x27;
    if (!strcmp(tok, "И")) return 0x28;
    if (!strcmp(tok, "Й")) return 0x29;
    if (!strcmp(tok, "Л")) return 0x2b;
    if (!strcmp(tok, "М")) return 0x2c;
    if (!strcmp(tok, "О")) return 0x2e;
    if (!strcmp(tok, "П")) return 0x2f;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "С")) return 0x31;
    if (!strcmp(tok, "Т")) return 0x32;
    if (!strcmp(tok, "Ф")) return 0x34;
    if (!strcmp(tok, "Х")) return 0x35;
    if (!strcmp(tok, "Ч")) return 0x37;
    if (!strcmp(tok, "Ш^")) return 0xb8;
    if (!strcmp(tok, "Ы")) return 0x3a;
    if (!strcmp(tok, "Ю")) return 0x3d;
    if (!strcmp(tok, "⊃")) return 0x52;
    if (!strcmp(tok, "⩽^")) return 0xce;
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
    // === SECTION: ТДАЙ ===
    // --- WORD 0000 @ 006000 ---
// GENERATED/FROM-LST serp4.lst:59 N_GEN 0044 КОМАНДА 00 30 06465 ТДАЙ ПБ ДАЙ
// GENERATED/FROM-LST serp4.lst:60 N_GEN 0045 КОМАНДА 02 10 20051  КОНК  П’ДАЙ’
// COMMENT-SOURCE serp4.be:32 -------------------------------*
// COMMENT-SOURCE serp4.be:35 *-----------------*      *
// COMMENT-SOURCE serp4.be:36 *   ДЕШИФРАТОР    *      *
// COMMENT-SOURCE serp4.be:37 *-----------------*      *
// COMMENT-SOURCE serp4.be:40 -------------------------------*
// PROVENANCE lst-code PROVED  OBJECT 0300646511020051
    // TEXT / , Х Д А Й
    emit_text_word(TEXT_00, f);
    // --- WORD 0001 @ 006001 ---
// GENERATED/FROM-LST serp4.lst:61 N_GEN 0046 КОМАНДА 00 30 07477  ПБ    БОБ
// GENERATED/FROM-LST serp4.lst:62 N_GEN 0047 КОМАНДА 02 02 27041  КОНК  П’БОБ’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300747710227041
    emit_word(W_0001, f);
    // --- WORD 0002 @ 006002 ---
// GENERATED/FROM-LST serp4.lst:63 N_GEN 0048 КОМАНДА 00 30 07031  ПБ    ВЫД
// GENERATED/FROM-LST serp4.lst:64 N_GEN 0049 КОМАНДА 02 04 35044  КОНК  П’ВЫД’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300703110435044
    // TEXT / . * В Ы Д
    emit_text_word(TEXT_01, f);
    // --- WORD 0003 @ 006003 ---
// GENERATED/FROM-LST serp4.lst:65 N_GEN 0050 КОМАНДА 00 30 07171  ПБ    ВСТ
// GENERATED/FROM-LST serp4.lst:66 N_GEN 0051 КОМАНДА 02 04 30462  КОНК  П’ВСТ’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300717110430462
    emit_word(W_0003, f);
    // --- WORD 0004 @ 006004 ---
// GENERATED/FROM-LST serp4.lst:67 N_GEN 0052 КОМАНДА 00 30 07064  ПБ    ОТМ
// GENERATED/FROM-LST serp4.lst:68 N_GEN 0053 КОМАНДА 02 34 31054  КОНК  П’ОТМ’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300706413431054
    // TEXT / . Ф О Т М
    emit_text_word(TEXT_02, f);
    // --- WORD 0005 @ 006005 ---
// GENERATED/FROM-LST serp4.lst:69 N_GEN 0054 КОМАНДА 00 30 06716  ПБ    ОГЛ
// GENERATED/FROM-LST serp4.lst:70 N_GEN 0055 КОМАНДА 02 34 21453  КОНК  П’ОГЛ’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300671613421453
    // TEXT / , ⩽^ О Г Л
    emit_text_word(TEXT_03, f);
    // --- WORD 0006 @ 006006 ---
// GENERATED/FROM-LST serp4.lst:71 N_GEN 0056 КОМАНДА 00 30 07310  ПБ    ЗАП
// GENERATED/FROM-LST serp4.lst:72 N_GEN 0057 КОМАНДА 02 16 20057  КОНК  П’ЗАП’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300731011620057
    // TEXT / . S^ З А П
    emit_text_word(TEXT_04, f);
    // --- WORD 0007 @ 006007 ---
// GENERATED/FROM-LST serp4.lst:73 N_GEN 0058 КОМАНДА 00 30 06462  ПБ    ЧИТ
// GENERATED/FROM-LST serp4.lst:74 N_GEN 0059 КОМАНДА 03 16 24062  КОНК  П’ЧИТ’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300646215624062
    // TEXT / , Т Ч И Т
    emit_text_word(TEXT_05, f);
    // --- WORD 0008 @ 006010 ---
// GENERATED/FROM-LST serp4.lst:75 N_GEN 0060 КОМАНДА 00 30 07343  ПБ    ИСК
// GENERATED/FROM-LST serp4.lst:76 N_GEN 0061 КОМАНДА 03 06 20460  КОНК  П’УБР’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300734314620460
    emit_word(W_0008, f);
    // --- WORD 0009 @ 006011 ---
// GENERATED/FROM-LST serp4.lst:77 N_GEN 0062 КОМАНДА 00 30 07354  ПБ    НОВ
// GENERATED/FROM-LST serp4.lst:78 N_GEN 0063 КОМАНДА 02 32 27042  КОНК  П’НОВ’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300735413227042
    emit_word(W_0009, f);
    // --- WORD 0010 @ 006012 ---
// GENERATED/FROM-LST serp4.lst:81 N_GEN 0064 КОМАНДА 00 30 07122  ПБ    ЗАМ
// GENERATED/FROM-LST serp4.lst:82 N_GEN 0065 КОМАНДА 02 16 20054  КОНК  П’ЗАМ’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300712211620054
    // TEXT / . ⊃ З А М
    emit_text_word(TEXT_06, f);
    // --- WORD 0011 @ 006013 ---
// GENERATED/FROM-LST serp4.lst:83 N_GEN 0066 КОМАНДА 00 30 07270  ПБ    ВСЕ
// GENERATED/FROM-LST serp4.lst:84 N_GEN 0067 КОМАНДА 02 04 30445  КОНК  П’ВСЕ’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300727010430445
    // TEXT / . Ш^ В С Е
    emit_text_word(TEXT_07, f);
    // --- WORD 0012 @ 006014 ---
// GENERATED/FROM-LST serp4.lst:85 N_GEN 0068 КОМАНДА 00 30 07124  ПБ    РЕД
// GENERATED/FROM-LST serp4.lst:86 N_GEN 0069 КОМАНДА 03 00 22444  КОНК  П’РЕД’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300712414022444
    // TEXT / . ÷ Р Е Д
    emit_text_word(TEXT_08, f);
    // --- WORD 0013 @ 006015 ---
// GENERATED/FROM-LST serp4.lst:87 N_GEN 0070 КОМАНДА 00 30 07370  ПБ    SZUКАJ
// GENERATED/FROM-LST serp4.lst:88 N_GEN 0071 КОМАНДА 02 32 20051  КОНК  П’НАЙ’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300737013220051
    emit_word(W_0013, f);
    // --- WORD 0014 @ 006016 ---
// GENERATED/FROM-LST serp4.lst:89 N_GEN 0072 КОМАНДА 00 30 07451  ПБ    ФОР
// GENERATED/FROM-LST serp4.lst:90 N_GEN 0073 КОМАНДА 03 10 27060  КОНК  П’ФОР’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300745115027060
    emit_word(W_0014, f);
    // --- WORD 0015 @ 006017 ---
// GENERATED/FROM-LST serp4.lst:112 N_GEN 0108 КОМАНДА 00 30 07630  UJ    ЧТЗ675
// GENERATED/FROM-LST serp4.lst:113 N_GEN 0109 КОМАНДА 02 24 25475 УИА 11069(М2)
// COMMENT-SOURCE serp4.be:78 -------------------------------------------------*
// COMMENT-SOURCE serp4.be:81 *-----------------------------------*      *
// COMMENT-SOURCE serp4.be:82 *  РАБОЧИЕ ЯЧЕЙКИ,КОНСТАНТЫ,ТЕКСТЫ  *      *
// COMMENT-SOURCE serp4.be:83 *-----------------------------------*      *
// COMMENT-SOURCE serp4.be:86 -------------------------------------------------*
// PROVENANCE lst-code PROVED  OBJECT 0300763012425475
    emit_word(W_0015, f);
    // === SECTION: РЯГВСК ===
    // --- WORD 0016 @ 006020 ---
// GENERATED/FROM-LST serp4.lst:127 N_GEN 0129 КОМАНДА 0000000000 000777 РЯГВСК
// КОНД В’777’ КОНЕЧНЫЙ СИМВОЛ ПРИ РАСПАКОВКЕ
// COMMENT-SOURCE serp4.be:98 Е1 = 1  - ПАСПОРТ ВЫБРАН
// COMMENT-SOURCE serp4.be:99 Е2 = 1  - ПАСПОРТ РАСПАКОВАН В РБПОЛЕ
// COMMENT-SOURCE serp4.be:100 Е3 = 1  - ОШИБКА В ДИРЕКТИВЕ ИЛИ ОПЕРАНДЕ
// COMMENT-SOURCE serp4.be:101 Е4 = 1  - РАБОТАЕТ ДИРЕКТИВА 'ЗАМ'
// COMMENT-SOURCE serp4.be:102 Е5 = 1  - РАБОТАЕТ ДИРЕКТИВА 'РЕД'
// COMMENT-SOURCE serp4.be:103 Е6 = 1  - В ТЕКСТЕ ДЛЯ 'РЕД' ВСТРЕТИЛСЯ <ЕТХ>
// COMMENT-SOURCE serp4.be:104 Е7 = 1  - ДЛЯ БЛОКА ПАКП ПРИ ДИРЕКТИВЕ 'ФОРМ'
// COMMENT-SOURCE serp4.be:105 ОПЕРАНД
// COMMENT-SOURCE serp4.be:106 С ЭТИМ ПАСПОРТОМ РАБОТАЕМ
// COMMENT-SOURCE serp4.be:107 НАЧАЛО ТЕКПАС В ПОЛЕ1
// COMMENT-SOURCE serp4.be:108 ДЛИНА ТЕКПАС В ПОЛЕ1
// COMMENT-SOURCE serp4.be:109 СИМВОЛ КОНЦА МАССИВА
// PROVENANCE lst-data PROVED  OBJECT 0000000000000777
    emit_word(W_0016, f);
    // === SECTION: П777 ===
    // --- WORD 0017 @ 006021 ---
// GENERATED/FROM-LST serp4.lst:134 N_GEN 0140 КОМАНДА 0000000000 000777 П777
// КОНД В’777’
// COMMENT-SOURCE serp4.be:111 ПРОПУСКАЕМЫЕ СИМВОЛЫ
// PROVENANCE lst-data PROVED  OBJECT 0000000000000777
    emit_word(W_0017, f);
    // === SECTION: П500 ===
    // --- WORD 0018 @ 006022 ---
// GENERATED/FROM-LST serp4.lst:135 N_GEN 0141 КОМАНДА 0000000000 000500 П500
// КОНД В’500’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000500
    // TEXT _ _ _ _ 1 F
    emit_text_word(TEXT_09, f);
    // === SECTION: П376 ===
    // --- WORD 0019 @ 006023 ---
// GENERATED/FROM-LST serp4.lst:136 N_GEN 0142 КОМАНДА 0000000000 000376 П376
// КОНД В’376’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000376
    emit_word(W_0019, f);
    // === SECTION: П342 ===
    // --- WORD 0020 @ 006024 ---
// GENERATED/FROM-LST serp4.lst:137 N_GEN 0143 КОМАНДА 0000000000 000342 П342
// КОНД В’342’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000342
    emit_word(W_0020, f);
    // === SECTION: П6 ===
    // --- WORD 0021 @ 006025 ---
// GENERATED/FROM-LST serp4.lst:138 N_GEN 0144 КОМАНДА 0000000000 000006 П6 КОНД
// В’6’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000006
    // TEXT _ _ _ _ _ 6
    emit_text_word(TEXT_10, f);
    // === SECTION: Е16Е8 ===
    // --- WORD 0022 @ 006026 ---
// GENERATED/FROM-LST serp4.lst:139 N_GEN 0145 КОМАНДА 0000000000 100200 Е16Е8
// КОНД Х’8080’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000100200
    // TEXT _ _ _ _ 0^ 0^
    emit_text_word(TEXT_11, f);
    // === SECTION: ПРНАД ===
    // --- WORD 0023 @ 006027 ---
// GENERATED/FROM-LST serp4.lst:140 N_GEN 0146 КОМАНДА 0360741703 607515 ПРНАД
// КОНД П’ 0’В’115’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607515
    emit_word(W_0023, f);
    // === SECTION: ТПЛЮС ===
    // --- WORD 0024 @ 006030 ---
// GENERATED/FROM-LST serp4.lst:142 N_GEN 0148 КОМАНДА 0000000000 000012 ТПЛЮС
// КОНД П’+’
// COMMENT-SOURCE serp4.be:124 НЕ РАЗДЕЛЯТЬ !!!
// PROVENANCE lst-data PROVED  OBJECT 0000000000000012
    // TEXT _ _ _ _ _ +
    emit_text_word(TEXT_12, f);
    // === SECTION: ТМИНУС ===
    // --- WORD 0025 @ 006031 ---
// GENERATED/FROM-LST serp4.lst:143 N_GEN 0149 КОМАНДА 0000000000 000013 ТМИНУС
// КОНД П’-’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000013
    // TEXT _ _ _ _ _ -
    emit_text_word(TEXT_13, f);
    // === SECTION: ТТЧК ===
    // --- WORD 0026 @ 006032 ---
// GENERATED/FROM-LST serp4.lst:146 N_GEN 0150 КОМАНДА 0000000000 000016 ТТЧК
// КОНД П’.’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000016
    // TEXT _ _ _ _ _ .
    emit_text_word(TEXT_14, f);
    // === SECTION: ТЮ ===
    // --- WORD 0027 @ 006033 ---
// GENERATED/FROM-LST serp4.lst:147 N_GEN 0151 КОМАНДА 0000000000 000075 ТЮ КОНД
// П’Ю’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000075
    // TEXT _ _ _ _ _ Ю
    emit_text_word(TEXT_15, f);
    // === SECTION: ТДДЕС ===
    // --- WORD 0028 @ 006034 ---
// GENERATED/FROM-LST serp4.lst:148 N_GEN 0152 КОМАНДА 0000000000 000020 ТДДЕС
// КОНД В’20’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000020
    emit_word(W_0028, f);
    // === SECTION: Е48П1 ===
    // --- WORD 0029 @ 006035 ---
// GENERATED/FROM-LST serp4.lst:149 N_GEN 0153 КОМАНДА 7777777777 777777 Е48П1
// КОНД В’7777777777777777’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777777777
    emit_word(W_0029, f);
    // === SECTION: Е40П1 ===
    // --- WORD 0030 @ 006036 ---
// GENERATED/FROM-LST serp4.lst:150 N_GEN 0154 КОМАНДА 0017777777 777777 Е40П1
// КОНД В’17777777777777’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0017777777777777
    emit_word(W_0030, f);
    // === SECTION: Е32П1 ===
    // --- WORD 0031 @ 006037 ---
// GENERATED/FROM-LST serp4.lst:151 N_GEN 0155 КОМАНДА 0000037777 777777 Е32П1
// КОНД В’37777777777’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000037777777777
    emit_word(W_0031, f);
    // === SECTION: Е24П1 ===
    // --- WORD 0032 @ 006040 ---
// GENERATED/FROM-LST serp4.lst:152 N_GEN 0156 КОМАНДА 0000000077 777777 Е24П1
// КОНД В’77777777’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000077777777
    emit_word(W_0032, f);
    // === SECTION: Е16П1 ===
    // --- WORD 0033 @ 006041 ---
// GENERATED/FROM-LST serp4.lst:153 N_GEN 0157 КОМАНДА 0000000000 177777 Е16П1
// КОНД В’177777’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000177777
    emit_word(W_0033, f);
    // === SECTION: Е8П1 ===
    // --- WORD 0034 @ 006042 ---
// GENERATED/FROM-LST serp4.lst:154 N_GEN 0158 КОМАНДА 0000000000 000377 Е8П1
// КОНД В’377’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000377
    emit_word(W_0034, f);
    // === SECTION: ТНУЖН ===
    // --- WORD 0035 @ 006043 ---
// GENERATED/FROM-LST serp4.lst:156 N_GEN 0160 КОМАНДА 1323144613 220017 ТНУЖН
// КОНД П’НУЖНА ’
// COMMENT-SOURCE serp4.be:136 МОЖНО РАЗДЕЛЯТЬ !!!
// PROVENANCE lst-data PROVED  OBJECT 1323144613220017
    emit_word(W_0035, f);
    // --- WORD 0036 @ 006044 ---
// GENERATED/FROM-LST serp4.lst:157 N_GEN 0161 КОМАНДА 0722204012 217377 КОНД
// П’<ДАЙ>0’В’377’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0722204012217377
    emit_word(W_0036, f);
    // === SECTION: ПРИПАС ===
    // --- WORD 0037 @ 006045 ---
// GENERATED/FROM-LST serp4.lst:158 N_GEN 0162 КОМАНДА 1362006113 605777 ПРИПАС
// КОНД П’ПАСП-0’В’377’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1362006113605777
    emit_word(W_0037, f);
    // === SECTION: ТОШВПТ ===
    // --- WORD 0038 @ 006046 ---
// GENERATED/FROM-LST serp4.lst:159 N_GEN 0163 КОМАНДА 1343405010 225040 ТОШВПТ
// ТЕКСТ П’ОШИБКА В ПАС’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343405010225040
    emit_word(W_0038, f);
    // --- WORD 0039 @ 006047 ---
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362101713620061
    emit_word(W_0039, f);
    // --- WORD 0040 @ 006050 ---
// GENERATED/FROM-LST serp4.lst:161 N_GEN 0164 КОМАНДА 1362706014 422777 КОНД
// П’ПОРТЕ0’В’377’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1362706014422777
    emit_word(W_0040, f);
    // === SECTION: ТПРВВД ===
    // --- WORD 0041 @ 006051 ---
// GENERATED/FROM-LST serp4.lst:162 N_GEN 0165 КОМАНДА 0767717037 777400 ТПРВВД
// КОНД М40П’:’М32В’176’М24В’170’М16В’177’М8В’377’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0767717037777400
    emit_word(W_0041, f);
    // === SECTION: ТОШКОД ===
    // --- WORD 0042 @ 006052 ---
// GENERATED/FROM-LST serp4.lst:163 N_GEN 0166 КОМАНДА 1343405010 207042 ТОШКОД
// КОНД П’ОШИБ.В’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343405010207042
    emit_word(W_0042, f);
    // --- WORD 0043 @ 006053 ---
// GENERATED/FROM-LST serp4.lst:164 N_GEN 0167 КОМАНДА 0362505611 022777 КОНД П’
// КОДЕ0’В’377’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362505611022777
    emit_word(W_0043, f);
    // === SECTION: ТСВОБ ===
    // --- WORD 0044 @ 006054 ---
// GENERATED/FROM-LST serp4.lst:165 N_GEN 0168 КОМАНДА 1422105610 207017 ТСВОБ
// КОНД П’СВОБ. ’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1422105610207017
    emit_word(W_0044, f);
    // --- WORD 0045 @ 006055 ---
// GENERATED/FROM-LST serp4.lst:166 N_GEN 0169 КОМАНДА 0000000000 021377 КОНД
// П’0000В0’В’377’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000021377
    emit_word(W_0045, f);
    // === SECTION: ТНОВЕР ===
    // --- WORD 0046 @ 006056 ---
// GENERATED/FROM-LST serp4.lst:167 N_GEN 0170 КОМАНДА 0622744014 227417 ТНОВЕР
// ТЕКСТ П’*ПАСП /26.01’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0622744014227417
    emit_word(W_0046, f);
    // --- WORD 0047 @ 006057 ---
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0300100603400001
    emit_word(W_0047, f);
    // --- WORD 0048 @ 006060 ---
// GENERATED/FROM-LST serp4.lst:169 N_GEN 0171 КОМАНДА 0340400403 007777 КОНД
// П’.84/ 0’В’377’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0340400403007777
    emit_word(W_0048, f);
    // === SECTION: Т777 ===
    // --- WORD 0049 @ 006061 ---
// GENERATED/FROM-LST serp4.lst:172 N_GEN 0174 КОМАНДА 0000000001 603407 Т777
// КОНД П’777’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000001603407
    emit_word(W_0049, f);
    // === SECTION: Т377 ===
    // --- WORD 0050 @ 006062 ---
// GENERATED/FROM-LST serp4.lst:173 N_GEN 0175 КОМАНДА 0000000000 603407 Т377
// КОНД П’377’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000603407
    emit_word(W_0050, f);
    // === SECTION: СОПКОД ===
    // --- WORD 0051 @ 006063 ---
// GENERATED/FROM-LST serp4.lst:174 N_GEN 0176 КОМАНДА 0000000000 000174 СОПКОД
// КОНД В’174’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000174
    emit_word(W_0051, f);
    // === SECTION: ТЕКНЦ ===
    // --- WORD 0052 @ 006064 ---
// GENERATED/FROM-LST serp4.lst:175 N_GEN 0177 КОМАНДА 1242705511 233000 ТЕКНЦ
// КОНД П’КОНЕЦ0’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1242705511233000
    emit_word(W_0052, f);
    // === SECTION: ТА ===
    // --- WORD 0053 @ 006065 ---
// GENERATED/FROM-LST serp4.lst:176 N_GEN 0178 КОМАНДА 0000000000 000040 ТА КОНД
// П’А’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000040
    emit_word(W_0053, f);
    // === SECTION: ТК ===
    // --- WORD 0054 @ 006066 ---
// GENERATED/FROM-LST serp4.lst:177 N_GEN 0179 КОМАНДА 0000000000 000052 ТК КОНД
// П’К’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000052
    emit_word(W_0054, f);
    // === SECTION: ТЕ ===
    // --- WORD 0055 @ 006067 ---
// GENERATED/FROM-LST serp4.lst:178 N_GEN 0180 КОМАНДА 0000000000 000045 ТЕ КОНД
// П’Е’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000045
    emit_word(W_0055, f);
    // === SECTION: ИНФЧТ1 ===
    // --- WORD 0056 @ 006070 ---
// GENERATED/FROM-LST serp4.lst:182 N_GEN 0184 КОМАНДА 0010350000 550003 ИНФЧТ1
// КОНД В’0010350000550003’
// COMMENT-SOURCE serp4.be:160 ИНФОРМАЦИОННЫЕ СЛОВА
// PROVENANCE lst-data PROVED  OBJECT 0010350000550003
    emit_word(W_0056, f);
    // === SECTION: ИНФЧТ2 ===
    // --- WORD 0057 @ 006071 ---
// GENERATED/FROM-LST serp4.lst:183 N_GEN 0185 КОМАНДА 0010360000 550004 ИНФЧТ2
// КОНД В’0010360000550004’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010360000550004
    emit_word(W_0057, f);
    // === SECTION: ИНФЧТ3 ===
    // --- WORD 0058 @ 006072 ---
// GENERATED/FROM-LST serp4.lst:184 N_GEN 0186 КОМАНДА 0010370000 550135 ИНФЧТ3
// КОНД В’0010370000550135’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010370000550135
    emit_word(W_0058, f);
    // === SECTION: ИНФЗА1 ===
    // --- WORD 0059 @ 006073 ---
// GENERATED/FROM-LST serp4.lst:185 N_GEN 0187 КОМАНДА 0000350000 550003 ИНФЗА1
// КОНД В’0000350000550003’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000350000550003
    emit_word(W_0059, f);
    // === SECTION: ИНФЗА2 ===
    // --- WORD 0060 @ 006074 ---
// GENERATED/FROM-LST serp4.lst:186 N_GEN 0188 КОМАНДА 0000360000 550004 ИНФЗА2
// КОНД В’0000360000550004’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000360000550004
    emit_word(W_0060, f);
    // === SECTION: ИНФЗА3 ===
    // --- WORD 0061 @ 006075 ---
// GENERATED/FROM-LST serp4.lst:187 N_GEN 0189 КОМАНДА 0000370000 550135 ИНФЗА3
// КОНД В’0000370000550135’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000370000550135
    emit_word(W_0061, f);
    // === SECTION: КПОЛЕ1 ===
    // --- WORD 0062 @ 006076 ---
// GENERATED/FROM-LST serp4.lst:196 N_GEN 0199 КОМАНДА 00 00 75777 КПОЛЕ1 КОНД
// А(ПОЛЕ1+’3777’)
// COMMENT-SOURCE serp4.be:167 !
// COMMENT-SOURCE serp4.be:174 !
// PROVENANCE lst-data PROVED  OBJECT 0000000000075777
    emit_word(W_0062, f);
    // --- WORD 0063 @ 006077 ---
// GENERATED/FROM-LST serp4.lst:234 N_GEN 0329 КОМАНДА 00 010 0000  СЧ    ИСЧТ55
// GENERATED/FROM-LST serp4.lst:235 N_GEN 0330 КОМАНДА 00 050 0156  Э50   ’156’
// GENERATED/N2 L: +СЕРП/ИСЧТ55=001165 +extra 00000
// COMMENT-SOURCE serp4.be:178 --------------*
// COMMENT-SOURCE serp4.be:184 ---------------*
// COMMENT-SOURCE serp4.be:185 ВНЕШНИЕ МЕТКИ *
// COMMENT-SOURCE serp4.be:186 ---------------*
// COMMENT-SOURCE serp4.be:202 -----------------------------------*
// COMMENT-SOURCE serp4.be:205 *-------------*          *
// COMMENT-SOURCE serp4.be:206 * ОБЩИЕ БЛОКИ *          *
// COMMENT-SOURCE serp4.be:207 *-------------*          *
// COMMENT-SOURCE serp4.be:210 -----------------------------------*
// PROVENANCE lst-reloc TESTED  OBJECT 0010116500500156
    emit_word(W_0063, f);
    // --- WORD 0064 @ 006100 ---
// GENERATED/FROM-LST serp4.lst:236 N_GEN 0331 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST serp4.lst:237 N_GEN 0332 КОМАНДА 00 010 6103  СЧ    СТСДВ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001600106103
    emit_word(W_0064, f);
    // --- WORD 0065 @ 006101 ---
// GENERATED/FROM-LST serp4.lst:238 N_GEN 0333 КОМАНДА 16 34 06102 ПИО Д7(М16)
// GENERATED/FROM-LST serp4.lst:239 N_GEN 0334 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7340610200360105
    emit_word(W_0065, f);
    // === SECTION: Д7 ===
    // --- WORD 0066 @ 006102 ---
// GENERATED/FROM-LST serp4.lst:240 N_GEN 0335 КОМАНДА 00 015 0000 Д7 ИЛИ ИСЧТ55
// GENERATED/FROM-LST serp4.lst:241 N_GEN 0336 КОМАНДА 00 050 0112  Э50   ’112’
// GENERATED/N2 L: +СЕРП/ИСЧТ55=001165 +extra 50000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015116500500112
    emit_word(W_0066, f);
    // === SECTION: СТСДВ ===
    // --- WORD 0067 @ 006103 ---
// GENERATED/FROM-LST serp4.lst:242 N_GEN 0337 КОМАНДА 13 30 00000 СТСДВ ПБ
// (М13)
// GENERATED/FROM-LST serp4.lst:243 N_GEN 0338 КОМАНДА 00 000 0540  ЗП    ’540’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5700000000000540
    emit_word(W_0067, f);
    // --- WORD 0068 @ 006104 ---
// GENERATED/FROM-LST serp4.lst:254 N_GEN 0349 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST serp4.lst:255 N_GEN 0350 КОМАНДА 00 042 0017  СЧИ   М17
// COMMENT-SOURCE serp4.be:225 ВВОД ПО ПРИЗНАКУ А N ДО КОНЦА ВВОДА
// COMMENT-SOURCE serp4.be:226 ВХОДНЫЕ ЗНАЧЕНИЯ:*  РЯВСК - СИМВОЛ КОНЦА МАССИВА
// COMMENT-SOURCE serp4.be:227 СМ : 0-5 ( N )
// COMMENT-SOURCE serp4.be:228 ВЫХОДНЫЕ ЗНАЧЕНИЯ
// COMMENT-SOURCE serp4.be:229 СМ = 0  ВСЕ В ПОРЯДКЕ
// COMMENT-SOURCE serp4.be:230 СМ   0  ОТС.ПРИЗНАК КОНЦА ВВОДА
// COMMENT-SOURCE serp4.be:231 ИСПОЛЬЗУЮТСЯ М16,М17
// COMMENT-SOURCE serp4.be:232 ВЫХОД ПО М14
// PROVENANCE lst-code PROVED  OBJECT 0040001600420017
    emit_word(W_0068, f);
    // --- WORD 0069 @ 006105 ---
// GENERATED/FROM-LST serp4.lst:256 N_GEN 0351 КОМАНДА 00 000 0000  ЗП    РАЯ41
// GENERATED/N2 L: +СЕРП/РАЯ41=070030 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100003002200000
    emit_word(W_0069, f);
    // --- WORD 0070 @ 006106 ---
// GENERATED/FROM-LST serp4.lst:259 N_GEN 0353 КОМАНДА 17 24 00060 УИА 48(М17)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7640006002200000
    emit_word(W_0070, f);
    // --- WORD 0071 @ 006107 ---
// GENERATED/FROM-LST serp4.lst:263 N_GEN 0355 КОМАНДА 13 31 06352 ПВ ВС(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106352
    emit_word(W_0071, f);
    // --- WORD 0072 @ 006110 ---
// GENERATED/FROM-LST serp4.lst:264 N_GEN 0356 КОМАНДА 00 000 0000  ЗП    РЯЗС
// GENERATED/FROM-LST serp4.lst:265 N_GEN 0357 КОМАНДА 00 112 1736 НТЖ РЯВСК
// ПРИЗНАК КОНЦА МАССИВА
// GENERATED/N2 L: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001701121736
    emit_word(W_0072, f);
    // --- WORD 0073 @ 006111 ---
// GENERATED/FROM-LST serp4.lst:266 N_GEN 0358 КОМАНДА 00 26 06124  ПО    ОШВВОА
// GENERATED/FROM-LST serp4.lst:267 N_GEN 0359 КОМАНДА 00 112 1736  НТЖ   РЯВСК
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260612401121736
    emit_word(W_0073, f);
    // --- WORD 0074 @ 006112 ---
// GENERATED/FROM-LST serp4.lst:268 N_GEN 0360 КОМАНДА 00 112 1740 НТЖ ВЫБСК+1
// GENERATED/FROM-LST serp4.lst:269 N_GEN 0361 КОМАНДА 00 26 06107  ПО    ВВОЖУ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0112174002606107
    emit_word(W_0074, f);
    // --- WORD 0075 @ 006113 ---
// GENERATED/FROM-LST serp4.lst:270 N_GEN 0362 КОМАНДА 17 25 77770 СЛИА -8(М17)
// GENERATED/FROM-LST serp4.lst:271 N_GEN 0363 КОМАНДА 16 010 6661 СЧ
// ПРИКОН(М16) ПРИЗНАК КОНЦА
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7657777070106661
    emit_word(W_0075, f);
    // --- WORD 0076 @ 006114 ---
// GENERATED/FROM-LST serp4.lst:272 N_GEN 0364 КОМАНДА 17 036 0100 СДА 64(М17)
// GENERATED/FROM-LST serp4.lst:273 N_GEN 0365 КОМАНДА 00 011 0000  И     П377
// GENERATED/N2 R: +СЕРП/ЕТХ=000171 +extra 10000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7436010000110171
    emit_word(W_0076, f);
    // --- WORD 0077 @ 006115 ---
// GENERATED/FROM-LST serp4.lst:276 N_GEN 0366 КОМАНДА 00 26 06123 ПО ВВЕЛА
// НУЛЕВОЙ БАЙТ-КОНЕЦ
// GENERATED/FROM-LST serp4.lst:277 N_GEN 0367 КОМАНДА 13 24 06106 УИА
// ВВОЖУА(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260612356406106
    emit_word(W_0077, f);
    // --- WORD 0078 @ 006116 ---
// GENERATED/FROM-LST serp4.lst:278 N_GEN 0368 КОМАНДА 00 012 0000  НТЖ   РЯЗС
// GENERATED/FROM-LST serp4.lst:279 N_GEN 0369 КОМАНДА 00 27 06340 ПЕ ЗС
// ПРОДОЛЖИМ ВВОД
// GENERATED/N2 L: +СЕРП/РАЯ11=070017 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0112001702706340
    emit_word(W_0078, f);
    // --- WORD 0079 @ 006117 ---
// GENERATED/FROM-LST serp4.lst:281 N_GEN 0370 КОМАНДА 13 31 06340 ПВ ЗС(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106340
    emit_word(W_0079, f);
    // --- WORD 0080 @ 006120 ---
// GENERATED/FROM-LST serp4.lst:282 N_GEN 0371 КОМАНДА 17 35 06107 ПИНО
// ВВОЖУ(М17) ПРОВЕРЯЕМ НА ПРИЗНАК КОНЦА
// GENERATED/FROM-LST serp4.lst:283 N_GEN 0372 КОМАНДА 00 23  0000  МОД   РАЯ41
// GENERATED/N2 R: +СЕРП/РАЯ41=070030 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7750610702370030
    emit_word(W_0080, f);
    // --- WORD 0081 @ 006121 ---
// GENERATED/FROM-LST serp4.lst:284 N_GEN 0373 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST serp4.lst:285 N_GEN 0374 КОМАНДА 13 31 06356 ПВ ВСК(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7640000057106356
    emit_word(W_0081, f);
    // --- WORD 0082 @ 006122 ---
// GENERATED/FROM-LST serp4.lst:286 N_GEN 0375 КОМАНДА 00 000 0000 ЗП РЯЗС
// ПЕРВЫЙ СЛЕДУЮЩИЙ СИМВОЛ
// GENERATED/N2 L: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001702200000
    emit_word(W_0082, f);
    // --- WORD 0083 @ 006123 ---
// GENERATED/FROM-LST serp4.lst:289 N_GEN 0377 КОМАНДА 00 010 0000 СЧ 0 ВСЕ
// НОРМАЛЬНО
// GENERATED/FROM-LST serp4.lst:290 N_GEN 0378 КОМАНДА 14 30 00000  ПБ    (М14)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000063000000
    emit_word(W_0083, f);
    // --- WORD 0084 @ 006124 ---
// GENERATED/FROM-LST serp4.lst:292 N_GEN 0380 КОМАНДА 00 010 0000 СЧ ВСЕЕД
// ОШИБКА-КОНЕЦ МАССИВА
// GENERATED/FROM-LST serp4.lst:293 N_GEN 0381 КОМАНДА 14 30 00000  ПБ    (М14)
// GENERATED/N2 L: +СЕРП/ВСЕЕД=000145 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010014563000000
    emit_word(W_0084, f);
    // --- WORD 0085 @ 006125 ---
// GENERATED/FROM-LST serp4.lst:305 N_GEN 0393 КОМАНДА 00 036 0040 СДА 64-32 ИМЯ
// В СТАРШИХ РАЗРЯДАХ
// GENERATED/FROM-LST serp4.lst:306 N_GEN 0394 КОМАНДА 00 000 0000  ЗП    РАЯ21
// GENERATED/N2 R: +СЕРП/РАЯ21=070022 +extra 00000
// COMMENT-SOURCE serp4.be:270 ПОИСК ПАСПОРТА В ПОЛЕ1
// COMMENT-SOURCE serp4.be:271 ВХОДНЫЕ ЗНАЧЕНИЯ:*   СМ - ИМЯ ПАСПОРТА (1-16 РР.)
// COMMENT-SOURCE serp4.be:272 ВЫХОДНЫЕ ЗНАЧЕНИЯ:*   СМ = 0 ТАКОГО ПАСПОРТА НЕТ
// COMMENT-SOURCE serp4.be:273 СМ     АДРЕС НАЧАЛА (1-15 РР.)
// COMMENT-SOURCE serp4.be:274 ИСПОЛЬЗУЮТСЯ РАЯ21,М16,М17
// COMMENT-SOURCE serp4.be:275 ВЫХОД ПО М13
// PROVENANCE lst-reloc TESTED  OBJECT 0036004001000022
    emit_word(W_0085, f);
    // --- WORD 0086 @ 006126 ---
// GENERATED/FROM-LST serp4.lst:307 N_GEN 0395 КОМАНДА 16 24 72000 УИА
// ПОЛЕ1(М16) НАЧАЛО ЗОН ПАСПОРТОВ
// GENERATED/FROM-LST serp4.lst:308 N_GEN 0396 КОМАНДА 17 24 74001 УИА
// -’3777’(М17)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247200076474001
    emit_word(W_0086, f);
    // --- WORD 0087 @ 006127 ---
// GENERATED/FROM-LST serp4.lst:310 N_GEN 0398 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST serp4.lst:311 N_GEN 0399 КОМАНДА 13 26 00000  ПО    (М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010000056600000
    emit_word(W_0087, f);
    // --- WORD 0088 @ 006130 ---
// GENERATED/FROM-LST serp4.lst:312 N_GEN 0400 КОМАНДА 00 012 0000  НТЖ   РАЯ21
// GENERATED/FROM-LST serp4.lst:313 N_GEN 0401 КОМАНДА 00 011 0000  И     Е48П33
// GENERATED/N2 L: +СЕРП/РАЯ21=070022 +extra 20000
// GENERATED/N2 R: +СЕРП/Е48П33=000030 +extra 10000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0112002200110030
    emit_word(W_0088, f);
    // --- WORD 0089 @ 006131 ---
// GENERATED/FROM-LST serp4.lst:314 N_GEN 0402 КОМАНДА 00 26 06134 ПО НАШЕЛП
// НАШЛИ
// GENERATED/FROM-LST serp4.lst:315 N_GEN 0403 КОМАНДА 16 23 00000  МОД   (М16)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260613472300000
    emit_word(W_0089, f);
    // --- WORD 0090 @ 006132 ---
// GENERATED/FROM-LST serp4.lst:316 N_GEN 0404 КОМАНДА 16 25 00000 СЛИА (М16)
// НАЧАЛО СЛЕДУЮЩЕГО
// GENERATED/FROM-LST serp4.lst:317 N_GEN 0405 КОМАНДА 17 37 06127 ЦИКЛ
// ПИЩУ(М17)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250000077706127
    emit_word(W_0090, f);
    // --- WORD 0091 @ 006133 ---
// GENERATED/FROM-LST serp4.lst:318 N_GEN 0406 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000002200000
    emit_word(W_0091, f);
    // --- WORD 0092 @ 006134 ---
// GENERATED/FROM-LST serp4.lst:321 N_GEN 0408 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST serp4.lst:322 N_GEN 0409 КОМАНДА 13 30 00000 ПБ (М13)
// ВОЗВРАТ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001657000000
    emit_word(W_0092, f);
    // --- WORD 0093 @ 006135 ---
// GENERATED/FROM-LST serp4.lst:336 N_GEN 0423 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST serp4.lst:337 N_GEN 0424 КОМАНДА 14 31 06257 ПВ
// ПЕРСВО(М14) АДРЕС ПЕРВОЙ СВОБОДНОЙ
// COMMENT-SOURCE serp4.be:298 СБРАСЫВАЕТ ПАСПОРТ В КОНЕЦ
// COMMENT-SOURCE serp4.be:299 ЗОН СТАНДАРТНЫХ ПАСПОРТОВ
// COMMENT-SOURCE serp4.be:300 ВХОДНЫЕ ЗНАЧЕНИЯ:
// COMMENT-SOURCE serp4.be:301 СМ - АДРЕС НАЧАЛА (1-15 РР.)
// COMMENT-SOURCE serp4.be:302 ВЫХОДНЫЕ ЗНАЧЕНИЯ:
// COMMENT-SOURCE serp4.be:303 СМ - НОВЫЙ АДРЕС НАЧАЛА
// COMMENT-SOURCE serp4.be:304 ИСПОЛЬЗУЮТСЯ РАЯ21,РАЯ22,РАЯ23,М6,М16,М17
// COMMENT-SOURCE serp4.be:305 ВОЗВРАТ ПО М13
// PROVENANCE lst-code PROVED  OBJECT 0040000663106257
    emit_word(W_0093, f);
    // --- WORD 0094 @ 006136 ---
// GENERATED/FROM-LST serp4.lst:338 N_GEN 0425 КОМАНДА 00 005 0000  ВЧ    Е1
// GENERATED/FROM-LST serp4.lst:341 N_GEN 0426 КОМАНДА 00 000 0000 ЗП РАЯ22
// СБРАСЫВАЕМ ЧЕРЕЗ ПОСЛЕДНЮЮ ЗАНЯТУЮ
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 50000
// GENERATED/N2 R: +СЕРП/РАЯ22=070023 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005011501000023
    emit_word(W_0094, f);
    // --- WORD 0095 @ 006137 ---
// GENERATED/FROM-LST serp4.lst:342 N_GEN 0427 КОМАНДА 06 010 0000  СЧ    (М6)
// GENERATED/FROM-LST serp4.lst:343 N_GEN 0428 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/N2 R: +СЕРП/Е15П1=000024 +extra 10000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010000000110024
    emit_word(W_0095, f);
    // --- WORD 0096 @ 006140 ---
// GENERATED/FROM-LST serp4.lst:344 N_GEN 0429 КОМАНДА 00 000 0000 ЗП РАЯ23
// ЧТОБЫ УЗНАТЬ АДРЕС НОВОГО НАЧАЛА
// GENERATED/FROM-LST serp4.lst:345 N_GEN 0430 КОМАНДА 00 006 0000  ВЧОБ  Е1
// GENERATED/N2 L: +СЕРП/РАЯ23=070024 +extra 00000
// GENERATED/N2 R: +СЕРП/Е1=000115 +extra 60000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100002400060115
    emit_word(W_0096, f);
    // --- WORD 0097 @ 006141 ---
// GENERATED/FROM-LST serp4.lst:346 N_GEN 0431 КОМАНДА 00 040 0017 УИ М17
// ВНЕШНИЙ ЦИКЛ=ДЛИНЕ ПАСПОРТА
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001702200000
    emit_word(W_0097, f);
    // --- WORD 0098 @ 006142 ---
// GENERATED/FROM-LST serp4.lst:349 N_GEN 0433 КОМАНДА 06 010 0000  СЧ    (М6)
// GENERATED/FROM-LST serp4.lst:350 N_GEN 0434 КОМАНДА 00 000 0000 ЗП РАЯ21
// ВРЕМЕННЫЙ БУФЕР
// GENERATED/N2 R: +СЕРП/РАЯ21=070022 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010000001000022
    emit_word(W_0098, f);
    // --- WORD 0099 @ 006143 ---
// GENERATED/FROM-LST serp4.lst:351 N_GEN 0435 КОМАНДА 06 044 0016 УИИ М16(М6)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3044001602200000
    emit_word(W_0099, f);
    // --- WORD 0100 @ 006144 ---
// GENERATED/FROM-LST serp4.lst:354 N_GEN 0437 КОМАНДА 16 25 00001  СЛИА  1(М16)
// GENERATED/FROM-LST serp4.lst:355 N_GEN 0438 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250000170100000
    emit_word(W_0100, f);
    // --- WORD 0101 @ 006145 ---
// GENERATED/FROM-LST serp4.lst:356 N_GEN 0439 КОМАНДА 16 100 7777 ЗП -1(М16)
// ПЕРЕПИСЬ НАЗАД НА 1 ЯЧЕЙКУ
// GENERATED/FROM-LST serp4.lst:357 N_GEN 0440 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7100777700420016
    emit_word(W_0101, f);
    // --- WORD 0102 @ 006146 ---
// GENERATED/FROM-LST serp4.lst:358 N_GEN 0441 КОМАНДА 00 012 0000 НТЖ РАЯ22
// КОНЕЧНЫЙ АДРЕС
// GENERATED/FROM-LST serp4.lst:359 N_GEN 0442 КОМАНДА 00 27 06144  ПЕ    СБРОС2
// GENERATED/N2 L: +СЕРП/РАЯ22=070023 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0112002302706144
    emit_word(W_0102, f);
    // --- WORD 0103 @ 006147 ---
// GENERATED/FROM-LST serp4.lst:360 N_GEN 0443 КОМАНДА 00 010 0000  СЧ    РАЯ21
// GENERATED/FROM-LST serp4.lst:361 N_GEN 0444 КОМАНДА 16 000 0000 ЗП (М16) ИЗ
// БУФЕРА-В КОНЕЧНЫЙ АДРЕС
// GENERATED/N2 L: +СЕРП/РАЯ21=070022 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110002270000000
    emit_word(W_0103, f);
    // --- WORD 0104 @ 006150 ---
// GENERATED/FROM-LST serp4.lst:362 N_GEN 0445 КОМАНДА 17 37 06142 ЦИКЛ
// СБРОС1(М17)
// GENERATED/FROM-LST serp4.lst:363 N_GEN 0446 КОМАНДА 00 010 0000 СЧ РАЯ22
// ПОСЛЕДНЯЯ ЯЧЕЙКА ПАСПОРТА
// GENERATED/N2 R: +СЕРП/РАЯ22=070023 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7770614201100023
    emit_word(W_0104, f);
    // --- WORD 0105 @ 006151 ---
// GENERATED/FROM-LST serp4.lst:364 N_GEN 0447 КОМАНДА 00 005 0000 ВЧ РАЯ23
// ДЛИНА ПАСПОРТА
// GENERATED/FROM-LST serp4.lst:365 N_GEN 0448 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/N2 L: +СЕРП/РАЯ23=070024 +extra 50000
// GENERATED/N2 R: +СЕРП/Е1=000115 +extra 30000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0105002400130115
    emit_word(W_0105, f);
    // --- WORD 0106 @ 006152 ---
// GENERATED/FROM-LST serp4.lst:366 N_GEN 0449 КОМАНДА 13 30 00000  ПБ    (М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5700000002200000
    emit_word(W_0106, f);
    // --- WORD 0107 @ 006153 ---
// GENERATED/FROM-LST serp4.lst:385 N_GEN 0467 КОМАНДА 00 110 1731  СЧ    ЯЧРЕЖ
// GENERATED/FROM-LST serp4.lst:386 N_GEN 0468 КОМАНДА 00 011 0000  И     Е2
// GENERATED/N2 R: +СЕРП/Е2=000114 +extra 10000
// COMMENT-SOURCE serp4.be:338 ВВОДИТ ДИАПАЗОН НОМЕРОВ ДЛЯ
// COMMENT-SOURCE serp4.be:339 ДИРЕКТИВ РЕДАКТИРОВАНИЯ
// COMMENT-SOURCE serp4.be:340 ВХОДНЫЕ ЗНАЧЕНИЯ:
// COMMENT-SOURCE serp4.be:341 ТЕКСТ В БФВВ
// COMMENT-SOURCE serp4.be:342 ВЫХОДНЫЕ ЗНАЧЕНИЯ:
// COMMENT-SOURCE serp4.be:343 НЕТ ОПЕРАНДА - СМ=0,РАЯ41,РАЯ42=0
// COMMENT-SOURCE serp4.be:344 ТОЛЬКО НИЖНЯЯ ГРАНЬ - СМ=1,РАЯ41-ЧИСЛО,РАЯ42=0
// COMMENT-SOURCE serp4.be:345 ДИАПАЗОН - СМ=2,РАЯ41-НИЖНЯЯ,РАЯ42-ВЕРХНЯЯ
// COMMENT-SOURCE serp4.be:346 ЕСЛИ НИЖНЯЯ > ВЕРХНЕЙ,ТО ВЫХОД НА 'ОШПАР'
// COMMENT-SOURCE serp4.be:347 ЕСЛИ Е2(ЯЧРЕЖ) = 0 ,  ТО ВЫХОД НА 'НЕТМРБ'
// COMMENT-SOURCE serp4.be:348 ИСПОЛЬЗУЮТСЯ М2,М3,М14,М15,М16
// COMMENT-SOURCE serp4.be:349 ВОЗВРАТ ПО М13
// PROVENANCE lst-reloc TESTED  OBJECT 0110173100110114
    emit_word(W_0107, f);
    // --- WORD 0108 @ 006154 ---
// GENERATED/FROM-LST serp4.lst:387 N_GEN 0469 КОМАНДА 00 26 06266  ПО    НЕТМРБ
// GENERATED/FROM-LST serp4.lst:388 N_GEN 0470 КОМАНДА 02 24 00050 УИА 40(М2)
// ТАК НУЖНО
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260626612400050
    emit_word(W_0108, f);
    // --- WORD 0109 @ 006155 ---
// GENERATED/FROM-LST serp4.lst:389 N_GEN 0471 КОМАНДА 03 24 0000 УИА БФВВ(М3)
// ДЛЯ ’СЧИТ’
// GENERATED/FROM-LST serp4.lst:390 N_GEN 0472 КОМАНДА 00 010 0000  СЧ
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1647140000100000
    emit_word(W_0109, f);
    // --- WORD 0110 @ 006156 ---
// GENERATED/FROM-LST serp4.lst:391 N_GEN 0473 КОМАНДА 00 000 0000  ЗП    РАЯ41
// GENERATED/FROM-LST serp4.lst:392 N_GEN 0474 КОМАНДА 00 000 0000  ЗП    РАЯ42
// GENERATED/N2 L: +СЕРП/РАЯ41=070030 +extra 00000
// GENERATED/N2 R: +СЕРП/РАЯ42=070031 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100003001000031
    emit_word(W_0110, f);
    // --- WORD 0111 @ 006157 ---
// GENERATED/FROM-LST serp4.lst:393 N_GEN 0475 КОМАНДА 00 000 0000  ЗП    РАЯ1
// GENERATED/FROM-LST serp4.lst:394 N_GEN 0476 КОМАНДА 15 31 0000 ПВ СЧИТ(М15)
// ТАК НУЖНО ДЛЯ ’ПРОГОН’
// GENERATED/N2 L: +СЕРП/РАЯ1=070013 +extra 00000
// GENERATED/N2 R: +СЕРП/СЧИТ=000625 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001367100625
    emit_word(W_0111, f);
    // --- WORD 0112 @ 006160 ---
// GENERATED/FROM-LST serp4.lst:395 N_GEN 0477 КОМАНДА 16 24 00000 УИА (М16)
// ДЕСЯТИЧНОЕ ЧИСЛО
// GENERATED/FROM-LST serp4.lst:396 N_GEN 0478 КОМАНДА 14 31 0000 ПВ ПРОГОН(М14)
// GENERATED/N2 R: +СЕРП/ПРОГОН=000633 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240000063100633
    emit_word(W_0112, f);
    // --- WORD 0113 @ 006161 ---
// GENERATED/FROM-LST serp4.lst:397 N_GEN 0479 КОМАНДА 13 26 00000 ПО (М13) 0 НА
// СМ - НЕТ ОПЕРАНДА
// GENERATED/FROM-LST serp4.lst:398 N_GEN 0480 КОМАНДА 14 31 0000 ПВ ВВЧИС(М14)
// GENERATED/N2 R: +СЕРП/ВВЧИС=000653 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5660000063100653
    emit_word(W_0113, f);
    // --- WORD 0114 @ 006162 ---
// GENERATED/FROM-LST serp4.lst:400 N_GEN 0481 КОМАНДА 15 31 0000 ПВ ПХ108(М15)
// GENERATED/N2 R: +СЕРП/ПХ108=001065 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067101065
    emit_word(W_0114, f);
    // --- WORD 0115 @ 006163 ---
// GENERATED/FROM-LST serp4.lst:401 N_GEN 0482 КОМАНДА 00 000 0000 ЗП РАЯ41
// НИЖНЯЯ ГРАНИЦА
// GENERATED/FROM-LST serp4.lst:402 N_GEN 0483 КОМАНДА 14 31 0000 ПВ ПРОГОН(М14)
// GENERATED/N2 L: +СЕРП/РАЯ41=070030 +extra 00000
// GENERATED/N2 R: +СЕРП/ПРОГОН=000633 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100003063100633
    emit_word(W_0115, f);
    // --- WORD 0116 @ 006164 ---
// GENERATED/FROM-LST serp4.lst:403 N_GEN 0484 КОМАНДА 00 26 06171 ПО ДИАН НЕ
// ДИАПАЗОН,А ЧИСЛО
// GENERATED/FROM-LST serp4.lst:406 N_GEN 0485 КОМАНДА 14 31 0000 ПВ ВВЧИС(М14)
// GENERATED/N2 R: +СЕРП/ВВЧИС=000653 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260617163100653
    emit_word(W_0116, f);
    // --- WORD 0117 @ 006165 ---
// GENERATED/FROM-LST serp4.lst:408 N_GEN 0486 КОМАНДА 15 31 0000 ПВ ПХ108(М15)
// GENERATED/N2 R: +СЕРП/ПХ108=001065 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067101065
    emit_word(W_0117, f);
    // --- WORD 0118 @ 006166 ---
// GENERATED/FROM-LST serp4.lst:409 N_GEN 0487 КОМАНДА 00 000 0000 ЗП РАЯ42
// ВЕРХНЯЯ ГРАНИЦА
// GENERATED/FROM-LST serp4.lst:410 N_GEN 0488 КОМАНДА 00 005 0000  ВЧ    РАЯ41
// GENERATED/N2 L: +СЕРП/РАЯ42=070031 +extra 00000
// GENERATED/N2 R: +СЕРП/РАЯ41=070030 +extra 50000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100003101050030
    emit_word(W_0118, f);
    // --- WORD 0119 @ 006167 ---
// GENERATED/FROM-LST serp4.lst:411 N_GEN 0489 КОМАНДА 00 27 06714 ПЕ ОШПАР
// НИЖНЯЯ > ВЕРХНЕЙ
// GENERATED/FROM-LST serp4.lst:412 N_GEN 0490 КОМАНДА 00 010 0000 СЧ Е2 ВСЕ
// ХОРОШО
// GENERATED/N2 R: +СЕРП/Е2=000114 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270671400100114
    emit_word(W_0119, f);
    // --- WORD 0120 @ 006170 ---
// GENERATED/FROM-LST serp4.lst:413 N_GEN 0491 КОМАНДА 00 000 0000  ЗП    РАЯ1
// GENERATED/FROM-LST serp4.lst:414 N_GEN 0492 КОМАНДА 13 30 00000  ПБ    (М13)
// GENERATED/N2 L: +СЕРП/РАЯ1=070013 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001357000000
    emit_word(W_0120, f);
    // === SECTION: ДИАН ===
    // --- WORD 0121 @ 006171 ---
// GENERATED/FROM-LST serp4.lst:415 N_GEN 0493 КОМАНДА 00 010 0000 ДИАН СЧ Е1
// КОД ОТВЕТА
// GENERATED/FROM-LST serp4.lst:416 N_GEN 0494 КОМАНДА 00 000 0000  ЗП    РАЯ1
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 00000
// GENERATED/N2 R: +СЕРП/РАЯ1=070013 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010011501000013
    emit_word(W_0121, f);
    // --- WORD 0122 @ 006172 ---
// GENERATED/FROM-LST serp4.lst:417 N_GEN 0495 КОМАНДА 13 30 00000  ПБ    (М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5700000002200000
    emit_word(W_0122, f);
    // --- WORD 0123 @ 006173 ---
// GENERATED/FROM-LST serp4.lst:433 N_GEN 0510 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST serp4.lst:434 N_GEN 0511 КОМАНДА 00 000 0000  ЗП    РЯЗС
// GENERATED/N2 R: +СЕРП/РАЯ11=070017 +extra 00000
// COMMENT-SOURCE serp4.be:384 БЛОК ПРИЕМА ТЕКСТА ПОСЛЕ
// COMMENT-SOURCE serp4.be:385 УПРАВЛЯЮЩЕГО СИМВОЛА 'СТRL'М
// COMMENT-SOURCE serp4.be:386 ВХОДНЫЕ ЗНАЧЕНИЯ:
// COMMENT-SOURCE serp4.be:387 'ВС' НАСТРОЕН НА НАЧАЛО ТЕКСТА
// COMMENT-SOURCE serp4.be:388 ВЫХОДНЫЕ ЗНАЧЕНИЯ:
// COMMENT-SOURCE serp4.be:389 ВЫХОДНОЙ ТЕКСТ ЗАПИСАН ПО 'ЗС',А
// COMMENT-SOURCE serp4.be:390 ПОСЛЕДНИЙ СИМВОЛ НАХОДИТСЯ В 'РЯЗС'
// COMMENT-SOURCE serp4.be:391 ИСПОЛЬЗУЕТСЯ М16
// COMMENT-SOURCE serp4.be:392 ВОЗВРАТ ПО М14
// PROVENANCE lst-reloc TESTED  OBJECT 0010000001000017
    emit_word(W_0123, f);
    // --- WORD 0124 @ 006174 ---
// GENERATED/FROM-LST serp4.lst:435 N_GEN 0512 КОМАНДА 16 24 77776 УИА -2(М16)
// ДЛЯ ЦИКЛА ПРИЕМА ТРЕХ СИМВОЛОВ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777602200000
    emit_word(W_0124, f);
    // === SECTION: КОДУП1 ===
    // --- WORD 0125 @ 006175 ---
// GENERATED/FROM-LST serp4.lst:437 N_GEN 0513 КОМАНДА 00 010 0000 КОДУП1 СЧ
// РЯЗС
// GENERATED/FROM-LST serp4.lst:438 N_GEN 0514 КОМАНДА 00 036 0070 СДА 64-8
// МЕСТО ДЛЯ СЛЕДУЮЩЕГО СИМВОЛА
// GENERATED/N2 L: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001700360070
    emit_word(W_0125, f);
    // --- WORD 0126 @ 006176 ---
// GENERATED/FROM-LST serp4.lst:439 N_GEN 0515 КОМАНДА 00 000 0000  ЗП    РЯЗС
// GENERATED/FROM-LST serp4.lst:440 N_GEN 0516 КОМАНДА 13 31 06352 ПВ ВС(М13)
// GENERATED/N2 L: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001757106352
    emit_word(W_0126, f);
    // --- WORD 0127 @ 006177 ---
// GENERATED/FROM-LST serp4.lst:441 N_GEN 0517 КОМАНДА 00 000 0000 ЗП РЯЧЗС ДЛЯ
// АНАЛИЗА
// GENERATED/FROM-LST serp4.lst:442 N_GEN 0518 КОМАНДА 00 015 0000  ИЛИ   РЯЗС
// GENERATED/N2 L: +СЕРП/РАЯ=070012 +extra 00000
// GENERATED/N2 R: +СЕРП/РАЯ11=070017 +extra 50000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001201150017
    emit_word(W_0127, f);
    // --- WORD 0128 @ 006200 ---
// GENERATED/FROM-LST serp4.lst:443 N_GEN 0519 КОМАНДА 00 000 0000 ЗП РЯЗС
// ПРИСОВОКУПИЛИ
// GENERATED/FROM-LST serp4.lst:444 N_GEN 0520 КОМАНДА 00 010 0000  СЧ    РЯЧЗС
// GENERATED/N2 L: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/N2 R: +СЕРП/РАЯ=070012 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001701100012
    emit_word(W_0128, f);
    // --- WORD 0129 @ 006201 ---
// GENERATED/FROM-LST serp4.lst:445 N_GEN 0521 КОМАНДА 00 012 0000  НТЖ   ТД
// GENERATED/FROM-LST serp4.lst:446 N_GEN 0522 КОМАНДА 00 26 06211 ПО ДК
// ЗАПИСАТЬ ’ДИСПЕТЧЕРСКИЙ КОНЕЦ’
// GENERATED/N2 L: +СЕРП/БД=000175 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012017502606211
    emit_word(W_0129, f);
    // --- WORD 0130 @ 006202 ---
// GENERATED/FROM-LST serp4.lst:447 N_GEN 0523 КОМАНДА 00 010 0000  СЧ    РЯЧЗС
// GENERATED/FROM-LST serp4.lst:448 N_GEN 0524 КОМАНДА 00 012 6066  НТЖ   ТК
// GENERATED/N2 L: +СЕРП/РАЯ=070012 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001200126066
    emit_word(W_0130, f);
    // --- WORD 0131 @ 006203 ---
// GENERATED/FROM-LST serp4.lst:449 N_GEN 0525 КОМАНДА 00 26 06215 ПО ККД
// ЗАПИСАТЬ ’341’
// GENERATED/FROM-LST serp4.lst:450 N_GEN 0526 КОМАНДА 16 37 06175 ЦИКЛ
// КОДУП1(М16)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260621573706175
    emit_word(W_0131, f);
    // --- WORD 0132 @ 006204 ---
// GENERATED/FROM-LST serp4.lst:451 N_GEN 0527 КОМАНДА 00 010 6062  СЧ    Т377
// GENERATED/FROM-LST serp4.lst:452 N_GEN 0528 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 R: +СЕРП/ВСЕЕД=000145 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010606200120145
    emit_word(W_0132, f);
    // --- WORD 0133 @ 006205 ---
// GENERATED/FROM-LST serp4.lst:453 N_GEN 0529 КОМАНДА 00 011 0000  И     РЯЗС
// GENERATED/FROM-LST serp4.lst:454 N_GEN 0530 КОМАНДА 00 27 06267 ПЕ ОШКОД НЕ
// ВОСЬМИБИТОВЫЙ КОД
// GENERATED/N2 L: +СЕРП/РАЯ11=070017 +extra 10000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0111001702706267
    emit_word(W_0133, f);
    // --- WORD 0134 @ 006206 ---
// GENERATED/FROM-LST serp4.lst:455 N_GEN 0531 КОМАНДА 00 010 0000  СЧ    РЯЗС
// GENERATED/FROM-LST serp4.lst:456 N_GEN 0532 КОМАНДА 00 020 6062  СБР   Т377
// GENERATED/N2 L: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001700206062
    emit_word(W_0134, f);
    // --- WORD 0135 @ 006207 ---
// GENERATED/FROM-LST serp4.lst:457 N_GEN 0533 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST serp4.lst:458 N_GEN 0534 КОМАНДА 00 000 0000 ЗП РЯЗС
// СИМВОЛ В КОДЕ УПП
// GENERATED/N2 R: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036015001000017
    emit_word(W_0135, f);
    // --- WORD 0136 @ 006210 ---
// GENERATED/FROM-LST serp4.lst:459 N_GEN 0535 КОМАНДА 14 30 00000  ПБ    (М14)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6300000002200000
    emit_word(W_0136, f);
    // --- WORD 0137 @ 006211 ---
// GENERATED/FROM-LST serp4.lst:462 N_GEN 0537 КОМАНДА 16 25 00002  СЛИА  2(М16)
// GENERATED/FROM-LST serp4.lst:463 N_GEN 0538 КОМАНДА 16 35 06267 ПИНО
// ОШКОД(М16) СИМВОЛ ’Д’ НЕ ПЕРВЫЙ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250000273506267
    emit_word(W_0137, f);
    // --- WORD 0138 @ 006212 ---
// GENERATED/FROM-LST serp4.lst:465 N_GEN 0540 КОМАНДА 16 24 77773 УИА -5(М16)
// ДЛЯ ЗАПИСИ 5 ШТУК ’342’
// GENERATED/FROM-LST serp4.lst:466 N_GEN 0541 КОМАНДА 13 24 06213 УИА ДК1(М13)
// ДЛЯ ВОЗВРАТА В ЦИКЛ
// COMMENT-SOURCE serp4.be:423 ------------------------*
// PROVENANCE lst-code PROVED  OBJECT 7247777356406213
    emit_word(W_0138, f);
    // === SECTION: ДК1 ===
    // --- WORD 0139 @ 006213 ---
// GENERATED/FROM-LST serp4.lst:467 N_GEN 0542 КОМАНДА 00 010 6024 ДК1 СЧ П342
// GENERATED/FROM-LST serp4.lst:468 N_GEN 0543 КОМАНДА 16 37 06341 ЦИКЛ ЗСС(М16)
// ЗАПИСЬ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010602473706341
    emit_word(W_0139, f);
    // --- WORD 0140 @ 006214 ---
// GENERATED/FROM-LST serp4.lst:471 N_GEN 0544 КОМАНДА 00 000 0000 ЗП РЯЗС
// ШЕСТОЙ ЗАПИШЕТ ВЫЗЫВАВШИЙ
// GENERATED/FROM-LST serp4.lst:472 N_GEN 0545 КОМАНДА 14 30 00000  ПБ    (М14)
// GENERATED/N2 L: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001763000000
    emit_word(W_0140, f);
    // --- WORD 0141 @ 006215 ---
// GENERATED/FROM-LST serp4.lst:474 N_GEN 0547 КОМАНДА 16 25 00002  СЛИА  2(М16)
// GENERATED/FROM-LST serp4.lst:475 N_GEN 0548 КОМАНДА 16 35 06267 ПИНО
// ОШКОД(М16) СИМВОЛ ’К’ НЕ ПЕРВЫЙ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250000273506267
    emit_word(W_0141, f);
    // --- WORD 0142 @ 006216 ---
// GENERATED/FROM-LST serp4.lst:476 N_GEN 0549 КОМАНДА 00 010 0000  СЧ    П341
// GENERATED/FROM-LST serp4.lst:477 N_GEN 0550 КОМАНДА 00 000 0000  ЗП    РЯЗС
// GENERATED/N2 L: +СЕРП/В341=000117 +extra 00000
// GENERATED/N2 R: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010011701000017
    emit_word(W_0142, f);
    // --- WORD 0143 @ 006217 ---
// GENERATED/FROM-LST serp4.lst:478 N_GEN 0551 КОМАНДА 14 30 00000  ПБ    (М14)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6300000002200000
    emit_word(W_0143, f);
    // --- WORD 0144 @ 006220 ---
// GENERATED/FROM-LST serp4.lst:494 N_GEN 0566 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST serp4.lst:495 N_GEN 0567 КОМАНДА 00 000 0000  ЗП    РАЯ22
// GENERATED/N2 R: +СЕРП/РАЯ22=070023 +extra 00000
// COMMENT-SOURCE serp4.be:440 ВЫДАЧА ОГЛАВЛЕНИЯ ПАСПОРТОВ
// COMMENT-SOURCE serp4.be:441 ВХОДНЫЕ ЗНАЧЕНИЯ:
// COMMENT-SOURCE serp4.be:442 ТЕКОПЕ - НАЧАЛЬНЫЙ ПАСПОРТ (1-16 РР.)
// COMMENT-SOURCE serp4.be:443 М6     - КОЛИЧЕСТВО ВЫДАВАЕМЫХ
// COMMENT-SOURCE serp4.be:444 ВЫХОДНЫЕ ЗНАЧЕНИЯ:
// COMMENT-SOURCE serp4.be:445 СМ = 1 - БЫЛА ХОТЯ БЫ ОДНА ВЫДАЧА
// COMMENT-SOURCE serp4.be:446 СМ = 0 - ВЫДАЧИ НЕ БЫЛО
// COMMENT-SOURCE serp4.be:447 ИСПОЛЬЗУЮТСЯ РАЯ22,РАЯ23
// COMMENT-SOURCE serp4.be:448 ВОЗВРАТ ПО М15
// PROVENANCE lst-reloc TESTED  OBJECT 0042001501000023
    emit_word(W_0144, f);
    // --- WORD 0145 @ 006221 ---
// GENERATED/FROM-LST serp4.lst:496 N_GEN 0568 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST serp4.lst:497 N_GEN 0569 КОМАНДА 00 000 0000 ЗП РАЯ23
// СЧЕТЧИК ВЫДАЧИ
// GENERATED/N2 R: +СЕРП/РАЯ23=070024 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000001000024
    emit_word(W_0145, f);
    // --- WORD 0146 @ 006222 ---
// GENERATED/FROM-LST serp4.lst:499 N_GEN 0571 КОМАНДА 00 110 1732  СЧ    ТЕКОПЕ
// GENERATED/FROM-LST serp4.lst:500 N_GEN 0572 КОМАНДА 00 011 6026  И     Е16Е8
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110173200116026
    emit_word(W_0146, f);
    // --- WORD 0147 @ 006223 ---
// GENERATED/FROM-LST serp4.lst:501 N_GEN 0573 КОМАНДА 00 27 06231  ПЕ    ТПНЕТ
// GENERATED/FROM-LST serp4.lst:502 N_GEN 0574 КОМАНДА 00 110 1732  СЧ    ТЕКОПЕ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270623101101732
    emit_word(W_0147, f);
    // --- WORD 0148 @ 006224 ---
// GENERATED/FROM-LST serp4.lst:504 N_GEN 0575 КОМАНДА 13 31 06125 ПВ ПИЩИ(М13)
// АДРЕС ПО ИМЕНИ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106125
    emit_word(W_0148, f);
    // --- WORD 0149 @ 006225 ---
// GENERATED/FROM-LST serp4.lst:505 N_GEN 0576 КОМАНДА 00 26 06231 ПО ТПНЕТ НЕТ
// ТАКОГО
// GENERATED/FROM-LST serp4.lst:506 N_GEN 0577 КОМАНДА 14 31 06762 ПВ
// ФОРОГЛ(М14)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260623163106762
    emit_word(W_0149, f);
    // --- WORD 0150 @ 006226 ---
// GENERATED/FROM-LST serp4.lst:507 N_GEN 0578 КОМАНДА 01 24 0000 УИА БФВВ(М1)
// GENERATED/FROM-LST serp4.lst:508 N_GEN 0579 КОМАНДА 14 24 06753 УИА
// ВЫДСВО(М14) ВОЗВРАТ ПРИ "DЕL"
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0647140062406753
    emit_word(W_0150, f);
    // --- WORD 0151 @ 006227 ---
// GENERATED/FROM-LST serp4.lst:510 N_GEN 0580 КОМАНДА 13 31 0000 ПВ ВЫДШАГ(М13)
// GENERATED/N2 R: +СЕРП/ВЫДШАГ=000713 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057100713
    emit_word(W_0151, f);
    // --- WORD 0152 @ 006230 ---
// GENERATED/FROM-LST serp4.lst:511 N_GEN 0581 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/FROM-LST serp4.lst:512 N_GEN 0582 КОМАНДА 00 000 0000 ЗП РАЯ23 БЫЛА
// ВЫДАЧА
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 00000
// GENERATED/N2 R: +СЕРП/РАЯ23=070024 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010011501000024
    emit_word(W_0152, f);
    // --- WORD 0153 @ 006231 ---
// GENERATED/FROM-LST serp4.lst:514 N_GEN 0584 КОМАНДА 00 110 1732  СЧ    ТЕКОПЕ
// GENERATED/FROM-LST serp4.lst:515 N_GEN 0585 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/N2 R: +СЕРП/Е1=000115 +extra 30000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110173200130115
    emit_word(W_0153, f);
    // --- WORD 0154 @ 006232 ---
// GENERATED/FROM-LST serp4.lst:516 N_GEN 0586 КОМАНДА 00 100 1732 ЗП ТЕКОПЕ
// ПЕРЕХОД К СЛЕДУЮЩЕМУ
// GENERATED/FROM-LST serp4.lst:517 N_GEN 0587 КОМАНДА 06 37 06222 ЦИКЛ
// ЦВОГЛ(М6)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100173233706222
    emit_word(W_0154, f);
    // --- WORD 0155 @ 006233 ---
// GENERATED/FROM-LST serp4.lst:518 N_GEN 0588 КОМАНДА 00 010 0000 СЧ РАЯ23 КОД
// ОТВЕТА
// GENERATED/FROM-LST serp4.lst:519 N_GEN 0589 КОМАНДА 00 23  0000  МОД   РАЯ22
// GENERATED/N2 L: +СЕРП/РАЯ23=070024 +extra 00000
// GENERATED/N2 R: +СЕРП/РАЯ22=070023 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110002402370023
    emit_word(W_0155, f);
    // --- WORD 0156 @ 006234 ---
// GENERATED/FROM-LST serp4.lst:520 N_GEN 0590 КОМАНДА 00 30 00000  ПБ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300000002200000
    emit_word(W_0156, f);
    // --- WORD 0157 @ 006235 ---
// GENERATED/FROM-LST serp4.lst:538 N_GEN 0605 КОМАНДА 00 110 1732  СЧ    ТЕКОПЕ
// GENERATED/FROM-LST serp4.lst:539 N_GEN 0606 КОМАНДА 00 036 0150  СДА   64+40
// COMMENT-SOURCE serp4.be:479 ПРОВЕРКА ПРАВИЛЬНОСТИ ИМЕНИ ПАСПОРТА
// COMMENT-SOURCE serp4.be:480 ВХОДНЫЕ ЗНАЧЕНИЯ:
// COMMENT-SOURCE serp4.be:481 ТЕКОПЕ - ИМЯ ПАСПОРТА (СТ.РР.)
// COMMENT-SOURCE serp4.be:482 ВЫХОДНЫЕ ЗНАЧЕНИЯ:
// COMMENT-SOURCE serp4.be:483 СМ =     0 - НЕТ ИМЕНИ
// COMMENT-SOURCE serp4.be:484 Е16П1 - ТОЛЬКО 'З'
// COMMENT-SOURCE serp4.be:485 Е32П1 - ТОЛЬКО ЦИФРА
// COMMENT-SOURCE serp4.be:486 Е40П1 - ИМЯ ВЕРНО
// COMMENT-SOURCE serp4.be:487 ВОЗВРАТ ПО М13
// PROVENANCE lst-code PROVED  OBJECT 0110173200360150
    emit_word(W_0157, f);
    // --- WORD 0158 @ 006236 ---
// GENERATED/FROM-LST serp4.lst:540 N_GEN 0607 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST serp4.lst:541 N_GEN 0608 КОМАНДА 13 26 00000 ПО (М13)
// НИЧЕГО НЕТ
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012017156600000
    emit_word(W_0158, f);
    // --- WORD 0159 @ 006237 ---
// GENERATED/FROM-LST serp4.lst:542 N_GEN 0609 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST serp4.lst:543 N_GEN 0610 КОМАНДА 00 012 0000  НТЖ   ТЗ
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 20000
// GENERATED/N2 R: +СЕРП/БЗ=000176 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012017100120176
    emit_word(W_0159, f);
    // --- WORD 0160 @ 006240 ---
// GENERATED/FROM-LST serp4.lst:544 N_GEN 0611 КОМАНДА 00 27 06244 ПЕ КАНОН
// ПЕРВЫЙ СИМВОЛ - НЕ ’З’
// GENERATED/FROM-LST serp4.lst:545 N_GEN 0612 КОМАНДА 00 110 1732  СЧ    ТЕКОПЕ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270624401101732
    emit_word(W_0160, f);
    // --- WORD 0161 @ 006241 ---
// GENERATED/FROM-LST serp4.lst:546 N_GEN 0613 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST serp4.lst:547 N_GEN 0614 КОМАНДА 00 012 0000  НТЖ   Е48П41
// GENERATED/N2 R: +СЕРП/М40ЕТХ=000164 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007000120164
    emit_word(W_0161, f);
    // --- WORD 0162 @ 006242 ---
// GENERATED/FROM-LST serp4.lst:548 N_GEN 0615 КОМАНДА 00 26 06251 ПО ТОЛЗ
// ТОЛЬКО ’З’
// GENERATED/FROM-LST serp4.lst:549 N_GEN 0616 КОМАНДА 00 012 0000  НТЖ   Е48П41
// GENERATED/N2 R: +СЕРП/М40ЕТХ=000164 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260625100120164
    emit_word(W_0162, f);
    // --- WORD 0163 @ 006243 ---
// GENERATED/FROM-LST serp4.lst:550 N_GEN 0617 КОМАНДА 00 100 1732  ЗП    ТЕКОПЕ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100173202200000
    emit_word(W_0163, f);
    // --- WORD 0164 @ 006244 ---
// GENERATED/FROM-LST serp4.lst:553 N_GEN 0619 КОМАНДА 00 110 1732  СЧ    ТЕКОПЕ
// GENERATED/FROM-LST serp4.lst:554 N_GEN 0620 КОМАНДА 13 26 00000  ПО    (М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110173256600000
    emit_word(W_0164, f);
    // --- WORD 0165 @ 006245 ---
// GENERATED/FROM-LST serp4.lst:555 N_GEN 0621 КОМАНДА 00 036 0140 СДА 64+32 В
// МЛАДШИЕ РАЗРЯДЫ
// GENERATED/FROM-LST serp4.lst:556 N_GEN 0622 КОМАНДА 00 100 1732  ЗП    ТЕКОПЕ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036014001001732
    emit_word(W_0165, f);
    // --- WORD 0166 @ 006246 ---
// GENERATED/FROM-LST serp4.lst:557 N_GEN 0623 КОМАНДА 00 110 1732  СЧ    ТЕКОПЕ
// GENERATED/FROM-LST serp4.lst:558 N_GEN 0624 КОМАНДА 00 011 0000  И     П377
// GENERATED/N2 R: +СЕРП/ЕТХ=000171 +extra 10000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110173200110171
    emit_word(W_0166, f);
    // --- WORD 0167 @ 006247 ---
// GENERATED/FROM-LST serp4.lst:559 N_GEN 0625 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST serp4.lst:560 N_GEN 0626 КОМАНДА 00 26 06253 ПО ТОЛЦ
// ТОЛЬКО ОДНА ЦИФРА
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012017102606253
    emit_word(W_0167, f);
    // --- WORD 0168 @ 006250 ---
// GENERATED/FROM-LST serp4.lst:562 N_GEN 0628 КОМАНДА 00 010 6036  СЧ    Е40П1
// GENERATED/FROM-LST serp4.lst:563 N_GEN 0629 КОМАНДА 13 30 00000  ПБ    (М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010603657000000
    emit_word(W_0168, f);
    // --- WORD 0169 @ 006251 ---
// GENERATED/FROM-LST serp4.lst:565 N_GEN 0631 КОМАНДА 00 010 0000  СЧ    П400
// GENERATED/FROM-LST serp4.lst:566 N_GEN 0632 КОМАНДА 00 100 1732 ЗП ТЕКОПЕ ТАК
// НУЖНО
// GENERATED/N2 L: +СЕРП/Е9=000105 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010010501001732
    emit_word(W_0169, f);
    // --- WORD 0170 @ 006252 ---
// GENERATED/FROM-LST serp4.lst:567 N_GEN 0633 КОМАНДА 00 010 6041  СЧ    Е16П1
// GENERATED/FROM-LST serp4.lst:568 N_GEN 0634 КОМАНДА 13 30 00000  ПБ    (М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010604157000000
    emit_word(W_0170, f);
    // --- WORD 0171 @ 006253 ---
// GENERATED/FROM-LST serp4.lst:570 N_GEN 0636 КОМАНДА 00 010 6037  СЧ    Е32П1
// GENERATED/FROM-LST serp4.lst:571 N_GEN 0637 КОМАНДА 13 30 00000  ПБ    (М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010603757000000
    emit_word(W_0171, f);
    // --- WORD 0172 @ 006254 ---
// GENERATED/FROM-LST serp4.lst:583 N_GEN 0649 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST serp4.lst:584 N_GEN 0650 КОМАНДА 16 25 02001 СЛИА
// -ПОЛЕ1-’3777’(М16)
// COMMENT-SOURCE serp4.be:526 РОСПИСЬ СВОБОДНЫХ ЯЧЕЕК
// COMMENT-SOURCE serp4.be:527 В ЗОНАХ СТАНДАРТНЫХ ПАСПОРТОВ
// COMMENT-SOURCE serp4.be:528 ВХОДНЫЕ ЗНАЧЕНИЯ:
// COMMENT-SOURCE serp4.be:529 СМ - АДРЕС ПЕРВОЙ СВОБОДНОЙ ЯЧЕЙКИ
// COMMENT-SOURCE serp4.be:530 ИСПОЛЬЗУЕТСЯ М16
// COMMENT-SOURCE serp4.be:531 ВОЗВТАР ПО М13
// PROVENANCE lst-code PROVED  OBJECT 0040001672502001
    emit_word(W_0172, f);
    // === SECTION: РОСП0 ===
    // --- WORD 0173 @ 006255 ---
// GENERATED/FROM-LST serp4.lst:585 N_GEN 0651 КОМАНДА 00 010 0000  РОСП0  СЧ
// GENERATED/FROM-LST serp4.lst:586 N_GEN 0652 КОМАНДА 16 100 5777 ЗП
// ПОЛЕ1+’3777’(М16)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000071005777
    emit_word(W_0173, f);
    // --- WORD 0174 @ 006256 ---
// GENERATED/FROM-LST serp4.lst:587 N_GEN 0653 КОМАНДА 16 37 06255 ЦИКЛ
// РОСП0(М16)
// GENERATED/FROM-LST serp4.lst:588 N_GEN 0654 КОМАНДА 13 30 00000  ПБ    (М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370625557000000
    emit_word(W_0174, f);
    // --- WORD 0175 @ 006257 ---
// GENERATED/FROM-LST serp4.lst:602 N_GEN 0666 КОМАНДА 16 24 72000 УИА
// ПОЛЕ1(М16)
// GENERATED/FROM-LST serp4.lst:603 N_GEN 0667 КОМАНДА 17 24 74001 УИА
// -’3777’(М17)
// COMMENT-SOURCE serp4.be:542 ВЫДАЕТ АДРЕС ПЕРВОЙ СВОБОДНОЙ ЯЧЕЙКИ
// COMMENT-SOURCE serp4.be:543 В ЗОНАХ СТАНДАРТНЫХ ПАСПОРТОВ
// COMMENT-SOURCE serp4.be:544 ВЫХОДНЫЕ ЗНАЧЕНИЯ:* СМ АДРЕС СВОБОДНОЙ ЯЧЕЙКИ
// COMMENT-SOURCE serp4.be:545 СМ = 0  ВСЕ ЗАНЯТО
// COMMENT-SOURCE serp4.be:546 ВОЗВРАТ ПО М14
// PROVENANCE lst-code PROVED  OBJECT 7247200076474001
    emit_word(W_0175, f);
    // --- WORD 0176 @ 006260 ---
// GENERATED/FROM-LST serp4.lst:605 N_GEN 0669 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST serp4.lst:606 N_GEN 0670 КОМАНДА 00 26 06263  ПО    КОНПСВ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010000002606263
    emit_word(W_0176, f);
    // --- WORD 0177 @ 006261 ---
// GENERATED/FROM-LST serp4.lst:607 N_GEN 0671 КОМАНДА 16 23 00000  МОД   (М16)
// GENERATED/FROM-LST serp4.lst:608 N_GEN 0672 КОМАНДА 16 25 00000  СЛИА  (М16)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7230000072500000
    emit_word(W_0177, f);
    // --- WORD 0178 @ 006262 ---
// GENERATED/FROM-LST serp4.lst:609 N_GEN 0673 КОМАНДА 17 37 06260 ЦИКЛ
// ЦИКПСВ(М17)
// GENERATED/FROM-LST serp4.lst:610 N_GEN 0674 КОМАНДА 16 24 76000 УИА
// ПОЛЕ1+’4000’(М16)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7770626072476000
    emit_word(W_0178, f);
    // --- WORD 0179 @ 006263 ---
// GENERATED/FROM-LST serp4.lst:612 N_GEN 0676 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST serp4.lst:613 N_GEN 0677 КОМАНДА 14 30 00000  ПБ    (М14)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001663000000
    emit_word(W_0179, f);
    // === SECTION: ГЫН ===
    // --- WORD 0180 @ 006264 ---
// GENERATED/FROM-LST serp4.lst:621 N_GEN 0685 КОМАНДА 01 24 0000 ГЫН УИА
// ТЕСТЬ(М1)
// GENERATED/FROM-LST serp4.lst:622 N_GEN 0686 КОМАНДА 00 30 06274  ПБ    ОТВЕТ
// GENERATED/N2 L: +СЕРП/ТЕСТЬ1=002641 +extra 00000
// COMMENT-SOURCE serp4.be:565 БЛОК ВЫДАЧИ ДИАГНОСТИКИ
// COMMENT-SOURCE serp4.be:566 ВХОД ПО СООТВЕТСТВУЮЩЕЙ МЕТКЕ
// COMMENT-SOURCE serp4.be:567 ВЫХОД НА 'ОСЦИКЛ'
// PROVENANCE lst-reloc TESTED  OBJECT 0640264103006274
    emit_word(W_0180, f);
    // === SECTION: НИЧАВО ===
    // --- WORD 0181 @ 006265 ---
// GENERATED/FROM-LST serp4.lst:623 N_GEN 0687 КОМАНДА 01 24 0000 НИЧАВО УИА
// ТНЕВВЕ(М1)
// GENERATED/FROM-LST serp4.lst:624 N_GEN 0688 КОМАНДА 00 30 06274  ПБ    ОТВЕТ
// GENERATED/N2 L: +СЕРП/ТНЕВВЕ=000205 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0640020503006274
    emit_word(W_0181, f);
    // === SECTION: НЕТМРБ ===
    // --- WORD 0182 @ 006266 ---
// GENERATED/FROM-LST serp4.lst:625 N_GEN 0689 КОМАНДА 01 24 06043 НЕТМРБ УИА
// ТНУЖН(М1)
// GENERATED/FROM-LST serp4.lst:626 N_GEN 0690 КОМАНДА 00 30 06274  ПБ    ОТВЕТ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640604303006274
    emit_word(W_0182, f);
    // === SECTION: ОШКОД ===
    // --- WORD 0183 @ 006267 ---
// GENERATED/FROM-LST serp4.lst:627 N_GEN 0691 КОМАНДА 01 24 06052 ОШКОД УИА
// ТОШКОД(М1)
// GENERATED/FROM-LST serp4.lst:628 N_GEN 0692 КОМАНДА 00 30 06274  ПБ    ОТВЕТ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640605203006274
    emit_word(W_0183, f);
    // === SECTION: НМЕСТ ===
    // --- WORD 0184 @ 006270 ---
// GENERATED/FROM-LST serp4.lst:629 N_GEN 0693 КОМАНДА 13 24 06675 НМЕСТ УИА
// ЧТПАСП(М13)
// GENERATED/FROM-LST serp4.lst:630 N_GEN 0694 КОМАНДА 01 31 0000 ПВ ВЫДША(М1)
// GENERATED/N2 R: +СЕРП/ВЫДША=000712 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640667507100712
    emit_word(W_0184, f);
    // === SECTION: ТНЕТМ ===
    // --- WORD 0185 @ 006271 ---
// GENERATED/FROM-LST serp4.lst:631 N_GEN 0695 КОМАНДА 1102545013 220017 ТНЕТМ
// ТЕКСТ П’ДЛИНА > СВОБ’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1102545013220017
    emit_word(W_0185, f);
    // --- WORD 0186 @ 006272 ---
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0740746110427041
    emit_word(W_0186, f);
    // --- WORD 0187 @ 006273 ---
// GENERATED/FROM-LST serp4.lst:633 N_GEN 0696 КОМАНДА 0357740000 000000 КОНД
// П’.00000’М32В’377’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0357740000000000
    emit_word(W_0187, f);
    // === SECTION: ОТВЕТ ===
    // --- WORD 0188 @ 006274 ---
// GENERATED/FROM-LST serp4.lst:634 N_GEN 0697 КОМАНДА 13 24 06700 ОТВЕТ УИА
// ОСЦИКЛ(М13)
// GENERATED/FROM-LST serp4.lst:635 N_GEN 0698 КОМАНДА 00 30  0000  ПБ    ВЫДША
// GENERATED/N2 R: +СЕРП/ВЫДША=000712 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640670003000712
    emit_word(W_0188, f);
    // --- WORD 0189 @ 006275 ---
// GENERATED/FROM-LST serp4.lst:649 N_GEN 0712 КОМАНДА 00 042 0000  СЧИ
// GENERATED/FROM-LST serp4.lst:650 N_GEN 0713 КОМАНДА 00 000 0000  ЗП    ДСТРОК
// GENERATED/N2 R: +СЕРП/РАЯ2=070014 +extra 00000
// COMMENT-SOURCE serp4.be:587 ВЫЧИСЛЕНИЕ ДЛИНЫ МАССИВА В СТРОКАХ И СЛОВАХ
// COMMENT-SOURCE serp4.be:588 ВХОДНЫЕ ДАННЫЕ:
// COMMENT-SOURCE serp4.be:589 МАССИВ В 'РБПОЛЕ'
// COMMENT-SOURCE serp4.be:590 ВЫХОДНЫЕ ДАННЫЕ:
// COMMENT-SOURCE serp4.be:591 ДСЛОВ - ДЛИНА В СЛОВАХ
// COMMENT-SOURCE serp4.be:592 ДСТРОК - ДЛИНА В СТРОКАХ
// COMMENT-SOURCE serp4.be:593 РАБОЧИЕ:
// COMMENT-SOURCE serp4.be:594 РАЯ41,М1,М2,М17
// COMMENT-SOURCE serp4.be:595 ВОЗВРАТ ПО М16
// PROVENANCE lst-reloc TESTED  OBJECT 0042000001000014
    emit_word(W_0189, f);
    // --- WORD 0190 @ 006276 ---
// GENERATED/FROM-LST serp4.lst:651 N_GEN 0714 КОМАНДА 02 24 77773 УИА -5(М2)
// ДЛЯ ВС
// GENERATED/FROM-LST serp4.lst:652 N_GEN 0715 КОМАНДА 01 24 76000 УИА
// РБПОЛЕ(М1)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1247777306476000
    emit_word(W_0190, f);
    // --- WORD 0191 @ 006277 ---
// GENERATED/FROM-LST serp4.lst:654 N_GEN 0716 КОМАНДА 13 31 06352 ВЫЧДЛ1 ПВ
// ВС(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106352
    emit_word(W_0191, f);
    // --- WORD 0192 @ 006300 ---
// GENERATED/FROM-LST serp4.lst:655 N_GEN 0717 КОМАНДА 00 012 6023  НТЖ   П376
// GENERATED/FROM-LST serp4.lst:656 N_GEN 0718 КОМАНДА 00 26 06307 ПО ВЫЧДЛ2
// НАШЛИ КОНЕЦ ТЕКСТА
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012602302606307
    emit_word(W_0192, f);
    // --- WORD 0193 @ 006301 ---
// GENERATED/FROM-LST serp4.lst:657 N_GEN 0719 КОМАНДА 00 012 6023  НТЖ   П376
// GENERATED/FROM-LST serp4.lst:658 N_GEN 0720 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/N2 R: +СЕРП/ЕТХ=000171 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012602300120171
    emit_word(W_0193, f);
    // --- WORD 0194 @ 006302 ---
// GENERATED/FROM-LST serp4.lst:659 N_GEN 0721 КОМАНДА 00 27 06277  ПЕ    ВЫЧДЛ1
// GENERATED/FROM-LST serp4.lst:661 N_GEN 0723 КОМАНДА 01 010 0000  СЧ    (М1)
// COMMENT-SOURCE serp4.be:606 !  ЭТО СОПЛЯ ДЛЯ ПУСТЫХ СТРОК!!!
// PROVENANCE lst-code PROVED  OBJECT 0270627704100000
    emit_word(W_0194, f);
    // --- WORD 0195 @ 006303 ---
// GENERATED/FROM-LST serp4.lst:662 N_GEN 0724 КОМАНДА 02 020 0000 СБР П377(М2)
// МОДЕЛИРУЕМ ’ВС’
// GENERATED/FROM-LST serp4.lst:663 N_GEN 0725 КОМАНДА 00 012 0000  НТЖ   Е48П41
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 00000
// GENERATED/N2 R: +СЕРП/М40ЕТХ=000164 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1020017100120164
    emit_word(W_0195, f);
    // --- WORD 0196 @ 006304 ---
// GENERATED/FROM-LST serp4.lst:666 N_GEN 0726 КОМАНДА 13 24 06277 УИА
// ВЫЧДЛ1(М13) ДЛЯ ВОЗВРАТУ
// GENERATED/FROM-LST serp4.lst:667 N_GEN 0727 КОМАНДА 00 26 06352  ПО    ВС
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640627702606352
    emit_word(W_0196, f);
    // --- WORD 0197 @ 006305 ---
// GENERATED/FROM-LST serp4.lst:669 N_GEN 0729 КОМАНДА 00 010 0000  СЧ    ДСТРОК
// GENERATED/FROM-LST serp4.lst:670 N_GEN 0730 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/N2 L: +СЕРП/РАЯ2=070014 +extra 00000
// GENERATED/N2 R: +СЕРП/Е1=000115 +extra 30000
// COMMENT-SOURCE serp4.be:612 ! А ЭТО КОНЕЦ СОПЛИ ДЛЯ ПУСТЫХ СТРОК!!!
// PROVENANCE lst-reloc TESTED  OBJECT 0110001400130115
    emit_word(W_0197, f);
    // --- WORD 0198 @ 006306 ---
// GENERATED/FROM-LST serp4.lst:671 N_GEN 0731 КОМАНДА 00 000 0000  ЗП    ДСТРОК
// GENERATED/FROM-LST serp4.lst:672 N_GEN 0732 КОМАНДА 00 30 06277  ПБ    ВЫЧДЛ1
// GENERATED/N2 L: +СЕРП/РАЯ2=070014 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001403006277
    emit_word(W_0198, f);
    // === SECTION: ВЫЧДЛ2 ===
    // --- WORD 0199 @ 006307 ---
// GENERATED/FROM-LST serp4.lst:673 N_GEN 0733 КОМАНДА 01 25 02001 ВЫЧДЛ2 СЛИА
// -РБПОЛЕ+1(М1)
// GENERATED/FROM-LST serp4.lst:674 N_GEN 0734 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0650200100420001
    emit_word(W_0199, f);
    // --- WORD 0200 @ 006310 ---
// GENERATED/FROM-LST serp4.lst:675 N_GEN 0735 КОМАНДА 00 000 0000  ЗП    ДСЛОВ
// GENERATED/FROM-LST serp4.lst:676 N_GEN 0736 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/N2 L: +СЕРП/РАЯ3=070015 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001573000000
    emit_word(W_0200, f);
    // --- WORD 0201 @ 006311 ---
// GENERATED/FROM-LST serp4.lst:687 N_GEN 0747 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST serp4.lst:688 N_GEN 0748 КОМАНДА 00 000 0000  ЗП    ТЕКДИР
// GENERATED/N2 R: +СЕРП/РАЯ41=070030 +extra 00000
// COMMENT-SOURCE serp4.be:624 БЛОК РАЗБОРА ДИРЕКТИВЫ
// COMMENT-SOURCE serp4.be:625 М1-АДРЕС НАЧАЛА БУФЕРА ПРИЕМА
// COMMENT-SOURCE serp4.be:626 ТЕКДИР-ПЕРВЫЕ ТРИ СИМВОЛА ДИРЕКТИВЫ
// COMMENT-SOURCE serp4.be:627 ТЕКОПЕ-ОПЕРАНД
// COMMENT-SOURCE serp4.be:628 М2,М3,М4,М5-РАБОЧИЕ (ДЛЯ ВС И ЗС)
// COMMENT-SOURCE serp4.be:629 М6-СДВИГ
// COMMENT-SOURCE serp4.be:630 ВОЗВРАТ ПО М15
// PROVENANCE lst-reloc TESTED  OBJECT 0010000001000030
    emit_word(W_0201, f);
    // --- WORD 0202 @ 006312 ---
// GENERATED/FROM-LST serp4.lst:689 N_GEN 0749 КОМАНДА 00 000 0000  ЗП    РЯЧЗС
// GENERATED/FROM-LST serp4.lst:690 N_GEN 0750 КОМАНДА 00 010 0000  СЧ    Е48П41
// GENERATED/N2 L: +СЕРП/РАЯ=070012 +extra 00000
// GENERATED/N2 R: +СЕРП/М40ЕТХ=000164 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001200100164
    emit_word(W_0202, f);
    // --- WORD 0203 @ 006313 ---
// GENERATED/FROM-LST serp4.lst:691 N_GEN 0751 КОМАНДА 00 100 1732  ЗП    ТЕКОПЕ
// GENERATED/FROM-LST serp4.lst:692 N_GEN 0752 КОМАНДА 02 24 77773  УИА   -5(М2)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100173212477773
    emit_word(W_0203, f);
    // --- WORD 0204 @ 006314 ---
// GENERATED/FROM-LST serp4.lst:695 N_GEN 0754 КОМАНДА 13 31 06352 ПВ ВС(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106352
    emit_word(W_0204, f);
    // --- WORD 0205 @ 006315 ---
// GENERATED/FROM-LST serp4.lst:696 N_GEN 0755 КОМАНДА 00 000 0000  ЗП    РЯЗС
// GENERATED/FROM-LST serp4.lst:697 N_GEN 0756 КОМАНДА 00 012 0000  НТЖ   ТПРОБ
// GENERATED/N2 L: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/N2 R: +СЕРП/Е4П1=000032 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001700120032
    emit_word(W_0205, f);
    // --- WORD 0206 @ 006316 ---
// GENERATED/FROM-LST serp4.lst:698 N_GEN 0757 КОМАНДА 00 26 06314  ПО    НЕЗПРО
// GENERATED/FROM-LST serp4.lst:699 N_GEN 0758 КОМАНДА 00 010 0000  СЧ    РЯЗС
// GENERATED/N2 R: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260631401100017
    emit_word(W_0206, f);
    // --- WORD 0207 @ 006317 ---
// GENERATED/FROM-LST serp4.lst:700 N_GEN 0759 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST serp4.lst:701 N_GEN 0760 КОМАНДА 15 26 00000  ПО    (М15)
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012017166600000
    emit_word(W_0207, f);
    // --- WORD 0208 @ 006320 ---
// GENERATED/FROM-LST serp4.lst:702 N_GEN 0761 КОМАНДА 05 24 00002  УИА   2(М5)
// GENERATED/FROM-LST serp4.lst:703 N_GEN 0762 КОМАНДА 06 24 00030  УИА   24(М6)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640000232400030
    emit_word(W_0208, f);
    // --- WORD 0209 @ 006321 ---
// GENERATED/FROM-LST serp4.lst:705 N_GEN 0764 КОМАНДА 00 010 0000  СЧ    ТЕКДИР
// GENERATED/FROM-LST serp4.lst:706 N_GEN 0765 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/N2 L: +СЕРП/РАЯ41=070030 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110003000360070
    emit_word(W_0209, f);
    // --- WORD 0210 @ 006322 ---
// GENERATED/FROM-LST serp4.lst:707 N_GEN 0766 КОМАНДА 00 015 0000  ИЛИ   РЯЗС
// GENERATED/FROM-LST serp4.lst:708 N_GEN 0767 КОМАНДА 00 000 0000  ЗП    ТЕКДИР
// GENERATED/N2 L: +СЕРП/РАЯ11=070017 +extra 50000
// GENERATED/N2 R: +СЕРП/РАЯ41=070030 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0115001701000030
    emit_word(W_0210, f);
    // --- WORD 0211 @ 006323 ---
// GENERATED/FROM-LST serp4.lst:709 N_GEN 0768 КОМАНДА 06 25 77770  СЛИА  -8(М6)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3257777002200000
    emit_word(W_0211, f);
    // --- WORD 0212 @ 006324 ---
// GENERATED/FROM-LST serp4.lst:713 N_GEN 0770 КОМАНДА 13 31 06352 ПВ ВС(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106352
    emit_word(W_0212, f);
    // --- WORD 0213 @ 006325 ---
// GENERATED/FROM-LST serp4.lst:714 N_GEN 0771 КОМАНДА 00 000 0000  ЗП    РЯЗС
// GENERATED/FROM-LST serp4.lst:715 N_GEN 0772 КОМАНДА 00 012 0000  НТЖ   ТПРОБ
// GENERATED/N2 L: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/N2 R: +СЕРП/Е4П1=000032 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001700120032
    emit_word(W_0213, f);
    // --- WORD 0214 @ 006326 ---
// GENERATED/FROM-LST serp4.lst:716 N_GEN 0773 КОМАНДА 00 26 06332  ПО    УЖЕОПЕ
// GENERATED/FROM-LST serp4.lst:717 N_GEN 0774 КОМАНДА 00 010 0000  СЧ    РЯЗС
// GENERATED/N2 R: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260633201100017
    emit_word(W_0214, f);
    // --- WORD 0215 @ 006327 ---
// GENERATED/FROM-LST serp4.lst:718 N_GEN 0775 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST serp4.lst:719 N_GEN 0776 КОМАНДА 15 26 00000  ПО    (М15)
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012017166600000
    emit_word(W_0215, f);
    // --- WORD 0216 @ 006330 ---
// GENERATED/FROM-LST serp4.lst:720 N_GEN 0777 КОМАНДА 05 34 06324 ПИО
// ИЩИРАЗ(М5)
// GENERATED/FROM-LST serp4.lst:721 N_GEN 0778 КОМАНДА 05 25 77777  СЛИА  -1(М5)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2740632426577777
    emit_word(W_0216, f);
    // --- WORD 0217 @ 006331 ---
// GENERATED/FROM-LST serp4.lst:722 N_GEN 0779 КОМАНДА 00 30 06321  ПБ    ЗАПДИР
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300632102200000
    emit_word(W_0217, f);
    // --- WORD 0218 @ 006332 ---
// GENERATED/FROM-LST serp4.lst:726 N_GEN 0782 КОМАНДА 04 24 77773  УИА   -5(М4)
// GENERATED/FROM-LST serp4.lst:727 N_GEN 0783 КОМАНДА 03 24 71732 УИА
// ТЕКОПЕ(М3)
// COMMENT-SOURCE serp4.be:665 ------*
// PROVENANCE lst-code PROVED  OBJECT 2247777316471732
    emit_word(W_0218, f);
    // --- WORD 0219 @ 006333 ---
// GENERATED/FROM-LST serp4.lst:728 N_GEN 0784 КОМАНДА 05 24 77770  УИА   -8(М5)
// GENERATED/FROM-LST serp4.lst:731 N_GEN 0785 КОМАНДА 14 24 06334 УИА
// ПДОЕТХ(М14)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2647777062406334
    emit_word(W_0219, f);
    // --- WORD 0220 @ 006334 ---
// GENERATED/FROM-LST serp4.lst:733 N_GEN 0787 КОМАНДА 00 010 0000  СЧ    РЯЧЗС
// GENERATED/FROM-LST serp4.lst:734 N_GEN 0788 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/N2 L: +СЕРП/РАЯ=070012 +extra 00000
// GENERATED/N2 R: +СЕРП/ЕТХ=000171 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001200120171
    emit_word(W_0220, f);
    // --- WORD 0221 @ 006335 ---
// GENERATED/FROM-LST serp4.lst:735 N_GEN 0789 КОМАНДА 15 26 00000  ПО    (М15)
// GENERATED/FROM-LST serp4.lst:736 N_GEN 0790 КОМАНДА 05 37 06457  ЦИКЛ  ПС(М5)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6660000027706457
    emit_word(W_0221, f);
    // --- WORD 0222 @ 006336 ---
// GENERATED/FROM-LST serp4.lst:737 N_GEN 0791 КОМАНДА 00 010 0000  СЧ    П377
// GENERATED/FROM-LST serp4.lst:738 N_GEN 0792 КОМАНДА 15 044 0013 УИИ М13(М15)
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010017164440013
    emit_word(W_0222, f);
    // --- WORD 0223 @ 006337 ---
// GENERATED/FROM-LST serp4.lst:739 N_GEN 0793 КОМАНДА 00 30 06341  ПБ    ЗСС
// COMMENT-SOURCE serp4.be:682 ЗАПИСЬ СИМВОЛА
// COMMENT-SOURCE serp4.be:683 ВХОДНЫЕ ЗНАЧЕНИЯ:
// COMMENT-SOURCE serp4.be:684 ДЛЯ ЗСС-СИМВОЛ НА СУММАТОРЕ
// COMMENT-SOURCE serp4.be:685 ДЛЯ ЗС-В 1-8 РР РЯЗС
// COMMENT-SOURCE serp4.be:686 М3-АДРЕС БУФЕРА (КУДА ПИСАТЬ)
// COMMENT-SOURCE serp4.be:687 М4-НОМЕР БАЙТА-6
// COMMENT-SOURCE serp4.be:688 ВОЗВРАТ ПО М13
// PROVENANCE lst-code PROVED  OBJECT 0300634102200000
    emit_word(W_0223, f);
    // --- WORD 0224 @ 006340 ---
// GENERATED/FROM-LST serp4.lst:753 N_GEN 0806 КОМАНДА 00 010 0000  СЧ    РЯЗС
// GENERATED/FROM-LST serp4.lst:754 N_GEN 0807 КОМАНДА 00 000 0000  ЗП    РЯЧЗС
// GENERATED/N2 L: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/N2 R: +СЕРП/РАЯ=070012 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001701000012
    emit_word(W_0224, f);
    // --- WORD 0225 @ 006341 ---
// GENERATED/FROM-LST serp4.lst:756 N_GEN 0809 КОМАНДА 00 000 0000  ЗП    РЯЧЗС
// GENERATED/FROM-LST serp4.lst:757 N_GEN 0810 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/N2 L: +СЕРП/РАЯ=070012 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001214100000
    emit_word(W_0225, f);
    // --- WORD 0226 @ 006342 ---
// GENERATED/FROM-LST serp4.lst:758 N_GEN 0811 КОМАНДА 04 015 0000 ИЛИ П377(М4)
// GENERATED/FROM-LST serp4.lst:759 N_GEN 0812 КОМАНДА 04 012 0000 НТЖ П377(М4)
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 50000
// GENERATED/N2 R: +СЕРП/ЕТХ=000171 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2015017120120171
    emit_word(W_0226, f);
    // --- WORD 0227 @ 006343 ---
// GENERATED/FROM-LST serp4.lst:760 N_GEN 0813 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST serp4.lst:761 N_GEN 0814 КОМАНДА 00 010 0000  СЧ    РЯЧЗС
// GENERATED/N2 R: +СЕРП/РАЯ=070012 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400000001100012
    emit_word(W_0227, f);
    // --- WORD 0228 @ 006344 ---
// GENERATED/FROM-LST serp4.lst:762 N_GEN 0815 КОМАНДА 00 036 0030  СДА   64-40
// GENERATED/FROM-LST serp4.lst:763 N_GEN 0816 КОМАНДА 04 021 0000 РЗБ П377(М4)
// GENERATED/N2 R: +СЕРП/ЕТХ=000171 +extra 10000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036003020210171
    emit_word(W_0228, f);
    // --- WORD 0229 @ 006345 ---
// GENERATED/FROM-LST serp4.lst:764 N_GEN 0817 КОМАНДА 03 015 0000  ИЛИ   (М3)
// GENERATED/FROM-LST serp4.lst:765 N_GEN 0818 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415000014000000
    emit_word(W_0229, f);
    // --- WORD 0230 @ 006346 ---
// GENERATED/FROM-LST serp4.lst:766 N_GEN 0819 КОМАНДА 13 22 00000  МОДА  (М13)
// GENERATED/FROM-LST serp4.lst:767 N_GEN 0820 КОМАНДА 04 37 00000  ЦИКЛ  (М4)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5620000023700000
    emit_word(W_0230, f);
    // --- WORD 0231 @ 006347 ---
// GENERATED/FROM-LST serp4.lst:768 N_GEN 0821 КОМАНДА 03 25 00001  СЛИА  1(М3)
// GENERATED/FROM-LST serp4.lst:769 N_GEN 0822 КОМАНДА 04 24 77773  УИА   -5(М4)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1650000122477773
    emit_word(W_0231, f);
    // --- WORD 0232 @ 006350 ---
// GENERATED/FROM-LST serp4.lst:770 N_GEN 0823 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST serp4.lst:771 N_GEN 0824 КОМАНДА 00 012 6076  НТЖ   КПОЛЕ1
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000300126076
    emit_word(W_0232, f);
    // --- WORD 0233 @ 006351 ---
// GENERATED/FROM-LST serp4.lst:772 N_GEN 0825 КОМАНДА 00 26 06426  ПО    АМЦХ
// GENERATED/FROM-LST serp4.lst:773 N_GEN 0826 КОМАНДА 13 30 00000  ПБ    (М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260642657000000
    emit_word(W_0233, f);
    // --- WORD 0234 @ 006352 ---
// GENERATED/FROM-LST serp4.lst:785 N_GEN 0838 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST serp4.lst:786 N_GEN 0839 КОМАНДА 02 020 0000 СБР П377(М2)
// GENERATED/N2 R: +СЕРП/ЕТХ=000171 +extra 00000
// COMMENT-SOURCE serp4.be:714 ВЫБОР СИМВОЛА
// COMMENT-SOURCE serp4.be:715 ВХОДНЫЕ ЗНАЧЕНИЯ:
// COMMENT-SOURCE serp4.be:716 М1-АДРЕС НАЧАЛА БУФЕРА
// COMMENT-SOURCE serp4.be:717 М2-НОМЕР БАЙТА-6
// COMMENT-SOURCE serp4.be:718 ВЫХОДНЫЕ ЗНАЧЕНИЯ:
// COMMENT-SOURCE serp4.be:719 СМ-ВЫБРАННЫЙ СИМВОЛ
// COMMENT-SOURCE serp4.be:720 ВОЗВРАТ ПО М13
// PROVENANCE lst-reloc TESTED  OBJECT 0410000010200171
    emit_word(W_0234, f);
    // --- WORD 0235 @ 006353 ---
// GENERATED/FROM-LST serp4.lst:787 N_GEN 0840 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST serp4.lst:788 N_GEN 0841 КОМАНДА 13 22 00000  МОДА  (М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036015056200000
    emit_word(W_0235, f);
    // --- WORD 0236 @ 006354 ---
// GENERATED/FROM-LST serp4.lst:789 N_GEN 0842 КОМАНДА 02 37 00000  ЦИКЛ  (М2)
// GENERATED/FROM-LST serp4.lst:790 N_GEN 0843 КОМАНДА 01 25 00001  СЛИА  1(М1)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1370000006500001
    emit_word(W_0236, f);
    // --- WORD 0237 @ 006355 ---
// GENERATED/FROM-LST serp4.lst:791 N_GEN 0844 КОМАНДА 02 24 77773  УИА   -5(М2)
// GENERATED/FROM-LST serp4.lst:792 N_GEN 0845 КОМАНДА 13 30 00000  ПБ    (М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1247777357000000
    emit_word(W_0237, f);
    // --- WORD 0238 @ 006356 ---
// GENERATED/FROM-LST serp4.lst:813 N_GEN 0864 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST serp4.lst:814 N_GEN 0865 КОМАНДА 00 000 0000 ЗП РАЯ41
// АДРЕС ВОЗВРАТА
// GENERATED/N2 R: +СЕРП/РАЯ41=070030 +extra 00000
// COMMENT-SOURCE serp4.be:734 УСЛОЖНЕННЫЙ ВАРИАНТ 'ВС'
// COMMENT-SOURCE serp4.be:735 С КОНТРОЛЕМ ВЫБИРАЕМОГО СИМВОЛА
// COMMENT-SOURCE serp4.be:736 ВХОДНЫЕ ЗНАЧЕНИЯ:
// COMMENT-SOURCE serp4.be:737 М1,М2 - КАК ДЛЯ 'ВС'
// COMMENT-SOURCE serp4.be:738 М17   - ВЫХОД ПРИ ВЫБОРКЕ ГРАНИЧНОГО СИМВОЛА
// COMMENT-SOURCE serp4.be:739 М6 - ВЫХОД ПРИ ВЫБОРКЕ КОНЕЧНОГО СИМВОЛА
// COMMENT-SOURCE serp4.be:740 РЯГВСК - КОНЕЧНЫЙ СИМВОЛ
// COMMENT-SOURCE serp4.be:741 ВЫБСК,ВЫБСК+1... - ПРОПУСКАЕМЫЕ СИМВОЛЫ
// COMMENT-SOURCE serp4.be:742 РЯВСК - ГРАНИЧНЫЙ СИМВОЛ
// COMMENT-SOURCE serp4.be:743 ВЫХОДНЫЕ ЗНАЧЕНИЯ:
// COMMENT-SOURCE serp4.be:744 АНАЛОГИЧНО 'ВС'
// COMMENT-SOURCE serp4.be:745 ИСПОЛЬЗУЮТСЯ РАЯ41,РАЯ42,РАЯ33
// COMMENT-SOURCE serp4.be:746 ВЫХОД ПО М13
// PROVENANCE lst-reloc TESTED  OBJECT 0042001301000030
    emit_word(W_0238, f);
    // --- WORD 0239 @ 006357 ---
// GENERATED/FROM-LST serp4.lst:815 N_GEN 0866 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST serp4.lst:816 N_GEN 0867 КОМАНДА 00 000 0000 ЗП РАЯ42
// НУЖНО ВОССТАНОВИТЬ
// GENERATED/N2 R: +СЕРП/РАЯ42=070031 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001601000031
    emit_word(W_0239, f);
    // === SECTION: ВЫБРОС ===
    // --- WORD 0240 @ 006360 ---
// GENERATED/FROM-LST serp4.lst:817 N_GEN 0868 КОМАНДА 16 24 77777 ВЫБРОС УИА
// -ДЛИВСК(М16)
// GENERATED/FROM-LST serp4.lst:818 N_GEN 0869 КОМАНДА 13 31 06352 ПВ ВС(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777757106352
    emit_word(W_0240, f);
    // --- WORD 0241 @ 006361 ---
// GENERATED/FROM-LST serp4.lst:819 N_GEN 0870 КОМАНДА 00 000 0000  ЗП    РАЯ33
// GENERATED/FROM-LST serp4.lst:820 N_GEN 0871 КОМАНДА 00 112 1736 НТЖ РЯВСК
// ГРАНИЧНЫЙ СИМВОЛ
// GENERATED/N2 L: +СЕРП/РАЯ33=070027 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100002701121736
    emit_word(W_0241, f);
    // --- WORD 0242 @ 006362 ---
// GENERATED/FROM-LST serp4.lst:821 N_GEN 0872 КОМАНДА 17 26 00000 ПО (М17)
// ВЫХОД
// GENERATED/FROM-LST serp4.lst:822 N_GEN 0873 КОМАНДА 00 112 1736  НТЖ   РЯВСК
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7660000001121736
    emit_word(W_0242, f);
    // --- WORD 0243 @ 006363 ---
// GENERATED/FROM-LST serp4.lst:823 N_GEN 0874 КОМАНДА 00 005 6020  ВЧ    РЯГВСК
// GENERATED/FROM-LST serp4.lst:824 N_GEN 0875 КОМАНДА 00 26 06371  ПО    ВСГР
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0005602002606371
    emit_word(W_0243, f);
    // === SECTION: СИПРО ===
    // --- WORD 0244 @ 006364 ---
// GENERATED/FROM-LST serp4.lst:825 N_GEN 0876 КОМАНДА 16 110 1740 СИПРО СЧ
// ВЫБСК+ДЛИВСК(М16)
// GENERATED/FROM-LST serp4.lst:826 N_GEN 0877 КОМАНДА 00 012 0000  НТЖ   РАЯ33
// GENERATED/N2 R: +СЕРП/РАЯ33=070027 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7110174001120027
    emit_word(W_0244, f);
    // --- WORD 0245 @ 006365 ---
// GENERATED/FROM-LST serp4.lst:827 N_GEN 0878 КОМАНДА 00 26 06360  ПО    ВЫБРОС
// GENERATED/FROM-LST serp4.lst:828 N_GEN 0879 КОМАНДА 16 37 06364 ЦИКЛ
// СИПРО(М16)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260636073706364
    emit_word(W_0245, f);
    // --- WORD 0246 @ 006366 ---
// GENERATED/FROM-LST serp4.lst:829 N_GEN 0880 КОМАНДА 00 23  0000  МОД   РАЯ42
// GENERATED/FROM-LST serp4.lst:830 N_GEN 0881 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/N2 L: +СЕРП/РАЯ42=070031 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237003172400000
    emit_word(W_0246, f);
    // --- WORD 0247 @ 006367 ---
// GENERATED/FROM-LST serp4.lst:831 N_GEN 0882 КОМАНДА 00 010 0000  СЧ    РАЯ33
// GENERATED/FROM-LST serp4.lst:832 N_GEN 0883 КОМАНДА 00 23  0000  МОД   РАЯ41
// GENERATED/N2 L: +СЕРП/РАЯ33=070027 +extra 00000
// GENERATED/N2 R: +СЕРП/РАЯ41=070030 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110002702370030
    emit_word(W_0247, f);
    // --- WORD 0248 @ 006370 ---
// GENERATED/FROM-LST serp4.lst:833 N_GEN 0884 КОМАНДА 00 30 00000  ПБ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300000002200000
    emit_word(W_0248, f);
    // --- WORD 0249 @ 006371 ---
// GENERATED/FROM-LST serp4.lst:836 N_GEN 0886 КОМАНДА 00 23  0000  МОД   РАЯ42
// GENERATED/FROM-LST serp4.lst:837 N_GEN 0887 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/N2 L: +СЕРП/РАЯ42=070031 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237003172400000
    emit_word(W_0249, f);
    // --- WORD 0250 @ 006372 ---
// GENERATED/FROM-LST serp4.lst:838 N_GEN 0888 КОМАНДА 00 010 0000  СЧ    РАЯ33
// GENERATED/FROM-LST serp4.lst:839 N_GEN 0889 КОМАНДА 06 30 00000  ПБ    (М6)
// GENERATED/N2 L: +СЕРП/РАЯ33=070027 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110002733000000
    emit_word(W_0250, f);
    // --- WORD 0251 @ 006373 ---
// GENERATED/FROM-LST serp4.lst:852 N_GEN 0902 КОМАНДА 17 24 06414 УИА
// ФПАКП(М17) ПЕРЕХОД ПРИ КОНЦЕ ПАСПОРТА
// GENERATED/FROM-LST serp4.lst:853 N_GEN 0903 КОМАНДА 14 31 06456 ПВ ПСК(М14)
// ПЕРЕПИСЬ С КОНТРОЛЕМ
// COMMENT-SOURCE serp4.be:778 ПАКУЕТ ПАСПОРТ
// COMMENT-SOURCE serp4.be:779 ВХОДНЫЕ ЗНАЧЕНИЯ:
// COMMENT-SOURCE serp4.be:780 РЯВСК - СИМВОЛ КОНЦА ПАСПОРТА
// COMMENT-SOURCE serp4.be:781 ВЫБСК+1 - ВТОРОЙ ВЫБРАСЫВАЕМЫЙ СИМВОЛ
// COMMENT-SOURCE serp4.be:782 М1,М2,М3,М4 - НАСТРОЕНЫ ДЛЯ 'ВС' И 'ЗС'
// COMMENT-SOURCE serp4.be:783 ИСПОЛЬЗУЮТСЯ М16,М17
// COMMENT-SOURCE serp4.be:784 ВЫХОД ПО М15
// PROVENANCE lst-code PROVED  OBJECT 7640641463106456
    emit_word(W_0251, f);
    // --- WORD 0252 @ 006374 ---
// GENERATED/FROM-LST serp4.lst:854 N_GEN 0904 КОМАНДА 00 012 0000  НТЖ   ТНАДЧ
// GENERATED/FROM-LST serp4.lst:855 N_GEN 0905 КОМАНДА 00 27 06373 ПЕ ПАКП
// ПРОГОН ДО НАДЧЕРКА
// GENERATED/N2 L: +СЕРП/В115=000136 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012013602706373
    emit_word(W_0252, f);
    // --- WORD 0253 @ 006375 ---
// GENERATED/FROM-LST serp4.lst:857 N_GEN 0906 КОМАНДА 14 31 06456 ПВ ПСК(М14)
// ПЕРЕПИСАЛИ ПЕРВЫЙ ПОСЛЕ НАДЧЕРКА
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063106456
    emit_word(W_0253, f);
    // --- WORD 0254 @ 006376 ---
// GENERATED/FROM-LST serp4.lst:858 N_GEN 0907 КОМАНДА 00 012 6067  НТЖ   ТЕ
// GENERATED/FROM-LST serp4.lst:861 N_GEN 0908 КОМАНДА 00 27 06373 ПЕ ПАКП ИЩЕМ
// ’Е’ ПОСЛЕ НАДЧЕРКА
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012606702706373
    emit_word(W_0254, f);
    // --- WORD 0255 @ 006377 ---
// GENERATED/FROM-LST serp4.lst:862 N_GEN 0909 КОМАНДА 00 010 0000  СЧ    ТПРОБ
// GENERATED/FROM-LST serp4.lst:863 N_GEN 0910 КОМАНДА 00 100 1737 ЗП ВЫБСК
// ТЕПЕРЬ НУЖНО ВЫБРАСЫВАТЬ ПРОБЕЛЫ
// GENERATED/N2 L: +СЕРП/Е4П1=000032 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010003201001737
    emit_word(W_0255, f);
    // --- WORD 0256 @ 006400 ---
// GENERATED/FROM-LST serp4.lst:865 N_GEN 0911 КОМАНДА 14 31 06456 ПАКП1 ПВ
// ПСК(М14)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063106456
    emit_word(W_0256, f);
    // --- WORD 0257 @ 006401 ---
// GENERATED/FROM-LST serp4.lst:866 N_GEN 0912 КОМАНДА 00 012 6065  НТЖ   ТА
// GENERATED/FROM-LST serp4.lst:867 N_GEN 0913 КОМАНДА 00 26 06407 ПО ПАКПА ВВОД
// ПО ПРИЗНАКУ ’А’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012606502606407
    emit_word(W_0257, f);
    // --- WORD 0258 @ 006402 ---
// GENERATED/FROM-LST serp4.lst:868 N_GEN 0914 КОМАНДА 00 012 6065  НТЖ   ТА
// GENERATED/FROM-LST serp4.lst:869 N_GEN 0915 КОМАНДА 00 012 0000  НТЖ   ТБ
// GENERATED/N2 R: +СЕРП/ББ=000172 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012606500120172
    emit_word(W_0258, f);
    // --- WORD 0259 @ 006403 ---
// GENERATED/FROM-LST serp4.lst:870 N_GEN 0916 КОМАНДА 00 27 06400 ПЕ ПАКП1 НЕ
// ’А’ И НЕ ’Б’
// GENERATED/FROM-LST serp4.lst:871 N_GEN 0917 КОМАНДА 16 24 77773 УИА -5(М16)
// ШЕСТЬ СИМВОЛОВ С КОНТРОЛЕМ ’377’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270640072477773
    emit_word(W_0259, f);
    // --- WORD 0260 @ 006404 ---
// GENERATED/FROM-LST serp4.lst:873 N_GEN 0918 КОМАНДА 14 31 06457 ПАКБ ПВ
// ПС(М14)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063106457
    emit_word(W_0260, f);
    // --- WORD 0261 @ 006405 ---
// GENERATED/FROM-LST serp4.lst:874 N_GEN 0919 КОМАНДА 00 112 1736  НТЖ   РЯВСК
// GENERATED/FROM-LST serp4.lst:875 N_GEN 0920 КОМАНДА 00 26 06414  ПО    ФПАКП
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0112173602606414
    emit_word(W_0261, f);
    // --- WORD 0262 @ 006406 ---
// GENERATED/FROM-LST serp4.lst:876 N_GEN 0921 КОМАНДА 16 37 06404 ЦИКЛ
// ПАКБ(М16)
// GENERATED/FROM-LST serp4.lst:877 N_GEN 0922 КОМАНДА 00 30 06400  ПБ    ПАКП1
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370640403006400
    emit_word(W_0262, f);
    // --- WORD 0263 @ 006407 ---
// GENERATED/FROM-LST serp4.lst:880 N_GEN 0924 КОМАНДА 14 31 06456 ПВ ПСК(М14)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063106456
    emit_word(W_0263, f);
    // --- WORD 0264 @ 006410 ---
// GENERATED/FROM-LST serp4.lst:881 N_GEN 0925 КОМАНДА 00 005 6025  ВЧ    П6
// GENERATED/FROM-LST serp4.lst:882 N_GEN 0926 КОМАНДА 00 26 06400 ПО ПАКП1 ЭТО
// НЕ ЦИФРА < 6
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0005602502606400
    emit_word(W_0264, f);
    // --- WORD 0265 @ 006411 ---
// GENERATED/FROM-LST serp4.lst:883 N_GEN 0927 КОМАНДА 00 010 0000  СЧ    РЯЧЗС
// GENERATED/FROM-LST serp4.lst:884 N_GEN 0928 КОМАНДА 14 31 06104 ПВ ВВОДА(М14)
// ВВОД ПО ’А’
// GENERATED/N2 L: +СЕРП/РАЯ=070012 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001263106104
    emit_word(W_0265, f);
    // --- WORD 0266 @ 006412 ---
// GENERATED/FROM-LST serp4.lst:885 N_GEN 0929 КОМАНДА 00 27 06414 ПЕ ФПАКП
// ДОБРАЛИСЬ ДО КОНЦА МАССИВА
// GENERATED/FROM-LST serp4.lst:886 N_GEN 0930 КОМАНДА 17 24 06414 УИА
// ФПАКП(М17) ’ВВОДА’ ИСПОРТИЛ НАМ М17
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270641476406414
    emit_word(W_0266, f);
    // --- WORD 0267 @ 006413 ---
// GENERATED/FROM-LST serp4.lst:887 N_GEN 0931 КОМАНДА 13 24 06400 УИА
// ПАКП1(М13)
// GENERATED/FROM-LST serp4.lst:888 N_GEN 0932 КОМАНДА 00 30 06340  ПБ    ЗС
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640640003006340
    emit_word(W_0267, f);
    // --- WORD 0268 @ 006414 ---
// GENERATED/FROM-LST serp4.lst:890 N_GEN 0934 КОМАНДА 00 110 1731  СЧ    ЯЧРЕЖ
// GENERATED/FROM-LST serp4.lst:891 N_GEN 0935 КОМАНДА 00 011 0000  И     Е7
// GENERATED/N2 R: +СЕРП/Е7=000107 +extra 10000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110173100110107
    emit_word(W_0268, f);
    // --- WORD 0269 @ 006415 ---
// GENERATED/FROM-LST serp4.lst:892 N_GEN 0936 КОМАНДА 15 27 00000  ПЕ    (М15)
// GENERATED/FROM-LST serp4.lst:893 N_GEN 0937 КОМАНДА 00 042 0003 СЧИ М3 КОНЕЦ
// ПАСПОРТА
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6670000000420003
    emit_word(W_0269, f);
    // --- WORD 0270 @ 006416 ---
// GENERATED/FROM-LST serp4.lst:894 N_GEN 0938 КОМАНДА 00 105 1734  ВЧ    НАЧПТЕ
// GENERATED/FROM-LST serp4.lst:895 N_GEN 0939 КОМАНДА 00 004 0000 СЛ Е1 НОВАЯ
// ДЛИНА
// GENERATED/N2 R: +СЕРП/Е1=000115 +extra 40000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0105173400040115
    emit_word(W_0270, f);
    // --- WORD 0271 @ 006417 ---
// GENERATED/FROM-LST serp4.lst:896 N_GEN 0940 КОМАНДА 00 100 1735  ЗП    ДЛИПТЕ
// GENERATED/FROM-LST serp4.lst:897 N_GEN 0941 КОМАНДА 00 23 71734  МОД   НАЧПТЕ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100173502371734
    emit_word(W_0271, f);
    // --- WORD 0272 @ 006420 ---
// GENERATED/FROM-LST serp4.lst:898 N_GEN 0942 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST serp4.lst:899 N_GEN 0943 КОМАНДА 00 011 0000 И Е48П33
// ОЧИСТИЛИ МЕСТО ДЛЯ НОВОЙ ДЛИНЫ
// GENERATED/N2 R: +СЕРП/Е48П33=000030 +extra 10000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000000110030
    emit_word(W_0272, f);
    // --- WORD 0273 @ 006421 ---
// GENERATED/FROM-LST serp4.lst:900 N_GEN 0944 КОМАНДА 00 115 1735  ИЛИ   ДЛИПТЕ
// GENERATED/FROM-LST serp4.lst:901 N_GEN 0945 КОМАНДА 00 23 71734  МОД   НАЧПТЕ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0115173502371734
    emit_word(W_0273, f);
    // --- WORD 0274 @ 006422 ---
// GENERATED/FROM-LST serp4.lst:902 N_GEN 0946 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST serp4.lst:903 N_GEN 0947 КОМАНДА 00 010 0000  СЧ    П377
// GENERATED/N2 R: +СЕРП/ЕТХ=000171 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000000000100171
    emit_word(W_0274, f);
    // --- WORD 0275 @ 006423 ---
// GENERATED/FROM-LST serp4.lst:904 N_GEN 0948 КОМАНДА 03 044 0016 УИИ М16(М3) В
// М3 АДРЕС,КУДА СЕЙЧАС ЗАПИШУТ
// GENERATED/FROM-LST serp4.lst:905 N_GEN 0949 КОМАНДА 13 31 06341 ПВ ЗСС(М13)
// СИМВОЛ КОНЦА ПАСПОРТА В ПОЛЕ1
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1444001657106341
    emit_word(W_0275, f);
    // --- WORD 0276 @ 006424 ---
// GENERATED/FROM-LST serp4.lst:906 N_GEN 0950 КОМАНДА 16 25 00001  СЛИА  1(М16)
// GENERATED/FROM-LST serp4.lst:907 N_GEN 0951 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250000100420016
    emit_word(W_0276, f);
    // --- WORD 0277 @ 006425 ---
// GENERATED/FROM-LST serp4.lst:908 N_GEN 0952 КОМАНДА 15 044 0013 УИИ М13(М15)
// АДРЕС ВОЗВРАТА
// GENERATED/FROM-LST serp4.lst:909 N_GEN 0953 КОМАНДА 00 30 06254  ПБ    РОСП
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6444001303006254
    emit_word(W_0277, f);
    // --- WORD 0278 @ 006426 ---
// GENERATED/FROM-LST serp4.lst:911 N_GEN 0955 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/FROM-LST serp4.lst:912 N_GEN 0956 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010011567000000
    emit_word(W_0278, f);
    // --- WORD 0279 @ 006427 ---
// GENERATED/FROM-LST serp4.lst:923 N_GEN 0967 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST serp4.lst:926 N_GEN 0968 КОМАНДА 00 000 0000 ЗП РАЯ21
// АДРЕС ВОЗВРАТА
// GENERATED/N2 R: +СЕРП/РАЯ21=070022 +extra 00000
// COMMENT-SOURCE serp4.be:845 УПАКОВКА В ПОЛЕ1
// COMMENT-SOURCE serp4.be:846 ВХОДНЫЕ ЗНАЧЕНИЯ:
// COMMENT-SOURCE serp4.be:847 НАЧПТЕ - НАЧАЛО ПАСПОРТА В ПОЛЕ1
// COMMENT-SOURCE serp4.be:848 ИСПОЛЬЗУЕТСЯ РАЯ21
// COMMENT-SOURCE serp4.be:849 ВОЗВРАТ ПО М13
// PROVENANCE lst-reloc TESTED  OBJECT 0042001301000022
    emit_word(W_0279, f);
    // --- WORD 0280 @ 006430 ---
// GENERATED/FROM-LST serp4.lst:927 N_GEN 0969 КОМАНДА 00 010 0000  СЧ    П377
// GENERATED/FROM-LST serp4.lst:928 N_GEN 0970 КОМАНДА 00 100 1736 ЗП РЯВСК
// СИМВОЛ КОНЦА ПАСПОРТА
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010017101001736
    emit_word(W_0280, f);
    // --- WORD 0281 @ 006431 ---
// GENERATED/FROM-LST serp4.lst:929 N_GEN 0971 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST serp4.lst:930 N_GEN 0972 КОМАНДА 00 100 1737  ЗП    ВЫБСК
// GENERATED/N2 L: +СЕРП/ВСЕЕД=000145 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010014501001737
    emit_word(W_0281, f);
    // --- WORD 0282 @ 006432 ---
// GENERATED/FROM-LST serp4.lst:931 N_GEN 0973 КОМАНДА 00 100 1740 ЗП ВЫБСК+1
// ПРОБЕЛЫ ВЫБРОСИТ ’ПАКП’
// GENERATED/FROM-LST serp4.lst:932 N_GEN 0974 КОМАНДА 00 010 6041  СЧ    Е16П1
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100174000106041
    emit_word(W_0282, f);
    // --- WORD 0283 @ 006433 ---
// GENERATED/FROM-LST serp4.lst:933 N_GEN 0975 КОМАНДА 00 000 6020  ЗП    РЯГВСК
// GENERATED/FROM-LST serp4.lst:934 N_GEN 0976 КОМАНДА 00 23 71734  МОД   НАЧПТЕ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000602002371734
    emit_word(W_0283, f);
    // --- WORD 0284 @ 006434 ---
// GENERATED/FROM-LST serp4.lst:935 N_GEN 0977 КОМАНДА 01 24 00001 УИА 1(М1) ДЛЯ
// ’ВС’
// GENERATED/FROM-LST serp4.lst:936 N_GEN 0978 КОМАНДА 02 24 77773  УИА   -5(М2)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640000112477773
    emit_word(W_0284, f);
    // --- WORD 0285 @ 006435 ---
// GENERATED/FROM-LST serp4.lst:937 N_GEN 0979 КОМАНДА 01 044 0003 УИИ М3(М1)
// ДЛЯ ’ЗС’
// GENERATED/FROM-LST serp4.lst:938 N_GEN 0980 КОМАНДА 02 044 0004  УИИ   М4(М2)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0444000310440004
    emit_word(W_0285, f);
    // --- WORD 0286 @ 006436 ---
// GENERATED/FROM-LST serp4.lst:940 N_GEN 0981 КОМАНДА 15 31 06373 ПВ ПАКП(М15)
// УПАКОВАЛИ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067106373
    emit_word(W_0286, f);
    // --- WORD 0287 @ 006437 ---
// GENERATED/FROM-LST serp4.lst:941 N_GEN 0982 КОМАНДА 00 23  0000  МОД   РАЯ21
// GENERATED/FROM-LST serp4.lst:942 N_GEN 0983 КОМАНДА 00 30 00000  ПБ
// GENERATED/N2 L: +СЕРП/РАЯ21=070022 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237002203000000
    emit_word(W_0287, f);
    // --- WORD 0288 @ 006440 ---
// GENERATED/FROM-LST serp4.lst:954 N_GEN 0995 КОМАНДА 00 000 0000  ЗП    РАЯ2
// GENERATED/FROM-LST serp4.lst:955 N_GEN 0996 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/N2 L: +СЕРП/РАЯ2=070014 +extra 00000
// COMMENT-SOURCE serp4.be:873 УПАКОВКА ИЗ РБПОЛЯ В ПОЛЕ1
// COMMENT-SOURCE serp4.be:874 ВХОДНЫЕ ЗНАЧЕНИЯ:
// COMMENT-SOURCE serp4.be:875 СМ - ИМЯ ПАСПОРТА
// COMMENT-SOURCE serp4.be:876 ИСПОЛЬЗУЮТСЯ РАЯ1,РАЯ2
// COMMENT-SOURCE serp4.be:877 ВЫХОД ПО М13
// PROVENANCE lst-reloc TESTED  OBJECT 0100001400420013
    emit_word(W_0288, f);
    // --- WORD 0289 @ 006441 ---
// GENERATED/FROM-LST serp4.lst:956 N_GEN 0997 КОМАНДА 00 000 0000 ЗП РАЯ1 АДРЕС
// ВОЗВРАТА
// GENERATED/FROM-LST serp4.lst:957 N_GEN 0998 КОМАНДА 00 010 0000  СЧ    РАЯ2
// GENERATED/N2 L: +СЕРП/РАЯ1=070013 +extra 00000
// GENERATED/N2 R: +СЕРП/РАЯ2=070014 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001301100014
    emit_word(W_0289, f);
    // --- WORD 0290 @ 006442 ---
// GENERATED/FROM-LST serp4.lst:959 N_GEN 0999 КОМАНДА 13 31 06125 ПВ ПИЩИ(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106125
    emit_word(W_0290, f);
    // --- WORD 0291 @ 006443 ---
// GENERATED/FROM-LST serp4.lst:961 N_GEN 1000 КОМАНДА 13 31 06135 ПВ СБРОС(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106135
    emit_word(W_0291, f);
    // --- WORD 0292 @ 006444 ---
// GENERATED/FROM-LST serp4.lst:962 N_GEN 1001 КОМАНДА 00 100 1734  ЗП    НАЧПТЕ
// GENERATED/FROM-LST serp4.lst:963 N_GEN 1002 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100173400400016
    emit_word(W_0292, f);
    // --- WORD 0293 @ 006445 ---
// GENERATED/FROM-LST serp4.lst:964 N_GEN 1003 КОМАНДА 01 24 76001 УИА
// РБПОЛЕ+1(М1) ДЛЯ ’ВС’
// GENERATED/FROM-LST serp4.lst:965 N_GEN 1004 КОМАНДА 02 24 77773  УИА   -5(М2)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0647600112477773
    emit_word(W_0293, f);
    // --- WORD 0294 @ 006446 ---
// GENERATED/FROM-LST serp4.lst:966 N_GEN 1005 КОМАНДА 16 22 00000  МОДА  (М16)
// GENERATED/FROM-LST serp4.lst:967 N_GEN 1006 КОМАНДА 03 24 00001 УИА 1(М3) ДЛЯ
// ’ЗС’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7220000016400001
    emit_word(W_0294, f);
    // --- WORD 0295 @ 006447 ---
// GENERATED/FROM-LST serp4.lst:968 N_GEN 1007 КОМАНДА 02 044 0004  УИИ   М4(М2)
// GENERATED/FROM-LST serp4.lst:969 N_GEN 1008 КОМАНДА 00 010 0000  СЧ    РАЯ2
// GENERATED/N2 R: +СЕРП/РАЯ2=070014 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1044000401100014
    emit_word(W_0295, f);
    // --- WORD 0296 @ 006450 ---
// GENERATED/FROM-LST serp4.lst:970 N_GEN 1009 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST serp4.lst:971 N_GEN 1010 КОМАНДА 03 100 7777 ЗП -1(М3) В
// ПОЛЕ1
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036004015007777
    emit_word(W_0296, f);
    // --- WORD 0297 @ 006451 ---
// GENERATED/FROM-LST serp4.lst:972 N_GEN 1011 КОМАНДА 00 010 6023  СЧ    П376
// GENERATED/FROM-LST serp4.lst:973 N_GEN 1012 КОМАНДА 00 100 1736 ЗП РЯВСК
// СИМВОЛ КОНЦА РАСПАКОВАННОГО МАССИВА
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010602301001736
    emit_word(W_0297, f);
    // --- WORD 0298 @ 006452 ---
// GENERATED/FROM-LST serp4.lst:974 N_GEN 1013 КОМАНДА 00 010 0000  СЧ    П377
// GENERATED/FROM-LST serp4.lst:975 N_GEN 1014 КОМАНДА 00 100 1737 ЗП ВЫБСК ТАМ
// ПОТОМ БУДЕТ ПРОБЕЛ
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010017101001737
    emit_word(W_0298, f);
    // --- WORD 0299 @ 006453 ---
// GENERATED/FROM-LST serp4.lst:976 N_GEN 1015 КОМАНДА 00 100 1740 ЗП ВЫБСК+1
// СИМВОЛЫ КОНЦА СТРОК ВЫБРАСЫВАЕМ
// GENERATED/FROM-LST serp4.lst:977 N_GEN 1016 КОМАНДА 00 010 6041  СЧ    Е16П1
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100174000106041
    emit_word(W_0299, f);
    // --- WORD 0300 @ 006454 ---
// GENERATED/FROM-LST serp4.lst:978 N_GEN 1017 КОМАНДА 00 000 6020  ЗП    РЯГВСК
// GENERATED/FROM-LST serp4.lst:981 N_GEN 1020 КОМАНДА 15 31 06373 ПВ ПАКП(М15)
// УПАКОВАЛИ ИЗ РБПОЛЯ В ПОЛЕ1
// COMMENT-SOURCE serp4.be:902 УЖЕОПЕ НОП
// COMMENT-SOURCE serp4.be:903 ------*
// PROVENANCE lst-code PROVED  OBJECT 0000602067106373
    emit_word(W_0300, f);
    // --- WORD 0301 @ 006455 ---
// GENERATED/FROM-LST serp4.lst:982 N_GEN 1021 КОМАНДА 00 23  0000  МОД   РАЯ1
// GENERATED/FROM-LST serp4.lst:983 N_GEN 1022 КОМАНДА 00 30 00000 ПБ 0 ВОЗВРАТ
// GENERATED/N2 L: +СЕРП/РАЯ1=070013 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237001303000000
    emit_word(W_0301, f);
    // --- WORD 0302 @ 006456 ---
// GENERATED/FROM-LST serp4.lst:988 N_GEN 1027 КОМАНДА 13 24 06460 УИА ПС1(М13)
// GENERATED/FROM-LST serp4.lst:991 N_GEN 1028 КОМАНДА 00 30 06356  ПБ    ВСК
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640646003006356
    emit_word(W_0302, f);
    // --- WORD 0303 @ 006457 ---
// GENERATED/FROM-LST serp4.lst:994 N_GEN 1030 КОМАНДА 13 31 06352 ПВ ВС(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106352
    emit_word(W_0303, f);
    // --- WORD 0304 @ 006460 ---
// GENERATED/FROM-LST serp4.lst:997 N_GEN 1032 КОМАНДА 13 31 06341 ПВ ЗСС(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106341
    emit_word(W_0304, f);
    // --- WORD 0305 @ 006461 ---
// GENERATED/FROM-LST serp4.lst:998 N_GEN 1033 КОМАНДА 00 010 0000  СЧ    РЯЧЗС
// GENERATED/FROM-LST serp4.lst:999 N_GEN 1034 КОМАНДА 14 30 00000  ПБ    (М14)
// GENERATED/N2 L: +СЕРП/РАЯ=070012 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001263000000
    emit_word(W_0305, f);
    // --- WORD 0306 @ 006462 ---
// GENERATED/FROM-LST serp4.lst:1007 N_GEN 1042 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST serp4.lst:1008 N_GEN 1043 КОМАНДА 00 100 1731 ЗП ЯЧРЕЖ НЕТ
// ДОСТУПА К РБПОЛЮ
// COMMENT-SOURCE serp4.be:922 ДИРЕКТИВА ' Ч И Т ' (САМАЯ КОРОТКАЯ)
// COMMENT-SOURCE serp4.be:923 ----------------------------------------
// PROVENANCE lst-code PROVED  OBJECT 0010000001001731
    emit_word(W_0306, f);
    // --- WORD 0307 @ 006463 ---
// GENERATED/FROM-LST serp4.lst:1009 N_GEN 1044 КОМАНДА 01 24 0000 УИА ТЕСТЬ(М1)
// GENERATED/FROM-LST serp4.lst:1010 N_GEN 1045 КОМАНДА 13 31 0000 ПВ ВЫДША(М13)
// GENERATED/N2 L: +СЕРП/ТЕСТЬ1=002641 +extra 00000
// GENERATED/N2 R: +СЕРП/ВЫДША=000712 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0640264157100712
    emit_word(W_0307, f);
    // --- WORD 0308 @ 006464 ---
// GENERATED/FROM-LST serp4.lst:1011 N_GEN 1046 КОМАНДА 00 30 06675 ПБ ЧТПАСП
// ЧИТАЕМ ЗОНЫ ПО-НОВОЙ
// COMMENT-SOURCE serp4.be:934 -------------------------------------*
// COMMENT-SOURCE serp4.be:937 *-----------------------*      *
// COMMENT-SOURCE serp4.be:938 *  ДИРЕКТИВА " Д А Й "  *      *
// COMMENT-SOURCE serp4.be:939 *-----------------------*      *
// COMMENT-SOURCE serp4.be:942 -------------------------------------*
// PROVENANCE lst-code PROVED  OBJECT 0300667502200000
    emit_word(W_0308, f);
    // --- WORD 0309 @ 006465 ---
// GENERATED/FROM-LST serp4.lst:1030 N_GEN 1063 КОМАНДА 13 31 06235 ПВ ПРКА(М13)
// ПРОВЕРИМ ОПЕРАНД
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106235
    emit_word(W_0309, f);
    // --- WORD 0310 @ 006466 ---
// GENERATED/FROM-LST serp4.lst:1031 N_GEN 1064 КОМАНДА 00 012 6036  НТЖ   Е40П1
// GENERATED/FROM-LST serp4.lst:1032 N_GEN 1065 КОМАНДА 00 27 06714 ПЕ ОШПАР
// ПЛОХОЕ ИМЯ - НЕ ДАМ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012603602706714
    emit_word(W_0310, f);
    // --- WORD 0311 @ 006467 ---
// GENERATED/FROM-LST serp4.lst:1033 N_GEN 1066 КОМАНДА 00 110 1732 СЧ ТЕКОПЕ
// GENERATED/FROM-LST serp4.lst:1034 N_GEN 1067 КОМАНДА 13 31 06125 ПВ ПИЩИ(М13)
// ДАЙ АДРЕС НАЧАЛА
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110173257106125
    emit_word(W_0311, f);
    // --- WORD 0312 @ 006470 ---
// GENERATED/FROM-LST serp4.lst:1035 N_GEN 1068 КОМАНДА 00 26 06265 ПО НИЧАВО
// НЕТ ТАКОГО
// GENERATED/FROM-LST serp4.lst:1036 N_GEN 1069 КОМАНДА 13 31 06135 ПВ
// СБРОС(М13) СБРОСИМ В КОНЕЦ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260626557106135
    emit_word(W_0312, f);
    // --- WORD 0313 @ 006471 ---
// GENERATED/FROM-LST serp4.lst:1037 N_GEN 1070 КОМАНДА 00 100 1734 ЗП НАЧПТЕ
// GENERATED/FROM-LST serp4.lst:1038 N_GEN 1071 КОМАНДА 00 110 1732 СЧ ТЕКОПЕ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100173401101732
    emit_word(W_0313, f);
    // --- WORD 0314 @ 006472 ---
// GENERATED/FROM-LST serp4.lst:1039 N_GEN 1072 КОМАНДА 00 100 1733 ЗП ТЕКПАС
// ПАСПОРТ ВЫБРАН
// GENERATED/FROM-LST serp4.lst:1040 N_GEN 1073 КОМАНДА 00 23 71734 МОД НАЧПТЕ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100173302371734
    emit_word(W_0314, f);
    // --- WORD 0315 @ 006473 ---
// GENERATED/FROM-LST serp4.lst:1041 N_GEN 1074 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST serp4.lst:1042 N_GEN 1075 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/N2 R: +СЕРП/Е15П1=000024 +extra 10000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000000110024
    emit_word(W_0315, f);
    // --- WORD 0316 @ 006474 ---
// GENERATED/FROM-LST serp4.lst:1043 N_GEN 1076 КОМАНДА 00 100 1735 ЗП ДЛИПТЕ
// ДЛИНА
// GENERATED/FROM-LST serp4.lst:1044 N_GEN 1077 КОМАНДА 00 110 1731  СЧ    ЯЧРЕЖ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100173501101731
    emit_word(W_0316, f);
    // --- WORD 0317 @ 006475 ---
// GENERATED/FROM-LST serp4.lst:1045 N_GEN 1078 КОМАНДА 00 015 0000  ИЛИ   Е1
// GENERATED/FROM-LST serp4.lst:1046 N_GEN 1079 КОМАНДА 00 100 1731 ЗП ЯЧРЕЖ
// ПРИЗНАК - ПАСПОРТ ВЫБРАН
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 50000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015011501001731
    emit_word(W_0317, f);
    // --- WORD 0318 @ 006476 ---
// GENERATED/FROM-LST serp4.lst:1048 N_GEN 1080 КОМАНДА 13 31 06427 ПВ УПАК(М13)
// УПАКОВАЛИ В ПОЛЕ1
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106427
    emit_word(W_0318, f);
    // --- WORD 0319 @ 006477 ---
// GENERATED/FROM-LST serp4.lst:1050 N_GEN 1081 КОМАНДА 13 31 06505 ПВ
// РАСПАК(М13) РАСПАКОВАЛИ ИЗ ПОЛЕ1 В РБПОЛЕ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106505
    emit_word(W_0319, f);
    // --- WORD 0320 @ 006500 ---
// GENERATED/FROM-LST serp4.lst:1051 N_GEN 1082 КОМАНДА 00 26 06502 ПО БЕЗОШИ
// ХОРОШО РАСПАКОВАЛСЯ
// GENERATED/FROM-LST serp4.lst:1052 N_GEN 1083 КОМАНДА 01 24 06046 УИА
// ТОШВПТ(М1) ОШИБКА В ПАСПОРТЕ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260650206406046
    emit_word(W_0320, f);
    // --- WORD 0321 @ 006501 ---
// GENERATED/FROM-LST serp4.lst:1056 N_GEN 1084 КОМАНДА 13 31 0000 ПВ ВЫДША(М13)
// GENERATED/N2 R: +СЕРП/ВЫДША=000712 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057100712
    emit_word(W_0321, f);
    // --- WORD 0322 @ 006502 ---
// GENERATED/FROM-LST serp4.lst:1058 N_GEN 1086 КОМАНДА 00 110 1731  СЧ    ЯЧРЕЖ
// GENERATED/FROM-LST serp4.lst:1059 N_GEN 1087 КОМАНДА 00 015 0000 ИЛИ Е2
// ПРИЗНАК - МАССИВ В РБПОЛЕ
// GENERATED/N2 R: +СЕРП/Е2=000114 +extra 50000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110173100150114
    emit_word(W_0322, f);
    // --- WORD 0323 @ 006503 ---
// GENERATED/FROM-LST serp4.lst:1060 N_GEN 1088 КОМАНДА 00 100 1731  ЗП    ЯЧРЕЖ
// GENERATED/FROM-LST serp4.lst:1061 N_GEN 1089 КОМАНДА 00 011 0000  И     Е8
// GENERATED/N2 R: +СЕРП/Е8=000106 +extra 10000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100173100110106
    emit_word(W_0323, f);
    // --- WORD 0324 @ 006504 ---
// GENERATED/FROM-LST serp4.lst:1062 N_GEN 1090 КОМАНДА 00 27 07455  ПЕ    ФУ3
// GENERATED/FROM-LST serp4.lst:1063 N_GEN 1091 КОМАНДА 00 30 06264  ПБ    ГЫН
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270745503006264
    emit_word(W_0324, f);
    // --- WORD 0325 @ 006505 ---
// GENERATED/FROM-LST serp4.lst:1068 N_GEN 1096 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST serp4.lst:1069 N_GEN 1097 КОМАНДА 00 000 0000  ЗП    РАЯ21
// GENERATED/N2 R: +СЕРП/РАЯ21=070022 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001301000022
    emit_word(W_0325, f);
    // --- WORD 0326 @ 006506 ---
// GENERATED/FROM-LST serp4.lst:1070 N_GEN 1098 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST serp4.lst:1071 N_GEN 1099 КОМАНДА 00 000 0000  ЗП    РАЯ22
// GENERATED/N2 R: +СЕРП/РАЯ22=070023 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000001000023
    emit_word(W_0326, f);
    // --- WORD 0327 @ 006507 ---
// GENERATED/FROM-LST serp4.lst:1072 N_GEN 1100 КОМАНДА 02 24 77773 УИА -5(М2)
// GENERATED/FROM-LST serp4.lst:1073 N_GEN 1101 КОМАНДА 03 24 76001 УИА
// РБПОЛЕ+1(М3) ДЛЯ БЛОКА ЗС
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1247777316476001
    emit_word(W_0327, f);
    // --- WORD 0328 @ 006510 ---
// GENERATED/FROM-LST serp4.lst:1074 N_GEN 1102 КОМАНДА 04 24 77773 УИА -5(М4)
// ДЛЯ БЛОКА ЗС
// GENERATED/FROM-LST serp4.lst:1075 N_GEN 1103 КОМАНДА 00 23 71734 МОД НАЧПТЕ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2247777302371734
    emit_word(W_0328, f);
    // --- WORD 0329 @ 006511 ---
// GENERATED/FROM-LST serp4.lst:1076 N_GEN 1104 КОМАНДА 01 24 00001  УИА   1(М1)
// GENERATED/FROM-LST serp4.lst:1077 N_GEN 1105 КОМАНДА 01 110 7777 СЧ -1(М1)
// ПИШЕМ ПОЛЕ1-->РБПОЛЕ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640000105107777
    emit_word(W_0329, f);
    // --- WORD 0330 @ 006512 ---
// GENERATED/FROM-LST serp4.lst:1078 N_GEN 1106 КОМАНДА 00 011 0000 И Е48П33
// GENERATED/FROM-LST serp4.lst:1079 N_GEN 1107 КОМАНДА 03 100 7777 ЗП -1(М3)
// GENERATED/N2 L: +СЕРП/Е48П33=000030 +extra 10000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011003015007777
    emit_word(W_0330, f);
    // --- WORD 0331 @ 006513 ---
// GENERATED/FROM-LST serp4.lst:1080 N_GEN 1108 КОМАНДА 01 110 7777 СЧ -1(М1)
// ИМЯ ПАСПОРТА
// GENERATED/FROM-LST serp4.lst:1081 N_GEN 1109 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0510777700360042
    emit_word(W_0331, f);
    // --- WORD 0332 @ 006514 ---
// GENERATED/FROM-LST serp4.lst:1082 N_GEN 1110 КОМАНДА 00 021 0000 РЗБ ВСЕ7
// РАЗОБРАЛИ ДЛИНУ ( 3 ЦИФРЫ)
// GENERATED/FROM-LST serp4.lst:1083 N_GEN 1111 КОМАНДА 00 015 0000 ИЛИ ООПООО
// GENERATED/N2 L: +СЕРП/П67=000160 +extra 10000
// GENERATED/N2 R: +СЕРП/П1П30=000151 +extra 50000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0021016000150151
    emit_word(W_0332, f);
    // --- WORD 0333 @ 006515 ---
// GENERATED/FROM-LST serp4.lst:1084 N_GEN 1112 КОМАНДА 03 115 7777 ИЛИ -1(М3)
// GENERATED/FROM-LST serp4.lst:1085 N_GEN 1113 КОМАНДА 03 100 7777 ЗП -1(М3)
// ДЛИНА
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1515777715007777
    emit_word(W_0333, f);
    // --- WORD 0334 @ 006516 ---
// GENERATED/FROM-LST serp4.lst:1086 N_GEN 1114 КОМАНДА 00 010 0000  СЧ    П377
// GENERATED/FROM-LST serp4.lst:1087 N_GEN 1115 КОМАНДА 13 31 06341 ПВ ЗСС(М13)
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010017157106341
    emit_word(W_0334, f);
    // --- WORD 0335 @ 006517 ---
// GENERATED/FROM-LST serp4.lst:1088 N_GEN 1116 КОМАНДА 00 010 0000  СЧ    П377
// GENERATED/FROM-LST serp4.lst:1089 N_GEN 1117 КОМАНДА 00 100 1736  ЗП    РЯВСК
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010017101001736
    emit_word(W_0335, f);
    // --- WORD 0336 @ 006520 ---
// GENERATED/FROM-LST serp4.lst:1090 N_GEN 1118 КОМАНДА 00 100 1740 ЗП ВЫБСК+1
// GENERATED/FROM-LST serp4.lst:1091 N_GEN 1119 КОМАНДА 00 010 0000  СЧ    ТПРОБ
// GENERATED/N2 R: +СЕРП/Е4П1=000032 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100174000100032
    emit_word(W_0336, f);
    // --- WORD 0337 @ 006521 ---
// GENERATED/FROM-LST serp4.lst:1092 N_GEN 1120 КОМАНДА 00 100 1737  ЗП    ВЫБСК
// GENERATED/FROM-LST serp4.lst:1093 N_GEN 1121 КОМАНДА 17 24 06544 УИА
// КОНДАЙ(М17)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100173776406544
    emit_word(W_0337, f);
    // --- WORD 0338 @ 006522 ---
// GENERATED/FROM-LST serp4.lst:1096 N_GEN 1123 КОМАНДА 14 31 06457 ПВ ПС(М14)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063106457
    emit_word(W_0338, f);
    // --- WORD 0339 @ 006523 ---
// GENERATED/FROM-LST serp4.lst:1097 N_GEN 1124 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST serp4.lst:1098 N_GEN 1125 КОМАНДА 00 26 06544 ПО КОНДАЙ
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012017102606544
    emit_word(W_0339, f);
    // --- WORD 0340 @ 006524 ---
// GENERATED/FROM-LST serp4.lst:1099 N_GEN 1126 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST serp4.lst:1100 N_GEN 1127 КОМАНДА 00 012 0000  НТЖ   ТНАДЧ
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 20000
// GENERATED/N2 R: +СЕРП/В115=000136 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012017100120136
    emit_word(W_0340, f);
    // --- WORD 0341 @ 006525 ---
// GENERATED/FROM-LST serp4.lst:1101 N_GEN 1128 КОМАНДА 00 27 06522 ПЕ ИЩИНАД
// КОНЕЦ ОДНОГО ПРЕДЛОЖЕНИЯ
// GENERATED/FROM-LST serp4.lst:1102 N_GEN 1129 КОМАНДА 00 010 0000  СЧ    П377
// GENERATED/N2 R: +СЕРП/ЕТХ=000171 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270652200100171
    emit_word(W_0341, f);
    // --- WORD 0342 @ 006526 ---
// GENERATED/FROM-LST serp4.lst:1104 N_GEN 1130 КОМАНДА 13 31 06341 ПВ ЗСС(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106341
    emit_word(W_0342, f);
    // --- WORD 0343 @ 006527 ---
// GENERATED/FROM-LST serp4.lst:1106 N_GEN 1131 КОМАНДА 13 31 06356 ПВ ВСК(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106356
    emit_word(W_0343, f);
    // --- WORD 0344 @ 006530 ---
// GENERATED/FROM-LST serp4.lst:1107 N_GEN 1132 КОМАНДА 00 000 0000  ЗП    РЯЗС
// GENERATED/FROM-LST serp4.lst:1108 N_GEN 1133 КОМАНДА 00 012 6067  НТЖ   ТЕ
// GENERATED/N2 L: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001700126067
    emit_word(W_0344, f);
    // --- WORD 0345 @ 006531 ---
// GENERATED/FROM-LST serp4.lst:1109 N_GEN 1134 КОМАНДА 13 24 06522 УИА
// ИЩИНАД(М13)
// GENERATED/FROM-LST serp4.lst:1110 N_GEN 1135 КОМАНДА 00 27 06340 ПЕ ЗС
// ’ПАСПОРТ’ СТПАСП’А УЖЕ КОНЧИЛСЯ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640652202706340
    emit_word(W_0345, f);
    // --- WORD 0346 @ 006532 ---
// GENERATED/FROM-LST serp4.lst:1112 N_GEN 1137 КОМАНДА 14 24 77770 УИА
// -ДЛПДАЙ(М14)
// GENERATED/FROM-LST serp4.lst:1113 N_GEN 1138 КОМАНДА 13 31 06340 ПВ ЗС(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6247777057106340
    emit_word(W_0346, f);
    // --- WORD 0347 @ 006533 ---
// GENERATED/FROM-LST serp4.lst:1115 N_GEN 1140 КОМАНДА 14 010 6660 СЧ
// ПЕРДАЙ+ДЛПДАЙ(М14) ПЕРЕКЛЮЧАТЕЛЬ ПО УПР. СИМВОЛА
// GENERATED/FROM-LST serp4.lst:1116 N_GEN 1141 КОМАНДА 00 011 0000  И     П377
// GENERATED/N2 R: +СЕРП/ЕТХ=000171 +extra 10000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6010666000110171
    emit_word(W_0347, f);
    // --- WORD 0348 @ 006534 ---
// GENERATED/FROM-LST serp4.lst:1117 N_GEN 1142 КОМАНДА 00 012 0000  НТЖ   РЯЗС
// GENERATED/FROM-LST serp4.lst:1118 N_GEN 1143 КОМАНДА 14 26 06660 ПО
// ПЕРДАЙ+ДЛПДАЙ(М14) ВСЕ,ЧТО ЗА СИМВОЛОМ ДО НОВОГО
// GENERATED/N2 L: +СЕРП/РАЯ11=070017 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0112001762606660
    emit_word(W_0348, f);
    // --- WORD 0349 @ 006535 ---
// GENERATED/FROM-LST serp4.lst:1121 N_GEN 1144 КОМАНДА 14 37 06533 ЦИКЛ
// ИЩИУПР(М14) ОБРАБАТЫВАЕТ СООТВЕТСТВУЮЩИЙ БЛОК
// GENERATED/FROM-LST serp4.lst:1122 N_GEN 1145 КОМАНДА 00 010 6660  СЧ    ТВОПР
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6370653300106660
    emit_word(W_0349, f);
    // --- WORD 0350 @ 006536 ---
// GENERATED/FROM-LST serp4.lst:1124 N_GEN 1146 КОМАНДА 13 31 06341 ПВ ЗСС(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106341
    emit_word(W_0350, f);
    // --- WORD 0351 @ 006537 ---
// GENERATED/FROM-LST serp4.lst:1125 N_GEN 1147 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/FROM-LST serp4.lst:1126 N_GEN 1148 КОМАНДА 00 000 0000  ЗП    РАЯ22
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 00000
// GENERATED/N2 R: +СЕРП/РАЯ22=070023 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010011501000023
    emit_word(W_0351, f);
    // --- WORD 0352 @ 006540 ---
// GENERATED/FROM-LST serp4.lst:1128 N_GEN 1149 КОМАНДА 13 31 06356 ПВ ВСК(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106356
    emit_word(W_0352, f);
    // --- WORD 0353 @ 006541 ---
// GENERATED/FROM-LST serp4.lst:1129 N_GEN 1150 КОМАНДА 00 000 0000  ЗП    РЯЗС
// GENERATED/FROM-LST serp4.lst:1130 N_GEN 1151 КОМАНДА 00 30 06532 ПБ ЦИКДАЙ
// GENERATED/N2 L: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001703006532
    emit_word(W_0353, f);
    // --- WORD 0354 @ 006542 ---
// GENERATED/FROM-LST serp4.lst:1133 N_GEN 1153 КОМАНДА 13 31 06356 ПВ ВСК(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106356
    emit_word(W_0354, f);
    // --- WORD 0355 @ 006543 ---
// GENERATED/FROM-LST serp4.lst:1134 N_GEN 1154 КОМАНДА 00 000 0000  ЗП    РЯЗС
// GENERATED/FROM-LST serp4.lst:1135 N_GEN 1155 КОМАНДА 00 30 06532 ПБ ЦИКДАЙ
// GENERATED/N2 L: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001703006532
    emit_word(W_0355, f);
    // --- WORD 0356 @ 006544 ---
// GENERATED/FROM-LST serp4.lst:1137 N_GEN 1157 КОМАНДА 00 010 0000  СЧ    П377
// GENERATED/FROM-LST serp4.lst:1138 N_GEN 1158 КОМАНДА 13 31 06341 ПВ ЗСС(М13)
// ВРЕМЕННО !!!
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010017157106341
    emit_word(W_0356, f);
    // --- WORD 0357 @ 006545 ---
// GENERATED/FROM-LST serp4.lst:1139 N_GEN 1159 КОМАНДА 00 010 6023  СЧ    П376
// GENERATED/FROM-LST serp4.lst:1140 N_GEN 1160 КОМАНДА 13 31 06341 ПВ ЗСС(М13)
// КОНЕЦ.В РБПОЛЕ-ДВА ’377’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010602357106341
    emit_word(W_0357, f);
    // --- WORD 0358 @ 006546 ---
// GENERATED/FROM-LST serp4.lst:1141 N_GEN 1161 КОМАНДА 00 010 0000  СЧ    РАЯ22
// GENERATED/FROM-LST serp4.lst:1142 N_GEN 1162 КОМАНДА 00 23  0000  МОД   РАЯ21
// GENERATED/N2 L: +СЕРП/РАЯ22=070023 +extra 00000
// GENERATED/N2 R: +СЕРП/РАЯ21=070022 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110002302370022
    emit_word(W_0358, f);
    // --- WORD 0359 @ 006547 ---
// GENERATED/FROM-LST serp4.lst:1143 N_GEN 1163 КОМАНДА 00 30 00000  ПБ
// COMMENT-SOURCE serp4.be:1050 БЛОКИ ОБРАБОТКИ УПР.СИМВОЛОВ : Е,В,А,К,С,Ч.*
// PROVENANCE lst-code PROVED  OBJECT 0300000002200000
    emit_word(W_0359, f);
    // --- WORD 0360 @ 006550 ---
// GENERATED/FROM-LST serp4.lst:1150 N_GEN 1169 КОМАНДА 00 010 6064  СЧ    ТЕКНЦ
// GENERATED/FROM-LST serp4.lst:1151 N_GEN 1170 КОМАНДА 00 000 0000  ЗП    РАЯ23
// GENERATED/N2 R: +СЕРП/РАЯ23=070024 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010606401000024
    emit_word(W_0360, f);
    // --- WORD 0361 @ 006551 ---
// GENERATED/FROM-LST serp4.lst:1154 N_GEN 1172 КОМАНДА 13 31 06356 ПВ ВСК(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106356
    emit_word(W_0361, f);
    // --- WORD 0362 @ 006552 ---
// GENERATED/FROM-LST serp4.lst:1155 N_GEN 1173 КОМАНДА 00 000 0000  ЗП    РЯЗС
// GENERATED/FROM-LST serp4.lst:1156 N_GEN 1174 КОМАНДА 00 010 0000  СЧ    РАЯ23
// GENERATED/N2 L: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/N2 R: +СЕРП/РАЯ23=070024 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001701100024
    emit_word(W_0362, f);
    // --- WORD 0363 @ 006553 ---
// GENERATED/FROM-LST serp4.lst:1157 N_GEN 1175 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST serp4.lst:1158 N_GEN 1176 КОМАНДА 00 000 0000  ЗП    РАЯ23
// GENERATED/N2 R: +СЕРП/РАЯ23=070024 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007001000024
    emit_word(W_0363, f);
    // --- WORD 0364 @ 006554 ---
// GENERATED/FROM-LST serp4.lst:1159 N_GEN 1177 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST serp4.lst:1160 N_GEN 1178 КОМАНДА 00 012 0000  НТЖ   РЯЗС
// GENERATED/N2 R: +СЕРП/РАЯ11=070017 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0031000001120017
    emit_word(W_0364, f);
    // --- WORD 0365 @ 006555 ---
// GENERATED/FROM-LST serp4.lst:1161 N_GEN 1179 КОМАНДА 13 24 06551 УИА
// ОБРЕКН(М13)
// GENERATED/FROM-LST serp4.lst:1162 N_GEN 1180 КОМАНДА 00 26 06340  ПО    ЗС
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640655102606340
    emit_word(W_0365, f);
    // --- WORD 0366 @ 006556 ---
// GENERATED/FROM-LST serp4.lst:1163 N_GEN 1181 КОМАНДА 00 010 0000  СЧ    П377
// GENERATED/FROM-LST serp4.lst:1164 N_GEN 1182 КОМАНДА 13 31 06341 ПВ ЗСС(М13)
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010017157106341
    emit_word(W_0366, f);
    // --- WORD 0367 @ 006557 ---
// GENERATED/FROM-LST serp4.lst:1165 N_GEN 1183 КОМАНДА 00 30 06532 ПБ ЦИКДАЙ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300653202200000
    emit_word(W_0367, f);
    // --- WORD 0368 @ 006560 ---
// GENERATED/FROM-LST serp4.lst:1168 N_GEN 1185 КОМАНДА 00 010 0000  СЧ    ТПРОБ
// GENERATED/FROM-LST serp4.lst:1169 N_GEN 1186 КОМАНДА 13 31 06341 ПВ ЗСС(М13)
// GENERATED/N2 L: +СЕРП/Е4П1=000032 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010003257106341
    emit_word(W_0368, f);
    // --- WORD 0369 @ 006561 ---
// GENERATED/FROM-LST serp4.lst:1172 N_GEN 1188 КОМАНДА 13 31 06356 ПВ ВСК(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106356
    emit_word(W_0369, f);
    // --- WORD 0370 @ 006562 ---
// GENERATED/FROM-LST serp4.lst:1173 N_GEN 1189 КОМАНДА 00 000 0000  ЗП    РЯЗС
// GENERATED/FROM-LST serp4.lst:1174 N_GEN 1190 КОМАНДА 00 005 0000  ВЧ    П12
// GENERATED/N2 L: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/N2 R: +СЕРП/В12=000133 +extra 50000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001700050133
    emit_word(W_0370, f);
    // --- WORD 0371 @ 006563 ---
// GENERATED/FROM-LST serp4.lst:1175 N_GEN 1191 КОМАНДА 13 24 06561 УИА
// ОБРАДВ(М13) УЖЕ НЕ ЦИФРА (ДЕС. ИЛИ ВОС.)
// GENERATED/FROM-LST serp4.lst:1176 N_GEN 1192 КОМАНДА 00 27 06340  ПЕ    ЗС
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640656102706340
    emit_word(W_0371, f);
    // --- WORD 0372 @ 006564 ---
// GENERATED/FROM-LST serp4.lst:1177 N_GEN 1193 КОМАНДА 00 010 0000  СЧ    П377
// GENERATED/FROM-LST serp4.lst:1178 N_GEN 1194 КОМАНДА 13 31 06341 ПВ ЗСС(М13)
// В КОНЦЕ-’377’
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010017157106341
    emit_word(W_0372, f);
    // --- WORD 0373 @ 006565 ---
// GENERATED/FROM-LST serp4.lst:1179 N_GEN 1195 КОМАНДА 00 30 06532 ПБ ЦИКДАЙ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300653202200000
    emit_word(W_0373, f);
    // --- WORD 0374 @ 006566 ---
// GENERATED/FROM-LST serp4.lst:1182 N_GEN 1197 КОМАНДА 16 24 77772 УИА -6(М16)
// ДЛЯ ЦИКЛА
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777202200000
    emit_word(W_0374, f);
    // --- WORD 0375 @ 006567 ---
// GENERATED/FROM-LST serp4.lst:1187 N_GEN 1199 КОМАНДА 14 24 06567 УИА
// ОБРСОБ(М14) ПИШЕМ ПОДРЯД 6 СИМВОЛОВ
// GENERATED/FROM-LST serp4.lst:1188 N_GEN 1200 КОМАНДА 16 37 06457 ЦИКЛ ПС(М16)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240656773706457
    emit_word(W_0375, f);
    // --- WORD 0376 @ 006570 ---
// GENERATED/FROM-LST serp4.lst:1189 N_GEN 1201 КОМАНДА 00 010 0000  СЧ    П377
// GENERATED/FROM-LST serp4.lst:1190 N_GEN 1202 КОМАНДА 13 31 06341 ПВ ЗСС(М13)
// В КОНЦЕ СТРОКИ-’377’
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010017157106341
    emit_word(W_0376, f);
    // --- WORD 0377 @ 006571 ---
// GENERATED/FROM-LST serp4.lst:1192 N_GEN 1203 КОМАНДА 13 31 06356 ПВ ВСК(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106356
    emit_word(W_0377, f);
    // --- WORD 0378 @ 006572 ---
// GENERATED/FROM-LST serp4.lst:1193 N_GEN 1204 КОМАНДА 00 000 0000  ЗП    РЯЗС
// GENERATED/FROM-LST serp4.lst:1194 N_GEN 1205 КОМАНДА 00 30 06532 ПБ ЦИКДАЙ
// GENERATED/N2 L: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001703006532
    emit_word(W_0378, f);
    // --- WORD 0379 @ 006573 ---
// GENERATED/FROM-LST serp4.lst:1197 N_GEN 1207 КОМАНДА 13 31 06356 ПВ ВСК(М13)
// ПОТОМ-ОДНА ЦИФРА (0...5)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106356
    emit_word(W_0379, f);
    // --- WORD 0380 @ 006574 ---
// GENERATED/FROM-LST serp4.lst:1198 N_GEN 1208 КОМАНДА 00 000 0000  ЗП    РЯЗС
// GENERATED/FROM-LST serp4.lst:1199 N_GEN 1209 КОМАНДА 00 005 6025  ВЧ    П6
// GENERATED/N2 L: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001700056025
    emit_word(W_0380, f);
    // --- WORD 0381 @ 006575 ---
// GENERATED/FROM-LST serp4.lst:1200 N_GEN 1210 КОМАНДА 00 26 06532 ПО ЦИКДАЙ
// GENERATED/FROM-LST serp4.lst:1201 N_GEN 1211 КОМАНДА 13 31 06340 ПВ ЗС(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260653257106340
    emit_word(W_0381, f);
    // --- WORD 0382 @ 006576 ---
// GENERATED/FROM-LST serp4.lst:1202 N_GEN 1212 КОМАНДА 00 010 0000  СЧ    П377
// GENERATED/FROM-LST serp4.lst:1203 N_GEN 1213 КОМАНДА 13 31 06341 ПВ ЗСС(М13)
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010017157106341
    emit_word(W_0382, f);
    // --- WORD 0383 @ 006577 ---
// GENERATED/FROM-LST serp4.lst:1204 N_GEN 1214 КОМАНДА 00 010 0000  СЧ    РЯЗС
// GENERATED/FROM-LST serp4.lst:1205 N_GEN 1215 КОМАНДА 14 31 06104 ПВ
// ВВОДА(М14)
// GENERATED/N2 L: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001763106104
    emit_word(W_0383, f);
    // --- WORD 0384 @ 006600 ---
// GENERATED/FROM-LST serp4.lst:1206 N_GEN 1216 КОМАНДА 00 010 0000  СЧ    П377
// GENERATED/FROM-LST serp4.lst:1207 N_GEN 1217 КОМАНДА 17 24 06544 УИА
// КОНДАЙ(М17)
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010017176406544
    emit_word(W_0384, f);
    // --- WORD 0385 @ 006601 ---
// GENERATED/FROM-LST serp4.lst:1208 N_GEN 1218 КОМАНДА 13 24 06532 УИА
// ЦИКДАЙ(М13)
// GENERATED/FROM-LST serp4.lst:1209 N_GEN 1219 КОМАНДА 00 30 06341  ПБ    ЗСС
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640653203006341
    emit_word(W_0385, f);
    // --- WORD 0386 @ 006602 ---
// GENERATED/FROM-LST serp4.lst:1211 N_GEN 1221 КОМАНДА 15 24 77775 УИА -3(М15)
// НЕ БОЛЬШЕ 4 ГРУПП ПО 4 ЦИФРЫ
// GENERATED/FROM-LST serp4.lst:1212 N_GEN 1222 КОМАНДА 00 010 0000  СЧ    П12
// GENERATED/N2 R: +СЕРП/В12=000133 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6647777500100133
    emit_word(W_0386, f);
    // --- WORD 0387 @ 006603 ---
// GENERATED/FROM-LST serp4.lst:1213 N_GEN 1223 КОМАНДА 00 000 6020 ЗП РЯГВСК
// GENERATED/FROM-LST serp4.lst:1214 N_GEN 1224 КОМАНДА 06 24 06611 УИА
// СУЖЕОБ(М6)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000602032406611
    emit_word(W_0387, f);
    // --- WORD 0388 @ 006604 ---
// GENERATED/FROM-LST serp4.lst:1216 N_GEN 1226 КОМАНДА 16 24 77775 УИА -3(М16)
// GENERATED/FROM-LST serp4.lst:1217 N_GEN 1227 КОМАНДА 00 010 0000  СЧ    ТПРОБ
// GENERATED/N2 R: +СЕРП/Е4П1=000032 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7247777500100032
    emit_word(W_0388, f);
    // --- WORD 0389 @ 006605 ---
// GENERATED/FROM-LST serp4.lst:1219 N_GEN 1228 КОМАНДА 13 31 06341 ПВ ЗСС(М13)
// ПОСЛЕ ’С’-ПРОБЕЛ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106341
    emit_word(W_0389, f);
    // --- WORD 0390 @ 006606 ---
// GENERATED/FROM-LST serp4.lst:1222 N_GEN 1230 КОМАНДА 14 31 06456 ПВ ПСК(М14)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063106456
    emit_word(W_0390, f);
    // --- WORD 0391 @ 006607 ---
// GENERATED/FROM-LST serp4.lst:1223 N_GEN 1231 КОМАНДА 16 37 06606 ЦИКЛ
// ОБРС1(М16)
// GENERATED/FROM-LST serp4.lst:1224 N_GEN 1232 КОМАНДА 15 37 06604 ЦИКЛ
// ОБРСОС(М15)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370660667706604
    emit_word(W_0391, f);
    // --- WORD 0392 @ 006610 ---
// GENERATED/FROM-LST serp4.lst:1226 N_GEN 1233 КОМАНДА 13 31 06352 ПВ ВС(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106352
    emit_word(W_0392, f);
    // --- WORD 0393 @ 006611 ---
// GENERATED/FROM-LST serp4.lst:1228 N_GEN 1235 КОМАНДА 00 000 0000  ЗП    РЯЗС
// GENERATED/FROM-LST serp4.lst:1229 N_GEN 1236 КОМАНДА 00 010 6041  СЧ    Е16П1
// GENERATED/N2 L: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001700106041
    emit_word(W_0393, f);
    // --- WORD 0394 @ 006612 ---
// GENERATED/FROM-LST serp4.lst:1230 N_GEN 1237 КОМАНДА 00 000 6020 ЗП РЯГВСК
// GENERATED/FROM-LST serp4.lst:1231 N_GEN 1238 КОМАНДА 00 010 0000  СЧ    П377
// GENERATED/N2 R: +СЕРП/ЕТХ=000171 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000602000100171
    emit_word(W_0394, f);
    // --- WORD 0395 @ 006613 ---
// GENERATED/FROM-LST serp4.lst:1232 N_GEN 1239 КОМАНДА 13 24 06532 УИА
// ЦИКДАЙ(М13) В КОНЦЕ СТРОКИ-’377’
// GENERATED/FROM-LST serp4.lst:1233 N_GEN 1240 КОМАНДА 00 30 06341  ПБ    ЗСС
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640653203006341
    emit_word(W_0395, f);
    // --- WORD 0396 @ 006614 ---
// GENERATED/FROM-LST serp4.lst:1237 N_GEN 1244 КОМАНДА 00 010 0000  СЧ    П12
// GENERATED/FROM-LST serp4.lst:1238 N_GEN 1245 КОМАНДА 00 000 6020 ЗП РЯГВСК
// GENERATED/N2 L: +СЕРП/В12=000133 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013300006020
    emit_word(W_0396, f);
    // --- WORD 0397 @ 006615 ---
// GENERATED/FROM-LST serp4.lst:1239 N_GEN 1246 КОМАНДА 06 24 06634 УИА
// КОБРК(М6)
// GENERATED/FROM-LST serp4.lst:1240 N_GEN 1247 КОМАНДА 00 010 0000  СЧ    ТПРОБ
// GENERATED/N2 R: +СЕРП/Е4П1=000032 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3240663400100032
    emit_word(W_0397, f);
    // --- WORD 0398 @ 006616 ---
// GENERATED/FROM-LST serp4.lst:1242 N_GEN 1248 КОМАНДА 13 31 06341 ПВ ЗСС(М13)
// ПРОБЕЛ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106341
    emit_word(W_0398, f);
    // --- WORD 0399 @ 006617 ---
// GENERATED/FROM-LST serp4.lst:1244 N_GEN 1249 КОМАНДА 14 31 06456 ПВ ПСК(М14)
// ПЕРЕПИСАЛИ ИР
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063106456
    emit_word(W_0399, f);
    // --- WORD 0400 @ 006620 ---
// GENERATED/FROM-LST serp4.lst:1246 N_GEN 1250 КОМАНДА 14 31 06456 ПВ ПСК(М14)
// (ДВЕ ЦИФРЫ)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063106456
    emit_word(W_0400, f);
    // --- WORD 0401 @ 006621 ---
// GENERATED/FROM-LST serp4.lst:1247 N_GEN 1251 КОМАНДА 00 010 0000  СЧ    ТПРОБ
// GENERATED/FROM-LST serp4.lst:1248 N_GEN 1252 КОМАНДА 13 31 06341 ПВ ЗСС(М13)
// ПОСЛЕ ИР-ПРОБЕЛ
// GENERATED/N2 L: +СЕРП/Е4П1=000032 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010003257106341
    emit_word(W_0401, f);
    // --- WORD 0402 @ 006622 ---
// GENERATED/FROM-LST serp4.lst:1252 N_GEN 1253 КОМАНДА 14 31 06456 ПВ ПСК(М14)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063106456
    emit_word(W_0402, f);
    // --- WORD 0403 @ 006623 ---
// GENERATED/FROM-LST serp4.lst:1253 N_GEN 1254 КОМАНДА 00 000 0000  ЗП    РЯЗС
// GENERATED/FROM-LST serp4.lst:1254 N_GEN 1255 КОМАНДА 14 31 06456 ПВ ПСК(М14)
// ЗАПИСАЛИ ПЕРВЫЕ ДВЕ
// GENERATED/N2 L: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001763106456
    emit_word(W_0403, f);
    // --- WORD 0404 @ 006624 ---
// GENERATED/FROM-LST serp4.lst:1255 N_GEN 1256 КОМАНДА 00 010 0000  СЧ    РЯЗС
// GENERATED/FROM-LST serp4.lst:1256 N_GEN 1257 КОМАНДА 00 005 0000  ВЧ    Е2
// GENERATED/N2 L: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/N2 R: +СЕРП/Е2=000114 +extra 50000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001700050114
    emit_word(W_0404, f);
    // --- WORD 0405 @ 006625 ---
// GENERATED/FROM-LST serp4.lst:1257 N_GEN 1258 КОМАНДА 00 27 06630 ПЕ КОРАДР
// КОМАНДА КОРОТКОАДРЕСНАЯ
// GENERATED/FROM-LST serp4.lst:1258 N_GEN 1259 КОМАНДА 00 010 0000  СЧ    ТПРОБ
// GENERATED/N2 R: +СЕРП/Е4П1=000032 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270663000100032
    emit_word(W_0405, f);
    // --- WORD 0406 @ 006626 ---
// GENERATED/FROM-LST serp4.lst:1260 N_GEN 1260 КОМАНДА 13 31 06341 ПВ ЗСС(М13)
// ДЛИННОАДРЕСНАЯ-ДВЕ ЦИФРЫ И ПРОБЕЛ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106341
    emit_word(W_0406, f);
    // --- WORD 0407 @ 006627 ---
// GENERATED/FROM-LST serp4.lst:1261 N_GEN 1261 КОМАНДА 14 24 06632 УИА
// ПИШАДР(М14)
// GENERATED/FROM-LST serp4.lst:1263 N_GEN 1263 КОМАНДА 00 30 06456 ПБ ПСК
// ПЕРВАЯ ЦИФРА АДРЕСА
// COMMENT-SOURCE serp4.be:1146 ------*
// PROVENANCE lst-code PROVED  OBJECT 6240663203006456
    emit_word(W_0407, f);
    // --- WORD 0408 @ 006630 ---
// GENERATED/FROM-LST serp4.lst:1266 N_GEN 1265 КОМАНДА 14 31 06456 ПВ ПСК(М14)
// ЕЩЕ ОДНА ЦИФРА КОП’А
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063106456
    emit_word(W_0408, f);
    // --- WORD 0409 @ 006631 ---
// GENERATED/FROM-LST serp4.lst:1267 N_GEN 1266 КОМАНДА 00 010 0000  СЧ    ТПРОБ
// GENERATED/FROM-LST serp4.lst:1268 N_GEN 1267 КОМАНДА 13 31 06341 ПВ ЗСС(М13)
// ПРОБЕЛ ПОСЛЕ КОП
// GENERATED/N2 L: +СЕРП/Е4П1=000032 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010003257106341
    emit_word(W_0409, f);
    // --- WORD 0410 @ 006632 ---
// GENERATED/FROM-LST serp4.lst:1270 N_GEN 1269 КОМАНДА 16 24 77774 УИА -4(М16)
// ДЛЯ ЦИКЛА
// GENERATED/FROM-LST serp4.lst:1271 N_GEN 1270 КОМАНДА 14 24 06633 УИА
// ПЕРАДР(М14) ДЛЯ ВОЗВРАТА В ЦИКЛ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777462406633
    emit_word(W_0410, f);
    // --- WORD 0411 @ 006633 ---
// GENERATED/FROM-LST serp4.lst:1273 N_GEN 1272 КОМАНДА 16 37 06456 ЦИКЛ
// ПСК(М16)
// GENERATED/FROM-LST serp4.lst:1274 N_GEN 1273 КОМАНДА 00 30 06614 ПБ ОБРК НА
// ЗАПИСЬ ВТОРОЙ ПОЛОВИНКИ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370645603006614
    emit_word(W_0411, f);
    // --- WORD 0412 @ 006634 ---
// GENERATED/FROM-LST serp4.lst:1276 N_GEN 1275 КОМАНДА 00 000 0000  ЗП    РЯЗС
// GENERATED/FROM-LST serp4.lst:1277 N_GEN 1276 КОМАНДА 00 010 6041  СЧ    Е16П1
// GENERATED/N2 L: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001700106041
    emit_word(W_0412, f);
    // --- WORD 0413 @ 006635 ---
// GENERATED/FROM-LST serp4.lst:1278 N_GEN 1277 КОМАНДА 00 000 6020 ЗП РЯГВСК
// GENERATED/FROM-LST serp4.lst:1279 N_GEN 1278 КОМАНДА 13 24 06532 УИА
// ЦИКДАЙ(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000602056406532
    emit_word(W_0413, f);
    // --- WORD 0414 @ 006636 ---
// GENERATED/FROM-LST serp4.lst:1280 N_GEN 1279 КОМАНДА 00 30 06341 ПБ ЗСС В
// КОНЦЕ СТРОКИ-’377’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300634102200000
    emit_word(W_0414, f);
    // --- WORD 0415 @ 006637 ---
// GENERATED/FROM-LST serp4.lst:1286 N_GEN 1284 КОМАНДА 00 010 0000  СЧ    ТПРОБ
// GENERATED/FROM-LST serp4.lst:1287 N_GEN 1285 КОМАНДА 13 31 06341 ПВ ЗСС(М13)
// ПОСЛЕ ’Ч’-ПРОБЕЛ
// GENERATED/N2 L: +СЕРП/Е4П1=000032 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010003257106341
    emit_word(W_0415, f);
    // --- WORD 0416 @ 006640 ---
// GENERATED/FROM-LST serp4.lst:1290 N_GEN 1287 КОМАНДА 13 31 06356 ПВ ВСК(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106356
    emit_word(W_0416, f);
    // --- WORD 0417 @ 006641 ---
// GENERATED/FROM-LST serp4.lst:1291 N_GEN 1288 КОМАНДА 00 000 0000  ЗП    РЯЗС
// GENERATED/FROM-LST serp4.lst:1292 N_GEN 1289 КОМАНДА 00 005 0000  ВЧ    П12
// GENERATED/N2 L: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/N2 R: +СЕРП/В12=000133 +extra 50000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001700050133
    emit_word(W_0417, f);
    // --- WORD 0418 @ 006642 ---
// GENERATED/FROM-LST serp4.lst:1293 N_GEN 1290 КОМАНДА 13 24 06640 УИА
// ОБРСОЧ(М13)
// GENERATED/FROM-LST serp4.lst:1294 N_GEN 1291 КОМАНДА 00 27 06340 ПЕ ЗС ЕЩЕ
// ЦИФРА
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640664002706340
    emit_word(W_0418, f);
    // --- WORD 0419 @ 006643 ---
// GENERATED/FROM-LST serp4.lst:1295 N_GEN 1292 КОМАНДА 16 24 77774 УИА -4(М16)
// ДЛЯ ЦИКЛА
// GENERATED/FROM-LST serp4.lst:1296 N_GEN 1293 КОМАНДА 13 24 06640 УИА
// ОБРСОЧ(М13) ДЛЯ БЛОКА ’ЗС’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777456406640
    emit_word(W_0419, f);
    // --- WORD 0420 @ 006644 ---
// GENERATED/FROM-LST serp4.lst:1298 N_GEN 1295 КОМАНДА 16 010 6034 СЧ
// ТДДЕС(М16) ’+’,’-’...
// GENERATED/FROM-LST serp4.lst:1299 N_GEN 1296 КОМАНДА 00 012 0000  НТЖ   РЯЗС
// GENERATED/N2 R: +СЕРП/РАЯ11=070017 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010603401120017
    emit_word(W_0420, f);
    // --- WORD 0421 @ 006645 ---
// GENERATED/FROM-LST serp4.lst:1300 N_GEN 1297 КОМАНДА 00 26 06340 ПО ЗС НА
// ЗАПИСЬ
// GENERATED/FROM-LST serp4.lst:1301 N_GEN 1298 КОМАНДА 16 37 06644 ЦИКЛ
// ПОРАЗЧ(М16)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260634073706644
    emit_word(W_0421, f);
    // --- WORD 0422 @ 006646 ---
// GENERATED/FROM-LST serp4.lst:1302 N_GEN 1299 КОМАНДА 00 010 0000  СЧ    П377
// GENERATED/FROM-LST serp4.lst:1303 N_GEN 1300 КОМАНДА 13 31 06341 ПВ ЗСС(М13)
// В КОНЦЕ СТРОКИ - ’377’
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010017157106341
    emit_word(W_0422, f);
    // --- WORD 0423 @ 006647 ---
// GENERATED/FROM-LST serp4.lst:1304 N_GEN 1301 КОМАНДА 00 30 06532 ПБ ЦИКДАЙ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300653202200000
    emit_word(W_0423, f);
    // --- WORD 0424 @ 006650 ---
// GENERATED/FROM-LST serp4.lst:1310 N_GEN 1306 КОМАНДА 00 30 06614  ПБ    ОБРК
// GENERATED/FROM-LST serp4.lst:1311 N_GEN 1307 КОМАНДА 00 00 00052 КОНК П’К’
// ОБРАБОТКИ УПР. СИМВОЛОВ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300661400000052
    emit_word(W_0424, f);
    // --- WORD 0425 @ 006651 ---
// GENERATED/FROM-LST serp4.lst:1312 N_GEN 1308 КОМАНДА 00 30 06550  ПБ    ОБРЕ
// GENERATED/FROM-LST serp4.lst:1313 N_GEN 1309 КОМАНДА 00 00 00045  КОНК  П’Е’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300655000000045
    emit_word(W_0425, f);
    // --- WORD 0426 @ 006652 ---
// GENERATED/FROM-LST serp4.lst:1316 N_GEN 1310 КОМАНДА 00 30 06566  ПБ    ОБРБ
// GENERATED/FROM-LST serp4.lst:1317 N_GEN 1311 КОМАНДА 00 00 00041  КОНК  П’Б’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300656600000041
    emit_word(W_0426, f);
    // --- WORD 0427 @ 006653 ---
// GENERATED/FROM-LST serp4.lst:1318 N_GEN 1312 КОМАНДА 00 30 06602  ПБ    ОБРС
// GENERATED/FROM-LST serp4.lst:1319 N_GEN 1313 КОМАНДА 00 00 00061  КОНК  П’С’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300660200000061
    emit_word(W_0427, f);
    // --- WORD 0428 @ 006654 ---
// GENERATED/FROM-LST serp4.lst:1320 N_GEN 1314 КОМАНДА 00 30 06573  ПБ    ОБРА
// GENERATED/FROM-LST serp4.lst:1321 N_GEN 1315 КОМАНДА 00 00 00040  КОНК  П’А’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300657300000040
    emit_word(W_0428, f);
    // --- WORD 0429 @ 006655 ---
// GENERATED/FROM-LST serp4.lst:1322 N_GEN 1316 КОМАНДА 00 30 06560  ПБ    ОБРВ
// GENERATED/FROM-LST serp4.lst:1323 N_GEN 1317 КОМАНДА 00 00 00042  КОНК  П’В’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300656000000042
    emit_word(W_0429, f);
    // --- WORD 0430 @ 006656 ---
// GENERATED/FROM-LST serp4.lst:1324 N_GEN 1318 КОМАНДА 00 30 06637  ПБ    ОБРЧ
// GENERATED/FROM-LST serp4.lst:1325 N_GEN 1319 КОМАНДА 00 00 00067  КОНК  П’Ч’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300663700000067
    emit_word(W_0430, f);
    // --- WORD 0431 @ 006657 ---
// GENERATED/FROM-LST serp4.lst:1326 N_GEN 1320 КОМАНДА 00 30 06544 ПБ КОНДАЙ
// GENERATED/FROM-LST serp4.lst:1327 N_GEN 1321 КОМАНДА 00 00 00377 КОНК В’377’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300654400000377
    emit_word(W_0431, f);
    // === SECTION: ТВОПР ===
    // --- WORD 0432 @ 006660 ---
// GENERATED/FROM-LST serp4.lst:1328 N_GEN 1322 КОМАНДА 00 30 06542 ТВОПР ПБ
// ПРВОПР
// GENERATED/FROM-LST serp4.lst:1329 N_GEN 1323 КОМАНДА 00 00 00136 КОНК В’136’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300654200000136
    emit_word(W_0432, f);
    // --- WORD 0433 @ 006661 ---
// GENERATED/FROM-LST serp4.lst:1332 N_GEN 1326 КОМАНДА 2645340000 000000 КОНД
// М40В’132’М32В’127’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2645340000000000
    emit_word(W_0433, f);
    // --- WORD 0434 @ 006662 ---
// GENERATED/FROM-LST serp4.lst:1333 N_GEN 1327 КОМАНДА 2645340000 000000 КОНД
// М40В’132’М32В’127’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2645340000000000
    emit_word(W_0434, f);
    // --- WORD 0435 @ 006663 ---
// GENERATED/FROM-LST serp4.lst:1334 N_GEN 1328 КОМАНДА 0000000000 000377 КОНД
// В’377’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000377
    emit_word(W_0435, f);
    // --- WORD 0436 @ 006664 ---
// GENERATED/FROM-LST serp4.lst:1335 N_GEN 1329 КОМАНДА 7056134270 561342 КОНД
// М40В’342’М32В’342’М24В’342’М16В’342’М8В’342’В’342’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7056134270561342
    emit_word(W_0436, f);
    // --- WORD 0437 @ 006665 ---
// GENERATED/FROM-LST serp4.lst:1336 N_GEN 1330 КОМАНДА 0000000000 000377 КОНД
// В’377’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000377
    emit_word(W_0437, f);
    // --- WORD 0438 @ 006666 ---
// GENERATED/FROM-LST serp4.lst:1337 N_GEN 1331 КОМАНДА 7056134270 561342 КОНД
// М40В’342’М32В’342’М24В’342’М16В’342’М8В’342’В’342’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7056134270561342
    emit_word(W_0438, f);
    // --- WORD 0439 @ 006667 ---
// GENERATED/FROM-LST serp4.lst:1358 N_GEN 1352 КОМАНДА 00 010 0000  СЧ    ПРИГЛ
// GENERATED/FROM-LST serp4.lst:1359 N_GEN 1353 КОМАНДА 15 31 0000 ПВ
// ЗАППАР(М15)
// GENERATED/N2 L: +СЕРП/ПРИГЛ=003603 +extra 00000
// GENERATED/N2 R: +СЕРП/ЗАППАР=001171 +extra 00000
// COMMENT-SOURCE serp4.be:1222 --------------------------------*
// COMMENT-SOURCE serp4.be:1225 *--------------------*     *
// COMMENT-SOURCE serp4.be:1226 *  МОНИТОР ДИРЕКТИВ  *     *
// COMMENT-SOURCE serp4.be:1227 *--------------------*     *
// COMMENT-SOURCE serp4.be:1230 --------------------------------*
// PROVENANCE lst-reloc TESTED  OBJECT 0010360367101171
    emit_word(W_0439, f);
    // --- WORD 0440 @ 006670 ---
// GENERATED/FROM-LST serp4.lst:1360 N_GEN 1354 КОМАНДА 11 24 0000 УИА
// ПАРПАС(М11)
// GENERATED/FROM-LST serp4.lst:1361 N_GEN 1355 КОМАНДА 15 31 0000 ПВ ДЕКОД(М15)
// GENERATED/N2 L: +СЕРП/ПАРПАС=000425 +extra 00000
// GENERATED/N2 R: +СЕРП/ДЕКОД=001215 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4640042567101215
    emit_word(W_0440, f);
    // --- WORD 0441 @ 006671 ---
// GENERATED/FROM-LST serp4.lst:1362 N_GEN 1356 КОМАНДА 00 010 0000 СЧ МД2053
// GENERATED/FROM-LST serp4.lst:1363 N_GEN 1357 КОМАНДА 13 31 0000 ПВ
// ЗАХВАТ(М13)
// GENERATED/N2 L: +СЕРП/МД2053=070070 +extra 00000
// GENERATED/N2 R: +СЕРП/ЗАХВАТ=001300 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110007057101300
    emit_word(W_0441, f);
    // --- WORD 0442 @ 006672 ---
// GENERATED/FROM-LST serp4.lst:1364 N_GEN 1358 КОМАНДА 01 24 06056 УИА
// ТНОВЕР(М1)
// GENERATED/FROM-LST serp4.lst:1365 N_GEN 1359 КОМАНДА 13 31 0000 ПВ ВЫДША(М13)
// ПРЕДУПРЕДИЛИ О СМЕНЕ ВЕРСИИ
// GENERATED/N2 R: +СЕРП/ВЫДША=000712 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0640605657100712
    emit_word(W_0442, f);
    // --- WORD 0443 @ 006673 ---
// GENERATED/FROM-LST serp4.lst:1366 N_GEN 1360 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST serp4.lst:1367 N_GEN 1361 КОМАНДА 00 100 1741 ЗП ПРИЗОС
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000001001741
    emit_word(W_0443, f);
    // --- WORD 0444 @ 006674 ---
// GENERATED/FROM-LST serp4.lst:1368 N_GEN 1362 КОМАНДА 00 100 1731  ЗП    ЯЧРЕЖ
// GENERATED/FROM-LST serp4.lst:1369 N_GEN 1363 КОМАНДА 13 31 06077 ПВ
// Э50112(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100173157106077
    emit_word(W_0444, f);
    // --- WORD 0445 @ 006675 ---
// GENERATED/FROM-LST serp4.lst:1372 N_GEN 1365 КОМАНДА 00 070 6070 Э70 ИНФЧТ1
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000706070
    emit_word(W_0445, f);
    // --- WORD 0446 @ 006676 ---
// GENERATED/FROM-LST serp4.lst:1374 N_GEN 1366 КОМАНДА 00 070 6071 Э70 ИНФЧТ2
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000706071
    emit_word(W_0446, f);
    // --- WORD 0447 @ 006677 ---
// GENERATED/FROM-LST serp4.lst:1375 N_GEN 1367 КОМАНДА 00 010 6041  СЧ    Е16П1
// GENERATED/FROM-LST serp4.lst:1376 N_GEN 1368 КОМАНДА 00 000 6020 ЗП РЯГВСК
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010604100006020
    emit_word(W_0447, f);
    // --- WORD 0448 @ 006700 ---
// GENERATED/FROM-LST serp4.lst:1378 N_GEN 1370 КОМАНДА 00 010 6045 СЧ ПРИПАС
// GENERATED/FROM-LST serp4.lst:1381 N_GEN 1371 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010604501001400
    emit_word(W_0448, f);
    // --- WORD 0449 @ 006701 ---
// GENERATED/FROM-LST serp4.lst:1382 N_GEN 1372 КОМАНДА 15 24 06700 УИА
// ОСЦИКЛ(М15)
// GENERATED/FROM-LST serp4.lst:1383 N_GEN 1373 КОМАНДА 14 24 06707 УИА
// РАЗОП(М14)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640670062406707
    emit_word(W_0449, f);
    // --- WORD 0450 @ 006702 ---
// GENERATED/FROM-LST serp4.lst:1384 N_GEN 1374 КОМАНДА 00 110 1731  СЧ    ЯЧРЕЖ
// GENERATED/FROM-LST serp4.lst:1385 N_GEN 1375 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 R: +СЕРП/В7=000033 +extra 10000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110173100110033
    emit_word(W_0450, f);
    // --- WORD 0451 @ 006703 ---
// GENERATED/FROM-LST serp4.lst:1386 N_GEN 1376 КОМАНДА 00 100 1731  ЗП    ЯЧРЕЖ
// GENERATED/FROM-LST serp4.lst:1387 N_GEN 1377 КОМАНДА 00 011 0000  И     Е3
// GENERATED/N2 R: +СЕРП/Е3=000113 +extra 10000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100173100110113
    emit_word(W_0451, f);
    // --- WORD 0452 @ 006704 ---
// GENERATED/FROM-LST serp4.lst:1388 N_GEN 1378 КОМАНДА 00 26  0000  ПО    ПРИЕМ
// GENERATED/FROM-LST serp4.lst:1389 N_GEN 1379 КОМАНДА 00 112 1731  НТЖ   ЯЧРЕЖ
// GENERATED/N2 L: +СЕРП/ПРИЕМ=000455 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260045501121731
    emit_word(W_0452, f);
    // --- WORD 0453 @ 006705 ---
// GENERATED/FROM-LST serp4.lst:1390 N_GEN 1380 КОМАНДА 00 100 1731  ЗП    ЯЧРЕЖ
// GENERATED/FROM-LST serp4.lst:1391 N_GEN 1381 КОМАНДА 15 24 06700 УИА
// ОСЦИКЛ(М15)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100173166406700
    emit_word(W_0453, f);
    // --- WORD 0454 @ 006706 ---
// GENERATED/FROM-LST serp4.lst:1392 N_GEN 1382 КОМАНДА 00 30 0000 ПБ ОШИБКА
// GENERATED/N2 L: +СЕРП/ОШИБКА=000705 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300070502200000
    emit_word(W_0454, f);
    // --- WORD 0455 @ 006707 ---
// GENERATED/FROM-LST serp4.lst:1395 N_GEN 1384 КОМАНДА 01 24 0000 УИА БФВВ(М1)
// GENERATED/FROM-LST serp4.lst:1396 N_GEN 1385 КОМАНДА 15 31 06311 ПВ
// РАЗДИР(М15)
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0647140067106311
    emit_word(W_0455, f);
    // --- WORD 0456 @ 006710 ---
// GENERATED/FROM-LST serp4.lst:1397 N_GEN 1386 КОМАНДА 01 24 77761 УИА
// -КДИПАС(М1)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0647776102200000
    emit_word(W_0456, f);
    // --- WORD 0457 @ 006711 ---
// GENERATED/FROM-LST serp4.lst:1400 N_GEN 1388 КОМАНДА 01 010 6017 СЧ
// ПКЛПАС+КДИПАС(М1)
// GENERATED/FROM-LST serp4.lst:1401 N_GEN 1389 КОМАНДА 00 011 6040  И     Е24П1
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410601700116040
    emit_word(W_0457, f);
    // --- WORD 0458 @ 006712 ---
// GENERATED/FROM-LST serp4.lst:1402 N_GEN 1390 КОМАНДА 06 036 0100 СДА 64(М6)
// GENERATED/FROM-LST serp4.lst:1403 N_GEN 1391 КОМАНДА 00 012 0000 НТЖ ТЕКДИР
// GENERATED/N2 R: +СЕРП/РАЯ41=070030 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3036010001120030
    emit_word(W_0458, f);
    // --- WORD 0459 @ 006713 ---
// GENERATED/FROM-LST serp4.lst:1404 N_GEN 1392 КОМАНДА 01 26 06017 ПО
// ПКЛПАС+КДИПАС(М1)
// GENERATED/FROM-LST serp4.lst:1405 N_GEN 1393 КОМАНДА 01 37 06711 ЦИКЛ
// ОПОЗН(М1)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0660601707706711
    emit_word(W_0459, f);
    // --- WORD 0460 @ 006714 ---
// GENERATED/FROM-LST serp4.lst:1407 N_GEN 1395 КОМАНДА 00 110 1731  СЧ    ЯЧРЕЖ
// GENERATED/FROM-LST serp4.lst:1408 N_GEN 1396 КОМАНДА 00 015 0000  ИЛИ   Е3
// GENERATED/N2 R: +СЕРП/Е3=000113 +extra 50000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110173100150113
    emit_word(W_0460, f);
    // --- WORD 0461 @ 006715 ---
// GENERATED/FROM-LST serp4.lst:1409 N_GEN 1397 КОМАНДА 00 100 1731  ЗП    ЯЧРЕЖ
// GENERATED/FROM-LST serp4.lst:1410 N_GEN 1398 КОМАНДА 00 30 06700 ПБ ОСЦИКЛ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100173103006700
    emit_word(W_0461, f);
    // --- WORD 0462 @ 006716 ---
// GENERATED/FROM-LST serp4.lst:1424 N_GEN 1412 КОМАНДА 00 110 1731  СЧ    ЯЧРЕЖ
// GENERATED/FROM-LST serp4.lst:1425 N_GEN 1413 КОМАНДА 00 015 0000  ИЛИ   Е2
// GENERATED/N2 R: +СЕРП/Е2=000114 +extra 50000
// COMMENT-SOURCE serp4.be:1289 ----------------------------*
// COMMENT-SOURCE serp4.be:1290 ДИРЕКТИВА  ' О Г Л '    *
// COMMENT-SOURCE serp4.be:1291 ----------------------------*
// PROVENANCE lst-reloc TESTED  OBJECT 0110173100150114
    emit_word(W_0462, f);
    // --- WORD 0463 @ 006717 ---
// GENERATED/FROM-LST serp4.lst:1426 N_GEN 1414 КОМАНДА 00 012 0000 НТЖ Е2 НЕТ
// МАССИВА В РБПОЛЕ
// GENERATED/FROM-LST serp4.lst:1427 N_GEN 1415 КОМАНДА 00 100 1731  ЗП    ЯЧРЕЖ
// GENERATED/N2 L: +СЕРП/Е2=000114 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012011401001731
    emit_word(W_0463, f);
    // --- WORD 0464 @ 006720 ---
// GENERATED/FROM-LST serp4.lst:1428 N_GEN 1416 КОМАНДА 00 110 1741 СЧ ПРИЗОС
// GENERATED/FROM-LST serp4.lst:1429 N_GEN 1417 КОМАНДА 00 27 06722  ПЕ    БЕСК
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110174102706722
    emit_word(W_0464, f);
    // --- WORD 0465 @ 006721 ---
// GENERATED/FROM-LST serp4.lst:1431 N_GEN 1418 КОМАНДА 00 070 6072 Э70 ИНФЧТ3
// СЧИТАЛИ ЗОНУ КЛЮЧЕЙ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000706072
    emit_word(W_0465, f);
    // --- WORD 0466 @ 006722 ---
// GENERATED/FROM-LST serp4.lst:1434 N_GEN 1420 КОМАНДА 13 31 06235 ПВ ПРКА(М13)
// ПРОВЕРИМ ОПЕРАНД
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106235
    emit_word(W_0466, f);
    // --- WORD 0467 @ 006723 ---
// GENERATED/FROM-LST serp4.lst:1435 N_GEN 1421 КОМАНДА 00 26 06747 ПО ОГЛВСЕ
// НИЧЕГО НЕТ - ВСЕ ПАСПОРТА
// GENERATED/FROM-LST serp4.lst:1436 N_GEN 1422 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260674700360110
    emit_word(W_0467, f);
    // --- WORD 0468 @ 006724 ---
// GENERATED/FROM-LST serp4.lst:1437 N_GEN 1423 КОМАНДА 00 26 06714 ПО ОШПАР
// НЕВЕРНОЕ ИМЯ
// GENERATED/FROM-LST serp4.lst:1438 N_GEN 1424 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260671400360110
    emit_word(W_0468, f);
    // --- WORD 0469 @ 006725 ---
// GENERATED/FROM-LST serp4.lst:1439 N_GEN 1425 КОМАНДА 00 26 06737 ПО ОГЛВСЦ
// ВЫДАЕМ ПАСПОРТА ’00’..’99’
// GENERATED/FROM-LST serp4.lst:1440 N_GEN 1426 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260673700360110
    emit_word(W_0469, f);
    // --- WORD 0470 @ 006726 ---
// GENERATED/FROM-LST serp4.lst:1441 N_GEN 1427 КОМАНДА 00 26 06732 ПО ОГЛГРС
// ВЫДАЕМ ПАСПОРТА ’ЗС...’
// GENERATED/FROM-LST serp4.lst:1442 N_GEN 1428 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260673200360110
    emit_word(W_0470, f);
    // --- WORD 0471 @ 006727 ---
// GENERATED/FROM-LST serp4.lst:1443 N_GEN 1429 КОМАНДА 00 26 06733 ПО ОГЛЦИФ
// ’ЗN...’
// GENERATED/FROM-LST serp4.lst:1446 N_GEN 1430 КОМАНДА 06 24 00000  УИА   (М6)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260673332400000
    emit_word(W_0471, f);
    // --- WORD 0472 @ 006730 ---
// GENERATED/FROM-LST serp4.lst:1448 N_GEN 1431 КОМАНДА 15 31 06220 ПВ
// ВЫДОГЛ(М15) ВЫДАТЬ ПРО ОДИН
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067106220
    emit_word(W_0472, f);
    // --- WORD 0473 @ 006731 ---
// GENERATED/FROM-LST serp4.lst:1449 N_GEN 1432 КОМАНДА 00 30 06751  ПБ    ВЫДАЙ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300675102200000
    emit_word(W_0473, f);
    // --- WORD 0474 @ 006732 ---
// GENERATED/FROM-LST serp4.lst:1452 N_GEN 1434 КОМАНДА 06 24 77641 УИА
// -’137’(М6) ’ЗС0’..’ЗС-137-’
// GENERATED/FROM-LST serp4.lst:1453 N_GEN 1435 КОМАНДА 00 30 06734  ПБ    ОГЛГР
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3247764103006734
    emit_word(W_0474, f);
    // --- WORD 0475 @ 006733 ---
// GENERATED/FROM-LST serp4.lst:1455 N_GEN 1437 КОМАНДА 06 24 77641 УИА
// -’137’(М6) ’ЗN0’..’ЗN9’
// GENERATED/FROM-LST serp4.lst:1456 N_GEN 1438 КОМАНДА 00 30 06734  ПБ    ОГЛГР
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3247764103006734
    emit_word(W_0475, f);
    // --- WORD 0476 @ 006734 ---
// GENERATED/FROM-LST serp4.lst:1458 N_GEN 1440 КОМАНДА 00 110 1732 СЧ ТЕКОПЕ
// GENERATED/FROM-LST serp4.lst:1459 N_GEN 1441 КОМАНДА 00 015 0000  ИЛИ   П377
// GENERATED/N2 R: +СЕРП/ЕТХ=000171 +extra 50000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110173200150171
    emit_word(W_0476, f);
    // --- WORD 0477 @ 006735 ---
// GENERATED/FROM-LST serp4.lst:1460 N_GEN 1442 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST serp4.lst:1461 N_GEN 1443 КОМАНДА 00 100 1732 ЗП ТЕКОПЕ
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012017101001732
    emit_word(W_0477, f);
    // --- WORD 0478 @ 006736 ---
// GENERATED/FROM-LST serp4.lst:1462 N_GEN 1444 КОМАНДА 15 24 06751 УИА
// ВЫДАЙ(М15)
// GENERATED/FROM-LST serp4.lst:1463 N_GEN 1445 КОМАНДА 00 30 06220 ПБ ВЫДОГЛ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640675103006220
    emit_word(W_0478, f);
    // --- WORD 0479 @ 006737 ---
// GENERATED/FROM-LST serp4.lst:1465 N_GEN 1447 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST serp4.lst:1466 N_GEN 1448 КОМАНДА 00 000 0000 ЗП РАЯ33
// СЧЕТЧИК ВЫДАЧ
// GENERATED/N2 R: +СЕРП/РАЯ33=070027 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000001000027
    emit_word(W_0479, f);
    // --- WORD 0480 @ 006740 ---
// GENERATED/FROM-LST serp4.lst:1468 N_GEN 1450 КОМАНДА 05 24 77767 УИА -9(М5)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2647776702200000
    emit_word(W_0480, f);
    // --- WORD 0481 @ 006741 ---
// GENERATED/FROM-LST serp4.lst:1471 N_GEN 1452 КОМАНДА 06 24 77767 УИА -9(М6)
// GENERATED/FROM-LST serp4.lst:1472 N_GEN 1453 КОМАНДА 15 31 06220 ПВ
// ВЫДОГЛ(М15)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3247776767106220
    emit_word(W_0481, f);
    // --- WORD 0482 @ 006742 ---
// GENERATED/FROM-LST serp4.lst:1473 N_GEN 1454 КОМАНДА 00 015 0000 ИЛИ РАЯ33
// ПРИСОВОКУПИЛИ ПРИЗНАК ВЫДАЧИ
// GENERATED/FROM-LST serp4.lst:1474 N_GEN 1455 КОМАНДА 00 000 0000  ЗП    РАЯ33
// GENERATED/N2 L: +СЕРП/РАЯ33=070027 +extra 50000
// GENERATED/N2 R: +СЕРП/РАЯ33=070027 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0115002701000027
    emit_word(W_0482, f);
    // --- WORD 0483 @ 006743 ---
// GENERATED/FROM-LST serp4.lst:1475 N_GEN 1456 КОМАНДА 00 110 1732 СЧ ТЕКОПЕ
// GENERATED/FROM-LST serp4.lst:1476 N_GEN 1457 КОМАНДА 00 015 0000  ИЛИ   ТПРОБ
// GENERATED/N2 R: +СЕРП/Е4П1=000032 +extra 50000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110173200150032
    emit_word(W_0483, f);
    // --- WORD 0484 @ 006744 ---
// GENERATED/FROM-LST serp4.lst:1477 N_GEN 1458 КОМАНДА 00 012 0000 НТЖ ТПРОБ
// ПЕРЕХОД К НОВОЙ ГРУППЕ
// GENERATED/FROM-LST serp4.lst:1478 N_GEN 1459 КОМАНДА 00 013 0000 СЛЦ П400 =Е9
// GENERATED/N2 L: +СЕРП/Е4П1=000032 +extra 20000
// GENERATED/N2 R: +СЕРП/Е9=000105 +extra 30000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012003200130105
    emit_word(W_0484, f);
    // --- WORD 0485 @ 006745 ---
// GENERATED/FROM-LST serp4.lst:1479 N_GEN 1460 КОМАНДА 00 100 1732 ЗП ТЕКОПЕ
// GENERATED/FROM-LST serp4.lst:1480 N_GEN 1461 КОМАНДА 05 37 06741 ЦИКЛ
// ОГЛВЦ1(М5)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100173227706741
    emit_word(W_0485, f);
    // --- WORD 0486 @ 006746 ---
// GENERATED/FROM-LST serp4.lst:1481 N_GEN 1462 КОМАНДА 00 010 0000  СЧ    РАЯ33
// GENERATED/FROM-LST serp4.lst:1482 N_GEN 1463 КОМАНДА 00 30 06751  ПБ    ВЫДАЙ
// GENERATED/N2 L: +СЕРП/РАЯ33=070027 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110002703006751
    emit_word(W_0486, f);
    // --- WORD 0487 @ 006747 ---
// GENERATED/FROM-LST serp4.lst:1484 N_GEN 1465 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST serp4.lst:1485 N_GEN 1466 КОМАНДА 00 100 1732 ЗП ТЕКОПЕ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000001001732
    emit_word(W_0487, f);
    // --- WORD 0488 @ 006750 ---
// GENERATED/FROM-LST serp4.lst:1486 N_GEN 1467 КОМАНДА 06 24 00001  УИА   1(М6)
// GENERATED/FROM-LST serp4.lst:1487 N_GEN 1468 КОМАНДА 15 31 06220 ПВ
// ВЫДОГЛ(М15) СНАЧАЛА - ГРУППУ ’ЗС...’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3240000167106220
    emit_word(W_0488, f);
    // --- WORD 0489 @ 006751 ---
// GENERATED/FROM-LST serp4.lst:1489 N_GEN 1470 КОМАНДА 00 27 06753 ПЕ ВЫДСВО
// УЖЕ ЧТО-ТО ВЫДАВАЛИ
// GENERATED/FROM-LST serp4.lst:1490 N_GEN 1471 КОМАНДА 01 24 0000 УИА
// ТНЕВВЕ(М1)
// GENERATED/N2 R: +СЕРП/ТНЕВВЕ=000205 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270675306400205
    emit_word(W_0489, f);
    // --- WORD 0490 @ 006752 ---
// GENERATED/FROM-LST serp4.lst:1492 N_GEN 1472 КОМАНДА 13 31 0000 ПВ ВЫДША(М13)
// GENERATED/N2 R: +СЕРП/ВЫДША=000712 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057100712
    emit_word(W_0490, f);
    // --- WORD 0491 @ 006753 ---
// GENERATED/FROM-LST serp4.lst:1494 N_GEN 1474 КОМАНДА 01 24 0000 УИА БФВВ(М1)
// GENERATED/FROM-LST serp4.lst:1495 N_GEN 1475 КОМАНДА 14 31 06257 ПВ
// ПЕРСВО(М14) АДРЕС ПЕРВОЙ СВОБОДНОЙ
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0647140063106257
    emit_word(W_0491, f);
    // --- WORD 0492 @ 006754 ---
// GENERATED/FROM-LST serp4.lst:1496 N_GEN 1476 КОМАНДА 16 25 06000 СЛИА
// -ПОЛЕ1(М16)
// GENERATED/FROM-LST serp4.lst:1497 N_GEN 1477 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250600000420016
    emit_word(W_0492, f);
    // --- WORD 0493 @ 006755 ---
// GENERATED/FROM-LST serp4.lst:1498 N_GEN 1478 КОМАНДА 00 006 0000  ВЧОБ  П4000
// GENERATED/FROM-LST serp4.lst:1499 N_GEN 1479 КОМАНДА 00 036 0034 СДА 64-36
// КОЛИЧЕСТВО СВОБОДНЫХ
// GENERATED/N2 L: +СЕРП/Е12=000102 +extra 60000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0006010200360034
    emit_word(W_0493, f);
    // --- WORD 0494 @ 006756 ---
// GENERATED/FROM-LST serp4.lst:1500 N_GEN 1480 КОМАНДА 00 021 0000  РЗБ   ВСЕ7
// GENERATED/FROM-LST serp4.lst:1501 N_GEN 1481 КОМАНДА 00 015 6055 ИЛИ ТСВОБ+1
// GENERATED/N2 L: +СЕРП/П67=000160 +extra 10000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0021016000156055
    emit_word(W_0494, f);
    // --- WORD 0495 @ 006757 ---
// GENERATED/FROM-LST serp4.lst:1502 N_GEN 1482 КОМАНДА 00 000 0000 ЗП БФВВ+1
// GENERATED/FROM-LST serp4.lst:1503 N_GEN 1483 КОМАНДА 00 010 6054  СЧ    ТСВОБ
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100140100106054
    emit_word(W_0495, f);
    // --- WORD 0496 @ 006760 ---
// GENERATED/FROM-LST serp4.lst:1504 N_GEN 1484 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/FROM-LST serp4.lst:1505 N_GEN 1485 КОМАНДА 13 24 06700 УИА
// ОСЦИКЛ(М13) ДЛЯ ВОЗВРАТА
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100140056406700
    emit_word(W_0496, f);
    // --- WORD 0497 @ 006761 ---
// GENERATED/FROM-LST serp4.lst:1506 N_GEN 1486 КОМАНДА 00 30  0000  ПБ    ВЫДША
// GENERATED/N2 L: +СЕРП/ВЫДША=000712 +extra 00000
// COMMENT-SOURCE serp4.be:1374 ФОРМИРУЕТ СТРОКУ ДЛЯ ОГЛ
// COMMENT-SOURCE serp4.be:1375 ВХОДНЫЕ ЗНАЧЕНИЯ:
// COMMENT-SOURCE serp4.be:1376 СМ - АДРЕС НАЧАЛА ПАСПОРТА В ПОЛЕ1
// COMMENT-SOURCE serp4.be:1377 ВЫХОДНЫЕ ЗНАЧЕНИЯ:
// COMMENT-SOURCE serp4.be:1378 БФВВ - ГОТОВАЯ К ВЫДАЧЕ СТРОКА
// COMMENT-SOURCE serp4.be:1379 ИСПОЛЬЗУЮТСЯ М15,М16,М17,ЧИС10
// COMMENT-SOURCE serp4.be:1380 ВОЗВРАТ ПО М14
// PROVENANCE lst-reloc TESTED  OBJECT 0300071202200000
    emit_word(W_0497, f);
    // --- WORD 0498 @ 006762 ---
// GENERATED/FROM-LST serp4.lst:1522 N_GEN 1499 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST serp4.lst:1523 N_GEN 1500 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001670100000
    emit_word(W_0498, f);
    // --- WORD 0499 @ 006763 ---
// GENERATED/FROM-LST serp4.lst:1524 N_GEN 1501 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST serp4.lst:1525 N_GEN 1502 КОМАНДА 00 015 7024 ИЛИ МАССТР
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036013000157024
    emit_word(W_0499, f);
    // --- WORD 0500 @ 006764 ---
// GENERATED/FROM-LST serp4.lst:1526 N_GEN 1503 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/FROM-LST serp4.lst:1527 N_GEN 1504 КОМАНДА 16 010 0000 СЧ (М16)
// ДЛИНА ПАСПОРТА
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100140070100000
    emit_word(W_0500, f);
    // --- WORD 0501 @ 006765 ---
// GENERATED/FROM-LST serp4.lst:1529 N_GEN 1506 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/FROM-LST serp4.lst:1530 N_GEN 1507 КОМАНДА 00 021 0000 РЗБ ВСЕ7
// РАЗОБРАЛИ 4 МЛАДШИЕ ЦИФРЫ
// GENERATED/N2 R: +СЕРП/П67=000160 +extra 10000
// COMMENT-SOURCE serp4.be:1389 ------*
// PROVENANCE lst-reloc TESTED  OBJECT 0036004200210160
    emit_word(W_0501, f);
    // --- WORD 0502 @ 006766 ---
// GENERATED/FROM-LST serp4.lst:1531 N_GEN 1508 КОМАНДА 00 015 7025 ИЛИ МАССТР+1
// GENERATED/FROM-LST serp4.lst:1532 N_GEN 1509 КОМАНДА 00 000 0000 ЗП БФВВ+1
// ПРИФОРМИРОВАЛИ ДЛИНУ
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015702501001401
    emit_word(W_0502, f);
    // --- WORD 0503 @ 006767 ---
// GENERATED/FROM-LST serp4.lst:1533 N_GEN 1510 КОМАНДА 00 110 1741 СЧ ПРИЗОС
// GENERATED/FROM-LST serp4.lst:1534 N_GEN 1511 КОМАНДА 00 27 06777  ПЕ    БЕЗКЛ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110174102706777
    emit_word(W_0503, f);
    // --- WORD 0504 @ 006770 ---
// GENERATED/FROM-LST serp4.lst:1535 N_GEN 1512 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST serp4.lst:1536 N_GEN 1513 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010000000360140
    emit_word(W_0504, f);
    // --- WORD 0505 @ 006771 ---
// GENERATED/FROM-LST serp4.lst:1537 N_GEN 1514 КОМАНДА 17 24 77402 УИА
// РБПОЛЕ+’1402’(М17)
// GENERATED/FROM-LST serp4.lst:1538 N_GEN 1515 КОМАНДА 00 000 0000  ЗП    ЧИС10
// GENERATED/N2 R: +СЕРП/ЧИС10=070037 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7647740201000037
    emit_word(W_0505, f);
    // --- WORD 0506 @ 006772 ---
// GENERATED/FROM-LST serp4.lst:1540 N_GEN 1517 КОМАНДА 17 110 6402 СЧ
// -’1376’(М17)
// GENERATED/FROM-LST serp4.lst:1541 N_GEN 1518 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 R: +СЕРП/ВСЕЕД=000145 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7510640200120145
    emit_word(W_0506, f);
    // --- WORD 0507 @ 006773 ---
// GENERATED/FROM-LST serp4.lst:1542 N_GEN 1519 КОМАНДА 00 26 06777  ПО    БЕЗКЛ
// GENERATED/FROM-LST serp4.lst:1543 N_GEN 1520 КОМАНДА 17 110 6401 СЧ
// -’1377’(М17)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260677775106401
    emit_word(W_0507, f);
    // --- WORD 0508 @ 006774 ---
// GENERATED/FROM-LST serp4.lst:1544 N_GEN 1521 КОМАНДА 00 012 0000  НТЖ   ЧИС10
// GENERATED/FROM-LST serp4.lst:1545 N_GEN 1522 КОМАНДА 00 011 6041  И     Е16П1
// GENERATED/N2 L: +СЕРП/ЧИС10=070037 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0112003700116041
    emit_word(W_0508, f);
    // --- WORD 0509 @ 006775 ---
// GENERATED/FROM-LST serp4.lst:1546 N_GEN 1523 КОМАНДА 00 26 07001 ПО ЕСТКЛЮ
// НАШЛИ
// GENERATED/FROM-LST serp4.lst:1547 N_GEN 1524 КОМАНДА 17 25 00001 СЛИА 1(М17)
// НА КАЖДУЮ СИСТЕМУ - ДВА СЛОВА
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260700176500001
    emit_word(W_0509, f);
    // --- WORD 0510 @ 006776 ---
// GENERATED/FROM-LST serp4.lst:1548 N_GEN 1525 КОМАНДА 17 37 06772 ЦИКЛ
// НАЙКЛЮ(М17)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7770677202200000
    emit_word(W_0510, f);
    // === SECTION: БЕЗКЛ ===
    // --- WORD 0511 @ 006777 ---
// GENERATED/FROM-LST serp4.lst:1550 N_GEN 1526 КОМАНДА 00 010 7026 БЕЗКЛ СЧ
// МАССТР+2
// GENERATED/FROM-LST serp4.lst:1551 N_GEN 1527 КОМАНДА 00 015 0000 ИЛИ Е48П41+2
// GENERATED/N2 R: +СЕРП/М40ЕТХ=000164 +literal 00002 +extra 50000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010702600150166
    emit_word(W_0511, f);
    // --- WORD 0512 @ 007000 ---
// GENERATED/FROM-LST serp4.lst:1552 N_GEN 1528 КОМАНДА 00 000 0000 ЗП БФВВ+2
// GENERATED/FROM-LST serp4.lst:1553 N_GEN 1529 КОМАНДА 14 30 00000  ПБ    (М14)
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100140263000000
    emit_word(W_0512, f);
    // --- WORD 0513 @ 007001 ---
// GENERATED/FROM-LST serp4.lst:1555 N_GEN 1531 КОМАНДА 17 110 6400 СЧ
// -’1400’(М17)
// GENERATED/FROM-LST serp4.lst:1556 N_GEN 1532 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7510640000360140
    emit_word(W_0513, f);
    // --- WORD 0514 @ 007002 ---
// GENERATED/FROM-LST serp4.lst:1557 N_GEN 1533 КОМАНДА 00 015 7026 ИЛИ МАССТР+2
// GENERATED/FROM-LST serp4.lst:1558 N_GEN 1534 КОМАНДА 00 000 0000 ЗП БФВВ+2
// ПЕРВЫЕ 3 СИМВОЛА КЛЮЧА
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015702601001402
    emit_word(W_0514, f);
    // --- WORD 0515 @ 007003 ---
// GENERATED/FROM-LST serp4.lst:1559 N_GEN 1535 КОМАНДА 17 110 6400 СЧ
// -’1400’(М17)
// GENERATED/FROM-LST serp4.lst:1560 N_GEN 1536 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7510640000360060
    emit_word(W_0515, f);
    // --- WORD 0516 @ 007004 ---
// GENERATED/FROM-LST serp4.lst:1561 N_GEN 1537 КОМАНДА 00 015 7027 ИЛИ МАССТР+3
// GENERATED/FROM-LST serp4.lst:1562 N_GEN 1538 КОМАНДА 00 000 0000 ЗП БФВВ+3
// ОСТАЛЬНЫЕ СИМВОЛЫ
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +literal 00003 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015702701001403
    emit_word(W_0516, f);
    // --- WORD 0517 @ 007005 ---
// GENERATED/FROM-LST serp4.lst:1563 N_GEN 1539 КОМАНДА 17 110 6401 СЧ
// -’1377’(М17)
// GENERATED/FROM-LST serp4.lst:1564 N_GEN 1540 КОМАНДА 00 036 0130 СДА 64+24
// ДВА МЛАДШИХ БАЙТА ПРОПАЛИ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7510640100360130
    emit_word(W_0517, f);
    // --- WORD 0518 @ 007006 ---
// GENERATED/FROM-LST serp4.lst:1566 N_GEN 1541 КОМАНДА 15 31 0000 ПВ П8П10(М15)
// ЧИСЛО ТЕРМИНАЛОВ - ДЕСЯТИЧНОЕ
// GENERATED/N2 R: +СЕРП/П8П10=001034 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067101034
    emit_word(W_0518, f);
    // --- WORD 0519 @ 007007 ---
// GENERATED/FROM-LST serp4.lst:1567 N_GEN 1542 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST serp4.lst:1568 N_GEN 1543 КОМАНДА 00 27 07012 ПЕ ЭТОСДС
// ДВУЗНАЧНОЕ ЧИСЛО
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011002707012
    emit_word(W_0519, f);
    // --- WORD 0520 @ 007010 ---
// GENERATED/FROM-LST serp4.lst:1569 N_GEN 1544 КОМАНДА 00 010 0000 СЧ ЧИС10
// ’П8П10’ СЮДА ПИШЕТ
// GENERATED/FROM-LST serp4.lst:1570 N_GEN 1545 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/N2 L: +СЕРП/ЧИС10=070037 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110003700360070
    emit_word(W_0520, f);
    // --- WORD 0521 @ 007011 ---
// GENERATED/FROM-LST serp4.lst:1571 N_GEN 1546 КОМАНДА 00 015 0000 ИЛИ ТПРОБ
// НОЛЬ СЛЕВА НАМ НЕ НУЖЕН
// GENERATED/FROM-LST serp4.lst:1572 N_GEN 1547 КОМАНДА 00 000 0000  ЗП    ЧИС10
// GENERATED/N2 L: +СЕРП/Е4П1=000032 +extra 50000
// GENERATED/N2 R: +СЕРП/ЧИС10=070037 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015003201000037
    emit_word(W_0521, f);
    // --- WORD 0522 @ 007012 ---
// GENERATED/FROM-LST serp4.lst:1576 N_GEN 1549 КОМАНДА 00 010 0000  СЧ    ЧИС10
// GENERATED/FROM-LST serp4.lst:1577 N_GEN 1550 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/N2 L: +СЕРП/ЧИС10=070037 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110003700360070
    emit_word(W_0522, f);
    // --- WORD 0523 @ 007013 ---
// GENERATED/FROM-LST serp4.lst:1578 N_GEN 1551 КОМАНДА 00 015 7030 ИЛИ МАССТР+4
// GENERATED/FROM-LST serp4.lst:1579 N_GEN 1552 КОМАНДА 00 000 0000 ЗП БФВВ+4
// ПРИФОРМИРОВАЛИ ЧИСЛО ТЕРМИНАЛОВ
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +literal 00004 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015703001001404
    emit_word(W_0523, f);
    // --- WORD 0524 @ 007014 ---
// GENERATED/FROM-LST serp4.lst:1580 N_GEN 1553 КОМАНДА 17 25 77777 СЛИА -1(М17)
// GENERATED/FROM-LST serp4.lst:1581 N_GEN 1554 КОМАНДА 17 010 0001 СЧ 1(М17)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7657777774100001
    emit_word(W_0524, f);
    // --- WORD 0525 @ 007015 ---
// GENERATED/FROM-LST serp4.lst:1582 N_GEN 1555 КОМАНДА 00 27 07017 ПЕ ЕСТШИФ
// GENERATED/FROM-LST serp4.lst:1583 N_GEN 1556 КОМАНДА 00 010 0000 СЧ Е48П41
// GENERATED/N2 R: +СЕРП/М40ЕТХ=000164 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270701700100164
    emit_word(W_0525, f);
    // --- WORD 0526 @ 007016 ---
// GENERATED/FROM-LST serp4.lst:1584 N_GEN 1557 КОМАНДА 00 000 0000 ЗП БФВВ+5 О
// СИСТЕМЕ БЕЗ ШИФРА НЕ ВЫДАВАТЬ
// GENERATED/FROM-LST serp4.lst:1585 N_GEN 1558 КОМАНДА 14 30 00000  ПБ    (М14)
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +literal 00005 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100140563000000
    emit_word(W_0526, f);
    // --- WORD 0527 @ 007017 ---
// GENERATED/FROM-LST serp4.lst:1587 N_GEN 1560 КОМАНДА 17 010 0001 СЧ 1(М17)
// ЗДЕСЬ - ШИФР СИСТЕМЫ
// GENERATED/FROM-LST serp4.lst:1588 N_GEN 1561 КОМАНДА 00 021 0000 РЗБ ВСЕПРО
// GENERATED/N2 R: +СЕРП/П6П=000162 +extra 10000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7410000100210162
    emit_word(W_0527, f);
    // --- WORD 0528 @ 007020 ---
// GENERATED/FROM-LST serp4.lst:1589 N_GEN 1562 КОМАНДА 00 000 0000 ЗП БФВВ+5
// GENERATED/FROM-LST serp4.lst:1590 N_GEN 1563 КОМАНДА 17 010 0001 СЧ 1(М17)
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +literal 00005 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100140574100001
    emit_word(W_0528, f);
    // --- WORD 0529 @ 007021 ---
// GENERATED/FROM-LST serp4.lst:1591 N_GEN 1564 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST serp4.lst:1592 N_GEN 1565 КОМАНДА 00 021 0000 РЗБ ВСЕПРО
// РАЗОБРАЛИ И
// GENERATED/N2 R: +СЕРП/П6П=000162 +extra 10000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036005000210162
    emit_word(W_0529, f);
    // --- WORD 0530 @ 007022 ---
// GENERATED/FROM-LST serp4.lst:1593 N_GEN 1566 КОМАНДА 00 000 0000 ЗП БФВВ+6
// ПРИФОРМИРОВАЛИ
// GENERATED/FROM-LST serp4.lst:1594 N_GEN 1567 КОМАНДА 00 010 0000 СЧ Е48П41
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +literal 00006 +extra 00000
// GENERATED/N2 R: +СЕРП/М40ЕТХ=000164 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100140600100164
    emit_word(W_0530, f);
    // --- WORD 0531 @ 007023 ---
// GENERATED/FROM-LST serp4.lst:1595 N_GEN 1568 КОМАНДА 00 000 0000 ЗП БФВВ+7
// GENERATED/FROM-LST serp4.lst:1596 N_GEN 1569 КОМАНДА 14 30 00000 ПБ (М14) ВСЕ
// СДЕЛАНО. В БФВВ-СТРОКА
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +literal 00007 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100140763000000
    emit_word(W_0531, f);
    // --- WORD 0532 @ 007024 ---
// GENERATED/FROM-LST serp4.lst:1599 N_GEN 1572 КОМАНДА 0360544700 000013 КОНД
// П’ -З00-’
// COMMENT-SOURCE serp4.be:1454 МАСКА СТРОКИ БЛОКА  ' Ф О Р О Г Л  '
// PROVENANCE lst-data PROVED  OBJECT 0360544700000013
    emit_word(W_0532, f);
    // --- WORD 0533 @ 007025 ---
// GENERATED/FROM-LST serp4.lst:1600 N_GEN 1573 КОМАНДА 0361100000 000000 КОНД
// П’ (0000’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0361100000000000
    emit_word(W_0533, f);
    // --- WORD 0534 @ 007026 ---
// GENERATED/FROM-LST serp4.lst:1601 N_GEN 1574 КОМАНДА 1041141727 000000 КОНД
// П’В) "00’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1041141727000000
    emit_word(W_0534, f);
    // --- WORD 0535 @ 007027 ---
// GENERATED/FROM-LST serp4.lst:1602 N_GEN 1575 КОМАНДА 0000000000 056017 КОНД
// П’0000" ’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000056017
    emit_word(W_0535, f);
    // --- WORD 0536 @ 007030 ---
// GENERATED/FROM-LST serp4.lst:1603 N_GEN 1576 КОМАНДА 2243101300 000017 КОНД
// П’VТ-00 ’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2243101300000017
    emit_word(W_0536, f);
    // --- WORD 0537 @ 007031 ---
// GENERATED/FROM-LST serp4.lst:1608 N_GEN 1581 КОМАНДА 16 24 06700 УИА
// ОСЦИКЛ(М16)
// GENERATED/FROM-LST serp4.lst:1609 N_GEN 1582 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240670000420016
    emit_word(W_0537, f);
    // --- WORD 0538 @ 007032 ---
// GENERATED/FROM-LST serp4.lst:1610 N_GEN 1583 КОМАНДА 00 100 1743 ЗП ВЫХВЫД
// GENERATED/FROM-LST serp4.lst:1611 N_GEN 1584 КОМАНДА 13 31 06153 ПВ
// ДИВВО(М13) ЗА ПАРАМЕТРАМИ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100174357106153
    emit_word(W_0538, f);
    // --- WORD 0539 @ 007033 ---
// GENERATED/FROM-LST serp4.lst:1612 N_GEN 1585 КОМАНДА 00 040 0016 УИ М16 КОД
// ОТВЕТА - 0,1,2
// GENERATED/FROM-LST serp4.lst:1613 N_GEN 1586 КОМАНДА 16 30 07034 ПБ ВЫД0(М16)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001673007034
    emit_word(W_0539, f);
    // === SECTION: ВЫД0 ===
    // --- WORD 0540 @ 007034 ---
// GENERATED/FROM-LST serp4.lst:1614 N_GEN 1587 КОМАНДА 00 010 0000 ВЫД0 СЧ 0
// GENERATED/FROM-LST serp4.lst:1615 N_GEN 1588 КОМАНДА 00 000 0000 ЗП РЯЧВЫ1
// GENERATED/N2 R: +СЕРП/РАЯ41=070030 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000001000030
    emit_word(W_0540, f);
    // === SECTION: ВЫДП77 ===
    // --- WORD 0541 @ 007035 ---
// GENERATED/FROM-LST serp4.lst:1616 N_GEN 1589 КОМАНДА 00 010 6021 ВЫДП77 СЧ
// П777
// GENERATED/FROM-LST serp4.lst:1617 N_GEN 1590 КОМАНДА 00 000 0000 ЗП РЯЧВЫ2
// GENERATED/N2 R: +СЕРП/РАЯ42=070031 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010602101000031
    emit_word(W_0541, f);
    // --- WORD 0542 @ 007036 ---
// GENERATED/FROM-LST serp4.lst:1619 N_GEN 1592 КОМАНДА 05 24 77777 УИА -1(М5)
// ПОТОМУ ЧТО НУМЕРАЦИЯ С НУЛЯ
// GENERATED/FROM-LST serp4.lst:1620 N_GEN 1593 КОМАНДА 01 24 76000 УИА
// РБПОЛЕ(М1)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2647777706476000
    emit_word(W_0542, f);
    // --- WORD 0543 @ 007037 ---
// GENERATED/FROM-LST serp4.lst:1621 N_GEN 1594 КОМАНДА 02 24 77773 УИА -5(М2)
// ДЛЯ БЛОКА ’ВС’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1247777302200000
    emit_word(W_0543, f);
    // --- WORD 0544 @ 007040 ---
// GENERATED/FROM-LST serp4.lst:1624 N_GEN 1596 КОМАНДА 05 25 00001 СЛИА 1(М5)
// СЧЕТЧИК ТЕКУЩЕЙ СТРОКИ
// GENERATED/FROM-LST serp4.lst:1625 N_GEN 1597 КОМАНДА 03 24 0000 УИА
// БФВВ+1(М3)
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2650000116471401
    emit_word(W_0544, f);
    // --- WORD 0545 @ 007041 ---
// GENERATED/FROM-LST serp4.lst:1626 N_GEN 1598 КОМАНДА 04 24 77773 УИА -5(М4)
// ДЛЯ БЛОКА ’ЗС’
// GENERATED/FROM-LST serp4.lst:1627 N_GEN 1599 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2247777300420005
    emit_word(W_0545, f);
    // --- WORD 0546 @ 007042 ---
// GENERATED/FROM-LST serp4.lst:1629 N_GEN 1600 КОМАНДА 15 31 0000 ПВ П8П10(М15)
// GENERATED/N2 R: +СЕРП/П8П10=001034 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067101034
    emit_word(W_0546, f);
    // --- WORD 0547 @ 007043 ---
// GENERATED/FROM-LST serp4.lst:1630 N_GEN 1601 КОМАНДА 00 036 0070 СДА 64-8
// НОМЕР СТРОКИ
// GENERATED/FROM-LST serp4.lst:1631 N_GEN 1602 КОМАНДА 00 015 0000  ИЛИ   ТПРОБ
// GENERATED/N2 R: +СЕРП/Е4П1=000032 +extra 50000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007000150032
    emit_word(W_0547, f);
    // --- WORD 0548 @ 007044 ---
// GENERATED/FROM-LST serp4.lst:1632 N_GEN 1603 КОМАНДА 00 000 0000 ЗП БФВВ В
// БФВВ
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100140002200000
    emit_word(W_0548, f);
    // --- WORD 0549 @ 007045 ---
// GENERATED/FROM-LST serp4.lst:1636 N_GEN 1605 КОМАНДА 14 31 06457 ПВ ПС(М14)
// ПИШЕМ СТРОКУ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063106457
    emit_word(W_0549, f);
    // --- WORD 0550 @ 007046 ---
// GENERATED/FROM-LST serp4.lst:1637 N_GEN 1606 КОМАНДА 00 010 0000  СЧ    РЯЧЗС
// GENERATED/FROM-LST serp4.lst:1638 N_GEN 1607 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/N2 L: +СЕРП/РАЯ=070012 +extra 00000
// GENERATED/N2 R: +СЕРП/ЕТХ=000171 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001200120171
    emit_word(W_0550, f);
    // --- WORD 0551 @ 007047 ---
// GENERATED/FROM-LST serp4.lst:1641 N_GEN 1608 КОМАНДА 00 27 07045 ПЕ ПИШСТР
// ЕЩЕ МОЖНО
// GENERATED/FROM-LST serp4.lst:1642 N_GEN 1609 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270704504100000
    emit_word(W_0551, f);
    // --- WORD 0552 @ 007050 ---
// GENERATED/FROM-LST serp4.lst:1643 N_GEN 1610 КОМАНДА 02 020 0000 СБР П377(М2)
// ВЫБРАЛИ,КАК ’ВС’
// GENERATED/FROM-LST serp4.lst:1644 N_GEN 1611 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1020017100360150
    emit_word(W_0552, f);
    // --- WORD 0553 @ 007051 ---
// GENERATED/FROM-LST serp4.lst:1645 N_GEN 1612 КОМАНДА 00 012 6023  НТЖ   П376
// GENERATED/FROM-LST serp4.lst:1646 N_GEN 1613 КОМАНДА 00 26 07062 ПО КОНВЫД
// ОПЯТЬ ’ЕТХ’-КОНЕЦ МАССИВА
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012602302607062
    emit_word(W_0553, f);
    // --- WORD 0554 @ 007052 ---
// GENERATED/FROM-LST serp4.lst:1647 N_GEN 1614 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST serp4.lst:1648 N_GEN 1615 КОМАНДА 00 012 0000 НТЖ РЯЧВЫ1
// GENERATED/N2 R: +СЕРП/РАЯ41=070030 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000501120030
    emit_word(W_0554, f);
    // --- WORD 0555 @ 007053 ---
// GENERATED/FROM-LST serp4.lst:1649 N_GEN 1616 КОМАНДА 00 27 07040 ПЕ ЦИКВЫД НЕ
// ДОШЛИ ДО НИЖНЕЙ ГРАНИЦЫ
// GENERATED/FROM-LST serp4.lst:1650 N_GEN 1617 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270704000420005
    emit_word(W_0555, f);
    // --- WORD 0556 @ 007054 ---
// GENERATED/FROM-LST serp4.lst:1651 N_GEN 1618 КОМАНДА 00 012 0000 НТЖ РЯЧВЫ2
// GENERATED/FROM-LST serp4.lst:1652 N_GEN 1619 КОМАНДА 00 26 07062 ПО КОНВЫД
// ДОШЛИ ДО ВЕРХНЕЙ ГРАНИЦЫ
// GENERATED/N2 L: +СЕРП/РАЯ42=070031 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0112003102607062
    emit_word(W_0556, f);
    // --- WORD 0557 @ 007055 ---
// GENERATED/FROM-LST serp4.lst:1653 N_GEN 1620 КОМАНДА 00 010 0000 СЧ РЯЧВЫ1
// GENERATED/FROM-LST serp4.lst:1654 N_GEN 1621 КОМАНДА 00 004 0000  СЛ    Е1
// GENERATED/N2 L: +СЕРП/РАЯ41=070030 +extra 00000
// GENERATED/N2 R: +СЕРП/Е1=000115 +extra 40000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110003000040115
    emit_word(W_0557, f);
    // --- WORD 0558 @ 007056 ---
// GENERATED/FROM-LST serp4.lst:1655 N_GEN 1622 КОМАНДА 00 000 0000 ЗП РЯЧВЫ1
// НОМЕР ТРЕБУЕМОЙ СТРОКИ
// GENERATED/FROM-LST serp4.lst:1656 N_GEN 1623 КОМАНДА 01 044 0015 УИИ М15(М1)
// GENERATED/N2 L: +СЕРП/РАЯ41=070030 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100003004440015
    emit_word(W_0558, f);
    // --- WORD 0559 @ 007057 ---
// GENERATED/FROM-LST serp4.lst:1657 N_GEN 1624 КОМАНДА 01 24 0000 УИА БФВВ(М1)
// GENERATED/FROM-LST serp4.lst:1658 N_GEN 1625 КОМАНДА 14 24 06700 УИА
// ОСЦИКЛ(М14) ПРИ ’DЕL’-НА ОСЦИКЛ
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0647140062406700
    emit_word(W_0559, f);
    // --- WORD 0560 @ 007060 ---
// GENERATED/FROM-LST serp4.lst:1660 N_GEN 1626 КОМАНДА 13 31 0000 ПВ
// ВЫДШАГ(М13) ВЫДАТЬ СТРОКУ
// GENERATED/N2 R: +СЕРП/ВЫДШАГ=000713 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057100713
    emit_word(W_0560, f);
    // --- WORD 0561 @ 007061 ---
// GENERATED/FROM-LST serp4.lst:1661 N_GEN 1627 КОМАНДА 15 044 0001 УИИ М1(М15)
// GENERATED/FROM-LST serp4.lst:1662 N_GEN 1628 КОМАНДА 00 30 07040 ПБ ЦИКВЫД
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6444000103007040
    emit_word(W_0561, f);
    // --- WORD 0562 @ 007062 ---
// GENERATED/FROM-LST serp4.lst:1664 N_GEN 1630 КОМАНДА 01 24 0000 УИА БФВВ(М1)
// GENERATED/FROM-LST serp4.lst:1665 N_GEN 1631 КОМАНДА 00 23 71743 МОД ВЫХВЫД
// ТUТАJ МIЕSZКА WУСНОD
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0647140002371743
    emit_word(W_0562, f);
    // --- WORD 0563 @ 007063 ---
// GENERATED/FROM-LST serp4.lst:1666 N_GEN 1632 КОМАНДА 13 24 00000 УИА (М13)
// ВЫДАТЬ ПОСЛЕДНЮЮ СТРОКУ,
// GENERATED/FROM-LST serp4.lst:1667 N_GEN 1633 КОМАНДА 00 30 0000 ПБ ВЫДША
// ПОТОМ-ВОЗВРАТ
// GENERATED/N2 R: +СЕРП/ВЫДША=000712 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640000003000712
    emit_word(W_0563, f);
    // --- WORD 0564 @ 007064 ---
// GENERATED/FROM-LST serp4.lst:1673 N_GEN 1638 КОМАНДА 13 31 06153 ПВ
// ДИВВО(М13) ЗА ПАРАМЕТРАМИ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106153
    emit_word(W_0564, f);
    // --- WORD 0565 @ 007065 ---
// GENERATED/FROM-LST serp4.lst:1675 N_GEN 1639 КОМАНДА 16 31 06275 ПВ
// ВЫЧДЛИ(М16) ЗА ДЛИНОЮ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073106275
    emit_word(W_0565, f);
    // --- WORD 0566 @ 007066 ---
// GENERATED/FROM-LST serp4.lst:1676 N_GEN 1640 КОМАНДА 00 010 0000  СЧ    РАЯ1
// GENERATED/FROM-LST serp4.lst:1677 N_GEN 1641 КОМАНДА 00 26 06714 ПО ОШПАР
// ДИРЕКТИВА БЕЗ ПАРАМЕТРОВ
// GENERATED/N2 L: +СЕРП/РАЯ1=070013 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001302606714
    emit_word(W_0566, f);
    // --- WORD 0567 @ 007067 ---
// GENERATED/FROM-LST serp4.lst:1678 N_GEN 1642 КОМАНДА 00 010 0000  СЧ    РАЯ41
// GENERATED/FROM-LST serp4.lst:1679 N_GEN 1643 КОМАНДА 00 006 0000 ВЧОБ ДСТРОК
// GENERATED/N2 L: +СЕРП/РАЯ41=070030 +extra 00000
// GENERATED/N2 R: +СЕРП/РАЯ2=070014 +extra 60000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110003001060014
    emit_word(W_0567, f);
    // --- WORD 0568 @ 007070 ---
// GENERATED/FROM-LST serp4.lst:1680 N_GEN 1644 КОМАНДА 00 27 06714 ПЕ ОШПАР НЕТ
// КАРТ
// GENERATED/FROM-LST serp4.lst:1681 N_GEN 1645 КОМАНДА 00 010 0000  СЧ    РАЯ1
// GENERATED/N2 R: +СЕРП/РАЯ1=070013 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270671401100013
    emit_word(W_0568, f);
    // --- WORD 0569 @ 007071 ---
// GENERATED/FROM-LST serp4.lst:1682 N_GEN 1646 КОМАНДА 00 012 0000  НТЖ   Е1
// GENERATED/FROM-LST serp4.lst:1683 N_GEN 1647 КОМАНДА 00 27 07074 ПЕ ОТМ8 ДВА
// ПАРАМЕТРА
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012011502707074
    emit_word(W_0569, f);
    // --- WORD 0570 @ 007072 ---
// GENERATED/FROM-LST serp4.lst:1684 N_GEN 1648 КОМАНДА 00 010 0000  СЧ    РАЯ41
// GENERATED/FROM-LST serp4.lst:1685 N_GEN 1649 КОМАНДА 00 000 0000 ЗП РАЯ42 N2
// := N1
// GENERATED/N2 L: +СЕРП/РАЯ41=070030 +extra 00000
// GENERATED/N2 R: +СЕРП/РАЯ42=070031 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110003001000031
    emit_word(W_0570, f);
    // --- WORD 0571 @ 007073 ---
// GENERATED/FROM-LST serp4.lst:1686 N_GEN 1650 КОМАНДА 00 30 07077  ПБ    ОТМ7
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300707702200000
    emit_word(W_0571, f);
    // --- WORD 0572 @ 007074 ---
// GENERATED/FROM-LST serp4.lst:1689 N_GEN 1652 КОМАНДА 00 010 0000  СЧ    РАЯ42
// GENERATED/FROM-LST serp4.lst:1690 N_GEN 1653 КОМАНДА 00 006 0000 ВЧОБ ДСТРОК
// GENERATED/N2 L: +СЕРП/РАЯ42=070031 +extra 00000
// GENERATED/N2 R: +СЕРП/РАЯ2=070014 +extra 60000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110003101060014
    emit_word(W_0572, f);
    // --- WORD 0573 @ 007075 ---
// GENERATED/FROM-LST serp4.lst:1691 N_GEN 1654 КОМАНДА 00 26 07077  ПО    ОТМ7
// GENERATED/FROM-LST serp4.lst:1692 N_GEN 1655 КОМАНДА 00 010 0000 СЧ ДСТРОК
// GENERATED/N2 R: +СЕРП/РАЯ2=070014 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260707701100014
    emit_word(W_0573, f);
    // --- WORD 0574 @ 007076 ---
// GENERATED/FROM-LST serp4.lst:1693 N_GEN 1656 КОМАНДА 00 000 0000 ЗП РАЯ42 N2
// := ДСТРОК
// GENERATED/N2 L: +СЕРП/РАЯ42=070031 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100003102200000
    emit_word(W_0574, f);
    // === SECTION: ОТМ1 ===
    // --- WORD 0575 @ 007077 ---
// GENERATED/FROM-LST serp4.lst:1696 N_GEN 1658 КОМАНДА 00 010 0000 ОТМ1 СЧ
// РАЯ41
// GENERATED/FROM-LST serp4.lst:1697 N_GEN 1659 КОМАНДА 00 26 06714  ПО    ОШПАР
// GENERATED/N2 L: +СЕРП/РАЯ41=070030 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110003002606714
    emit_word(W_0575, f);
    // === SECTION: ОТМ2 ===
    // --- WORD 0576 @ 007100 ---
// GENERATED/FROM-LST serp4.lst:1698 N_GEN 1660 КОМАНДА 00 042 0000  ОТМ2   СЧИ
// GENERATED/FROM-LST serp4.lst:1699 N_GEN 1661 КОМАНДА 00 005 0000  ВЧ    РАЯ41
// GENERATED/N2 R: +СЕРП/РАЯ41=070030 +extra 50000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000001050030
    emit_word(W_0576, f);
    // --- WORD 0577 @ 007101 ---
// GENERATED/FROM-LST serp4.lst:1700 N_GEN 1662 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST serp4.lst:1701 N_GEN 1663 КОМАНДА 16 25 00001 СЛИА 1(М16)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001672500001
    emit_word(W_0577, f);
    // --- WORD 0578 @ 007102 ---
// GENERATED/FROM-LST serp4.lst:1702 N_GEN 1664 КОМАНДА 01 24 76000 УИА
// РБПОЛЕ(М1)
// GENERATED/FROM-LST serp4.lst:1703 N_GEN 1665 КОМАНДА 02 24 77773 УИА -5(М2)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0647600012477773
    emit_word(W_0578, f);
    // --- WORD 0579 @ 007103 ---
// GENERATED/FROM-LST serp4.lst:1707 N_GEN 1666 КОМАНДА 13 31 06352 ОТМ3 ПВ
// ВС(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106352
    emit_word(W_0579, f);
    // --- WORD 0580 @ 007104 ---
// GENERATED/FROM-LST serp4.lst:1708 N_GEN 1667 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST serp4.lst:1709 N_GEN 1668 КОМАНДА 00 27 07103  ПЕ    ОТМ3
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012017102707103
    emit_word(W_0580, f);
    // --- WORD 0581 @ 007105 ---
// GENERATED/FROM-LST serp4.lst:1710 N_GEN 1669 КОМАНДА 16 37 07103 ЦИКЛ
// ОТМ3(М16)
// GENERATED/FROM-LST serp4.lst:1711 N_GEN 1670 КОМАНДА 01 044 0003 УИИ М3(М1)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370710304440003
    emit_word(W_0581, f);
    // --- WORD 0582 @ 007106 ---
// GENERATED/FROM-LST serp4.lst:1712 N_GEN 1671 КОМАНДА 02 044 0004 УИИ М4(М2)
// GENERATED/FROM-LST serp4.lst:1713 N_GEN 1672 КОМАНДА 00 010 0000  СЧ    РАЯ41
// GENERATED/N2 R: +СЕРП/РАЯ41=070030 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1044000401100030
    emit_word(W_0582, f);
    // --- WORD 0583 @ 007107 ---
// GENERATED/FROM-LST serp4.lst:1714 N_GEN 1673 КОМАНДА 00 005 0000  ВЧ    РАЯ42
// GENERATED/FROM-LST serp4.lst:1715 N_GEN 1674 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +СЕРП/РАЯ42=070031 +extra 50000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0105003100400016
    emit_word(W_0583, f);
    // --- WORD 0584 @ 007110 ---
// GENERATED/FROM-LST serp4.lst:1717 N_GEN 1675 КОМАНДА 13 31 06352 ОТМ4 ПВ
// ВС(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106352
    emit_word(W_0584, f);
    // --- WORD 0585 @ 007111 ---
// GENERATED/FROM-LST serp4.lst:1718 N_GEN 1676 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST serp4.lst:1719 N_GEN 1677 КОМАНДА 00 27 07110  ПЕ    ОТМ4
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012017102707110
    emit_word(W_0585, f);
    // --- WORD 0586 @ 007112 ---
// GENERATED/FROM-LST serp4.lst:1720 N_GEN 1678 КОМАНДА 16 37 07110 ЦИКЛ
// ОТМ4(М16)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370711002200000
    emit_word(W_0586, f);
    // --- WORD 0587 @ 007113 ---
// GENERATED/FROM-LST serp4.lst:1723 N_GEN 1679 КОМАНДА 14 31 06457 ОТМ5 ПВ
// ПС(М14)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063106457
    emit_word(W_0587, f);
    // --- WORD 0588 @ 007114 ---
// GENERATED/FROM-LST serp4.lst:1724 N_GEN 1680 КОМАНДА 00 012 6023  НТЖ   П376
// GENERATED/FROM-LST serp4.lst:1725 N_GEN 1681 КОМАНДА 00 27 07113  ПЕ    ОТМ5
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012602302707113
    emit_word(W_0588, f);
    // --- WORD 0589 @ 007115 ---
// GENERATED/FROM-LST serp4.lst:1726 N_GEN 1682 КОМАНДА 00 110 1731  СЧ    ЯЧРЕЖ
// GENERATED/FROM-LST serp4.lst:1727 N_GEN 1683 КОМАНДА 00 011 0000  И     Е4
// GENERATED/N2 R: +СЕРП/Е4=000112 +extra 10000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110173100110112
    emit_word(W_0589, f);
    // --- WORD 0590 @ 007116 ---
// GENERATED/FROM-LST serp4.lst:1728 N_GEN 1684 КОМАНДА 00 26 06700 ПО ОСЦИКЛ
// РАБОТАЕТ =ОТМ=, А НЕ =ЗАМ=
// GENERATED/FROM-LST serp4.lst:1729 N_GEN 1685 КОМАНДА 00 112 1731  НТЖ   ЯЧРЕЖ
// COMMENT-SOURCE serp4.be:1568 А НЕ =ЗАМ=
// PROVENANCE lst-code PROVED  OBJECT 0260670001121731
    emit_word(W_0590, f);
    // --- WORD 0591 @ 007117 ---
// GENERATED/FROM-LST serp4.lst:1730 N_GEN 1686 КОМАНДА 00 100 1731  ЗП    ЯЧРЕЖ
// GENERATED/FROM-LST serp4.lst:1731 N_GEN 1687 КОМАНДА 00 010 0000  СЧ    РАЯ41
// GENERATED/N2 R: +СЕРП/РАЯ41=070030 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100173101100030
    emit_word(W_0591, f);
    // --- WORD 0592 @ 007120 ---
// GENERATED/FROM-LST serp4.lst:1732 N_GEN 1688 КОМАНДА 00 005 0000 ВЧ Е1
// ПОТОМУЧТО ВСТАВКА ПЕРЕД
// GENERATED/FROM-LST serp4.lst:1733 N_GEN 1689 КОМАНДА 00 000 0000 ЗП РАЯ41
// ОПЕРАНД ДИРЕКТИВЫ
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 50000
// GENERATED/N2 R: +СЕРП/РАЯ41=070030 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005011501000030
    emit_word(W_0592, f);
    // --- WORD 0593 @ 007121 ---
// GENERATED/FROM-LST serp4.lst:1734 N_GEN 1690 КОМАНДА 16 24 07200 УИА
// КУДВСТ(М16) ДЛЯ ВОЗВРАТА
// GENERATED/FROM-LST serp4.lst:1735 N_GEN 1691 КОМАНДА 00 30 06275 ПБ ВЫЧДЛИ
// ДЛИНА ИЗМЕНЧИВА
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240720003006275
    emit_word(W_0593, f);
    // --- WORD 0594 @ 007122 ---
// GENERATED/FROM-LST serp4.lst:1742 N_GEN 1698 КОМАНДА 00 010 0000  СЧ    Е4
// GENERATED/FROM-LST serp4.lst:1743 N_GEN 1699 КОМАНДА 00 115 1731  ИЛИ   ЯЧРЕЖ
// GENERATED/N2 L: +СЕРП/Е4=000112 +extra 00000
// COMMENT-SOURCE serp4.be:1578 ДИРЕКТИВА  =  З  А  М  =
// PROVENANCE lst-reloc TESTED  OBJECT 0010011201151731
    emit_word(W_0594, f);
    // --- WORD 0595 @ 007123 ---
// GENERATED/FROM-LST serp4.lst:1744 N_GEN 1700 КОМАНДА 00 100 1731 ЗП ЯЧРЕЖ
// РАБОТАЕТ =ЗАМ=
// GENERATED/FROM-LST serp4.lst:1745 N_GEN 1701 КОМАНДА 00 30 07064  ПБ    ОТМ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100173103007064
    emit_word(W_0595, f);
    // --- WORD 0596 @ 007124 ---
// GENERATED/FROM-LST serp4.lst:1756 N_GEN 1712 КОМАНДА 00 010 0000  СЧ    Е5
// GENERATED/FROM-LST serp4.lst:1757 N_GEN 1713 КОМАНДА 00 115 1731  ИЛИ   ЯЧРЕЖ
// GENERATED/N2 L: +СЕРП/Е5=000111 +extra 00000
// COMMENT-SOURCE serp4.be:1590 ДИРЕКТИВА  =  Р Е Д  =
// COMMENT-SOURCE serp4.be:1591 ---------------------------
// COMMENT-SOURCE serp4.be:1593 РЕАЛИЗУЕТ ВОЗМОЖНОСТЬ ПОЛУЭКРАННОГО
// РЕДАКТИРОВАНИЯ
// PROVENANCE lst-reloc TESTED  OBJECT 0010011101151731
    emit_word(W_0596, f);
    // --- WORD 0597 @ 007125 ---
// GENERATED/FROM-LST serp4.lst:1758 N_GEN 1714 КОМАНДА 00 100 1731 ЗП ЯЧРЕЖ
// РАБОТАЕТ ’РЕД’
// GENERATED/FROM-LST serp4.lst:1759 N_GEN 1715 КОМАНДА 00 011 0000  И     Е2
// GENERATED/N2 R: +СЕРП/Е2=000114 +extra 10000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100173100110114
    emit_word(W_0597, f);
    // --- WORD 0598 @ 007126 ---
// GENERATED/FROM-LST serp4.lst:1760 N_GEN 1716 КОМАНДА 00 26 06266 ПО НЕТМРБ
// GENERATED/FROM-LST serp4.lst:1761 N_GEN 1717 КОМАНДА 00 010 6051 СЧ ТПРВВД
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260626600106051
    emit_word(W_0598, f);
    // --- WORD 0599 @ 007127 ---
// GENERATED/FROM-LST serp4.lst:1762 N_GEN 1718 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/FROM-LST serp4.lst:1763 N_GEN 1719 КОМАНДА 16 31 06275 ПВ
// ВЫЧДЛИ(М16)
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100140073106275
    emit_word(W_0599, f);
    // --- WORD 0600 @ 007130 ---
// GENERATED/FROM-LST serp4.lst:1764 N_GEN 1720 КОМАНДА 15 24 07167 УИА
// ВЫХРЕД(М15)
// GENERATED/FROM-LST serp4.lst:1765 N_GEN 1721 КОМАНДА 14 31 0000 ПВ ПРИЕМ(М14)
// SЕNDИ
// GENERATED/N2 R: +СЕРП/ПРИЕМ=000455 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640716763100455
    emit_word(W_0600, f);
    // --- WORD 0601 @ 007131 ---
// GENERATED/FROM-LST serp4.lst:1766 N_GEN 1722 КОМАНДА 01 24 0000 УИА БФВВ(М1)
// GENERATED/FROM-LST serp4.lst:1767 N_GEN 1723 КОМАНДА 02 24 77773 УИА -5(М2)
// ДЛЯ ВС
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0647140012477773
    emit_word(W_0601, f);
    // --- WORD 0602 @ 007132 ---
// GENERATED/FROM-LST serp4.lst:1768 N_GEN 1724 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST serp4.lst:1771 N_GEN 1725 КОМАНДА 00 000 0000  ЗП    РАЯ12
// GENERATED/N2 R: +СЕРП/РАЯ12=070020 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000101000020
    emit_word(W_0602, f);
    // --- WORD 0603 @ 007133 ---
// GENERATED/FROM-LST serp4.lst:1772 N_GEN 1726 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST serp4.lst:1773 N_GEN 1727 КОМАНДА 00 100 1743 ЗП РАЯ13
// SАVЕ RЕGISТЕRS
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000201001743
    emit_word(W_0603, f);
    // --- WORD 0604 @ 007134 ---
// GENERATED/FROM-LST serp4.lst:1775 N_GEN 1729 КОМАНДА 00 23  0000  МОД   РАЯ12
// GENERATED/FROM-LST serp4.lst:1776 N_GEN 1730 КОМАНДА 01 24 00000  УИА   (М1)
// GENERATED/N2 L: +СЕРП/РАЯ12=070020 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237002006400000
    emit_word(W_0604, f);
    // --- WORD 0605 @ 007135 ---
// GENERATED/FROM-LST serp4.lst:1777 N_GEN 1731 КОМАНДА 00 23 71743  МОД   РАЯ13
// GENERATED/FROM-LST serp4.lst:1778 N_GEN 1732 КОМАНДА 02 24 00000 УИА (М2)
// RЕSЕТ RЕGISТЕRS
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0237174312400000
    emit_word(W_0605, f);
    // --- WORD 0606 @ 007136 ---
// GENERATED/FROM-LST serp4.lst:1779 N_GEN 1733 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000002200000
    emit_word(W_0606, f);
    // === SECTION: ЦИКНОМ ===
    // --- WORD 0607 @ 007137 ---
// GENERATED/FROM-LST serp4.lst:1781 N_GEN 1734 КОМАНДА 00 000 0000 ЦИКНОМ ЗП
// РАЯ41
// GENERATED/FROM-LST serp4.lst:1782 N_GEN 1735 КОМАНДА 13 31 06352 ПВ ВС(М13)
// GENERATED/N2 L: +СЕРП/РАЯ41=070030 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100003057106352
    emit_word(W_0607, f);
    // --- WORD 0608 @ 007140 ---
// GENERATED/FROM-LST serp4.lst:1783 N_GEN 1736 КОМАНДА 00 000 0000  ЗП    РЯЗС
// GENERATED/FROM-LST serp4.lst:1784 N_GEN 1737 КОМАНДА 00 005 0000  ВЧ    П12
// GENERATED/N2 L: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/N2 R: +СЕРП/В12=000133 +extra 50000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001700050133
    emit_word(W_0608, f);
    // --- WORD 0609 @ 007141 ---
// GENERATED/FROM-LST serp4.lst:1785 N_GEN 1738 КОМАНДА 00 26 07144 ПО КОННОМ
// НОМЕР КОНЧИЛСЯ
// GENERATED/FROM-LST serp4.lst:1787 N_GEN 1740 КОМАНДА 00 010 0000  СЧ    РАЯ41
// GENERATED/N2 R: +СЕРП/РАЯ41=070030 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260714401100030
    emit_word(W_0609, f);
    // --- WORD 0610 @ 007142 ---
// GENERATED/FROM-LST serp4.lst:1788 N_GEN 1741 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/FROM-LST serp4.lst:1789 N_GEN 1742 КОМАНДА 00 015 0000  ИЛИ   РЯЗС
// GENERATED/N2 R: +СЕРП/РАЯ11=070017 +extra 50000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007401150017
    emit_word(W_0610, f);
    // --- WORD 0611 @ 007143 ---
// GENERATED/FROM-LST serp4.lst:1790 N_GEN 1743 КОМАНДА 00 30 07137 ПБ ЦИКНОМ
// ПРОДОЛЖИМ ВЫБОР
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300713702200000
    emit_word(W_0611, f);
    // --- WORD 0612 @ 007144 ---
// GENERATED/FROM-LST serp4.lst:1793 N_GEN 1745 КОМАНДА 00 010 0000  СЧ    РЯЗС
// GENERATED/FROM-LST serp4.lst:1794 N_GEN 1746 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/N2 L: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/N2 R: +СЕРП/ЕТХ=000171 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001700120171
    emit_word(W_0612, f);
    // --- WORD 0613 @ 007145 ---
// GENERATED/FROM-LST serp4.lst:1795 N_GEN 1747 КОМАНДА 00 26 07167 ПО ВЫХРЕД
// GENERATED/FROM-LST serp4.lst:1796 N_GEN 1748 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/N2 R: +СЕРП/ЕТХ=000171 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260716700120171
    emit_word(W_0613, f);
    // --- WORD 0614 @ 007146 ---
// GENERATED/FROM-LST serp4.lst:1797 N_GEN 1749 КОМАНДА 00 012 0000  НТЖ   ТПРОБ
// GENERATED/FROM-LST serp4.lst:1798 N_GEN 1750 КОМАНДА 00 27 07165 ПЕ ВЫХОШ
// ПОСЛЕ N НЕ ПРОБЕЛ-ОШИБКА
// GENERATED/N2 L: +СЕРП/Е4П1=000032 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012003202707165
    emit_word(W_0614, f);
    // --- WORD 0615 @ 007147 ---
// GENERATED/FROM-LST serp4.lst:1799 N_GEN 1751 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST serp4.lst:1800 N_GEN 1752 КОМАНДА 00 000 0000  ЗП    РАЯ12
// GENERATED/N2 R: +СЕРП/РАЯ12=070020 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000101000020
    emit_word(W_0615, f);
    // --- WORD 0616 @ 007150 ---
// GENERATED/FROM-LST serp4.lst:1801 N_GEN 1753 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST serp4.lst:1802 N_GEN 1754 КОМАНДА 00 100 1743  ЗП    РАЯ13
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000201001743
    emit_word(W_0616, f);
    // --- WORD 0617 @ 007151 ---
// GENERATED/FROM-LST serp4.lst:1803 N_GEN 1755 КОМАНДА 00 010 0000  СЧ    РАЯ41
// GENERATED/FROM-LST serp4.lst:1804 N_GEN 1756 КОМАНДА 00 26 07165 ПО ВЫХОШ N=0
// - ОШИБКА
// GENERATED/N2 L: +СЕРП/РАЯ41=070030 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110003002607165
    emit_word(W_0617, f);
    // --- WORD 0618 @ 007152 ---
// GENERATED/FROM-LST serp4.lst:1806 N_GEN 1757 КОМАНДА 15 31 0000 ПВ ПХ108(М15)
// GENERATED/N2 R: +СЕРП/ПХ108=001065 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067101065
    emit_word(W_0618, f);
    // --- WORD 0619 @ 007153 ---
// GENERATED/FROM-LST serp4.lst:1807 N_GEN 1758 КОМАНДА 00 000 0000  ЗП    РАЯ41
// GENERATED/FROM-LST serp4.lst:1808 N_GEN 1759 КОМАНДА 00 000 0000 ЗП РАЯ42
// ПАРАМЕТРЫ ДЛЯ ’ОТМ’
// GENERATED/N2 L: +СЕРП/РАЯ41=070030 +extra 00000
// GENERATED/N2 R: +СЕРП/РАЯ42=070031 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100003001000031
    emit_word(W_0619, f);
    // --- WORD 0620 @ 007154 ---
// GENERATED/FROM-LST serp4.lst:1809 N_GEN 1760 КОМАНДА 00 006 0000 ВЧОБ ДСТРОК
// GENERATED/FROM-LST serp4.lst:1810 N_GEN 1761 КОМАНДА 00 27 07165 ПЕ ВЫХОШ N >
// ДЛИНЫ ПАСПОРТА - ОШИБКА
// GENERATED/N2 L: +СЕРП/РАЯ2=070014 +extra 60000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0106001402707165
    emit_word(W_0620, f);
    // --- WORD 0621 @ 007155 ---
// GENERATED/FROM-LST serp4.lst:1811 N_GEN 1762 КОМАНДА 00 110 1731  СЧ    ЯЧРЕЖ
// GENERATED/FROM-LST serp4.lst:1812 N_GEN 1763 КОМАНДА 00 015 0000  ИЛИ   Е4
// GENERATED/N2 R: +СЕРП/Е4=000112 +extra 50000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110173100150112
    emit_word(W_0621, f);
    // --- WORD 0622 @ 007156 ---
// GENERATED/FROM-LST serp4.lst:1813 N_GEN 1764 КОМАНДА 00 100 1731 ЗП ЯЧРЕЖ
// РАБОТАЕТ ’ЗАМ’
// GENERATED/FROM-LST serp4.lst:1814 N_GEN 1765 КОМАНДА 00 30 07100  ПБ    ОТМ2
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100173103007100
    emit_word(W_0622, f);
    // --- WORD 0623 @ 007157 ---
// GENERATED/FROM-LST serp4.lst:1816 N_GEN 1767 КОМАНДА 00 23  0000  МОД   РАЯ12
// GENERATED/FROM-LST serp4.lst:1817 N_GEN 1768 КОМАНДА 01 24 00000  УИА   (М1)
// GENERATED/N2 L: +СЕРП/РАЯ12=070020 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237002006400000
    emit_word(W_0623, f);
    // --- WORD 0624 @ 007160 ---
// GENERATED/FROM-LST serp4.lst:1818 N_GEN 1769 КОМАНДА 00 23 71743  МОД   РАЯ13
// GENERATED/FROM-LST serp4.lst:1819 N_GEN 1770 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0237174312400000
    emit_word(W_0624, f);
    // --- WORD 0625 @ 007161 ---
// GENERATED/FROM-LST serp4.lst:1820 N_GEN 1771 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST serp4.lst:1821 N_GEN 1772 КОМАНДА 02 020 0000 СБР (М2)
// РSЕUDО-ВС
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410000010200000
    emit_word(W_0625, f);
    // --- WORD 0626 @ 007162 ---
// GENERATED/FROM-LST serp4.lst:1822 N_GEN 1773 КОМАНДА 00 012 0000 НТЖ Е48П41
// GENERATED/FROM-LST serp4.lst:1823 N_GEN 1774 КОМАНДА 00 27 07236 ПЕ ДОПИС1
// ЕМРТУ LINЕ
// GENERATED/N2 L: +СЕРП/М40ЕТХ=000164 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012016402707236
    emit_word(W_0626, f);
    // --- WORD 0627 @ 007163 ---
// GENERATED/FROM-LST serp4.lst:1824 N_GEN 1775 КОМАНДА 00 110 1731  СЧ    ЯЧРЕЖ
// GENERATED/FROM-LST serp4.lst:1825 N_GEN 1776 КОМАНДА 00 012 0000  НТЖ   Е5
// GENERATED/N2 R: +СЕРП/Е5=000111 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110173100120111
    emit_word(W_0627, f);
    // --- WORD 0628 @ 007164 ---
// GENERATED/FROM-LST serp4.lst:1826 N_GEN 1777 КОМАНДА 00 100 1731  ЗП    ЯЧРЕЖ
// GENERATED/FROM-LST serp4.lst:1827 N_GEN 1778 КОМАНДА 00 30 07255 ПБ ДОДВИГ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100173103007255
    emit_word(W_0628, f);
    // --- WORD 0629 @ 007165 ---
// GENERATED/FROM-LST serp4.lst:1829 N_GEN 1780 КОМАНДА 00 010 6025  СЧ    П6
// GENERATED/FROM-LST serp4.lst:1830 N_GEN 1781 КОМАНДА 00 100 1731 ЗП ЯЧРЕЖ
// ЕRR.RЕРЕАТ-
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010602501001731
    emit_word(W_0629, f);
    // --- WORD 0630 @ 007166 ---
// GENERATED/FROM-LST serp4.lst:1831 N_GEN 1782 КОМАНДА 00 30 06700 ПБ ОСЦИКЛ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300670002200000
    emit_word(W_0630, f);
    // --- WORD 0631 @ 007167 ---
// GENERATED/FROM-LST serp4.lst:1836 N_GEN 1784 КОМАНДА 00 010 0000  СЧ    Е2
// GENERATED/FROM-LST serp4.lst:1837 N_GEN 1785 КОМАНДА 00 100 1731  ЗП    ЯЧРЕЖ
// GENERATED/N2 L: +СЕРП/Е2=000114 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010011401001731
    emit_word(W_0631, f);
    // --- WORD 0632 @ 007170 ---
// GENERATED/FROM-LST serp4.lst:1838 N_GEN 1786 КОМАНДА 00 30 06700 ПБ ОСЦИКЛ
// COMMENT-SOURCE serp4.be:1673 ДИРЕКТИВА 'ВСТ'
// COMMENT-SOURCE serp4.be:1674 ---------------
// PROVENANCE lst-code PROVED  OBJECT 0300670002200000
    emit_word(W_0632, f);
    // --- WORD 0633 @ 007171 ---
// GENERATED/FROM-LST serp4.lst:1846 N_GEN 1792 КОМАНДА 13 31 06153 ПВ
// ДИВВО(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106153
    emit_word(W_0633, f);
    // --- WORD 0634 @ 007172 ---
// GENERATED/FROM-LST serp4.lst:1848 N_GEN 1793 КОМАНДА 16 31 06275 ПВ
// ВЫЧДЛИ(М16)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073106275
    emit_word(W_0634, f);
    // --- WORD 0635 @ 007173 ---
// GENERATED/FROM-LST serp4.lst:1849 N_GEN 1794 КОМАНДА 00 010 0000  СЧ    РАЯ1
// GENERATED/FROM-LST serp4.lst:1850 N_GEN 1795 КОМАНДА 00 26 06714 ПО ОШПАР НЕТ
// ПАРАМЕТРОВ
// GENERATED/N2 L: +СЕРП/РАЯ1=070013 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001302606714
    emit_word(W_0635, f);
    // --- WORD 0636 @ 007174 ---
// GENERATED/FROM-LST serp4.lst:1851 N_GEN 1796 КОМАНДА 00 012 0000  НТЖ   Е1
// GENERATED/FROM-LST serp4.lst:1852 N_GEN 1797 КОМАНДА 00 27 06714 ПЕ ОШПАР
// МНОГО ПАРАМЕТРОВ
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012011502706714
    emit_word(W_0636, f);
    // --- WORD 0637 @ 007175 ---
// GENERATED/FROM-LST serp4.lst:1853 N_GEN 1798 КОМАНДА 00 010 0000  СЧ    РАЯ41
// GENERATED/FROM-LST serp4.lst:1854 N_GEN 1799 КОМАНДА 00 26 06714 ПО ОШПАР
// ПЕРЕД НУЛЕВОЙ НЕЛЬЗЯ
// GENERATED/N2 L: +СЕРП/РАЯ41=070030 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110003002606714
    emit_word(W_0637, f);
    // --- WORD 0638 @ 007176 ---
// GENERATED/FROM-LST serp4.lst:1855 N_GEN 1800 КОМАНДА 00 005 0000  ВЧ    Е1
// GENERATED/FROM-LST serp4.lst:1856 N_GEN 1801 КОМАНДА 00 000 0000  ЗП    РАЯ41
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 50000
// GENERATED/N2 R: +СЕРП/РАЯ41=070030 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005011501000030
    emit_word(W_0638, f);
    // --- WORD 0639 @ 007177 ---
// GENERATED/FROM-LST serp4.lst:1857 N_GEN 1802 КОМАНДА 00 006 0000 ВЧОБ ДСТРОК
// GENERATED/FROM-LST serp4.lst:1858 N_GEN 1803 КОМАНДА 00 27 06714 ПЕ ОШПАР НЕТ
// КАРТ
// GENERATED/N2 L: +СЕРП/РАЯ2=070014 +extra 60000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0106001402706714
    emit_word(W_0639, f);
    // --- WORD 0640 @ 007200 ---
// GENERATED/FROM-LST serp4.lst:1864 N_GEN 1809 КОМАНДА 10 24 77777 УИА -1(М10)
// GENERATED/FROM-LST serp4.lst:1865 N_GEN 1810 КОМАНДА 02 24 77773 УИА -5(М2)
// ДЛЯ ВС
// COMMENT-SOURCE serp4.be:1689 ИЩЕМ МЕСТО ВСТАВКИ
// COMMENT-SOURCE serp4.be:1690 РАЯ41-ОПЕРАНД ДИР-ВЫ 'ВСТ'
// COMMENT-SOURCE serp4.be:1691 РАЯ42-СЧЕТЧИК КОНЦОВ КАРТ
// PROVENANCE lst-code PROVED  OBJECT 4247777712477773
    emit_word(W_0640, f);
    // --- WORD 0641 @ 007201 ---
// GENERATED/FROM-LST serp4.lst:1866 N_GEN 1811 КОМАНДА 01 24 76000 УИА
// РБПОЛЕ(М1)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0647600002200000
    emit_word(W_0641, f);
    // --- WORD 0642 @ 007202 ---
// GENERATED/FROM-LST serp4.lst:1869 N_GEN 1812 КОМАНДА 13 31 06352 КУДВС1 ПВ
// ВС(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106352
    emit_word(W_0642, f);
    // --- WORD 0643 @ 007203 ---
// GENERATED/FROM-LST serp4.lst:1870 N_GEN 1813 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST serp4.lst:1871 N_GEN 1814 КОМАНДА 00 27 07202 ПЕ КУДВС1
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012017102707202
    emit_word(W_0643, f);
    // --- WORD 0644 @ 007204 ---
// GENERATED/FROM-LST serp4.lst:1872 N_GEN 1815 КОМАНДА 10 25 00001 СЛИА 1(М10)
// GENERATED/FROM-LST serp4.lst:1873 N_GEN 1816 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4250000100420010
    emit_word(W_0644, f);
    // --- WORD 0645 @ 007205 ---
// GENERATED/FROM-LST serp4.lst:1874 N_GEN 1817 КОМАНДА 00 012 0000  НТЖ   РАЯ41
// GENERATED/FROM-LST serp4.lst:1875 N_GEN 1818 КОМАНДА 00 27 07202 ПЕ КУДВС1
// GENERATED/N2 L: +СЕРП/РАЯ41=070030 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0112003002707202
    emit_word(W_0645, f);
    // --- WORD 0646 @ 007206 ---
// GENERATED/FROM-LST serp4.lst:1883 N_GEN 1826 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST serp4.lst:1884 N_GEN 1827 КОМАНДА 00 000 0000  ЗП    РАЯ41
// GENERATED/N2 R: +СЕРП/РАЯ41=070030 +extra 00000
// COMMENT-SOURCE serp4.be:1703 НАШЛИ. <М1>=СЛОВО, <М2>=БАЙТ-6
// COMMENT-SOURCE serp4.be:1704 КОНЕЦ КУДВСТ
// COMMENT-SOURCE serp4.be:1706 ОТОДВИНУТЬ В КОНЕЦ ЛИСТА
// COMMENT-SOURCE serp4.be:1708 М5 - ОТКУДА
// COMMENT-SOURCE serp4.be:1709 М6 - КУДА
// PROVENANCE lst-reloc TESTED  OBJECT 0042000101000030
    emit_word(W_0646, f);
    // --- WORD 0647 @ 007207 ---
// GENERATED/FROM-LST serp4.lst:1885 N_GEN 1828 КОМАНДА 00 23  0000  МОД   ДСЛОВ
// GENERATED/FROM-LST serp4.lst:1886 N_GEN 1829 КОМАНДА 05 24 75777 УИА
// РБПОЛЕ-1(М5)
// GENERATED/N2 L: +СЕРП/РАЯ3=070015 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237001526475777
    emit_word(W_0647, f);
    // --- WORD 0648 @ 007210 ---
// GENERATED/FROM-LST serp4.lst:1887 N_GEN 1830 КОМАНДА 06 24 77777 УИА
// РБПОЛЕ+’1777’(М6)
// COMMENT-SOURCE serp4.be:1715 ГРУБО
// PROVENANCE lst-code PROVED  OBJECT 3247777702200000
    emit_word(W_0648, f);
    // === SECTION: СКИН1 ===
    // --- WORD 0649 @ 007211 ---
// GENERATED/FROM-LST serp4.lst:1890 N_GEN 1832 КОМАНДА 00 042 0005 СКИН1 СЧИ М5
// GENERATED/FROM-LST serp4.lst:1891 N_GEN 1833 КОМАНДА 00 012 0000  НТЖ   РАЯ41
// GENERATED/N2 R: +СЕРП/РАЯ41=070030 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000501120030
    emit_word(W_0649, f);
    // --- WORD 0650 @ 007212 ---
// GENERATED/FROM-LST serp4.lst:1892 N_GEN 1834 КОМАНДА 00 26 07216 ПО СКИН2
// ГРУБО СКИНУЛИ
// GENERATED/FROM-LST serp4.lst:1893 N_GEN 1835 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260721624100000
    emit_word(W_0650, f);
    // --- WORD 0651 @ 007213 ---
// GENERATED/FROM-LST serp4.lst:1894 N_GEN 1836 КОМАНДА 06 000 0000  ЗП    (М6)
// GENERATED/FROM-LST serp4.lst:1895 N_GEN 1837 КОМАНДА 00 042 0000  СЧИ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000000000420000
    emit_word(W_0651, f);
    // --- WORD 0652 @ 007214 ---
// GENERATED/FROM-LST serp4.lst:1896 N_GEN 1838 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST serp4.lst:1897 N_GEN 1839 КОМАНДА 05 25 77777 СЛИА -1(М5)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000026577777
    emit_word(W_0652, f);
    // --- WORD 0653 @ 007215 ---
// GENERATED/FROM-LST serp4.lst:1898 N_GEN 1840 КОМАНДА 06 25 77777 СЛИА -1(М6)
// GENERATED/FROM-LST serp4.lst:1901 N_GEN 1841 КОМАНДА 00 26 07211  ПО    СКИН1
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3257777702607211
    emit_word(W_0653, f);
    // === SECTION: СКИН2 ===
    // --- WORD 0654 @ 007216 ---
// GENERATED/FROM-LST serp4.lst:1903 N_GEN 1843 КОМАНДА 01 010 0000 СКИН2 СЧ
// (М1)
// GENERATED/FROM-LST serp4.lst:1904 N_GEN 1844 КОМАНДА 02 011 6042 И Е8П1(М2)
// COMMENT-SOURCE serp4.be:1726 ТОЧНО
// PROVENANCE lst-code PROVED  OBJECT 0410000010116042
    emit_word(W_0654, f);
    // --- WORD 0655 @ 007217 ---
// GENERATED/FROM-LST serp4.lst:1905 N_GEN 1845 КОМАНДА 06 000 0000  ЗП    (М6)
// GENERATED/FROM-LST serp4.lst:1906 N_GEN 1846 КОМАНДА 02 010 6042 СЧ Е8П1(М2)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000000010106042
    emit_word(W_0655, f);
    // --- WORD 0656 @ 007220 ---
// GENERATED/FROM-LST serp4.lst:1907 N_GEN 1847 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST serp4.lst:1908 N_GEN 1848 КОМАНДА 01 011 0000  И     (М1)
// GENERATED/N2 L: +СЕРП/ВСЕЕД=000145 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012014504110000
    emit_word(W_0656, f);
    // --- WORD 0657 @ 007221 ---
// GENERATED/FROM-LST serp4.lst:1909 N_GEN 1849 КОМАНДА 01 000 0000  ЗП    (М1)
// GENERATED/FROM-LST serp4.lst:1914 N_GEN 1854 КОМАНДА 00 042 0006  СЧИ   М6
// COMMENT-SOURCE serp4.be:1734 ТОЧНО СКИНУЛИ
// COMMENT-SOURCE serp4.be:1735 ЗАПОМНИМ ОТКУДА БРАТЬ ДОПИСЬ ДЛЯ ВС
// COMMENT-SOURCE serp4.be:1736 РАЯ41 - СЛОВО
// COMMENT-SOURCE serp4.be:1737 РАЯ42 - БАЙТ
// PROVENANCE lst-code PROVED  OBJECT 0400000000420006
    emit_word(W_0657, f);
    // --- WORD 0658 @ 007222 ---
// GENERATED/FROM-LST serp4.lst:1915 N_GEN 1855 КОМАНДА 00 000 0000  ЗП    РАЯ41
// GENERATED/FROM-LST serp4.lst:1916 N_GEN 1856 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/N2 L: +СЕРП/РАЯ41=070030 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100003000420002
    emit_word(W_0658, f);
    // --- WORD 0659 @ 007223 ---
// GENERATED/FROM-LST serp4.lst:1917 N_GEN 1857 КОМАНДА 00 000 0000  ЗП    РАЯ42
// GENERATED/N2 L: +СЕРП/РАЯ42=070031 +extra 00000
// COMMENT-SOURCE serp4.be:1742 КОНЕЦ СКИНЕМ*
// COMMENT-SOURCE serp4.be:1743 ОБРАБОТКА И ДОПИСЬ ТЕКСТА
// PROVENANCE lst-reloc TESTED  OBJECT 0100003102200000
    emit_word(W_0659, f);
    // --- WORD 0660 @ 007224 ---
// GENERATED/FROM-LST serp4.lst:1922 N_GEN 1861 КОМАНДА 01 044 0003 УИИ М3(М1)
// GENERATED/FROM-LST serp4.lst:1923 N_GEN 1862 КОМАНДА 02 044 0004 УИИ М4(М2)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0444000310440004
    emit_word(W_0660, f);
    // --- WORD 0661 @ 007225 ---
// GENERATED/FROM-LST serp4.lst:1926 N_GEN 1865 КОМАНДА 00 110 1731  СЧ    ЯЧРЕЖ
// GENERATED/FROM-LST serp4.lst:1927 N_GEN 1866 КОМАНДА 00 011 0000  И     Е5
// GENERATED/N2 R: +СЕРП/Е5=000111 +extra 10000
// COMMENT-SOURCE serp4.be:1747 ПРИМЕМ ВСТАВКУ
// PROVENANCE lst-reloc TESTED  OBJECT 0110173100110111
    emit_word(W_0661, f);
    // --- WORD 0662 @ 007226 ---
// GENERATED/FROM-LST serp4.lst:1928 N_GEN 1867 КОМАНДА 00 27 07157 ПЕ ПРИРЕД
// РАБОТАЕТ ’РЕД’
// GENERATED/FROM-LST serp4.lst:1929 N_GEN 1868 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270715700420003
    emit_word(W_0662, f);
    // --- WORD 0663 @ 007227 ---
// GENERATED/FROM-LST serp4.lst:1930 N_GEN 1869 КОМАНДА 00 000 0000  ЗП    РАЯ22
// GENERATED/FROM-LST serp4.lst:1931 N_GEN 1870 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/N2 L: +СЕРП/РАЯ22=070023 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100002300420004
    emit_word(W_0663, f);
    // --- WORD 0664 @ 007230 ---
// GENERATED/FROM-LST serp4.lst:1932 N_GEN 1871 КОМАНДА 00 000 0000  ЗП    РАЯ23
// GENERATED/FROM-LST serp4.lst:1933 N_GEN 1872 КОМАНДА 15 24 07255 УИА
// ДОПИС2(М15)
// GENERATED/N2 L: +СЕРП/РАЯ23=070024 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100002466407255
    emit_word(W_0664, f);
    // --- WORD 0665 @ 007231 ---
// GENERATED/FROM-LST serp4.lst:1934 N_GEN 1873 КОМАНДА 00 010 6051 СЧ ТПРВВД
// GENERATED/FROM-LST serp4.lst:1935 N_GEN 1874 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010605101001400
    emit_word(W_0665, f);
    // --- WORD 0666 @ 007232 ---
// GENERATED/FROM-LST serp4.lst:1937 N_GEN 1875 КОМАНДА 14 31 0000 ПВ ПРИЕМ(М14)
// GENERATED/N2 R: +СЕРП/ПРИЕМ=000455 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000063100455
    emit_word(W_0666, f);
    // --- WORD 0667 @ 007233 ---
// GENERATED/FROM-LST serp4.lst:1938 N_GEN 1876 КОМАНДА 00 23 0000 МОД РАЯ22 ИХ
// ЗАГАДИЛ, А МЫ
// GENERATED/FROM-LST serp4.lst:1939 N_GEN 1877 КОМАНДА 03 24 00000 УИА (М3) ИХ
// ОБРАТНО
// GENERATED/N2 L: +СЕРП/РАЯ22=070023 +extra 00000
// COMMENT-SOURCE serp4.be:1760 А МЫ
// PROVENANCE lst-reloc TESTED  OBJECT 0237002316400000
    emit_word(W_0667, f);
    // --- WORD 0668 @ 007234 ---
// GENERATED/FROM-LST serp4.lst:1940 N_GEN 1878 КОМАНДА 00 23 0000 МОД РАЯ23
// ВОССТАНОВИМ
// GENERATED/FROM-LST serp4.lst:1941 N_GEN 1879 КОМАНДА 04 24 00000  УИА   (М4)
// GENERATED/N2 L: +СЕРП/РАЯ23=070024 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237002422400000
    emit_word(W_0668, f);
    // --- WORD 0669 @ 007235 ---
// GENERATED/FROM-LST serp4.lst:1943 N_GEN 1881 КОМАНДА 01 24 0000 УИА БФВВ(М1)
// GENERATED/FROM-LST serp4.lst:1944 N_GEN 1882 КОМАНДА 02 24 77773 УИА -5(М2)
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// COMMENT-SOURCE serp4.be:1764 КОНЕЦ ПРИМЕМ
// PROVENANCE lst-reloc TESTED  OBJECT 0647140012477773
    emit_word(W_0669, f);
    // --- WORD 0670 @ 007236 ---
// GENERATED/FROM-LST serp4.lst:1946 N_GEN 1883 КОМАНДА 13 31 06352 ДОПИС1 ПВ
// ВС(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106352
    emit_word(W_0670, f);
    // --- WORD 0671 @ 007237 ---
// GENERATED/FROM-LST serp4.lst:1947 N_GEN 1884 КОМАНДА 00 000 0000  ЗП    РЯЗС
// GENERATED/FROM-LST serp4.lst:1948 N_GEN 1885 КОМАНДА 00 012 6063 НТЖ СОПКОД
// GENERATED/N2 L: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001700126063
    emit_word(W_0671, f);
    // --- WORD 0672 @ 007240 ---
// GENERATED/FROM-LST serp4.lst:1949 N_GEN 1886 КОМАНДА 00 27 07241 ПЕ ДОПИС3
// GENERATED/FROM-LST serp4.lst:1950 N_GEN 1887 КОМАНДА 14 31 06173 ПВ
// КОДУПП(М14)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270724163106173
    emit_word(W_0672, f);
    // --- WORD 0673 @ 007241 ---
// GENERATED/FROM-LST serp4.lst:1952 N_GEN 1889 КОМАНДА 00 010 0000  СЧ    РЯЗС
// GENERATED/FROM-LST serp4.lst:1953 N_GEN 1890 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/N2 L: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/N2 R: +СЕРП/ЕТХ=000171 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001700120171
    emit_word(W_0673, f);
    // --- WORD 0674 @ 007242 ---
// GENERATED/FROM-LST serp4.lst:1954 N_GEN 1891 КОМАНДА 00 27 07244 ПЕ ДОПИС5
// GENERATED/FROM-LST serp4.lst:1955 N_GEN 1892 КОМАНДА 00 110 1731  СЧ    ЯЧРЕЖ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270724401101731
    emit_word(W_0674, f);
    // --- WORD 0675 @ 007243 ---
// GENERATED/FROM-LST serp4.lst:1956 N_GEN 1893 КОМАНДА 00 015 0000  ИЛИ   Е6
// GENERATED/FROM-LST serp4.lst:1957 N_GEN 1894 КОМАНДА 00 100 1731  ЗП    ЯЧРЕЖ
// GENERATED/N2 L: +СЕРП/Е6=000110 +extra 50000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015011001001731
    emit_word(W_0675, f);
    // === SECTION: ДОПИС5 ===
    // --- WORD 0676 @ 007244 ---
// GENERATED/FROM-LST serp4.lst:1958 N_GEN 1895 КОМАНДА 00 010 0000 ДОПИС5 СЧ
// РЯЗС
// GENERATED/FROM-LST serp4.lst:1959 N_GEN 1896 КОМАНДА 00 012 0000  НТЖ   П214
// GENERATED/N2 L: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/N2 R: +СЕРП/В214=000142 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001700120142
    emit_word(W_0676, f);
    // --- WORD 0677 @ 007245 ---
// GENERATED/FROM-LST serp4.lst:1960 N_GEN 1897 КОМАНДА 00 27 07247 ПЕ ДОПИС4
// GENERATED/FROM-LST serp4.lst:1961 N_GEN 1898 КОМАНДА 00 010 0000  СЧ    П377
// GENERATED/N2 R: +СЕРП/ЕТХ=000171 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270724700100171
    emit_word(W_0677, f);
    // --- WORD 0678 @ 007246 ---
// GENERATED/FROM-LST serp4.lst:1962 N_GEN 1899 КОМАНДА 00 000 0000  ЗП    РЯЗС
// GENERATED/N2 L: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001702200000
    emit_word(W_0678, f);
    // --- WORD 0679 @ 007247 ---
// GENERATED/FROM-LST serp4.lst:1968 N_GEN 1901 КОМАНДА 13 31 06340 ПВ ЗС(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106340
    emit_word(W_0679, f);
    // --- WORD 0680 @ 007250 ---
// GENERATED/FROM-LST serp4.lst:1969 N_GEN 1902 КОМАНДА 00 010 0000  СЧ    П377
// GENERATED/FROM-LST serp4.lst:1970 N_GEN 1903 КОМАНДА 00 012 0000  НТЖ   РЯЗС
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 00000
// GENERATED/N2 R: +СЕРП/РАЯ11=070017 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010017101120017
    emit_word(W_0680, f);
    // --- WORD 0681 @ 007251 ---
// GENERATED/FROM-LST serp4.lst:1971 N_GEN 1904 КОМАНДА 00 27 07236 ПЕ ДОПИС1
// GENERATED/FROM-LST serp4.lst:1972 N_GEN 1905 КОМАНДА 00 110 1731  СЧ    ЯЧРЕЖ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270723601101731
    emit_word(W_0681, f);
    // --- WORD 0682 @ 007252 ---
// GENERATED/FROM-LST serp4.lst:1973 N_GEN 1906 КОМАНДА 00 011 0000  И     Е5
// GENERATED/FROM-LST serp4.lst:1974 N_GEN 1907 КОМАНДА 00 26 07225 ПО ПРИМЕМ
// ДОПИСЬ ОДНОЙ КАРТЫ СДЕЛАНА
// GENERATED/N2 L: +СЕРП/Е5=000111 +extra 10000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011011102607225
    emit_word(W_0682, f);
    // --- WORD 0683 @ 007253 ---
// GENERATED/FROM-LST serp4.lst:1975 N_GEN 1908 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST serp4.lst:1976 N_GEN 1909 КОМАНДА 00 000 0000  ЗП    РАЯ12
// GENERATED/N2 R: +СЕРП/РАЯ12=070020 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000101000020
    emit_word(W_0683, f);
    // --- WORD 0684 @ 007254 ---
// GENERATED/FROM-LST serp4.lst:1977 N_GEN 1910 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST serp4.lst:1978 N_GEN 1911 КОМАНДА 00 100 1743 ЗП РАЯ13
// SАVЕ RЕGS
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000201001743
    emit_word(W_0684, f);
    // --- WORD 0685 @ 007255 ---
// GENERATED/FROM-LST serp4.lst:1985 N_GEN 1918 КОМАНДА 00 23  0000  МОД   РАЯ41
// GENERATED/FROM-LST serp4.lst:1986 N_GEN 1919 КОМАНДА 01 24 00000  УИА   (М1)
// GENERATED/N2 L: +СЕРП/РАЯ41=070030 +extra 00000
// COMMENT-SOURCE serp4.be:1797 СОБСТВЕННО, ВСЕ УЖЕ ГОТОВО
// COMMENT-SOURCE serp4.be:1798 КОНЕЦ ДОПИСЬ
// COMMENT-SOURCE serp4.be:1800 ПРИДВИНУТЬ ТО, ЧТО СКИДЫВАЛИ
// PROVENANCE lst-reloc TESTED  OBJECT 0237003006400000
    emit_word(W_0685, f);
    // --- WORD 0686 @ 007256 ---
// GENERATED/FROM-LST serp4.lst:1987 N_GEN 1920 КОМАНДА 00 23  0000  МОД   РАЯ42
// GENERATED/FROM-LST serp4.lst:1988 N_GEN 1921 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/N2 L: +СЕРП/РАЯ42=070031 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237003112400000
    emit_word(W_0686, f);
    // === SECTION: ДОДВ1 ===
    // --- WORD 0687 @ 007257 ---
// GENERATED/FROM-LST serp4.lst:1989 N_GEN 1922 КОМАНДА 00 042 0001 ДОДВ1 СЧИ М1
// GENERATED/FROM-LST serp4.lst:1990 N_GEN 1923 КОМАНДА 00 000 0000  ЗП    РАЯ41
// GENERATED/N2 R: +СЕРП/РАЯ41=070030 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000101000030
    emit_word(W_0687, f);
    // --- WORD 0688 @ 007260 ---
// GENERATED/FROM-LST serp4.lst:1991 N_GEN 1924 КОМАНДА 06 24 00000 УИА
// РБПОЛЕ+’2000’(М6)
// GENERATED/FROM-LST serp4.lst:1992 N_GEN 1925 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3240000000420006
    emit_word(W_0688, f);
    // --- WORD 0689 @ 007261 ---
// GENERATED/FROM-LST serp4.lst:1993 N_GEN 1926 КОМАНДА 00 012 0000  НТЖ   РАЯ41
// GENERATED/FROM-LST serp4.lst:1994 N_GEN 1927 КОМАНДА 00 27 07265  ПЕ    ДОДВ2
// GENERATED/N2 L: +СЕРП/РАЯ41=070030 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0112003002707265
    emit_word(W_0689, f);
    // --- WORD 0690 @ 007262 ---
// GENERATED/FROM-LST serp4.lst:1995 N_GEN 1928 КОМАНДА 00 110 1731  СЧ    ЯЧРЕЖ
// GENERATED/FROM-LST serp4.lst:1996 N_GEN 1929 КОМАНДА 00 011 0000  И     П60
// GENERATED/N2 R: +СЕРП/В60=000140 +extra 10000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110173100110140
    emit_word(W_0690, f);
    // --- WORD 0691 @ 007263 ---
// GENERATED/FROM-LST serp4.lst:1997 N_GEN 1930 КОМАНДА 00 012 0000  НТЖ   Е5
// GENERATED/FROM-LST serp4.lst:1998 N_GEN 1931 КОМАНДА 00 26 07134 ПО ДАЙНОМ ТО
// ТНЕ NЕХТ LINЕ
// GENERATED/N2 L: +СЕРП/Е5=000111 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012011102607134
    emit_word(W_0691, f);
    // --- WORD 0692 @ 007264 ---
// GENERATED/FROM-LST serp4.lst:1999 N_GEN 1932 КОМАНДА 00 30 06700 ПБ ОСЦИКЛ
// ’ВСТ’ КОНЧИЛА
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300670002200000
    emit_word(W_0692, f);
    // --- WORD 0693 @ 007265 ---
// GENERATED/FROM-LST serp4.lst:2002 N_GEN 1933 КОМАНДА 13 31 06352 ДОДВ2 ПВ
// ВС(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106352
    emit_word(W_0693, f);
    // --- WORD 0694 @ 007266 ---
// GENERATED/FROM-LST serp4.lst:2003 N_GEN 1934 КОМАНДА 00 000 0000  ЗП    РЯЗС
// GENERATED/FROM-LST serp4.lst:2004 N_GEN 1935 КОМАНДА 13 24 07257 УИА
// ДОДВ1(М13)
// GENERATED/N2 L: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001756407257
    emit_word(W_0694, f);
    // --- WORD 0695 @ 007267 ---
// GENERATED/FROM-LST serp4.lst:2005 N_GEN 1936 КОМАНДА 00 30 06340  ПБ    ЗС
// COMMENT-SOURCE serp4.be:1821 КОНЕЦ ДОДВИГ
// COMMENT-SOURCE serp4.be:1826 +----------------------------+
// COMMENT-SOURCE serp4.be:1827 I ДИРЕКТИВА   =  В  С  Е  =  I
// COMMENT-SOURCE serp4.be:1828 +----------------------------+
// PROVENANCE lst-code PROVED  OBJECT 0300634002200000
    emit_word(W_0695, f);
    // --- WORD 0696 @ 007270 ---
// GENERATED/FROM-LST serp4.lst:2020 N_GEN 1950 КОМАНДА 00 110 1731  СЧ    ЯЧРЕЖ
// GENERATED/FROM-LST serp4.lst:2021 N_GEN 1951 КОМАНДА 00 015 0000  ИЛИ   Е2
// GENERATED/N2 R: +СЕРП/Е2=000114 +extra 50000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110173100150114
    emit_word(W_0696, f);
    // --- WORD 0697 @ 007271 ---
// GENERATED/FROM-LST serp4.lst:2022 N_GEN 1952 КОМАНДА 00 012 0000  НТЖ   Е2
// GENERATED/FROM-LST serp4.lst:2023 N_GEN 1953 КОМАНДА 00 100 1731 ЗП ЯЧРЕЖ
// ТРЕТИЙ УРОВЕНЬ БУДЕТ ИСПОРЧЕН
// GENERATED/N2 L: +СЕРП/Е2=000114 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012011401001731
    emit_word(W_0697, f);
    // --- WORD 0698 @ 007272 ---
// GENERATED/FROM-LST serp4.lst:2024 N_GEN 1954 КОМАНДА 15 24 72000 УИА
// ПОЛЕ1(М15) НАЧАЛО ПЕРВОГО ПАСПОРТА
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6647200002200000
    emit_word(W_0698, f);
    // --- WORD 0699 @ 007273 ---
// GENERATED/FROM-LST serp4.lst:2027 N_GEN 1956 КОМАНДА 01 24 0000 УИА
// Е48П41(М1)
// GENERATED/FROM-LST serp4.lst:2028 N_GEN 1957 КОМАНДА 13 31 0000 ПВ
// ВЫДШАГ(М13)
// GENERATED/N2 L: +СЕРП/М40ЕТХ=000164 +extra 00000
// GENERATED/N2 R: +СЕРП/ВЫДШАГ=000713 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0640016457100713
    emit_word(W_0699, f);
    // --- WORD 0700 @ 007274 ---
// GENERATED/FROM-LST serp4.lst:2031 N_GEN 1958 КОМАНДА 15 010 0000  СЧ    (М15)
// GENERATED/FROM-LST serp4.lst:2032 N_GEN 1959 КОМАНДА 00 26 06753 ПО ВЫДСВО
// ВСЕ,УХОДИМ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6410000002606753
    emit_word(W_0700, f);
    // --- WORD 0701 @ 007275 ---
// GENERATED/FROM-LST serp4.lst:2033 N_GEN 1960 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST serp4.lst:2034 N_GEN 1961 КОМАНДА 00 013 0000 СЛЦ Е1
// СМ:=(-ДЛИНА ПАСПОРТА)
// GENERATED/N2 L: +СЕРП/ВСЕЕД=000145 +extra 20000
// GENERATED/N2 R: +СЕРП/Е1=000115 +extra 30000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012014500130115
    emit_word(W_0701, f);
    // --- WORD 0702 @ 007276 ---
// GENERATED/FROM-LST serp4.lst:2035 N_GEN 1962 КОМАНДА 00 040 0001 УИ М1 ДЛЯ
// ЦИКЛА
// GENERATED/FROM-LST serp4.lst:2036 N_GEN 1963 КОМАНДА 15 23 00000  МОД   (М15)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000166300000
    emit_word(W_0702, f);
    // --- WORD 0703 @ 007277 ---
// GENERATED/FROM-LST serp4.lst:2037 N_GEN 1964 КОМАНДА 02 24 00000 УИА (М2)
// ДЛИНА ПАСПОРТА
// GENERATED/FROM-LST serp4.lst:2038 N_GEN 1965 КОМАНДА 02 045 0015 СЛИ М15(М2)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240000010450015
    emit_word(W_0703, f);
    // --- WORD 0704 @ 007300 ---
// GENERATED/FROM-LST serp4.lst:2040 N_GEN 1967 КОМАНДА 15 22 00000  МОДА  (М15)
// GENERATED/FROM-LST serp4.lst:2041 N_GEN 1968 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6620000004100000
    emit_word(W_0704, f);
    // --- WORD 0705 @ 007301 ---
// GENERATED/FROM-LST serp4.lst:2042 N_GEN 1969 КОМАНДА 02 22 76000 МОДА
// РБПОЛЕ(М2)
// GENERATED/FROM-LST serp4.lst:2043 N_GEN 1970 КОМАНДА 01 000 0000 ЗП (М1)
// <ПОЛЕ1> =-> РБПОЛЕ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1227600004000000
    emit_word(W_0705, f);
    // --- WORD 0706 @ 007302 ---
// GENERATED/FROM-LST serp4.lst:2044 N_GEN 1971 КОМАНДА 01 37 07300 ЦИКЛ
// ПЕРПИС(М1)
// GENERATED/FROM-LST serp4.lst:2045 N_GEN 1972 КОМАНДА 00 110 6000 СЧ РБПОЛЕ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0770730001106000
    emit_word(W_0706, f);
    // --- WORD 0707 @ 007303 ---
// GENERATED/FROM-LST serp4.lst:2046 N_GEN 1973 КОМАНДА 00 011 0000 И Е48П33
// GENERATED/FROM-LST serp4.lst:2047 N_GEN 1974 КОМАНДА 00 100 6000 ЗП РБПОЛЕ
// GENERATED/N2 L: +СЕРП/Е48П33=000030 +extra 10000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011003001006000
    emit_word(W_0707, f);
    // --- WORD 0708 @ 007304 ---
// GENERATED/FROM-LST serp4.lst:2048 N_GEN 1975 КОМАНДА 00 010 0000 СЧ ВСЕПРО
// GENERATED/FROM-LST serp4.lst:2049 N_GEN 1976 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/N2 L: +СЕРП/П6П=000162 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010016200360120
    emit_word(W_0708, f);
    // --- WORD 0709 @ 007305 ---
// GENERATED/FROM-LST serp4.lst:2050 N_GEN 1977 КОМАНДА 00 115 6000 ИЛИ РБПОЛЕ
// GENERATED/FROM-LST serp4.lst:2051 N_GEN 1978 КОМАНДА 00 100 6000 ЗП РБПОЛЕ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0115600001006000
    emit_word(W_0709, f);
    // --- WORD 0710 @ 007306 ---
// GENERATED/FROM-LST serp4.lst:2052 N_GEN 1979 КОМАНДА 14 24 06753 УИА
// ВЫДСВО(М14) ВОЗВРАТ ПРИ <DЕL>
// GENERATED/FROM-LST serp4.lst:2053 N_GEN 1980 КОМАНДА 01 24 76000 УИА
// РБПОЛЕ(М1)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240675306476000
    emit_word(W_0710, f);
    // --- WORD 0711 @ 007307 ---
// GENERATED/FROM-LST serp4.lst:2054 N_GEN 1981 КОМАНДА 13 24 07273 УИА
// ЦИКВСЕ(М13) НОРМАЛЬНЫЙ ВОЗВРАТ
// GENERATED/FROM-LST serp4.lst:2055 N_GEN 1982 КОМАНДА 00 30 0000 ПБ ВЫДШАГ
// GENERATED/N2 R: +СЕРП/ВЫДШАГ=000713 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640727303000713
    emit_word(W_0711, f);
    // --- WORD 0712 @ 007310 ---
// GENERATED/FROM-LST serp4.lst:2076 N_GEN 2002 КОМАНДА 13 31 06235 ПВ ПРКА(М13)
// COMMENT-SOURCE serp4.be:1873 -------------------------------------*
// COMMENT-SOURCE serp4.be:1876 *-----------------------*      *
// COMMENT-SOURCE serp4.be:1877 *  ДИРЕКТИВА ' З А П '  *      *
// COMMENT-SOURCE serp4.be:1878 *-----------------------*      *
// COMMENT-SOURCE serp4.be:1881 -------------------------------------*
// PROVENANCE lst-code PROVED  OBJECT 0220000057106235
    emit_word(W_0712, f);
    // --- WORD 0713 @ 007311 ---
// GENERATED/FROM-LST serp4.lst:2077 N_GEN 2003 КОМАНДА 00 27 07316 ПЕ ЗАППРМ
// ’ЗАП’ С ПАРАМЕТРОМ
// GENERATED/FROM-LST serp4.lst:2078 N_GEN 2004 КОМАНДА 00 110 1731  СЧ    ЯЧРЕЖ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270731601101731
    emit_word(W_0713, f);
    // --- WORD 0714 @ 007312 ---
// GENERATED/FROM-LST serp4.lst:2079 N_GEN 2005 КОМАНДА 00 011 0000  И     Е2
// GENERATED/FROM-LST serp4.lst:2080 N_GEN 2006 КОМАНДА 00 26 07335 ПО ЗАПЗОН
// НЕТ ПАСПОРТА В РБПОЛЕ - НЕ СБРАСЫВАЕМ
// GENERATED/N2 L: +СЕРП/Е2=000114 +extra 10000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011011402607335
    emit_word(W_0714, f);
    // --- WORD 0715 @ 007313 ---
// GENERATED/FROM-LST serp4.lst:2081 N_GEN 2007 КОМАНДА 00 110 1733 СЧ ТЕКПАС
// GENERATED/FROM-LST serp4.lst:2082 N_GEN 2008 КОМАНДА 13 31 06125 ПВ ПИЩИ(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110173357106125
    emit_word(W_0715, f);
    // --- WORD 0716 @ 007314 ---
// GENERATED/FROM-LST serp4.lst:2083 N_GEN 2009 КОМАНДА 00 26 07335 ПО ЗАПЗОН
// GENERATED/FROM-LST serp4.lst:2084 N_GEN 2010 КОМАНДА 00 110 1733 СЧ ТЕКПАС
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260733501101733
    emit_word(W_0716, f);
    // --- WORD 0717 @ 007315 ---
// GENERATED/FROM-LST serp4.lst:2085 N_GEN 2011 КОМАНДА 00 30 07330 ПБ ЗАПЗАП
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300733002200000
    emit_word(W_0717, f);
    // --- WORD 0718 @ 007316 ---
// GENERATED/FROM-LST serp4.lst:2088 N_GEN 2013 КОМАНДА 00 012 6036  НТЖ   Е40П1
// GENERATED/FROM-LST serp4.lst:2089 N_GEN 2014 КОМАНДА 00 27 06714 ПЕ ОШПАР
// ОШИБКА В ПАРАМЕТРЕ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012603602706714
    emit_word(W_0718, f);
    // --- WORD 0719 @ 007317 ---
// GENERATED/FROM-LST serp4.lst:2090 N_GEN 2015 КОМАНДА 00 110 1731  СЧ    ЯЧРЕЖ
// GENERATED/FROM-LST serp4.lst:2091 N_GEN 2016 КОМАНДА 00 011 0000  И     Е2
// GENERATED/N2 R: +СЕРП/Е2=000114 +extra 10000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110173100110114
    emit_word(W_0719, f);
    // --- WORD 0720 @ 007320 ---
// GENERATED/FROM-LST serp4.lst:2092 N_GEN 2017 КОМАНДА 00 26 06266 ПО НЕТМРБ
// GENERATED/FROM-LST serp4.lst:2093 N_GEN 2018 КОМАНДА 00 110 1732 СЧ ТЕКОПЕ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260626601101732
    emit_word(W_0720, f);
    // --- WORD 0721 @ 007321 ---
// GENERATED/FROM-LST serp4.lst:2097 N_GEN 2019 КОМАНДА 13 31 06125 ПВ ПИЩИ(М13)
// ДАЙ АДРЕС
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106125
    emit_word(W_0721, f);
    // --- WORD 0722 @ 007322 ---
// GENERATED/FROM-LST serp4.lst:2098 N_GEN 2020 КОМАНДА 00 26 06265 ПО НИЧАВО
// GENERATED/FROM-LST serp4.lst:2099 N_GEN 2021 КОМАНДА 00 100 1734 ЗП НАЧПТЕ
// НАЧАЛО НОВОГО ТЕКУЩЕГО
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260626501001734
    emit_word(W_0722, f);
    // --- WORD 0723 @ 007323 ---
// GENERATED/FROM-LST serp4.lst:2100 N_GEN 2022 КОМАНДА 00 110 6000 СЧ РБПОЛЕ
// GENERATED/FROM-LST serp4.lst:2101 N_GEN 2023 КОМАНДА 00 011 6037 И Е32П1
// ОЧИСТИЛИ МЕСТО ДЛЯ ИМЕНИ НОВОГО
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110600000116037
    emit_word(W_0723, f);
    // --- WORD 0724 @ 007324 ---
// GENERATED/FROM-LST serp4.lst:2102 N_GEN 2024 КОМАНДА 00 100 6000 ЗП РБПОЛЕ
// GENERATED/FROM-LST serp4.lst:2103 N_GEN 2025 КОМАНДА 00 110 1732 СЧ ТЕКОПЕ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100600001101732
    emit_word(W_0724, f);
    // --- WORD 0725 @ 007325 ---
// GENERATED/FROM-LST serp4.lst:2104 N_GEN 2026 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST serp4.lst:2105 N_GEN 2027 КОМАНДА 00 115 6000 ИЛИ РБПОЛЕ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036004001156000
    emit_word(W_0725, f);
    // --- WORD 0726 @ 007326 ---
// GENERATED/FROM-LST serp4.lst:2106 N_GEN 2028 КОМАНДА 00 100 6000 ЗП РБПОЛЕ
// GENERATED/FROM-LST serp4.lst:2107 N_GEN 2029 КОМАНДА 00 110 1732 СЧ ТЕКОПЕ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100600001101732
    emit_word(W_0726, f);
    // --- WORD 0727 @ 007327 ---
// GENERATED/FROM-LST serp4.lst:2108 N_GEN 2030 КОМАНДА 00 100 1733 ЗП ТЕКПАС
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100173302200000
    emit_word(W_0727, f);
    // --- WORD 0728 @ 007330 ---
// GENERATED/FROM-LST serp4.lst:2112 N_GEN 2032 КОМАНДА 13 31 06440 ПВ
// ЗАПАК(М13) УПАКОВАЛИ В ПОЛЕ1
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106440
    emit_word(W_0728, f);
    // --- WORD 0729 @ 007331 ---
// GENERATED/FROM-LST serp4.lst:2113 N_GEN 2033 КОМАНДА 00 26 07335 ПО ЗАПЗОН
// ПОМЕСТИЛСЯ
// GENERATED/FROM-LST serp4.lst:2114 N_GEN 2034 КОМАНДА 00 010 0000  СЧ    Е2
// GENERATED/N2 R: +СЕРП/Е2=000114 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260733500100114
    emit_word(W_0729, f);
    // --- WORD 0730 @ 007332 ---
// GENERATED/FROM-LST serp4.lst:2115 N_GEN 2035 КОМАНДА 00 100 1731  ЗП    ЯЧРЕЖ
// GENERATED/FROM-LST serp4.lst:2116 N_GEN 2036 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100173100100000
    emit_word(W_0730, f);
    // --- WORD 0731 @ 007333 ---
// GENERATED/FROM-LST serp4.lst:2117 N_GEN 2037 КОМАНДА 00 23 71734 МОД НАЧПТЕ
// GENERATED/FROM-LST serp4.lst:2118 N_GEN 2038 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0237173400000000
    emit_word(W_0731, f);
    // --- WORD 0732 @ 007334 ---
// GENERATED/FROM-LST serp4.lst:2119 N_GEN 2039 КОМАНДА 00 30 06270  ПБ    НМЕСТ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300627002200000
    emit_word(W_0732, f);
    // --- WORD 0733 @ 007335 ---
// GENERATED/FROM-LST serp4.lst:2122 N_GEN 2041 КОМАНДА 00 010 0000 СЧ МД2053
// GENERATED/FROM-LST serp4.lst:2123 N_GEN 2042 КОМАНДА 00 050 0115 Э50 ’115’
// ЗАХВАТ
// GENERATED/N2 L: +СЕРП/МД2053=070070 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110007000500115
    emit_word(W_0733, f);
    // --- WORD 0734 @ 007336 ---
// GENERATED/FROM-LST serp4.lst:2124 N_GEN 2043 КОМАНДА 00 010 0000 СЧ МД2053
// GENERATED/FROM-LST serp4.lst:2125 N_GEN 2044 КОМАНДА 13 31 0000 ПВ ДАЙЗП(М13)
// УСТАНОВКА НА ЗАПИСЬ
// GENERATED/N2 L: +СЕРП/МД2053=070070 +extra 00000
// GENERATED/N2 R: +СЕРП/ДАЙЗП=001344 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110007057101344
    emit_word(W_0734, f);
    // --- WORD 0735 @ 007337 ---
// GENERATED/FROM-LST serp4.lst:2128 N_GEN 2046 КОМАНДА 00 070 6073 Э70 ИНФЗА1
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000706073
    emit_word(W_0735, f);
    // --- WORD 0736 @ 007340 ---
// GENERATED/FROM-LST serp4.lst:2130 N_GEN 2047 КОМАНДА 00 070 6074 Э70 ИНФЗА2
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000706074
    emit_word(W_0736, f);
    // === SECTION: .НЕЗАП ===
    // --- WORD 0737 @ 007341 ---
// GENERATED/FROM-LST serp4.lst:2132 N_GEN 2049 КОМАНДА 00 010 0000 СЧ МД2053
// GENERATED/FROM-LST serp4.lst:2133 N_GEN 2050 КОМАНДА 00 050 0116 Э50 ’116’
// ОСВОБОЖДЕНИЕ
// GENERATED/N2 L: +СЕРП/МД2053=070070 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110007000500116
    emit_word(W_0737, f);
    // --- WORD 0738 @ 007342 ---
// GENERATED/FROM-LST serp4.lst:2134 N_GEN 2051 КОМАНДА 00 30 06264  ПБ    ГЫН
// COMMENT-SOURCE serp4.be:1939 -----------------------*
// COMMENT-SOURCE serp4.be:1940 ДИРЕКТИВА ' И С К '  *
// COMMENT-SOURCE serp4.be:1941 -----------------------*
// PROVENANCE lst-code PROVED  OBJECT 0300626402200000
    emit_word(W_0738, f);
    // --- WORD 0739 @ 007343 ---
// GENERATED/FROM-LST serp4.lst:2147 N_GEN 2062 КОМАНДА 13 31 06235 ПВ ПРКА(М13)
// ПРОВЕРИМ,ЧТО ИСКЛЮЧАЕМ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106235
    emit_word(W_0739, f);
    // --- WORD 0740 @ 007344 ---
// GENERATED/FROM-LST serp4.lst:2148 N_GEN 2063 КОМАНДА 00 012 6036  НТЖ   Е40П1
// GENERATED/FROM-LST serp4.lst:2149 N_GEN 2064 КОМАНДА 00 27 06714 ПЕ ОШПАР
// НУЖНО ТОЛЬКО ПОЛНОЕ И ПРАВИЛЬНОЕ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012603602706714
    emit_word(W_0740, f);
    // --- WORD 0741 @ 007345 ---
// GENERATED/FROM-LST serp4.lst:2150 N_GEN 2065 КОМАНДА 00 110 1732 СЧ ТЕКОПЕ
// GENERATED/FROM-LST serp4.lst:2151 N_GEN 2066 КОМАНДА 13 31 06125 ПВ ПИЩИ(М13)
// УЗНАЕМ АДРЕС НАЧАЛА
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110173257106125
    emit_word(W_0741, f);
    // --- WORD 0742 @ 007346 ---
// GENERATED/FROM-LST serp4.lst:2152 N_GEN 2067 КОМАНДА 00 26 06265 ПО НИЧАВО
// ТАКОГО НЕТУ
// GENERATED/FROM-LST serp4.lst:2153 N_GEN 2068 КОМАНДА 13 31 06135 ПВ
// СБРОС(М13) СБРОСИЛИ В КОНЕЦ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260626557106135
    emit_word(W_0742, f);
    // --- WORD 0743 @ 007347 ---
// GENERATED/FROM-LST serp4.lst:2155 N_GEN 2069 КОМАНДА 13 31 06254 ПВ РОСП(М13)
// ЗАРУБИЛИ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106254
    emit_word(W_0743, f);
    // --- WORD 0744 @ 007350 ---
// GENERATED/FROM-LST serp4.lst:2156 N_GEN 2070 КОМАНДА 00 110 1732 СЧ ТЕКОПЕ
// GENERATED/FROM-LST serp4.lst:2157 N_GEN 2071 КОМАНДА 00 112 1733 НТЖ ТЕКПАС
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110173201121733
    emit_word(W_0744, f);
    // --- WORD 0745 @ 007351 ---
// GENERATED/FROM-LST serp4.lst:2158 N_GEN 2072 КОМАНДА 00 26 06264  ПО    ГЫН
// GENERATED/FROM-LST serp4.lst:2161 N_GEN 2073 КОМАНДА 00 110 1733 СЧ ТЕКПАС
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260626401101733
    emit_word(W_0745, f);
    // --- WORD 0746 @ 007352 ---
// GENERATED/FROM-LST serp4.lst:2163 N_GEN 2074 КОМАНДА 13 31 06125 ПВ ПИЩИ(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106125
    emit_word(W_0746, f);
    // --- WORD 0747 @ 007353 ---
// GENERATED/FROM-LST serp4.lst:2164 N_GEN 2075 КОМАНДА 00 100 1734 ЗП НАЧПТЕ
// GENERATED/FROM-LST serp4.lst:2165 N_GEN 2076 КОМАНДА 00 30 06264  ПБ    ГЫН
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100173403006264
    emit_word(W_0747, f);
    // --- WORD 0748 @ 007354 ---
// GENERATED/FROM-LST serp4.lst:2170 N_GEN 2080 КОМАНДА 13 31 06235 ПВ ПРКА(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106235
    emit_word(W_0748, f);
    // --- WORD 0749 @ 007355 ---
// GENERATED/FROM-LST serp4.lst:2171 N_GEN 2081 КОМАНДА 00 012 6036  НТЖ   Е40П1
// GENERATED/FROM-LST serp4.lst:2172 N_GEN 2082 КОМАНДА 00 27 06714  ПЕ    ОШПАР
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012603602706714
    emit_word(W_0749, f);
    // --- WORD 0750 @ 007356 ---
// GENERATED/FROM-LST serp4.lst:2173 N_GEN 2083 КОМАНДА 00 110 1732 СЧ ТЕКОПЕ
// GENERATED/FROM-LST serp4.lst:2174 N_GEN 2084 КОМАНДА 13 31 06125 ПВ ПИЩИ(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110173257106125
    emit_word(W_0750, f);
    // --- WORD 0751 @ 007357 ---
// GENERATED/FROM-LST serp4.lst:2175 N_GEN 2085 КОМАНДА 00 26 07361 ПО ЗНОВ
// ТАКОГО ЕЩЕ НЕ БЫЛО
// GENERATED/FROM-LST serp4.lst:2176 N_GEN 2086 КОМАНДА 13 31 06135 ПВ
// СБРОС(М13) ОБНУЛЯЮТ УЖЕ ИМЕЮЩИЙСЯ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260736157106135
    emit_word(W_0751, f);
    // --- WORD 0752 @ 007360 ---
// GENERATED/FROM-LST serp4.lst:2178 N_GEN 2087 КОМАНДА 13 31 06254 ПВ РОСП(М13)
// УНИЧТОЖИМ ДЛЯ ЕДИНООБРАЗИЯ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106254
    emit_word(W_0752, f);
    // --- WORD 0753 @ 007361 ---
// GENERATED/FROM-LST serp4.lst:2181 N_GEN 2089 КОМАНДА 14 31 06257 ПВ
// ПЕРСВО(М14) НАЧАЛО В ПЕРВОЙ СВОБОДНОЙ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063106257
    emit_word(W_0753, f);
    // --- WORD 0754 @ 007362 ---
// GENERATED/FROM-LST serp4.lst:2182 N_GEN 2090 КОМАНДА 00 005 6076 ВЧ КПОЛЕ1
// GENERATED/FROM-LST serp4.lst:2183 N_GEN 2091 КОМАНДА 00 26 06270 ПО НМЕСТ ВСЕ
// ЗОНЫ ЗАНЯТЫ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0005607602606270
    emit_word(W_0754, f);
    // --- WORD 0755 @ 007363 ---
// GENERATED/FROM-LST serp4.lst:2184 N_GEN 2092 КОМАНДА 00 110 1732 СЧ ТЕКОПЕ
// GENERATED/FROM-LST serp4.lst:2185 N_GEN 2093 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110173200360040
    emit_word(W_0755, f);
    // --- WORD 0756 @ 007364 ---
// GENERATED/FROM-LST serp4.lst:2186 N_GEN 2094 КОМАНДА 00 015 0000  ИЛИ   Е2
// GENERATED/FROM-LST serp4.lst:2187 N_GEN 2095 КОМАНДА 16 000 0000 ЗП (М16)
// ЗДЕСЬ АДРЕС,УСТАНОВЛЕННЫЙ ’ПЕРСВО’
// GENERATED/N2 L: +СЕРП/Е2=000114 +extra 50000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015011470000000
    emit_word(W_0756, f);
    // --- WORD 0757 @ 007365 ---
// GENERATED/FROM-LST serp4.lst:2188 N_GEN 2096 КОМАНДА 00 010 0000 СЧ Е48П41
// GENERATED/FROM-LST serp4.lst:2189 N_GEN 2097 КОМАНДА 16 000 0001 ЗП 1(М16)
// GENERATED/N2 L: +СЕРП/М40ЕТХ=000164 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010016470000001
    emit_word(W_0757, f);
    // --- WORD 0758 @ 007366 ---
// GENERATED/FROM-LST serp4.lst:2190 N_GEN 2098 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST serp4.lst:2191 N_GEN 2099 КОМАНДА 16 000 0002 ЗП 2(М16)
// ДАЛЬШЕ СВОБОДНО
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000070000002
    emit_word(W_0758, f);
    // --- WORD 0759 @ 007367 ---
// GENERATED/FROM-LST serp4.lst:2192 N_GEN 2100 КОМАНДА 00 30 06264  ПБ    ГЫН
// COMMENT-SOURCE serp4.be:1988 Д И Р Е К Т И В А   = Н А Й =
// COMMENT-SOURCE serp4.be:1989 -------------------------------
// COMMENT-SOURCE serp4.be:1991 НА[Й] <ОБРАЗ> (ОБРАЗ НЕ БОЛЕЕ 6-ТИ СИМВОЛОВ).*
// PROVENANCE lst-code PROVED  OBJECT 0300626402200000
    emit_word(W_0759, f);
    // --- WORD 0760 @ 007370 ---
// GENERATED/FROM-LST serp4.lst:2202 N_GEN 2109 КОМАНДА 00 110 1731  СЧ    ЯЧРЕЖ
// GENERATED/FROM-LST serp4.lst:2203 N_GEN 2110 КОМАНДА 00 011 0000  И     Е2
// GENERATED/N2 R: +СЕРП/Е2=000114 +extra 10000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110173100110114
    emit_word(W_0760, f);
    // --- WORD 0761 @ 007371 ---
// GENERATED/FROM-LST serp4.lst:2204 N_GEN 2111 КОМАНДА 00 26 06266 ПО НЕТМРБ NО
// ОВJЕСТ
// GENERATED/FROM-LST serp4.lst:2205 N_GEN 2112 КОМАНДА 10 24 00000 УИА (М10)
// СЧЕТЧИК СИМВОЛОВ ОБРАЗА
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260626642400000
    emit_word(W_0761, f);
    // --- WORD 0762 @ 007372 ---
// GENERATED/FROM-LST serp4.lst:2206 N_GEN 2113 КОМАНДА 02 24 77773 УИА -5(М2)
// ЦИКЛ НА 6 СИМВОЛОВ
// GENERATED/FROM-LST serp4.lst:2207 N_GEN 2114 КОМАНДА 00 110 1732 СЧ ТЕКОПЕ
// ОПЕРАНД ДИРЕКТИВЫ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1247777301101732
    emit_word(W_0762, f);
    // === SECTION: SZLООР ===
    // --- WORD 0763 @ 007373 ---
// GENERATED/FROM-LST serp4.lst:2208 N_GEN 2115 КОМАНДА 00 036 0070 SZLООР СДА
// 64-8
// GENERATED/FROM-LST serp4.lst:2209 N_GEN 2116 КОМАНДА 00 100 1732 ЗП ТЕКОПЕ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007001001732
    emit_word(W_0763, f);
    // --- WORD 0764 @ 007374 ---
// GENERATED/FROM-LST serp4.lst:2210 N_GEN 2117 КОМАНДА 00 031 0000 СЧМР 0
// СИМВОЛ
// GENERATED/FROM-LST serp4.lst:2211 N_GEN 2118 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/N2 R: +СЕРП/ЕТХ=000171 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0031000000120171
    emit_word(W_0764, f);
    // --- WORD 0765 @ 007375 ---
// GENERATED/FROM-LST serp4.lst:2212 N_GEN 2119 КОМАНДА 00 26 07400 ПО ГОТОВО
// GENERATED/FROM-LST serp4.lst:2213 N_GEN 2120 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/N2 R: +СЕРП/ЕТХ=000171 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260740000120171
    emit_word(W_0765, f);
    // --- WORD 0766 @ 007376 ---
// GENERATED/FROM-LST serp4.lst:2214 N_GEN 2121 КОМАНДА 00 115 1732 ИЛИ ТЕКОПЕ
// GENERATED/FROM-LST serp4.lst:2215 N_GEN 2122 КОМАНДА 10 25 00001 СЛИА 1(М10)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0115173242500001
    emit_word(W_0766, f);
    // --- WORD 0767 @ 007377 ---
// GENERATED/FROM-LST serp4.lst:2216 N_GEN 2123 КОМАНДА 02 37 07373 ЦИКЛ
// SZLООР(М2)
// GENERATED/FROM-LST serp4.lst:2217 N_GEN 2124 КОМАНДА 00 30 07401 ПБ ГОТОВ1
// ВЫБРАНЫ ПЕРВЫЕ 6 СИМВОЛОВ ОПЕРАНДА
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1370737303007401
    emit_word(W_0767, f);
    // === SECTION: ГОТОВО ===
    // --- WORD 0768 @ 007400 ---
// GENERATED/FROM-LST serp4.lst:2218 N_GEN 2125 КОМАНДА 00 110 1732 ГОТОВО СЧ
// ТЕКОПЕ
// GENERATED/FROM-LST serp4.lst:2219 N_GEN 2126 КОМАНДА 00 036 0110 СДА 64+8
// <ЕТХ> НЕ ПИШЕМ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110173200360110
    emit_word(W_0768, f);
    // === SECTION: ГОТОВ1 ===
    // --- WORD 0769 @ 007401 ---
// GENERATED/FROM-LST serp4.lst:2220 N_GEN 2127 КОМАНДА 00 100 1732 ГОТОВ1 ЗП
// ТЕКОПЕ ОБРАЗ ГОТОВ
// GENERATED/FROM-LST serp4.lst:2221 N_GEN 2128 КОМАНДА 10 34 06714 ПИО
// ОШПАР(М10) НЕТ ОБРАЗА - НЕЧЕГО ИСКАТЬ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100173243406714
    emit_word(W_0769, f);
    // --- WORD 0770 @ 007402 ---
// GENERATED/FROM-LST serp4.lst:2222 N_GEN 2129 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST serp4.lst:2223 N_GEN 2130 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 R: +СЕРП/ВСЕЕД=000145 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001000120145
    emit_word(W_0770, f);
    // --- WORD 0771 @ 007403 ---
// GENERATED/FROM-LST serp4.lst:2226 N_GEN 2131 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST serp4.lst:2227 N_GEN 2132 КОМАНДА 10 25 00002 СЛИА 2(М10)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001042500002
    emit_word(W_0771, f);
    // --- WORD 0772 @ 007404 ---
// GENERATED/FROM-LST serp4.lst:2229 N_GEN 2134 КОМАНДА 00 110 1732 СЧ ТЕКОПЕ
// GENERATED/FROM-LST serp4.lst:2230 N_GEN 2135 КОМАНДА 10 011 6042 И Е8П1(М10)
// ОБРЕЗАЛИ В ЗАВИСИМОСТИ ОТ ЧИСЛА СИМВ.
// COMMENT-SOURCE serp4.be:2017 <М10> := - <М10> + 1 (ДЛЯ ВЫБОРА ОБРЕЗАЮЩЕЙ
// МАСКИ)
// PROVENANCE lst-code PROVED  OBJECT 0110173240116042
    emit_word(W_0772, f);
    // --- WORD 0773 @ 007405 ---
// GENERATED/FROM-LST serp4.lst:2231 N_GEN 2136 КОМАНДА 00 100 1732 ЗП ТЕКОПЕ
// GENERATED/FROM-LST serp4.lst:2233 N_GEN 2138 КОМАНДА 05 24 00000 УИА (М5)
// СЧЕТЧИК СТРОК
// COMMENT-SOURCE serp4.be:2021 УСТАНОВКИ ДЛЯ ПОИСКА
// PROVENANCE lst-code PROVED  OBJECT 0100173226400000
    emit_word(W_0773, f);
    // --- WORD 0774 @ 007406 ---
// GENERATED/FROM-LST serp4.lst:2234 N_GEN 2139 КОМАНДА 01 24 76000 УИА
// РБПОЛЕ(М1) ДЛЯ ’ВС’. ЗДЕСЬ - ИССЛЕДУЕМЫЙ ПАСПОРТ
// GENERATED/FROM-LST serp4.lst:2235 N_GEN 2140 КОМАНДА 02 24 77773 УИА -5(М2)
// ДЛЯ НЕГО ЖЕ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0647600012477773
    emit_word(W_0774, f);
    // --- WORD 0775 @ 007407 ---
// GENERATED/FROM-LST serp4.lst:2236 N_GEN 2141 КОМАНДА 00 010 0000  СЧ    ТПРОБ
// GENERATED/FROM-LST serp4.lst:2237 N_GEN 2142 КОМАНДА 00 100 1737  ЗП    ВЫБСК
// GENERATED/N2 L: +СЕРП/Е4П1=000032 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010003201001737
    emit_word(W_0775, f);
    // --- WORD 0776 @ 007410 ---
// GENERATED/FROM-LST serp4.lst:2238 N_GEN 2143 КОМАНДА 00 100 1740 ЗП ВЫБСК+1
// DЕLЕТЕ ВLАNСS
// GENERATED/FROM-LST serp4.lst:2239 N_GEN 2144 КОМАНДА 00 010 6023  СЧ    П376
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100174000106023
    emit_word(W_0776, f);
    // --- WORD 0777 @ 007411 ---
// GENERATED/FROM-LST serp4.lst:2240 N_GEN 2145 КОМАНДА 00 100 1736 ЗП РЯВСК
// ЕND-МАRКING СНАRАСТЕR
// GENERATED/FROM-LST serp4.lst:2241 N_GEN 2146 КОМАНДА 00 010 6021  СЧ    П777
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100173600106021
    emit_word(W_0777, f);
    // --- WORD 0778 @ 007412 ---
// GENERATED/FROM-LST serp4.lst:2242 N_GEN 2147 КОМАНДА 00 000 6020 ЗП РЯГВСК
// ОRD(СНАRАСТЕR) < ’777’
// GENERATED/FROM-LST serp4.lst:2243 N_GEN 2148 КОМАНДА 17 24 07433 УИА
// КНСКАН(М17) ТНЕ ЕND ОF SСАNNING,WНЕN СНАR(’376’) ОССURS) О СU
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000602076407433
    emit_word(W_0778, f);
    // --- WORD 0779 @ 007413 ---
// GENERATED/FROM-LST serp4.lst:2244 N_GEN 2149 КОМАНДА 03 24 71000 УИА
// ’71000’(М3) WRIТЕ НЕRЕ NUМВЕRS ОF LINЕS ТО DISРLАУ
// GENERATED/FROM-LST serp4.lst:2245 N_GEN 2150 КОМАНДА 04 24 77773 УИА -5(М4)
// ДЛЯ ’ЗС’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1647100022477773
    emit_word(W_0779, f);
    // --- WORD 0780 @ 007414 ---
// GENERATED/FROM-LST serp4.lst:2246 N_GEN 2151 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST serp4.lst:2247 N_GEN 2152 КОМАНДА 00 000 0000 ЗП РАЯ12
// ПЛЫВУЩИЙ ОБРАЗ
// GENERATED/N2 R: +СЕРП/РАЯ12=070020 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000001000020
    emit_word(W_0780, f);
    // --- WORD 0781 @ 007415 ---
// GENERATED/FROM-LST serp4.lst:2248 N_GEN 2153 КОМАНДА 00 000 0000 ЗП РЯЧЗС
// NUМВЕR ОF ТНЕ РRЕVIОUS LINЕ
// GENERATED/N2 L: +СЕРП/РАЯ=070012 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001202200000
    emit_word(W_0781, f);
    // --- WORD 0782 @ 007416 ---
// GENERATED/FROM-LST serp4.lst:2251 N_GEN 2155 КОМАНДА 00 010 0000  СЧ    РАЯ12
// GENERATED/FROM-LST serp4.lst:2252 N_GEN 2156 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/N2 L: +СЕРП/РАЯ12=070020 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110002000360070
    emit_word(W_0782, f);
    // --- WORD 0783 @ 007417 ---
// GENERATED/FROM-LST serp4.lst:2253 N_GEN 2157 КОМАНДА 00 000 0000  ЗП    РАЯ12
// GENERATED/FROM-LST serp4.lst:2254 N_GEN 2158 КОМАНДА 13 31 06356 ПВ ВСК(М13)
// ЗА ОЧЕРЕДНЫМ СИМВОЛОМ
// GENERATED/N2 L: +СЕРП/РАЯ12=070020 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100002057106356
    emit_word(W_0783, f);
    // --- WORD 0784 @ 007420 ---
// GENERATED/FROM-LST serp4.lst:2255 N_GEN 2159 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST serp4.lst:2256 N_GEN 2160 КОМАНДА 00 26 07425 ПО СТРОКА
// КОНЧИЛАСЬ
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012017102607425
    emit_word(W_0784, f);
    // --- WORD 0785 @ 007421 ---
// GENERATED/FROM-LST serp4.lst:2257 N_GEN 2161 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST serp4.lst:2258 N_GEN 2162 КОМАНДА 00 015 0000  ИЛИ   РАЯ12
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 20000
// GENERATED/N2 R: +СЕРП/РАЯ12=070020 +extra 50000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012017101150020
    emit_word(W_0785, f);
    // --- WORD 0786 @ 007422 ---
// GENERATED/FROM-LST serp4.lst:2259 N_GEN 2163 КОМАНДА 10 011 6042 И Е8П1(М10)
// РЕЖЬ ПЛЫВУЩЕГО ПО МАСКЕ
// GENERATED/FROM-LST serp4.lst:2260 N_GEN 2164 КОМАНДА 00 000 0000  ЗП    РАЯ12
// GENERATED/N2 R: +СЕРП/РАЯ12=070020 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4011604201000020
    emit_word(W_0786, f);
    // --- WORD 0787 @ 007423 ---
// GENERATED/FROM-LST serp4.lst:2261 N_GEN 2165 КОМАНДА 00 112 1732 НТЖ ТЕКОПЕ
// GENERATED/FROM-LST serp4.lst:2262 N_GEN 2166 КОМАНДА 00 26 07427 ПО ОБРЕСТ
// НАШЛИ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0112173202607427
    emit_word(W_0787, f);
    // --- WORD 0788 @ 007424 ---
// GENERATED/FROM-LST serp4.lst:2263 N_GEN 2167 КОМАНДА 00 30 07416 ПБ SLООР1 GО
// ОN
// COMMENT-SOURCE serp4.be:2052 ТНЕ ЕND ОF ТНЕ LINЕ
// PROVENANCE lst-code PROVED  OBJECT 0300741602200000
    emit_word(W_0788, f);
    // --- WORD 0789 @ 007425 ---
// GENERATED/FROM-LST serp4.lst:2267 N_GEN 2170 КОМАНДА 05 25 00001  СЛИА  1(М5)
// GENERATED/FROM-LST serp4.lst:2268 N_GEN 2171 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2650000100100000
    emit_word(W_0789, f);
    // --- WORD 0790 @ 007426 ---
// GENERATED/FROM-LST serp4.lst:2269 N_GEN 2172 КОМАНДА 00 000 0000  ЗП    РАЯ12
// GENERATED/FROM-LST serp4.lst:2270 N_GEN 2173 КОМАНДА 00 30 07416 ПБ SLООР1 GО
// ОN
// GENERATED/N2 L: +СЕРП/РАЯ12=070020 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100002003007416
    emit_word(W_0790, f);
    // --- WORD 0791 @ 007427 ---
// GENERATED/FROM-LST serp4.lst:2273 N_GEN 2176 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST serp4.lst:2274 N_GEN 2177 КОМАНДА 00 012 0000  НТЖ   РЯЧЗС
// GENERATED/N2 R: +СЕРП/РАЯ=070012 +extra 20000
// COMMENT-SOURCE serp4.be:2058 ОБРАЗЕЦ ОБНАРУЖЕН
// PROVENANCE lst-reloc TESTED  OBJECT 0042000501120012
    emit_word(W_0791, f);
    // --- WORD 0792 @ 007430 ---
// GENERATED/FROM-LST serp4.lst:2275 N_GEN 2178 КОМАНДА 00 26 07416 ПО SLООР1
// NОТ ТНЕ FIRSТ IN ТНIS LINЕ
// GENERATED/FROM-LST serp4.lst:2276 N_GEN 2179 КОМАНДА 00 012 0000  НТЖ   РЯЧЗС
// GENERATED/N2 R: +СЕРП/РАЯ=070012 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260741601120012
    emit_word(W_0792, f);
    // --- WORD 0793 @ 007431 ---
// GENERATED/FROM-LST serp4.lst:2278 N_GEN 2180 КОМАНДА 13 31 06341 ПВ ЗСС(М13)
// SТОRЕ ТНЕ NUМВЕR ОF ТНЕ LINЕ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106341
    emit_word(W_0793, f);
    // --- WORD 0794 @ 007432 ---
// GENERATED/FROM-LST serp4.lst:2279 N_GEN 2181 КОМАНДА 00 30 07416 ПБ SLООР1 GО
// ОN
// COMMENT-SOURCE serp4.be:2066 SТОР SСАNNING, ТНАТ'S IТ
// PROVENANCE lst-code PROVED  OBJECT 0300741602200000
    emit_word(W_0794, f);
    // --- WORD 0795 @ 007433 ---
// GENERATED/FROM-LST serp4.lst:2283 N_GEN 2184 КОМАНДА 00 010 0000  СЧ    П377
// GENERATED/FROM-LST serp4.lst:2284 N_GEN 2185 КОМАНДА 13 31 06341 ПВ ЗСС(М13)
// ЕND-МАRК
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010017157106341
    emit_word(W_0795, f);
    // --- WORD 0796 @ 007434 ---
// GENERATED/FROM-LST serp4.lst:2285 N_GEN 2186 КОМАНДА 01 24 71000 УИА
// ’71000’(М1)
// GENERATED/FROM-LST serp4.lst:2286 N_GEN 2187 КОМАНДА 02 24 77773 УИА -5(М2)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0647100012477773
    emit_word(W_0796, f);
    // --- WORD 0797 @ 007435 ---
// GENERATED/FROM-LST serp4.lst:2287 N_GEN 2188 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST serp4.lst:2288 N_GEN 2189 КОМАНДА 00 100 1737  ЗП    ВЫБСК
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000101001737
    emit_word(W_0797, f);
    // --- WORD 0798 @ 007436 ---
// GENERATED/FROM-LST serp4.lst:2291 N_GEN 2190 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST serp4.lst:2292 N_GEN 2191 КОМАНДА 00 000 0000  ЗП    РАЯ33
// GENERATED/N2 R: +СЕРП/РАЯ33=070027 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000201000027
    emit_word(W_0798, f);
    // --- WORD 0799 @ 007437 ---
// GENERATED/FROM-LST serp4.lst:2294 N_GEN 2193 КОМАНДА 00 23 71737  МОД   ВЫБСК
// GENERATED/FROM-LST serp4.lst:2295 N_GEN 2194 КОМАНДА 01 24 00000  УИА   (М1)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0237173706400000
    emit_word(W_0799, f);
    // --- WORD 0800 @ 007440 ---
// GENERATED/FROM-LST serp4.lst:2296 N_GEN 2195 КОМАНДА 00 23  0000  МОД   РАЯ33
// GENERATED/FROM-LST serp4.lst:2297 N_GEN 2196 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/N2 L: +СЕРП/РАЯ33=070027 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237002712400000
    emit_word(W_0800, f);
    // --- WORD 0801 @ 007441 ---
// GENERATED/FROM-LST serp4.lst:2299 N_GEN 2197 КОМАНДА 13 31 06352 ПВ ВС(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106352
    emit_word(W_0801, f);
    // --- WORD 0802 @ 007442 ---
// GENERATED/FROM-LST serp4.lst:2300 N_GEN 2198 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST serp4.lst:2301 N_GEN 2199 КОМАНДА 00 26 06700 ПО ОСЦИКЛ МУ
// WОRК IS DОNЕ
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012017102606700
    emit_word(W_0802, f);
    // --- WORD 0803 @ 007443 ---
// GENERATED/FROM-LST serp4.lst:2302 N_GEN 2200 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST serp4.lst:2303 N_GEN 2201 КОМАНДА 00 000 0000 ЗП РЯЧВЫ1
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 20000
// GENERATED/N2 R: +СЕРП/РАЯ41=070030 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012017101000030
    emit_word(W_0803, f);
    // --- WORD 0804 @ 007444 ---
// GENERATED/FROM-LST serp4.lst:2304 N_GEN 2202 КОМАНДА 00 000 0000 ЗП РЯЧВЫ2
// GENERATED/FROM-LST serp4.lst:2305 N_GEN 2203 КОМАНДА 16 24 07437 УИА
// ВЫДНАЙ(М16)
// GENERATED/N2 L: +СЕРП/РАЯ42=070031 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100003172407437
    emit_word(W_0804, f);
    // --- WORD 0805 @ 007445 ---
// GENERATED/FROM-LST serp4.lst:2306 N_GEN 2204 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST serp4.lst:2307 N_GEN 2205 КОМАНДА 00 100 1743 ЗП ВЫХВЫД ТО
// RЕТURN
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001601001743
    emit_word(W_0805, f);
    // --- WORD 0806 @ 007446 ---
// GENERATED/FROM-LST serp4.lst:2308 N_GEN 2206 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST serp4.lst:2309 N_GEN 2207 КОМАНДА 00 100 1737  ЗП    ВЫБСК
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000101001737
    emit_word(W_0806, f);
    // --- WORD 0807 @ 007447 ---
// GENERATED/FROM-LST serp4.lst:2310 N_GEN 2208 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST serp4.lst:2311 N_GEN 2209 КОМАНДА 00 000 0000  ЗП    РАЯ33
// GENERATED/N2 R: +СЕРП/РАЯ33=070027 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000201000027
    emit_word(W_0807, f);
    // --- WORD 0808 @ 007450 ---
// GENERATED/FROM-LST serp4.lst:2312 N_GEN 2210 КОМАНДА 00 30 07036 ПБ ЕСПАВЫ
// DISРLАУ АND RЕТURN
// COMMENT-SOURCE serp4.be:2098 Д И Р Е К Т И В А   = Ф О Р =
// COMMENT-SOURCE serp4.be:2099 ------------------------------
// COMMENT-SOURCE serp4.be:2101 Ф[ОР]  (БЕЗ ПАРАМЕТРОВ)
// COMMENT-SOURCE serp4.be:2102 ПОРТЯТСЯ ВТОРОЙ И ТРЕТИЙ УРОВЕНЬ
// PROVENANCE lst-code PROVED  OBJECT 0300703602200000
    emit_word(W_0808, f);
    // --- WORD 0809 @ 007451 ---
// GENERATED/FROM-LST serp4.lst:2324 N_GEN 2221 КОМАНДА 00 110 1732 СЧ ТЕКОПЕ
// GENERATED/FROM-LST serp4.lst:2325 N_GEN 2222 КОМАНДА 00 012 0000 НТЖ Е48П41
// GENERATED/N2 R: +СЕРП/М40ЕТХ=000164 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110173200120164
    emit_word(W_0809, f);
    // --- WORD 0810 @ 007452 ---
// GENERATED/FROM-LST serp4.lst:2326 N_GEN 2223 КОМАНДА 00 26 07455  ПО    ФУ3
// GENERATED/FROM-LST serp4.lst:2327 N_GEN 2224 КОМАНДА 00 110 1731  СЧ    ЯЧРЕЖ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260745501101731
    emit_word(W_0810, f);
    // --- WORD 0811 @ 007453 ---
// GENERATED/FROM-LST serp4.lst:2328 N_GEN 2225 КОМАНДА 00 015 0000  ИЛИ   Е8
// GENERATED/FROM-LST serp4.lst:2329 N_GEN 2226 КОМАНДА 00 100 1731  ЗП    ЯЧРЕЖ
// GENERATED/N2 L: +СЕРП/Е8=000106 +extra 50000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015010601001731
    emit_word(W_0811, f);
    // --- WORD 0812 @ 007454 ---
// GENERATED/FROM-LST serp4.lst:2330 N_GEN 2227 КОМАНДА 00 30 06465  ПБ    ДАЙ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300646502200000
    emit_word(W_0812, f);
    // === SECTION: ФУ3 ===
    // --- WORD 0813 @ 007455 ---
// GENERATED/FROM-LST serp4.lst:2332 N_GEN 2228 КОМАНДА 00 110 1733 ФУ3 СЧ
// ТЕКПАС
// GENERATED/FROM-LST serp4.lst:2333 N_GEN 2229 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110173300360040
    emit_word(W_0813, f);
    // --- WORD 0814 @ 007456 ---
// GENERATED/FROM-LST serp4.lst:2334 N_GEN 2230 КОМАНДА 00 015 0000 ИЛИ Е48П41+2
// GENERATED/FROM-LST serp4.lst:2335 N_GEN 2231 КОМАНДА 00 100 0101 ЗП
// ’70000’+65
// GENERATED/N2 L: +СЕРП/М40ЕТХ=000164 +literal 00002 +extra 50000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015016601000101
    emit_word(W_0814, f);
    // --- WORD 0815 @ 007457 ---
// GENERATED/FROM-LST serp4.lst:2336 N_GEN 2232 КОМАНДА 00 110 1731  ХТА   ЯЧРЕЖ
// GENERATED/FROM-LST serp4.lst:2337 N_GEN 2233 КОМАНДА 00 015 0000  АОХ   Е7
// GENERATED/N2 R: +СЕРП/Е7=000107 +extra 50000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110173100150107
    emit_word(W_0815, f);
    // --- WORD 0816 @ 007460 ---
// GENERATED/FROM-LST serp4.lst:2338 N_GEN 2234 КОМАНДА 00 100 1731  АТХ   ЯЧРЕЖ
// GENERATED/FROM-LST serp4.lst:2339 N_GEN 2235 КОМАНДА 00 011 0000  ААХ   Е2
// GENERATED/N2 R: +СЕРП/Е2=000114 +extra 10000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100173100110114
    emit_word(W_0816, f);
    // --- WORD 0817 @ 007461 ---
// GENERATED/FROM-LST serp4.lst:2340 N_GEN 2236 КОМАНДА 00 26 06266 UZА НЕТМРБ
// GENERATED/FROM-LST serp4.lst:2341 N_GEN 2237 КОМАНДА 01 24 76000 VТМ
// РБПОЛЕ(М1)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260626606476000
    emit_word(W_0817, f);
    // --- WORD 0818 @ 007462 ---
// GENERATED/FROM-LST serp4.lst:2342 N_GEN 2238 КОМАНДА 00 110 6000 СЧ РБПОЛЕ
// GENERATED/FROM-LST serp4.lst:2343 N_GEN 2239 КОМАНДА 00 100 1742  ЗП    ХРСТР
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110600001001742
    emit_word(W_0818, f);
    // --- WORD 0819 @ 007463 ---
// GENERATED/FROM-LST serp4.lst:2344 N_GEN 2240 КОМАНДА 00 010 6027  ХТА   ПРНАД
// GENERATED/FROM-LST serp4.lst:2345 N_GEN 2241 КОМАНДА 01 000 0000  АТХ   (М1)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010602704000000
    emit_word(W_0819, f);
    // --- WORD 0820 @ 007464 ---
// GENERATED/FROM-LST serp4.lst:2346 N_GEN 2242 КОМАНДА 03 24 0000 VТМ
// ПОЛЕФ+1(М3)
// GENERATED/FROM-LST serp4.lst:2347 N_GEN 2243 КОМАНДА 02 24 77773 VТМ -5(М2)
// GENERATED/N2 L: +СЕРП/ПОЛЕФ=072005 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1647200612477773
    emit_word(W_0820, f);
    // --- WORD 0821 @ 007465 ---
// GENERATED/FROM-LST serp4.lst:2348 N_GEN 2244 КОМАНДА 02 044 0004 МТJ М4(М2)
// GENERATED/FROM-LST serp4.lst:2349 N_GEN 2245 КОМАНДА 00 010 6023  ХТА   П376
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1044000400106023
    emit_word(W_0821, f);
    // --- WORD 0822 @ 007466 ---
// GENERATED/FROM-LST serp4.lst:2350 N_GEN 2246 КОМАНДА 00 100 1736  АТХ   РЯВСК
// GENERATED/FROM-LST serp4.lst:2351 N_GEN 2247 КОМАНДА 00 010 0000  ХТА   П377
// GENERATED/N2 R: +СЕРП/ЕТХ=000171 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100173600100171
    emit_word(W_0822, f);
    // --- WORD 0823 @ 007467 ---
// GENERATED/FROM-LST serp4.lst:2352 N_GEN 2248 КОМАНДА 00 100 1737  АТХ   ВЫБСК
// GENERATED/FROM-LST serp4.lst:2353 N_GEN 2249 КОМАНДА 00 100 1740 АТХ ВЫБСК+1
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100173701001740
    emit_word(W_0823, f);
    // --- WORD 0824 @ 007470 ---
// GENERATED/FROM-LST serp4.lst:2356 N_GEN 2250 КОМАНДА 00 010 6041  ХТА   Е16П1
// GENERATED/FROM-LST serp4.lst:2357 N_GEN 2251 КОМАНДА 00 000 6020 АТХ РЯГВСК
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010604100006020
    emit_word(W_0824, f);
    // --- WORD 0825 @ 007471 ---
// GENERATED/FROM-LST serp4.lst:2359 N_GEN 2252 КОМАНДА 15 31 06373 VJМ
// ПАКП(М15)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067106373
    emit_word(W_0825, f);
    // --- WORD 0826 @ 007472 ---
// GENERATED/FROM-LST serp4.lst:2360 N_GEN 2253 КОМАНДА 03 044 0017 МТJ М17(М3)
// GENERATED/FROM-LST serp4.lst:2361 N_GEN 2254 КОМАНДА 15 31 07767 ПВ
// ЗАПЛАТ(М15)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1444001767107767
    emit_word(W_0826, f);
    // --- WORD 0827 @ 007473 ---
// GENERATED/FROM-LST serp4.lst:2362 N_GEN 2255 КОМАНДА 04 34 07474 VZМ НСЛ(М4)
// GENERATED/FROM-LST serp4.lst:2363 N_GEN 2256 КОМАНДА 17 25 00001 UТМ 1(М17)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2340747476500001
    emit_word(W_0827, f);
    // === SECTION: НСЛ ===
    // --- WORD 0828 @ 007474 ---
// GENERATED/FROM-LST serp4.lst:2364 N_GEN 2257 КОМАНДА 12 24 00001 НСЛ VТМ
// 1(М12)
// GENERATED/FROM-LST serp4.lst:2365 N_GEN 2258 КОМАНДА 15 31 0000 VJМ ФОРМ(М15)
// GENERATED/N2 R: +СЕРП/ФОРМ=002004 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5240000167102004
    emit_word(W_0828, f);
    // --- WORD 0829 @ 007475 ---
// GENERATED/FROM-LST serp4.lst:2366 N_GEN 2259 КОМАНДА 00 110 1742  ХТА   ХРСТР
// GENERATED/FROM-LST serp4.lst:2367 N_GEN 2260 КОМАНДА 00 100 6000 АТХ РБПОЛЕ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110174201006000
    emit_word(W_0829, f);
    // --- WORD 0830 @ 007476 ---
// GENERATED/FROM-LST serp4.lst:2368 N_GEN 2261 КОМАНДА 00 30 06675 UJ ЧТПАСП
// COMMENT-SOURCE serp4.be:2148 Д И Р Е К Т И В А   = Б О Б =
// COMMENT-SOURCE serp4.be:2149 ------------------------------
// COMMENT-SOURCE serp4.be:2151 Б[ОБ] <NБОБ>[ <ЗОНА>]
// PROVENANCE lst-code PROVED  OBJECT 0300667502200000
    emit_word(W_0830, f);
    // --- WORD 0831 @ 007477 ---
// GENERATED/FROM-LST serp4.lst:2378 N_GEN 2270 КОМАНДА 02 24 00050 УИА 40(М2)
// GENERATED/FROM-LST serp4.lst:2379 N_GEN 2271 КОМАНДА 03 24 0000 УИА БФВВ(М3)
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1240005016471400
    emit_word(W_0831, f);
    // --- WORD 0832 @ 007500 ---
// GENERATED/FROM-LST serp4.lst:2380 N_GEN 2272 КОМАНДА 15 24 0000 УИА
// ПОВБОБ(М15)
// GENERATED/FROM-LST serp4.lst:2381 N_GEN 2273 КОМАНДА 13 31 0000 ПВ СЧИТ(М13)
// GENERATED/N2 L: +СЕРП/ПОВБОБ=001101 +extra 00000
// GENERATED/N2 R: +СЕРП/СЧИТ=000625 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640110157100625
    emit_word(W_0832, f);
    // --- WORD 0833 @ 007501 ---
// GENERATED/FROM-LST serp4.lst:2382 N_GEN 2274 КОМАНДА 00 000 0000  ЗП    РАЯ1
// GENERATED/FROM-LST serp4.lst:2383 N_GEN 2275 КОМАНДА 16 24 00001 УИА 1(М16)
// GENERATED/N2 L: +СЕРП/РАЯ1=070013 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001372400001
    emit_word(W_0833, f);
    // --- WORD 0834 @ 007502 ---
// GENERATED/FROM-LST serp4.lst:2385 N_GEN 2276 КОМАНДА 14 31 0000 ПВ
// ПРОГОН(М14)
// GENERATED/N2 R: +СЕРП/ПРОГОН=000633 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000063100633
    emit_word(W_0834, f);
    // --- WORD 0835 @ 007503 ---
// GENERATED/FROM-LST serp4.lst:2386 N_GEN 2277 КОМАНДА 00 26 07504 ПО БЕЗДЕЛ
// GENERATED/FROM-LST serp4.lst:2387 N_GEN 2278 КОМАНДА 14 31 0000 ПВ ВВЧИС(М14)
// GENERATED/N2 R: +СЕРП/ВВЧИС=000653 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260750463100653
    emit_word(W_0835, f);
    // === SECTION: БЕЗДЕЛ ===
    // --- WORD 0836 @ 007504 ---
// GENERATED/FROM-LST serp4.lst:2388 N_GEN 2279 КОМАНДА 00 015 0000 БЕЗДЕЛ ИЛИ
// ИСЧТ55
// GENERATED/FROM-LST serp4.lst:2389 N_GEN 2280 КОМАНДА 00 005 0000  ВЧ    П3
// GENERATED/N2 L: +СЕРП/ИСЧТ55=001165 +extra 50000
// GENERATED/N2 R: +СЕРП/В3=000116 +extra 50000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015116500050116
    emit_word(W_0836, f);
    // --- WORD 0837 @ 007505 ---
// GENERATED/FROM-LST serp4.lst:2390 N_GEN 2281 КОМАНДА 00 100 1741 ЗП ПРИЗОС
// GENERATED/FROM-LST serp4.lst:2391 N_GEN 2282 КОМАНДА 00 010 0000  СЧ    РАЯ1
// GENERATED/N2 R: +СЕРП/РАЯ1=070013 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100174101100013
    emit_word(W_0837, f);
    // --- WORD 0838 @ 007506 ---
// GENERATED/FROM-LST serp4.lst:2393 N_GEN 2283 КОМАНДА 13 31 0000 ПВ
// ЗАХВАТ(М13)
// GENERATED/N2 R: +СЕРП/ЗАХВАТ=001300 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057101300
    emit_word(W_0838, f);
    // --- WORD 0839 @ 007507 ---
// GENERATED/FROM-LST serp4.lst:2394 N_GEN 2284 КОМАНДА 00 110 1741 СЧ ПРИЗОС
// GENERATED/FROM-LST serp4.lst:2395 N_GEN 2285 КОМАНДА 00 050 0112  Э50   ’112’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110174100500112
    emit_word(W_0839, f);
    // === SECTION: ДЕЛТАП ===
    // --- WORD 0840 @ 007510 ---
// GENERATED/FROM-LST serp4.lst:2396 N_GEN 2286 КОМАНДА 00 30 06675 ДЕЛТАП ПБ
// ЧТПАСП
// GENERATED/FROM-LST serp4.lst:2397 N_GEN 2287 КОМАНДА 00 055 0543  Э55   ’543’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300667500550543
    emit_word(W_0840, f);
    // === SECTION: СЛНТЕР ===
    // --- WORD 0841 @ 007511 ---
// GENERATED/FROM-LST serp4.lst:2426 N_GEN 2314 КОМАНДА 0360000003 607457 СЛНТЕР
// КОНД П’ 00 П’
// COMMENT-SOURCE serp4.be:2178 Д И А Л О Г О В А Я    С И С Т Е М А     *
// COMMENT-SOURCE serp4.be:2179 С  Е  Р  П                   *
// COMMENT-SOURCE serp4.be:2181 ----------------------------------------------*
// COMMENT-SOURCE serp4.be:2182 НЕРЕЗИДЕНТНЫЙ МОДУЛЬ СЕРП4.                 *
// COMMENT-SOURCE serp4.be:2183 РАЗДЕЛ 'КЛЮЧ'. ВЕРСИЯ ОТ 14.11.82.          *
// COMMENT-SOURCE serp4.be:2187 ПРОГРАММА ЗАВЕДЕНИЯ КЛЮЧЕЙ ТЕРМИНАЛЬНЫХ СИСТЕМ.
// COMMENT-SOURCE serp4.be:2188 ПО ЭТИМ ФУНКЦИЯМ ЗАМЕНЯЕТ СТАРУЮ ПРОГРАММУ " З А
// П ".
// COMMENT-SOURCE serp4.be:2189 НАЧАТА 22.10.82. ИСПОЛНИТЕЛЬ ЯРОСЛАВЦЕВ М.Ю.
// (ИТМ И ВТ).
// COMMENT-SOURCE serp4.be:2190 ПОСЛЕДНЯЯ ПРАВКА ВНЕСЕНА 26.01.84.*
// COMMENT-SOURCE serp4.be:2194 КОНСТАНТЫ
// COMMENT-SOURCE serp4.be:2195 ---------
// PROVENANCE lst-data PROVED  OBJECT 0360000003607457
    emit_word(W_0841, f);
    // === SECTION: ППТЕРМ ===
    // --- WORD 0842 @ 007512 ---
// GENERATED/FROM-LST serp4.lst:2427 N_GEN 2315 КОМАНДА 0360746211 230054 ППТЕРМ
// КОНД П’ ТЕРМ’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360746211230054
    emit_word(W_0842, f);
    // === SECTION: СЛПАСП ===
    // --- WORD 0843 @ 007513 ---
// GENERATED/FROM-LST serp4.lst:2428 N_GEN 2316 КОМАНДА 1003045703 600000 СЛПАСП
// КОНД П’АСП 00’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1003045703600000
    emit_word(W_0843, f);
    // === SECTION: ПШИФРП ===
    // --- WORD 0844 @ 007514 ---
// GENERATED/FROM-LST serp4.lst:2429 N_GEN 2317 КОМАНДА 0363405015 030017 ПШИФРП
// КОНД П’ ШИФР ’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363405015030017
    emit_word(W_0844, f);
    // === SECTION: ТКЛЮЧМ ===
    // --- WORD 0845 @ 007515 ---
// GENERATED/FROM-LST serp4.lst:2430 N_GEN 2318 КОМАНДА 0627437700 000000 ТКЛЮЧМ
// КОНД М40П’*’М32В’170’М24В’377’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0627437700000000
    emit_word(W_0845, f);
    // === SECTION: ТЕРМ ===
    // --- WORD 0846 @ 007516 ---
// GENERATED/FROM-LST serp4.lst:2431 N_GEN 2319 КОМАНДА 1442246013 005777 ТЕРМ
// КОНД М8П’ТЕРМ-’В’377’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1442246013005777
    emit_word(W_0846, f);
    // === SECTION: ТШИФР ===
    // --- WORD 0847 @ 007517 ---
// GENERATED/FROM-LST serp4.lst:2432 N_GEN 2320 КОМАНДА 1602406414 005777 ТШИФР
// КОНД М8П’ШИФР-’В’377’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602406414005777
    emit_word(W_0847, f);
    // === SECTION: ЗАПШИФ ===
    // --- WORD 0848 @ 007520 ---
// GENERATED/FROM-LST serp4.lst:2433 N_GEN 2321 КОМАНДА 1162005716 024064 ЗАПШИФ
// КОНД П’ЗАПШИФ’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1162005716024064
    emit_word(W_0848, f);
    // --- WORD 0849 @ 007521 ---
// GENERATED/FROM-LST serp4.lst:2438 N_GEN 2326 КОМАНДА 00 30 07667 ПБ НОВКЛЮ
// GENERATED/FROM-LST serp4.lst:2439 N_GEN 2327 КОМАНДА 02 32 27052 КОНК П’НОК’
// COMMENT-SOURCE serp4.be:2206 ДЕШИФРАТОР ДИРЕКТИВ
// COMMENT-SOURCE serp4.be:2207 -------------------
// PROVENANCE lst-code PROVED  OBJECT 0300766713227052
    emit_word(W_0849, f);
    // --- WORD 0850 @ 007522 ---
// GENERATED/FROM-LST serp4.lst:2440 N_GEN 2328 КОМАНДА 00 30 07646  ПБ    ПОК
// GENERATED/FROM-LST serp4.lst:2441 N_GEN 2329 КОМАНДА 02 36 27052 КОНК П’ПОК’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300764613627052
    emit_word(W_0850, f);
    // --- WORD 0851 @ 007523 ---
// GENERATED/FROM-LST serp4.lst:2442 N_GEN 2330 КОМАНДА 00 30 07657  ПБ    УБР
// GENERATED/FROM-LST serp4.lst:2443 N_GEN 2331 КОМАНДА 03 06 20460 КОНК П’УБР’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300765714620460
    emit_word(W_0851, f);
    // --- WORD 0852 @ 007524 ---
// GENERATED/FROM-LST serp4.lst:2444 N_GEN 2332 КОМАНДА 00 30 07671 ПБ НОВКЛ1
// GENERATED/FROM-LST serp4.lst:2445 N_GEN 2333 КОМАНДА 02 32 27042 КОНК П’НОВ’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300767113227042
    emit_word(W_0852, f);
    // --- WORD 0853 @ 007525 ---
// GENERATED/FROM-LST serp4.lst:2446 N_GEN 2334 КОМАНДА 00 30 07754 ПБ ЗАПКЛЮ
// GENERATED/FROM-LST serp4.lst:2447 N_GEN 2335 КОМАНДА 02 16 20057 КОНК П’ЗАП’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300775411620057
    emit_word(W_0853, f);
    // --- WORD 0854 @ 007526 ---
// GENERATED/FROM-LST serp4.lst:2448 N_GEN 2336 КОМАНДА 00 30 07656 ПБ ЧИТКЛЮ
// GENERATED/FROM-LST serp4.lst:2449 N_GEN 2337 КОМАНДА 03 16 24062 КОНК П’ЧИТ’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300765615624062
    emit_word(W_0854, f);
    // --- WORD 0855 @ 007527 ---
// GENERATED/FROM-LST serp4.lst:2450 N_GEN 2338 КОМАНДА 00 30 07651 ПБ ОГЛКЛЮ
// GENERATED/FROM-LST serp4.lst:2451 N_GEN 2339 КОМАНДА 02 34 21453 КОНК П’ОГЛ’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300765113421453
    emit_word(W_0855, f);
    // --- WORD 0856 @ 007530 ---
// GENERATED/FROM-LST serp4.lst:2469 N_GEN 2357 КОМАНДА 06 24 76000 УИА
// РБПОЛЕ(М6)
// GENERATED/FROM-LST serp4.lst:2470 N_GEN 2358 КОМАНДА 07 24 00000  УИА   (М7)
// COMMENT-SOURCE serp4.be:2227 ОБЩИЕ БЛОКИ
// COMMENT-SOURCE serp4.be:2228 -----------
// COMMENT-SOURCE serp4.be:2231 БЛОК ПРИВОДИТ ИНФОРМАЦИЮ,
// COMMENT-SOURCE serp4.be:2232 СЧИТАННУЮ ИЗ ЗОНЫ КЛЮЧЕЙ
// COMMENT-SOURCE serp4.be:2233 К КАНОНИЧЕСКОМУ ВИДУ:
// COMMENT-SOURCE serp4.be:2234 СРЕДИ КЛЮЧЕЙ НЕ ДОЛЖНО БЫТЬ
// COMMENT-SOURCE serp4.be:2235 НУЛЕВЫХ СЛОВ, А ПОСЛЕ ПОСЛЕДНЕГО
// COMMENT-SOURCE serp4.be:2236 КЛЮЧА ЗАПИСАН 'ВСЕЕД'.
// COMMENT-SOURCE serp4.be:2237 ИСПОЛЬЗОВАНЫ:
// COMMENT-SOURCE serp4.be:2238 -М6,М7
// COMMENT-SOURCE serp4.be:2239 ВОЗВРАТ ПО [М17]
// PROVENANCE lst-code PROVED  OBJECT 3247600036400000
    emit_word(W_0856, f);
    // --- WORD 0857 @ 007531 ---
// GENERATED/FROM-LST serp4.lst:2471 N_GEN 2359 КОМАНДА 05 24 77602 УИА
// -’176’(М5)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2647760202200000
    emit_word(W_0857, f);
    // === SECTION: УПОР1 ===
    // --- WORD 0858 @ 007532 ---
// GENERATED/FROM-LST serp4.lst:2473 N_GEN 2360 КОМАНДА 06 25 00002 УПОР1 СЛИА
// 2(М6)
// GENERATED/FROM-LST serp4.lst:2474 N_GEN 2361 КОМАНДА 06 010 0000  СЧ    (М6)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3250000230100000
    emit_word(W_0858, f);
    // --- WORD 0859 @ 007533 ---
// GENERATED/FROM-LST serp4.lst:2475 N_GEN 2362 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST serp4.lst:2476 N_GEN 2363 КОМАНДА 00 27 07536 ПЕ УПОР2 НЕ
// ВСЕЕД
// GENERATED/N2 L: +СЕРП/ВСЕЕД=000145 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012014502707536
    emit_word(W_0859, f);
    // --- WORD 0860 @ 007534 ---
// GENERATED/FROM-LST serp4.lst:2477 N_GEN 2364 КОМАНДА 17 22 00000  МОДА  (М17)
// GENERATED/FROM-LST serp4.lst:2478 N_GEN 2365 КОМАНДА 07 34 00000 ПИО (М7)
// ВСЕЕД И ’0’ В М7:УХОД ИЗ БЛОКА
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7620000037400000
    emit_word(W_0860, f);
    // --- WORD 0861 @ 007535 ---
// GENERATED/FROM-LST serp4.lst:2479 N_GEN 2366 КОМАНДА 00 30 07544 ПБ УПОР3
// ВСЕЕД И НЕ ’0’ В М7
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300754402200000
    emit_word(W_0861, f);
    // === SECTION: УПОР2 ===
    // --- WORD 0862 @ 007536 ---
// GENERATED/FROM-LST serp4.lst:2481 N_GEN 2367 КОМАНДА 00 012 0000 УПОР2 НТЖ
// ВСЕЕД
// GENERATED/FROM-LST serp4.lst:2482 N_GEN 2368 КОМАНДА 00 27 07541 ПЕ УПОР4 НЕ
// ВСЕЕД И НЕ ’0’: КЛЮЧ
// GENERATED/N2 L: +СЕРП/ВСЕЕД=000145 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012014502707541
    emit_word(W_0862, f);
    // --- WORD 0863 @ 007537 ---
// GENERATED/FROM-LST serp4.lst:2483 N_GEN 2369 КОМАНДА 07 35 07542 ПИНО
// КЦУПОР(М7) ’0’ ИЩЕМ КЛЮЧ ИЛИ ’ВСЕЕД’
// GENERATED/FROM-LST serp4.lst:2486 N_GEN 2370 КОМАНДА 06 044 0007 УИИ М7(М6)
// ПЕРВЫЙ ’0’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3750754230440007
    emit_word(W_0863, f);
    // --- WORD 0864 @ 007540 ---
// GENERATED/FROM-LST serp4.lst:2487 N_GEN 2371 КОМАНДА 00 30 07542 ПБ КЦУПОР
// ИЩЕМ КЛЮЧ ИЛИ ’ВСЕЕД’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300754202200000
    emit_word(W_0864, f);
    // === SECTION: УПОР4 ===
    // --- WORD 0865 @ 007541 ---
// GENERATED/FROM-LST serp4.lst:2489 N_GEN 2372 КОМАНДА 07 35 07544 УПОР4 ПИНО
// УПОР3(М7) НА ПЕРЕДВИЖКУ КЛЮЧА
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3750754402200000
    emit_word(W_0865, f);
    // === SECTION: КЦУПОР ===
    // --- WORD 0866 @ 007542 ---
// GENERATED/FROM-LST serp4.lst:2491 N_GEN 2373 КОМАНДА 05 37 07532 КЦУПОР ЦИКЛ
// УПОР1(М5)
// GENERATED/FROM-LST serp4.lst:2492 N_GEN 2374 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/N2 R: +СЕРП/ВСЕЕД=000145 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2770753200100145
    emit_word(W_0866, f);
    // --- WORD 0867 @ 007543 ---
// GENERATED/FROM-LST serp4.lst:2493 N_GEN 2375 КОМАНДА 07 000 0000  ЗП    (М7)
// GENERATED/FROM-LST serp4.lst:2494 N_GEN 2376 КОМАНДА 17 30 00000 ПБ (М17)
// НУЛЕЙ И ’ВСЕЕДА’ НЕТ. ЗАПИСАЛИ ’ВСЕЕД’ И УШЛИД’ У
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400000077000000
    emit_word(W_0867, f);
    // --- WORD 0868 @ 007544 ---
// GENERATED/FROM-LST serp4.lst:2496 N_GEN 2378 КОМАНДА 06 010 0000  СЧ    (М6)
// GENERATED/FROM-LST serp4.lst:2497 N_GEN 2379 КОМАНДА 07 000 0000  ЗП    (М7)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3010000034000000
    emit_word(W_0868, f);
    // --- WORD 0869 @ 007545 ---
// GENERATED/FROM-LST serp4.lst:2498 N_GEN 2380 КОМАНДА 06 010 0001  СЧ    1(М6)
// GENERATED/FROM-LST serp4.lst:2499 N_GEN 2381 КОМАНДА 07 000 0001  ЗП    1(М7)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3010000134000001
    emit_word(W_0869, f);
    // --- WORD 0870 @ 007546 ---
// GENERATED/FROM-LST serp4.lst:2500 N_GEN 2382 КОМАНДА 06 010 1400 СЧ ШИФРЫ(М6)
// GENERATED/FROM-LST serp4.lst:2501 N_GEN 2383 КОМАНДА 07 000 1400 ЗП ШИФРЫ(М7)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3010140034001400
    emit_word(W_0870, f);
    // --- WORD 0871 @ 007547 ---
// GENERATED/FROM-LST serp4.lst:2502 N_GEN 2384 КОМАНДА 06 010 1401 СЧ
// ПАРОЛИ(М6)
// GENERATED/FROM-LST serp4.lst:2503 N_GEN 2385 КОМАНДА 07 000 1401 ЗП
// ПАРОЛИ(М7)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3010140134001401
    emit_word(W_0871, f);
    // --- WORD 0872 @ 007550 ---
// GENERATED/FROM-LST serp4.lst:2504 N_GEN 2386 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST serp4.lst:2505 N_GEN 2387 КОМАНДА 06 000 0000  ЗП    (М6)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000030000000
    emit_word(W_0872, f);
    // --- WORD 0873 @ 007551 ---
// GENERATED/FROM-LST serp4.lst:2506 N_GEN 2388 КОМАНДА 06 000 0001  ЗП    1(М6)
// GENERATED/FROM-LST serp4.lst:2507 N_GEN 2389 КОМАНДА 06 000 1400 ЗП ШИФРЫ(М6)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000000130001400
    emit_word(W_0873, f);
    // --- WORD 0874 @ 007552 ---
// GENERATED/FROM-LST serp4.lst:2508 N_GEN 2390 КОМАНДА 06 000 1401 ЗП
// ПАРОЛИ(М6)
// GENERATED/FROM-LST serp4.lst:2509 N_GEN 2391 КОМАНДА 00 30 07530 ПБ УПОРЯД
// РЕКУРСИЯ. РАБОТАЕМ ДАЛЬШЕ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000140103007530
    emit_word(W_0874, f);
    // --- WORD 0875 @ 007553 ---
// GENERATED/FROM-LST serp4.lst:2524 N_GEN 2406 КОМАНДА 00 110 1732 СЧ ТЕКОПЕ
// GENERATED/FROM-LST serp4.lst:2525 N_GEN 2407 КОМАНДА 00 012 0000 НТЖ Е48П41
// GENERATED/N2 R: +СЕРП/М40ЕТХ=000164 +extra 20000
// COMMENT-SOURCE serp4.be:2280 БЛОК ЗАНОСИТ ИМЯ ТЕКУЩЕГО
// COMMENT-SOURCE serp4.be:2281 КЛЮЧА В ЯЧЕЙКУ 'РАЯ41',ДОПОЛНИВ
// COMMENT-SOURCE serp4.be:2282 ЕГО ДО ШЕСТИ СИМВОЛОВ ПРОБЕЛАМИ
// COMMENT-SOURCE serp4.be:2283 СПРАВА. ЕСЛИ ИМЯ В КАЧЕСТВЕ ОПЕРАНДА
// COMMENT-SOURCE serp4.be:2284 ДИРЕКТИВЫ НЕ ЗАДАНО, ТО ОНО ДОЗАПРАШИВАЕТСЯ
// COMMENT-SOURCE serp4.be:2285 БЛОК ИСПОЛЬЗУЕТ:
// COMMENT-SOURCE serp4.be:2286 -М1,М2,М3,М4,М14,М15;
// COMMENT-SOURCE serp4.be:2287 -ЯЧЕЙКИ 'РЯЗС','ТЕКОПЕ'.
// COMMENT-SOURCE serp4.be:2288 ВОЗВРАТ ПО [М12].
// PROVENANCE lst-reloc TESTED  OBJECT 0110173200120164
    emit_word(W_0875, f);
    // --- WORD 0876 @ 007554 ---
// GENERATED/FROM-LST serp4.lst:2526 N_GEN 2408 КОМАНДА 00 27 07560 ПЕ ДАЙИМ1
// ИМЯ В ОПЕРАНДЕ ПРИКАЗА
// GENERATED/FROM-LST serp4.lst:2527 N_GEN 2409 КОМАНДА 15 24 07633 УИА
// ПОВТ1(М15)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270756066407633
    emit_word(W_0876, f);
    // --- WORD 0877 @ 007555 ---
// GENERATED/FROM-LST serp4.lst:2528 N_GEN 2410 КОМАНДА 00 010 0000  СЧ    ТИМЯ
// GENERATED/FROM-LST serp4.lst:2529 N_GEN 2411 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/N2 L: +СЕРП/ТИМЯ=003602 +extra 00000
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010360201001400
    emit_word(W_0877, f);
    // --- WORD 0878 @ 007556 ---
// GENERATED/FROM-LST serp4.lst:2531 N_GEN 2412 КОМАНДА 14 31 0000 ПВ ПРИЕМ(М14)
// ДОЗАПРОС ИМЕНИ
// GENERATED/N2 R: +СЕРП/ПРИЕМ=000455 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000063100455
    emit_word(W_0878, f);
    // --- WORD 0879 @ 007557 ---
// GENERATED/FROM-LST serp4.lst:2532 N_GEN 2413 КОМАНДА 00 010 0000  СЧ    БФВВ
// GENERATED/FROM-LST serp4.lst:2533 N_GEN 2414 КОМАНДА 00 100 1732 ЗП ТЕКОПЕ
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110140001001732
    emit_word(W_0879, f);
    // --- WORD 0880 @ 007560 ---
// GENERATED/FROM-LST serp4.lst:2535 N_GEN 2416 КОМАНДА 01 24 71732 УИА
// ТЕКОПЕ(М1)
// GENERATED/FROM-LST serp4.lst:2536 N_GEN 2417 КОМАНДА 03 24 0000 УИА РАЯ41(М3)
// GENERATED/N2 R: +СЕРП/РАЯ41=070030 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0647173216470030
    emit_word(W_0880, f);
    // --- WORD 0881 @ 007561 ---
// GENERATED/FROM-LST serp4.lst:2537 N_GEN 2418 КОМАНДА 02 24 77773 УИА -5(М2)
// GENERATED/FROM-LST serp4.lst:2538 N_GEN 2419 КОМАНДА 04 24 77773 УИА -5(М4)
// ВХОДНЫЕ ЗНАЧЕНИЯ ДЛЯ БЛОКОВ ’ВС’ И ’ЗС
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1247777322477773
    emit_word(W_0881, f);
    // --- WORD 0882 @ 007562 ---
// GENERATED/FROM-LST serp4.lst:2540 N_GEN 2420 КОМАНДА 13 31 06352 ДАЙИМ2 ПВ
// ВС(М13) ЦИКЛ ПЕРЕПИСИ ИЗ ’ТЕКОПЕ’ ИЛИ ’ВСЕПРО В
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106352
    emit_word(W_0882, f);
    // --- WORD 0883 @ 007563 ---
// GENERATED/FROM-LST serp4.lst:2541 N_GEN 2421 КОМАНДА 00 000 0000  ЗП    РЯЗС
// GENERATED/FROM-LST serp4.lst:2542 N_GEN 2422 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/N2 L: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/N2 R: +СЕРП/ЕТХ=000171 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001700120171
    emit_word(W_0883, f);
    // --- WORD 0884 @ 007564 ---
// GENERATED/FROM-LST serp4.lst:2543 N_GEN 2423 КОМАНДА 00 27 07567 ПЕ ДАЙИМ3 НЕ
// КОНЕЦ КЛЮЧА
// GENERATED/FROM-LST serp4.lst:2544 N_GEN 2424 КОМАНДА 01 24 0000 УИА
// ВСЕПРО(М1) ПЕРЕКЛЮЧЕНИЕ НА ДОПОЛНЕНИЕ ПРОБЕЛА И
// GENERATED/N2 R: +СЕРП/П6П=000162 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270756706400162
    emit_word(W_0884, f);
    // --- WORD 0885 @ 007565 ---
// GENERATED/FROM-LST serp4.lst:2545 N_GEN 2425 КОМАНДА 02 24 77773 УИА -5(М2)
// ВМЕСТО <ЕТХ> - ПРОБЕЛ
// GENERATED/FROM-LST serp4.lst:2546 N_GEN 2426 КОМАНДА 13 31 06352 ПВ ВС(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1247777357106352
    emit_word(W_0885, f);
    // --- WORD 0886 @ 007566 ---
// GENERATED/FROM-LST serp4.lst:2547 N_GEN 2427 КОМАНДА 00 000 0000  ЗП    РЯЗС
// GENERATED/N2 L: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001702200000
    emit_word(W_0886, f);
    // --- WORD 0887 @ 007567 ---
// GENERATED/FROM-LST serp4.lst:2552 N_GEN 2428 КОМАНДА 13 31 06340 ДАЙИМ3 ПВ
// ЗС(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106340
    emit_word(W_0887, f);
    // --- WORD 0888 @ 007570 ---
// GENERATED/FROM-LST serp4.lst:2553 N_GEN 2429 КОМАНДА 04 044 0005 УИИ М5(М4)
// GENERATED/FROM-LST serp4.lst:2554 N_GEN 2430 КОМАНДА 05 25 00005  СЛИА  5(М5)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2044000526500005
    emit_word(W_0888, f);
    // --- WORD 0889 @ 007571 ---
// GENERATED/FROM-LST serp4.lst:2555 N_GEN 2431 КОМАНДА 05 35 07562 ПИНО
// ДАЙИМ2(М5) ПЕРЕПИСЬ НЕ ОКОНЧЕНА
// GENERATED/FROM-LST serp4.lst:2556 N_GEN 2432 КОМАНДА 12 30 00000 ПБ (М12)
// УХОД ИЗ БЛОКА
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2750756253000000
    emit_word(W_0889, f);
    // --- WORD 0890 @ 007572 ---
// GENERATED/FROM-LST serp4.lst:2573 N_GEN 2449 КОМАНДА 10 24 76002 УИА
// РБПОЛЕ+2(М10)
// COMMENT-SOURCE serp4.be:2321 БЛОК ОСУЩЕСТВЛЯЕТ ПОИСК КЛЮЧА С ЗАДАННЫМ
// COMMENT-SOURCE serp4.be:2322 ИМЕНЕМ В 'РБПОЛЕ'. ЕСЛИ КЛЮЧ НАЙДЕН, ТО
// COMMENT-SOURCE serp4.be:2323 НА ЭКРАН ВЫДАЮТСЯ СВЕДЕНИЯ О НЕМ, В ПРОТИВНОМ
// COMMENT-SOURCE serp4.be:2324 СЛУЧАЕ ВЫДАЕТСЯ "НЕВВЕ"
// COMMENT-SOURCE serp4.be:2325 ВХОДНЫЕ ЗНАЧЕНИЯ:
// COMMENT-SOURCE serp4.be:2326 -ИМЯ КЛЮЧА В ЯЧЕЙКЕ 'РАЯ41'
// COMMENT-SOURCE serp4.be:2327 ИСПОЛЬЗУЮТСЯ:
// COMMENT-SOURCE serp4.be:2328 -М1,М10,М13,М15
// COMMENT-SOURCE serp4.be:2329 ВОЗВРАТ:
// COMMENT-SOURCE serp4.be:2330 -ПО [М12],ЕСЛИ КЛЮЧ НАЙДЕН
// COMMENT-SOURCE serp4.be:2331 -ПО [М11] В ПРОТИВНОМ СЛУЧАЕ
// PROVENANCE lst-code PROVED  OBJECT 4247600202200000
    emit_word(W_0890, f);
    // === SECTION: ПОК2 ===
    // --- WORD 0891 @ 007573 ---
// GENERATED/FROM-LST serp4.lst:2575 N_GEN 2450 КОМАНДА 10 010 0000 ПОК2 СЧ
// (М10)
// GENERATED/FROM-LST serp4.lst:2576 N_GEN 2451 КОМАНДА 13 24 06675 УИА
// ЧТПАСП(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010000056406675
    emit_word(W_0891, f);
    // --- WORD 0892 @ 007574 ---
// GENERATED/FROM-LST serp4.lst:2577 N_GEN 2452 КОМАНДА 00 012 0000  НТЖ   РАЯ41
// GENERATED/FROM-LST serp4.lst:2578 N_GEN 2453 КОМАНДА 00 26 07603 ПО ПОК3 КЛЮЧ
// НАЙДЕН
// GENERATED/N2 L: +СЕРП/РАЯ41=070030 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0112003002607603
    emit_word(W_0892, f);
    // --- WORD 0893 @ 007575 ---
// GENERATED/FROM-LST serp4.lst:2579 N_GEN 2454 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST serp4.lst:2580 N_GEN 2455 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 R: +СЕРП/ВСЕЕД=000145 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010000000120145
    emit_word(W_0893, f);
    // --- WORD 0894 @ 007576 ---
// GENERATED/FROM-LST serp4.lst:2581 N_GEN 2456 КОМАНДА 00 26 07600 ПО ПОК4 ВСЕ
// КЛЮЧИ ПРОСМОТРЕНЫ
// GENERATED/FROM-LST serp4.lst:2582 N_GEN 2457 КОМАНДА 10 25 00002 СЛИА 2(М10)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260760042500002
    emit_word(W_0894, f);
    // --- WORD 0895 @ 007577 ---
// GENERATED/FROM-LST serp4.lst:2583 N_GEN 2458 КОМАНДА 10 34 07600 ПИО
// ПОК4(М10) ПРОСМОТРЕН ЦЕЛЫЙ ЛИСТ
// GENERATED/FROM-LST serp4.lst:2584 N_GEN 2459 КОМАНДА 00 30 07573 ПБ ПОК2
// СМОТРИМ ДАЛЬШЕ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4340760003007573
    emit_word(W_0895, f);
    // === SECTION: ПОК4 ===
    // --- WORD 0896 @ 007600 ---
// GENERATED/FROM-LST serp4.lst:2585 N_GEN 2460 КОМАНДА 01 24 0000 ПОК4 УИА
// ТНЕВВЕ(М1)
// GENERATED/FROM-LST serp4.lst:2586 N_GEN 2461 КОМАНДА 00 010 0000  СЧ    РАЯ41
// GENERATED/N2 L: +СЕРП/ТНЕВВЕ=000205 +extra 00000
// GENERATED/N2 R: +СЕРП/РАЯ41=070030 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0640020501100030
    emit_word(W_0896, f);
    // --- WORD 0897 @ 007601 ---
// GENERATED/FROM-LST serp4.lst:2587 N_GEN 2462 КОМАНДА 00 012 6064  НТЖ   ТЕКНЦ
// GENERATED/FROM-LST serp4.lst:2588 N_GEN 2463 КОМАНДА 00 26 0000 ПО ВЫДШАГ
// GENERATED/N2 R: +СЕРП/ВЫДШАГ=000713 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012606402600713
    emit_word(W_0897, f);
    // --- WORD 0898 @ 007602 ---
// GENERATED/FROM-LST serp4.lst:2589 N_GEN 2464 КОМАНДА 11 044 0013 УИИ М13(М11)
// GENERATED/FROM-LST serp4.lst:2590 N_GEN 2465 КОМАНДА 00 30 0000 ПБ ВЫДШАГ
// GENERATED/N2 R: +СЕРП/ВЫДШАГ=000713 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4444001303000713
    emit_word(W_0898, f);
    // === SECTION: ПОК3 ===
    // --- WORD 0899 @ 007603 ---
// GENERATED/FROM-LST serp4.lst:2591 N_GEN 2466 КОМАНДА 10 010 0000 ПОК3 СЧ
// (М10)
// GENERATED/FROM-LST serp4.lst:2592 N_GEN 2467 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010000001001400
    emit_word(W_0899, f);
    // --- WORD 0900 @ 007604 ---
// GENERATED/FROM-LST serp4.lst:2593 N_GEN 2468 КОМАНДА 10 010 0001 СЧ 1(М10)
// GENERATED/FROM-LST serp4.lst:2594 N_GEN 2469 КОМАНДА 00 036 0130 СДА 64+24 НА
// СМ ЧИСЛО ТЕРМИНАЛОВ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010000100360130
    emit_word(W_0900, f);
    // --- WORD 0901 @ 007605 ---
// GENERATED/FROM-LST serp4.lst:2596 N_GEN 2470 КОМАНДА 15 31 0000 ПВ П8П10(М15)
// GENERATED/N2 R: +СЕРП/П8П10=001034 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067101034
    emit_word(W_0901, f);
    // --- WORD 0902 @ 007606 ---
// GENERATED/FROM-LST serp4.lst:2597 N_GEN 2471 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST serp4.lst:2598 N_GEN 2472 КОМАНДА 00 015 7511 ИЛИ СЛНТЕР
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005000157511
    emit_word(W_0902, f);
    // --- WORD 0903 @ 007607 ---
// GENERATED/FROM-LST serp4.lst:2599 N_GEN 2473 КОМАНДА 00 000 0000 ЗП БФВВ+2
// GENERATED/FROM-LST serp4.lst:2600 N_GEN 2474 КОМАНДА 00 010 7512 СЧ ППТЕРМ
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100140200107512
    emit_word(W_0903, f);
    // --- WORD 0904 @ 007610 ---
// GENERATED/FROM-LST serp4.lst:2601 N_GEN 2475 КОМАНДА 00 000 0000 ЗП БФВВ+1
// GENERATED/FROM-LST serp4.lst:2602 N_GEN 2476 КОМАНДА 10 010 0001 СЧ 1(М10)
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100140140100001
    emit_word(W_0904, f);
    // --- WORD 0905 @ 007611 ---
// GENERATED/FROM-LST serp4.lst:2603 N_GEN 2477 КОМАНДА 00 011 6041 И Е16П1 НА
// СМ ИМЯ СТ.ПАСПОРТА
// GENERATED/FROM-LST serp4.lst:2604 N_GEN 2478 КОМАНДА 00 015 7513 ИЛИ СЛПАСП
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011604100157513
    emit_word(W_0905, f);
    // --- WORD 0906 @ 007612 ---
// GENERATED/FROM-LST serp4.lst:2605 N_GEN 2479 КОМАНДА 00 000 0000 ЗП БФВВ+3
// GENERATED/FROM-LST serp4.lst:2606 N_GEN 2480 КОМАНДА 10 010 1400 СЧ
// ШИФРЫ(М10)
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +literal 00003 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100140340101400
    emit_word(W_0906, f);
    // --- WORD 0907 @ 007613 ---
// GENERATED/FROM-LST serp4.lst:2607 N_GEN 2481 КОМАНДА 00 27 07615  ПЕ    ПОК5
// GENERATED/FROM-LST serp4.lst:2608 N_GEN 2482 КОМАНДА 00 010 0000  СЧ    ЕТХ
// GENERATED/N2 R: +СЕРП/М40ЕТХ=000164 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270761500100164
    emit_word(W_0907, f);
    // --- WORD 0908 @ 007614 ---
// GENERATED/FROM-LST serp4.lst:2609 N_GEN 2483 КОМАНДА 00 000 0000 ЗП БФВВ+4
// GENERATED/FROM-LST serp4.lst:2610 N_GEN 2484 КОМАНДА 00 30 07622 ПБ ВЫДАТЬ
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +literal 00004 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100140403007622
    emit_word(W_0908, f);
    // === SECTION: ПОК5 ===
    // --- WORD 0909 @ 007615 ---
// GENERATED/FROM-LST serp4.lst:2611 N_GEN 2485 КОМАНДА 00 021 0000 ПОК5 РЗБ
// ВСЕПРО
// GENERATED/FROM-LST serp4.lst:2612 N_GEN 2486 КОМАНДА 00 000 0000 ЗП БФВВ+5
// GENERATED/N2 L: +СЕРП/П6П=000162 +extra 10000
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +literal 00005 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0021016201001405
    emit_word(W_0909, f);
    // --- WORD 0910 @ 007616 ---
// GENERATED/FROM-LST serp4.lst:2613 N_GEN 2487 КОМАНДА 00 010 7514 СЧ ПШИФРП
// GENERATED/FROM-LST serp4.lst:2616 N_GEN 2488 КОМАНДА 00 000 0000 ЗП БФВВ+4
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +literal 00004 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010751401001404
    emit_word(W_0910, f);
    // --- WORD 0911 @ 007617 ---
// GENERATED/FROM-LST serp4.lst:2617 N_GEN 2489 КОМАНДА 10 010 1400 СЧ
// ШИФРЫ(М10)
// GENERATED/FROM-LST serp4.lst:2618 N_GEN 2490 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010140000360050
    emit_word(W_0911, f);
    // --- WORD 0912 @ 007620 ---
// GENERATED/FROM-LST serp4.lst:2619 N_GEN 2491 КОМАНДА 00 021 0000 РЗБ ВСЕПРО
// GENERATED/FROM-LST serp4.lst:2620 N_GEN 2492 КОМАНДА 00 000 0000 ЗП БФВВ+6
// GENERATED/N2 L: +СЕРП/П6П=000162 +extra 10000
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0021016201001406
    emit_word(W_0912, f);
    // --- WORD 0913 @ 007621 ---
// GENERATED/FROM-LST serp4.lst:2621 N_GEN 2493 КОМАНДА 00 010 0000  СЧ    ЕТХ
// GENERATED/FROM-LST serp4.lst:2622 N_GEN 2494 КОМАНДА 00 000 0000 ЗП БФВВ+7
// GENERATED/N2 L: +СЕРП/М40ЕТХ=000164 +extra 00000
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +literal 00007 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010016401001407
    emit_word(W_0913, f);
    // === SECTION: ВЫДАТЬ ===
    // --- WORD 0914 @ 007622 ---
// GENERATED/FROM-LST serp4.lst:2623 N_GEN 2495 КОМАНДА 01 24 0000 ВЫДАТЬ УИА
// БФВВ(М1)
// GENERATED/FROM-LST serp4.lst:2624 N_GEN 2496 КОМАНДА 14 24 07633 УИА
// ПОВТ1(М14) ВОЗВРАТ ПРИ <DЕL>
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0647140062407633
    emit_word(W_0914, f);
    // --- WORD 0915 @ 007623 ---
// GENERATED/FROM-LST serp4.lst:2625 N_GEN 2497 КОМАНДА 12 044 0013 УИИ М13(М12)
// GENERATED/FROM-LST serp4.lst:2626 N_GEN 2498 КОМАНДА 00 30 0000 ПБ ВЫДШАГ
// GENERATED/N2 R: +СЕРП/ВЫДШАГ=000713 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5044001303000713
    emit_word(W_0915, f);
    // --- WORD 0916 @ 007624 ---
// GENERATED/FROM-LST serp4.lst:2633 N_GEN 2505 КОМАНДА 00 010 0000  СЧ    ПРИГЛ
// GENERATED/FROM-LST serp4.lst:2634 N_GEN 2506 КОМАНДА 15 31 0000 ПВ
// ЗАППАР(М15) ЗАПРОС ПАРОЛЯ НА ВХОД В БЛОК
// GENERATED/N2 L: +СЕРП/ПРИГЛ=003603 +extra 00000
// GENERATED/N2 R: +СЕРП/ЗАППАР=001171 +extra 00000
// COMMENT-SOURCE serp4.be:2386 СТАРТОВЫЙ БЛОК
// COMMENT-SOURCE serp4.be:2387 --------------
// PROVENANCE lst-reloc TESTED  OBJECT 0010360367101171
    emit_word(W_0916, f);
    // --- WORD 0917 @ 007625 ---
// GENERATED/FROM-LST serp4.lst:2635 N_GEN 2507 КОМАНДА 11 24 0000 УИА
// ПАРКЛЮ(М11)
// GENERATED/FROM-LST serp4.lst:2636 N_GEN 2508 КОМАНДА 15 31 0000 ПВ ДЕКОД(М15)
// GENERATED/N2 L: +СЕРП/ПАРКЛЮ=000433 +extra 00000
// GENERATED/N2 R: +СЕРП/ДЕКОД=001215 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4640043367101215
    emit_word(W_0917, f);
    // --- WORD 0918 @ 007626 ---
// GENERATED/FROM-LST serp4.lst:2637 N_GEN 2509 КОМАНДА 00 010 0000 СЧ МД2053
// GENERATED/FROM-LST serp4.lst:2638 N_GEN 2510 КОМАНДА 13 31 0000 ПВ
// ЗАХВАТ(М13) ДОЗАКАЗ МД ЗАГРУЗКИ ОС НА УСТРОЙСТВО ’55’
// GENERATED/N2 L: +СЕРП/МД2053=070070 +extra 00000
// GENERATED/N2 R: +СЕРП/ЗАХВАТ=001300 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110007057101300
    emit_word(W_0918, f);
    // --- WORD 0919 @ 007627 ---
// GENERATED/FROM-LST serp4.lst:2640 N_GEN 2511 КОМАНДА 13 31 06077 ПВ
// Э50112(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106077
    emit_word(W_0919, f);
    // === SECTION: ЧТЗ675 ===
    // --- WORD 0920 @ 007630 ---
// GENERATED/FROM-LST serp4.lst:2641 N_GEN 2512 КОМАНДА 00 100 1731 ЧТЗ675 ЗП
// ЯЧРЕЖ
// GENERATED/FROM-LST serp4.lst:2642 N_GEN 2513 КОМАНДА 00 070 6072 Э70 ИНФЧТ3
// ЧТЕНИЕ ЗОНЫ КЛЮЧЕЙ НА ’РБПОЛЕ’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100173100706072
    emit_word(W_0920, f);
    // --- WORD 0921 @ 007631 ---
// GENERATED/FROM-LST serp4.lst:2643 N_GEN 2514 КОМАНДА 00 110 6000 СЧ РБПОЛЕ
// GENERATED/FROM-LST serp4.lst:2644 N_GEN 2515 КОМАНДА 00 012 7520 НТЖ ЗАПШИФ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110600000127520
    emit_word(W_0921, f);
    // --- WORD 0922 @ 007632 ---
// GENERATED/FROM-LST serp4.lst:2645 N_GEN 2516 КОМАНДА 00 27 07757  ПЕ    NОN
// GENERATED/FROM-LST serp4.lst:2646 N_GEN 2517 КОМАНДА 17 31 07530 ПВ
// УПОРЯД(М17) ПРИВЕДЕНИЕ ЗОНЫ К КАНОНИЧЕСКОМУ В ДУ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270775777107530
    emit_word(W_0922, f);
    // --- WORD 0923 @ 007633 ---
// GENERATED/FROM-LST serp4.lst:2652 N_GEN 2523 КОМАНДА 00 010 0000  СЧ    Е31
// GENERATED/FROM-LST serp4.lst:2653 N_GEN 2524 КОМАНДА 00 115 1731 ИЛИ ’71731’
// GENERATED/N2 L: +СЕРП/Е31=000057 +extra 00000
// COMMENT-SOURCE serp4.be:2404 МОНИТОР ДИРЕКТИВ
// COMMENT-SOURCE serp4.be:2405 ----------------
// PROVENANCE lst-reloc TESTED  OBJECT 0010005701151731
    emit_word(W_0923, f);
    // --- WORD 0924 @ 007634 ---
// GENERATED/FROM-LST serp4.lst:2654 N_GEN 2525 КОМАНДА 00 012 0000  НТЖ   Е31
// GENERATED/FROM-LST serp4.lst:2655 N_GEN 2526 КОМАНДА 00 100 1731 ЗП ’71731’
// GENERATED/N2 L: +СЕРП/Е31=000057 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012005701001731
    emit_word(W_0924, f);
    // --- WORD 0925 @ 007635 ---
// GENERATED/FROM-LST serp4.lst:2656 N_GEN 2527 КОМАНДА 00 010 7515 СЧ ТКЛЮЧМ
// GENERATED/FROM-LST serp4.lst:2657 N_GEN 2528 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010751501001400
    emit_word(W_0925, f);
    // --- WORD 0926 @ 007636 ---
// GENERATED/FROM-LST serp4.lst:2658 N_GEN 2529 КОМАНДА 15 24 0000 УИА НАЧ1(М15)
// GENERATED/FROM-LST serp4.lst:2659 N_GEN 2530 КОМАНДА 14 31 0000 ПВ ПРИЕМ(М14)
// GENERATED/N2 L: +СЕРП/НАЧ1=000275 +extra 00000
// GENERATED/N2 R: +СЕРП/ПРИЕМ=000455 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640027563100455
    emit_word(W_0926, f);
    // === SECTION: ПОВТОР ===
    // --- WORD 0927 @ 007637 ---
// GENERATED/FROM-LST serp4.lst:2660 N_GEN 2531 КОМАНДА 01 24 0000 ПОВТОР УИА
// БФВВ(М1)
// GENERATED/FROM-LST serp4.lst:2661 N_GEN 2532 КОМАНДА 15 31 06311 ПВ
// РАЗДИР(М15)
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0647140067106311
    emit_word(W_0927, f);
    // --- WORD 0928 @ 007640 ---
// GENERATED/FROM-LST serp4.lst:2662 N_GEN 2533 КОМАНДА 01 24 77772 УИА
// -КДИКЛЮ+1(М1)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0647777202200000
    emit_word(W_0928, f);
    // === SECTION: ПЕРЕКЛ ===
    // --- WORD 0929 @ 007641 ---
// GENERATED/FROM-LST serp4.lst:2664 N_GEN 2534 КОМАНДА 01 010 7527 ПЕРЕКЛ СЧ
// ТАБДИР+КДИКЛЮ-1(М1)
// GENERATED/FROM-LST serp4.lst:2665 N_GEN 2535 КОМАНДА 00 011 6040  И     Е24П1
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410752700116040
    emit_word(W_0929, f);
    // --- WORD 0930 @ 007642 ---
// GENERATED/FROM-LST serp4.lst:2666 N_GEN 2536 КОМАНДА 06 036 0100 СДА 64(М6)
// GENERATED/FROM-LST serp4.lst:2667 N_GEN 2537 КОМАНДА 00 012 0000 НТЖ ТЕКДИР
// GENERATED/N2 R: +СЕРП/РАЯ41=070030 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3036010001120030
    emit_word(W_0930, f);
    // --- WORD 0931 @ 007643 ---
// GENERATED/FROM-LST serp4.lst:2668 N_GEN 2538 КОМАНДА 01 26 07527 ПО
// ТАБДИР+КДИКЛЮ-1(М1)
// GENERATED/FROM-LST serp4.lst:2669 N_GEN 2539 КОМАНДА 01 37 07641 ЦИКЛ
// ПЕРЕКЛ(М1)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0660752707707641
    emit_word(W_0931, f);
    // --- WORD 0932 @ 007644 ---
// GENERATED/FROM-LST serp4.lst:2670 N_GEN 2540 КОМАНДА 15 24 0000 УИА НАЧ1(М15)
// GENERATED/FROM-LST serp4.lst:2671 N_GEN 2541 КОМАНДА 14 24 07637 УИА
// ПОВТОР(М14)
// GENERATED/N2 L: +СЕРП/НАЧ1=000275 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640027562407637
    emit_word(W_0932, f);
    // --- WORD 0933 @ 007645 ---
// GENERATED/FROM-LST serp4.lst:2672 N_GEN 2542 КОМАНДА 00 30 0000 ПБ ОШИБКА
// ТАКОЙ ДИРЕКТИВЫ НЕТ
// GENERATED/N2 L: +СЕРП/ОШИБКА=000705 +extra 00000
// COMMENT-SOURCE serp4.be:2430 ДИРЕКТИВА " П О К "
// COMMENT-SOURCE serp4.be:2431 -------------------
// COMMENT-SOURCE serp4.be:2432 ВЫДАЧА НА ЭКРАН СВЕДЕНИЙ О КЛЮЧЕ
// PROVENANCE lst-reloc TESTED  OBJECT 0300070502200000
    emit_word(W_0933, f);
    // --- WORD 0934 @ 007646 ---
// GENERATED/FROM-LST serp4.lst:2684 N_GEN 2550 КОМАНДА 12 31 07553 ПВ
// ДАЙИМЯ(М12)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000053107553
    emit_word(W_0934, f);
    // --- WORD 0935 @ 007647 ---
// GENERATED/FROM-LST serp4.lst:2685 N_GEN 2551 КОМАНДА 11 24 07633 УИА
// ПОВТ1(М11)
// GENERATED/FROM-LST serp4.lst:2686 N_GEN 2552 КОМАНДА 11 044 0012 УИИ М12(М11)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4640763344440012
    emit_word(W_0935, f);
    // --- WORD 0936 @ 007650 ---
// GENERATED/FROM-LST serp4.lst:2687 N_GEN 2553 КОМАНДА 00 30 07572  ПБ    ПОК1
// COMMENT-SOURCE serp4.be:2441 ДИРЕКТИВА " О Г Л "
// COMMENT-SOURCE serp4.be:2442 -------------------
// COMMENT-SOURCE serp4.be:2443 ВЫДАЧА НА ЭКРАН СВЕДЕНИЙ О ВСЕХ КЛЮЧАХ
// PROVENANCE lst-code PROVED  OBJECT 0300757202200000
    emit_word(W_0936, f);
    // --- WORD 0937 @ 007651 ---
// GENERATED/FROM-LST serp4.lst:2696 N_GEN 2561 КОМАНДА 10 24 76000 УИА
// РБПОЛЕ(М10)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4247600002200000
    emit_word(W_0937, f);
    // === SECTION: ОГЛКЛ1 ===
    // --- WORD 0938 @ 007652 ---
// GENERATED/FROM-LST serp4.lst:2698 N_GEN 2562 КОМАНДА 10 25 00002 ОГЛКЛ1 СЛИА
// 2(М10)
// GENERATED/FROM-LST serp4.lst:2699 N_GEN 2563 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4250000240100000
    emit_word(W_0938, f);
    // --- WORD 0939 @ 007653 ---
// GENERATED/FROM-LST serp4.lst:2700 N_GEN 2564 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST serp4.lst:2701 N_GEN 2565 КОМАНДА 00 26 07633 ПО ПОВТ1 ВСЕ
// ВЫДАНО
// GENERATED/N2 L: +СЕРП/ВСЕЕД=000145 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012014502607633
    emit_word(W_0939, f);
    // --- WORD 0940 @ 007654 ---
// GENERATED/FROM-LST serp4.lst:2702 N_GEN 2566 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST serp4.lst:2703 N_GEN 2567 КОМАНДА 00 000 0000  ЗП    РАЯ41
// GENERATED/N2 L: +СЕРП/ВСЕЕД=000145 +extra 20000
// GENERATED/N2 R: +СЕРП/РАЯ41=070030 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012014501000030
    emit_word(W_0940, f);
    // --- WORD 0941 @ 007655 ---
// GENERATED/FROM-LST serp4.lst:2704 N_GEN 2568 КОМАНДА 12 24 07652 УИА
// ОГЛКЛ1(М12) ДЛЯ ВОЗВРАТА
// GENERATED/FROM-LST serp4.lst:2705 N_GEN 2569 КОМАНДА 00 30 07603  ПБ    ПОК3
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5240765203007603
    emit_word(W_0941, f);
    // --- WORD 0942 @ 007656 ---
// GENERATED/FROM-LST serp4.lst:2713 N_GEN 2577 КОМАНДА 00 30 07630 ПБ ЧТЗ675
// COMMENT-SOURCE serp4.be:2457 ДИРЕКТИВА " Ч И Т "
// COMMENT-SOURCE serp4.be:2458 -------------------
// COMMENT-SOURCE serp4.be:2459 ПОВТОРНОЕ ЧТЕНИЕ ЗОНЫ КЛЮЧЕЙ
// COMMENT-SOURCE serp4.be:2465 ДИРЕКТИВА " У Б Р "
// COMMENT-SOURCE serp4.be:2466 -------------------
// COMMENT-SOURCE serp4.be:2467 УНИЧТОЖЕНИЕ КЛЮЧА С ЗАДАННЫМ ИМЕНЕМ
// PROVENANCE lst-code PROVED  OBJECT 0300763002200000
    emit_word(W_0942, f);
    // --- WORD 0943 @ 007657 ---
// GENERATED/FROM-LST serp4.lst:2723 N_GEN 2585 КОМАНДА 12 31 07553 ПВ
// ДАЙИМЯ(М12)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000053107553
    emit_word(W_0943, f);
    // --- WORD 0944 @ 007660 ---
// GENERATED/FROM-LST serp4.lst:2724 N_GEN 2586 КОМАНДА 11 24 07633 УИА
// ПОВТ1(М11) ДЛЯ ВОЗВРАТА,ЕСЛИ НЕВВЕ
// GENERATED/FROM-LST serp4.lst:2725 N_GEN 2587 КОМАНДА 12 31 07572 ПВ ПОК1(М12)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4640763353107572
    emit_word(W_0944, f);
    // --- WORD 0945 @ 007661 ---
// GENERATED/FROM-LST serp4.lst:2726 N_GEN 2588 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST serp4.lst:2727 N_GEN 2589 КОМАНДА 10 000 0000  ЗП    (М10)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000040000000
    emit_word(W_0945, f);
    // --- WORD 0946 @ 007662 ---
// GENERATED/FROM-LST serp4.lst:2728 N_GEN 2590 КОМАНДА 10 000 0001 ЗП 1(М10)
// GENERATED/FROM-LST serp4.lst:2729 N_GEN 2591 КОМАНДА 10 000 1400 ЗП
// ШИФРЫ(М10)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000000140001400
    emit_word(W_0946, f);
    // --- WORD 0947 @ 007663 ---
// GENERATED/FROM-LST serp4.lst:2730 N_GEN 2592 КОМАНДА 10 000 1401 ЗП
// ПАРОЛИ(М10)
// GENERATED/FROM-LST serp4.lst:2731 N_GEN 2593 КОМАНДА 17 31 07530 ПВ
// УПОРЯД(М17)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000140177107530
    emit_word(W_0947, f);
    // --- WORD 0948 @ 007664 ---
// GENERATED/FROM-LST serp4.lst:2732 N_GEN 2594 КОМАНДА 00 010 0000 СЧ ТУБРАН
// GENERATED/FROM-LST serp4.lst:2733 N_GEN 2595 КОМАНДА 00 015 0000  ИЛИ   П377
// GENERATED/N2 L: +СЕРП/ТУБРАН=000206 +extra 00000
// GENERATED/N2 R: +СЕРП/ЕТХ=000171 +extra 50000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010020600150171
    emit_word(W_0948, f);
    // --- WORD 0949 @ 007665 ---
// GENERATED/FROM-LST serp4.lst:2734 N_GEN 2596 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/FROM-LST serp4.lst:2735 N_GEN 2597 КОМАНДА 01 24 0000 УИА БФВВ(М1)
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100140006471400
    emit_word(W_0949, f);
    // --- WORD 0950 @ 007666 ---
// GENERATED/FROM-LST serp4.lst:2736 N_GEN 2598 КОМАНДА 13 24 07633 УИА
// ПОВТ1(М13)
// GENERATED/FROM-LST serp4.lst:2737 N_GEN 2599 КОМАНДА 00 30 0000 ПБ ВЫДШАГ
// GENERATED/N2 R: +СЕРП/ВЫДШАГ=000713 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640763303000713
    emit_word(W_0950, f);
    // --- WORD 0951 @ 007667 ---
// GENERATED/FROM-LST serp4.lst:2747 N_GEN 2607 КОМАНДА 00 010 0000  СЧ    Е31
// GENERATED/FROM-LST serp4.lst:2748 N_GEN 2608 КОМАНДА 00 115 1731 ИЛИ ’71731’
// GENERATED/N2 L: +СЕРП/Е31=000057 +extra 00000
// COMMENT-SOURCE serp4.be:2487 ДИРЕКТИВА " Н О В "
// COMMENT-SOURCE serp4.be:2488 -------------------
// COMMENT-SOURCE serp4.be:2489 ЗАВЕДЕНИЕ НОВОГО КЛЮЧА
// PROVENANCE lst-reloc TESTED  OBJECT 0010005701151731
    emit_word(W_0951, f);
    // --- WORD 0952 @ 007670 ---
// GENERATED/FROM-LST serp4.lst:2749 N_GEN 2609 КОМАНДА 00 100 1731 ЗП ’71731’
// GENERATED/FROM-LST serp4.lst:2750 N_GEN 2610 КОМАНДА 00 30 07671 ПБ НОВКЛ1
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100173103007671
    emit_word(W_0952, f);
    // --- WORD 0953 @ 007671 ---
// GENERATED/FROM-LST serp4.lst:2753 N_GEN 2612 КОМАНДА 12 31 07553 ПВ
// ДАЙИМЯ(М12)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000053107553
    emit_word(W_0953, f);
    // --- WORD 0954 @ 007672 ---
// GENERATED/FROM-LST serp4.lst:2754 N_GEN 2613 КОМАНДА 11 24 07673 УИА
// НОВ1(М11)
// GENERATED/FROM-LST serp4.lst:2755 N_GEN 2614 КОМАНДА 12 31 07572 ПВ ПОК1(М12)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4640767353107572
    emit_word(W_0954, f);
    // === SECTION: НОВ1 ===
    // --- WORD 0955 @ 007673 ---
// GENERATED/FROM-LST serp4.lst:2756 N_GEN 2615 КОМАНДА 00 010 0000 НОВ1 СЧ
// РАЯ41
// GENERATED/FROM-LST serp4.lst:2757 N_GEN 2616 КОМАНДА 10 000 0000  ЗП    (М10)
// GENERATED/N2 L: +СЕРП/РАЯ41=070030 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110003040000000
    emit_word(W_0955, f);
    // --- WORD 0956 @ 007674 ---
// GENERATED/FROM-LST serp4.lst:2758 N_GEN 2617 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST serp4.lst:2759 N_GEN 2618 КОМАНДА 10 000 0001 ЗП 1(М10)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000040000001
    emit_word(W_0956, f);
    // --- WORD 0957 @ 007675 ---
// GENERATED/FROM-LST serp4.lst:2760 N_GEN 2619 КОМАНДА 10 000 1400 ЗП
// ШИФРЫ(М10)
// GENERATED/FROM-LST serp4.lst:2761 N_GEN 2620 КОМАНДА 10 000 1401 ЗП
// ПАРОЛИ(М10)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000140040001401
    emit_word(W_0957, f);
    // --- WORD 0958 @ 007676 ---
// GENERATED/FROM-LST serp4.lst:2762 N_GEN 2621 КОМАНДА 00 010 7516  СЧ    ТЕРМ
// GENERATED/FROM-LST serp4.lst:2763 N_GEN 2622 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010751601001400
    emit_word(W_0958, f);
    // --- WORD 0959 @ 007677 ---
// GENERATED/FROM-LST serp4.lst:2764 N_GEN 2623 КОМАНДА 15 24 07657 УИА УБР(М15)
// GENERATED/FROM-LST serp4.lst:2765 N_GEN 2624 КОМАНДА 14 31 0000 ПВ ПРИЕМ(М14)
// ЗА ЧИСЛОМ ТЕРМИНАЛОВ
// GENERATED/N2 R: +СЕРП/ПРИЕМ=000455 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640765763100455
    emit_word(W_0959, f);
    // === SECTION: НОВ2 ===
    // --- WORD 0960 @ 007700 ---
// GENERATED/FROM-LST serp4.lst:2766 N_GEN 2625 КОМАНДА 03 24 0000 НОВ2 УИА
// БФВВ(М3)
// GENERATED/FROM-LST serp4.lst:2767 N_GEN 2626 КОМАНДА 02 24 00050 УИА 40(М2)
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1647140012400050
    emit_word(W_0960, f);
    // --- WORD 0961 @ 007701 ---
// GENERATED/FROM-LST serp4.lst:2769 N_GEN 2627 КОМАНДА 15 31 0000 ПВ СЧИТ(М15)
// GENERATED/N2 R: +СЕРП/СЧИТ=000625 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067100625
    emit_word(W_0961, f);
    // --- WORD 0962 @ 007702 ---
// GENERATED/FROM-LST serp4.lst:2770 N_GEN 2628 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST serp4.lst:2771 N_GEN 2629 КОМАНДА 14 31 0000 ПВ
// ПРОГОН(М14)
// GENERATED/N2 R: +СЕРП/ПРОГОН=000633 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240000063100633
    emit_word(W_0962, f);
    // --- WORD 0963 @ 007703 ---
// GENERATED/FROM-LST serp4.lst:2773 N_GEN 2630 КОМАНДА 14 31 0000 ПВ ВВЧИС(М14)
// GENERATED/N2 R: +СЕРП/ВВЧИС=000653 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000063100653
    emit_word(W_0963, f);
    // --- WORD 0964 @ 007704 ---
// GENERATED/FROM-LST serp4.lst:2774 N_GEN 2631 КОМАНДА 15 24 07657 УИА УБР(М15)
// УБРАТЬ,ЕСЛИ НЕ ВВОДЯТ ЧИСЛО ТЕРМИНАЛ В
// GENERATED/FROM-LST serp4.lst:2775 N_GEN 2632 КОМАНДА 14 24 07700 УИА
// НОВ2(М14)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640765762407700
    emit_word(W_0964, f);
    // --- WORD 0965 @ 007705 ---
// GENERATED/FROM-LST serp4.lst:2776 N_GEN 2633 КОМАНДА 00 26 0000 ПО ОШИБКА
// ЧИСЛО ТЕРМИНАЛОВ = 0
// GENERATED/FROM-LST serp4.lst:2777 N_GEN 2634 КОМАНДА 15 31 0000 ПВ ПХ108(М15)
// GENERATED/N2 L: +СЕРП/ОШИБКА=000705 +extra 00000
// GENERATED/N2 R: +СЕРП/ПХ108=001065 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260070567101065
    emit_word(W_0965, f);
    // === SECTION: СЕРП ===
    // --- WORD 0966 @ 007706 ---
// GENERATED/FROM-LST serp4.lst:2779 N_GEN 2637 КОМАНДА 00 011 0000  И     Е6П1
// GENERATED/FROM-LST serp4.lst:2780 N_GEN 2638 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: NO OWNER for Е6П1
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011002100360050
    emit_word(W_0966, f);
    // --- WORD 0967 @ 007707 ---
// GENERATED/FROM-LST serp4.lst:2781 N_GEN 2639 КОМАНДА 10 000 0001 ЗП 1(М10)
// GENERATED/FROM-LST serp4.lst:2782 N_GEN 2640 КОМАНДА 00 110 1731 СЧ ’71731’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000000101101731
    emit_word(W_0967, f);
    // --- WORD 0968 @ 007710 ---
// GENERATED/FROM-LST serp4.lst:2783 N_GEN 2641 КОМАНДА 00 011 0000  И     Е31
// GENERATED/FROM-LST serp4.lst:2784 N_GEN 2642 КОМАНДА 10 015 0001 ИЛИ 1(М10)
// GENERATED/N2 L: +СЕРП/Е31=000057 +extra 10000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011005740150001
    emit_word(W_0968, f);
    // --- WORD 0969 @ 007711 ---
// GENERATED/FROM-LST serp4.lst:2785 N_GEN 2643 КОМАНДА 10 000 0001 ЗП 1(М10)
// GENERATED/FROM-LST serp4.lst:2786 N_GEN 2644 КОМАНДА 00 010 6045 СЧ ПРИПАС
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000000100106045
    emit_word(W_0969, f);
    // --- WORD 0970 @ 007712 ---
// GENERATED/FROM-LST serp4.lst:2787 N_GEN 2645 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/FROM-LST serp4.lst:2788 N_GEN 2646 КОМАНДА 15 24 07657 УИА УБР(М15)
// УБРАТЬ,ЕСЛИ НЕ ВВОДЯТ ПАСПОРТ
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100140066407657
    emit_word(W_0970, f);
    // --- WORD 0971 @ 007713 ---
// GENERATED/FROM-LST serp4.lst:2790 N_GEN 2647 КОМАНДА 14 31 0000 ПВ ПРИЕМ(М14)
// GENERATED/N2 R: +СЕРП/ПРИЕМ=000455 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000063100455
    emit_word(W_0971, f);
    // === SECTION: НОВ3 ===
    // --- WORD 0972 @ 007714 ---
// GENERATED/FROM-LST serp4.lst:2791 N_GEN 2648 КОМАНДА 00 010 0000 НОВ3 СЧ БФВВ
// GENERATED/FROM-LST serp4.lst:2792 N_GEN 2649 КОМАНДА 00 011 0000 И П377-3
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/N2 R: +СЕРП/ЕТХ=000171 -literal 00003 +extra 10000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110140000110166
    emit_word(W_0972, f);
    // --- WORD 0973 @ 007715 ---
// GENERATED/FROM-LST serp4.lst:2793 N_GEN 2650 КОМАНДА 00 012 0000 НТЖ П377-3
// GENERATED/FROM-LST serp4.lst:2794 N_GEN 2651 КОМАНДА 14 24 07714 УИА
// НОВ3(М14)
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 -literal 00003 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012016662407714
    emit_word(W_0973, f);
    // --- WORD 0974 @ 007716 ---
// GENERATED/FROM-LST serp4.lst:2795 N_GEN 2652 КОМАНДА 15 24 07657 УИА УБР(М15)
// GENERATED/FROM-LST serp4.lst:2796 N_GEN 2653 КОМАНДА 00 27 0000 ПЕ ОШИБКА НЕ
// ЦИФРА
// GENERATED/N2 R: +СЕРП/ОШИБКА=000705 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640765702700705
    emit_word(W_0974, f);
    // --- WORD 0975 @ 007717 ---
// GENERATED/FROM-LST serp4.lst:2797 N_GEN 2654 КОМАНДА 00 010 0000  СЧ    БФВВ
// GENERATED/FROM-LST serp4.lst:2798 N_GEN 2655 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110140000360140
    emit_word(W_0975, f);
    // --- WORD 0976 @ 007720 ---
// GENERATED/FROM-LST serp4.lst:2799 N_GEN 2656 КОМАНДА 10 015 0001 ИЛИ 1(М10)
// GENERATED/FROM-LST serp4.lst:2800 N_GEN 2657 КОМАНДА 10 000 0001 ЗП 1(М10)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4015000140000001
    emit_word(W_0976, f);
    // --- WORD 0977 @ 007721 ---
// GENERATED/FROM-LST serp4.lst:2801 N_GEN 2658 КОМАНДА 00 036 0131  СДА   64+25
// GENERATED/FROM-LST serp4.lst:2802 N_GEN 2659 КОМАНДА 00 011 0143 И ’143’
// УТОЧНИТЬ
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036013100110143
    emit_word(W_0977, f);
    // --- WORD 0978 @ 007722 ---
// GENERATED/FROM-LST serp4.lst:2803 N_GEN 2660 КОМАНДА 00 26 07752 ПО ДЛЯУПО
// ОДНОТЕРМИНАЛЬНОЙ СИСТЕМЕ ШИФР НИ К ЧЕМУ
// GENERATED/FROM-LST serp4.lst:2804 N_GEN 2661 КОМАНДА 00 010 7517  СЧ    ТШИФР
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260775200107517
    emit_word(W_0978, f);
    // --- WORD 0979 @ 007723 ---
// GENERATED/FROM-LST serp4.lst:2805 N_GEN 2662 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/FROM-LST serp4.lst:2806 N_GEN 2663 КОМАНДА 15 24 07657 УИА УБР(М15)
// УБРАТЬ,ЕСЛИ НЕ ДАЮТ ШИФР
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100140066407657
    emit_word(W_0979, f);
    // --- WORD 0980 @ 007724 ---
// GENERATED/FROM-LST serp4.lst:2808 N_GEN 2664 КОМАНДА 14 31 0000 ПВ ПРИЕМ(М14)
// GENERATED/N2 R: +СЕРП/ПРИЕМ=000455 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000063100455
    emit_word(W_0980, f);
    // === SECTION: НОВ6 ===
    // --- WORD 0981 @ 007725 ---
// GENERATED/FROM-LST serp4.lst:2811 N_GEN 2665 КОМАНДА 00 010 0000 НОВ6 СЧ 0
// GENERATED/FROM-LST serp4.lst:2812 N_GEN 2666 КОМАНДА 00 000 0000  ЗП    РАЯ42
// GENERATED/N2 R: +СЕРП/РАЯ42=070031 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000001000031
    emit_word(W_0981, f);
    // --- WORD 0982 @ 007726 ---
// GENERATED/FROM-LST serp4.lst:2813 N_GEN 2667 КОМАНДА 05 24 77765 УИА -11(М5)
// ДЛЯ ЦИКЛА
// GENERATED/FROM-LST serp4.lst:2814 N_GEN 2668 КОМАНДА 01 24 0000 УИА БФВВ(М1)
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2647776506471400
    emit_word(W_0982, f);
    // --- WORD 0983 @ 007727 ---
// GENERATED/FROM-LST serp4.lst:2815 N_GEN 2669 КОМАНДА 02 24 77773 УИА -5(М2)
// ДЛЯ БЛОКА ’ВС’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1247777302200000
    emit_word(W_0983, f);
    // --- WORD 0984 @ 007730 ---
// GENERATED/FROM-LST serp4.lst:2818 N_GEN 2670 КОМАНДА 13 31 06352 НОВЦ ПВ
// ВС(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106352
    emit_word(W_0984, f);
    // --- WORD 0985 @ 007731 ---
// GENERATED/FROM-LST serp4.lst:2819 N_GEN 2671 КОМАНДА 00 000 0000  ЗП    РЯЗС
// GENERATED/FROM-LST serp4.lst:2820 N_GEN 2672 КОМАНДА 00 006 0000  ВЧОБ  П12
// GENERATED/N2 L: +СЕРП/РАЯ11=070017 +extra 00000
// GENERATED/N2 R: +СЕРП/В12=000133 +extra 60000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001700060133
    emit_word(W_0985, f);
    // --- WORD 0986 @ 007732 ---
// GENERATED/FROM-LST serp4.lst:2821 N_GEN 2673 КОМАНДА 14 24 07725 УИА
// НОВ6(М14)
// GENERATED/FROM-LST serp4.lst:2822 N_GEN 2674 КОМАНДА 15 24 07657 УИА УБР(М15)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240772566407657
    emit_word(W_0986, f);
    // --- WORD 0987 @ 007733 ---
// GENERATED/FROM-LST serp4.lst:2823 N_GEN 2675 КОМАНДА 00 27 0000 ПЕ ОШИБКА
// GENERATED/FROM-LST serp4.lst:2824 N_GEN 2676 КОМАНДА 00 010 0000  СЧ    РАЯ42
// GENERATED/N2 L: +СЕРП/ОШИБКА=000705 +extra 00000
// GENERATED/N2 R: +СЕРП/РАЯ42=070031 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270070501100031
    emit_word(W_0987, f);
    // --- WORD 0988 @ 007734 ---
// GENERATED/FROM-LST serp4.lst:2825 N_GEN 2677 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/FROM-LST serp4.lst:2826 N_GEN 2678 КОМАНДА 00 015 0000  ИЛИ   РЯЗС
// GENERATED/N2 R: +СЕРП/РАЯ11=070017 +extra 50000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007401150017
    emit_word(W_0988, f);
    // --- WORD 0989 @ 007735 ---
// GENERATED/FROM-LST serp4.lst:2827 N_GEN 2679 КОМАНДА 00 000 0000  ЗП    РАЯ42
// GENERATED/FROM-LST serp4.lst:2828 N_GEN 2680 КОМАНДА 05 37 07730 ЦИКЛ
// НОВЦ(М5)
// GENERATED/N2 L: +СЕРП/РАЯ42=070031 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100003127707730
    emit_word(W_0989, f);
    // --- WORD 0990 @ 007736 ---
// GENERATED/FROM-LST serp4.lst:2829 N_GEN 2681 КОМАНДА 00 010 0000  СЧ    РАЯ42
// GENERATED/FROM-LST serp4.lst:2830 N_GEN 2682 КОМАНДА 10 000 1400 ЗП
// ШИФРЫ(М10)
// GENERATED/N2 L: +СЕРП/РАЯ42=070031 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110003140001400
    emit_word(W_0990, f);
    // --- WORD 0991 @ 007737 ---
// GENERATED/FROM-LST serp4.lst:2831 N_GEN 2683 КОМАНДА 00 010 0000  СЧ    ПРИГЛ
// GENERATED/FROM-LST serp4.lst:2832 N_GEN 2684 КОМАНДА 15 31 0000 ПВ
// ЗАППАР(М15)
// GENERATED/N2 L: +СЕРП/ПРИГЛ=003603 +extra 00000
// GENERATED/N2 R: +СЕРП/ЗАППАР=001171 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010360367101171
    emit_word(W_0991, f);
    // --- WORD 0992 @ 007740 ---
// GENERATED/FROM-LST serp4.lst:2833 N_GEN 2685 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/FROM-LST serp4.lst:2834 N_GEN 2686 КОМАНДА 00 012 0000  НТЖ   ЕТХ
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/N2 R: +СЕРП/М40ЕТХ=000164 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100140000120164
    emit_word(W_0992, f);
    // --- WORD 0993 @ 007741 ---
// GENERATED/FROM-LST serp4.lst:2835 N_GEN 2687 КОМАНДА 00 27 07743 ПЕ НОВ7 ЕСТЬ
// ПАРОЛЬ
// GENERATED/FROM-LST serp4.lst:2836 N_GEN 2688 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270774300100000
    emit_word(W_0993, f);
    // --- WORD 0994 @ 007742 ---
// GENERATED/FROM-LST serp4.lst:2837 N_GEN 2689 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100140002200000
    emit_word(W_0994, f);
    // === SECTION: НОВ7 ===
    // --- WORD 0995 @ 007743 ---
// GENERATED/FROM-LST serp4.lst:2839 N_GEN 2690 КОМАНДА 05 24 77773 НОВ7 УИА
// -5(М5) ДЛЯ ЦИКЛА
// GENERATED/FROM-LST serp4.lst:2840 N_GEN 2691 КОМАНДА 01 24 0000 УИА БФВВ(М1)
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2647777306471400
    emit_word(W_0995, f);
    // --- WORD 0996 @ 007744 ---
// GENERATED/FROM-LST serp4.lst:2841 N_GEN 2692 КОМАНДА 02 24 77773 УИА -5(М2)
// ДЛЯ БЛОКА ’ВС’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1247777302200000
    emit_word(W_0996, f);
    // --- WORD 0997 @ 007745 ---
// GENERATED/FROM-LST serp4.lst:2844 N_GEN 2693 КОМАНДА 13 31 06352 НОВЦ1 ПВ
// ВС(М13)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106352
    emit_word(W_0997, f);
    // --- WORD 0998 @ 007746 ---
// GENERATED/FROM-LST serp4.lst:2845 N_GEN 2694 КОМАНДА 00 006 0000  ВЧОБ  П12
// GENERATED/FROM-LST serp4.lst:2846 N_GEN 2695 КОМАНДА 00 27 07657  ПЕ    УБР
// GENERATED/N2 L: +СЕРП/В12=000133 +extra 60000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0006013302707657
    emit_word(W_0998, f);
    // --- WORD 0999 @ 007747 ---
// GENERATED/FROM-LST serp4.lst:2847 N_GEN 2696 КОМАНДА 05 37 07745 ЦИКЛ
// НОВЦ1(М5)
// GENERATED/FROM-LST serp4.lst:2848 N_GEN 2697 КОМАНДА 10 010 1400 СЧ
// ШИФРЫ(М10)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2770774540101400
    emit_word(W_0999, f);
    // --- WORD 1000 @ 007750 ---
// GENERATED/FROM-LST serp4.lst:2849 N_GEN 2698 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST serp4.lst:2850 N_GEN 2699 КОМАНДА 00 012 0000  НТЖ   БФВВ
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 20000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007701121400
    emit_word(W_1000, f);
    // --- WORD 1001 @ 007751 ---
// GENERATED/FROM-LST serp4.lst:2851 N_GEN 2700 КОМАНДА 10 012 0000  НТЖ   (М10)
// GENERATED/FROM-LST serp4.lst:2852 N_GEN 2701 КОМАНДА 10 012 0001 НТЖ 1(М10)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4012000040120001
    emit_word(W_1001, f);
    // === SECTION: ДЛЯУПО ===
    // --- WORD 1002 @ 007752 ---
// GENERATED/FROM-LST serp4.lst:2853 N_GEN 2702 КОМАНДА 10 000 1401 ДЛЯУПО ЗП
// ПАРОЛИ(М10)
// GENERATED/FROM-LST serp4.lst:2854 N_GEN 2703 КОМАНДА 17 31 07530 ПВ
// УПОРЯД(М17)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000140177107530
    emit_word(W_1002, f);
    // --- WORD 1003 @ 007753 ---
// GENERATED/FROM-LST serp4.lst:2855 N_GEN 2704 КОМАНДА 12 24 07633 УИА
// ПОВТ1(М12)
// GENERATED/FROM-LST serp4.lst:2856 N_GEN 2705 КОМАНДА 00 30 07603  ПБ    ПОК3
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5240763303007603
    emit_word(W_1003, f);
    // --- WORD 1004 @ 007754 ---
// GENERATED/FROM-LST serp4.lst:2864 N_GEN 2713 КОМАНДА 00 010 0000 СЧ МД2053
// GENERATED/FROM-LST serp4.lst:2865 N_GEN 2714 КОМАНДА 13 31 0000 ПВ ДАЙЗП(М13)
// УСТАНОВКА НА ЗАПИСЬ
// GENERATED/N2 L: +СЕРП/МД2053=070070 +extra 00000
// GENERATED/N2 R: +СЕРП/ДАЙЗП=001344 +extra 00000
// COMMENT-SOURCE serp4.be:2592 ДИРЕКТИВА " З А П "
// COMMENT-SOURCE serp4.be:2593 -------------------
// COMMENT-SOURCE serp4.be:2594 ЗАПИСЬ РАБОЧЕГО ПОЛЯ В ЗОНУ КЛЮЧЕЙ
// PROVENANCE lst-reloc TESTED  OBJECT 0110007057101344
    emit_word(W_1004, f);
    // --- WORD 1005 @ 007755 ---
// GENERATED/FROM-LST serp4.lst:2866 N_GEN 2715 КОМАНДА 01 24 0000 УИА ТЕСТЬ(М1)
// GENERATED/FROM-LST serp4.lst:2867 N_GEN 2716 КОМАНДА 00 070 6075 Э70 ИНФЗА3
// ЗАПИСЬ
// GENERATED/N2 L: +СЕРП/ТЕСТЬ1=002641 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0640264100706075
    emit_word(W_1005, f);
    // --- WORD 1006 @ 007756 ---
// GENERATED/FROM-LST serp4.lst:2868 N_GEN 2717 КОМАНДА 13 24 07633 УИА
// ПОВТ1(М13)
// GENERATED/FROM-LST serp4.lst:2869 N_GEN 2718 КОМАНДА 00 30  0000  ПБ    ВЫДША
// GENERATED/N2 R: +СЕРП/ВЫДША=000712 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640763303000712
    emit_word(W_1006, f);
    // --- WORD 1007 @ 007757 ---
// GENERATED/FROM-LST serp4.lst:2871 N_GEN 2720 КОМАНДА 13 24 0000 УИА НАЧ1(М13)
// GENERATED/FROM-LST serp4.lst:2872 N_GEN 2721 КОМАНДА 14 24 0000 УИА НАЧ1(М14)
// GENERATED/N2 L: +СЕРП/НАЧ1=000275 +extra 00000
// GENERATED/N2 R: +СЕРП/НАЧ1=000275 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640027562400275
    emit_word(W_1007, f);
    // --- WORD 1008 @ 007760 ---
// GENERATED/FROM-LST serp4.lst:2876 N_GEN 2722 КОМАНДА 01 31 0000 ПВ ВЫДШАГ(М1)
// GENERATED/N2 R: +СЕРП/ВЫДШАГ=000713 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000007100713
    emit_word(W_1008, f);
    // --- WORD 1009 @ 007761 ---
// GENERATED/FROM-LST serp4.lst:2877 N_GEN 2723 КОМАНДА 0362406113 627060 ТЕКСТ
// П’ ИСПОРЧЕН КАТАЛОГ КЛЮЧЕЙ!’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362406113627060
    emit_word(W_1009, f);
    // --- WORD 1010 @ 007762 ---
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1562245503625040
    emit_word(W_1010, f);
    // --- WORD 1011 @ 007763 ---
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1442005313421417
    emit_word(W_1011, f);
    // --- WORD 1012 @ 007764 ---
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1242547515622451
    emit_word(W_1012, f);
    // --- WORD 1013 @ 007765 ---
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2660741703607417
    emit_word(W_1013, f);
    // --- WORD 1014 @ 007766 ---
// GENERATED/FROM-LST serp4.lst:2882 N_GEN 2724 КОМАНДА 7760000000 000000 КОНД
// М40В’377’
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7760000000000000
    emit_word(W_1014, f);
    // === SECTION: ЗАПЛАТ ===
    // --- WORD 1015 @ 007767 ---
// GENERATED/FROM-LST serp4.lst:2886 N_GEN 2728 КОМАНДА 03 010 0000 ЗАПЛАТ СЧ
// (М3)
// GENERATED/FROM-LST serp4.lst:2887 N_GEN 2729 КОМАНДА 04 015 6042 ИЛИ Е8П1(М4)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000020156042
    emit_word(W_1015, f);
    // --- WORD 1016 @ 007770 ---
// GENERATED/FROM-LST serp4.lst:2888 N_GEN 2730 КОМАНДА 04 012 6042 НТЖ Е8П1(М4)
// GENERATED/FROM-LST serp4.lst:2889 N_GEN 2731 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2012604214000000
    emit_word(W_1016, f);
    // --- WORD 1017 @ 007771 ---
// GENERATED/FROM-LST serp4.lst:2890 N_GEN 2732 КОМАНДА 00 010 0000 СЧ ВСЕПРО
// GENERATED/FROM-LST serp4.lst:2891 N_GEN 2733 КОМАНДА 04 011 6042 И Е8П1(М4)
// GENERATED/N2 L: +СЕРП/П6П=000162 +extra 00000
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010016220116042
    emit_word(W_1017, f);
    // --- WORD 1018 @ 007772 ---
// GENERATED/FROM-LST serp4.lst:2892 N_GEN 2734 КОМАНДА 03 015 0000  ИЛИ   (М3)
// GENERATED/FROM-LST serp4.lst:2893 N_GEN 2735 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415000014000000
    emit_word(W_1018, f);
    // --- WORD 1019 @ 007773 ---
// GENERATED/FROM-LST serp4.lst:2894 N_GEN 2736 КОМАНДА 04 25 00005  СЛИА  5(М4)
// GENERATED/FROM-LST serp4.lst:2895 N_GEN 2737 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no serp4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2250000567000000
    emit_word(W_1019, f);
    fclose(f);
    return 0;
}
