// serp5_readable.c - editable C source for СЕРП5 (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/serp5.lst
// SHA256 LST : 2ea7a445d1459affb6a94ce13d16d87bb80582741ebf40dc21b720276f2c29e2
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/serp5.be
// SHA256 BE  : 48885cae968bc9867f5416d51222ac056a28d0fc3b5b01a09caa5c80faa1d89c
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/serp5.be.tab
// SHA256 TAB : 832a76b9545dd6e994bb31ddf673fbcac21f5578cd0ae0ab3374bd89b0434756
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/serp5.from_nano.bin
// SHA256 REF : a9813624e88e4b250d700795eb629510be7f65709843f0c8e8444aefdcf5116c
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/serp5.etalon.bin
// SHA256 ETALON:
// a9813624e88e4b250d700795eb629510be7f65709843f0c8e8444aefdcf5116c
// ЗОНА зонгп 430405 (0405, cache G0405-L1, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: GENERATED/FROM-LST only;
// serp5.be has no real author comments.
// ДЛИНА ПРОГ=01375 (765 words, 4590 bytes), base 006000(8), src 'serp5'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: serp5.lst / serp5.be; owner/address from serp5.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/serp-port/serp5.readable.c.bin";
static const char *SYM_E15P1 = "Е15П1"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_E48P25 = "Е48П25"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_E4P1 = "Е4П1"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_E48 = "Е48"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_E38 = "Е38"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_E16 = "Е16"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_E6 = "Е6"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_E5 = "Е5"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_E4 = "Е4"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_E2 = "Е2"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_E1 = "Е1"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_V3 = "В3"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_V143 = "В143"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_P6P = "П6П"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_M40ETKH = "М40ЕТХ"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_ETKH = "ЕТХ"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_BD = "БД"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_TCHK = "ТЧК"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_NACH1 = "НАЧ1"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_PRIEM = "ПРИЕМ"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_ISPCH1 = "ИСПЧ1"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_SCHIT = "СЧИТ"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_PROGON = "ПРОГОН"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_PROGPB = "ПРОГПБ"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_VYDSHA = "ВЫДША"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_VYDSHAG = "ВЫДШАГ"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_YACHPRIZ = "ЯЧПРИЗ"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_SHAG = "ШАГ"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_PLYUS1 = "ПЛЮС1"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_USTSHKA = "УСТШКА"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_VYBSHKA = "ВЫБШКА"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_POVBOB = "ПОВБОБ"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_PARBOB = "ПАРБОБ"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_ZAKHVAT = "ЗАХВАТ"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_DAYZP = "ДАЙЗП"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_DVEZON = "ДВЕЗОН"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_OTKOGO = "ОТКОГО"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_OTKOVO = "ОТКОВО"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_DVEB1 = "ДВЕБ1"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_DVEB2 = "ДВЕБ2"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_ZAPSLO = "ЗАПСЛО"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_DOBIT = "ДОБИТЬ"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_ZAPSIM = "ЗАПСИМ"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_FORM = "ФОРМ"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_ZPTIME = "ЗПТIМЕ"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_ZPDATA = "ЗПДАТА"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_OBL = "ОБЛ"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_RAYA = "РАЯ"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_RAYA1 = "РАЯ1"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_RAYA2 = "РАЯ2"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_RAYA41 = "РАЯ41"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_RAYA42 = "РАЯ42"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_SIMVOL = "СИМВОЛ"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_MD2053 = "МД2053"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_RAYA43 = "РАЯ43"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_YACHRZPL = "ЯЧРЗПЛ"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_ADRTEK = "АДРТЕК"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_KOPSIM = "КОПСИМ"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_BFVV = "БФВВ"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_POLEF = "ПОЛЕФ"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_BUFARKH = "БУФАРХ"; // owner СЕРП; serp5.be ВНЕШ
static const char *SYM_LPROZ = "ЛПРОЗ"; // owner СЕРП; serp5.be ВНЕШ
static const char *TEXT_00 = "‘^ ␤ _ 9 _ _";
// N_GEN 0033 serp5.lst:23 OBJECT 4647600002200000 [TESTED]
static const char *TEXT_01 = "9 _ _ Э^ 9^ Ю";
// N_GEN 0038 serp5.lst:30 OBJECT 0220000057104475 [TESTED]
static const char *TEXT_02 = "4 8^ 6 4 И^ _";
// N_GEN 0039 serp5.lst:31 OBJECT 0110400601124000 [TESTED]
static const char *TEXT_03 = "- /^ 9 4 8^ 7";
// N_GEN 0041 serp5.lst:33 OBJECT 0270601101104007 [TESTED]
static const char *TEXT_04 = "4 И^ 1 - / ,";
// N_GEN 0043 serp5.lst:35 OBJECT 0112400102606015 [TESTED]
static const char *TEXT_05 = "‘^ 0^ 2 ‘^ 2^ _";
// N_GEN 0045 serp5.lst:37 OBJECT 4650000246501000 [TESTED]
static const char *TEXT_06 = "/ / 3 9 _ _";
// N_GEN 0049 serp5.lst:41 OBJECT 0300600302200000 [PROVED]
static const char *TEXT_07 = "_ 0^ _ Z^ _ _";
// N_GEN 0050 serp5.lst:43 OBJECT 0010000063000000 [PROVED]
static const char *TEXT_08 = "4 8^ 6 4 8 9";
// N_GEN 0052 serp5.lst:45 OBJECT 0110400601004011 [TESTED]
static const char *TEXT_09 = "4 8^ 7 4 8 +";
// N_GEN 0054 serp5.lst:47 OBJECT 0110400701004012 [TESTED]
static const char *TEXT_10 = "2 А 9 Z^ _ _";
// N_GEN 0056 serp5.lst:49 OBJECT 0042001163000000 [PROVED]
static const char *TEXT_11 = "9 _ _ \"^ 1^ =^";
// N_GEN 0061 serp5.lst:56 OBJECT 0220000067100625 [TESTED]
static const char *TEXT_12 = "4 0^ ≠ _ А^ ‘";
// N_GEN 0064 serp5.lst:59 OBJECT 0110003400120032 [TESTED]
static const char *TEXT_13 = "- / Г 4 0^ ≠";
// N_GEN 0066 serp5.lst:61 OBJECT 0260604301100034 [TESTED]
static const char *TEXT_14 = "_ М^ Щ - / Г";
// N_GEN 0068 serp5.lst:63 OBJECT 0012607102606043 [PROVED]
static const char *TEXT_15 = "9 _ _ \"^ 1^ =^";
// N_GEN 0076 serp5.lst:74 OBJECT 0220000067100625 [TESTED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: serp5.lst КОМАНДА/N ГЕН; serp5.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 765 // ДЛИНА ПРОГ=01375
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000024_E15P1 = 20;
// 0000024(8) Е15П1 owner СЕРП; serp5.be ВНЕШ
static const int A_000027_E48P25 = 23;
// 0000027(8) Е48П25 owner СЕРП; serp5.be ВНЕШ
static const int A_000031_E24P1 = 25;
// 0000031(8) Е24П1 owner СЕРП; serp5.be ВНЕШ
static const int A_000032_E4P1 = 26;
// 0000032(8) Е4П1 owner СЕРП; serp5.be ВНЕШ
static const int A_000036_E48 = 30; // 0000036(8) Е48 owner СЕРП; serp5.be ВНЕШ
static const int A_000050_E38 = 40; // 0000050(8) Е38 owner СЕРП; serp5.be ВНЕШ
static const int A_000076_E16 = 62; // 0000076(8) Е16 owner СЕРП; serp5.be ВНЕШ
static const int A_000110_E6 = 72; // 0000110(8) Е6 owner СЕРП; serp5.be ВНЕШ
static const int A_000111_E5 = 73; // 0000111(8) Е5 owner СЕРП; serp5.be ВНЕШ
static const int A_000112_E4 = 74; // 0000112(8) Е4 owner СЕРП; serp5.be ВНЕШ
static const int A_000114_E2 = 76; // 0000114(8) Е2 owner СЕРП; serp5.be ВНЕШ
static const int A_000115_E1 = 77; // 0000115(8) Е1 owner СЕРП; serp5.be ВНЕШ
static const int A_000116_V3 = 78; // 0000116(8) В3 owner СЕРП; serp5.be ВНЕШ
static const int A_000126_V143 = 86;
// 0000126(8) В143 owner СЕРП; serp5.be ВНЕШ
static const int A_000145_VSEED = 101;
// 0000145(8) ВСЕЕД owner СЕРП; serp5.be ВНЕШ
static const int A_000162_P6P = 114; // 0000162(8) П6П owner СЕРП; serp5.be ВНЕШ
static const int A_000164_M40ETKH = 116;
// 0000164(8) М40ЕТХ owner СЕРП; serp5.be ВНЕШ
static const int A_000171_ETKH = 121;
// 0000171(8) ЕТХ owner СЕРП; serp5.be ВНЕШ
static const int A_000175_BD = 125; // 0000175(8) БД owner СЕРП; serp5.be ВНЕШ
static const int A_000203_TCHK = 131;
// 0000203(8) ТЧК owner СЕРП; serp5.be ВНЕШ
static const int A_000275_NACH1 = 189;
// 0000275(8) НАЧ1 owner СЕРП; serp5.be ВНЕШ
static const int A_000455_PRIEM = 301;
// 0000455(8) ПРИЕМ owner СЕРП; serp5.be ВНЕШ
static const int A_000603_ISPCH1 = 387;
// 0000603(8) ИСПЧ1 owner СЕРП; serp5.be ВНЕШ
static const int A_000625_SCHIT = 405;
// 0000625(8) СЧИТ owner СЕРП; serp5.be ВНЕШ
static const int A_000633_PROGON = 411;
// 0000633(8) ПРОГОН owner СЕРП; serp5.be ВНЕШ
static const int A_000644_PROGPB = 420;
// 0000644(8) ПРОГПБ owner СЕРП; serp5.be ВНЕШ
static const int A_000712_VYDSHA = 458;
// 0000712(8) ВЫДША owner СЕРП; serp5.be ВНЕШ
static const int A_000713_VYDSHAG = 459;
// 0000713(8) ВЫДШАГ owner СЕРП; serp5.be ВНЕШ
static const int A_000752_YACHPRIZ = 490;
// 0000752(8) ЯЧПРИЗ owner СЕРП; serp5.be ВНЕШ
static const int A_000753_SHAG = 491;
// 0000753(8) ШАГ owner СЕРП; serp5.be ВНЕШ
static const int A_001054_PLYUS1 = 556;
// 0001054(8) ПЛЮС1 owner СЕРП; serp5.be ВНЕШ
static const int A_001075_USTSHKA = 573;
// 0001075(8) УСТШКА owner СЕРП; serp5.be ВНЕШ
static const int A_001077_VYBSHKA = 575;
// 0001077(8) ВЫБШКА owner СЕРП; serp5.be ВНЕШ
static const int A_001101_POVBOB = 577;
// 0001101(8) ПОВБОБ owner СЕРП; serp5.be ВНЕШ
static const int A_001240_PARBOB = 672;
// 0001240(8) ПАРБОБ owner СЕРП; serp5.be ВНЕШ
static const int A_001300_ZAKHVAT = 704;
// 0001300(8) ЗАХВАТ owner СЕРП; serp5.be ВНЕШ
static const int A_001344_DAYZP = 740;
// 0001344(8) ДАЙЗП owner СЕРП; serp5.be ВНЕШ
static const int A_001367_DVEZON = 759;
// 0001367(8) ДВЕЗОН owner СЕРП; serp5.be ВНЕШ
static const int A_001431_OTKOGO = 793;
// 0001431(8) ОТКОГО owner СЕРП; serp5.be ВНЕШ
static const int A_001432_OTKOVO = 794;
// 0001432(8) ОТКОВО owner СЕРП; serp5.be ВНЕШ
static const int A_001443_DVEB1 = 803;
// 0001443(8) ДВЕБ1 owner СЕРП; serp5.be ВНЕШ
static const int A_001446_DVEB2 = 806;
// 0001446(8) ДВЕБ2 owner СЕРП; serp5.be ВНЕШ
static const int A_001756_ZAPSLO = 1006;
// 0001756(8) ЗАПСЛО owner СЕРП; serp5.be ВНЕШ
static const int A_001757_DOBIT = 1007;
// 0001757(8) ДОБИТЬ owner СЕРП; serp5.be ВНЕШ
static const int A_001775_ZAPSIM = 1021;
// 0001775(8) ЗАПСИМ owner СЕРП; serp5.be ВНЕШ
static const int A_002004_FORM = 1028;
// 0002004(8) ФОРМ owner СЕРП; serp5.be ВНЕШ
static const int A_004463_ZPTIME = 2355;
// 0004463(8) ЗПТIМЕ owner СЕРП; serp5.be ВНЕШ
static const int A_004475_ZPDATA = 2365;
// 0004475(8) ЗПДАТА owner СЕРП; serp5.be ВНЕШ
static const int A_070000_OBL = 28672;
// 0070000(8) ОБЛ owner СЕРП; serp5.be ВНЕШ
static const int A_070012_RAYA = 28682;
// 0070012(8) РАЯ owner СЕРП; serp5.be ВНЕШ
static const int A_070013_RAYA1 = 28683;
// 0070013(8) РАЯ1 owner СЕРП; serp5.be ВНЕШ
static const int A_070014_RAYA2 = 28684;
// 0070014(8) РАЯ2 owner СЕРП; serp5.be ВНЕШ
static const int A_070030_RAYA41 = 28696;
// 0070030(8) РАЯ41 owner СЕРП; serp5.be ВНЕШ
static const int A_070031_RAYA42 = 28697;
// 0070031(8) РАЯ42 owner СЕРП; serp5.be ВНЕШ
static const int A_070034_SIMVOL = 28700;
// 0070034(8) СИМВОЛ owner СЕРП; serp5.be ВНЕШ
static const int A_070070_MD2053 = 28728;
// 0070070(8) МД2053 owner СЕРП; serp5.be ВНЕШ
static const int A_070074_RAYA43 = 28732;
// 0070074(8) РАЯ43 owner СЕРП; serp5.be ВНЕШ
static const int A_070075_YACHRZPL = 28733;
// 0070075(8) ЯЧРЗПЛ owner СЕРП; serp5.be ВНЕШ
static const int A_070146_ADRTEK = 28774;
// 0070146(8) АДРТЕК owner СЕРП; serp5.be ВНЕШ
static const int A_070170_KOPSIM = 28792;
// 0070170(8) КОПСИМ owner СЕРП; serp5.be ВНЕШ
static const int A_071400_BFVV = 29440;
// 0071400(8) БФВВ owner СЕРП; serp5.be ВНЕШ
static const int A_072005_POLEF = 29701;
// 0072005(8) ПОЛЕФ owner СЕРП; serp5.be ВНЕШ
static const int A_074001_BUFARKH = 30721;
// 0074001(8) БУФАРХ owner СЕРП; serp5.be ВНЕШ
static const int A_076000_LPROZ = 31744;
// 0076000(8) ЛПРОЗ owner СЕРП; serp5.be ВНЕШ
static const long long W_0000 = 134198191591424;
// N_GEN 0030 serp5.lst:19 OBJECT 3640656342410000 [PROVED]
static const long long W_0001 = 13251920855040;
// N_GEN 0032 serp5.lst:21 OBJECT 0300656402200000 [PROVED]
static const long long W_0002 = 169857367212032;
// N_GEN 0033 serp5.lst:23 OBJECT 4647600002200000 [TESTED] N2 L:
// +СЕРП/ЛПРОЗ=076000 +extra 00000
static const long long W_0003 = 99471557692644;
// N_GEN 0034 serp5.lst:25 OBJECT 2647400667106344 [TESTED] N2 L:
// +СЕРП/БУФАРХ=074001 +literal 00005 +extra 00000
static const long long W_0004 = 158879430336563;
// N_GEN 0036 serp5.lst:27 OBJECT 4410000000360063 [PROVED]
static const long long W_0005 = 9895617005885;
// N_GEN 0038 serp5.lst:30 OBJECT 0220000057104475 [TESTED] N2 R:
// +СЕРП/ЗПДАТА=004475 +extra 00000
static const long long W_0006 = 4982263031808;
// N_GEN 0039 serp5.lst:31 OBJECT 0110400601124000 [TESTED] N2 L:
// +СЕРП/БУФАРХ=074001 +literal 00005 +extra 00000
static const long long W_0007 = 12696074618887;
// N_GEN 0041 serp5.lst:33 OBJECT 0270601101104007 [TESTED] N2 R:
// +СЕРП/БУФАРХ=074001 +literal 00006 +extra 00000
static const long long W_0008 = 5119618518029;
// N_GEN 0043 serp5.lst:35 OBJECT 0112400102606015 [TESTED] N2 L:
// +СЕРП/БУФАРХ=074001 +extra 20000
static const long long W_0009 = 169874590171648;
// N_GEN 0045 serp5.lst:37 OBJECT 4650000246501000 [TESTED] N2 R:
// +СЕРП/ШАГ=000753 +literal 00025 +extra 00000
static const long long W_0010 = 173774588280320;
// N_GEN 0047 serp5.lst:39 OBJECT 4740601446577000 [PROVED]
static const long long W_0011 = 13245730062336;
// N_GEN 0049 serp5.lst:41 OBJECT 0300600302200000 [PROVED]
static const long long W_0012 = 549769183232;
// N_GEN 0050 serp5.lst:43 OBJECT 0010000063000000 [PROVED]
static const long long W_0013 = 4982262990857;
// N_GEN 0052 serp5.lst:45 OBJECT 0110400601004011 [TESTED] N2 L:
// +СЕРП/БУФАРХ=074001 +literal 00005 +extra 00000
static const long long W_0014 = 4982279768074;
// N_GEN 0054 serp5.lst:47 OBJECT 0110400701004012 [TESTED] N2 L:
// +СЕРП/БУФАРХ=074001 +literal 00006 +extra 00000
static const long long W_0015 = 2336626573312;
// N_GEN 0056 serp5.lst:49 OBJECT 0042001163000000 [PROVED]
static const long long W_0016 = 134690107883520;
// N_GEN 0058 serp5.lst:51 OBJECT 3647777402200000 [PROVED]
static const long long W_0017 = 4948286538749;
// N_GEN 0059 serp5.lst:53 OBJECT 0110003467101775 [TESTED] N2 L:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0018 = 9895619101077;
// N_GEN 0061 serp5.lst:56 OBJECT 0220000067100625 [TESTED] N2 R:
// +СЕРП/СЧИТ=000625 +extra 00000
static const long long W_0019 = 689225534499;
// N_GEN 0062 serp5.lst:57 OBJECT 0012017102606043 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 20000
static const long long W_0020 = 4948272128026;
// N_GEN 0064 serp5.lst:59 OBJECT 0110003400120032 [TESTED] N2 L:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0021 = 12146755010588;
// N_GEN 0066 serp5.lst:61 OBJECT 0260604301100034 [TESTED] N2 R:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0022 = 739691400227;
// N_GEN 0068 serp5.lst:63 OBJECT 0012607102606043 [PROVED]
static const long long W_0023 = 140239557656604;
// N_GEN 0070 serp5.lst:65 OBJECT 3770602101100034 [TESTED] N2 R:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0024 = 9895619101693;
// N_GEN 0072 serp5.lst:68 OBJECT 0220000067101775 [TESTED] N2 R:
// +СЕРП/ЗАПСИМ=001775 +extra 00000
static const long long W_0025 = 551213106173;
// N_GEN 0073 serp5.lst:69 OBJECT 0010012667101775 [TESTED] N2 L:
// +СЕРП/В143=000126 +extra 00000
static const long long W_0026 = 134690158215168;
// N_GEN 0075 serp5.lst:71 OBJECT 3647777702200000 [PROVED]
static const long long W_0027 = 9895619101077;
// N_GEN 0076 serp5.lst:74 OBJECT 0220000067100625 [TESTED] N2 R:
// +СЕРП/СЧИТ=000625 +extra 00000
static const long long W_0028 = 689225534509;
// N_GEN 0077 serp5.lst:75 OBJECT 0012017102606055 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 20000
static const long long W_0029 = 4948272128026;
// N_GEN 0079 serp5.lst:77 OBJECT 0110003400120032 [TESTED] N2 L:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0030 = 12146922782748;
// N_GEN 0081 serp5.lst:81 OBJECT 0260605501100034 [TESTED] N2 R:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0031 = 739691400237;
// N_GEN 0083 serp5.lst:83 OBJECT 0012607102606055 [PROVED]
static const long long W_0032 = 140239725723648;
// N_GEN 0085 serp5.lst:85 OBJECT 3770603302200000 [PROVED]
static const long long W_0033 = 550206473199;
// N_GEN 0086 serp5.lst:87 OBJECT 0010003267101757 [TESTED] N2 L:
// +СЕРП/Е4П1=000032 +extra 00000
static const long long W_0034 = 140239839166464;
// N_GEN 0088 serp5.lst:89 OBJECT 3770604163000000 [PROVED]
static const long long W_0035 = 139140515528835;
// N_GEN 0090 serp5.lst:91 OBJECT 3750605500100203 [TESTED] N2 R:
// +СЕРП/ТЧК=000203 +extra 00000
static const long long W_0036 = 9895619101693;
// N_GEN 0092 serp5.lst:94 OBJECT 0220000067101775 [TESTED] N2 R:
// +СЕРП/ЗАПСИМ=001775 +extra 00000
static const long long W_0037 = 551213106173;
// N_GEN 0093 serp5.lst:95 OBJECT 0010012667101775 [TESTED] N2 L:
// +СЕРП/В143=000126 +extra 00000
static const long long W_0038 = 9895604813900;
// N_GEN 0095 serp5.lst:98 OBJECT 0220000000500114 [PROVED]
static const long long W_0039 = 2062926516250;
// N_GEN 0096 serp5.lst:99 OBJECT 0036012000110032 [TESTED] N2 R:
// +СЕРП/Е4П1=000032 +extra 10000
static const long long W_0040 = 9895619101693;
// N_GEN 0098 serp5.lst:102 OBJECT 0220000067101775 [TESTED] N2 R:
// +СЕРП/ЗАПСИМ=001775 +extra 00000
static const long long W_0041 = 9895604813900;
// N_GEN 0099 serp5.lst:104 OBJECT 0220000000500114 [PROVED]
static const long long W_0042 = 2062993625114;
// N_GEN 0100 serp5.lst:105 OBJECT 0036012400110032 [TESTED] N2 R:
// +СЕРП/Е4П1=000032 +extra 10000
static const long long W_0043 = 9895619101693;
// N_GEN 0102 serp5.lst:108 OBJECT 0220000067101775 [TESTED] N2 R:
// +СЕРП/ЗАПСИМ=001775 +extra 00000
static const long long W_0044 = 13246233378816;
// N_GEN 0103 serp5.lst:109 OBJECT 0300604102200000 [PROVED]
static const long long W_0045 = 28639642651697;
// N_GEN 0104 serp5.lst:111 OBJECT 0640605756406061 [PROVED]
static const long long W_0046 = 13201824088064;
// N_GEN 0106 serp5.lst:113 OBJECT 0300071202200000 [TESTED] N2 L:
// +СЕРП/ВЫДША=000712 +extra 00000
static const long long W_0047 = 50818288919055;
// N_GEN 0107 serp5.lst:115 OBJECT 1343401603621017 [PROVED]
static const long long W_0048 = 39720698843135;
// N_GEN 0108 serp5.lst:116 OBJECT 1102006211207777 [PROVED]
static const long long W_0049 = 602201654016;
// N_GEN 0109 serp5.lst:117 OBJECT 0010606601001400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0050 = 239696719151405;
// N_GEN 0111 serp5.lst:119 OBJECT 6640027563100455 [TESTED] N2 L:
// +СЕРП/НАЧ1=000275 +extra 00000
static const long long W_0051 = 4960687270968;
// N_GEN 0113 serp5.lst:121 OBJECT 0110140000126070 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0052 = 618861890736;
// N_GEN 0115 serp5.lst:123 OBJECT 0011002702606260 [TESTED] N2 L:
// +СЕРП/Е48П25=000027 +extra 10000
static const long long W_0053 = 239746216100245;
// N_GEN 0117 serp5.lst:125 OBJECT 6640610403000625 [TESTED] N2 R:
// +СЕРП/СЧИТ=000625 +extra 00000
static const long long W_0054 = 39720698514431;
// N_GEN 0119 serp5.lst:127 OBJECT 1102006210005777 [PROVED]
static const long long W_0055 = 39720698519311;
// N_GEN 0120 serp5.lst:128 OBJECT 1102006210017417 [PROVED]
static const long long W_0056 = 50728580153344;
// N_GEN 0121 serp5.lst:129 OBJECT 1342145300000000 [PROVED]
static const long long W_0057 = 11;
// N_GEN 0122 serp5.lst:130 OBJECT 0000000000000013 [PROVED]
static const long long W_0058 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0059 = 180000;
// N_GEN 0124 serp5.lst:132 OBJECT 0000000000537440 [PROVED]
static const long long W_0060 = 24;
// N_GEN 0125 serp5.lst:133 OBJECT 0000000000000030 [PROVED]
static const long long W_0061 = 602302107678;
// N_GEN 0126 serp5.lst:134 OBJECT 0010607400150036 [TESTED] N2 R:
// +СЕРП/Е48=000036 +extra 50000
static const long long W_0062 = 1083321716800;
// N_GEN 0128 serp5.lst:136 OBJECT 0017607300310100 [PROVED]
static const long long W_0063 = 52512981048;
// N_GEN 0130 serp5.lst:138 OBJECT 0000607201100070 [TESTED] N2 R:
// +СЕРП/МД2053=070070 +extra 00000
static const long long W_0064 = 9895617004224;
// N_GEN 0132 serp5.lst:141 OBJECT 0220000057101300 [TESTED] N2 R:
// +СЕРП/ЗАХВАТ=001300 +extra 00000
static const long long W_0065 = 4398516505808;
// N_GEN 0133 serp5.lst:142 OBJECT 0100003400706320 [TESTED] N2 L:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0066 = 9895618052516;
// N_GEN 0135 serp5.lst:147 OBJECT 0220000063100644 [TESTED] N2 R:
// +СЕРП/ПРОГПБ=000644 +extra 00000
static const long long W_0067 = 12146990186496;
// N_GEN 0136 serp5.lst:148 OBJECT 0260606102200000 [PROVED]
static const long long W_0068 = 99471457029348;
// N_GEN 0137 serp5.lst:150 OBJECT 2647400067106344 [TESTED] N2 L:
// +СЕРП/БУФАРХ=074001 -literal 00001 +extra 00000
static const long long W_0069 = 9895618055184;
// N_GEN 0139 serp5.lst:153 OBJECT 0220000063106020 [PROVED]
static const long long W_0070 = 257285734302107;
// N_GEN 0140 serp5.lst:154 OBJECT 7240000063100633 [TESTED] N2 R:
// +СЕРП/ПРОГОН=000633 +extra 00000
static const long long W_0071 = 12697148327939;
// N_GEN 0142 serp5.lst:156 OBJECT 0270611101004003 [TESTED] N2 R:
// +СЕРП/БУФАРХ=074001 +literal 00002 +extra 00000
static const long long W_0072 = 13246938021888;
// N_GEN 0144 serp5.lst:158 OBJECT 0300611302200000 [PROVED]
static const long long W_0073 = 99471507360996;
// N_GEN 0145 serp5.lst:160 OBJECT 2647400367106344 [TESTED] N2 L:
// +СЕРП/БУФАРХ=074001 +literal 00002 +extra 00000
static const long long W_0074 = 9895618055184;
// N_GEN 0147 serp5.lst:163 OBJECT 0220000063106020 [PROVED]
static const long long W_0075 = 275419072856064;
// N_GEN 0148 serp5.lst:164 OBJECT 7647700000100000 [PROVED]
static const long long W_0076 = 263882807348300;
// N_GEN 0150 serp5.lst:166 OBJECT 7400000077506114 [PROVED]
static const long long W_0077 = 9895618055170;
// N_GEN 0152 serp5.lst:169 OBJECT 0220000063106002 [PROVED]
static const long long W_0078 = 12149120434185;
// N_GEN 0153 serp5.lst:170 OBJECT 0260626000400011 [PROVED]
static const long long W_0079 = 4432665935616;
// N_GEN 0155 serp5.lst:172 OBJECT 0100401736477400 [TESTED] N2 L:
// +СЕРП/БУФАРХ=074001 +literal 00016 +extra 00000
static const long long W_0080 = 602218431232;
// N_GEN 0157 serp5.lst:174 OBJECT 0010606701001400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0081 = 4982262989569;
// N_GEN 0159 serp5.lst:176 OBJECT 0110400601001401 [TESTED] N2 L:
// +СЕРП/БУФАРХ=074001 +literal 00005 +extra 00000
static const long long W_0082 = 4982279766786;
// N_GEN 0161 serp5.lst:178 OBJECT 0110400701001402 [TESTED] N2 L:
// +СЕРП/БУФАРХ=074001 +literal 00006 +extra 00000
static const long long W_0083 = 551702233859;
// N_GEN 0163 serp5.lst:180 OBJECT 0010016401001403 [TESTED] N2 L:
// +СЕРП/М40ЕТХ=000164 +extra 00000
static const long long W_0084 = 222153712235264;
// N_GEN 0165 serp5.lst:182 OBJECT 6240606106471400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0085 = 9895617003979;
// N_GEN 0167 serp5.lst:185 OBJECT 0220000057100713 [TESTED] N2 R:
// +СЕРП/ВЫДШАГ=000713 +extra 00000
static const long long W_0086 = 28642209726923;
// N_GEN 0168 serp5.lst:186 OBJECT 0640631057100713 [TESTED] N2 R:
// +СЕРП/ВЫДШАГ=000713 +extra 00000
static const long long W_0087 = 4432691494912;
// N_GEN 0170 serp5.lst:188 OBJECT 0100402100100000 [TESTED] N2 L:
// +СЕРП/БУФАРХ=074001 +literal 00020 +extra 00000
static const long long W_0088 = 4432612457984;
// N_GEN 0172 serp5.lst:190 OBJECT 0100401422477000 [TESTED] N2 L:
// +СЕРП/БУФАРХ=074001 +literal 00013 +extra 00000
static const long long W_0089 = 549756078093;
// N_GEN 0174 serp5.lst:192 OBJECT 0010000001004015 [TESTED] N2 R:
// +СЕРП/БУФАРХ=074001 +literal 00014 +extra 00000
static const long long W_0090 = 158879447113816;
// N_GEN 0176 serp5.lst:194 OBJECT 4410000100360130 [PROVED]
static const long long W_0091 = 4432651288574;
// N_GEN 0178 serp5.lst:196 OBJECT 0100401646577776 [TESTED] N2 L:
// +СЕРП/БУФАРХ=074001 +literal 00015 +extra 00000
static const long long W_0092 = 4982263031817;
// N_GEN 0180 serp5.lst:198 OBJECT 0110400601124011 [TESTED] N2 L:
// +СЕРП/БУФАРХ=074001 +literal 00005 +extra 00000
static const long long W_0093 = 12698037553159;
// N_GEN 0182 serp5.lst:200 OBJECT 0270617601104007 [TESTED] N2 R:
// +СЕРП/БУФАРХ=074001 +literal 00006 +extra 00000
static const long long W_0094 = 5119769545854;
// N_GEN 0184 serp5.lst:202 OBJECT 0112401202706176 [TESTED] N2 L:
// +СЕРП/БУФАРХ=074001 +literal 00011 +extra 20000
static const long long W_0095 = 549756076800;
// N_GEN 0186 serp5.lst:204 OBJECT 0010000001001400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0096 = 117097323197184;
// N_GEN 0188 serp5.lst:206 OBJECT 3247773026471400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0097 = 604816311278;
// N_GEN 0190 serp5.lst:208 OBJECT 0010632167101756 [TESTED] N2 R:
// +СЕРП/ЗАПСЛО=001756 +extra 00000
static const long long W_0098 = 4982448000102;
// N_GEN 0192 serp5.lst:212 OBJECT 0110402102606146 [TESTED] N2 L:
// +СЕРП/БУФАРХ=074001 +literal 00020 +extra 00000
static const long long W_0099 = 158879447113816;
// N_GEN 0194 serp5.lst:214 OBJECT 4410000100360130 [PROVED]
static const long long W_0100 = 4432633823233;
// N_GEN 0196 serp5.lst:216 OBJECT 0100401544100001 [TESTED] N2 L:
// +СЕРП/БУФАРХ=074001 +literal 00014 +extra 00000
static const long long W_0101 = 618894985230;
// N_GEN 0198 serp5.lst:218 OBJECT 0011003101004016 [TESTED] N2 L:
// +СЕРП/Е24П1=000031 +extra 10000
static const long long W_0102 = 4982392523059;
// N_GEN 0200 serp5.lst:220 OBJECT 0110401557104463 [TESTED] N2 L:
// +СЕРП/БУФАРХ=074001 +literal 00014 +extra 00000
static const long long W_0103 = 551682868206;
// N_GEN 0202 serp5.lst:222 OBJECT 0010016267101756 [TESTED] N2 L:
// +СЕРП/П6П=000162 +extra 00000
static const long long W_0104 = 4982409300275;
// N_GEN 0204 serp5.lst:224 OBJECT 0110401657104463 [TESTED] N2 L:
// +СЕРП/БУФАРХ=074001 +literal 00015 +extra 00000
static const long long W_0105 = 551682868206;
// N_GEN 0206 serp5.lst:226 OBJECT 0010016267101756 [TESTED] N2 L:
// +СЕРП/П6П=000162 +extra 00000
static const long long W_0106 = 4982397229069;
// N_GEN 0208 serp5.lst:228 OBJECT 0110401601054015 [TESTED] N2 L:
// +СЕРП/БУФАРХ=074001 +literal 00015 +extra 00000
static const long long W_0107 = 12699618508800;
// N_GEN 0210 serp5.lst:230 OBJECT 0270633420000000 [PROVED]
static const long long W_0108 = 9895617005875;
// N_GEN 0212 serp5.lst:233 OBJECT 0220000057104463 [TESTED] N2 R:
// +СЕРП/ЗПТIМЕ=004463 +extra 00000
static const long long W_0109 = 604816311278;
// N_GEN 0213 serp5.lst:234 OBJECT 0010632167101756 [TESTED] N2 R:
// +СЕРП/ЗАПСЛО=001756 +extra 00000
static const long long W_0110 = 4982380451852;
// N_GEN 0215 serp5.lst:236 OBJECT 0110401501054014 [TESTED] N2 L:
// +СЕРП/БУФАРХ=074001 +literal 00014 +extra 00000
static const long long W_0111 = 12699698464784;
// N_GEN 0217 serp5.lst:238 OBJECT 0270634101004020 [TESTED] N2 R:
// +СЕРП/БУФАРХ=074001 +literal 00017 +extra 00000
static const long long W_0112 = 9895617005875;
// N_GEN 0219 serp5.lst:241 OBJECT 0220000057104463 [TESTED] N2 R:
// +СЕРП/ЗПТIМЕ=004463 +extra 00000
static const long long W_0113 = 4982397701235;
// N_GEN 0220 serp5.lst:242 OBJECT 0110401602706163 [TESTED] N2 L:
// +СЕРП/БУФАРХ=074001 +literal 00015 +extra 00000
static const long long W_0114 = 4982380756992;
// N_GEN 0222 serp5.lst:244 OBJECT 0110401502200000 [TESTED] N2 L:
// +СЕРП/БУФАРХ=074001 +literal 00014 +extra 00000
static const long long W_0115 = 4432607873040;
// N_GEN 0223 serp5.lst:246 OBJECT 0100401401104020 [TESTED] N2 L:
// +СЕРП/БУФАРХ=074001 +literal 00013 +extra 00000
static const long long W_0116 = 2062259638272;
// N_GEN 0225 serp5.lst:248 OBJECT 0036005020150000 [PROVED]
static const long long W_0117 = 70368749060097;
// N_GEN 0227 serp5.lst:250 OBJECT 2000000022500001 [PROVED]
static const long long W_0118 = 551786121233;
// N_GEN 0229 serp5.lst:252 OBJECT 0010017101004021 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 00000
static const long long W_0119 = 9895619101693;
// N_GEN 0231 serp5.lst:255 OBJECT 0220000067101775 [TESTED] N2 R:
// +СЕРП/ЗАПСИМ=001775 +extra 00000
static const long long W_0120 = 29081235915211;
// N_GEN 0232 serp5.lst:256 OBJECT 0647140057100713 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0121 = 169874585974790;
// N_GEN 0234 serp5.lst:258 OBJECT 4650000226474006 [TESTED] N2 R:
// +СЕРП/БУФАРХ=074001 +literal 00005 +extra 00000
static const long long W_0122 = 117097317302272;
// N_GEN 0236 serp5.lst:260 OBJECT 3247773000100000 [PROVED]
static const long long W_0123 = 87960939692032;
// N_GEN 0238 serp5.lst:262 OBJECT 2400000044100000 [PROVED]
static const long long W_0124 = 2062452295997;
// N_GEN 0240 serp5.lst:264 OBJECT 0036006357104475 [TESTED] N2 R:
// +СЕРП/ЗПДАТА=004475 +extra 00000
static const long long W_0125 = 13247223234560;
// N_GEN 0242 serp5.lst:266 OBJECT 0300613402200000 [PROVED]
static const long long W_0126 = 551454507008;
// N_GEN 0243 serp5.lst:268 OBJECT 0010014520000000 [TESTED] N2 L:
// +СЕРП/ВСЕЕД=000145 +extra 00000
static const long long W_0127 = 81905026924544;
// N_GEN 0245 serp5.lst:270 OBJECT 2247700002200000 [PROVED]
static const long long W_0128 = 70918500032613;
// N_GEN 0246 serp5.lst:272 OBJECT 2010000000120145 [TESTED] N2 R:
// +СЕРП/ВСЕЕД=000145 +extra 20000
static const long long W_0129 = 12148403109888;
// N_GEN 0248 serp5.lst:276 OBJECT 0260620520100000 [PROVED]
static const long long W_0130 = 123901223895040;
// N_GEN 0250 serp5.lst:278 OBJECT 3413000034000000 [PROVED]
static const long long W_0131 = 549760008192;
// N_GEN 0252 serp5.lst:280 OBJECT 0010000020000000 [PROVED]
static const long long W_0132 = 87464862089216;
// N_GEN 0254 serp5.lst:282 OBJECT 2370620002200000 [PROVED]
static const long long W_0133 = 549760008192;
// N_GEN 0255 serp5.lst:284 OBJECT 0010000020000000 [PROVED]
static const long long W_0134 = 55186164953;
// N_GEN 0257 serp5.lst:286 OBJECT 0000633126406331 [PROVED]
static const long long W_0135 = 117097324642304;
// N_GEN 0259 serp5.lst:288 OBJECT 3247773034100000 [PROVED]
static const long long W_0136 = 618907076915;
// N_GEN 0261 serp5.lst:290 OBJECT 0011003157104463 [TESTED] N2 L:
// +СЕРП/Е24П1=000031 +extra 10000
static const long long W_0137 = 551800308733;
// N_GEN 0263 serp5.lst:292 OBJECT 0010017167101775 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 00000
static const long long W_0138 = 28642461385163;
// N_GEN 0265 serp5.lst:294 OBJECT 0640632757100713 [TESTED] N2 R:
// +СЕРП/ВЫДШАГ=000713 +extra 00000
static const long long W_0139 = 549755817172;
// N_GEN 0267 serp5.lst:296 OBJECT 0010000000006324 [PROVED]
static const long long W_0140 = 99011149856728;
// N_GEN 0269 serp5.lst:298 OBJECT 2640632432477730 [PROVED]
static const long long W_0141 = 123695058247768;
// N_GEN 0271 serp5.lst:300 OBJECT 3410000000360130 [PROVED]
static const long long W_0142 = 9895617005875;
// N_GEN 0273 serp5.lst:303 OBJECT 0220000057104463 [TESTED] N2 R:
// +СЕРП/ЗПТIМЕ=004463 +extra 00000
static const long long W_0143 = 551701974229;
// N_GEN 0274 serp5.lst:304 OBJECT 0010016400006325 [TESTED] N2 L:
// +СЕРП/М40ЕТХ=000164 +extra 00000
static const long long W_0144 = 28642377499083;
// N_GEN 0276 serp5.lst:306 OBJECT 0640632257100713 [TESTED] N2 R:
// +СЕРП/ВЫДШАГ=000713 +extra 00000
static const long long W_0145 = 134690191476742;
// N_GEN 0278 serp5.lst:308 OBJECT 3650000101104006 [TESTED] N2 R:
// +СЕРП/БУФАРХ=074001 +literal 00005 +extra 00000
static const long long W_0146 = 4432557541383;
// N_GEN 0280 serp5.lst:310 OBJECT 0100401101104007 [TESTED] N2 L:
// +СЕРП/БУФАРХ=074001 +literal 00010 +extra 00000
static const long long W_0147 = 4432584147456;
// N_GEN 0282 serp5.lst:312 OBJECT 0100401246501000 [TESTED] N2 L:
// +СЕРП/БУФАРХ=074001 +literal 00011 +extra 00000
static const long long W_0148 = 173777004199424;
// N_GEN 0284 serp5.lst:314 OBJECT 4740623446577000 [PROVED]
static const long long W_0149 = 158879430937756;
// N_GEN 0286 serp5.lst:316 OBJECT 4410000002606234 [PROVED]
static const long long W_0150 = 4982213119132;
// N_GEN 0288 serp5.lst:318 OBJECT 0110400302606234 [TESTED] N2 L:
// +СЕРП/БУФАРХ=074001 +literal 00002 +extra 00000
static const long long W_0151 = 4982414445724;
// N_GEN 0290 serp5.lst:320 OBJECT 0110401702606234 [TESTED] N2 L:
// +СЕРП/БУФАРХ=074001 +literal 00016 +extra 00000
static const long long W_0152 = 4982263031811;
// N_GEN 0292 serp5.lst:322 OBJECT 0110400601124003 [TESTED] N2 L:
// +СЕРП/БУФАРХ=074001 +literal 00005 +extra 00000
static const long long W_0153 = 4432658664528;
// N_GEN 0294 serp5.lst:324 OBJECT 0100401702706120 [TESTED] N2 L:
// +СЕРП/БУФАРХ=074001 +literal 00016 +extra 00000
static const long long W_0154 = 4982279809028;
// N_GEN 0296 serp5.lst:326 OBJECT 0110400701124004 [TESTED] N2 L:
// +СЕРП/БУФАРХ=074001 +literal 00006 +extra 00000
static const long long W_0155 = 4432658697296;
// N_GEN 0298 serp5.lst:328 OBJECT 0100401703006120 [TESTED] N2 L:
// +СЕРП/БУФАРХ=074001 +literal 00016 +extra 00000
static const long long W_0156 = 549756078092;
// N_GEN 0300 serp5.lst:330 OBJECT 0010000001004014 [TESTED] N2 R:
// +СЕРП/БУФАРХ=074001 +literal 00013 +extra 00000
static const long long W_0157 = 134685880025088;
// N_GEN 0302 serp5.lst:332 OBJECT 3647740002200000 [PROVED]
static const long long W_0158 = 123695058848929;
// N_GEN 0303 serp5.lst:334 OBJECT 3410000002606241 [PROVED]
static const long long W_0159 = 618895030284;
// N_GEN 0305 serp5.lst:336 OBJECT 0011003101134014 [TESTED] N2 L:
// +СЕРП/Е24П1=000031 +extra 10000
static const long long W_0160 = 4432615935134;
// N_GEN 0307 serp5.lst:338 OBJECT 0100401437706236 [TESTED] N2 L:
// +СЕРП/БУФАРХ=074001 +literal 00013 +extra 00000
static const long long W_0161 = 549756078093;
// N_GEN 0309 serp5.lst:342 OBJECT 0010000001004015 [TESTED] N2 R:
// +СЕРП/БУФАРХ=074001 +literal 00014 +extra 00000
static const long long W_0162 = 134685880025088;
// N_GEN 0311 serp5.lst:344 OBJECT 3647740002200000 [PROVED]
static const long long W_0163 = 123695058848934;
// N_GEN 0312 serp5.lst:346 OBJECT 3410000002606246 [PROVED]
static const long long W_0164 = 2063061006349;
// N_GEN 0314 serp5.lst:348 OBJECT 0036013001134015 [TESTED] N2 R:
// +СЕРП/БУФАРХ=074001 +literal 00014 +extra 30000
static const long long W_0165 = 4432632712355;
// N_GEN 0316 serp5.lst:350 OBJECT 0100401537706243 [TESTED] N2 L:
// +СЕРП/БУФАРХ=074001 +literal 00014 +extra 00000
static const long long W_0166 = 99010805009636;
// N_GEN 0318 serp5.lst:352 OBJECT 2640627767106344 [PROVED]
static const long long W_0167 = 4982363426841;
// N_GEN 0320 serp5.lst:354 OBJECT 0110401400110031 [TESTED] N2 L:
// +СЕРП/БУФАРХ=074001 +literal 00013 +extra 00000
static const long long W_0168 = 9895617005875;
// N_GEN 0322 serp5.lst:357 OBJECT 0220000057104463 [TESTED] N2 R:
// +СЕРП/ЗПТIМЕ=004463 +extra 00000
static const long long W_0169 = 551800308733;
// N_GEN 0323 serp5.lst:358 OBJECT 0010017167101775 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 00000
static const long long W_0170 = 99010905672932;
// N_GEN 0325 serp5.lst:360 OBJECT 2640630567106344 [PROVED]
static const long long W_0171 = 4982392523059;
// N_GEN 0327 serp5.lst:362 OBJECT 0110401557104463 [TESTED] N2 L:
// +СЕРП/БУФАРХ=074001 +literal 00014 +extra 00000
static const long long W_0172 = 551800308733;
// N_GEN 0329 serp5.lst:364 OBJECT 0010017167101775 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 00000
static const long long W_0173 = 28642008400331;
// N_GEN 0331 serp5.lst:366 OBJECT 0640627457100713 [TESTED] N2 R:
// +СЕРП/ВЫДШАГ=000713 +extra 00000
static const long long W_0174 = 28642109063627;
// N_GEN 0333 serp5.lst:368 OBJECT 0640630257100713 [TESTED] N2 R:
// +СЕРП/ВЫДШАГ=000713 +extra 00000
static const long long W_0175 = 13246501814272;
// N_GEN 0335 serp5.lst:370 OBJECT 0300606102200000 [PROVED]
static const long long W_0176 = 169857367212032;
// N_GEN 0336 serp5.lst:372 OBJECT 4647600002200000 [TESTED] N2 L:
// +СЕРП/ЛПРОЗ=076000 +extra 00000
static const long long W_0177 = 99449967771648;
// N_GEN 0337 serp5.lst:374 OBJECT 2647140000100000 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0178 = 87960937201624;
// N_GEN 0339 serp5.lst:376 OBJECT 2400000032477730 [PROVED]
static const long long W_0179 = 158879430937649;
// N_GEN 0341 serp5.lst:378 OBJECT 4410000002606061 [PROVED]
static const long long W_0180 = 169883146783793;
// N_GEN 0343 serp5.lst:380 OBJECT 4650100047406061 [TESTED] N2 L:
// +СЕРП/ШАГ=000753 +literal 00025 +extra 00000
static const long long W_0181 = 170415722115070;
// N_GEN 0345 serp5.lst:382 OBJECT 4657700045127776 [PROVED]
static const long long W_0182 = 12149314322432;
// N_GEN 0347 serp5.lst:384 OBJECT 0260627344100000 [PROVED]
static const long long W_0183 = 2062453181489;
// N_GEN 0349 serp5.lst:386 OBJECT 0036006362406061 [PROVED]
static const long long W_0184 = 9895617005885;
// N_GEN 0351 serp5.lst:389 OBJECT 0220000057104475 [TESTED] N2 R:
// +СЕРП/ЗПДАТА=004475 +extra 00000
static const long long W_0185 = 551702233858;
// N_GEN 0352 serp5.lst:390 OBJECT 0010016401001402 [TESTED] N2 L:
// +СЕРП/М40ЕТХ=000164 +extra 00000
static const long long W_0186 = 29081235915211;
// N_GEN 0354 serp5.lst:392 OBJECT 0647140057100713 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0187 = 169874580835505;
// N_GEN 0356 serp5.lst:394 OBJECT 4650000203006261 [PROVED]
static const long long W_0188 = 54095852212013;
// N_GEN 0358 serp5.lst:396 OBJECT 1423145403407455 [PROVED]
static const long long W_0189 = 35391069564466;
// N_GEN serp5.lst:0 OBJECT 1003004010227062 [PROVED]
static const long long W_0190 = 46317179965215;
// N_GEN serp5.lst:0 OBJECT 1242001703607437 [PROVED]
static const long long W_0191 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0192 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0193 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0194 = 54095852212015;
// N_GEN 0360 serp5.lst:400 OBJECT 1423145403407457 [PROVED]
static const long long W_0195 = 52974952001065;
// N_GEN serp5.lst:0 OBJECT 1402706114427051 [PROVED]
static const long long W_0196 = 16557351571231;
// N_GEN 0361 serp5.lst:402 OBJECT 0360741703607437 [PROVED]
static const long long W_0197 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0198 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0199 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0200 = 49616385871664;
// N_GEN 0363 serp5.lst:406 OBJECT 1322006703407460 [PROVED]
static const long long W_0201 = 35326881053199;
// N_GEN serp5.lst:0 OBJECT 1002045614435017 [PROVED]
static const long long W_0202 = 46377812758320;
// N_GEN 0364 serp5.lst:408 OBJECT 1242705503407460 [PROVED]
static const long long W_0203 = 35326881053199;
// N_GEN serp5.lst:0 OBJECT 1002045614435017 [PROVED]
static const long long W_0204 = 16557906338094;
// N_GEN 0365 serp5.lst:410 OBJECT 0360746010020456 [PROVED]
static const long long W_0205 = 55113272987439;
// N_GEN serp5.lst:0 OBJECT 1442001703607457 [PROVED]
static const long long W_0206 = 52974952001065;
// N_GEN serp5.lst:0 OBJECT 1402706114427051 [PROVED]
static const long long W_0207 = 280375465082880;
// N_GEN 0366 serp5.lst:413 OBJECT 7760000000000000 [PROVED]
static const long long W_0208 = 583041995745;
// N_GEN 0367 serp5.lst:414 OBJECT 0010370000551741 [PROVED]
static const long long W_0209 = 16557357097827;
// N_GEN 0368 serp5.lst:415 OBJECT 0360741730661543 [PROVED]
static const long long W_0210 = 51883979911726;
// N_GEN 0369 serp5.lst:416 OBJECT 1363005614231056 [PROVED]
static const long long W_0211 = 45144653897487;
// N_GEN 0370 serp5.lst:417 OBJECT 1220741703617417 [PROVED]
static const long long W_0212 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0213 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0214 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0215 = 49616269615406;
// N_GEN 0373 serp5.lst:420 OBJECT 1322006010020456 [PROVED]
static const long long W_0216 = 55156507877135;
// N_GEN 0374 serp5.lst:421 OBJECT 1442504003617417 [PROVED]
static const long long W_0217 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0218 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0219 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0220 = 4982397668575;
// N_GEN 0376 serp5.lst:423 OBJECT 0110401602606337 [TESTED] N2 L:
// +СЕРП/БУФАРХ=074001 +literal 00015 +extra 00000
static const long long W_0221 = 602268764174;
// N_GEN 0378 serp5.lst:425 OBJECT 0010607201004016 [TESTED] N2 R:
// +СЕРП/БУФАРХ=074001 +literal 00015 +extra 00000
static const long long W_0222 = 12697702301696;
// N_GEN 0380 serp5.lst:427 OBJECT 0270615202200000 [PROVED]
static const long long W_0223 = 605118301166;
// N_GEN 0381 serp5.lst:429 OBJECT 0010634367101756 [TESTED] N2 R:
// +СЕРП/ЗАПСЛО=001756 +extra 00000
static const long long W_0224 = 13247508447232;
// N_GEN 0383 serp5.lst:431 OBJECT 0300615502200000 [PROVED]
static const long long W_0225 = 605118301166;
// N_GEN 0384 serp5.lst:433 OBJECT 0010634367101756 [TESTED] N2 R:
// +СЕРП/ЗАПСЛО=001756 +extra 00000
static const long long W_0226 = 549756603505;
// N_GEN 0386 serp5.lst:435 OBJECT 0010000003006161 [PROVED]
static const long long W_0227 = 12142057818891;
// N_GEN 0388 serp5.lst:437 OBJECT 0260541302605413 [PROVED]
static const long long W_0228 = 117097317302272;
// N_GEN 0389 serp5.lst:438 OBJECT 3247773000100000 [PROVED]
static const long long W_0229 = 87960944640000;
// N_GEN 0391 serp5.lst:440 OBJECT 2400000067000000 [PROVED]
static const long long W_0230 = 549756076093;
// N_GEN 0393 serp5.lst:442 OBJECT 0010000001000075 [TESTED] N2 R:
// +СЕРП/ЯЧРЗПЛ=070075 +extra 00000
static const long long W_0231 = 614113215257;
// N_GEN 0395 serp5.lst:444 OBJECT 0010737400001431 [TESTED] N2 R:
// +СЕРП/ОТКОГО=001431 +extra 00000
static const long long W_0232 = 551064437530;
// N_GEN 0397 serp5.lst:446 OBJECT 0010011600001432 [TESTED] N2 L:
// +СЕРП/В3=000116 +extra 00000
static const long long W_0233 = 4960687349840;
// N_GEN 0399 serp5.lst:448 OBJECT 0110140000360120 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0234 = 620505595914;
// N_GEN 0401 serp5.lst:450 OBJECT 0011017101000012 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 10000
static const long long W_0235 = 257835443748864;
// N_GEN 0403 serp5.lst:452 OBJECT 7247777602200000 [PROVED]
static const long long W_0236 = 4947984821489;
// N_GEN 0404 serp5.lst:454 OBJECT 0110001270126361 [TESTED] N2 L:
// +СЕРП/РАЯ=070012 +extra 00000
static const long long W_0237 = 12150243298540;
// N_GEN 0406 serp5.lst:456 OBJECT 0260636273706354 [PROVED]
static const long long W_0238 = 13249773371392;
// N_GEN 0408 serp5.lst:458 OBJECT 0300636402200000 [PROVED]
static const long long W_0239 = 47;
// N_GEN 0409 serp5.lst:460 OBJECT 0000000000000057 [PROVED]
static const long long W_0240 = 50;
// N_GEN 0410 serp5.lst:461 OBJECT 0000000000000062 [PROVED]
static const long long W_0241 = 33;
// N_GEN 0411 serp5.lst:462 OBJECT 0000000000000041 [PROVED]
static const long long W_0242 = 257835527184398;
// N_GEN 0412 serp5.lst:463 OBJECT 7250000300420016 [PROVED]
static const long long W_0243 = 4399069925114;
// N_GEN 0414 serp5.lst:465 OBJECT 0100007500007372 [TESTED] N2 L:
// +СЕРП/ЯЧРЗПЛ=070075 +extra 00000
static const long long W_0244 = 204522648273316;
// N_GEN 0416 serp5.lst:467 OBJECT 5640144363100644 [TESTED] N2 L:
// +СЕРП/ДВЕБ1=001443 +extra 00000
static const long long W_0245 = 2336647020646;
// N_GEN 0418 serp5.lst:471 OBJECT 0042001301000146 [TESTED] N2 R:
// +СЕРП/АДРТЕК=070146 +extra 00000
static const long long W_0246 = 275376222404604;
// N_GEN 0420 serp5.lst:473 OBJECT 7647200572477774 [TESTED] N2 L:
// +СЕРП/ПОЛЕФ=072005 +extra 00000
static const long long W_0247 = 246898106564608;
// N_GEN 0422 serp5.lst:475 OBJECT 7010656174000000 [PROVED]
static const long long W_0248 = 263388730786369;
// N_GEN 0424 serp5.lst:477 OBJECT 7370636757101101 [TESTED] N2 R:
// +СЕРП/ПОВБОБ=001101 +extra 00000
static const long long W_0249 = 4948825776206;
// N_GEN 0426 serp5.lst:479 OBJECT 0110007500120116 [TESTED] N2 L:
// +СЕРП/ЯЧРЗПЛ=070075 +extra 00000
static const long long W_0250 = 12700201811968;
// N_GEN 0428 serp5.lst:481 OBJECT 0270637701100000 [TESTED] N2 R:
// +СЕРП/ОБЛ=070000 +extra 00000
static const long long W_0251 = 619717559075;
// N_GEN 0430 serp5.lst:483 OBJECT 0011011202701443 [TESTED] N2 L:
// +СЕРП/Е4=000112 +extra 10000
static const long long W_0252 = 4947802345545;
// N_GEN 0432 serp5.lst:485 OBJECT 0110000000050111 [TESTED] N2 L:
// +СЕРП/ОБЛ=070000 +extra 00000
static const long long W_0253 = 12657855844424;
// N_GEN 0434 serp5.lst:487 OBJECT 0270144300050110 [TESTED] N2 L:
// +СЕРП/ДВЕБ1=001443 +extra 00000
static const long long W_0254 = 12108100599808;
// N_GEN 0436 serp5.lst:489 OBJECT 0260144302200000 [TESTED] N2 L:
// +СЕРП/ДВЕБ1=001443 +extra 00000
static const long long W_0255 = 551047663348;
// N_GEN 0437 serp5.lst:491 OBJECT 0010011500007364 [TESTED] N2 L:
// +СЕРП/Е1=000115 +extra 00000
static const long long W_0256 = 557976686666;
// N_GEN 0439 serp5.lst:493 OBJECT 0010075200110112 [TESTED] N2 L:
// +СЕРП/ЯЧПРИЗ=000752 +extra 00000
static const long long W_0257 = 12700369879040;
// N_GEN 0441 serp5.lst:495 OBJECT 0270641102200000 [PROVED]
static const long long W_0258 = 4947802447904;
// N_GEN 0442 serp5.lst:497 OBJECT 0110000000360040 [TESTED] N2 L:
// +СЕРП/ОБЛ=070000 +extra 00000
static const long long W_0259 = 1170143760504;
// N_GEN 0444 serp5.lst:499 OBJECT 0021016200150170 [TESTED] N2 L:
// +СЕРП/П6П=000162 +extra 10000
static const long long W_0260 = 63804047388;
// N_GEN 0446 serp5.lst:501 OBJECT 0000733301100034 [TESTED] N2 R:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0261 = 689291923188;
// N_GEN 0448 serp5.lst:503 OBJECT 0012017500007364 [TESTED] N2 L:
// +СЕРП/БД=000175 +extra 20000
static const long long W_0262 = 12150630547517;
// N_GEN 0450 serp5.lst:505 OBJECT 0260641201100075 [TESTED] N2 R:
// +СЕРП/ЯЧРЗПЛ=070075 +extra 00000
static const long long W_0263 = 688504114442;
// N_GEN 0452 serp5.lst:507 OBJECT 0012011602606412 [TESTED] N2 L:
// +СЕРП/В3=000116 +extra 20000
static const long long W_0264 = 688487337226;
// N_GEN 0454 serp5.lst:509 OBJECT 0012011502606412 [TESTED] N2 L:
// +СЕРП/Е1=000115 +extra 20000
static const long long W_0265 = 4947814681934;
// N_GEN 0456 serp5.lst:511 OBJECT 0110000057106516 [TESTED] N2 L:
// +СЕРП/ОБЛ=070000 +extra 00000
static const long long W_0266 = 551011779135;
// N_GEN 0458 serp5.lst:513 OBJECT 0010011267101077 [TESTED] N2 L:
// +СЕРП/Е4=000112 +extra 00000
static const long long W_0267 = 551062110781;
// N_GEN 0460 serp5.lst:515 OBJECT 0010011567101075 [TESTED] N2 L:
// +СЕРП/Е1=000115 +extra 00000
static const long long W_0268 = 204522685341707;
// N_GEN 0462 serp5.lst:517 OBJECT 5640144600420013 [TESTED] N2 L:
// +СЕРП/ДВЕБ2=001446 +extra 00000
static const long long W_0269 = 4399770141249;
// N_GEN 0464 serp5.lst:519 OBJECT 0100014657101101 [TESTED] N2 L:
// +СЕРП/АДРТЕК=070146 +extra 00000
static const long long W_0270 = 551047663349;
// N_GEN 0466 serp5.lst:521 OBJECT 0010011500007365 [TESTED] N2 L:
// +СЕРП/Е1=000115 +extra 00000
static const long long W_0271 = 557976686666;
// N_GEN 0468 serp5.lst:523 OBJECT 0010075200110112 [TESTED] N2 L:
// +СЕРП/ЯЧПРИЗ=000752 +extra 00000
static const long long W_0272 = 12700604760064;
// N_GEN 0470 serp5.lst:525 OBJECT 0270642702200000 [PROVED]
static const long long W_0273 = 4947819225120;
// N_GEN 0471 serp5.lst:527 OBJECT 0110000100360040 [TESTED] N2 L:
// +СЕРП/ОБЛ=070000 +literal 00001 +extra 00000
static const long long W_0274 = 1170143760504;
// N_GEN 0473 serp5.lst:529 OBJECT 0021016200150170 [TESTED] N2 L:
// +СЕРП/П6П=000162 +extra 10000
static const long long W_0275 = 64005374013;
// N_GEN 0475 serp5.lst:531 OBJECT 0000734701100075 [TESTED] N2 R:
// +СЕРП/ЯЧРЗПЛ=070075 +extra 00000
static const long long W_0276 = 688470560042;
// N_GEN 0477 serp5.lst:533 OBJECT 0012011402606452 [TESTED] N2 L:
// +СЕРП/Е2=000114 +extra 20000
static const long long W_0277 = 4948272128125;
// N_GEN 0479 serp5.lst:537 OBJECT 0110003400120175 [TESTED] N2 L:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0278 = 64240684312;
// N_GEN 0481 serp5.lst:539 OBJECT 0000736502606430 [PROVED]
static const long long W_0279 = 4947831459151;
// N_GEN 0483 serp5.lst:541 OBJECT 0110000157106517 [TESTED] N2 L:
// +СЕРП/ОБЛ=070000 +literal 00001 +extra 00000
static const long long W_0280 = 4948825776204;
// N_GEN 0485 serp5.lst:543 OBJECT 0110007500120114 [TESTED] N2 L:
// +СЕРП/ЯЧРЗПЛ=070075 +extra 00000
static const long long W_0281 = 12151182999557;
// N_GEN 0487 serp5.lst:545 OBJECT 0260645274440005 [PROVED]
static const long long W_0282 = 549761056768;
// N_GEN 0489 serp5.lst:547 OBJECT 0010000024000000 [PROVED]
static const long long W_0283 = 9895617006948;
// N_GEN 0491 serp5.lst:550 OBJECT 0220000057106544 [PROVED]
static const long long W_0284 = 90435098410615;
// N_GEN 0492 serp5.lst:551 OBJECT 2444001772477167 [PROVED]
static const long long W_0285 = 246904716787712;
// N_GEN 0494 serp5.lst:553 OBJECT 7010737374000000 [PROVED]
static const long long W_0286 = 263389356261376;
// N_GEN 0496 serp5.lst:555 OBJECT 7370643501100000 [TESTED] N2 R:
// +СЕРП/ОБЛ=070000 +extra 00000
static const long long W_0287 = 957615178116;
// N_GEN 0498 serp5.lst:557 OBJECT 0015736624000604 [TESTED] N2 R:
// +СЕРП/ИСПЧ1=000603 +literal 00001 +extra 00000
static const long long W_0288 = 4947819159287;
// N_GEN 0500 serp5.lst:559 OBJECT 0110000100157367 [TESTED] N2 L:
// +СЕРП/ОБЛ=070000 +literal 00001 +extra 00000
static const long long W_0289 = 87967468913399;
// N_GEN 0502 serp5.lst:561 OBJECT 2400060557101367 [TESTED] N2 L:
// +СЕРП/ИСПЧ1=000603 +literal 00002 +extra 00000
static const long long W_0290 = 134690171912192;
// N_GEN 0504 serp5.lst:563 OBJECT 3647777766400000 [PROVED]
static const long long W_0291 = 233646234305184;
// N_GEN 0506 serp5.lst:565 OBJECT 6510000063101240 [TESTED] N2 L:
// +СЕРП/ОБЛ=070000 +extra 00000
static const long long W_0292 = 2063267856384;
// N_GEN 0508 serp5.lst:567 OBJECT 0036014426200000 [PROVED]
static const long long W_0293 = 228704976011265;
// N_GEN 0510 serp5.lst:569 OBJECT 6400060666500001 [TESTED] N2 L:
// +СЕРП/ИСПЧ1=000603 +literal 00003 +extra 00000
static const long long W_0294 = 140244154613821;
// N_GEN 0512 serp5.lst:571 OBJECT 3770644301100075 [TESTED] N2 R:
// +СЕРП/ЯЧРЗПЛ=070075 +extra 00000
static const long long W_0295 = 688491856265;
// N_GEN 0514 serp5.lst:573 OBJECT 0012011524000611 [TESTED] N2 L:
// +СЕРП/Е1=000115 +extra 20000
static const long long W_0296 = 239696716890112;
// N_GEN 0516 serp5.lst:575 OBJECT 6640027552400000 [TESTED] N2 L:
// +СЕРП/НАЧ1=000275 +extra 00000
static const long long W_0297 = 13211387101184;
// N_GEN 0518 serp5.lst:577 OBJECT 0300200402200000 [TESTED] N2 L:
// +СЕРП/ФОРМ=002004 +extra 00000
static const long long W_0298 = 549755977822;
// N_GEN 0519 serp5.lst:579 OBJECT 0010000000500136 [PROVED]
static const long long W_0299 = 275373518258935;
// N_GEN 0521 serp5.lst:581 OBJECT 7647154457101367 [TESTED] N2 R:
// +СЕРП/ДВЕЗОН=001367 +extra 00000
static const long long W_0300 = 549771542528;
// N_GEN 0523 serp5.lst:583 OBJECT 0010000074000000 [PROVED]
static const long long W_0301 = 186916977016833;
// N_GEN 0525 serp5.lst:585 OBJECT 5240000001100001 [TESTED] N2 R:
// +СЕРП/ОБЛ=070000 +literal 00001 +extra 00000
static const long long W_0302 = 9895617004224;
// N_GEN 0527 serp5.lst:588 OBJECT 0220000057101300 [TESTED] N2 R:
// +СЕРП/ЗАХВАТ=001300 +extra 00000
static const long long W_0303 = 9895617004260;
// N_GEN 0528 serp5.lst:590 OBJECT 0220000057101344 [TESTED] N2 R:
// +СЕРП/ДАЙЗП=001344 +extra 00000
static const long long W_0304 = 186916993794048;
// N_GEN 0529 serp5.lst:591 OBJECT 5240000101100000 [TESTED] N2 R:
// +СЕРП/ОБЛ=070000 +extra 00000
static const long long W_0305 = 9895617004224;
// N_GEN 0531 serp5.lst:594 OBJECT 0220000057101300 [TESTED] N2 R:
// +СЕРП/ЗАХВАТ=001300 +extra 00000
static const long long W_0306 = 81859467414899;
// N_GEN 0532 serp5.lst:595 OBJECT 2247154436406563 [PROVED]
static const long long W_0307 = 70918500715850;
// N_GEN 0534 serp5.lst:597 OBJECT 2010000002606512 [PROVED]
static const long long W_0308 = 618810876005;
// N_GEN 0536 serp5.lst:601 OBJECT 0011002400120145 [TESTED] N2 L:
// +СЕРП/Е15П1=000024 +extra 10000
static const long long W_0309 = 2199113072642;
// N_GEN 0538 serp5.lst:603 OBJECT 0040000526500002 [PROVED]
static const long long W_0310 = 70918500114478;
// N_GEN 0540 serp5.lst:605 OBJECT 2010000000360056 [PROVED]
static const long long W_0311 = 1177643179340;
// N_GEN 0542 serp5.lst:607 OBJECT 0021106100156514 [TESTED] N2 L:
// +СЕРП/ПЛЮС1=001054 +literal 00005 +extra 10000
static const long long W_0312 = 4398235287552;
// N_GEN 0544 serp5.lst:609 OBJECT 0100001320100000 [TESTED] N2 L:
// +СЕРП/РАЯ1=070013 +extra 00000
static const long long W_0313 = 2062607782449;
// N_GEN 0546 serp5.lst:611 OBJECT 0036007500211061 [TESTED] N2 R:
// +СЕРП/ПЛЮС1=001054 +literal 00005 +extra 10000
static const long long W_0314 = 950480207872;
// N_GEN 0548 serp5.lst:613 OBJECT 0015651502200000 [PROVED]
static const long long W_0315 = 4398248329228;
// N_GEN 0549 serp5.lst:615 OBJECT 0100001401700014 [TESTED] N2 L:
// +СЕРП/РАЯ2=070014 +extra 00000
static const long long W_0316 = 9895605141515;
// N_GEN 0551 serp5.lst:618 OBJECT 0220000001700013 [TESTED] N2 R:
// +СЕРП/РАЯ1=070013 +extra 00000
static const long long W_0317 = 4948003717681;
// N_GEN 0552 serp5.lst:619 OBJECT 0110001400201061 [TESTED] N2 L:
// +СЕРП/РАЯ2=070014 +extra 00000
static const long long W_0318 = 2063227194960;
// N_GEN 0554 serp5.lst:621 OBJECT 0036014173107120 [PROVED]
static const long long W_0319 = 4410931707915;
// N_GEN 0556 serp5.lst:623 OBJECT 0100140001100013 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0320 = 1108923768929;
// N_GEN 0558 serp5.lst:625 OBJECT 0020106100360141 [TESTED] N2 L:
// +СЕРП/ПЛЮС1=001054 +literal 00005 +extra 00000
static const long long W_0321 = 9895620152912;
// N_GEN 0560 serp5.lst:628 OBJECT 0220000073107120 [PROVED]
static const long long W_0322 = 4410965003936;
// N_GEN 0561 serp5.lst:629 OBJECT 0100140200107240 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +literal 00002 +extra 00000
static const long long W_0323 = 4410948223092;
// N_GEN 0563 serp5.lst:631 OBJECT 0100140100100164 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +literal 00001 +extra 00000
static const long long W_0324 = 4410983478016;
// N_GEN 0565 serp5.lst:633 OBJECT 0100140306471400 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +literal 00003 +extra 00000
static const long long W_0325 = 222158437253579;
// N_GEN 0567 serp5.lst:635 OBJECT 6240651257100713 [TESTED] N2 R:
// +СЕРП/ВЫДШАГ=000713 +extra 00000
static const long long W_0326 = 4948001325612;
// N_GEN 0569 serp5.lst:637 OBJECT 0110001367101054 [TESTED] N2 L:
// +СЕРП/РАЯ1=070013 +extra 00000
static const long long W_0327 = 4398231355404;
// N_GEN 0571 serp5.lst:639 OBJECT 0100001301100014 [TESTED] N2 L:
// +СЕРП/РАЯ1=070013 +extra 00000
static const long long W_0328 = 9895619101228;
// N_GEN 0573 serp5.lst:642 OBJECT 0220000067101054 [TESTED] N2 R:
// +СЕРП/ПЛЮС1=001054 +extra 00000
static const long long W_0329 = 105060190096691;
// N_GEN 0574 serp5.lst:643 OBJECT 2770647323706463 [PROVED]
static const long long W_0330 = 10299315003392;
// N_GEN 0576 serp5.lst:645 OBJECT 0225677700620000 [PROVED]
static const long long W_0331 = 13197311016960;
// N_GEN 0578 serp5.lst:647 OBJECT 0300027502200000 [TESTED] N2 L:
// +СЕРП/НАЧ1=000275 +extra 00000
static const long long W_0332 = 33286180864;
// N_GEN 0579 serp5.lst:649 OBJECT 0000370000550000 [PROVED]
static const long long W_0333 = 583041998848;
// N_GEN 0580 serp5.lst:650 OBJECT 0010370000560000 [PROVED]
static const long long W_0334 = 186916977511760;
// N_GEN 0581 serp5.lst:651 OBJECT 5240000003006520 [PROVED]
static const long long W_0335 = 186916994088960;
// N_GEN 0583 serp5.lst:653 OBJECT 5240000102200000 [PROVED]
static const long long W_0336 = 4398449303555;
// N_GEN 0584 serp5.lst:655 OBJECT 0100003000420003 [TESTED] N2 L:
// +СЕРП/РАЯ41=070030 +extra 00000
static const long long W_0337 = 4399053283330;
// N_GEN 0586 serp5.lst:657 OBJECT 0100007400420002 [TESTED] N2 L:
// +СЕРП/РАЯ43=070074 +extra 00000
static const long long W_0338 = 4398466236444;
// N_GEN 0588 serp5.lst:659 OBJECT 0100003101100034 [TESTED] N2 L:
// +СЕРП/РАЯ42=070031 +extra 00000
static const long long W_0339 = 4400062529576;
// N_GEN 0590 serp5.lst:661 OBJECT 0100017012400050 [TESTED] N2 L:
// +СЕРП/КОПСИМ=070170 +extra 00000
static const long long W_0340 = 117097585741159;
// N_GEN 0592 serp5.lst:663 OBJECT 3247775000106547 [PROVED]
static const long long W_0341 = 176185614155781;
// N_GEN 0594 serp5.lst:667 OBJECT 5003655074440005 [PROVED]
static const long long W_0342 = 263882794498049;
// N_GEN 0596 serp5.lst:669 OBJECT 7400000016474001 [TESTED] N2 R:
// +СЕРП/БУФАРХ=074001 +extra 00000
static const long long W_0343 = 557976686666;
// N_GEN 0598 serp5.lst:671 OBJECT 0010075200110112 [TESTED] N2 L:
// +СЕРП/ЯЧПРИЗ=000752 +extra 00000
static const long long W_0344 = 12701732048603;
// N_GEN 0600 serp5.lst:673 OBJECT 0270653216407333 [PROVED]
static const long long W_0345 = 191372371562215;
// N_GEN 0602 serp5.lst:675 OBJECT 5340653216407347 [PROVED]
static const long long W_0346 = 9895619101077;
// N_GEN 0604 serp5.lst:678 OBJECT 0220000067100625 [TESTED] N2 R:
// +СЕРП/СЧИТ=000625 +extra 00000
static const long long W_0347 = 689225534814;
// N_GEN 0605 serp5.lst:679 OBJECT 0012017102606536 [TESTED] N2 L:
// +СЕРП/ЕТХ=000171 +extra 20000
static const long long W_0348 = 4948286377306;
// N_GEN 0607 serp5.lst:681 OBJECT 0110003466406532 [TESTED] N2 L:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0349 = 13211269660672;
// N_GEN 0609 serp5.lst:683 OBJECT 0300177502200000 [TESTED] N2 L:
// +СЕРП/ЗАПСИМ=001775 +extra 00000
static const long long W_0350 = 176529243669486;
// N_GEN 0610 serp5.lst:685 OBJECT 5010655267101756 [TESTED] N2 R:
// +СЕРП/ЗАПСЛО=001756 +extra 00000
static const long long W_0351 = 550206473199;
// N_GEN 0612 serp5.lst:687 OBJECT 0010003267101757 [TESTED] N2 L:
// +СЕРП/Е4П1=000032 +extra 00000
static const long long W_0352 = 90435083694105;
// N_GEN 0614 serp5.lst:689 OBJECT 2444001702370031 [TESTED] N2 R:
// +СЕРП/РАЯ42=070031 +extra 00000
static const long long W_0353 = 46179489017916;
// N_GEN 0616 serp5.lst:691 OBJECT 1240000002370074 [TESTED] N2 R:
// +СЕРП/РАЯ43=070074 +extra 00000
static const long long W_0354 = 63771674706040;
// N_GEN 0618 serp5.lst:693 OBJECT 1640000001100170 [TESTED] N2 R:
// +СЕРП/КОПСИМ=070170 +extra 00000
static const long long W_0355 = 4398528593920;
// N_GEN 0620 serp5.lst:695 OBJECT 0100003457000000 [TESTED] N2 L:
// +СЕРП/СИМВОЛ=070034 +extra 00000
static const long long W_0356 = 607416779758;
// N_GEN 0622 serp5.lst:697 OBJECT 0010655467101756 [TESTED] N2 R:
// +СЕРП/ЗАПСЛО=001756 +extra 00000
static const long long W_0357 = 549770265583;
// N_GEN 0624 serp5.lst:699 OBJECT 0010000067101757 [TESTED] N2 R:
// +СЕРП/ДОБИТЬ=001757 +extra 00000
static const long long W_0358 = 206708186611712;
// N_GEN 0626 serp5.lst:701 OBJECT 5700000002200000 [PROVED]
static const long long W_0359 = 84847702642436;
// N_GEN 0627 serp5.lst:703 OBJECT 2322544513207404 [PROVED]
static const long long W_0360 = 2276332666880;
// N_GEN 0628 serp5.lst:704 OBJECT 0041100000000000 [PROVED]
static const long long W_0361 = 3375844294656;
// N_GEN 0629 serp5.lst:705 OBJECT 0061100000000000 [PROVED]
static const long long W_0362 = 20955398082319;
// N_GEN 0630 serp5.lst:706 OBJECT 0460741703607417 [PROVED]
static const long long W_0363 = 12262921408271;
// N_GEN 0631 serp5.lst:707 OBJECT 0262345704607417 [PROVED]
static const long long W_0364 = 84821309128704;
// N_GEN 0632 serp5.lst:708 OBJECT 2322240000000000 [PROVED]
static const long long W_0365 = 84869328736000;
// N_GEN 0633 serp5.lst:709 OBJECT 2323005614207400 [PROVED]
static const long long W_0366 = 84809231961858;
// N_GEN 0634 serp5.lst:710 OBJECT 2322106011207402 [PROVED]
static const long long W_0367 = 4399341381427;
// N_GEN 0635 serp5.lst:711 OBJECT 0100011513423463 [PROVED]
static const long long W_0368 = 16511148373294;
// N_GEN 0636 serp5.lst:712 OBJECT 0360211510432456 [PROVED]
static const long long W_0369 = 39646910218240;
// N_GEN 0637 serp5.lst:713 OBJECT 1100740400000000 [PROVED]
static const long long W_0370 = 2048;
// N_GEN 0638 serp5.lst:714 OBJECT 0000000000004000 [PROVED]
static const long long W_0371 = 134174787375104;
// N_GEN 0639 serp5.lst:715 OBJECT 3640400042410000 [PROVED]
static const long long W_0372 = 2130421252096;
// N_GEN 0642 serp5.lst:718 OBJECT 0037000700100000 [PROVED]
static const long long W_0373 = 9895604813918;
// N_GEN 0644 serp5.lst:721 OBJECT 0220000000500136 [PROVED]
static const long long W_0374 = 141287352213849;
// N_GEN 0645 serp5.lst:722 OBJECT 4010000634120531 [PROVED]
static const long long W_0375 = 135240123187200;
// N_GEN 0647 serp5.lst:724 OBJECT 3660001340100000 [PROVED]
static const long long W_0376 = 135789828669442;
// N_GEN 0649 serp5.lst:726 OBJECT 3670001040100002 [PROVED]
static const long long W_0377 = 9895604813913;
// N_GEN 0651 serp5.lst:731 OBJECT 0220000000500131 [PROVED]
static const long long W_0378 = 135240064679936;
// N_GEN 0652 serp5.lst:732 OBJECT 3660001000740000 [PROVED]
static const long long W_0379 = 151182930231296;
// N_GEN 0654 serp5.lst:734 OBJECT 4230000466440000 [PROVED]
static const long long W_0380 = 123700913537093;
// N_GEN 0656 serp5.lst:736 OBJECT 3410053500500105 [PROVED]
static const long long W_0381 = 140737522073681;
// N_GEN 0658 serp5.lst:738 OBJECT 4000000200500121 [PROVED]
static const long long W_0382 = 141287269040142;
// N_GEN 0660 serp5.lst:740 OBJECT 4010000136700016 [PROVED]
static const long long W_0383 = 141287294664793;
// N_GEN 0662 serp5.lst:742 OBJECT 4010000300500131 [PROVED]
static const long long W_0384 = 135240165343232;
// N_GEN 0664 serp5.lst:744 OBJECT 3660001600740000 [PROVED]
static const long long W_0385 = 151182946992128;
// N_GEN 0666 serp5.lst:746 OBJECT 4230000566400000 [PROVED]
static const long long W_0386 = 123700930314309;
// N_GEN 0668 serp5.lst:748 OBJECT 3410053600500105 [PROVED]
static const long long W_0387 = 140737538850897;
// N_GEN 0670 serp5.lst:750 OBJECT 4000000300500121 [PROVED]
static const long long W_0388 = 186985838346240;
// N_GEN 0672 serp5.lst:752 OBJECT 5241001036200000 [PROVED]
static const long long W_0389 = 257291765579775;
// N_GEN 0674 serp5.lst:754 OBJECT 7240055022477777 [PROVED]
static const long long W_0390 = 80264357249027;
// N_GEN 0676 serp5.lst:756 OBJECT 2220000040100003 [PROVED]
static const long long W_0391 = 123151081050458;
// N_GEN 0678 serp5.lst:758 OBJECT 3400053034110532 [PROVED]
static const long long W_0392 = 135790112833880;
// N_GEN 0680 serp5.lst:760 OBJECT 3670003134100530 [PROVED]
static const long long W_0393 = 2062128582983;
// N_GEN 0682 serp5.lst:762 OBJECT 0036004034210507 [PROVED]
static const long long W_0394 = 124044189892608;
// N_GEN 0684 serp5.lst:764 OBJECT 3415051170000000 [PROVED]
static const long long W_0395 = 136339912196096;
// N_GEN 0686 serp5.lst:766 OBJECT 3700003402200000 [PROVED]
static const long long W_0396 = 2336697131008;
// N_GEN 0687 serp5.lst:768 OBJECT 0042001600120000 [PROVED]
static const long long W_0397 = 123697160060928;
// N_GEN 0689 serp5.lst:770 OBJECT 3410017522200000 [PROVED]
static const long long W_0398 = 9895612199260;
// N_GEN 0691 serp5.lst:773 OBJECT 0220000034630534 [PROVED]
static const long long W_0399 = 133040922296692;
// N_GEN 0692 serp5.lst:774 OBJECT 3620000072400564 [PROVED]
static const long long W_0400 = 133040912171027;
// N_GEN 0694 serp5.lst:776 OBJECT 3620000023700023 [PROVED]
static const long long W_0401 = 274947700379648;
// N_GEN 0696 serp5.lst:778 OBJECT 7641010000650000 [PROVED]
static const long long W_0402 = 2199090954240;
// N_GEN 0698 serp5.lst:780 OBJECT 0040000402200000 [PROVED]
static const long long W_0403 = 133040922296446;
// N_GEN 0699 serp5.lst:782 OBJECT 3620000072400176 [PROVED]
static const long long W_0404 = 2336697253955;
// N_GEN 0701 serp5.lst:784 OBJECT 0042001600500103 [PROVED]
static const long long W_0405 = 123700477341706;
// N_GEN 0703 serp5.lst:786 OBJECT 3410050300530012 [PROVED]
static const long long W_0406 = 176471624319192;
// N_GEN 0705 serp5.lst:788 OBJECT 5010000036600330 [PROVED]
static const long long W_0407 = 2063168737611;
// N_GEN 0707 serp5.lst:790 OBJECT 0036013634110513 [PROVED]
static const long long W_0408 = 123151232008534;
// N_GEN 0709 serp5.lst:792 OBJECT 3400054134000526 [PROVED]
static const long long W_0409 = 176471616381007;
// N_GEN 0711 serp5.lst:796 OBJECT 5010000000360117 [PROVED]
static const long long W_0410 = 123769338200418;
// N_GEN 0713 serp5.lst:798 OBJECT 3411051334000542 [PROVED]
static const long long W_0411 = 123151067414528;
// N_GEN 0715 serp5.lst:800 OBJECT 3400052750100000 [PROVED]
static const long long W_0412 = 123769338200421;
// N_GEN 0717 serp5.lst:802 OBJECT 3411051334000545 [PROVED]
static const long long W_0413 = 135241557737474;
// N_GEN 0719 serp5.lst:804 OBJECT 3660014100400002 [PROVED]
static const long long W_0414 = 123700987867493;
// N_GEN 0721 serp5.lst:806 OBJECT 3410054134130545 [PROVED]
static const long long W_0415 = 123494359630179;
// N_GEN 0723 serp5.lst:808 OBJECT 3405050534000543 [PROVED]
static const long long W_0416 = 123701004644709;
// N_GEN 0725 serp5.lst:810 OBJECT 3410054234130545 [PROVED]
static const long long W_0417 = 123494359630180;
// N_GEN 0727 serp5.lst:812 OBJECT 3405050534000544 [PROVED]
static const long long W_0418 = 141287352213849;
// N_GEN 0729 serp5.lst:814 OBJECT 4010000634120531 [PROVED]
static const long long W_0419 = 135241608527872;
// N_GEN 0731 serp5.lst:816 OBJECT 3660014402200000 [PROVED]
static const long long W_0420 = 123700796055583;
// N_GEN 0732 serp5.lst:818 OBJECT 3410052600360037 [PROVED]
static const long long W_0421 = 124318607528287;
// N_GEN 0734 serp5.lst:820 OBJECT 3421045634150537 [PROVED]
static const long long W_0422 = 124044518097230;
// N_GEN 0736 serp5.lst:822 OBJECT 3415053534000516 [PROVED]
static const long long W_0423 = 549763154255;
// N_GEN 0738 serp5.lst:824 OBJECT 0010000034000517 [PROVED]
static const long long W_0424 = 123150946795857;
// N_GEN 0740 serp5.lst:826 OBJECT 3400052034000521 [PROVED]
static const long long W_0425 = 123700814413824;
// N_GEN 0742 serp5.lst:828 OBJECT 3410052706400000 [PROVED]
static const long long W_0426 = 123150980579662;
// N_GEN 0744 serp5.lst:830 OBJECT 3400052234700516 [PROVED]
static const long long W_0427 = 566937419777;
// N_GEN 0746 serp5.lst:832 OBJECT 0010200006500001 [TESTED] N2 L:
// +СЕРП/ЗАПСИМ=001775 +literal 00003 +extra 00000
static const long long W_0428 = 9895609061438;
// N_GEN 0748 serp5.lst:835 OBJECT 0220000020650076 [TESTED] N2 R:
// +СЕРП/Е16=000076 +extra 50000
static const long long W_0429 = 123769154404478;
// N_GEN 0749 serp5.lst:836 OBJECT 3411050036700176 [PROVED]
static const long long W_0430 = 47278990590294;
// N_GEN 0751 serp5.lst:838 OBJECT 1257777734100526 [PROVED]
static const long long W_0431 = 123906676490582;
// N_GEN 0753 serp5.lst:840 OBJECT 3413050534000526 [PROVED]
static const long long W_0432 = 2062111805742;
// N_GEN 0755 serp5.lst:842 OBJECT 0036003734210456 [PROVED]
static const long long W_0433 = 133040909975619;
// N_GEN 0757 serp5.lst:844 OBJECT 3620000013400103 [PROVED]
static const long long W_0434 = 124044568482141;
// N_GEN 0759 serp5.lst:846 OBJECT 3415054034150535 [PROVED]
static const long long W_0435 = 123150930051415;
// N_GEN 0761 serp5.lst:848 OBJECT 3400051734100527 [PROVED]
static const long long W_0436 = 123906676490579;
// N_GEN 0763 serp5.lst:850 OBJECT 3413050534000523 [PROVED]
static const long long W_0437 = 9895612219727;
// N_GEN 0765 serp5.lst:853 OBJECT 0220000034700517 [PROVED]
static const long long W_0438 = 549774327809;
// N_GEN 0766 serp5.lst:854 OBJECT 0010000106500001 [PROVED]
static const long long W_0439 = 9895609061438;
// N_GEN 0768 serp5.lst:857 OBJECT 0220000020650076 [TESTED] N2 R:
// +СЕРП/Е16=000076 +extra 50000
static const long long W_0440 = 123769154404478;
// N_GEN 0769 serp5.lst:858 OBJECT 3411050036700176 [PROVED]
static const long long W_0441 = 47278990590295;
// N_GEN 0771 serp5.lst:862 OBJECT 1257777734100527 [PROVED]
static const long long W_0442 = 2062111805742;
// N_GEN 0773 serp5.lst:864 OBJECT 0036003734210456 [PROVED]
static const long long W_0443 = 124044551704926;
// N_GEN 0775 serp5.lst:866 OBJECT 3415053734150536 [PROVED]
static const long long W_0444 = 123150946828630;
// N_GEN 0777 serp5.lst:868 OBJECT 3400052034100526 [PROVED]
static const long long W_0445 = 123494359630164;
// N_GEN 0779 serp5.lst:870 OBJECT 3405050534000524 [PROVED]
static const long long W_0446 = 9895612219728;
// N_GEN 0781 serp5.lst:873 OBJECT 0220000034700520 [PROVED]
static const long long W_0447 = 566937419777;
// N_GEN 0782 serp5.lst:874 OBJECT 0010200006500001 [TESTED] N2 L:
// +СЕРП/ЗАПСИМ=001775 +literal 00003 +extra 00000
static const long long W_0448 = 9895609061438;
// N_GEN 0784 serp5.lst:877 OBJECT 0220000020650076 [TESTED] N2 R:
// +СЕРП/Е16=000076 +extra 50000
static const long long W_0449 = 123769154404478;
// N_GEN 0785 serp5.lst:878 OBJECT 3411050036700176 [PROVED]
static const long long W_0450 = 46729268887552;
// N_GEN 0787 serp5.lst:880 OBJECT 1250000136200000 [PROVED]
static const long long W_0451 = 50579165085695;
// N_GEN 0789 serp5.lst:882 OBJECT 1340014112577777 [PROVED]
static const long long W_0452 = 123700820095301;
// N_GEN 0791 serp5.lst:884 OBJECT 3410052734130505 [PROVED]
static const long long W_0453 = 123151057018911;
// N_GEN 0793 serp5.lst:886 OBJECT 3400052700360037 [PROVED]
static const long long W_0454 = 124318607528288;
// N_GEN 0795 serp5.lst:888 OBJECT 3421045634150540 [PROVED]
static const long long W_0455 = 124044534874449;
// N_GEN 0797 serp5.lst:890 OBJECT 3415053634000521 [PROVED]
static const long long W_0456 = 123700803273045;
// N_GEN 0799 serp5.lst:892 OBJECT 3410052634000525 [PROVED]
static const long long W_0457 = 9895612219729;
// N_GEN 0801 serp5.lst:895 OBJECT 0220000034700521 [PROVED]
static const long long W_0458 = 549774295044;
// N_GEN 0802 serp5.lst:896 OBJECT 0010000106400004 [PROVED]
static const long long W_0459 = 9895609061438;
// N_GEN 0804 serp5.lst:899 OBJECT 0220000020650076 [TESTED] N2 R:
// +СЕРП/Е16=000076 +extra 50000
static const long long W_0460 = 123769154404478;
// N_GEN 0805 serp5.lst:900 OBJECT 3411050036700176 [PROVED]
static const long long W_0461 = 133040909975649;
// N_GEN 0807 serp5.lst:902 OBJECT 3620000013400141 [PROVED]
static const long long W_0462 = 123700803318085;
// N_GEN 0809 serp5.lst:904 OBJECT 3410052634130505 [PROVED]
static const long long W_0463 = 123151040241695;
// N_GEN 0811 serp5.lst:906 OBJECT 3400052600360037 [PROVED]
static const long long W_0464 = 124318607528287;
// N_GEN 0813 serp5.lst:908 OBJECT 3421045634150537 [PROVED]
static const long long W_0465 = 124044518097230;
// N_GEN 0815 serp5.lst:910 OBJECT 3415053534000516 [PROVED]
static const long long W_0466 = 123700820095301;
// N_GEN 0817 serp5.lst:912 OBJECT 3410052734130505 [PROVED]
static const long long W_0467 = 123151065022519;
// N_GEN 0819 serp5.lst:914 OBJECT 3400052737000067 [PROVED]
static const long long W_0468 = 549772624896;
// N_GEN 0821 serp5.lst:916 OBJECT 0010000100102000 [TESTED] N2 R:
// +СЕРП/ЗАПСИМ=001775 +literal 00003 +extra 00000
static const long long W_0469 = 123700576780288;
// N_GEN 0823 serp5.lst:918 OBJECT 3410051074000000 [PROVED]
static const long long W_0470 = 187466757439520;
// N_GEN 0825 serp5.lst:920 OBJECT 5250000137000040 [PROVED]
static const long long W_0471 = 141287285129339;
// N_GEN 0827 serp5.lst:922 OBJECT 4010000234200173 [PROVED]
static const long long W_0472 = 2062766100604;
// N_GEN 0829 serp5.lst:926 OBJECT 0036010634150174 [PROVED]
static const long long W_0473 = 123147391074311;
// N_GEN 0831 serp5.lst:928 OBJECT 3400017440000007 [PROVED]
static const long long W_0474 = 549766299649;
// N_GEN 0833 serp5.lst:930 OBJECT 0010000050000001 [PROVED]
static const long long W_0475 = 123697112285542;
// N_GEN 0835 serp5.lst:932 OBJECT 3410017234000546 [PROVED]
static const long long W_0476 = 123700796055592;
// N_GEN 0837 serp5.lst:934 OBJECT 3410052600360050 [PROVED]
static const long long W_0477 = 124040743223640;
// N_GEN 0839 serp5.lst:936 OBJECT 3415017434000530 [PROVED]
static const long long W_0478 = 64269076111704;
// N_GEN 0841 serp5.lst:938 OBJECT 1647171734720530 [PROVED]
static const long long W_0479 = 123700812832799;
// N_GEN 0843 serp5.lst:940 OBJECT 3410052700360037 [PROVED]
static const long long W_0480 = 124318607528288;
// N_GEN 0845 serp5.lst:942 OBJECT 3421045634150540 [PROVED]
static const long long W_0481 = 124044534874456;
// N_GEN 0847 serp5.lst:944 OBJECT 3415053634000530 [PROVED]
static const long long W_0482 = 9895612219736;
// N_GEN 0849 serp5.lst:947 OBJECT 0220000034700530 [PROVED]
static const long long W_0483 = 549779964246;
// N_GEN 0850 serp5.lst:948 OBJECT 0010000134100526 [PROVED]
static const long long W_0484 = 123906676490582;
// N_GEN 0852 serp5.lst:950 OBJECT 3413050534000526 [PROVED]
static const long long W_0485 = 123700820095301;
// N_GEN 0854 serp5.lst:952 OBJECT 3410052734130505 [PROVED]
static const long long W_0486 = 123151059714047;
// N_GEN 0856 serp5.lst:954 OBJECT 3400052712577777 [PROVED]
static const long long W_0487 = 133040909975768;
// N_GEN 0858 serp5.lst:956 OBJECT 3620000013400330 [PROVED]
static const long long W_0488 = 136341204041728;
// N_GEN 0860 serp5.lst:958 OBJECT 3700015102200000 [PROVED]
static const long long W_0489 = 123700803318085;
// N_GEN 0861 serp5.lst:960 OBJECT 3410052634130505 [PROVED]
static const long long W_0490 = 123151047491927;
// N_GEN 0863 serp5.lst:962 OBJECT 3400052634100527 [PROVED]
static const long long W_0491 = 123906676490583;
// N_GEN 0865 serp5.lst:964 OBJECT 3413050534000527 [PROVED]
static const long long W_0492 = 136342781100032;
// N_GEN 0867 serp5.lst:966 OBJECT 3700030702200000 [PROVED]
static const long long W_0493 = 48520498198322;
// N_GEN 0868 serp5.lst:968 OBJECT 1302041703633462 [PROVED]
static const long long W_0494 = 119;
// N_GEN 0869 serp5.lst:969 OBJECT 0000000000000167 [PROVED]
static const long long W_0495 = 250688651409408;
// N_GEN 0870 serp5.lst:970 OBJECT 7100000001034000 [PROVED]
static const long long W_0496 = 46365198983216;
// N_GEN 0871 serp5.lst:971 OBJECT 1242547515620060 [PROVED]
static const long long W_0497 = 9895604826126;
// N_GEN 0872 serp5.lst:973 OBJECT 0220000000530016 [PROVED]
static const long long W_0498 = 123769171148929;
// N_GEN 0873 serp5.lst:974 OBJECT 3411050136600201 [PROVED]
static const long long W_0499 = 123700384628866;
// N_GEN 0875 serp5.lst:976 OBJECT 3410047537000202 [PROVED]
static const long long W_0500 = 9895604813889;
// N_GEN 0877 serp5.lst:979 OBJECT 0220000000500101 [PROVED]
static const long long W_0501 = 123151087964220;
// N_GEN 0878 serp5.lst:980 OBJECT 3400053066410074 [PROVED]
static const long long W_0502 = 9895604813954;
// N_GEN 0880 serp5.lst:983 OBJECT 0220000000500202 [PROVED]
static const long long W_0503 = 123700309987391;
// N_GEN 0881 serp5.lst:984 OBJECT 3410047102210077 [PROVED]
static const long long W_0504 = 7373125;
// N_GEN 0883 serp5.lst:986 OBJECT 0000000034100505 [PROVED]
static const long long W_0505 = 123151726575614;
// N_GEN 0885 serp5.lst:988 OBJECT 3400057672477776 [PROVED]
static const long long W_0506 = 256186216644924;
// N_GEN 0887 serp5.lst:992 OBJECT 7220000034100474 [PROVED]
static const long long W_0507 = 123838276501643;
// N_GEN 0889 serp5.lst:994 OBJECT 3412053036600213 [PROVED]
static const long long W_0508 = 133040922656903;
// N_GEN 0891 serp5.lst:996 OBJECT 3620000073700207 [PROVED]
static const long long W_0509 = 140737613922503;
// N_GEN 0893 serp5.lst:998 OBJECT 4000000737000307 [PROVED]
static const long long W_0510 = 141287352213849;
// N_GEN 0895 serp5.lst:1000 OBJECT 4010000634120531 [PROVED]
static const long long W_0511 = 135241917857792;
// N_GEN 0897 serp5.lst:1002 OBJECT 3660016636200000 [PROVED]
static const long long W_0512 = 32988249882621;
// N_GEN 0899 serp5.lst:1004 OBJECT 0740025472477775 [PROVED]
static const long long W_0513 = 2336486363481;
// N_GEN 0901 serp5.lst:1006 OBJECT 0042000134110531 [PROVED]
static const long long W_0514 = 2062263320576;
// N_GEN 0903 serp5.lst:1008 OBJECT 0036005036200000 [PROVED]
static const long long W_0515 = 246980356903245;
// N_GEN 0905 serp5.lst:1010 OBJECT 7012023034110515 [PROVED]
static const long long W_0516 = 135242404397056;
// N_GEN 0907 serp5.lst:1012 OBJECT 3660022336200000 [PROVED]
static const long long W_0517 = 263335417806848;
// N_GEN 0909 serp5.lst:1014 OBJECT 7370021602200000 [PROVED]
static const long long W_0518 = 133040922263704;
// N_GEN 0910 serp5.lst:1016 OBJECT 3620000072300230 [PROVED]
static const long long W_0519 = 133040907747328;
// N_GEN 0912 serp5.lst:1018 OBJECT 3620000003000000 [PROVED]
static const long long W_0520 = 153;
// N_GEN 0914 serp5.lst:1020 OBJECT 0000000000000231 [PROVED]
static const long long W_0521 = 16777373;
// N_GEN 0916 serp5.lst:1022 OBJECT 0000000100000235 [PROVED]
static const long long W_0522 = 33554593;
// N_GEN 0918 serp5.lst:1024 OBJECT 0000000200000241 [PROVED]
static const long long W_0523 = 50331816;
// N_GEN 0920 serp5.lst:1026 OBJECT 0000000300000250 [PROVED]
static const long long W_0524 = 133040922296508;
// N_GEN 0922 serp5.lst:1028 OBJECT 3620000072400274 [PROVED]
static const long long W_0525 = 2336697253955;
// N_GEN 0924 serp5.lst:1030 OBJECT 0042001600500103 [PROVED]
static const long long W_0526 = 9895612219729;
// N_GEN 0926 serp5.lst:1033 OBJECT 0220000034700521 [PROVED]
static const long long W_0527 = 566943809708;
// N_GEN 0927 serp5.lst:1034 OBJECT 0010200037000254 [TESTED] N2 L:
// +СЕРП/ЗАПСИМ=001775 +literal 00003 +extra 00000
static const long long W_0528 = 133040922296492;
// N_GEN 0929 serp5.lst:1036 OBJECT 3620000072400254 [PROVED]
static const long long W_0529 = 2336697253955;
// N_GEN 0931 serp5.lst:1038 OBJECT 0042001600500103 [PROVED]
static const long long W_0530 = 9895612219726;
// N_GEN 0933 serp5.lst:1041 OBJECT 0220000034700516 [PROVED]
static const long long W_0531 = 549780717741;
// N_GEN 0934 serp5.lst:1042 OBJECT 0010000137000255 [PROVED]
static const long long W_0532 = 133040909975739;
// N_GEN 0936 serp5.lst:1044 OBJECT 3620000013400273 [PROVED]
static const long long W_0533 = 46729268887552;
// N_GEN 0938 serp5.lst:1046 OBJECT 1250000136200000 [PROVED]
static const long long W_0534 = 50580680146944;
// N_GEN 0940 serp5.lst:1048 OBJECT 1340027336200000 [PROVED]
static const long long W_0535 = 257288623497230;
// N_GEN 0942 serp5.lst:1050 OBJECT 7240025500420016 [PROVED]
static const long long W_0536 = 9895604813891;
// N_GEN 0944 serp5.lst:1053 OBJECT 0220000000500103 [PROVED]
static const long long W_0537 = 9895612219727;
// N_GEN 0945 serp5.lst:1057 OBJECT 0220000034700517 [PROVED]
static const long long W_0538 = 566943809723;
// N_GEN 0946 serp5.lst:1058 OBJECT 0010200037000273 [TESTED] N2 L:
// +СЕРП/ЗАПСИМ=001775 +literal 00003 +extra 00000
static const long long W_0539 = 133040922296507;
// N_GEN 0948 serp5.lst:1060 OBJECT 3620000072400273 [PROVED]
static const long long W_0540 = 2336697253955;
// N_GEN 0950 serp5.lst:1062 OBJECT 0042001600500103 [PROVED]
static const long long W_0541 = 9895612219728;
// N_GEN 0952 serp5.lst:1065 OBJECT 0220000034700520 [PROVED]
static const long long W_0542 = 549780717756;
// N_GEN 0953 serp5.lst:1066 OBJECT 0010000137000274 [PROVED]
static const long long W_0543 = 169324798804142;
// N_GEN 0955 serp5.lst:1068 OBJECT 4640000037000256 [PROVED]
static const long long W_0544 = 169324808044544;
// N_GEN 0957 serp5.lst:1070 OBJECT 4640000102200000 [PROVED]
static const long long W_0545 = 133040916431182;
// N_GEN 0958 serp5.lst:1072 OBJECT 3620000044100516 [PROVED]
static const long long W_0546 = 124249880780897;
// N_GEN 0960 serp5.lst:1074 OBJECT 3420045600360141 [PROVED]
static const long long W_0547 = 123151081058629;
// N_GEN 0962 serp5.lst:1076 OBJECT 3400053034130505 [PROVED]
static const long long W_0548 = 123151048048640;
// N_GEN 0964 serp5.lst:1078 OBJECT 3400052636200000 [PROVED]
static const long long W_0549 = 158885108298053;
// N_GEN 0966 serp5.lst:1080 OBJECT 4410052234130505 [PROVED]
static const long long W_0550 = 123151064269144;
// N_GEN 0968 serp5.lst:1082 OBJECT 3400052734100530 [PROVED]
static const long long W_0551 = 2062414315520;
// N_GEN 0970 serp5.lst:1084 OBJECT 0036006136200000 [PROVED]
static const long long W_0552 = 159228714024960;
// N_GEN 0972 serp5.lst:1086 OBJECT 4415052274000000 [PROVED]
static const long long W_0553 = 123700836847969;
// N_GEN 0974 serp5.lst:1088 OBJECT 3410053034050541 [PROVED]
static const long long W_0554 = 123906676515173;
// N_GEN 0976 serp5.lst:1090 OBJECT 3413050534060545 [PROVED]
static const long long W_0555 = 2199056986126;
// N_GEN 0978 serp5.lst:1092 OBJECT 0040000200530016 [PROVED]
static const long long W_0556 = 123769171181696;
// N_GEN 0980 serp5.lst:1094 OBJECT 3411050136700200 [PROVED]
static const long long W_0557 = 136342781100032;
// N_GEN 0982 serp5.lst:1096 OBJECT 3700030702200000 [PROVED]
static const long long W_0558 = 169324832358589;
// N_GEN 0983 serp5.lst:1098 OBJECT 4640000237000275 [PROVED]
static const long long W_0559 = 169324841598976;
// N_GEN 0985 serp5.lst:1100 OBJECT 4640000302200000 [PROVED]
static const long long W_0560 = 133040916431186;
// N_GEN 0986 serp5.lst:1102 OBJECT 3620000044100522 [PROVED]
static const long long W_0561 = 123906676490582;
// N_GEN 0988 serp5.lst:1104 OBJECT 3413050534000526 [PROVED]
static const long long W_0562 = 133040916431182;
// N_GEN 0990 serp5.lst:1106 OBJECT 3620000044100516 [PROVED]
static const long long W_0563 = 124249880780897;
// N_GEN 0992 serp5.lst:1108 OBJECT 3420045600360141 [PROVED]
static const long long W_0564 = 123151081058629;
// N_GEN 0994 serp5.lst:1110 OBJECT 3400053034130505 [PROVED]
static const long long W_0565 = 123151064825856;
// N_GEN 0996 serp5.lst:1112 OBJECT 3400052736200000 [PROVED]
static const long long W_0566 = 158885101035569;
// N_GEN 0998 serp5.lst:1114 OBJECT 4410052200360061 [PROVED]
static const long long W_0567 = 124044434264388;
// N_GEN 1000 serp5.lst:1116 OBJECT 3415053034150504 [PROVED]
static const long long W_0568 = 263882798039384;
// N_GEN 1002 serp5.lst:1118 OBJECT 7400000034100530 [PROVED]
static const long long W_0569 = 123494846955703;
// N_GEN 1004 serp5.lst:1122 OBJECT 3405054237000267 [PROVED]
static const long long W_0570 = 141287369670867;
// N_GEN 1006 serp5.lst:1124 OBJECT 4010000736600323 [PROVED]
static const long long W_0571 = 123700576780288;
// N_GEN 1008 serp5.lst:1126 OBJECT 3410051074000000 [PROVED]
static const long long W_0572 = 549763154264;
// N_GEN 1010 serp5.lst:1128 OBJECT 0010000034000530 [PROVED]
static const long long W_0573 = 123700803293506;
// N_GEN 1012 serp5.lst:1130 OBJECT 3410052634050502 [PROVED]
static const long long W_0574 = 123151265595735;
// N_GEN 1014 serp5.lst:1132 OBJECT 3400054334100527 [PROVED]
static const long long W_0575 = 123494309298532;
// N_GEN 1016 serp5.lst:1134 OBJECT 3405050234000544 [PROVED]
static const long long W_0576 = 123701021397345;
// N_GEN 1018 serp5.lst:1136 OBJECT 3410054334050541 [PROVED]
static const long long W_0577 = 135793183076677;
// N_GEN 1020 serp5.lst:1138 OBJECT 3670032034130505 [PROVED]
static const long long W_0578 = 123769338200408;
// N_GEN 1022 serp5.lst:1140 OBJECT 3411051334000530 [PROVED]
static const long long W_0579 = 176471623651659;
// N_GEN 1024 serp5.lst:1142 OBJECT 5010000034150513 [PROVED]
static const long long W_0580 = 123838057730392;
// N_GEN 1026 serp5.lst:1144 OBJECT 3412051334150530 [PROVED]
static const long long W_0581 = 175921868570840;
// N_GEN 1028 serp5.lst:1146 OBJECT 5000000037000330 [PROVED]
static const long long W_0582 = 123151719137280;
// N_GEN 1030 serp5.lst:1148 OBJECT 3400057636200000 [PROVED]
static const long long W_0583 = 50579170197504;
// N_GEN 1032 serp5.lst:1150 OBJECT 1340014136200000 [PROVED]
static const long long W_0584 = 257287834968078;
// N_GEN 1034 serp5.lst:1152 OBJECT 7240017600420016 [PROVED]
static const long long W_0585 = 9895604813891;
// N_GEN 1036 serp5.lst:1155 OBJECT 0220000000500103 [PROVED]
static const long long W_0586 = 136340264517632;
// N_GEN 1037 serp5.lst:1156 OBJECT 3700006102200000 [PROVED]
static const long long W_0587 = 549755977795;
// N_GEN 1038 serp5.lst:1158 OBJECT 0010000000500103 [PROVED]
static const long long W_0588 = 133040921411808;
// N_GEN 1040 serp5.lst:1160 OBJECT 3620000067100340 [PROVED]
static const long long W_0589 = 123701475082460;
// N_GEN 1042 serp5.lst:1162 OBJECT 3410057636600334 [PROVED]
static const long long W_0590 = 28657035985203;
// N_GEN 1044 serp5.lst:1164 OBJECT 0641007434640463 [PROVED]
static const long long W_0591 = 9895604895744;
// N_GEN 1046 serp5.lst:1167 OBJECT 0220000000740000 [PROVED]
static const long long W_0592 = 2062111805663;
// N_GEN 1047 serp5.lst:1168 OBJECT 0036003734210337 [PROVED]
static const long long W_0593 = 259484744744960;
// N_GEN 1049 serp5.lst:1170 OBJECT 7300000002200000 [PROVED]
static const long long W_0594 = 30182672135;
// N_GEN 1050 serp5.lst:1172 OBJECT 0000340701603407 [PROVED]
static const long long W_0595 = 64269068698250;
// N_GEN 1051 serp5.lst:1173 OBJECT 1647171700501212 [PROVED]
static const long long W_0596 = 133040908665141;
// N_GEN 1053 serp5.lst:1175 OBJECT 3620000006400465 [PROVED]
static const long long W_0597 = 9895612203315;
// N_GEN 1055 serp5.lst:1178 OBJECT 0220000034640463 [PROVED]
static const long long W_0598 = 133040908665151;
// N_GEN 1056 serp5.lst:1179 OBJECT 3620000006400477 [PROVED]
static const long long W_0599 = 9895612203315;
// N_GEN 1058 serp5.lst:1182 OBJECT 0220000034640463 [PROVED]
static const long long W_0600 = 133040908665190;
// N_GEN 1059 serp5.lst:1183 OBJECT 3620000006400546 [PROVED]
static const long long W_0601 = 9895612203315;
// N_GEN 1061 serp5.lst:1188 OBJECT 0220000034640463 [PROVED]
static const long long W_0602 = 133040908665202;
// N_GEN 1062 serp5.lst:1189 OBJECT 3620000006400562 [PROVED]
static const long long W_0603 = 9895612203315;
// N_GEN 1064 serp5.lst:1192 OBJECT 0220000034640463 [PROVED]
static const long long W_0604 = 133040908665151;
// N_GEN 1065 serp5.lst:1193 OBJECT 3620000006400477 [PROVED]
static const long long W_0605 = 9895612203315;
// N_GEN 1067 serp5.lst:1196 OBJECT 0220000034640463 [PROVED]
static const long long W_0606 = 222171151007744;
// N_GEN 1068 serp5.lst:1197 OBJECT 6241010042200000 [PROVED]
static const long long W_0607 = 186917119066351;
// N_GEN 1070 serp5.lst:1199 OBJECT 5240001037000357 [PROVED]
static const long long W_0608 = 133040908665150;
// N_GEN 1072 serp5.lst:1201 OBJECT 3620000006400476 [PROVED]
static const long long W_0609 = 9895612203315;
// N_GEN 1074 serp5.lst:1204 OBJECT 0220000034640463 [PROVED]
static const long long W_0610 = 176471630610432;
// N_GEN 1075 serp5.lst:1205 OBJECT 5010000066600000 [PROVED]
static const long long W_0611 = 123769338220869;
// N_GEN 1077 serp5.lst:1207 OBJECT 3411051334050505 [PROVED]
static const long long W_0612 = 123151084191744;
// N_GEN 1079 serp5.lst:1209 OBJECT 3400053050100000 [PROVED]
static const long long W_0613 = 2063168700769;
// N_GEN 1081 serp5.lst:1211 OBJECT 0036013634000541 [PROVED]
static const long long W_0614 = 123906995257699;
// N_GEN 1083 serp5.lst:1213 OBJECT 3413053034000543 [PROVED]
static const long long W_0615 = 176471616381007;
// N_GEN 1085 serp5.lst:1215 OBJECT 5010000000360117 [PROVED]
static const long long W_0616 = 123769338200418;
// N_GEN 1087 serp5.lst:1217 OBJECT 3411051334000542 [PROVED]
static const long long W_0617 = 123906995257700;
// N_GEN 1089 serp5.lst:1219 OBJECT 3413053034000544 [PROVED]
static const long long W_0618 = 123700988411904;
// N_GEN 1091 serp5.lst:1221 OBJECT 3410054136200000 [PROVED]
static const long long W_0619 = 9895620149469;
// N_GEN 1093 serp5.lst:1224 OBJECT 0220000073100335 [PROVED]
static const long long W_0620 = 123150091190577;
// N_GEN 1094 serp5.lst:1225 OBJECT 3400043534100461 [PROVED]
static const long long W_0621 = 123150107935010;
// N_GEN 1096 serp5.lst:1227 OBJECT 3400043634000442 [PROVED]
static const long long W_0622 = 123701021966336;
// N_GEN 1098 serp5.lst:1229 OBJECT 3410054336200000 [PROVED]
static const long long W_0623 = 9895620149469;
// N_GEN 1100 serp5.lst:1232 OBJECT 0220000073100335 [PROVED]
static const long long W_0624 = 123150124745005;
// N_GEN 1101 serp5.lst:1233 OBJECT 3400043734100455 [PROVED]
static const long long W_0625 = 123150141522274;
// N_GEN 1103 serp5.lst:1235 OBJECT 3400044034100542 [PROVED]
static const long long W_0626 = 133040922460381;
// N_GEN 1105 serp5.lst:1237 OBJECT 3620000073100335 [PROVED]
static const long long W_0627 = 123150158299492;
// N_GEN 1107 serp5.lst:1239 OBJECT 3400044134100544 [PROVED]
static const long long W_0628 = 133040922460381;
// N_GEN 1109 serp5.lst:1241 OBJECT 3620000073100335 [PROVED]
static const long long W_0629 = 123150191853894;
// N_GEN 1111 serp5.lst:1243 OBJECT 3400044334100506 [PROVED]
static const long long W_0630 = 123150211776512;
// N_GEN 1113 serp5.lst:1245 OBJECT 3400044450100000 [PROVED]
static const long long W_0631 = 123769338789888;
// N_GEN 1115 serp5.lst:1247 OBJECT 3411051336200000 [PROVED]
static const long long W_0632 = 9895620149469;
// N_GEN 1117 serp5.lst:1252 OBJECT 0220000073100335 [PROVED]
static const long long W_0633 = 123150242185519;
// N_GEN 1118 serp5.lst:1253 OBJECT 3400044634100457 [PROVED]
static const long long W_0634 = 123150225408304;
// N_GEN 1120 serp5.lst:1255 OBJECT 3400044534100460 [PROVED]
static const long long W_0635 = 123150258962745;
// N_GEN 1122 serp5.lst:1257 OBJECT 3400044734100471 [PROVED]
static const long long W_0636 = 123150276296704;
// N_GEN 1124 serp5.lst:1259 OBJECT 3400045036200000 [PROVED]
static const long long W_0637 = 28592091382067;
// N_GEN 1126 serp5.lst:1261 OBJECT 0640043534640463 [PROVED]
static const long long W_0638 = 187466757734407;
// N_GEN 1128 serp5.lst:1263 OBJECT 5250000140100007 [PROVED]
static const long long W_0639 = 135793662820352;
// N_GEN 1130 serp5.lst:1265 OBJECT 3670035502200000 [PROVED]
static const long long W_0640 = 211655995728200;
// N_GEN 1131 serp5.lst:1267 OBJECT 6010000034120510 [PROVED]
static const long long W_0641 = 135244702318919;
// N_GEN 1133 serp5.lst:1269 OBJECT 3660043434100507 [PROVED]
static const long long W_0642 = 123150096433152;
// N_GEN 1135 serp5.lst:1271 OBJECT 3400043560100000 [PROVED]
static const long long W_0643 = 2062917632000;
// N_GEN 1137 serp5.lst:1273 OBJECT 0036011736200000 [PROVED]
static const long long W_0644 = 9895620149469;
// N_GEN 1139 serp5.lst:1276 OBJECT 0220000073100335 [PROVED]
static const long long W_0645 = 123150107967789;
// N_GEN 1140 serp5.lst:1277 OBJECT 3400043634100455 [PROVED]
static const long long W_0646 = 123150129987584;
// N_GEN 1142 serp5.lst:1279 OBJECT 3400043760100000 [PROVED]
static const long long W_0647 = 133040922460381;
// N_GEN 1144 serp5.lst:1281 OBJECT 3620000073100335 [PROVED]
static const long long W_0648 = 123150141522218;
// N_GEN 1146 serp5.lst:1283 OBJECT 3400044034100452 [PROVED]
static const long long W_0649 = 123150163542016;
// N_GEN 1148 serp5.lst:1285 OBJECT 3400044160100000 [PROVED]
static const long long W_0650 = 2063446704142;
// N_GEN 1150 serp5.lst:1287 OBJECT 0036015700400016 [PROVED]
static const long long W_0651 = 256186216644907;
// N_GEN 1152 serp5.lst:1289 OBJECT 7220000034100453 [PROVED]
static const long long W_0652 = 123150175076665;
// N_GEN 1154 serp5.lst:1291 OBJECT 3400044234100471 [PROVED]
static const long long W_0653 = 123150192034099;
// N_GEN 1156 serp5.lst:1293 OBJECT 3400044334640463 [PROVED]
static const long long W_0654 = 133040920559885;
// N_GEN 1158 serp5.lst:1295 OBJECT 3620000063700415 [PROVED]
static const long long W_0655 = 133040920559853;
// N_GEN 1160 serp5.lst:1297 OBJECT 3620000063700355 [PROVED]
static const long long W_0656 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0657 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0658 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0659 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0660 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0661 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0662 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0663 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0664 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0665 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0666 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0667 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0668 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0669 = 16691183357795;
// N_GEN 1174 serp5.lst:1311 OBJECT 0362707003407543 [PROVED]
static const long long W_0670 = 60688511608894;
// N_GEN 1175 serp5.lst:1312 OBJECT 1563104513224076 [PROVED]
static const long long W_0671 = 43019183599912;
// N_GEN 1176 serp5.lst:1313 OBJECT 1162005712030450 [PROVED]
static const long long W_0672 = 16540104334863;
// N_GEN 1177 serp5.lst:1316 OBJECT 0360541302617017 [PROVED]
static const long long W_0673 = 7696581398527;
// N_GEN 1178 serp5.lst:1317 OBJECT 0160000000007777 [PROVED]
static const long long W_0674 = 109278520369938;
// N_GEN 1179 serp5.lst:1318 OBJECT 3066154330661422 [PROVED]
static const long long W_0675 = 21317590147939;
// N_GEN 1180 serp5.lst:1319 OBJECT 0466154330661543 [PROVED]
static const long long W_0676 = 109278520369931;
// N_GEN 1181 serp5.lst:1320 OBJECT 3066154330661413 [PROVED]
static const long long W_0677 = 19791209299987;
// N_GEN 1182 serp5.lst:1321 OBJECT 0440000000000023 [PROVED]
static const long long W_0678 = 17592187092992;
// N_GEN 1183 serp5.lst:1322 OBJECT 0400000004000000 [PROVED]
static const long long W_0679 = 687203155968;
// N_GEN 1184 serp5.lst:1323 OBJECT 0012000040000000 [PROVED]
static const long long W_0680 = 16557351571215;
// N_GEN 1185 serp5.lst:1324 OBJECT 0360741703607417 [PROVED]
static const long long W_0681 = 16557353668389;
// N_GEN 1186 serp5.lst:1325 OBJECT 0360741713607445 [PROVED]
static const long long W_0682 = 16699086933807;
// N_GEN 1187 serp5.lst:1326 OBJECT 0363001711207457 [PROVED]
static const long long W_0683 = 16664727981883;
// N_GEN 1188 serp5.lst:1327 OBJECT 0362401714207473 [PROVED]
static const long long W_0684 = 280375465082880;
// N_GEN 1189 serp5.lst:1328 OBJECT 7760000000000000 [PROVED]
static const long long W_0685 = 34;
// N_GEN 1190 serp5.lst:1329 OBJECT 0000000000000042 [PROVED]
static const long long W_0686 = 37;
// N_GEN 1191 serp5.lst:1330 OBJECT 0000000000000045 [PROVED]
static const long long W_0687 = 42;
// N_GEN 1192 serp5.lst:1331 OBJECT 0000000000000052 [PROVED]
static const long long W_0688 = 19;
// N_GEN 1193 serp5.lst:1332 OBJECT 0000000000000023 [PROVED]
static const long long W_0689 = 12627891650560;
// N_GEN 1194 serp5.lst:1333 OBJECT 0267605077600000 [PROVED]
static const long long W_0690 = 28021054439424;
// N_GEN 1195 serp5.lst:1334 OBJECT 0627605077600000 [PROVED]
static const long long W_0691 = 65536;
// N_GEN 1196 serp5.lst:1335 OBJECT 0000000000200000 [PROVED]
static const long long W_0692 = 2147483648;
// N_GEN 1197 serp5.lst:1336 OBJECT 0000020000000000 [PROVED]
static const long long W_0693 = 2;
// N_GEN 1198 serp5.lst:1337 OBJECT 0000000000000002 [PROVED]
static const long long W_0694 = 128;
// N_GEN 1199 serp5.lst:1338 OBJECT 0000000000000200 [PROVED]
static const long long W_0695 = 140737488355328;
// N_GEN 1200 serp5.lst:1339 OBJECT 4000000000000000 [PROVED]
static const long long W_0696 = 1;
// N_GEN 1201 serp5.lst:1340 OBJECT 0000000000000001 [PROVED]
static const long long W_0697 = 109278520369935;
// N_GEN 1202 serp5.lst:1341 OBJECT 3066154330661417 [PROVED]
static const long long W_0698 = 16557351571299;
// N_GEN 1203 serp5.lst:1342 OBJECT 0360741703607543 [PROVED]
static const long long W_0699 = 281474976710655;
// N_GEN 1204 serp5.lst:1343 OBJECT 7777777777777777 [PROVED]
static const long long W_0700 = 65280;
// N_GEN 1205 serp5.lst:1344 OBJECT 0000000000177400 [PROVED]
static const long long W_0701 = 255;
// N_GEN 1206 serp5.lst:1345 OBJECT 0000000000000377 [PROVED]
static const long long W_0702 = 32767;
// N_GEN 1207 serp5.lst:1346 OBJECT 0000000000077777 [PROVED]
static const long long W_0703 = 4095;
// N_GEN 1208 serp5.lst:1347 OBJECT 0000000000007777 [PROVED]
static const long long W_0704 = 281474959933440;
// N_GEN 1209 serp5.lst:1348 OBJECT 7777777700000000 [PROVED]
static const long long W_0705 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0706 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0707 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0708 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0709 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0710 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0711 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0712 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0713 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0714 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0715 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0716 = 3;
// N_GEN 1221 serp5.lst:1360 OBJECT 0000000000000003 [PROVED]
static const long long W_0717 = 8589934592;
// N_GEN 1222 serp5.lst:1361 OBJECT 0000100000000000 [PROVED]
static const long long W_0718 = 50714973831176;
// N_GEN 1223 serp5.lst:1362 OBJECT 1342000000000010 [PROVED]
static const long long W_0719 = 50783693307912;
// N_GEN 1224 serp5.lst:1363 OBJECT 1343000000000010 [PROVED]
static const long long W_0720 = 549755953152;
// N_GEN 1225 serp5.lst:1364 OBJECT 0010000000420000 [PROVED]
static const long long W_0721 = 143360;
// N_GEN 1226 serp5.lst:1365 OBJECT 0000000000430000 [PROVED]
static const long long W_0722 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0723 = 1073741824;
// N_GEN 1228 serp5.lst:1367 OBJECT 0000010000000000 [PROVED]
static const long long W_0724 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0725 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0726 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0727 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0728 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0729 = 55173889079090;
// N_GEN 1234 serp5.lst:1373 OBJECT 1442705403633462 [PROVED]
static const long long W_0730 = 40875878915855;
// N_GEN 1235 serp5.lst:1374 OBJECT 1122645017417417 [PROVED]
static const long long W_0731 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0732 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0733 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0734 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0735 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0736 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0737 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0738 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0739 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0740 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0741 = 55173889074976;
// N_GEN 1237 serp5.lst:1376 OBJECT 1442705403623440 [PROVED]
static const long long W_0742 = 51849669910287;
// N_GEN 1238 serp5.lst:1377 OBJECT 1362406112017417 [PROVED]
static const long long W_0743 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0744 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0745 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0746 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0747 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0748 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0749 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0750 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0751 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0752 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0753 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0754 = 99348404460123;
// N_GEN 1241 serp5.lst:1382 OBJECT 2645553226655133 [PROVED]
static const long long W_0755 = 4096;
// N_GEN 1242 serp5.lst:1383 OBJECT 0000000000010000 [PROVED]
static const long long W_0756 = 1;
// N_GEN 1243 serp5.lst:1384 OBJECT 0000000000000001 [PROVED]
static const long long W_0757 = 1;
// N_GEN 1244 serp5.lst:1385 OBJECT 0000000000000001 [PROVED]
static const long long W_0758 = 153862908477440;
// N_GEN 1245 serp5.lst:1386 OBJECT 4277000000200000 [PROVED]
static const long long W_0759 = 158260954923008;
// N_GEN 1246 serp5.lst:1387 OBJECT 4377000000000000 [PROVED]
static const long long W_0760 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0761 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0762 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0763 = 0;
// N_GEN serp5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0764 = 281474976710653;
// N_GEN 1249 serp5.lst:1390 OBJECT 7777777777777775 [PROVED]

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
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, "-")) return 0x0b;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "/^")) return 0x8c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "1^")) return 0x81;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "2^")) return 0x82;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "7")) return 0x07;
    if (!strcmp(tok, "8")) return 0x08;
    if (!strcmp(tok, "8^")) return 0x88;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "9^")) return 0x89;
    if (!strcmp(tok, "=^")) return 0x95;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "Z^")) return 0xcc;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "Г")) return 0x23;
    if (!strcmp(tok, "И^")) return 0xa8;
    if (!strcmp(tok, "М^")) return 0xac;
    if (!strcmp(tok, "Щ")) return 0x39;
    if (!strcmp(tok, "Э^")) return 0xbc;
    if (!strcmp(tok, "Ю")) return 0x3d;
    if (!strcmp(tok, "‘")) return 0x1a;
    if (!strcmp(tok, "‘^")) return 0x9a;
    if (!strcmp(tok, "≠")) return 0x1c;
    if (!strcmp(tok, "␤")) return 0x7c;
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
    // --- WORD 0000 @ 006000 ---
// GENERATED/FROM-LST serp5.lst:19 N_GEN 0030 КОМАНДА 07 24 06563 УИА ВАSЕ(М7)
// GENERATED/FROM-LST serp5.lst:20 N_GEN 0031 КОМАНДА 10 24 10000 УИА
// ’10000’(М10)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3640656342410000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 006001 ---
// GENERATED/FROM-LST serp5.lst:21 N_GEN 0032 КОМАНДА 00 30 06564  ПБ    G06564
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300656402200000
    emit_word(W_0001, f);
    // === SECTION: G06002 ===
    // --- WORD 0002 @ 006002 ---
// GENERATED/FROM-LST serp5.lst:23 N_GEN 0033 КОМАНДА 11 24 0000 G06002 УИА
// ЛПРОЗ(М11)
// GENERATED/N2 L: +СЕРП/ЛПРОЗ=076000 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4647600002200000
    // TEXT ‘^ ␤ _ 9 _ _
    emit_text_word(TEXT_00, f);
    // === SECTION: G06003 ===
    // --- WORD 0003 @ 006003 ---
// GENERATED/FROM-LST serp5.lst:25 N_GEN 0034 КОМАНДА 05 24 0000 G06003 УИА
// БУФАРХ+5(М5)
// GENERATED/FROM-LST serp5.lst:26 N_GEN 0035 КОМАНДА 15 31 06344 ПВ G06344(М15)
// GENERATED/N2 L: +СЕРП/БУФАРХ=074001 +literal 00005 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2647400667106344
    emit_word(W_0003, f);
    // --- WORD 0004 @ 006004 ---
// GENERATED/FROM-LST serp5.lst:27 N_GEN 0036 КОМАНДА 11 010 0000  СЧ    (М11)
// GENERATED/FROM-LST serp5.lst:28 N_GEN 0037 КОМАНДА 00 036 0063  СДА   64-13
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4410000000360063
    emit_word(W_0004, f);
    // --- WORD 0005 @ 006005 ---
// GENERATED/FROM-LST serp5.lst:30 N_GEN 0038 КОМАНДА 13 31 0000 ПВ ЗПДАТА(М13)
// GENERATED/N2 R: +СЕРП/ЗПДАТА=004475 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057104475
    // TEXT 9 _ _ Э^ 9^ Ю
    emit_text_word(TEXT_01, f);
    // --- WORD 0006 @ 006006 ---
// GENERATED/FROM-LST serp5.lst:31 N_GEN 0039 КОМАНДА 00 010 0000 СЧ БУФАРХ+5
// GENERATED/FROM-LST serp5.lst:32 N_GEN 0040 КОМАНДА 00 012 0000 НТЖ БУФАРХ-1
// GENERATED/N2 L: +СЕРП/БУФАРХ=074001 +literal 00005 +extra 00000
// GENERATED/N2 R: +СЕРП/БУФАРХ=074001 -literal 00001 +extra 20000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110400601124000
    // TEXT 4 8^ 6 4 И^ _
    emit_text_word(TEXT_02, f);
    // --- WORD 0007 @ 006007 ---
// GENERATED/FROM-LST serp5.lst:33 N_GEN 0041 КОМАНДА 00 27 06011  ПЕ    G06011
// GENERATED/FROM-LST serp5.lst:34 N_GEN 0042 КОМАНДА 00 010 0000 СЧ БУФАРХ+6
// GENERATED/N2 R: +СЕРП/БУФАРХ=074001 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270601101104007
    // TEXT - /^ 9 4 8^ 7
    emit_text_word(TEXT_03, f);
    // --- WORD 0008 @ 006010 ---
// GENERATED/FROM-LST serp5.lst:35 N_GEN 0043 КОМАНДА 00 012 0000  НТЖ   БУФАРХ
// GENERATED/FROM-LST serp5.lst:36 N_GEN 0044 КОМАНДА 00 26 06015  ПО    G06015
// GENERATED/N2 L: +СЕРП/БУФАРХ=074001 +extra 20000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0112400102606015
    // TEXT 4 И^ 1 - / ,
    emit_text_word(TEXT_04, f);
    // === SECTION: G06011 ===
    // --- WORD 0009 @ 006011 ---
// GENERATED/FROM-LST serp5.lst:37 N_GEN 0045 КОМАНДА 11 25 00002 G06011 СЛИА
// 2(М11)
// GENERATED/FROM-LST serp5.lst:38 N_GEN 0046 КОМАНДА 11 25 0000 СЛИА
// ШАГ+21(М11)
// GENERATED/N2 R: +СЕРП/ШАГ=000753 +literal 00025 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4650000246501000
    // TEXT ‘^ 0^ 2 ‘^ 2^ _
    emit_text_word(TEXT_05, f);
    // --- WORD 0010 @ 006012 ---
// GENERATED/FROM-LST serp5.lst:39 N_GEN 0047 КОМАНДА 11 34 06014 ПИО
// G06014(М11)
// GENERATED/FROM-LST serp5.lst:40 N_GEN 0048 КОМАНДА 11 25 77000 СЛИА
// ’77000’(М11)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4740601446577000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 006013 ---
// GENERATED/FROM-LST serp5.lst:41 N_GEN 0049 КОМАНДА 00 30 06003  ПБ    G06003
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300600302200000
    // TEXT / / 3 9 _ _
    emit_text_word(TEXT_06, f);
    // === SECTION: G06014 ===
    // --- WORD 0012 @ 006014 ---
// GENERATED/FROM-LST serp5.lst:43 N_GEN 0050 КОМАНДА 00 010 0000  G06014 СЧ
// GENERATED/FROM-LST serp5.lst:44 N_GEN 0051 КОМАНДА 14 30 00000  ПБ    (М14)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000063000000
    // TEXT _ 0^ _ Z^ _ _
    emit_text_word(TEXT_07, f);
    // === SECTION: G06015 ===
    // --- WORD 0013 @ 006015 ---
// GENERATED/FROM-LST serp5.lst:45 N_GEN 0052 КОМАНДА 00 010 0000 G06015 СЧ
// БУФАРХ+5
// GENERATED/FROM-LST serp5.lst:46 N_GEN 0053 КОМАНДА 00 000 0000 ЗП БУФАРХ+8
// GENERATED/N2 L: +СЕРП/БУФАРХ=074001 +literal 00005 +extra 00000
// GENERATED/N2 R: +СЕРП/БУФАРХ=074001 +literal 00010 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110400601004011
    // TEXT 4 8^ 6 4 8 9
    emit_text_word(TEXT_08, f);
    // --- WORD 0014 @ 006016 ---
// GENERATED/FROM-LST serp5.lst:47 N_GEN 0054 КОМАНДА 00 010 0000 СЧ БУФАРХ+6
// GENERATED/FROM-LST serp5.lst:48 N_GEN 0055 КОМАНДА 00 000 0000 ЗП БУФАРХ+9
// GENERATED/N2 L: +СЕРП/БУФАРХ=074001 +literal 00006 +extra 00000
// GENERATED/N2 R: +СЕРП/БУФАРХ=074001 +literal 00011 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110400701004012
    // TEXT 4 8^ 7 4 8 +
    emit_text_word(TEXT_09, f);
    // --- WORD 0015 @ 006017 ---
// GENERATED/FROM-LST serp5.lst:49 N_GEN 0056 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST serp5.lst:50 N_GEN 0057 КОМАНДА 14 30 00000  ПБ    (М14)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001163000000
    // TEXT 2 А 9 Z^ _ _
    emit_text_word(TEXT_10, f);
    // === SECTION: G06020 ===
    // --- WORD 0016 @ 006020 ---
// GENERATED/FROM-LST serp5.lst:51 N_GEN 0058 КОМАНДА 07 24 77774 G06020 УИА
// -4(М7)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3647777402200000
    emit_word(W_0016, f);
    // === SECTION: G06021 ===
    // --- WORD 0017 @ 006021 ---
// GENERATED/FROM-LST serp5.lst:53 N_GEN 0059 КОМАНДА 00 010 0000 G06021 СЧ
// СИМВОЛ
// GENERATED/FROM-LST serp5.lst:54 N_GEN 0060 КОМАНДА 15 31 0000 ПВ ЗАПСИМ(М15)
// GENERATED/N2 L: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/N2 R: +СЕРП/ЗАПСИМ=001775 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110003467101775
    emit_word(W_0017, f);
    // --- WORD 0018 @ 006022 ---
// GENERATED/FROM-LST serp5.lst:56 N_GEN 0061 КОМАНДА 15 31 0000 ПВ СЧИТ(М15)
// GENERATED/N2 R: +СЕРП/СЧИТ=000625 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067100625
    // TEXT 9 _ _ "^ 1^ =^
    emit_text_word(TEXT_11, f);
    // --- WORD 0019 @ 006023 ---
// GENERATED/FROM-LST serp5.lst:57 N_GEN 0062 КОМАНДА 00 012 0000  НТЖ   ЕТХ
// GENERATED/FROM-LST serp5.lst:58 N_GEN 0063 КОМАНДА 00 26 06043  ПО    G06043
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 20000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012017102606043
    emit_word(W_0019, f);
    // --- WORD 0020 @ 006024 ---
// GENERATED/FROM-LST serp5.lst:59 N_GEN 0064 КОМАНДА 00 010 0000  СЧ    СИМВОЛ
// GENERATED/FROM-LST serp5.lst:60 N_GEN 0065 КОМАНДА 00 012 0000  НТЖ   Е4П1
// GENERATED/N2 L: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/N2 R: +СЕРП/Е4П1=000032 +extra 20000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110003400120032
    // TEXT 4 0^ ≠ _ А^ ‘
    emit_text_word(TEXT_12, f);
    // --- WORD 0021 @ 006025 ---
// GENERATED/FROM-LST serp5.lst:61 N_GEN 0066 КОМАНДА 00 26 06043  ПО    G06043
// GENERATED/FROM-LST serp5.lst:62 N_GEN 0067 КОМАНДА 00 010 0000  СЧ    СИМВОЛ
// GENERATED/N2 R: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260604301100034
    // TEXT - / Г 4 0^ ≠
    emit_text_word(TEXT_13, f);
    // --- WORD 0022 @ 006026 ---
// GENERATED/FROM-LST serp5.lst:63 N_GEN 0068 КОМАНДА 00 012 6071  НТЖ   D06071
// GENERATED/FROM-LST serp5.lst:64 N_GEN 0069 КОМАНДА 00 26 06043  ПО    G06043
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012607102606043
    // TEXT _ М^ Щ - / Г
    emit_text_word(TEXT_14, f);
    // --- WORD 0023 @ 006027 ---
// GENERATED/FROM-LST serp5.lst:65 N_GEN 0070 КОМАНДА 07 37 06021 ЦИКЛ
// G06021(М7)
// GENERATED/FROM-LST serp5.lst:66 N_GEN 0071 КОМАНДА 00 010 0000  СЧ    СИМВОЛ
// GENERATED/N2 R: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3770602101100034
    emit_word(W_0023, f);
    // --- WORD 0024 @ 006030 ---
// GENERATED/FROM-LST serp5.lst:68 N_GEN 0072 КОМАНДА 15 31 0000 ПВ ЗАПСИМ(М15)
// GENERATED/N2 R: +СЕРП/ЗАПСИМ=001775 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067101775
    emit_word(W_0024, f);
    // --- WORD 0025 @ 006031 ---
// GENERATED/FROM-LST serp5.lst:69 N_GEN 0073 КОМАНДА 00 010 0000  СЧ    В143
// GENERATED/FROM-LST serp5.lst:70 N_GEN 0074 КОМАНДА 15 31 0000 ПВ ЗАПСИМ(М15)
// GENERATED/N2 L: +СЕРП/В143=000126 +extra 00000
// GENERATED/N2 R: +СЕРП/ЗАПСИМ=001775 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010012667101775
    emit_word(W_0025, f);
    // --- WORD 0026 @ 006032 ---
// GENERATED/FROM-LST serp5.lst:71 N_GEN 0075 КОМАНДА 07 24 77777  УИА   -1(М7)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3647777702200000
    emit_word(W_0026, f);
    // --- WORD 0027 @ 006033 ---
// GENERATED/FROM-LST serp5.lst:74 N_GEN 0076 КОМАНДА 15 31 0000 G06033 ПВ
// СЧИТ(М15)
// GENERATED/N2 R: +СЕРП/СЧИТ=000625 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067100625
    // TEXT 9 _ _ "^ 1^ =^
    emit_text_word(TEXT_15, f);
    // --- WORD 0028 @ 006034 ---
// GENERATED/FROM-LST serp5.lst:75 N_GEN 0077 КОМАНДА 00 012 0000  НТЖ   ЕТХ
// GENERATED/FROM-LST serp5.lst:76 N_GEN 0078 КОМАНДА 00 26 06055  ПО    G06055
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 20000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012017102606055
    emit_word(W_0028, f);
    // --- WORD 0029 @ 006035 ---
// GENERATED/FROM-LST serp5.lst:77 N_GEN 0079 КОМАНДА 00 010 0000  СЧ    СИМВОЛ
// GENERATED/FROM-LST serp5.lst:78 N_GEN 0080 КОМАНДА 00 012 0000  НТЖ   Е4П1
// GENERATED/N2 L: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/N2 R: +СЕРП/Е4П1=000032 +extra 20000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110003400120032
    emit_word(W_0029, f);
    // --- WORD 0030 @ 006036 ---
// GENERATED/FROM-LST serp5.lst:81 N_GEN 0081 КОМАНДА 00 26 06055  ПО    G06055
// GENERATED/FROM-LST serp5.lst:82 N_GEN 0082 КОМАНДА 00 010 0000  СЧ    СИМВОЛ
// GENERATED/N2 R: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260605501100034
    emit_word(W_0030, f);
    // --- WORD 0031 @ 006037 ---
// GENERATED/FROM-LST serp5.lst:83 N_GEN 0083 КОМАНДА 00 012 6071  НТЖ   D06071
// GENERATED/FROM-LST serp5.lst:84 N_GEN 0084 КОМАНДА 00 26 06055  ПО    G06055
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012607102606055
    emit_word(W_0031, f);
    // --- WORD 0032 @ 006040 ---
// GENERATED/FROM-LST serp5.lst:85 N_GEN 0085 КОМАНДА 07 37 06033 ЦИКЛ
// G06033(М7)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3770603302200000
    emit_word(W_0032, f);
    // === SECTION: G06041 ===
    // --- WORD 0033 @ 006041 ---
// GENERATED/FROM-LST serp5.lst:87 N_GEN 0086 КОМАНДА 00 010 0000 G06041 СЧ Е4П1
// GENERATED/FROM-LST serp5.lst:88 N_GEN 0087 КОМАНДА 15 31 0000 ПВ ДОБИТЬ(М15)
// GENERATED/N2 L: +СЕРП/Е4П1=000032 +extra 00000
// GENERATED/N2 R: +СЕРП/ДОБИТЬ=001757 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010003267101757
    emit_word(W_0033, f);
    // --- WORD 0034 @ 006042 ---
// GENERATED/FROM-LST serp5.lst:89 N_GEN 0088 КОМАНДА 07 37 06041 ЦИКЛ
// G06041(М7)
// GENERATED/FROM-LST serp5.lst:90 N_GEN 0089 КОМАНДА 14 30 00000  ПБ    (М14)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3770604163000000
    emit_word(W_0034, f);
    // === SECTION: G06043 ===
    // --- WORD 0035 @ 006043 ---
// GENERATED/FROM-LST serp5.lst:91 N_GEN 0090 КОМАНДА 07 35 06055 G06043 ПИНО
// G06055(М7)
// GENERATED/FROM-LST serp5.lst:92 N_GEN 0091 КОМАНДА 00 010 0000  СЧ    ТЧК
// GENERATED/N2 R: +СЕРП/ТЧК=000203 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3750605500100203
    emit_word(W_0035, f);
    // --- WORD 0036 @ 006044 ---
// GENERATED/FROM-LST serp5.lst:94 N_GEN 0092 КОМАНДА 15 31 0000 ПВ ЗАПСИМ(М15)
// GENERATED/N2 R: +СЕРП/ЗАПСИМ=001775 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067101775
    emit_word(W_0036, f);
    // --- WORD 0037 @ 006045 ---
// GENERATED/FROM-LST serp5.lst:95 N_GEN 0093 КОМАНДА 00 010 0000  СЧ    В143
// GENERATED/FROM-LST serp5.lst:96 N_GEN 0094 КОМАНДА 15 31 0000 ПВ ЗАПСИМ(М15)
// GENERATED/N2 L: +СЕРП/В143=000126 +extra 00000
// GENERATED/N2 R: +СЕРП/ЗАПСИМ=001775 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010012667101775
    emit_word(W_0037, f);
    // --- WORD 0038 @ 006046 ---
// GENERATED/FROM-LST serp5.lst:98 N_GEN 0095 КОМАНДА 00 050 0114  Э50   ’114’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000500114
    emit_word(W_0038, f);
    // --- WORD 0039 @ 006047 ---
// GENERATED/FROM-LST serp5.lst:99 N_GEN 0096 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST serp5.lst:100 N_GEN 0097 КОМАНДА 00 011 0000  И     Е4П1
// GENERATED/N2 R: +СЕРП/Е4П1=000032 +extra 10000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036012000110032
    emit_word(W_0039, f);
    // --- WORD 0040 @ 006050 ---
// GENERATED/FROM-LST serp5.lst:102 N_GEN 0098 КОМАНДА 15 31 0000 ПВ ЗАПСИМ(М15)
// GENERATED/N2 R: +СЕРП/ЗАПСИМ=001775 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067101775
    emit_word(W_0040, f);
    // --- WORD 0041 @ 006051 ---
// GENERATED/FROM-LST serp5.lst:104 N_GEN 0099 КОМАНДА 00 050 0114  Э50   ’114’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000500114
    emit_word(W_0041, f);
    // --- WORD 0042 @ 006052 ---
// GENERATED/FROM-LST serp5.lst:105 N_GEN 0100 КОМАНДА 00 036 0124  СДА   64+20
// GENERATED/FROM-LST serp5.lst:106 N_GEN 0101 КОМАНДА 00 011 0000  И     Е4П1
// GENERATED/N2 R: +СЕРП/Е4П1=000032 +extra 10000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036012400110032
    emit_word(W_0042, f);
    // --- WORD 0043 @ 006053 ---
// GENERATED/FROM-LST serp5.lst:108 N_GEN 0102 КОМАНДА 15 31 0000 ПВ ЗАПСИМ(М15)
// GENERATED/N2 R: +СЕРП/ЗАПСИМ=001775 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067101775
    emit_word(W_0043, f);
    // --- WORD 0044 @ 006054 ---
// GENERATED/FROM-LST serp5.lst:109 N_GEN 0103 КОМАНДА 00 30 06041  ПБ    G06041
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300604102200000
    emit_word(W_0044, f);
    // === SECTION: G06055 ===
    // --- WORD 0045 @ 006055 ---
// GENERATED/FROM-LST serp5.lst:111 N_GEN 0104 КОМАНДА 01 24 06057 G06055 УИА
// G06055+2(М1)
// GENERATED/FROM-LST serp5.lst:112 N_GEN 0105 КОМАНДА 13 24 06061 УИА
// G06061(М13)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640605756406061
    emit_word(W_0045, f);
    // --- WORD 0046 @ 006056 ---
// GENERATED/FROM-LST serp5.lst:113 N_GEN 0106 КОМАНДА 00 30  0000  ПБ    ВЫДША
// GENERATED/N2 L: +СЕРП/ВЫДША=000712 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300071202200000
    emit_word(W_0046, f);
    // --- WORD 0047 @ 006057 ---
// GENERATED/FROM-LST serp5.lst:115 N_GEN 0107 КОМАНДА 1343401603 621017 КОНД
// П’ОШ. В ’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343401603621017
    emit_word(W_0047, f);
    // --- WORD 0048 @ 006060 ---
// GENERATED/FROM-LST serp5.lst:116 N_GEN 0108 КОМАНДА 1102006211 207777 КОНД
// П’ДАТЕ 0’В’377’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1102006211207777
    emit_word(W_0048, f);
    // === SECTION: G06061 ===
    // --- WORD 0049 @ 006061 ---
// GENERATED/FROM-LST serp5.lst:117 N_GEN 0109 КОМАНДА 00 010 6066 G06061 СЧ
// D06066
// GENERATED/FROM-LST serp5.lst:118 N_GEN 0110 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010606601001400
    emit_word(W_0049, f);
    // --- WORD 0050 @ 006062 ---
// GENERATED/FROM-LST serp5.lst:119 N_GEN 0111 КОМАНДА 15 24 0000 УИА НАЧ1(М15)
// GENERATED/FROM-LST serp5.lst:120 N_GEN 0112 КОМАНДА 14 31 0000 ПВ ПРИЕМ(М14)
// GENERATED/N2 L: +СЕРП/НАЧ1=000275 +extra 00000
// GENERATED/N2 R: +СЕРП/ПРИЕМ=000455 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640027563100455
    emit_word(W_0050, f);
    // --- WORD 0051 @ 006063 ---
// GENERATED/FROM-LST serp5.lst:121 N_GEN 0113 КОМАНДА 00 010 0000  СЧ    БФВВ
// GENERATED/FROM-LST serp5.lst:122 N_GEN 0114 КОМАНДА 00 012 6070  НТЖ   D06070
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110140000126070
    emit_word(W_0051, f);
    // --- WORD 0052 @ 006064 ---
// GENERATED/FROM-LST serp5.lst:123 N_GEN 0115 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/FROM-LST serp5.lst:124 N_GEN 0116 КОМАНДА 00 26 06260  ПО    G06260
// GENERATED/N2 L: +СЕРП/Е48П25=000027 +extra 10000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011002702606260
    emit_word(W_0052, f);
    // --- WORD 0053 @ 006065 ---
// GENERATED/FROM-LST serp5.lst:125 N_GEN 0117 КОМАНДА 15 24 06104 УИА
// G06104(М15)
// GENERATED/FROM-LST serp5.lst:126 N_GEN 0118 КОМАНДА 00 30  0000  ПБ    СЧИТ
// GENERATED/N2 R: +СЕРП/СЧИТ=000625 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640610403000625
    emit_word(W_0053, f);
    // === SECTION: D06066 ===
    // --- WORD 0054 @ 006066 ---
// GENERATED/FROM-LST serp5.lst:127 N_GEN 0119 КОМАНДА 1102006210 005777 D06066
// КОНД П’ДАТА-0’В’377’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1102006210005777
    emit_word(W_0054, f);
    // === SECTION: D06067 ===
    // --- WORD 0055 @ 006067 ---
// GENERATED/FROM-LST serp5.lst:128 N_GEN 0120 КОМАНДА 1102006210 017417 D06067
// КОНД П’ДАТА: ’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1102006210017417
    emit_word(W_0055, f);
    // === SECTION: D06070 ===
    // --- WORD 0056 @ 006070 ---
// GENERATED/FROM-LST serp5.lst:129 N_GEN 0121 КОМАНДА 1342145300 000000 D06070
// КОНД П’ОГЛ000’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342145300000000
    emit_word(W_0056, f);
    // === SECTION: D06071 ===
    // --- WORD 0057 @ 006071 ---
// GENERATED/FROM-LST serp5.lst:130 N_GEN 0122 КОМАНДА 0000000000 000013 D06071
// КОНД П’-’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000013
    emit_word(W_0057, f);
    // === SECTION: D06072 ===
    // --- WORD 0058 @ 006072 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0058, f);
    // === SECTION: D06073 ===
    // --- WORD 0059 @ 006073 ---
// GENERATED/FROM-LST serp5.lst:132 N_GEN 0124 КОМАНДА 0000000000 537440 D06073
// КОНД Ф’180000’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000537440
    emit_word(W_0059, f);
    // === SECTION: D06074 ===
    // --- WORD 0060 @ 006074 ---
// GENERATED/FROM-LST serp5.lst:133 N_GEN 0125 КОМАНДА 0000000000 000030 D06074
// КОНД В’0000000000000030’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000030
    emit_word(W_0060, f);
    // === SECTION: G06075 ===
    // --- WORD 0061 @ 006075 ---
// GENERATED/FROM-LST serp5.lst:134 N_GEN 0126 КОМАНДА 00 010 6074 G06075 СЧ
// D06074
// GENERATED/FROM-LST serp5.lst:135 N_GEN 0127 КОМАНДА 00 015 0000  ИЛИ   Е48
// GENERATED/N2 R: +СЕРП/Е48=000036 +extra 50000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010607400150036
    emit_word(W_0061, f);
    // --- WORD 0062 @ 006076 ---
// GENERATED/FROM-LST serp5.lst:136 N_GEN 0128 КОМАНДА 00 017 6073  УМН   D06073
// GENERATED/FROM-LST serp5.lst:137 N_GEN 0129 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0017607300310100
    emit_word(W_0062, f);
    // --- WORD 0063 @ 006077 ---
// GENERATED/FROM-LST serp5.lst:138 N_GEN 0130 КОМАНДА 00 000 6072  ЗП    D06072
// GENERATED/FROM-LST serp5.lst:139 N_GEN 0131 КОМАНДА 00 010 0000  СЧ    МД2053
// GENERATED/N2 R: +СЕРП/МД2053=070070 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000607201100070
    emit_word(W_0063, f);
    // --- WORD 0064 @ 006100 ---
// GENERATED/FROM-LST serp5.lst:141 N_GEN 0132 КОМАНДА 13 31 0000 ПВ ЗАХВАТ(М13)
// GENERATED/N2 R: +СЕРП/ЗАХВАТ=001300 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057101300
    emit_word(W_0064, f);
    // --- WORD 0065 @ 006101 ---
// GENERATED/FROM-LST serp5.lst:142 N_GEN 0133 КОМАНДА 00 000 0000  ЗП    СИМВОЛ
// GENERATED/FROM-LST serp5.lst:143 N_GEN 0134 КОМАНДА 00 070 6320  Э70   ЗН1741
// GENERATED/N2 L: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100003400706320
    emit_word(W_0065, f);
    // --- WORD 0066 @ 006102 ---
// GENERATED/FROM-LST serp5.lst:147 N_GEN 0135 КОМАНДА 14 31 0000 ПВ ПРОГПБ(М14)
// GENERATED/N2 R: +СЕРП/ПРОГПБ=000644 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000063100644
    emit_word(W_0066, f);
    // --- WORD 0067 @ 006103 ---
// GENERATED/FROM-LST serp5.lst:148 N_GEN 0136 КОМАНДА 00 26 06061  ПО    G06061
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260606102200000
    emit_word(W_0067, f);
    // === SECTION: G06104 ===
    // --- WORD 0068 @ 006104 ---
// GENERATED/FROM-LST serp5.lst:150 N_GEN 0137 КОМАНДА 05 24 0000 G06104 УИА
// БУФАРХ-1(М5)
// GENERATED/FROM-LST serp5.lst:151 N_GEN 0138 КОМАНДА 15 31 06344 ПВ
// G06344(М15)
// GENERATED/N2 L: +СЕРП/БУФАРХ=074001 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2647400067106344
    emit_word(W_0068, f);
    // --- WORD 0069 @ 006105 ---
// GENERATED/FROM-LST serp5.lst:153 N_GEN 0139 КОМАНДА 14 31 06020 ПВ
// G06020(М14)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063106020
    emit_word(W_0069, f);
    // --- WORD 0070 @ 006106 ---
// GENERATED/FROM-LST serp5.lst:154 N_GEN 0140 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST serp5.lst:155 N_GEN 0141 КОМАНДА 14 31 0000 ПВ ПРОГОН(М14)
// GENERATED/N2 R: +СЕРП/ПРОГОН=000633 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240000063100633
    emit_word(W_0070, f);
    // --- WORD 0071 @ 006107 ---
// GENERATED/FROM-LST serp5.lst:156 N_GEN 0142 КОМАНДА 00 27 06111  ПЕ    G06111
// GENERATED/FROM-LST serp5.lst:157 N_GEN 0143 КОМАНДА 00 000 0000 ЗП БУФАРХ+2
// GENERATED/N2 R: +СЕРП/БУФАРХ=074001 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270611101004003
    emit_word(W_0071, f);
    // --- WORD 0072 @ 006110 ---
// GENERATED/FROM-LST serp5.lst:158 N_GEN 0144 КОМАНДА 00 30 06113  ПБ    G06113
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300611302200000
    emit_word(W_0072, f);
    // === SECTION: G06111 ===
    // --- WORD 0073 @ 006111 ---
// GENERATED/FROM-LST serp5.lst:160 N_GEN 0145 КОМАНДА 05 24 0000 G06111 УИА
// БУФАРХ+2(М5)
// GENERATED/FROM-LST serp5.lst:161 N_GEN 0146 КОМАНДА 15 31 06344 ПВ
// G06344(М15)
// GENERATED/N2 L: +СЕРП/БУФАРХ=074001 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2647400367106344
    emit_word(W_0073, f);
    // --- WORD 0074 @ 006112 ---
// GENERATED/FROM-LST serp5.lst:163 N_GEN 0147 КОМАНДА 14 31 06020 ПВ
// G06020(М14)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063106020
    emit_word(W_0074, f);
    // === SECTION: G06113 ===
    // --- WORD 0075 @ 006113 ---
// GENERATED/FROM-LST serp5.lst:164 N_GEN 0148 КОМАНДА 17 24 77000 G06113 УИА
// ’77000’(М17)
// GENERATED/FROM-LST serp5.lst:165 N_GEN 0149 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7647700000100000
    emit_word(W_0075, f);
    // === SECTION: G06114 ===
    // --- WORD 0076 @ 006114 ---
// GENERATED/FROM-LST serp5.lst:166 N_GEN 0150 КОМАНДА 17 000 0000 G06114 ЗП
// (М17)
// GENERATED/FROM-LST serp5.lst:167 N_GEN 0151 КОМАНДА 17 35 06114 ПИНО
// G06114(М17)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000077506114
    emit_word(W_0076, f);
    // --- WORD 0077 @ 006115 ---
// GENERATED/FROM-LST serp5.lst:169 N_GEN 0152 КОМАНДА 14 31 06002 ПВ
// G06002(М14)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063106002
    emit_word(W_0077, f);
    // === SECTION: G06116 ===
    // --- WORD 0078 @ 006116 ---
// GENERATED/FROM-LST serp5.lst:170 N_GEN 0153 КОМАНДА 00 26 06260 G06116 ПО
// G06260
// GENERATED/FROM-LST serp5.lst:171 N_GEN 0154 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260626000400011
    emit_word(W_0078, f);
    // --- WORD 0079 @ 006117 ---
// GENERATED/FROM-LST serp5.lst:172 N_GEN 0155 КОМАНДА 00 000 0000 ЗП БУФАРХ+14
// GENERATED/FROM-LST serp5.lst:173 N_GEN 0156 КОМАНДА 07 24 77400 УИА
// ’77400’(М7)
// GENERATED/N2 L: +СЕРП/БУФАРХ=074001 +literal 00016 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100401736477400
    emit_word(W_0079, f);
    // === SECTION: G06120 ===
    // --- WORD 0080 @ 006120 ---
// GENERATED/FROM-LST serp5.lst:174 N_GEN 0157 КОМАНДА 00 010 6067 G06120 СЧ
// D06067
// GENERATED/FROM-LST serp5.lst:175 N_GEN 0158 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010606701001400
    emit_word(W_0080, f);
    // --- WORD 0081 @ 006121 ---
// GENERATED/FROM-LST serp5.lst:176 N_GEN 0159 КОМАНДА 00 010 0000 СЧ БУФАРХ+5
// GENERATED/FROM-LST serp5.lst:177 N_GEN 0160 КОМАНДА 00 000 0000  ЗП    БФВВ+1
// GENERATED/N2 L: +СЕРП/БУФАРХ=074001 +literal 00005 +extra 00000
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110400601001401
    emit_word(W_0081, f);
    // --- WORD 0082 @ 006122 ---
// GENERATED/FROM-LST serp5.lst:178 N_GEN 0161 КОМАНДА 00 010 0000 СЧ БУФАРХ+6
// GENERATED/FROM-LST serp5.lst:179 N_GEN 0162 КОМАНДА 00 000 0000  ЗП    БФВВ+2
// GENERATED/N2 L: +СЕРП/БУФАРХ=074001 +literal 00006 +extra 00000
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110400701001402
    emit_word(W_0082, f);
    // --- WORD 0083 @ 006123 ---
// GENERATED/FROM-LST serp5.lst:180 N_GEN 0163 КОМАНДА 00 010 0000  СЧ    М40ЕТХ
// GENERATED/FROM-LST serp5.lst:181 N_GEN 0164 КОМАНДА 00 000 0000  ЗП    БФВВ+3
// GENERATED/N2 L: +СЕРП/М40ЕТХ=000164 +extra 00000
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +literal 00003 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010016401001403
    emit_word(W_0083, f);
    // --- WORD 0084 @ 006124 ---
// GENERATED/FROM-LST serp5.lst:182 N_GEN 0165 КОМАНДА 14 24 06061 УИА
// G06061(М14)
// GENERATED/FROM-LST serp5.lst:183 N_GEN 0166 КОМАНДА 01 24 0000 УИА БФВВ(М1)
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6240606106471400
    emit_word(W_0084, f);
    // --- WORD 0085 @ 006125 ---
// GENERATED/FROM-LST serp5.lst:185 N_GEN 0167 КОМАНДА 13 31 0000 ПВ ВЫДШАГ(М13)
// GENERATED/N2 R: +СЕРП/ВЫДШАГ=000713 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057100713
    emit_word(W_0085, f);
    // --- WORD 0086 @ 006126 ---
// GENERATED/FROM-LST serp5.lst:186 N_GEN 0168 КОМАНДА 01 24 06310 УИА
// D06305+3(М1)
// GENERATED/FROM-LST serp5.lst:187 N_GEN 0169 КОМАНДА 13 31 0000 ПВ ВЫДШАГ(М13)
// GENERATED/N2 R: +СЕРП/ВЫДШАГ=000713 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0640631057100713
    emit_word(W_0086, f);
    // --- WORD 0087 @ 006127 ---
// GENERATED/FROM-LST serp5.lst:188 N_GEN 0170 КОМАНДА 00 000 0000 ЗП БУФАРХ+16
// GENERATED/FROM-LST serp5.lst:189 N_GEN 0171 КОМАНДА 00 010 0000  СЧ
// GENERATED/N2 L: +СЕРП/БУФАРХ=074001 +literal 00020 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100402100100000
    emit_word(W_0087, f);
    // --- WORD 0088 @ 006130 ---
// GENERATED/FROM-LST serp5.lst:190 N_GEN 0172 КОМАНДА 00 000 0000 ЗП БУФАРХ+11
// GENERATED/FROM-LST serp5.lst:191 N_GEN 0173 КОМАНДА 04 24 77000 УИА
// ’77000’(М4)
// GENERATED/N2 L: +СЕРП/БУФАРХ=074001 +literal 00013 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100401422477000
    emit_word(W_0088, f);
    // --- WORD 0089 @ 006131 ---
// GENERATED/FROM-LST serp5.lst:192 N_GEN 0174 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST serp5.lst:193 N_GEN 0175 КОМАНДА 00 000 0000 ЗП БУФАРХ+12
// GENERATED/N2 R: +СЕРП/БУФАРХ=074001 +literal 00014 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000001004015
    emit_word(W_0089, f);
    // --- WORD 0090 @ 006132 ---
// GENERATED/FROM-LST serp5.lst:194 N_GEN 0176 КОМАНДА 11 010 0001  СЧ    1(М11)
// GENERATED/FROM-LST serp5.lst:195 N_GEN 0177 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4410000100360130
    emit_word(W_0090, f);
    // --- WORD 0091 @ 006133 ---
// GENERATED/FROM-LST serp5.lst:196 N_GEN 0178 КОМАНДА 00 000 0000 ЗП БУФАРХ+13
// GENERATED/FROM-LST serp5.lst:197 N_GEN 0179 КОМАНДА 11 25 77776 СЛИА -2(М11)
// GENERATED/N2 L: +СЕРП/БУФАРХ=074001 +literal 00015 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100401646577776
    emit_word(W_0091, f);
    // === SECTION: G06134 ===
    // --- WORD 0092 @ 006134 ---
// GENERATED/FROM-LST serp5.lst:198 N_GEN 0180 КОМАНДА 00 010 0000 G06134 СЧ
// БУФАРХ+5
// GENERATED/FROM-LST serp5.lst:199 N_GEN 0181 КОМАНДА 00 012 0000 НТЖ БУФАРХ+8
// GENERATED/N2 L: +СЕРП/БУФАРХ=074001 +literal 00005 +extra 00000
// GENERATED/N2 R: +СЕРП/БУФАРХ=074001 +literal 00010 +extra 20000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110400601124011
    emit_word(W_0092, f);
    // --- WORD 0093 @ 006135 ---
// GENERATED/FROM-LST serp5.lst:200 N_GEN 0182 КОМАНДА 00 27 06176  ПЕ    G06176
// GENERATED/FROM-LST serp5.lst:201 N_GEN 0183 КОМАНДА 00 010 0000 СЧ БУФАРХ+6
// GENERATED/N2 R: +СЕРП/БУФАРХ=074001 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270617601104007
    emit_word(W_0093, f);
    // --- WORD 0094 @ 006136 ---
// GENERATED/FROM-LST serp5.lst:202 N_GEN 0184 КОМАНДА 00 012 0000 НТЖ БУФАРХ+9
// GENERATED/FROM-LST serp5.lst:203 N_GEN 0185 КОМАНДА 00 27 06176  ПЕ    G06176
// GENERATED/N2 L: +СЕРП/БУФАРХ=074001 +literal 00011 +extra 20000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0112401202706176
    emit_word(W_0094, f);
    // --- WORD 0095 @ 006137 ---
// GENERATED/FROM-LST serp5.lst:204 N_GEN 0186 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST serp5.lst:205 N_GEN 0187 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000001001400
    emit_word(W_0095, f);
    // --- WORD 0096 @ 006140 ---
// GENERATED/FROM-LST serp5.lst:206 N_GEN 0188 КОМАНДА 06 24 77730 УИА -40(М6)
// GENERATED/FROM-LST serp5.lst:207 N_GEN 0189 КОМАНДА 05 24 0000 УИА БФВВ(М5)
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3247773026471400
    emit_word(W_0096, f);
    // --- WORD 0097 @ 006141 ---
// GENERATED/FROM-LST serp5.lst:208 N_GEN 0190 КОМАНДА 00 010 6321  СЧ    D06321
// GENERATED/FROM-LST serp5.lst:211 N_GEN 0191 КОМАНДА 15 31 0000 ПВ ЗАПСЛО(М15)
// GENERATED/N2 R: +СЕРП/ЗАПСЛО=001756 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010632167101756
    emit_word(W_0097, f);
    // --- WORD 0098 @ 006142 ---
// GENERATED/FROM-LST serp5.lst:212 N_GEN 0192 КОМАНДА 00 010 0000 СЧ БУФАРХ+16
// GENERATED/FROM-LST serp5.lst:213 N_GEN 0193 КОМАНДА 00 26 06146  ПО    G06146
// GENERATED/N2 L: +СЕРП/БУФАРХ=074001 +literal 00020 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110402102606146
    emit_word(W_0098, f);
    // --- WORD 0099 @ 006143 ---
// GENERATED/FROM-LST serp5.lst:214 N_GEN 0194 КОМАНДА 11 010 0001  СЧ    1(М11)
// GENERATED/FROM-LST serp5.lst:215 N_GEN 0195 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4410000100360130
    emit_word(W_0099, f);
    // --- WORD 0100 @ 006144 ---
// GENERATED/FROM-LST serp5.lst:216 N_GEN 0196 КОМАНДА 00 000 0000 ЗП БУФАРХ+12
// GENERATED/FROM-LST serp5.lst:217 N_GEN 0197 КОМАНДА 11 010 0001  СЧ    1(М11)
// GENERATED/N2 L: +СЕРП/БУФАРХ=074001 +literal 00014 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100401544100001
    emit_word(W_0100, f);
    // --- WORD 0101 @ 006145 ---
// GENERATED/FROM-LST serp5.lst:218 N_GEN 0198 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST serp5.lst:219 N_GEN 0199 КОМАНДА 00 000 0000 ЗП БУФАРХ+13
// GENERATED/N2 L: +СЕРП/Е24П1=000031 +extra 10000
// GENERATED/N2 R: +СЕРП/БУФАРХ=074001 +literal 00015 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011003101004016
    emit_word(W_0101, f);
    // === SECTION: G06146 ===
    // --- WORD 0102 @ 006146 ---
// GENERATED/FROM-LST serp5.lst:220 N_GEN 0200 КОМАНДА 00 010 0000 G06146 СЧ
// БУФАРХ+12
// GENERATED/FROM-LST serp5.lst:221 N_GEN 0201 КОМАНДА 13 31 0000 ПВ ЗПТIМЕ(М13)
// GENERATED/N2 L: +СЕРП/БУФАРХ=074001 +literal 00014 +extra 00000
// GENERATED/N2 R: +СЕРП/ЗПТIМЕ=004463 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110401557104463
    emit_word(W_0102, f);
    // --- WORD 0103 @ 006147 ---
// GENERATED/FROM-LST serp5.lst:222 N_GEN 0202 КОМАНДА 00 010 0000  СЧ    П6П
// GENERATED/FROM-LST serp5.lst:223 N_GEN 0203 КОМАНДА 15 31 0000 ПВ ЗАПСЛО(М15)
// GENERATED/N2 L: +СЕРП/П6П=000162 +extra 00000
// GENERATED/N2 R: +СЕРП/ЗАПСЛО=001756 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010016267101756
    emit_word(W_0103, f);
    // --- WORD 0104 @ 006150 ---
// GENERATED/FROM-LST serp5.lst:224 N_GEN 0204 КОМАНДА 00 010 0000 СЧ БУФАРХ+13
// GENERATED/FROM-LST serp5.lst:225 N_GEN 0205 КОМАНДА 13 31 0000 ПВ ЗПТIМЕ(М13)
// GENERATED/N2 L: +СЕРП/БУФАРХ=074001 +literal 00015 +extra 00000
// GENERATED/N2 R: +СЕРП/ЗПТIМЕ=004463 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110401657104463
    emit_word(W_0104, f);
    // --- WORD 0105 @ 006151 ---
// GENERATED/FROM-LST serp5.lst:226 N_GEN 0206 КОМАНДА 00 010 0000  СЧ    П6П
// GENERATED/FROM-LST serp5.lst:227 N_GEN 0207 КОМАНДА 15 31 0000 ПВ ЗАПСЛО(М15)
// GENERATED/N2 L: +СЕРП/П6П=000162 +extra 00000
// GENERATED/N2 R: +СЕРП/ЗАПСЛО=001756 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010016267101756
    emit_word(W_0105, f);
    // === SECTION: G06152 ===
    // --- WORD 0106 @ 006152 ---
// GENERATED/FROM-LST serp5.lst:228 N_GEN 0208 КОМАНДА 00 010 0000 G06152 СЧ
// БУФАРХ+13
// GENERATED/FROM-LST serp5.lst:229 N_GEN 0209 КОМАНДА 00 005 0000 ВЧ БУФАРХ+12
// GENERATED/N2 L: +СЕРП/БУФАРХ=074001 +literal 00015 +extra 00000
// GENERATED/N2 R: +СЕРП/БУФАРХ=074001 +literal 00014 +extra 50000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110401601054015
    emit_word(W_0106, f);
    // --- WORD 0107 @ 006153 ---
// GENERATED/FROM-LST serp5.lst:230 N_GEN 0210 КОМАНДА 00 27 06334  ПЕ    G06334
// GENERATED/FROM-LST serp5.lst:231 N_GEN 0211 КОМАНДА 04 000 0000  ЗП    (М4)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270633420000000
    emit_word(W_0107, f);
    // --- WORD 0108 @ 006154 ---
// GENERATED/FROM-LST serp5.lst:233 N_GEN 0212 КОМАНДА 13 31 0000 ПВ ЗПТIМЕ(М13)
// GENERATED/N2 R: +СЕРП/ЗПТIМЕ=004463 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057104463
    emit_word(W_0108, f);
    // === SECTION: G06155 ===
    // --- WORD 0109 @ 006155 ---
// GENERATED/FROM-LST serp5.lst:234 N_GEN 0213 КОМАНДА 00 010 6321 G06155 СЧ
// D06321
// GENERATED/FROM-LST serp5.lst:235 N_GEN 0214 КОМАНДА 15 31 0000 ПВ ЗАПСЛО(М15)
// GENERATED/N2 R: +СЕРП/ЗАПСЛО=001756 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010632167101756
    emit_word(W_0109, f);
    // --- WORD 0110 @ 006156 ---
// GENERATED/FROM-LST serp5.lst:236 N_GEN 0215 КОМАНДА 00 010 0000 СЧ БУФАРХ+12
// GENERATED/FROM-LST serp5.lst:237 N_GEN 0216 КОМАНДА 00 005 0000 ВЧ БУФАРХ+11
// GENERATED/N2 L: +СЕРП/БУФАРХ=074001 +literal 00014 +extra 00000
// GENERATED/N2 R: +СЕРП/БУФАРХ=074001 +literal 00013 +extra 50000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110401501054014
    emit_word(W_0110, f);
    // --- WORD 0111 @ 006157 ---
// GENERATED/FROM-LST serp5.lst:238 N_GEN 0217 КОМАНДА 00 27 06341  ПЕ    G06341
// GENERATED/FROM-LST serp5.lst:239 N_GEN 0218 КОМАНДА 00 000 0000 ЗП БУФАРХ+15
// GENERATED/N2 R: +СЕРП/БУФАРХ=074001 +literal 00017 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270634101004020
    emit_word(W_0111, f);
    // --- WORD 0112 @ 006160 ---
// GENERATED/FROM-LST serp5.lst:241 N_GEN 0219 КОМАНДА 13 31 0000 ПВ ЗПТIМЕ(М13)
// GENERATED/N2 R: +СЕРП/ЗПТIМЕ=004463 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057104463
    emit_word(W_0112, f);
    // === SECTION: G06161 ===
    // --- WORD 0113 @ 006161 ---
// GENERATED/FROM-LST serp5.lst:242 N_GEN 0220 КОМАНДА 00 010 0000 G06161 СЧ
// БУФАРХ+13
// GENERATED/FROM-LST serp5.lst:243 N_GEN 0221 КОМАНДА 00 27 06163  ПЕ    G06163
// GENERATED/N2 L: +СЕРП/БУФАРХ=074001 +literal 00015 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110401602706163
    emit_word(W_0113, f);
    // --- WORD 0114 @ 006162 ---
// GENERATED/FROM-LST serp5.lst:244 N_GEN 0222 КОМАНДА 00 010 0000 СЧ БУФАРХ+12
// GENERATED/N2 L: +СЕРП/БУФАРХ=074001 +literal 00014 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110401502200000
    emit_word(W_0114, f);
    // === SECTION: G06163 ===
    // --- WORD 0115 @ 006163 ---
// GENERATED/FROM-LST serp5.lst:246 N_GEN 0223 КОМАНДА 00 000 0000 G06163 ЗП
// БУФАРХ+11
// GENERATED/FROM-LST serp5.lst:247 N_GEN 0224 КОМАНДА 00 010 0000 СЧ БУФАРХ+15
// GENERATED/N2 L: +СЕРП/БУФАРХ=074001 +literal 00013 +extra 00000
// GENERATED/N2 R: +СЕРП/БУФАРХ=074001 +literal 00017 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100401401104020
    emit_word(W_0115, f);
    // --- WORD 0116 @ 006164 ---
// GENERATED/FROM-LST serp5.lst:248 N_GEN 0225 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST serp5.lst:249 N_GEN 0226 КОМАНДА 04 015 0000  ИЛИ   (М4)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005020150000
    emit_word(W_0116, f);
    // --- WORD 0117 @ 006165 ---
// GENERATED/FROM-LST serp5.lst:250 N_GEN 0227 КОМАНДА 04 000 0000  ЗП    (М4)
// GENERATED/FROM-LST serp5.lst:251 N_GEN 0228 КОМАНДА 04 25 00001  СЛИА  1(М4)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2000000022500001
    emit_word(W_0117, f);
    // --- WORD 0118 @ 006166 ---
// GENERATED/FROM-LST serp5.lst:252 N_GEN 0229 КОМАНДА 00 010 0000  СЧ    ЕТХ
// GENERATED/FROM-LST serp5.lst:253 N_GEN 0230 КОМАНДА 00 000 0000 ЗП БУФАРХ+16
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 00000
// GENERATED/N2 R: +СЕРП/БУФАРХ=074001 +literal 00020 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010017101004021
    emit_word(W_0118, f);
    // --- WORD 0119 @ 006167 ---
// GENERATED/FROM-LST serp5.lst:255 N_GEN 0231 КОМАНДА 15 31 0000 ПВ ЗАПСИМ(М15)
// GENERATED/N2 R: +СЕРП/ЗАПСИМ=001775 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067101775
    emit_word(W_0119, f);
    // --- WORD 0120 @ 006170 ---
// GENERATED/FROM-LST serp5.lst:256 N_GEN 0232 КОМАНДА 01 24 0000 УИА БФВВ(М1)
// GENERATED/FROM-LST serp5.lst:257 N_GEN 0233 КОМАНДА 13 31 0000 ПВ ВЫДШАГ(М13)
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/N2 R: +СЕРП/ВЫДШАГ=000713 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0647140057100713
    emit_word(W_0120, f);
    // --- WORD 0121 @ 006171 ---
// GENERATED/FROM-LST serp5.lst:258 N_GEN 0234 КОМАНДА 11 25 00002  СЛИА  2(М11)
// GENERATED/FROM-LST serp5.lst:259 N_GEN 0235 КОМАНДА 05 24 0000 УИА
// БУФАРХ+5(М5)
// GENERATED/N2 R: +СЕРП/БУФАРХ=074001 +literal 00005 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4650000226474006
    emit_word(W_0121, f);
    // --- WORD 0122 @ 006172 ---
// GENERATED/FROM-LST serp5.lst:260 N_GEN 0236 КОМАНДА 06 24 77730 УИА -40(М6)
// GENERATED/FROM-LST serp5.lst:261 N_GEN 0237 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3247773000100000
    emit_word(W_0122, f);
    // --- WORD 0123 @ 006173 ---
// GENERATED/FROM-LST serp5.lst:262 N_GEN 0238 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST serp5.lst:263 N_GEN 0239 КОМАНДА 11 010 0000  СЧ    (М11)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000044100000
    emit_word(W_0123, f);
    // --- WORD 0124 @ 006174 ---
// GENERATED/FROM-LST serp5.lst:264 N_GEN 0240 КОМАНДА 00 036 0063  СДА   64-13
// GENERATED/FROM-LST serp5.lst:265 N_GEN 0241 КОМАНДА 13 31 0000 ПВ ЗПДАТА(М13)
// GENERATED/N2 R: +СЕРП/ЗПДАТА=004475 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036006357104475
    emit_word(W_0124, f);
    // --- WORD 0125 @ 006175 ---
// GENERATED/FROM-LST serp5.lst:266 N_GEN 0242 КОМАНДА 00 30 06134  ПБ    G06134
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300613402200000
    emit_word(W_0125, f);
    // === SECTION: G06176 ===
    // --- WORD 0126 @ 006176 ---
// GENERATED/FROM-LST serp5.lst:268 N_GEN 0243 КОМАНДА 00 010 0000 G06176 СЧ
// ВСЕЕД
// GENERATED/FROM-LST serp5.lst:269 N_GEN 0244 КОМАНДА 04 000 0000  ЗП    (М4)
// GENERATED/N2 L: +СЕРП/ВСЕЕД=000145 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010014520000000
    emit_word(W_0126, f);
    // --- WORD 0127 @ 006177 ---
// GENERATED/FROM-LST serp5.lst:270 N_GEN 0245 КОМАНДА 04 24 77000 УИА
// ’77000’(М4)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2247700002200000
    emit_word(W_0127, f);
    // === SECTION: G06200 ===
    // --- WORD 0128 @ 006200 ---
// GENERATED/FROM-LST serp5.lst:272 N_GEN 0246 КОМАНДА 04 010 0000 G06200 СЧ
// (М4)
// GENERATED/FROM-LST serp5.lst:273 N_GEN 0247 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 R: +СЕРП/ВСЕЕД=000145 +extra 20000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2010000000120145
    emit_word(W_0128, f);
    // --- WORD 0129 @ 006201 ---
// GENERATED/FROM-LST serp5.lst:276 N_GEN 0248 КОМАНДА 00 26 06205  ПО    G06205
// GENERATED/FROM-LST serp5.lst:277 N_GEN 0249 КОМАНДА 04 010 0000  СЧ    (М4)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260620520100000
    emit_word(W_0129, f);
    // --- WORD 0130 @ 006202 ---
// GENERATED/FROM-LST serp5.lst:278 N_GEN 0250 КОМАНДА 07 013 0000  СЛЦ   (М7)
// GENERATED/FROM-LST serp5.lst:279 N_GEN 0251 КОМАНДА 07 000 0000  ЗП    (М7)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3413000034000000
    emit_word(W_0130, f);
    // --- WORD 0131 @ 006203 ---
// GENERATED/FROM-LST serp5.lst:280 N_GEN 0252 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST serp5.lst:281 N_GEN 0253 КОМАНДА 04 000 0000  ЗП    (М4)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000020000000
    emit_word(W_0131, f);
    // --- WORD 0132 @ 006204 ---
// GENERATED/FROM-LST serp5.lst:282 N_GEN 0254 КОМАНДА 04 37 06200 ЦИКЛ
// G06200(М4)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2370620002200000
    emit_word(W_0132, f);
    // === SECTION: G06205 ===
    // --- WORD 0133 @ 006205 ---
// GENERATED/FROM-LST serp5.lst:284 N_GEN 0255 КОМАНДА 00 010 0000  G06205 СЧ
// GENERATED/FROM-LST serp5.lst:285 N_GEN 0256 КОМАНДА 04 000 0000  ЗП    (М4)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000020000000
    emit_word(W_0133, f);
    // --- WORD 0134 @ 006206 ---
// GENERATED/FROM-LST serp5.lst:286 N_GEN 0257 КОМАНДА 00 000 6331  ЗП    D06331
// GENERATED/FROM-LST serp5.lst:287 N_GEN 0258 КОМАНДА 05 24 06331 УИА
// D06331(М5)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000633126406331
    emit_word(W_0134, f);
    // --- WORD 0135 @ 006207 ---
// GENERATED/FROM-LST serp5.lst:288 N_GEN 0259 КОМАНДА 06 24 77730 УИА -40(М6)
// GENERATED/FROM-LST serp5.lst:289 N_GEN 0260 КОМАНДА 07 010 0000  СЧ    (М7)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3247773034100000
    emit_word(W_0135, f);
    // --- WORD 0136 @ 006210 ---
// GENERATED/FROM-LST serp5.lst:290 N_GEN 0261 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST serp5.lst:291 N_GEN 0262 КОМАНДА 13 31 0000 ПВ ЗПТIМЕ(М13)
// GENERATED/N2 L: +СЕРП/Е24П1=000031 +extra 10000
// GENERATED/N2 R: +СЕРП/ЗПТIМЕ=004463 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011003157104463
    emit_word(W_0136, f);
    // --- WORD 0137 @ 006211 ---
// GENERATED/FROM-LST serp5.lst:292 N_GEN 0263 КОМАНДА 00 010 0000  СЧ    ЕТХ
// GENERATED/FROM-LST serp5.lst:293 N_GEN 0264 КОМАНДА 15 31 0000 ПВ ЗАПСИМ(М15)
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 00000
// GENERATED/N2 R: +СЕРП/ЗАПСИМ=001775 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010017167101775
    emit_word(W_0137, f);
    // --- WORD 0138 @ 006212 ---
// GENERATED/FROM-LST serp5.lst:294 N_GEN 0265 КОМАНДА 01 24 06327 УИА
// D06325+2(М1)
// GENERATED/FROM-LST serp5.lst:295 N_GEN 0266 КОМАНДА 13 31 0000 ПВ ВЫДШАГ(М13)
// GENERATED/N2 R: +СЕРП/ВЫДШАГ=000713 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0640632757100713
    emit_word(W_0138, f);
    // --- WORD 0139 @ 006213 ---
// GENERATED/FROM-LST serp5.lst:296 N_GEN 0267 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST serp5.lst:297 N_GEN 0268 КОМАНДА 00 000 6324  ЗП    D06324
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000000006324
    emit_word(W_0139, f);
    // --- WORD 0140 @ 006214 ---
// GENERATED/FROM-LST serp5.lst:298 N_GEN 0269 КОМАНДА 05 24 06324 УИА
// D06324(М5)
// GENERATED/FROM-LST serp5.lst:299 N_GEN 0270 КОМАНДА 06 24 77730 УИА -40(М6)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640632432477730
    emit_word(W_0140, f);
    // --- WORD 0141 @ 006215 ---
// GENERATED/FROM-LST serp5.lst:300 N_GEN 0271 КОМАНДА 07 010 0000  СЧ    (М7)
// GENERATED/FROM-LST serp5.lst:301 N_GEN 0272 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410000000360130
    emit_word(W_0141, f);
    // --- WORD 0142 @ 006216 ---
// GENERATED/FROM-LST serp5.lst:303 N_GEN 0273 КОМАНДА 13 31 0000 ПВ ЗПТIМЕ(М13)
// GENERATED/N2 R: +СЕРП/ЗПТIМЕ=004463 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057104463
    emit_word(W_0142, f);
    // --- WORD 0143 @ 006217 ---
// GENERATED/FROM-LST serp5.lst:304 N_GEN 0274 КОМАНДА 00 010 0000  СЧ    М40ЕТХ
// GENERATED/FROM-LST serp5.lst:305 N_GEN 0275 КОМАНДА 00 000 6325  ЗП    D06325
// GENERATED/N2 L: +СЕРП/М40ЕТХ=000164 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010016400006325
    emit_word(W_0143, f);
    // --- WORD 0144 @ 006220 ---
// GENERATED/FROM-LST serp5.lst:306 N_GEN 0276 КОМАНДА 01 24 06322 УИА
// D06321+1(М1)
// GENERATED/FROM-LST serp5.lst:307 N_GEN 0277 КОМАНДА 13 31 0000 ПВ ВЫДШАГ(М13)
// GENERATED/N2 R: +СЕРП/ВЫДШАГ=000713 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0640632257100713
    emit_word(W_0144, f);
    // --- WORD 0145 @ 006221 ---
// GENERATED/FROM-LST serp5.lst:308 N_GEN 0278 КОМАНДА 07 25 00001  СЛИА  1(М7)
// GENERATED/FROM-LST serp5.lst:309 N_GEN 0279 КОМАНДА 00 010 0000 СЧ БУФАРХ+5
// GENERATED/N2 R: +СЕРП/БУФАРХ=074001 +literal 00005 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3650000101104006
    emit_word(W_0145, f);
    // --- WORD 0146 @ 006222 ---
// GENERATED/FROM-LST serp5.lst:310 N_GEN 0280 КОМАНДА 00 000 0000 ЗП БУФАРХ+8
// GENERATED/FROM-LST serp5.lst:311 N_GEN 0281 КОМАНДА 00 010 0000 СЧ БУФАРХ+6
// GENERATED/N2 L: +СЕРП/БУФАРХ=074001 +literal 00010 +extra 00000
// GENERATED/N2 R: +СЕРП/БУФАРХ=074001 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100401101104007
    emit_word(W_0146, f);
    // --- WORD 0147 @ 006223 ---
// GENERATED/FROM-LST serp5.lst:312 N_GEN 0282 КОМАНДА 00 000 0000 ЗП БУФАРХ+9
// GENERATED/FROM-LST serp5.lst:313 N_GEN 0283 КОМАНДА 11 25 0000 СЛИА
// ШАГ+21(М11)
// GENERATED/N2 L: +СЕРП/БУФАРХ=074001 +literal 00011 +extra 00000
// GENERATED/N2 R: +СЕРП/ШАГ=000753 +literal 00025 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100401246501000
    emit_word(W_0147, f);
    // --- WORD 0148 @ 006224 ---
// GENERATED/FROM-LST serp5.lst:314 N_GEN 0284 КОМАНДА 11 34 06234 ПИО
// G06234(М11)
// GENERATED/FROM-LST serp5.lst:315 N_GEN 0285 КОМАНДА 11 25 77000 СЛИА
// ’77000’(М11)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4740623446577000
    emit_word(W_0148, f);
    // --- WORD 0149 @ 006225 ---
// GENERATED/FROM-LST serp5.lst:316 N_GEN 0286 КОМАНДА 11 010 0000  СЧ    (М11)
// GENERATED/FROM-LST serp5.lst:317 N_GEN 0287 КОМАНДА 00 26 06234  ПО    G06234
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4410000002606234
    emit_word(W_0149, f);
    // --- WORD 0150 @ 006226 ---
// GENERATED/FROM-LST serp5.lst:318 N_GEN 0288 КОМАНДА 00 010 0000 СЧ БУФАРХ+2
// GENERATED/FROM-LST serp5.lst:319 N_GEN 0289 КОМАНДА 00 26 06234  ПО    G06234
// GENERATED/N2 L: +СЕРП/БУФАРХ=074001 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110400302606234
    emit_word(W_0150, f);
    // --- WORD 0151 @ 006227 ---
// GENERATED/FROM-LST serp5.lst:320 N_GEN 0290 КОМАНДА 00 010 0000 СЧ БУФАРХ+14
// GENERATED/FROM-LST serp5.lst:321 N_GEN 0291 КОМАНДА 00 26 06234  ПО    G06234
// GENERATED/N2 L: +СЕРП/БУФАРХ=074001 +literal 00016 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110401702606234
    emit_word(W_0151, f);
    // --- WORD 0152 @ 006230 ---
// GENERATED/FROM-LST serp5.lst:322 N_GEN 0292 КОМАНДА 00 010 0000 СЧ БУФАРХ+5
// GENERATED/FROM-LST serp5.lst:323 N_GEN 0293 КОМАНДА 00 012 0000 НТЖ БУФАРХ+2
// GENERATED/N2 L: +СЕРП/БУФАРХ=074001 +literal 00005 +extra 00000
// GENERATED/N2 R: +СЕРП/БУФАРХ=074001 +literal 00002 +extra 20000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110400601124003
    emit_word(W_0152, f);
    // --- WORD 0153 @ 006231 ---
// GENERATED/FROM-LST serp5.lst:324 N_GEN 0294 КОМАНДА 00 000 0000 ЗП БУФАРХ+14
// GENERATED/FROM-LST serp5.lst:325 N_GEN 0295 КОМАНДА 00 27 06120  ПЕ    G06120
// GENERATED/N2 L: +СЕРП/БУФАРХ=074001 +literal 00016 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100401702706120
    emit_word(W_0153, f);
    // --- WORD 0154 @ 006232 ---
// GENERATED/FROM-LST serp5.lst:326 N_GEN 0296 КОМАНДА 00 010 0000 СЧ БУФАРХ+6
// GENERATED/FROM-LST serp5.lst:327 N_GEN 0297 КОМАНДА 00 012 0000 НТЖ БУФАРХ+3
// GENERATED/N2 L: +СЕРП/БУФАРХ=074001 +literal 00006 +extra 00000
// GENERATED/N2 R: +СЕРП/БУФАРХ=074001 +literal 00003 +extra 20000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110400701124004
    emit_word(W_0154, f);
    // --- WORD 0155 @ 006233 ---
// GENERATED/FROM-LST serp5.lst:328 N_GEN 0298 КОМАНДА 00 000 0000 ЗП БУФАРХ+14
// GENERATED/FROM-LST serp5.lst:329 N_GEN 0299 КОМАНДА 00 30 06120  ПБ    G06120
// GENERATED/N2 L: +СЕРП/БУФАРХ=074001 +literal 00016 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100401703006120
    emit_word(W_0155, f);
    // === SECTION: G06234 ===
    // --- WORD 0156 @ 006234 ---
// GENERATED/FROM-LST serp5.lst:330 N_GEN 0300 КОМАНДА 00 010 0000  G06234 СЧ
// GENERATED/FROM-LST serp5.lst:331 N_GEN 0301 КОМАНДА 00 000 0000 ЗП БУФАРХ+11
// GENERATED/N2 R: +СЕРП/БУФАРХ=074001 +literal 00013 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000001004014
    emit_word(W_0156, f);
    // --- WORD 0157 @ 006235 ---
// GENERATED/FROM-LST serp5.lst:332 N_GEN 0302 КОМАНДА 07 24 77400 УИА
// ’77400’(М7)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3647740002200000
    emit_word(W_0157, f);
    // === SECTION: G06236 ===
    // --- WORD 0158 @ 006236 ---
// GENERATED/FROM-LST serp5.lst:334 N_GEN 0303 КОМАНДА 07 010 0000 G06236 СЧ
// (М7)
// GENERATED/FROM-LST serp5.lst:335 N_GEN 0304 КОМАНДА 00 26 06241  ПО    G06241
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410000002606241
    emit_word(W_0158, f);
    // --- WORD 0159 @ 006237 ---
// GENERATED/FROM-LST serp5.lst:336 N_GEN 0305 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST serp5.lst:337 N_GEN 0306 КОМАНДА 00 013 0000 СЛЦ БУФАРХ+11
// GENERATED/N2 L: +СЕРП/Е24П1=000031 +extra 10000
// GENERATED/N2 R: +СЕРП/БУФАРХ=074001 +literal 00013 +extra 30000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011003101134014
    emit_word(W_0159, f);
    // --- WORD 0160 @ 006240 ---
// GENERATED/FROM-LST serp5.lst:338 N_GEN 0307 КОМАНДА 00 000 0000 ЗП БУФАРХ+11
// GENERATED/FROM-LST serp5.lst:341 N_GEN 0308 КОМАНДА 07 37 06236 ЦИКЛ
// G06236(М7)
// GENERATED/N2 L: +СЕРП/БУФАРХ=074001 +literal 00013 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100401437706236
    emit_word(W_0160, f);
    // === SECTION: G06241 ===
    // --- WORD 0161 @ 006241 ---
// GENERATED/FROM-LST serp5.lst:342 N_GEN 0309 КОМАНДА 00 010 0000  G06241 СЧ
// GENERATED/FROM-LST serp5.lst:343 N_GEN 0310 КОМАНДА 00 000 0000 ЗП БУФАРХ+12
// GENERATED/N2 R: +СЕРП/БУФАРХ=074001 +literal 00014 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000001004015
    emit_word(W_0161, f);
    // --- WORD 0162 @ 006242 ---
// GENERATED/FROM-LST serp5.lst:344 N_GEN 0311 КОМАНДА 07 24 77400 УИА
// ’77400’(М7)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3647740002200000
    emit_word(W_0162, f);
    // === SECTION: G06243 ===
    // --- WORD 0163 @ 006243 ---
// GENERATED/FROM-LST serp5.lst:346 N_GEN 0312 КОМАНДА 07 010 0000 G06243 СЧ
// (М7)
// GENERATED/FROM-LST serp5.lst:347 N_GEN 0313 КОМАНДА 00 26 06246  ПО    G06246
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410000002606246
    emit_word(W_0163, f);
    // --- WORD 0164 @ 006244 ---
// GENERATED/FROM-LST serp5.lst:348 N_GEN 0314 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST serp5.lst:349 N_GEN 0315 КОМАНДА 00 013 0000 СЛЦ БУФАРХ+12
// GENERATED/N2 R: +СЕРП/БУФАРХ=074001 +literal 00014 +extra 30000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036013001134015
    emit_word(W_0164, f);
    // --- WORD 0165 @ 006245 ---
// GENERATED/FROM-LST serp5.lst:350 N_GEN 0316 КОМАНДА 00 000 0000 ЗП БУФАРХ+12
// GENERATED/FROM-LST serp5.lst:351 N_GEN 0317 КОМАНДА 07 37 06243 ЦИКЛ
// G06243(М7)
// GENERATED/N2 L: +СЕРП/БУФАРХ=074001 +literal 00014 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100401537706243
    emit_word(W_0165, f);
    // === SECTION: G06246 ===
    // --- WORD 0166 @ 006246 ---
// GENERATED/FROM-LST serp5.lst:352 N_GEN 0318 КОМАНДА 05 24 06277 G06246 УИА
// G06273+4(М5)
// GENERATED/FROM-LST serp5.lst:353 N_GEN 0319 КОМАНДА 15 31 06344 ПВ
// G06344(М15)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640627767106344
    emit_word(W_0166, f);
    // --- WORD 0167 @ 006247 ---
// GENERATED/FROM-LST serp5.lst:354 N_GEN 0320 КОМАНДА 00 010 0000 СЧ БУФАРХ+11
// GENERATED/FROM-LST serp5.lst:355 N_GEN 0321 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 L: +СЕРП/БУФАРХ=074001 +literal 00013 +extra 00000
// GENERATED/N2 R: +СЕРП/Е24П1=000031 +extra 10000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110401400110031
    emit_word(W_0167, f);
    // --- WORD 0168 @ 006250 ---
// GENERATED/FROM-LST serp5.lst:357 N_GEN 0322 КОМАНДА 13 31 0000 ПВ ЗПТIМЕ(М13)
// GENERATED/N2 R: +СЕРП/ЗПТIМЕ=004463 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057104463
    emit_word(W_0168, f);
    // --- WORD 0169 @ 006251 ---
// GENERATED/FROM-LST serp5.lst:358 N_GEN 0323 КОМАНДА 00 010 0000  СЧ    ЕТХ
// GENERATED/FROM-LST serp5.lst:359 N_GEN 0324 КОМАНДА 15 31 0000 ПВ ЗАПСИМ(М15)
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 00000
// GENERATED/N2 R: +СЕРП/ЗАПСИМ=001775 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010017167101775
    emit_word(W_0169, f);
    // --- WORD 0170 @ 006252 ---
// GENERATED/FROM-LST serp5.lst:360 N_GEN 0325 КОМАНДА 05 24 06305 УИА
// D06305(М5)
// GENERATED/FROM-LST serp5.lst:361 N_GEN 0326 КОМАНДА 15 31 06344 ПВ
// G06344(М15)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640630567106344
    emit_word(W_0170, f);
    // === SECTION: G06253 ===
    // --- WORD 0171 @ 006253 ---
// GENERATED/FROM-LST serp5.lst:362 N_GEN 0327 КОМАНДА 00 010 0000 G06253 СЧ
// БУФАРХ+12
// GENERATED/FROM-LST serp5.lst:363 N_GEN 0328 КОМАНДА 13 31 0000 ПВ ЗПТIМЕ(М13)
// GENERATED/N2 L: +СЕРП/БУФАРХ=074001 +literal 00014 +extra 00000
// GENERATED/N2 R: +СЕРП/ЗПТIМЕ=004463 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110401557104463
    emit_word(W_0171, f);
    // --- WORD 0172 @ 006254 ---
// GENERATED/FROM-LST serp5.lst:364 N_GEN 0329 КОМАНДА 00 010 0000  СЧ    ЕТХ
// GENERATED/FROM-LST serp5.lst:365 N_GEN 0330 КОМАНДА 15 31 0000 ПВ ЗАПСИМ(М15)
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 00000
// GENERATED/N2 R: +СЕРП/ЗАПСИМ=001775 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010017167101775
    emit_word(W_0172, f);
    // --- WORD 0173 @ 006255 ---
// GENERATED/FROM-LST serp5.lst:366 N_GEN 0331 КОМАНДА 01 24 06274 УИА
// G06273+1(М1)
// GENERATED/FROM-LST serp5.lst:367 N_GEN 0332 КОМАНДА 13 31 0000 ПВ ВЫДШАГ(М13)
// GENERATED/N2 R: +СЕРП/ВЫДШАГ=000713 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0640627457100713
    emit_word(W_0173, f);
    // --- WORD 0174 @ 006256 ---
// GENERATED/FROM-LST serp5.lst:368 N_GEN 0333 КОМАНДА 01 24 06302 УИА
// G06273+7(М1)
// GENERATED/FROM-LST serp5.lst:369 N_GEN 0334 КОМАНДА 13 31 0000 ПВ ВЫДШАГ(М13)
// GENERATED/N2 R: +СЕРП/ВЫДШАГ=000713 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0640630257100713
    emit_word(W_0174, f);
    // --- WORD 0175 @ 006257 ---
// GENERATED/FROM-LST serp5.lst:370 N_GEN 0335 КОМАНДА 00 30 06061  ПБ    G06061
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300606102200000
    emit_word(W_0175, f);
    // === SECTION: G06260 ===
    // --- WORD 0176 @ 006260 ---
// GENERATED/FROM-LST serp5.lst:372 N_GEN 0336 КОМАНДА 11 24 0000 G06260 УИА
// ЛПРОЗ(М11)
// GENERATED/N2 L: +СЕРП/ЛПРОЗ=076000 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4647600002200000
    emit_word(W_0176, f);
    // === SECTION: G06261 ===
    // --- WORD 0177 @ 006261 ---
// GENERATED/FROM-LST serp5.lst:374 N_GEN 0337 КОМАНДА 05 24 0000 G06261 УИА
// БФВВ(М5)
// GENERATED/FROM-LST serp5.lst:375 N_GEN 0338 КОМАНДА 00 010 0000  СЧ
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2647140000100000
    emit_word(W_0177, f);
    // --- WORD 0178 @ 006262 ---
// GENERATED/FROM-LST serp5.lst:376 N_GEN 0339 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST serp5.lst:377 N_GEN 0340 КОМАНДА 06 24 77730 УИА -40(М6)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000032477730
    emit_word(W_0178, f);
    // --- WORD 0179 @ 006263 ---
// GENERATED/FROM-LST serp5.lst:378 N_GEN 0341 КОМАНДА 11 010 0000  СЧ    (М11)
// GENERATED/FROM-LST serp5.lst:379 N_GEN 0342 КОМАНДА 00 26 06061  ПО    G06061
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4410000002606061
    emit_word(W_0179, f);
    // --- WORD 0180 @ 006264 ---
// GENERATED/FROM-LST serp5.lst:380 N_GEN 0343 КОМАНДА 11 25 0000 СЛИА
// ШАГ+21(М11)
// GENERATED/FROM-LST serp5.lst:381 N_GEN 0344 КОМАНДА 11 34 06061 ПИО
// G06061(М11)
// GENERATED/N2 L: +СЕРП/ШАГ=000753 +literal 00025 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4650100047406061
    emit_word(W_0180, f);
    // --- WORD 0181 @ 006265 ---
// GENERATED/FROM-LST serp5.lst:382 N_GEN 0345 КОМАНДА 11 25 77000 СЛИА
// ’77000’(М11)
// GENERATED/FROM-LST serp5.lst:383 N_GEN 0346 КОМАНДА 11 112 7776 НТЖ -2(М11)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4657700045127776
    emit_word(W_0181, f);
    // --- WORD 0182 @ 006266 ---
// GENERATED/FROM-LST serp5.lst:384 N_GEN 0347 КОМАНДА 00 26 06273  ПО    G06273
// GENERATED/FROM-LST serp5.lst:385 N_GEN 0348 КОМАНДА 11 010 0000  СЧ    (М11)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260627344100000
    emit_word(W_0182, f);
    // --- WORD 0183 @ 006267 ---
// GENERATED/FROM-LST serp5.lst:386 N_GEN 0349 КОМАНДА 00 036 0063  СДА   64-13
// GENERATED/FROM-LST serp5.lst:387 N_GEN 0350 КОМАНДА 14 24 06061 УИА
// G06061(М14)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006362406061
    emit_word(W_0183, f);
    // --- WORD 0184 @ 006270 ---
// GENERATED/FROM-LST serp5.lst:389 N_GEN 0351 КОМАНДА 13 31 0000 ПВ ЗПДАТА(М13)
// GENERATED/N2 R: +СЕРП/ЗПДАТА=004475 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057104475
    emit_word(W_0184, f);
    // --- WORD 0185 @ 006271 ---
// GENERATED/FROM-LST serp5.lst:390 N_GEN 0352 КОМАНДА 00 010 0000  СЧ    М40ЕТХ
// GENERATED/FROM-LST serp5.lst:391 N_GEN 0353 КОМАНДА 00 000 0000  ЗП    БФВВ+2
// GENERATED/N2 L: +СЕРП/М40ЕТХ=000164 +extra 00000
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010016401001402
    emit_word(W_0185, f);
    // --- WORD 0186 @ 006272 ---
// GENERATED/FROM-LST serp5.lst:392 N_GEN 0354 КОМАНДА 01 24 0000 УИА БФВВ(М1)
// GENERATED/FROM-LST serp5.lst:393 N_GEN 0355 КОМАНДА 13 31 0000 ПВ ВЫДШАГ(М13)
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/N2 R: +СЕРП/ВЫДШАГ=000713 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0647140057100713
    emit_word(W_0186, f);
    // === SECTION: G06273 ===
    // --- WORD 0187 @ 006273 ---
// GENERATED/FROM-LST serp5.lst:394 N_GEN 0356 КОМАНДА 11 25 00002 G06273 СЛИА
// 2(М11)
// GENERATED/FROM-LST serp5.lst:395 N_GEN 0357 КОМАНДА 00 30 06261  ПБ    G06261
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4650000203006261
    emit_word(W_0187, f);
    // --- WORD 0188 @ 006274 ---
// GENERATED/FROM-LST serp5.lst:396 N_GEN 0358 КОМАНДА 1423145403 407455 ТЕКСТ
// П’СУМ. НАРАБОТКА :’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1423145403407455
    emit_word(W_0188, f);
    // --- WORD 0189 @ 006275 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1003004010227062
    emit_word(W_0189, f);
    // --- WORD 0190 @ 006276 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1242001703607437
    emit_word(W_0190, f);
    // --- WORD 0191 @ 006277 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0191, f);
    // --- WORD 0192 @ 006300 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0192, f);
    // --- WORD 0193 @ 006301 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0193, f);
    // --- WORD 0194 @ 006302 ---
// GENERATED/FROM-LST serp5.lst:400 N_GEN 0360 КОМАНДА 1423145403 407457 ТЕКСТ
// П’СУМ. ПРОСТОЙ’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1423145403407457
    emit_word(W_0194, f);
    // --- WORD 0195 @ 006303 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402706114427051
    emit_word(W_0195, f);
    // --- WORD 0196 @ 006304 ---
// GENERATED/FROM-LST serp5.lst:402 N_GEN 0361 КОМАНДА 0360741703 607437 КОНД П’
// :’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607437
    emit_word(W_0196, f);
    // === SECTION: D06305 ===
    // --- WORD 0197 @ 006305 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0197, f);
    // --- WORD 0198 @ 006306 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0198, f);
    // --- WORD 0199 @ 006307 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0199, f);
    // --- WORD 0200 @ 006310 ---
// GENERATED/FROM-LST serp5.lst:406 N_GEN 0363 КОМАНДА 1322006703 407460 ТЕКСТ
// П’НАЧ. РАБОТЫ ’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322006703407460
    emit_word(W_0200, f);
    // --- WORD 0201 @ 006311 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1002045614435017
    emit_word(W_0201, f);
    // --- WORD 0202 @ 006312 ---
// GENERATED/FROM-LST serp5.lst:408 N_GEN 0364 КОМАНДА 1242705503 407460 ТЕКСТ
// П’КОН. РАБОТЫ ’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1242705503407460
    emit_word(W_0202, f);
    // --- WORD 0203 @ 006313 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1002045614435017
    emit_word(W_0203, f);
    // --- WORD 0204 @ 006314 ---
// GENERATED/FROM-LST serp5.lst:410 N_GEN 0365 КОМАНДА 0360746010 020456 ТЕКСТ
// П’ РАБОТА ПРОСТОЙ’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360746010020456
    emit_word(W_0204, f);
    // --- WORD 0205 @ 006315 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1442001703607457
    emit_word(W_0205, f);
    // --- WORD 0206 @ 006316 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402706114427051
    emit_word(W_0206, f);
    // --- WORD 0207 @ 006317 ---
// GENERATED/FROM-LST serp5.lst:413 N_GEN 0366 КОМАНДА 7760000000 000000 КОНД
// В’7760000000000000’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7760000000000000
    emit_word(W_0207, f);
    // === SECTION: ЗН1741 ===
    // --- WORD 0208 @ 006320 ---
// GENERATED/FROM-LST serp5.lst:414 N_GEN 0367 КОМАНДА 0010370000 551741 ЗН1741
// КОНД В’0010370000551741’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010370000551741
    emit_word(W_0208, f);
    // === SECTION: D06321 ===
    // --- WORD 0209 @ 006321 ---
// GENERATED/FROM-LST serp5.lst:415 N_GEN 0368 КОМАНДА 0360741730 661543 D06321
// КОНД П’ 000’М16В’143’М8В’143’В’143’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741730661543
    emit_word(W_0209, f);
    // --- WORD 0210 @ 006322 ---
// GENERATED/FROM-LST serp5.lst:416 N_GEN 0369 КОМАНДА 1363005614 231056 КОНД
// П’ПРОСТО’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1363005614231056
    emit_word(W_0210, f);
    // --- WORD 0211 @ 006323 ---
// GENERATED/FROM-LST serp5.lst:417 N_GEN 0370 КОМАНДА 1220741703 617417 КОНД
// П’Й : ’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1220741703617417
    emit_word(W_0211, f);
    // === SECTION: D06324 ===
    // --- WORD 0212 @ 006324 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0212, f);
    // === SECTION: D06325 ===
    // --- WORD 0213 @ 006325 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0213, f);
    // --- WORD 0214 @ 006326 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0214, f);
    // --- WORD 0215 @ 006327 ---
// GENERATED/FROM-LST serp5.lst:420 N_GEN 0373 КОМАНДА 1322006010 020456 КОНД
// П’НАРАБО’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322006010020456
    emit_word(W_0215, f);
    // --- WORD 0216 @ 006330 ---
// GENERATED/FROM-LST serp5.lst:421 N_GEN 0374 КОМАНДА 1442504003 617417 КОНД
// П’ТКА : ’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1442504003617417
    emit_word(W_0216, f);
    // === SECTION: D06331 ===
    // --- WORD 0217 @ 006331 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0217, f);
    // --- WORD 0218 @ 006332 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0218, f);
    // --- WORD 0219 @ 006333 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0219, f);
    // === SECTION: G06334 ===
    // --- WORD 0220 @ 006334 ---
// GENERATED/FROM-LST serp5.lst:423 N_GEN 0376 КОМАНДА 00 010 0000 G06334 СЧ
// БУФАРХ+13
// GENERATED/FROM-LST serp5.lst:424 N_GEN 0377 КОМАНДА 00 26 06337  ПО    G06337
// GENERATED/N2 L: +СЕРП/БУФАРХ=074001 +literal 00015 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110401602606337
    emit_word(W_0220, f);
    // --- WORD 0221 @ 006335 ---
// GENERATED/FROM-LST serp5.lst:425 N_GEN 0378 КОМАНДА 00 010 6072  СЧ    D06072
// GENERATED/FROM-LST serp5.lst:426 N_GEN 0379 КОМАНДА 00 000 0000 ЗП БУФАРХ+13
// GENERATED/N2 R: +СЕРП/БУФАРХ=074001 +literal 00015 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010607201004016
    emit_word(W_0221, f);
    // --- WORD 0222 @ 006336 ---
// GENERATED/FROM-LST serp5.lst:427 N_GEN 0380 КОМАНДА 00 27 06152  ПЕ    G06152
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270615202200000
    emit_word(W_0222, f);
    // === SECTION: G06337 ===
    // --- WORD 0223 @ 006337 ---
// GENERATED/FROM-LST serp5.lst:429 N_GEN 0381 КОМАНДА 00 010 6343 G06337 СЧ
// ДЕФИСЫ
// GENERATED/FROM-LST serp5.lst:430 N_GEN 0382 КОМАНДА 15 31 0000 ПВ ЗАПСЛО(М15)
// GENERATED/N2 R: +СЕРП/ЗАПСЛО=001756 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010634367101756
    emit_word(W_0223, f);
    // --- WORD 0224 @ 006340 ---
// GENERATED/FROM-LST serp5.lst:431 N_GEN 0383 КОМАНДА 00 30 06155  ПБ    G06155
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300615502200000
    emit_word(W_0224, f);
    // === SECTION: G06341 ===
    // --- WORD 0225 @ 006341 ---
// GENERATED/FROM-LST serp5.lst:433 N_GEN 0384 КОМАНДА 00 010 6343 G06341 СЧ
// ДЕФИСЫ
// GENERATED/FROM-LST serp5.lst:434 N_GEN 0385 КОМАНДА 15 31 0000 ПВ ЗАПСЛО(М15)
// GENERATED/N2 R: +СЕРП/ЗАПСЛО=001756 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010634367101756
    emit_word(W_0225, f);
    // --- WORD 0226 @ 006342 ---
// GENERATED/FROM-LST serp5.lst:435 N_GEN 0386 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST serp5.lst:436 N_GEN 0387 КОМАНДА 00 30 06161  ПБ    G06161
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000003006161
    emit_word(W_0226, f);
    // === SECTION: ДЕФИСЫ ===
    // --- WORD 0227 @ 006343 ---
// GENERATED/FROM-LST serp5.lst:437 N_GEN 0388 КОМАНДА 0260541302 605413 ДЕФИСЫ
// КОНД П’------’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0260541302605413
    emit_word(W_0227, f);
    // === SECTION: G06344 ===
    // --- WORD 0228 @ 006344 ---
// GENERATED/FROM-LST serp5.lst:438 N_GEN 0389 КОМАНДА 06 24 77730 G06344 УИА
// -40(М6)
// GENERATED/FROM-LST serp5.lst:439 N_GEN 0390 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3247773000100000
    emit_word(W_0228, f);
    // --- WORD 0229 @ 006345 ---
// GENERATED/FROM-LST serp5.lst:440 N_GEN 0391 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST serp5.lst:441 N_GEN 0392 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000067000000
    emit_word(W_0229, f);
    // === SECTION: КОПИ ===
    // --- WORD 0230 @ 006346 ---
// GENERATED/FROM-LST serp5.lst:442 N_GEN 0393 КОМАНДА 00 010 0000  КОПИ   СЧ
// GENERATED/FROM-LST serp5.lst:443 N_GEN 0394 КОМАНДА 00 000 0000  ЗП    ЯЧРЗПЛ
// GENERATED/N2 R: +СЕРП/ЯЧРЗПЛ=070075 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000001000075
    emit_word(W_0230, f);
    // --- WORD 0231 @ 006347 ---
// GENERATED/FROM-LST serp5.lst:444 N_GEN 0395 КОМАНДА 00 010 7374  СЧ    МИНУС3
// GENERATED/FROM-LST serp5.lst:445 N_GEN 0396 КОМАНДА 00 000 0000  ЗП    ОТКОГО
// GENERATED/N2 R: +СЕРП/ОТКОГО=001431 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010737400001431
    emit_word(W_0231, f);
    // --- WORD 0232 @ 006350 ---
// GENERATED/FROM-LST serp5.lst:446 N_GEN 0397 КОМАНДА 00 010 0000  СЧ    В3
// GENERATED/FROM-LST serp5.lst:447 N_GEN 0398 КОМАНДА 00 000 0000  ЗП    ОТКОВО
// GENERATED/N2 L: +СЕРП/В3=000116 +extra 00000
// GENERATED/N2 R: +СЕРП/ОТКОВО=001432 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010011600001432
    emit_word(W_0232, f);
    // --- WORD 0233 @ 006351 ---
// GENERATED/FROM-LST serp5.lst:448 N_GEN 0399 КОМАНДА 00 010 0000  СЧ    БФВВ
// GENERATED/FROM-LST serp5.lst:449 N_GEN 0400 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110140000360120
    emit_word(W_0233, f);
    // --- WORD 0234 @ 006352 ---
// GENERATED/FROM-LST serp5.lst:450 N_GEN 0401 КОМАНДА 00 011 0000  И     ЕТХ
// GENERATED/FROM-LST serp5.lst:451 N_GEN 0402 КОМАНДА 00 000 0000  ЗП    РАЯ
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 10000
// GENERATED/N2 R: +СЕРП/РАЯ=070012 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011017101000012
    emit_word(W_0234, f);
    // --- WORD 0235 @ 006353 ---
// GENERATED/FROM-LST serp5.lst:452 N_GEN 0403 КОМАНДА 16 24 77776 УИА -2(М16)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777602200000
    emit_word(W_0235, f);
    // === SECTION: G06354 ===
    // --- WORD 0236 @ 006354 ---
// GENERATED/FROM-LST serp5.lst:454 N_GEN 0404 КОМАНДА 00 010 0000 G06354 СЧ РАЯ
// GENERATED/FROM-LST serp5.lst:455 N_GEN 0405 КОМАНДА 16 012 6361 НТЖ
// D06357+2(М16)
// GENERATED/N2 L: +СЕРП/РАЯ=070012 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001270126361
    emit_word(W_0236, f);
    // --- WORD 0237 @ 006355 ---
// GENERATED/FROM-LST serp5.lst:456 N_GEN 0406 КОМАНДА 00 26 06362  ПО    G06362
// GENERATED/FROM-LST serp5.lst:457 N_GEN 0407 КОМАНДА 16 37 06354 ЦИКЛ
// G06354(М16)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260636273706354
    emit_word(W_0237, f);
    // --- WORD 0238 @ 006356 ---
// GENERATED/FROM-LST serp5.lst:458 N_GEN 0408 КОМАНДА 00 30 06364  ПБ    G06364
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300636402200000
    emit_word(W_0238, f);
    // === SECTION: D06357 ===
    // --- WORD 0239 @ 006357 ---
// GENERATED/FROM-LST serp5.lst:460 N_GEN 0409 КОМАНДА 0000000000 000057 D06357
// КОНД П’П’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000057
    emit_word(W_0239, f);
    // --- WORD 0240 @ 006360 ---
// GENERATED/FROM-LST serp5.lst:461 N_GEN 0410 КОМАНДА 0000000000 000062 КОНД
// П’Т’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000062
    emit_word(W_0240, f);
    // --- WORD 0241 @ 006361 ---
// GENERATED/FROM-LST serp5.lst:462 N_GEN 0411 КОМАНДА 0000000000 000041 КОНД
// П’Б’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000041
    emit_word(W_0241, f);
    // === SECTION: G06362 ===
    // --- WORD 0242 @ 006362 ---
// GENERATED/FROM-LST serp5.lst:463 N_GEN 0412 КОМАНДА 16 25 00003 G06362 СЛИА
// 3(М16)
// GENERATED/FROM-LST serp5.lst:464 N_GEN 0413 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250000300420016
    emit_word(W_0242, f);
    // --- WORD 0243 @ 006363 ---
// GENERATED/FROM-LST serp5.lst:465 N_GEN 0414 КОМАНДА 00 000 0000  ЗП    ЯЧРЗПЛ
// GENERATED/FROM-LST serp5.lst:466 N_GEN 0415 КОМАНДА 00 000 7372  ЗП    D07372
// GENERATED/N2 L: +СЕРП/ЯЧРЗПЛ=070075 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100007500007372
    emit_word(W_0243, f);
    // === SECTION: G06364 ===
    // --- WORD 0244 @ 006364 ---
// GENERATED/FROM-LST serp5.lst:467 N_GEN 0416 КОМАНДА 13 24 0000 G06364 УИА
// ДВЕБ1(М13)
// GENERATED/FROM-LST serp5.lst:468 N_GEN 0417 КОМАНДА 14 31 0000 ПВ ПРОГПБ(М14)
// GENERATED/N2 L: +СЕРП/ДВЕБ1=001443 +extra 00000
// GENERATED/N2 R: +СЕРП/ПРОГПБ=000644 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640144363100644
    emit_word(W_0244, f);
    // --- WORD 0245 @ 006365 ---
// GENERATED/FROM-LST serp5.lst:471 N_GEN 0418 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST serp5.lst:472 N_GEN 0419 КОМАНДА 00 000 0000  ЗП    АДРТЕК
// GENERATED/N2 R: +СЕРП/АДРТЕК=070146 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001301000146
    emit_word(W_0245, f);
    // --- WORD 0246 @ 006366 ---
// GENERATED/FROM-LST serp5.lst:473 N_GEN 0420 КОМАНДА 17 24 0000 УИА ПОЛЕФ(М17)
// GENERATED/FROM-LST serp5.lst:474 N_GEN 0421 КОМАНДА 16 24 77774 УИА -4(М16)
// GENERATED/N2 L: +СЕРП/ПОЛЕФ=072005 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7647200572477774
    emit_word(W_0246, f);
    // === SECTION: G06367 ===
    // --- WORD 0247 @ 006367 ---
// GENERATED/FROM-LST serp5.lst:475 N_GEN 0422 КОМАНДА 16 010 6561 G06367 СЧ
// D06555+4(М16)
// GENERATED/FROM-LST serp5.lst:476 N_GEN 0423 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010656174000000
    emit_word(W_0247, f);
    // --- WORD 0248 @ 006370 ---
// GENERATED/FROM-LST serp5.lst:477 N_GEN 0424 КОМАНДА 16 37 06367 ЦИКЛ
// G06367(М16)
// GENERATED/FROM-LST serp5.lst:478 N_GEN 0425 КОМАНДА 13 31 0000 ПВ ПОВБОБ(М13)
// GENERATED/N2 R: +СЕРП/ПОВБОБ=001101 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7370636757101101
    emit_word(W_0248, f);
    // --- WORD 0249 @ 006371 ---
// GENERATED/FROM-LST serp5.lst:479 N_GEN 0426 КОМАНДА 00 010 0000  СЧ    ЯЧРЗПЛ
// GENERATED/FROM-LST serp5.lst:480 N_GEN 0427 КОМАНДА 00 012 0000  НТЖ   В3
// GENERATED/N2 L: +СЕРП/ЯЧРЗПЛ=070075 +extra 00000
// GENERATED/N2 R: +СЕРП/В3=000116 +extra 20000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110007500120116
    emit_word(W_0249, f);
    // --- WORD 0250 @ 006372 ---
// GENERATED/FROM-LST serp5.lst:481 N_GEN 0428 КОМАНДА 00 27 06377  ПЕ    G06377
// GENERATED/FROM-LST serp5.lst:482 N_GEN 0429 КОМАНДА 00 010 0000  СЧ    ОБЛ
// GENERATED/N2 R: +СЕРП/ОБЛ=070000 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270637701100000
    emit_word(W_0250, f);
    // --- WORD 0251 @ 006373 ---
// GENERATED/FROM-LST serp5.lst:483 N_GEN 0430 КОМАНДА 00 011 0000  И     Е4
// GENERATED/FROM-LST serp5.lst:484 N_GEN 0431 КОМАНДА 00 27  0000  ПЕ    ДВЕБ1
// GENERATED/N2 L: +СЕРП/Е4=000112 +extra 10000
// GENERATED/N2 R: +СЕРП/ДВЕБ1=001443 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011011202701443
    emit_word(W_0251, f);
    // --- WORD 0252 @ 006374 ---
// GENERATED/FROM-LST serp5.lst:485 N_GEN 0432 КОМАНДА 00 010 0000  СЧ    ОБЛ
// GENERATED/FROM-LST serp5.lst:486 N_GEN 0433 КОМАНДА 00 005 0000  ВЧ    Е5
// GENERATED/N2 L: +СЕРП/ОБЛ=070000 +extra 00000
// GENERATED/N2 R: +СЕРП/Е5=000111 +extra 50000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110000000050111
    emit_word(W_0252, f);
    // --- WORD 0253 @ 006375 ---
// GENERATED/FROM-LST serp5.lst:487 N_GEN 0434 КОМАНДА 00 27  0000  ПЕ    ДВЕБ1
// GENERATED/FROM-LST serp5.lst:488 N_GEN 0435 КОМАНДА 00 005 0000  ВЧ    Е6
// GENERATED/N2 L: +СЕРП/ДВЕБ1=001443 +extra 00000
// GENERATED/N2 R: +СЕРП/Е6=000110 +extra 50000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270144300050110
    emit_word(W_0253, f);
    // --- WORD 0254 @ 006376 ---
// GENERATED/FROM-LST serp5.lst:489 N_GEN 0436 КОМАНДА 00 26  0000  ПО    ДВЕБ1
// GENERATED/N2 L: +СЕРП/ДВЕБ1=001443 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260144302200000
    emit_word(W_0254, f);
    // === SECTION: G06377 ===
    // --- WORD 0255 @ 006377 ---
// GENERATED/FROM-LST serp5.lst:491 N_GEN 0437 КОМАНДА 00 010 0000 G06377 СЧ Е1
// GENERATED/FROM-LST serp5.lst:492 N_GEN 0438 КОМАНДА 00 000 7364  ЗП    D07364
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010011500007364
    emit_word(W_0255, f);
    // --- WORD 0256 @ 006400 ---
// GENERATED/FROM-LST serp5.lst:493 N_GEN 0439 КОМАНДА 00 010 0000  СЧ    ЯЧПРИЗ
// GENERATED/FROM-LST serp5.lst:494 N_GEN 0440 КОМАНДА 00 011 0000  И     Е4
// GENERATED/N2 L: +СЕРП/ЯЧПРИЗ=000752 +extra 00000
// GENERATED/N2 R: +СЕРП/Е4=000112 +extra 10000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010075200110112
    emit_word(W_0256, f);
    // --- WORD 0257 @ 006401 ---
// GENERATED/FROM-LST serp5.lst:495 N_GEN 0441 КОМАНДА 00 27 06411  ПЕ    G06411
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270641102200000
    emit_word(W_0257, f);
    // === SECTION: G06402 ===
    // --- WORD 0258 @ 006402 ---
// GENERATED/FROM-LST serp5.lst:497 N_GEN 0442 КОМАНДА 00 010 0000 G06402 СЧ ОБЛ
// GENERATED/FROM-LST serp5.lst:498 N_GEN 0443 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/N2 L: +СЕРП/ОБЛ=070000 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110000000360040
    emit_word(W_0258, f);
    // --- WORD 0259 @ 006403 ---
// GENERATED/FROM-LST serp5.lst:499 N_GEN 0444 КОМАНДА 00 021 0000  РЗБ   П6П
// GENERATED/FROM-LST serp5.lst:500 N_GEN 0445 КОМАНДА 00 015 0000  ИЛИ   ЕТХ-1
// GENERATED/N2 L: +СЕРП/П6П=000162 +extra 10000
// GENERATED/N2 R: +СЕРП/ЕТХ=000171 -literal 00001 +extra 50000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0021016200150170
    emit_word(W_0259, f);
    // --- WORD 0260 @ 006404 ---
// GENERATED/FROM-LST serp5.lst:501 N_GEN 0446 КОМАНДА 00 000 7333  ЗП    D07333
// GENERATED/FROM-LST serp5.lst:502 N_GEN 0447 КОМАНДА 00 010 0000  СЧ    СИМВОЛ
// GENERATED/N2 R: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000733301100034
    emit_word(W_0260, f);
    // --- WORD 0261 @ 006405 ---
// GENERATED/FROM-LST serp5.lst:503 N_GEN 0448 КОМАНДА 00 012 0000  НТЖ   БД
// GENERATED/FROM-LST serp5.lst:504 N_GEN 0449 КОМАНДА 00 000 7364  ЗП    D07364
// GENERATED/N2 L: +СЕРП/БД=000175 +extra 20000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012017500007364
    emit_word(W_0261, f);
    // --- WORD 0262 @ 006406 ---
// GENERATED/FROM-LST serp5.lst:505 N_GEN 0450 КОМАНДА 00 26 06412  ПО    G06412
// GENERATED/FROM-LST serp5.lst:506 N_GEN 0451 КОМАНДА 00 010 0000  СЧ    ЯЧРЗПЛ
// GENERATED/N2 R: +СЕРП/ЯЧРЗПЛ=070075 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260641201100075
    emit_word(W_0262, f);
    // --- WORD 0263 @ 006407 ---
// GENERATED/FROM-LST serp5.lst:507 N_GEN 0452 КОМАНДА 00 012 0000  НТЖ   В3
// GENERATED/FROM-LST serp5.lst:508 N_GEN 0453 КОМАНДА 00 26 06412  ПО    G06412
// GENERATED/N2 L: +СЕРП/В3=000116 +extra 20000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012011602606412
    emit_word(W_0263, f);
    // --- WORD 0264 @ 006410 ---
// GENERATED/FROM-LST serp5.lst:509 N_GEN 0454 КОМАНДА 00 012 0000  НТЖ   Е1
// GENERATED/FROM-LST serp5.lst:510 N_GEN 0455 КОМАНДА 00 26 06412  ПО    G06412
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 20000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012011502606412
    emit_word(W_0264, f);
    // === SECTION: G06411 ===
    // --- WORD 0265 @ 006411 ---
// GENERATED/FROM-LST serp5.lst:511 N_GEN 0456 КОМАНДА 00 010 0000 G06411 СЧ ОБЛ
// GENERATED/FROM-LST serp5.lst:512 N_GEN 0457 КОМАНДА 13 31 06516 ПВ
// G06516(М13)
// GENERATED/N2 L: +СЕРП/ОБЛ=070000 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110000057106516
    emit_word(W_0265, f);
    // === SECTION: G06412 ===
    // --- WORD 0266 @ 006412 ---
// GENERATED/FROM-LST serp5.lst:513 N_GEN 0458 КОМАНДА 00 010 0000 G06412 СЧ Е4
// GENERATED/FROM-LST serp5.lst:514 N_GEN 0459 КОМАНДА 15 31 0000 ПВ ВЫБШКА(М15)
// GENERATED/N2 L: +СЕРП/Е4=000112 +extra 00000
// GENERATED/N2 R: +СЕРП/ВЫБШКА=001077 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010011267101077
    emit_word(W_0266, f);
    // --- WORD 0267 @ 006413 ---
// GENERATED/FROM-LST serp5.lst:515 N_GEN 0460 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/FROM-LST serp5.lst:516 N_GEN 0461 КОМАНДА 15 31 0000 ПВ УСТШКА(М15)
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 00000
// GENERATED/N2 R: +СЕРП/УСТШКА=001075 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010011567101075
    emit_word(W_0267, f);
    // --- WORD 0268 @ 006414 ---
// GENERATED/FROM-LST serp5.lst:517 N_GEN 0462 КОМАНДА 13 24 0000 УИА ДВЕБ2(М13)
// GENERATED/FROM-LST serp5.lst:518 N_GEN 0463 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/N2 L: +СЕРП/ДВЕБ2=001446 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640144600420013
    emit_word(W_0268, f);
    // --- WORD 0269 @ 006415 ---
// GENERATED/FROM-LST serp5.lst:519 N_GEN 0464 КОМАНДА 00 000 0000  ЗП    АДРТЕК
// GENERATED/FROM-LST serp5.lst:520 N_GEN 0465 КОМАНДА 13 31 0000 ПВ ПОВБОБ(М13)
// GENERATED/N2 L: +СЕРП/АДРТЕК=070146 +extra 00000
// GENERATED/N2 R: +СЕРП/ПОВБОБ=001101 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100014657101101
    emit_word(W_0269, f);
    // --- WORD 0270 @ 006416 ---
// GENERATED/FROM-LST serp5.lst:521 N_GEN 0466 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/FROM-LST serp5.lst:522 N_GEN 0467 КОМАНДА 00 000 7365  ЗП    D07365
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010011500007365
    emit_word(W_0270, f);
    // --- WORD 0271 @ 006417 ---
// GENERATED/FROM-LST serp5.lst:523 N_GEN 0468 КОМАНДА 00 010 0000  СЧ    ЯЧПРИЗ
// GENERATED/FROM-LST serp5.lst:524 N_GEN 0469 КОМАНДА 00 011 0000  И     Е4
// GENERATED/N2 L: +СЕРП/ЯЧПРИЗ=000752 +extra 00000
// GENERATED/N2 R: +СЕРП/Е4=000112 +extra 10000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010075200110112
    emit_word(W_0271, f);
    // --- WORD 0272 @ 006420 ---
// GENERATED/FROM-LST serp5.lst:525 N_GEN 0470 КОМАНДА 00 27 06427  ПЕ    G06427
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270642702200000
    emit_word(W_0272, f);
    // === SECTION: G06421 ===
    // --- WORD 0273 @ 006421 ---
// GENERATED/FROM-LST serp5.lst:527 N_GEN 0471 КОМАНДА 00 010 0000 G06421 СЧ
// ОБЛ+1
// GENERATED/FROM-LST serp5.lst:528 N_GEN 0472 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/N2 L: +СЕРП/ОБЛ=070000 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110000100360040
    emit_word(W_0273, f);
    // --- WORD 0274 @ 006422 ---
// GENERATED/FROM-LST serp5.lst:529 N_GEN 0473 КОМАНДА 00 021 0000  РЗБ   П6П
// GENERATED/FROM-LST serp5.lst:530 N_GEN 0474 КОМАНДА 00 015 0000  ИЛИ   ЕТХ-1
// GENERATED/N2 L: +СЕРП/П6П=000162 +extra 10000
// GENERATED/N2 R: +СЕРП/ЕТХ=000171 -literal 00001 +extra 50000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0021016200150170
    emit_word(W_0274, f);
    // --- WORD 0275 @ 006423 ---
// GENERATED/FROM-LST serp5.lst:531 N_GEN 0475 КОМАНДА 00 000 7347  ЗП    D07347
// GENERATED/FROM-LST serp5.lst:532 N_GEN 0476 КОМАНДА 00 010 0000  СЧ    ЯЧРЗПЛ
// GENERATED/N2 R: +СЕРП/ЯЧРЗПЛ=070075 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000734701100075
    emit_word(W_0275, f);
    // --- WORD 0276 @ 006424 ---
// GENERATED/FROM-LST serp5.lst:533 N_GEN 0477 КОМАНДА 00 012 0000  НТЖ   Е2
// GENERATED/FROM-LST serp5.lst:536 N_GEN 0478 КОМАНДА 00 26 06452  ПО    G06452
// GENERATED/N2 L: +СЕРП/Е2=000114 +extra 20000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012011402606452
    emit_word(W_0276, f);
    // --- WORD 0277 @ 006425 ---
// GENERATED/FROM-LST serp5.lst:537 N_GEN 0479 КОМАНДА 00 010 0000  СЧ    СИМВОЛ
// GENERATED/FROM-LST serp5.lst:538 N_GEN 0480 КОМАНДА 00 012 0000  НТЖ   БД
// GENERATED/N2 L: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/N2 R: +СЕРП/БД=000175 +extra 20000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110003400120175
    emit_word(W_0277, f);
    // --- WORD 0278 @ 006426 ---
// GENERATED/FROM-LST serp5.lst:539 N_GEN 0481 КОМАНДА 00 000 7365  ЗП    D07365
// GENERATED/FROM-LST serp5.lst:540 N_GEN 0482 КОМАНДА 00 26 06430  ПО    G06430
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000736502606430
    emit_word(W_0278, f);
    // === SECTION: G06427 ===
    // --- WORD 0279 @ 006427 ---
// GENERATED/FROM-LST serp5.lst:541 N_GEN 0483 КОМАНДА 00 010 0000 G06427 СЧ
// ОБЛ+1
// GENERATED/FROM-LST serp5.lst:542 N_GEN 0484 КОМАНДА 13 31 06517 ПВ
// G06517(М13)
// GENERATED/N2 L: +СЕРП/ОБЛ=070000 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110000157106517
    emit_word(W_0279, f);
    // === SECTION: G06430 ===
    // --- WORD 0280 @ 006430 ---
// GENERATED/FROM-LST serp5.lst:543 N_GEN 0485 КОМАНДА 00 010 0000 G06430 СЧ
// ЯЧРЗПЛ
// GENERATED/FROM-LST serp5.lst:544 N_GEN 0486 КОМАНДА 00 012 0000  НТЖ   Е2
// GENERATED/N2 L: +СЕРП/ЯЧРЗПЛ=070075 +extra 00000
// GENERATED/N2 R: +СЕРП/Е2=000114 +extra 20000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110007500120114
    emit_word(W_0280, f);
    // --- WORD 0281 @ 006431 ---
// GENERATED/FROM-LST serp5.lst:545 N_GEN 0487 КОМАНДА 00 26 06452  ПО    G06452
// GENERATED/FROM-LST serp5.lst:546 N_GEN 0488 КОМАНДА 17 044 0005 УИИ М5(М17)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260645274440005
    emit_word(W_0281, f);
    // --- WORD 0282 @ 006432 ---
// GENERATED/FROM-LST serp5.lst:547 N_GEN 0489 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST serp5.lst:548 N_GEN 0490 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000024000000
    emit_word(W_0282, f);
    // --- WORD 0283 @ 006433 ---
// GENERATED/FROM-LST serp5.lst:550 N_GEN 0491 КОМАНДА 13 31 06544 ПВ
// G06544(М13)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057106544
    emit_word(W_0283, f);
    // === SECTION: G06434 ===
    // --- WORD 0284 @ 006434 ---
// GENERATED/FROM-LST serp5.lst:551 N_GEN 0492 КОМАНДА 05 044 0017 G06434 УИИ
// М17(М5)
// GENERATED/FROM-LST serp5.lst:552 N_GEN 0493 КОМАНДА 16 24 77167 УИА
// ’77167’(М16)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2444001772477167
    emit_word(W_0284, f);
    // === SECTION: G06435 ===
    // --- WORD 0285 @ 006435 ---
// GENERATED/FROM-LST serp5.lst:553 N_GEN 0494 КОМАНДА 16 010 7373 G06435 СЧ
// D07372+1(М16)
// GENERATED/FROM-LST serp5.lst:554 N_GEN 0495 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010737374000000
    emit_word(W_0285, f);
    // --- WORD 0286 @ 006436 ---
// GENERATED/FROM-LST serp5.lst:555 N_GEN 0496 КОМАНДА 16 37 06435 ЦИКЛ
// G06435(М16)
// GENERATED/FROM-LST serp5.lst:556 N_GEN 0497 КОМАНДА 00 010 0000  СЧ    ОБЛ
// GENERATED/N2 R: +СЕРП/ОБЛ=070000 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7370643501100000
    emit_word(W_0286, f);
    // --- WORD 0287 @ 006437 ---
// GENERATED/FROM-LST serp5.lst:557 N_GEN 0498 КОМАНДА 00 015 7366  ИЛИ   D07366
// GENERATED/FROM-LST serp5.lst:558 N_GEN 0499 КОМАНДА 05 000 0000 ЗП
// ИСПЧ1+1(М5)
// GENERATED/N2 R: +СЕРП/ИСПЧ1=000603 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015736624000604
    emit_word(W_0287, f);
    // --- WORD 0288 @ 006440 ---
// GENERATED/FROM-LST serp5.lst:559 N_GEN 0500 КОМАНДА 00 010 0000  СЧ    ОБЛ+1
// GENERATED/FROM-LST serp5.lst:560 N_GEN 0501 КОМАНДА 00 015 7367  ИЛИ   D07367
// GENERATED/N2 L: +СЕРП/ОБЛ=070000 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110000100157367
    emit_word(W_0288, f);
    // --- WORD 0289 @ 006441 ---
// GENERATED/FROM-LST serp5.lst:561 N_GEN 0502 КОМАНДА 05 000 0000 ЗП
// ИСПЧ1+2(М5)
// GENERATED/FROM-LST serp5.lst:562 N_GEN 0503 КОМАНДА 13 31 0000 ПВ ДВЕЗОН(М13)
// GENERATED/N2 L: +СЕРП/ИСПЧ1=000603 +literal 00002 +extra 00000
// GENERATED/N2 R: +СЕРП/ДВЕЗОН=001367 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2400060557101367
    emit_word(W_0289, f);
    // --- WORD 0290 @ 006442 ---
// GENERATED/FROM-LST serp5.lst:563 N_GEN 0504 КОМАНДА 07 24 77777  УИА   -1(М7)
// GENERATED/FROM-LST serp5.lst:564 N_GEN 0505 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3647777766400000
    emit_word(W_0290, f);
    // === SECTION: G06443 ===
    // --- WORD 0291 @ 006443 ---
// GENERATED/FROM-LST serp5.lst:565 N_GEN 0506 КОМАНДА 15 010 0000 G06443 СЧ
// ОБЛ(М15)
// GENERATED/FROM-LST serp5.lst:566 N_GEN 0507 КОМАНДА 14 31 0000 ПВ ПАРБОБ(М14)
// GENERATED/N2 L: +СЕРП/ОБЛ=070000 +extra 00000
// GENERATED/N2 R: +СЕРП/ПАРБОБ=001240 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6510000063101240
    emit_word(W_0291, f);
    // --- WORD 0292 @ 006444 ---
// GENERATED/FROM-LST serp5.lst:567 N_GEN 0508 КОМАНДА 00 036 0144  СДА   64+36
// GENERATED/FROM-LST serp5.lst:568 N_GEN 0509 КОМАНДА 05 22 00000  МОДА  (М5)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036014426200000
    emit_word(W_0292, f);
    // --- WORD 0293 @ 006445 ---
// GENERATED/FROM-LST serp5.lst:569 N_GEN 0510 КОМАНДА 15 000 0000 ЗП
// ИСПЧ1+3(М15)
// GENERATED/FROM-LST serp5.lst:570 N_GEN 0511 КОМАНДА 15 25 00001  СЛИА  1(М15)
// GENERATED/N2 L: +СЕРП/ИСПЧ1=000603 +literal 00003 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6400060666500001
    emit_word(W_0293, f);
    // --- WORD 0294 @ 006446 ---
// GENERATED/FROM-LST serp5.lst:571 N_GEN 0512 КОМАНДА 07 37 06443 ЦИКЛ
// G06443(М7)
// GENERATED/FROM-LST serp5.lst:572 N_GEN 0513 КОМАНДА 00 010 0000  СЧ    ЯЧРЗПЛ
// GENERATED/N2 R: +СЕРП/ЯЧРЗПЛ=070075 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3770644301100075
    emit_word(W_0294, f);
    // --- WORD 0295 @ 006447 ---
// GENERATED/FROM-LST serp5.lst:573 N_GEN 0514 КОМАНДА 00 012 0000  НТЖ   Е1
// GENERATED/FROM-LST serp5.lst:574 N_GEN 0515 КОМАНДА 05 000 0000 ЗП
// ИСПЧ1+6(М5)
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 20000
// GENERATED/N2 R: +СЕРП/ИСПЧ1=000603 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012011524000611
    emit_word(W_0295, f);
    // --- WORD 0296 @ 006450 ---
// GENERATED/FROM-LST serp5.lst:575 N_GEN 0516 КОМАНДА 15 24 0000 УИА НАЧ1(М15)
// GENERATED/FROM-LST serp5.lst:576 N_GEN 0517 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/N2 L: +СЕРП/НАЧ1=000275 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640027552400000
    emit_word(W_0296, f);
    // --- WORD 0297 @ 006451 ---
// GENERATED/FROM-LST serp5.lst:577 N_GEN 0518 КОМАНДА 00 30  0000  ПБ    ФОРМ
// GENERATED/N2 L: +СЕРП/ФОРМ=002004 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300200402200000
    emit_word(W_0297, f);
    // === SECTION: G06452 ===
    // --- WORD 0298 @ 006452 ---
// GENERATED/FROM-LST serp5.lst:579 N_GEN 0519 КОМАНДА 00 010 0000  G06452 СЧ
// GENERATED/FROM-LST serp5.lst:580 N_GEN 0520 КОМАНДА 00 050 0136  Э50   ’136’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000000500136
    emit_word(W_0298, f);
    // --- WORD 0299 @ 006453 ---
// GENERATED/FROM-LST serp5.lst:581 N_GEN 0521 КОМАНДА 17 24 71544 УИА
// ’71544’(М17)
// GENERATED/FROM-LST serp5.lst:582 N_GEN 0522 КОМАНДА 13 31 0000 ПВ ДВЕЗОН(М13)
// GENERATED/N2 R: +СЕРП/ДВЕЗОН=001367 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7647154457101367
    emit_word(W_0299, f);
    // --- WORD 0300 @ 006454 ---
// GENERATED/FROM-LST serp5.lst:583 N_GEN 0523 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST serp5.lst:584 N_GEN 0524 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000074000000
    emit_word(W_0300, f);
    // --- WORD 0301 @ 006455 ---
// GENERATED/FROM-LST serp5.lst:585 N_GEN 0525 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST serp5.lst:586 N_GEN 0526 КОМАНДА 00 010 0000  СЧ    ОБЛ+1
// GENERATED/N2 R: +СЕРП/ОБЛ=070000 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5240000001100001
    emit_word(W_0301, f);
    // --- WORD 0302 @ 006456 ---
// GENERATED/FROM-LST serp5.lst:588 N_GEN 0527 КОМАНДА 13 31 0000 ПВ ЗАХВАТ(М13)
// GENERATED/N2 R: +СЕРП/ЗАХВАТ=001300 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057101300
    emit_word(W_0302, f);
    // --- WORD 0303 @ 006457 ---
// GENERATED/FROM-LST serp5.lst:590 N_GEN 0528 КОМАНДА 13 31 0000 ПВ ДАЙЗП(М13)
// GENERATED/N2 R: +СЕРП/ДАЙЗП=001344 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057101344
    emit_word(W_0303, f);
    // --- WORD 0304 @ 006460 ---
// GENERATED/FROM-LST serp5.lst:591 N_GEN 0529 КОМАНДА 12 24 00001  УИА   1(М12)
// GENERATED/FROM-LST serp5.lst:592 N_GEN 0530 КОМАНДА 00 010 0000  СЧ    ОБЛ
// GENERATED/N2 R: +СЕРП/ОБЛ=070000 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5240000101100000
    emit_word(W_0304, f);
    // --- WORD 0305 @ 006461 ---
// GENERATED/FROM-LST serp5.lst:594 N_GEN 0531 КОМАНДА 13 31 0000 ПВ ЗАХВАТ(М13)
// GENERATED/N2 R: +СЕРП/ЗАХВАТ=001300 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057101300
    emit_word(W_0305, f);
    // --- WORD 0306 @ 006462 ---
// GENERATED/FROM-LST serp5.lst:595 N_GEN 0532 КОМАНДА 04 24 71544 УИА
// ’71544’(М4)
// GENERATED/FROM-LST serp5.lst:596 N_GEN 0533 КОМАНДА 07 24 06563 УИА ВАSЕ(М7)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2247154436406563
    emit_word(W_0306, f);
    // === SECTION: G06463 ===
    // --- WORD 0307 @ 006463 ---
// GENERATED/FROM-LST serp5.lst:597 N_GEN 0534 КОМАНДА 04 010 0000 G06463 СЧ
// (М4)
// GENERATED/FROM-LST serp5.lst:598 N_GEN 0535 КОМАНДА 00 26 06512  ПО    G06512
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010000002606512
    emit_word(W_0307, f);
    // --- WORD 0308 @ 006464 ---
// GENERATED/FROM-LST serp5.lst:601 N_GEN 0536 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/FROM-LST serp5.lst:602 N_GEN 0537 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 L: +СЕРП/Е15П1=000024 +extra 10000
// GENERATED/N2 R: +СЕРП/ВСЕЕД=000145 +extra 20000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011002400120145
    emit_word(W_0308, f);
    // --- WORD 0309 @ 006465 ---
// GENERATED/FROM-LST serp5.lst:603 N_GEN 0538 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST serp5.lst:604 N_GEN 0539 КОМАНДА 05 25 00002  СЛИА  2(М5)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000526500002
    emit_word(W_0309, f);
    // --- WORD 0310 @ 006466 ---
// GENERATED/FROM-LST serp5.lst:605 N_GEN 0540 КОМАНДА 04 010 0000  СЧ    (М4)
// GENERATED/FROM-LST serp5.lst:606 N_GEN 0541 КОМАНДА 00 036 0056  СДА   64-18
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010000000360056
    emit_word(W_0310, f);
    // --- WORD 0311 @ 006467 ---
// GENERATED/FROM-LST serp5.lst:607 N_GEN 0542 КОМАНДА 00 021 0000 РЗБ ПЛЮС1+5
// GENERATED/FROM-LST serp5.lst:608 N_GEN 0543 КОМАНДА 00 015 6514  ИЛИ   ЗПНУ55
// GENERATED/N2 L: +СЕРП/ПЛЮС1=001054 +literal 00005 +extra 10000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0021106100156514
    emit_word(W_0311, f);
    // --- WORD 0312 @ 006470 ---
// GENERATED/FROM-LST serp5.lst:609 N_GEN 0544 КОМАНДА 00 000 0000  ЗП    РАЯ1
// GENERATED/FROM-LST serp5.lst:610 N_GEN 0545 КОМАНДА 04 010 0000  СЧ    (М4)
// GENERATED/N2 L: +СЕРП/РАЯ1=070013 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001320100000
    emit_word(W_0312, f);
    // --- WORD 0313 @ 006471 ---
// GENERATED/FROM-LST serp5.lst:611 N_GEN 0546 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST serp5.lst:612 N_GEN 0547 КОМАНДА 00 021 0000 РЗБ ПЛЮС1+5
// GENERATED/N2 R: +СЕРП/ПЛЮС1=001054 +literal 00005 +extra 10000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007500211061
    emit_word(W_0313, f);
    // --- WORD 0314 @ 006472 ---
// GENERATED/FROM-LST serp5.lst:613 N_GEN 0548 КОМАНДА 00 015 6515  ИЛИ   СЧНУ56
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015651502200000
    emit_word(W_0314, f);
    // === SECTION: G06473 ===
    // --- WORD 0315 @ 006473 ---
// GENERATED/FROM-LST serp5.lst:615 N_GEN 0549 КОМАНДА 00 000 0000 G06473 ЗП
// РАЯ2
// GENERATED/FROM-LST serp5.lst:616 N_GEN 0550 КОМАНДА 00 070 0000  Э70   РАЯ2
// GENERATED/N2 L: +СЕРП/РАЯ2=070014 +extra 00000
// GENERATED/N2 R: +СЕРП/РАЯ2=070014 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001401700014
    emit_word(W_0315, f);
    // --- WORD 0316 @ 006474 ---
// GENERATED/FROM-LST serp5.lst:618 N_GEN 0551 КОМАНДА 00 070 0000  Э70   РАЯ1
// GENERATED/N2 R: +СЕРП/РАЯ1=070013 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000001700013
    emit_word(W_0316, f);
    // --- WORD 0317 @ 006475 ---
// GENERATED/FROM-LST serp5.lst:619 N_GEN 0552 КОМАНДА 00 010 0000  СЧ    РАЯ2
// GENERATED/FROM-LST serp5.lst:620 N_GEN 0553 КОМАНДА 00 020 0000 СБР ПЛЮС1+5
// GENERATED/N2 L: +СЕРП/РАЯ2=070014 +extra 00000
// GENERATED/N2 R: +СЕРП/ПЛЮС1=001054 +literal 00005 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001400201061
    emit_word(W_0317, f);
    // --- WORD 0318 @ 006476 ---
// GENERATED/FROM-LST serp5.lst:621 N_GEN 0554 КОМАНДА 00 036 0141  СДА   64+33
// GENERATED/FROM-LST serp5.lst:622 N_GEN 0555 КОМАНДА 16 31 07120 ПВ
// G07120(М16)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036014173107120
    emit_word(W_0318, f);
    // --- WORD 0319 @ 006477 ---
// GENERATED/FROM-LST serp5.lst:623 N_GEN 0556 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/FROM-LST serp5.lst:624 N_GEN 0557 КОМАНДА 00 010 0000  СЧ    РАЯ1
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/N2 R: +СЕРП/РАЯ1=070013 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100140001100013
    emit_word(W_0319, f);
    // --- WORD 0320 @ 006500 ---
// GENERATED/FROM-LST serp5.lst:625 N_GEN 0558 КОМАНДА 00 020 0000 СБР ПЛЮС1+5
// GENERATED/FROM-LST serp5.lst:626 N_GEN 0559 КОМАНДА 00 036 0141  СДА   64+33
// GENERATED/N2 L: +СЕРП/ПЛЮС1=001054 +literal 00005 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0020106100360141
    emit_word(W_0320, f);
    // --- WORD 0321 @ 006501 ---
// GENERATED/FROM-LST serp5.lst:628 N_GEN 0560 КОМАНДА 16 31 07120 ПВ
// G07120(М16)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073107120
    emit_word(W_0321, f);
    // --- WORD 0322 @ 006502 ---
// GENERATED/FROM-LST serp5.lst:629 N_GEN 0561 КОМАНДА 00 000 0000  ЗП    БФВВ+2
// GENERATED/FROM-LST serp5.lst:630 N_GEN 0562 КОМАНДА 00 010 7240  СЧ    СТРЕЛА
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100140200107240
    emit_word(W_0322, f);
    // --- WORD 0323 @ 006503 ---
// GENERATED/FROM-LST serp5.lst:631 N_GEN 0563 КОМАНДА 00 000 0000  ЗП    БФВВ+1
// GENERATED/FROM-LST serp5.lst:632 N_GEN 0564 КОМАНДА 00 010 0000  СЧ    М40ЕТХ
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +literal 00001 +extra 00000
// GENERATED/N2 R: +СЕРП/М40ЕТХ=000164 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100140100100164
    emit_word(W_0323, f);
    // --- WORD 0324 @ 006504 ---
// GENERATED/FROM-LST serp5.lst:633 N_GEN 0565 КОМАНДА 00 000 0000  ЗП    БФВВ+3
// GENERATED/FROM-LST serp5.lst:634 N_GEN 0566 КОМАНДА 01 24 0000 УИА БФВВ(М1)
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +literal 00003 +extra 00000
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100140306471400
    emit_word(W_0324, f);
    // --- WORD 0325 @ 006505 ---
// GENERATED/FROM-LST serp5.lst:635 N_GEN 0567 КОМАНДА 14 24 06512 УИА
// G06512(М14)
// GENERATED/FROM-LST serp5.lst:636 N_GEN 0568 КОМАНДА 13 31 0000 ПВ ВЫДШАГ(М13)
// GENERATED/N2 R: +СЕРП/ВЫДШАГ=000713 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6240651257100713
    emit_word(W_0325, f);
    // --- WORD 0326 @ 006506 ---
// GENERATED/FROM-LST serp5.lst:637 N_GEN 0569 КОМАНДА 00 010 0000  СЧ    РАЯ1
// GENERATED/FROM-LST serp5.lst:638 N_GEN 0570 КОМАНДА 15 31 0000 ПВ ПЛЮС1(М15)
// GENERATED/N2 L: +СЕРП/РАЯ1=070013 +extra 00000
// GENERATED/N2 R: +СЕРП/ПЛЮС1=001054 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110001367101054
    emit_word(W_0326, f);
    // --- WORD 0327 @ 006507 ---
// GENERATED/FROM-LST serp5.lst:639 N_GEN 0571 КОМАНДА 00 000 0000  ЗП    РАЯ1
// GENERATED/FROM-LST serp5.lst:640 N_GEN 0572 КОМАНДА 00 010 0000  СЧ    РАЯ2
// GENERATED/N2 L: +СЕРП/РАЯ1=070013 +extra 00000
// GENERATED/N2 R: +СЕРП/РАЯ2=070014 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100001301100014
    emit_word(W_0327, f);
    // --- WORD 0328 @ 006510 ---
// GENERATED/FROM-LST serp5.lst:642 N_GEN 0573 КОМАНДА 15 31 0000 ПВ ПЛЮС1(М15)
// GENERATED/N2 R: +СЕРП/ПЛЮС1=001054 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067101054
    emit_word(W_0328, f);
    // --- WORD 0329 @ 006511 ---
// GENERATED/FROM-LST serp5.lst:643 N_GEN 0574 КОМАНДА 05 37 06473 ЦИКЛ
// G06473(М5)
// GENERATED/FROM-LST serp5.lst:644 N_GEN 0575 КОМАНДА 04 37 06463 ЦИКЛ
// G06463(М4)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2770647323706463
    emit_word(W_0329, f);
    // === SECTION: G06512 ===
    // --- WORD 0330 @ 006512 ---
// GENERATED/FROM-LST serp5.lst:645 N_GEN 0576 КОМАНДА 00 22 56777 G06512 МОДА
// ’56777’
// GENERATED/FROM-LST serp5.lst:646 N_GEN 0577 КОМАНДА 00 062 0000  Э62
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0225677700620000
    emit_word(W_0330, f);
    // --- WORD 0331 @ 006513 ---
// GENERATED/FROM-LST serp5.lst:647 N_GEN 0578 КОМАНДА 00 30  0000  ПБ    НАЧ1
// GENERATED/N2 L: +СЕРП/НАЧ1=000275 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300027502200000
    emit_word(W_0331, f);
    // === SECTION: ЗПНУ55 ===
    // --- WORD 0332 @ 006514 ---
// GENERATED/FROM-LST serp5.lst:649 N_GEN 0579 КОМАНДА 0000370000 550000 ЗПНУ55
// КОНД В’0000370000550000’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000370000550000
    emit_word(W_0332, f);
    // === SECTION: СЧНУ56 ===
    // --- WORD 0333 @ 006515 ---
// GENERATED/FROM-LST serp5.lst:650 N_GEN 0580 КОМАНДА 0010370000 560000 СЧНУ56
// КОНД В’0010370000560000’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010370000560000
    emit_word(W_0333, f);
    // === SECTION: G06516 ===
    // --- WORD 0334 @ 006516 ---
// GENERATED/FROM-LST serp5.lst:651 N_GEN 0581 КОМАНДА 12 24 00000 G06516 УИА
// (М12)
// GENERATED/FROM-LST serp5.lst:652 N_GEN 0582 КОМАНДА 00 30 06520  ПБ    G06520
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5240000003006520
    emit_word(W_0334, f);
    // === SECTION: G06517 ===
    // --- WORD 0335 @ 006517 ---
// GENERATED/FROM-LST serp5.lst:653 N_GEN 0583 КОМАНДА 12 24 00001 G06517 УИА
// 1(М12)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5240000102200000
    emit_word(W_0335, f);
    // === SECTION: G06520 ===
    // --- WORD 0336 @ 006520 ---
// GENERATED/FROM-LST serp5.lst:655 N_GEN 0584 КОМАНДА 00 000 0000 G06520 ЗП
// РАЯ41
// GENERATED/FROM-LST serp5.lst:656 N_GEN 0585 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/N2 L: +СЕРП/РАЯ41=070030 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100003000420003
    emit_word(W_0336, f);
    // --- WORD 0337 @ 006521 ---
// GENERATED/FROM-LST serp5.lst:657 N_GEN 0586 КОМАНДА 00 000 0000  ЗП    РАЯ43
// GENERATED/FROM-LST serp5.lst:658 N_GEN 0587 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/N2 L: +СЕРП/РАЯ43=070074 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100007400420002
    emit_word(W_0337, f);
    // --- WORD 0338 @ 006522 ---
// GENERATED/FROM-LST serp5.lst:659 N_GEN 0588 КОМАНДА 00 000 0000  ЗП    РАЯ42
// GENERATED/FROM-LST serp5.lst:660 N_GEN 0589 КОМАНДА 00 010 0000  СЧ    СИМВОЛ
// GENERATED/N2 L: +СЕРП/РАЯ42=070031 +extra 00000
// GENERATED/N2 R: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100003101100034
    emit_word(W_0338, f);
    // --- WORD 0339 @ 006523 ---
// GENERATED/FROM-LST serp5.lst:661 N_GEN 0590 КОМАНДА 00 000 0000  ЗП    КОПСИМ
// GENERATED/FROM-LST serp5.lst:662 N_GEN 0591 КОМАНДА 02 24 0000 УИА Е38(М2)
// GENERATED/N2 L: +СЕРП/КОПСИМ=070170 +extra 00000
// GENERATED/N2 R: +СЕРП/Е38=000050 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100017012400050
    emit_word(W_0339, f);
    // --- WORD 0340 @ 006524 ---
// GENERATED/FROM-LST serp5.lst:663 N_GEN 0592 КОМАНДА 06 24 77750 УИА -24(М6)
// GENERATED/FROM-LST serp5.lst:666 N_GEN 0593 КОМАНДА 00 010 6547  СЧ    D06547
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3247775000106547
    emit_word(W_0340, f);
    // --- WORD 0341 @ 006525 ---
// GENERATED/FROM-LST serp5.lst:667 N_GEN 0594 КОМАНДА 12 003 6550 СЧМ
// D06547+1(М12)
// GENERATED/FROM-LST serp5.lst:668 N_GEN 0595 КОМАНДА 17 044 0005 УИИ М5(М17)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5003655074440005
    emit_word(W_0341, f);
    // --- WORD 0342 @ 006526 ---
// GENERATED/FROM-LST serp5.lst:669 N_GEN 0596 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST serp5.lst:670 N_GEN 0597 КОМАНДА 03 24 0000 УИА БУФАРХ(М3)
// GENERATED/N2 R: +СЕРП/БУФАРХ=074001 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7400000016474001
    emit_word(W_0342, f);
    // --- WORD 0343 @ 006527 ---
// GENERATED/FROM-LST serp5.lst:671 N_GEN 0598 КОМАНДА 00 010 0000  СЧ    ЯЧПРИЗ
// GENERATED/FROM-LST serp5.lst:672 N_GEN 0599 КОМАНДА 00 011 0000  И     Е4
// GENERATED/N2 L: +СЕРП/ЯЧПРИЗ=000752 +extra 00000
// GENERATED/N2 R: +СЕРП/Е4=000112 +extra 10000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010075200110112
    emit_word(W_0343, f);
    // --- WORD 0344 @ 006530 ---
// GENERATED/FROM-LST serp5.lst:673 N_GEN 0600 КОМАНДА 00 27 06532  ПЕ    G06532
// GENERATED/FROM-LST serp5.lst:674 N_GEN 0601 КОМАНДА 03 24 07333 УИА
// D07333(М3)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270653216407333
    emit_word(W_0344, f);
    // --- WORD 0345 @ 006531 ---
// GENERATED/FROM-LST serp5.lst:675 N_GEN 0602 КОМАНДА 12 34 06532 ПИО
// G06532(М12)
// GENERATED/FROM-LST serp5.lst:676 N_GEN 0603 КОМАНДА 03 24 07347 УИА
// D07347(М3)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5340653216407347
    emit_word(W_0345, f);
    // --- WORD 0346 @ 006532 ---
// GENERATED/FROM-LST serp5.lst:678 N_GEN 0604 КОМАНДА 15 31 0000 G06532 ПВ
// СЧИТ(М15)
// GENERATED/N2 R: +СЕРП/СЧИТ=000625 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067100625
    emit_word(W_0346, f);
    // --- WORD 0347 @ 006533 ---
// GENERATED/FROM-LST serp5.lst:679 N_GEN 0605 КОМАНДА 00 012 0000  НТЖ   ЕТХ
// GENERATED/FROM-LST serp5.lst:680 N_GEN 0606 КОМАНДА 00 26 06536  ПО    G06536
// GENERATED/N2 L: +СЕРП/ЕТХ=000171 +extra 20000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012017102606536
    emit_word(W_0347, f);
    // --- WORD 0348 @ 006534 ---
// GENERATED/FROM-LST serp5.lst:681 N_GEN 0607 КОМАНДА 00 010 0000  СЧ    СИМВОЛ
// GENERATED/FROM-LST serp5.lst:682 N_GEN 0608 КОМАНДА 15 24 06532 УИА
// G06532(М15)
// GENERATED/N2 L: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110003466406532
    emit_word(W_0348, f);
    // --- WORD 0349 @ 006535 ---
// GENERATED/FROM-LST serp5.lst:683 N_GEN 0609 КОМАНДА 00 30  0000  ПБ    ЗАПСИМ
// GENERATED/N2 L: +СЕРП/ЗАПСИМ=001775 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300177502200000
    emit_word(W_0349, f);
    // === SECTION: G06536 ===
    // --- WORD 0350 @ 006536 ---
// GENERATED/FROM-LST serp5.lst:685 N_GEN 0610 КОМАНДА 12 010 6552 G06536 СЧ
// D06551+1(М12)
// GENERATED/FROM-LST serp5.lst:686 N_GEN 0611 КОМАНДА 15 31 0000 ПВ ЗАПСЛО(М15)
// GENERATED/N2 R: +СЕРП/ЗАПСЛО=001756 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5010655267101756
    emit_word(W_0350, f);
    // --- WORD 0351 @ 006537 ---
// GENERATED/FROM-LST serp5.lst:687 N_GEN 0612 КОМАНДА 00 010 0000  СЧ    Е4П1
// GENERATED/FROM-LST serp5.lst:688 N_GEN 0613 КОМАНДА 15 31 0000 ПВ ДОБИТЬ(М15)
// GENERATED/N2 L: +СЕРП/Е4П1=000032 +extra 00000
// GENERATED/N2 R: +СЕРП/ДОБИТЬ=001757 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010003267101757
    emit_word(W_0351, f);
    // --- WORD 0352 @ 006540 ---
// GENERATED/FROM-LST serp5.lst:689 N_GEN 0614 КОМАНДА 05 044 0017 УИИ М17(М5)
// GENERATED/FROM-LST serp5.lst:690 N_GEN 0615 КОМАНДА 00 23  0000  МОД   РАЯ42
// GENERATED/N2 R: +СЕРП/РАЯ42=070031 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2444001702370031
    emit_word(W_0352, f);
    // --- WORD 0353 @ 006541 ---
// GENERATED/FROM-LST serp5.lst:691 N_GEN 0616 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/FROM-LST serp5.lst:692 N_GEN 0617 КОМАНДА 00 23  0000  МОД   РАЯ43
// GENERATED/N2 R: +СЕРП/РАЯ43=070074 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1240000002370074
    emit_word(W_0353, f);
    // --- WORD 0354 @ 006542 ---
// GENERATED/FROM-LST serp5.lst:693 N_GEN 0618 КОМАНДА 03 24 00000  УИА   (М3)
// GENERATED/FROM-LST serp5.lst:694 N_GEN 0619 КОМАНДА 00 010 0000  СЧ    КОПСИМ
// GENERATED/N2 R: +СЕРП/КОПСИМ=070170 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1640000001100170
    emit_word(W_0354, f);
    // --- WORD 0355 @ 006543 ---
// GENERATED/FROM-LST serp5.lst:695 N_GEN 0620 КОМАНДА 00 000 0000  ЗП    СИМВОЛ
// GENERATED/FROM-LST serp5.lst:696 N_GEN 0621 КОМАНДА 13 30 00000  ПБ    (М13)
// GENERATED/N2 L: +СЕРП/СИМВОЛ=070034 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100003457000000
    emit_word(W_0355, f);
    // === SECTION: G06544 ===
    // --- WORD 0356 @ 006544 ---
// GENERATED/FROM-LST serp5.lst:697 N_GEN 0622 КОМАНДА 00 010 6554 G06544 СЧ
// D06554
// GENERATED/FROM-LST serp5.lst:698 N_GEN 0623 КОМАНДА 15 31 0000 ПВ ЗАПСЛО(М15)
// GENERATED/N2 R: +СЕРП/ЗАПСЛО=001756 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010655467101756
    emit_word(W_0356, f);
    // --- WORD 0357 @ 006545 ---
// GENERATED/FROM-LST serp5.lst:699 N_GEN 0624 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST serp5.lst:700 N_GEN 0625 КОМАНДА 15 31 0000 ПВ ДОБИТЬ(М15)
// GENERATED/N2 R: +СЕРП/ДОБИТЬ=001757 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000067101757
    emit_word(W_0357, f);
    // --- WORD 0358 @ 006546 ---
// GENERATED/FROM-LST serp5.lst:701 N_GEN 0626 КОМАНДА 13 30 00000  ПБ    (М13)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5700000002200000
    emit_word(W_0358, f);
    // === SECTION: D06547 ===
    // --- WORD 0359 @ 006547 ---
// GENERATED/FROM-LST serp5.lst:703 N_GEN 0627 КОМАНДА 2322544513 207404 D06547
// КОНД П’ЛЕН 4’М40В’115’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2322544513207404
    emit_word(W_0359, f);
    // --- WORD 0360 @ 006550 ---
// GENERATED/FROM-LST serp5.lst:704 N_GEN 0628 КОМАНДА 0041100000 000000 КОНД
// П’2(0000’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0041100000000000
    emit_word(W_0360, f);
    // === SECTION: D06551 ===
    // --- WORD 0361 @ 006551 ---
// GENERATED/FROM-LST serp5.lst:705 N_GEN 0629 КОМАНДА 0061100000 000000 D06551
// КОНД П’3(0000’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0061100000000000
    emit_word(W_0361, f);
    // --- WORD 0362 @ 006552 ---
// GENERATED/FROM-LST serp5.lst:706 N_GEN 0630 КОМАНДА 0460741703 607417 КОНД
// П’) ’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0460741703607417
    emit_word(W_0362, f);
    // === SECTION: D06553 ===
    // --- WORD 0363 @ 006553 ---
// GENERATED/FROM-LST serp5.lst:707 N_GEN 0631 КОМАНДА 0262345704 607417 D06553
// КОНД П’-ЗП) ’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0262345704607417
    emit_word(W_0363, f);
    // === SECTION: D06554 ===
    // --- WORD 0364 @ 006554 ---
// GENERATED/FROM-LST serp5.lst:708 N_GEN 0632 КОМАНДА 2322240000 000000 D06554
// КОНД П’Е0000’М40В’115’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2322240000000000
    emit_word(W_0364, f);
    // === SECTION: D06555 ===
    // --- WORD 0365 @ 006555 ---
// GENERATED/FROM-LST serp5.lst:709 N_GEN 0633 КОМАНДА 2323005614 207400 D06555
// КОНД П’РОС 0’М40В’115’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2323005614207400
    emit_word(W_0365, f);
    // --- WORD 0366 @ 006556 ---
// GENERATED/FROM-LST serp5.lst:710 N_GEN 0634 КОМАНДА 2322106011 207402 КОНД
// П’ВРЕ 2’М40В’115’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2322106011207402
    emit_word(W_0366, f);
    // --- WORD 0367 @ 006557 ---
// GENERATED/FROM-LST serp5.lst:711 N_GEN 0635 КОМАНДА 0100011513 423463 КОНД
// П’400ОЗУ’М24В’115’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0100011513423463
    emit_word(W_0367, f);
    // --- WORD 0368 @ 006560 ---
// GENERATED/FROM-LST serp5.lst:712 N_GEN 0636 КОМАНДА 0360211510 432456 КОНД П’
// 40ВХО’М24В’115’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360211510432456
    emit_word(W_0368, f);
    // --- WORD 0369 @ 006561 ---
// GENERATED/FROM-LST serp5.lst:713 N_GEN 0637 КОМАНДА 1100740400 000000 КОНД
// П’Д 4000’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1100740400000000
    emit_word(W_0369, f);
    // --- WORD 0370 @ 006562 ---
// GENERATED/FROM-LST serp5.lst:714 N_GEN 0638 КОМАНДА 0000000000 004000 КОНД
// В’4000’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000004000
    emit_word(W_0370, f);
    // === SECTION: ВАSЕ ===
    // --- WORD 0371 @ 006563 ---
// GENERATED/FROM-LST serp5.lst:715 N_GEN 0639 КОМАНДА 07 24 04000 ВАSЕ УИА
// ’4000’(М7)
// GENERATED/FROM-LST serp5.lst:716 N_GEN 0640 КОМАНДА 10 24 10000 УИА
// ’10000’(М10)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3640400042410000
    emit_word(W_0371, f);
    // === SECTION: G06564 ===
    // --- WORD 0372 @ 006564 ---
// GENERATED/FROM-LST serp5.lst:718 N_GEN 0642 КОМАНДА 00 037 0007 G06564 РЖА
// ’7’
// GENERATED/FROM-LST serp5.lst:719 N_GEN 0643 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000700100000
    emit_word(W_0372, f);
    // --- WORD 0373 @ 006565 ---
// GENERATED/FROM-LST serp5.lst:721 N_GEN 0644 КОМАНДА 00 050 0136  Э50   ’136’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000500136
    emit_word(W_0373, f);
    // --- WORD 0374 @ 006566 ---
// GENERATED/FROM-LST serp5.lst:722 N_GEN 0645 КОМАНДА 10 010 0006  СЧ    6(М10)
// GENERATED/FROM-LST serp5.lst:723 N_GEN 0646 КОМАНДА 07 012 0531 07314 НТЖ
// D07314
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010000634120531
    emit_word(W_0374, f);
    // --- WORD 0375 @ 006567 ---
// GENERATED/FROM-LST serp5.lst:724 N_GEN 0647 КОМАНДА 07 26 00013 06576 ПО
// G06576
// GENERATED/FROM-LST serp5.lst:725 N_GEN 0648 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660001340100000
    emit_word(W_0375, f);
    // --- WORD 0376 @ 006570 ---
// GENERATED/FROM-LST serp5.lst:726 N_GEN 0649 КОМАНДА 07 27 00010 06573 ПЕ
// G06573
// GENERATED/FROM-LST serp5.lst:727 N_GEN 0650 КОМАНДА 10 010 0002  СЧ    2(М10)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670001040100002
    emit_word(W_0376, f);
    // --- WORD 0377 @ 006571 ---
// GENERATED/FROM-LST serp5.lst:731 N_GEN 0651 КОМАНДА 00 050 0131  Э50   ’131’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000500131
    emit_word(W_0377, f);
    // --- WORD 0378 @ 006572 ---
// GENERATED/FROM-LST serp5.lst:732 N_GEN 0652 КОМАНДА 07 26 00010 06573 ПО
// G06573
// GENERATED/FROM-LST serp5.lst:733 N_GEN 0653 КОМАНДА 00 074 0000  Э74
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660001000740000
    emit_word(W_0378, f);
    // === SECTION: G06573 ===
    // --- WORD 0379 @ 006573 ---
// GENERATED/FROM-LST serp5.lst:734 N_GEN 0654 КОМАНДА 10 23 00004 G06573 МОД
// 4(М10)
// GENERATED/FROM-LST serp5.lst:735 N_GEN 0655 КОМАНДА 15 24 40000 УИА
// ’40000’(М15)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4230000466440000
    emit_word(W_0379, f);
    // --- WORD 0380 @ 006574 ---
// GENERATED/FROM-LST serp5.lst:736 N_GEN 0656 КОМАНДА 07 010 0535 07320 СЧ
// D07320
// GENERATED/FROM-LST serp5.lst:737 N_GEN 0657 КОМАНДА 00 050 0105  Э50   ’105’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410053500500105
    emit_word(W_0380, f);
    // --- WORD 0381 @ 006575 ---
// GENERATED/FROM-LST serp5.lst:738 N_GEN 0658 КОМАНДА 10 000 0002  ЗП    2(М10)
// GENERATED/FROM-LST serp5.lst:739 N_GEN 0659 КОМАНДА 00 050 0121  Э50   ’121’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000000200500121
    emit_word(W_0381, f);
    // === SECTION: G06576 ===
    // --- WORD 0382 @ 006576 ---
// GENERATED/FROM-LST serp5.lst:740 N_GEN 0660 КОМАНДА 10 010 0001 G06576 СЧ
// 1(М10)
// GENERATED/FROM-LST serp5.lst:741 N_GEN 0661 КОМАНДА 07 27 00016 06601 ПЕ
// G06601
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010000136700016
    emit_word(W_0382, f);
    // --- WORD 0383 @ 006577 ---
// GENERATED/FROM-LST serp5.lst:742 N_GEN 0662 КОМАНДА 10 010 0003  СЧ    3(М10)
// GENERATED/FROM-LST serp5.lst:743 N_GEN 0663 КОМАНДА 00 050 0131  Э50   ’131’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010000300500131
    emit_word(W_0383, f);
    // --- WORD 0384 @ 006600 ---
// GENERATED/FROM-LST serp5.lst:744 N_GEN 0664 КОМАНДА 07 26 00016 06601 ПО
// G06601
// GENERATED/FROM-LST serp5.lst:745 N_GEN 0665 КОМАНДА 00 074 0000  Э74
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660001600740000
    emit_word(W_0384, f);
    // === SECTION: G06601 ===
    // --- WORD 0385 @ 006601 ---
// GENERATED/FROM-LST serp5.lst:746 N_GEN 0666 КОМАНДА 10 23 00005 G06601 МОД
// 5(М10)
// GENERATED/FROM-LST serp5.lst:747 N_GEN 0667 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4230000566400000
    emit_word(W_0385, f);
    // --- WORD 0386 @ 006602 ---
// GENERATED/FROM-LST serp5.lst:748 N_GEN 0668 КОМАНДА 07 010 0536 07321 СЧ
// D07321
// GENERATED/FROM-LST serp5.lst:749 N_GEN 0669 КОМАНДА 00 050 0105  Э50   ’105’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410053600500105
    emit_word(W_0386, f);
    // --- WORD 0387 @ 006603 ---
// GENERATED/FROM-LST serp5.lst:750 N_GEN 0670 КОМАНДА 10 000 0003  ЗП    3(М10)
// GENERATED/FROM-LST serp5.lst:751 N_GEN 0671 КОМАНДА 00 050 0121  Э50   ’121’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000000300500121
    emit_word(W_0387, f);
    // --- WORD 0388 @ 006604 ---
// GENERATED/FROM-LST serp5.lst:752 N_GEN 0672 КОМАНДА 12 24 10010 УИА
// ’10010’(М12)
// GENERATED/FROM-LST serp5.lst:753 N_GEN 0673 КОМАНДА 07 22 00000 06563 МОДА
// ВАSЕ
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5241001036200000
    emit_word(W_0388, f);
    // --- WORD 0389 @ 006605 ---
// GENERATED/FROM-LST serp5.lst:754 N_GEN 0674 КОМАНДА 16 24 00550 УИА
// D07333-ВАSЕ(М16)
// GENERATED/FROM-LST serp5.lst:755 N_GEN 0675 КОМАНДА 04 24 77777  УИА   -1(М4)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240055022477777
    emit_word(W_0389, f);
    // === SECTION: G06606 ===
    // --- WORD 0390 @ 006606 ---
// GENERATED/FROM-LST serp5.lst:756 N_GEN 0676 КОМАНДА 04 22 00000 G06606 МОДА
// (М4)
// GENERATED/FROM-LST serp5.lst:757 N_GEN 0677 КОМАНДА 10 010 0003  СЧ    3(М10)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2220000040100003
    emit_word(W_0390, f);
    // --- WORD 0391 @ 006607 ---
// GENERATED/FROM-LST serp5.lst:758 N_GEN 0678 КОМАНДА 07 000 0530 07313 ЗП
// D07313
// GENERATED/FROM-LST serp5.lst:759 N_GEN 0679 КОМАНДА 07 011 0532 07315 И
// D07315
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400053034110532
    emit_word(W_0391, f);
    // --- WORD 0392 @ 006610 ---
// GENERATED/FROM-LST serp5.lst:760 N_GEN 0680 КОМАНДА 07 27 00031 06614 ПЕ
// G06614
// GENERATED/FROM-LST serp5.lst:761 N_GEN 0681 КОМАНДА 07 010 0530 07313 СЧ
// D07313
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670003134100530
    emit_word(W_0392, f);
    // --- WORD 0393 @ 006611 ---
// GENERATED/FROM-LST serp5.lst:762 N_GEN 0682 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST serp5.lst:763 N_GEN 0683 КОМАНДА 07 021 0507 07272 РЗБ
// D07272
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036004034210507
    emit_word(W_0393, f);
    // --- WORD 0394 @ 006612 ---
// GENERATED/FROM-LST serp5.lst:764 N_GEN 0684 КОМАНДА 07 015 0511 07274 ИЛИ
// D07274
// GENERATED/FROM-LST serp5.lst:765 N_GEN 0685 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3415051170000000
    emit_word(W_0394, f);
    // --- WORD 0395 @ 006613 ---
// GENERATED/FROM-LST serp5.lst:766 N_GEN 0686 КОМАНДА 07 30 00034 06617 ПБ
// G06617
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700003402200000
    emit_word(W_0395, f);
    // === SECTION: G06614 ===
    // --- WORD 0396 @ 006614 ---
// GENERATED/FROM-LST serp5.lst:768 N_GEN 0687 КОМАНДА 00 042 0016 G06614 СЧИ
// М16
// GENERATED/FROM-LST serp5.lst:769 N_GEN 0688 КОМАНДА 00 012 0000  НТЖ
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001600120000
    emit_word(W_0396, f);
    // --- WORD 0397 @ 006615 ---
// GENERATED/FROM-LST serp5.lst:770 N_GEN 0689 КОМАНДА 07 010 0175 06760 СЧ
// КЛЮЧАР
// GENERATED/FROM-LST serp5.lst:771 N_GEN 0690 КОМАНДА 04 22 00000  МОДА  (М4)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410017522200000
    emit_word(W_0397, f);
    // --- WORD 0398 @ 006616 ---
// GENERATED/FROM-LST serp5.lst:773 N_GEN 0691 КОМАНДА 07 063 0534 07317 Э63
// D07317
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000034630534
    emit_word(W_0398, f);
    // === SECTION: G06617 ===
    // --- WORD 0399 @ 006617 ---
// GENERATED/FROM-LST serp5.lst:774 N_GEN 0692 КОМАНДА 07 22 00000 06563 G06617
// МОДА ВАSЕ
// GENERATED/FROM-LST serp5.lst:775 N_GEN 0693 КОМАНДА 16 24 00564 УИА
// D07347-ВАSЕ(М16)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620000072400564
    emit_word(W_0399, f);
    // --- WORD 0400 @ 006620 ---
// GENERATED/FROM-LST serp5.lst:776 N_GEN 0694 КОМАНДА 07 22 00000 06563 МОДА
// ВАSЕ
// GENERATED/FROM-LST serp5.lst:777 N_GEN 0695 КОМАНДА 04 37 00023 ЦИКЛ
// G06606-ВАSЕ(М4)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620000023700023
    emit_word(W_0400, f);
    // --- WORD 0401 @ 006621 ---
// GENERATED/FROM-LST serp5.lst:778 N_GEN 0696 КОМАНДА 17 24 10100 УИА
// ’10100’(М17)
// GENERATED/FROM-LST serp5.lst:779 N_GEN 0697 КОМАНДА 00 065 0000  Э65
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7641010000650000
    emit_word(W_0401, f);
    // --- WORD 0402 @ 006622 ---
// GENERATED/FROM-LST serp5.lst:780 N_GEN 0698 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000402200000
    emit_word(W_0402, f);
    // === SECTION: G06623 ===
    // --- WORD 0403 @ 006623 ---
// GENERATED/FROM-LST serp5.lst:782 N_GEN 0699 КОМАНДА 07 22 00000 06563 G06623
// МОДА ВАSЕ
// GENERATED/FROM-LST serp5.lst:783 N_GEN 0700 КОМАНДА 16 24 00176 УИА
// G06761-ВАSЕ(М16)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620000072400176
    emit_word(W_0403, f);
    // --- WORD 0404 @ 006624 ---
// GENERATED/FROM-LST serp5.lst:784 N_GEN 0701 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST serp5.lst:785 N_GEN 0702 КОМАНДА 00 050 0103  Э50   ’103’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001600500103
    emit_word(W_0404, f);
    // --- WORD 0405 @ 006625 ---
// GENERATED/FROM-LST serp5.lst:786 N_GEN 0703 КОМАНДА 07 010 0503 07266 СЧ
// D07266
// GENERATED/FROM-LST serp5.lst:787 N_GEN 0704 КОМАНДА 00 053 0012  Э53   ’12’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410050300530012
    emit_word(W_0405, f);
    // --- WORD 0406 @ 006626 ---
// GENERATED/FROM-LST serp5.lst:788 N_GEN 0705 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST serp5.lst:789 N_GEN 0706 КОМАНДА 07 26 00330 07113 ПО
// G07113
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010000036600330
    emit_word(W_0406, f);
    // --- WORD 0407 @ 006627 ---
// GENERATED/FROM-LST serp5.lst:790 N_GEN 0707 КОМАНДА 00 036 0136  СДА   64+30
// GENERATED/FROM-LST serp5.lst:791 N_GEN 0708 КОМАНДА 07 011 0513 07276 И
// D07276
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036013634110513
    emit_word(W_0407, f);
    // --- WORD 0408 @ 006630 ---
// GENERATED/FROM-LST serp5.lst:792 N_GEN 0709 КОМАНДА 07 000 0541 07324 ЗП
// D07324
// GENERATED/FROM-LST serp5.lst:793 N_GEN 0710 КОМАНДА 07 000 0526 07311 ЗП
// D07311
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400054134000526
    emit_word(W_0408, f);
    // --- WORD 0409 @ 006631 ---
// GENERATED/FROM-LST serp5.lst:796 N_GEN 0711 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST serp5.lst:797 N_GEN 0712 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010000000360117
    emit_word(W_0409, f);
    // --- WORD 0410 @ 006632 ---
// GENERATED/FROM-LST serp5.lst:798 N_GEN 0713 КОМАНДА 07 011 0513 07276 И
// D07276
// GENERATED/FROM-LST serp5.lst:799 N_GEN 0714 КОМАНДА 07 000 0542 07325 ЗП
// D07325
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3411051334000542
    emit_word(W_0410, f);
    // --- WORD 0411 @ 006633 ---
// GENERATED/FROM-LST serp5.lst:800 N_GEN 0715 КОМАНДА 07 000 0527 07312 ЗП
// D07312
// GENERATED/FROM-LST serp5.lst:801 N_GEN 0716 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400052750100000
    emit_word(W_0411, f);
    // --- WORD 0412 @ 006634 ---
// GENERATED/FROM-LST serp5.lst:802 N_GEN 0717 КОМАНДА 07 011 0513 07276 И
// D07276
// GENERATED/FROM-LST serp5.lst:803 N_GEN 0718 КОМАНДА 07 000 0545 07330 ЗП
// D07330
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3411051334000545
    emit_word(W_0412, f);
    // --- WORD 0413 @ 006635 ---
// GENERATED/FROM-LST serp5.lst:804 N_GEN 0719 КОМАНДА 07 26 00141 06724 ПО
// G06724
// GENERATED/FROM-LST serp5.lst:805 N_GEN 0720 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660014100400002
    emit_word(W_0413, f);
    // --- WORD 0414 @ 006636 ---
// GENERATED/FROM-LST serp5.lst:806 N_GEN 0721 КОМАНДА 07 010 0541 07324 СЧ
// D07324
// GENERATED/FROM-LST serp5.lst:807 N_GEN 0722 КОМАНДА 07 013 0545 07330 СЛЦ
// D07330
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410054134130545
    emit_word(W_0414, f);
    // --- WORD 0415 @ 006637 ---
// GENERATED/FROM-LST serp5.lst:808 N_GEN 0723 КОМАНДА 07 005 0505 07270 ВЧ Р1
// GENERATED/FROM-LST serp5.lst:809 N_GEN 0724 КОМАНДА 07 000 0543 07326 ЗП
// D07326
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3405050534000543
    emit_word(W_0415, f);
    // --- WORD 0416 @ 006640 ---
// GENERATED/FROM-LST serp5.lst:810 N_GEN 0725 КОМАНДА 07 010 0542 07325 СЧ
// D07325
// GENERATED/FROM-LST serp5.lst:811 N_GEN 0726 КОМАНДА 07 013 0545 07330 СЛЦ
// D07330
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410054234130545
    emit_word(W_0416, f);
    // --- WORD 0417 @ 006641 ---
// GENERATED/FROM-LST serp5.lst:812 N_GEN 0727 КОМАНДА 07 005 0505 07270 ВЧ Р1
// GENERATED/FROM-LST serp5.lst:813 N_GEN 0728 КОМАНДА 07 000 0544 07327 ЗП
// D07327
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3405050534000544
    emit_word(W_0417, f);
    // --- WORD 0418 @ 006642 ---
// GENERATED/FROM-LST serp5.lst:814 N_GEN 0729 КОМАНДА 10 010 0006  СЧ    6(М10)
// GENERATED/FROM-LST serp5.lst:815 N_GEN 0730 КОМАНДА 07 012 0531 07314 НТЖ
// D07314
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010000634120531
    emit_word(W_0418, f);
    // --- WORD 0419 @ 006643 ---
// GENERATED/FROM-LST serp5.lst:816 N_GEN 0731 КОМАНДА 07 26 00144 06727 ПО
// G06727
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660014402200000
    emit_word(W_0419, f);
    // === SECTION: G06644 ===
    // --- WORD 0420 @ 006644 ---
// GENERATED/FROM-LST serp5.lst:818 N_GEN 0732 КОМАНДА 07 010 0526 07311 G06644
// СЧ D07311
// GENERATED/FROM-LST serp5.lst:819 N_GEN 0733 КОМАНДА 00 036 0037  СДА   64-33
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410052600360037
    emit_word(W_0420, f);
    // --- WORD 0421 @ 006645 ---
// GENERATED/FROM-LST serp5.lst:820 N_GEN 0734 КОМАНДА 07 021 0456 07241 РЗБ
// D07241
// GENERATED/FROM-LST serp5.lst:821 N_GEN 0735 КОМАНДА 07 015 0537 07322 ИЛИ
// D07322
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3421045634150537
    emit_word(W_0421, f);
    // --- WORD 0422 @ 006646 ---
// GENERATED/FROM-LST serp5.lst:822 N_GEN 0736 КОМАНДА 07 015 0535 07320 ИЛИ
// D07320
// GENERATED/FROM-LST serp5.lst:823 N_GEN 0737 КОМАНДА 07 000 0516 07301 ЗП
// D07301
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3415053534000516
    emit_word(W_0422, f);
    // --- WORD 0423 @ 006647 ---
// GENERATED/FROM-LST serp5.lst:824 N_GEN 0738 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST serp5.lst:825 N_GEN 0739 КОМАНДА 07 000 0517 07302 ЗП
// D07302
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000034000517
    emit_word(W_0423, f);
    // --- WORD 0424 @ 006650 ---
// GENERATED/FROM-LST serp5.lst:826 N_GEN 0740 КОМАНДА 07 000 0520 07303 ЗП
// D07303
// GENERATED/FROM-LST serp5.lst:827 N_GEN 0741 КОМАНДА 07 000 0521 07304 ЗП
// D07304
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400052034000521
    emit_word(W_0424, f);
    // --- WORD 0425 @ 006651 ---
// GENERATED/FROM-LST serp5.lst:828 N_GEN 0742 КОМАНДА 07 010 0527 07312 СЧ
// D07312
// GENERATED/FROM-LST serp5.lst:829 N_GEN 0743 КОМАНДА 01 24 00000  УИА   (М1)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410052706400000
    emit_word(W_0425, f);
    // === SECTION: G06652 ===
    // --- WORD 0426 @ 006652 ---
// GENERATED/FROM-LST serp5.lst:830 N_GEN 0744 КОМАНДА 07 000 0522 07305 G06652
// ЗП D07305
// GENERATED/FROM-LST serp5.lst:831 N_GEN 0745 КОМАНДА 07 070 0516 07301 Э70
// D07301
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400052234700516
    emit_word(W_0426, f);
    // --- WORD 0427 @ 006653 ---
// GENERATED/FROM-LST serp5.lst:832 N_GEN 0746 КОМАНДА 00 010 0000 СЧ ЗАПСИМ+3
// GENERATED/FROM-LST serp5.lst:833 N_GEN 0747 КОМАНДА 01 25 00001  СЛИА  1(М1)
// GENERATED/N2 L: +СЕРП/ЗАПСИМ=001775 +literal 00003 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200006500001
    emit_word(W_0427, f);
    // --- WORD 0428 @ 006654 ---
// GENERATED/FROM-LST serp5.lst:835 N_GEN 0748 КОМАНДА 04 065 0000 Э65 Е16(М4)
// GENERATED/N2 R: +СЕРП/Е16=000076 +extra 50000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000020650076
    emit_word(W_0428, f);
    // --- WORD 0429 @ 006655 ---
// GENERATED/FROM-LST serp5.lst:836 N_GEN 0749 КОМАНДА 07 011 0500 07263 И Р17
// GENERATED/FROM-LST serp5.lst:837 N_GEN 0750 КОМАНДА 07 27 00176 06761 ПЕ
// G06761
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3411050036700176
    emit_word(W_0429, f);
    // --- WORD 0430 @ 006656 ---
// GENERATED/FROM-LST serp5.lst:838 N_GEN 0751 КОМАНДА 02 25 77777  СЛИА  -1(М2)
// GENERATED/FROM-LST serp5.lst:839 N_GEN 0752 КОМАНДА 07 010 0526 07311 СЧ
// D07311
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1257777734100526
    emit_word(W_0430, f);
    // --- WORD 0431 @ 006657 ---
// GENERATED/FROM-LST serp5.lst:840 N_GEN 0753 КОМАНДА 07 013 0505 07270 СЛЦ Р1
// GENERATED/FROM-LST serp5.lst:841 N_GEN 0754 КОМАНДА 07 000 0526 07311 ЗП
// D07311
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3413050534000526
    emit_word(W_0431, f);
    // --- WORD 0432 @ 006660 ---
// GENERATED/FROM-LST serp5.lst:842 N_GEN 0755 КОМАНДА 00 036 0037  СДА   64-33
// GENERATED/FROM-LST serp5.lst:843 N_GEN 0756 КОМАНДА 07 021 0456 07241 РЗБ
// D07241
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036003734210456
    emit_word(W_0432, f);
    // --- WORD 0433 @ 006661 ---
// GENERATED/FROM-LST serp5.lst:844 N_GEN 0757 КОМАНДА 07 22 00000 06563 МОДА
// ВАSЕ
// GENERATED/FROM-LST serp5.lst:845 N_GEN 0758 КОМАНДА 02 34 00103 ПИО
// G06666-ВАSЕ(М2)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620000013400103
    emit_word(W_0433, f);
    // --- WORD 0434 @ 006662 ---
// GENERATED/FROM-LST serp5.lst:846 N_GEN 0759 КОМАНДА 07 015 0540 07323 ИЛИ
// D07323
// GENERATED/FROM-LST serp5.lst:847 N_GEN 0760 КОМАНДА 07 015 0535 07320 ИЛИ
// D07320
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3415054034150535
    emit_word(W_0434, f);
    // --- WORD 0435 @ 006663 ---
// GENERATED/FROM-LST serp5.lst:848 N_GEN 0761 КОМАНДА 07 000 0517 07302 ЗП
// D07302
// GENERATED/FROM-LST serp5.lst:849 N_GEN 0762 КОМАНДА 07 010 0527 07312 СЧ
// D07312
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400051734100527
    emit_word(W_0435, f);
    // --- WORD 0436 @ 006664 ---
// GENERATED/FROM-LST serp5.lst:850 N_GEN 0763 КОМАНДА 07 013 0505 07270 СЛЦ Р1
// GENERATED/FROM-LST serp5.lst:851 N_GEN 0764 КОМАНДА 07 000 0523 07306 ЗП
// D07306
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3413050534000523
    emit_word(W_0436, f);
    // --- WORD 0437 @ 006665 ---
// GENERATED/FROM-LST serp5.lst:853 N_GEN 0765 КОМАНДА 07 070 0517 07302 Э70
// D07302
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000034700517
    emit_word(W_0437, f);
    // === SECTION: G06666 ===
    // --- WORD 0438 @ 006666 ---
// GENERATED/FROM-LST serp5.lst:854 N_GEN 0766 КОМАНДА 00 010 0001 G06666 СЧ 1
// GENERATED/FROM-LST serp5.lst:855 N_GEN 0767 КОМАНДА 01 25 00001  СЛИА  1(М1)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000106500001
    emit_word(W_0438, f);
    // --- WORD 0439 @ 006667 ---
// GENERATED/FROM-LST serp5.lst:857 N_GEN 0768 КОМАНДА 04 065 0000 Э65 Е16(М4)
// GENERATED/N2 R: +СЕРП/Е16=000076 +extra 50000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000020650076
    emit_word(W_0439, f);
    // --- WORD 0440 @ 006670 ---
// GENERATED/FROM-LST serp5.lst:858 N_GEN 0769 КОМАНДА 07 011 0500 07263 И Р17
// GENERATED/FROM-LST serp5.lst:861 N_GEN 0770 КОМАНДА 07 27 00176 06761 ПЕ
// G06761
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3411050036700176
    emit_word(W_0440, f);
    // --- WORD 0441 @ 006671 ---
// GENERATED/FROM-LST serp5.lst:862 N_GEN 0771 КОМАНДА 02 25 77777  СЛИА  -1(М2)
// GENERATED/FROM-LST serp5.lst:863 N_GEN 0772 КОМАНДА 07 010 0527 07312 СЧ
// D07312
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1257777734100527
    emit_word(W_0441, f);
    // --- WORD 0442 @ 006672 ---
// GENERATED/FROM-LST serp5.lst:864 N_GEN 0773 КОМАНДА 00 036 0037  СДА   64-33
// GENERATED/FROM-LST serp5.lst:865 N_GEN 0774 КОМАНДА 07 021 0456 07241 РЗБ
// D07241
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036003734210456
    emit_word(W_0442, f);
    // --- WORD 0443 @ 006673 ---
// GENERATED/FROM-LST serp5.lst:866 N_GEN 0775 КОМАНДА 07 015 0537 07322 ИЛИ
// D07322
// GENERATED/FROM-LST serp5.lst:867 N_GEN 0776 КОМАНДА 07 015 0536 07321 ИЛИ
// D07321
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3415053734150536
    emit_word(W_0443, f);
    // --- WORD 0444 @ 006674 ---
// GENERATED/FROM-LST serp5.lst:868 N_GEN 0777 КОМАНДА 07 000 0520 07303 ЗП
// D07303
// GENERATED/FROM-LST serp5.lst:869 N_GEN 0778 КОМАНДА 07 010 0526 07311 СЧ
// D07311
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400052034100526
    emit_word(W_0444, f);
    // --- WORD 0445 @ 006675 ---
// GENERATED/FROM-LST serp5.lst:870 N_GEN 0779 КОМАНДА 07 005 0505 07270 ВЧ Р1
// GENERATED/FROM-LST serp5.lst:871 N_GEN 0780 КОМАНДА 07 000 0524 07307 ЗП
// D07307
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3405050534000524
    emit_word(W_0445, f);
    // --- WORD 0446 @ 006676 ---
// GENERATED/FROM-LST serp5.lst:873 N_GEN 0781 КОМАНДА 07 070 0520 07303 Э70
// D07303
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000034700520
    emit_word(W_0446, f);
    // --- WORD 0447 @ 006677 ---
// GENERATED/FROM-LST serp5.lst:874 N_GEN 0782 КОМАНДА 00 010 0000 СЧ ЗАПСИМ+3
// GENERATED/FROM-LST serp5.lst:875 N_GEN 0783 КОМАНДА 01 25 00001  СЛИА  1(М1)
// GENERATED/N2 L: +СЕРП/ЗАПСИМ=001775 +literal 00003 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200006500001
    emit_word(W_0447, f);
    // --- WORD 0448 @ 006700 ---
// GENERATED/FROM-LST serp5.lst:877 N_GEN 0784 КОМАНДА 04 065 0000 Э65 Е16(М4)
// GENERATED/N2 R: +СЕРП/Е16=000076 +extra 50000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000020650076
    emit_word(W_0448, f);
    // --- WORD 0449 @ 006701 ---
// GENERATED/FROM-LST serp5.lst:878 N_GEN 0785 КОМАНДА 07 011 0500 07263 И Р17
// GENERATED/FROM-LST serp5.lst:879 N_GEN 0786 КОМАНДА 07 27 00176 06761 ПЕ
// G06761
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3411050036700176
    emit_word(W_0449, f);
    // --- WORD 0450 @ 006702 ---
// GENERATED/FROM-LST serp5.lst:880 N_GEN 0787 КОМАНДА 02 25 00001  СЛИА  1(М2)
// GENERATED/FROM-LST serp5.lst:881 N_GEN 0788 КОМАНДА 07 22 00000 06563 МОДА
// ВАSЕ
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1250000136200000
    emit_word(W_0450, f);
    // --- WORD 0451 @ 006703 ---
// GENERATED/FROM-LST serp5.lst:882 N_GEN 0789 КОМАНДА 02 34 00141 ПИО
// G06724-ВАSЕ(М2)
// GENERATED/FROM-LST serp5.lst:883 N_GEN 0790 КОМАНДА 02 25 77777  СЛИА  -1(М2)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1340014112577777
    emit_word(W_0451, f);
    // --- WORD 0452 @ 006704 ---
// GENERATED/FROM-LST serp5.lst:884 N_GEN 0791 КОМАНДА 07 010 0527 07312 СЧ
// D07312
// GENERATED/FROM-LST serp5.lst:885 N_GEN 0792 КОМАНДА 07 013 0505 07270 СЛЦ Р1
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410052734130505
    emit_word(W_0452, f);
    // --- WORD 0453 @ 006705 ---
// GENERATED/FROM-LST serp5.lst:886 N_GEN 0793 КОМАНДА 07 000 0527 07312 ЗП
// D07312
// GENERATED/FROM-LST serp5.lst:887 N_GEN 0794 КОМАНДА 00 036 0037  СДА   64-33
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400052700360037
    emit_word(W_0453, f);
    // --- WORD 0454 @ 006706 ---
// GENERATED/FROM-LST serp5.lst:888 N_GEN 0795 КОМАНДА 07 021 0456 07241 РЗБ
// D07241
// GENERATED/FROM-LST serp5.lst:889 N_GEN 0796 КОМАНДА 07 015 0540 07323 ИЛИ
// D07323
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3421045634150540
    emit_word(W_0454, f);
    // --- WORD 0455 @ 006707 ---
// GENERATED/FROM-LST serp5.lst:890 N_GEN 0797 КОМАНДА 07 015 0536 07321 ИЛИ
// D07321
// GENERATED/FROM-LST serp5.lst:891 N_GEN 0798 КОМАНДА 07 000 0521 07304 ЗП
// D07304
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3415053634000521
    emit_word(W_0455, f);
    // --- WORD 0456 @ 006710 ---
// GENERATED/FROM-LST serp5.lst:892 N_GEN 0799 КОМАНДА 07 010 0526 07311 СЧ
// D07311
// GENERATED/FROM-LST serp5.lst:893 N_GEN 0800 КОМАНДА 07 000 0525 07310 ЗП
// D07310
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410052634000525
    emit_word(W_0456, f);
    // --- WORD 0457 @ 006711 ---
// GENERATED/FROM-LST serp5.lst:895 N_GEN 0801 КОМАНДА 07 070 0521 07304 Э70
// D07304
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000034700521
    emit_word(W_0457, f);
    // --- WORD 0458 @ 006712 ---
// GENERATED/FROM-LST serp5.lst:896 N_GEN 0802 КОМАНДА 00 010 0001  СЧ    1
// GENERATED/FROM-LST serp5.lst:897 N_GEN 0803 КОМАНДА 01 24 00004  УИА   4(М1)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000106400004
    emit_word(W_0458, f);
    // --- WORD 0459 @ 006713 ---
// GENERATED/FROM-LST serp5.lst:899 N_GEN 0804 КОМАНДА 04 065 0000 Э65 Е16(М4)
// GENERATED/N2 R: +СЕРП/Е16=000076 +extra 50000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000020650076
    emit_word(W_0459, f);
    // --- WORD 0460 @ 006714 ---
// GENERATED/FROM-LST serp5.lst:900 N_GEN 0805 КОМАНДА 07 011 0500 07263 И Р17
// GENERATED/FROM-LST serp5.lst:901 N_GEN 0806 КОМАНДА 07 27 00176 06761 ПЕ
// G06761
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3411050036700176
    emit_word(W_0460, f);
    // --- WORD 0461 @ 006715 ---
// GENERATED/FROM-LST serp5.lst:902 N_GEN 0807 КОМАНДА 07 22 00000 06563 МОДА
// ВАSЕ
// GENERATED/FROM-LST serp5.lst:903 N_GEN 0808 КОМАНДА 02 34 00141 ПИО
// G06724-ВАSЕ(М2)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620000013400141
    emit_word(W_0461, f);
    // --- WORD 0462 @ 006716 ---
// GENERATED/FROM-LST serp5.lst:904 N_GEN 0809 КОМАНДА 07 010 0526 07311 СЧ
// D07311
// GENERATED/FROM-LST serp5.lst:905 N_GEN 0810 КОМАНДА 07 013 0505 07270 СЛЦ Р1
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410052634130505
    emit_word(W_0462, f);
    // --- WORD 0463 @ 006717 ---
// GENERATED/FROM-LST serp5.lst:906 N_GEN 0811 КОМАНДА 07 000 0526 07311 ЗП
// D07311
// GENERATED/FROM-LST serp5.lst:907 N_GEN 0812 КОМАНДА 00 036 0037  СДА   64-33
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400052600360037
    emit_word(W_0463, f);
    // --- WORD 0464 @ 006720 ---
// GENERATED/FROM-LST serp5.lst:908 N_GEN 0813 КОМАНДА 07 021 0456 07241 РЗБ
// D07241
// GENERATED/FROM-LST serp5.lst:909 N_GEN 0814 КОМАНДА 07 015 0537 07322 ИЛИ
// D07322
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3421045634150537
    emit_word(W_0464, f);
    // --- WORD 0465 @ 006721 ---
// GENERATED/FROM-LST serp5.lst:910 N_GEN 0815 КОМАНДА 07 015 0535 07320 ИЛИ
// D07320
// GENERATED/FROM-LST serp5.lst:911 N_GEN 0816 КОМАНДА 07 000 0516 07301 ЗП
// D07301
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3415053534000516
    emit_word(W_0465, f);
    // --- WORD 0466 @ 006722 ---
// GENERATED/FROM-LST serp5.lst:912 N_GEN 0817 КОМАНДА 07 010 0527 07312 СЧ
// D07312
// GENERATED/FROM-LST serp5.lst:913 N_GEN 0818 КОМАНДА 07 013 0505 07270 СЛЦ Р1
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410052734130505
    emit_word(W_0466, f);
    // --- WORD 0467 @ 006723 ---
// GENERATED/FROM-LST serp5.lst:914 N_GEN 0819 КОМАНДА 07 000 0527 07312 ЗП
// D07312
// GENERATED/FROM-LST serp5.lst:915 N_GEN 0820 КОМАНДА 07 30 00067 06652 ПБ
// G06652
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400052737000067
    emit_word(W_0467, f);
    // === SECTION: G06724 ===
    // --- WORD 0468 @ 006724 ---
// GENERATED/FROM-LST serp5.lst:916 N_GEN 0821 КОМАНДА 00 010 0001 G06724 СЧ 1
// GENERATED/FROM-LST serp5.lst:917 N_GEN 0822 КОМАНДА 00 010 0000 СЧ ЗАПСИМ+3
// GENERATED/N2 R: +СЕРП/ЗАПСИМ=001775 +literal 00003 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000100102000
    emit_word(W_0468, f);
    // --- WORD 0469 @ 006725 ---
// GENERATED/FROM-LST serp5.lst:918 N_GEN 0823 КОМАНДА 07 010 0510 07273 СЧ
// D07273
// GENERATED/FROM-LST serp5.lst:919 N_GEN 0824 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410051074000000
    emit_word(W_0469, f);
    // --- WORD 0470 @ 006726 ---
// GENERATED/FROM-LST serp5.lst:920 N_GEN 0825 КОМАНДА 12 25 00001  СЛИА  1(М12)
// GENERATED/FROM-LST serp5.lst:921 N_GEN 0826 КОМАНДА 07 30 00040 06623 ПБ
// G06623
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250000137000040
    emit_word(W_0470, f);
    // === SECTION: G06727 ===
    // --- WORD 0471 @ 006727 ---
// GENERATED/FROM-LST serp5.lst:922 N_GEN 0827 КОМАНДА 10 010 0002 G06727 СЧ
// 2(М10)
// GENERATED/FROM-LST serp5.lst:923 N_GEN 0828 КОМАНДА 07 020 0173 06756 СБР
// D06756
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010000234200173
    emit_word(W_0471, f);
    // --- WORD 0472 @ 006730 ---
// GENERATED/FROM-LST serp5.lst:926 N_GEN 0829 КОМАНДА 00 036 0106  СДА   64+6
// GENERATED/FROM-LST serp5.lst:927 N_GEN 0830 КОМАНДА 07 015 0174 06757 ИЛИ
// D06757
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010634150174
    emit_word(W_0472, f);
    // --- WORD 0473 @ 006731 ---
// GENERATED/FROM-LST serp5.lst:928 N_GEN 0831 КОМАНДА 07 000 0174 06757 ЗП
// D06757
// GENERATED/FROM-LST serp5.lst:929 N_GEN 0832 КОМАНДА 10 000 0007  ЗП    7(М10)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400017440000007
    emit_word(W_0473, f);
    // --- WORD 0474 @ 006732 ---
// GENERATED/FROM-LST serp5.lst:930 N_GEN 0833 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST serp5.lst:931 N_GEN 0834 КОМАНДА 12 000 0001  ЗП    1(М12)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000050000001
    emit_word(W_0474, f);
    // --- WORD 0475 @ 006733 ---
// GENERATED/FROM-LST serp5.lst:932 N_GEN 0835 КОМАНДА 07 010 0172 06755 СЧ
// D06755
// GENERATED/FROM-LST serp5.lst:933 N_GEN 0836 КОМАНДА 07 000 0546 07331 ЗП
// D07331
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410017234000546
    emit_word(W_0475, f);
    // === SECTION: G06734 ===
    // --- WORD 0476 @ 006734 ---
// GENERATED/FROM-LST serp5.lst:934 N_GEN 0837 КОМАНДА 07 010 0526 07311 G06734
// СЧ D07311
// GENERATED/FROM-LST serp5.lst:935 N_GEN 0838 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410052600360050
    emit_word(W_0476, f);
    // --- WORD 0477 @ 006735 ---
// GENERATED/FROM-LST serp5.lst:936 N_GEN 0839 КОМАНДА 07 015 0174 06757 ИЛИ
// D06757
// GENERATED/FROM-LST serp5.lst:937 N_GEN 0840 КОМАНДА 07 000 0530 07313 ЗП
// D07313
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3415017434000530
    emit_word(W_0477, f);
    // --- WORD 0478 @ 006736 ---
// GENERATED/FROM-LST serp5.lst:938 N_GEN 0841 КОМАНДА 03 24 71717 УИА
// ’71717’(М3)
// GENERATED/FROM-LST serp5.lst:939 N_GEN 0842 КОМАНДА 07 072 0530 07313 Э72
// D07313
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1647171734720530
    emit_word(W_0478, f);
    // --- WORD 0479 @ 006737 ---
// GENERATED/FROM-LST serp5.lst:940 N_GEN 0843 КОМАНДА 07 010 0527 07312 СЧ
// D07312
// GENERATED/FROM-LST serp5.lst:941 N_GEN 0844 КОМАНДА 00 036 0037  СДА   64-33
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410052700360037
    emit_word(W_0479, f);
    // --- WORD 0480 @ 006740 ---
// GENERATED/FROM-LST serp5.lst:942 N_GEN 0845 КОМАНДА 07 021 0456 07241 РЗБ
// D07241
// GENERATED/FROM-LST serp5.lst:943 N_GEN 0846 КОМАНДА 07 015 0540 07323 ИЛИ
// D07323
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3421045634150540
    emit_word(W_0480, f);
    // --- WORD 0481 @ 006741 ---
// GENERATED/FROM-LST serp5.lst:944 N_GEN 0847 КОМАНДА 07 015 0536 07321 ИЛИ
// D07321
// GENERATED/FROM-LST serp5.lst:945 N_GEN 0848 КОМАНДА 07 000 0530 07313 ЗП
// D07313
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3415053634000530
    emit_word(W_0481, f);
    // --- WORD 0482 @ 006742 ---
// GENERATED/FROM-LST serp5.lst:947 N_GEN 0849 КОМАНДА 07 070 0530 07313 Э70
// D07313
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000034700530
    emit_word(W_0482, f);
    // --- WORD 0483 @ 006743 ---
// GENERATED/FROM-LST serp5.lst:948 N_GEN 0850 КОМАНДА 00 010 0001  СЧ    1
// GENERATED/FROM-LST serp5.lst:949 N_GEN 0851 КОМАНДА 07 010 0526 07311 СЧ
// D07311
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000134100526
    emit_word(W_0483, f);
    // --- WORD 0484 @ 006744 ---
// GENERATED/FROM-LST serp5.lst:950 N_GEN 0852 КОМАНДА 07 013 0505 07270 СЛЦ Р1
// GENERATED/FROM-LST serp5.lst:951 N_GEN 0853 КОМАНДА 07 000 0526 07311 ЗП
// D07311
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3413050534000526
    emit_word(W_0484, f);
    // --- WORD 0485 @ 006745 ---
// GENERATED/FROM-LST serp5.lst:952 N_GEN 0854 КОМАНДА 07 010 0527 07312 СЧ
// D07312
// GENERATED/FROM-LST serp5.lst:953 N_GEN 0855 КОМАНДА 07 013 0505 07270 СЛЦ Р1
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410052734130505
    emit_word(W_0485, f);
    // --- WORD 0486 @ 006746 ---
// GENERATED/FROM-LST serp5.lst:954 N_GEN 0856 КОМАНДА 07 000 0527 07312 ЗП
// D07312
// GENERATED/FROM-LST serp5.lst:955 N_GEN 0857 КОМАНДА 02 25 77777  СЛИА  -1(М2)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400052712577777
    emit_word(W_0486, f);
    // --- WORD 0487 @ 006747 ---
// GENERATED/FROM-LST serp5.lst:956 N_GEN 0858 КОМАНДА 07 22 00000 06563 МОДА
// ВАSЕ
// GENERATED/FROM-LST serp5.lst:957 N_GEN 0859 КОМАНДА 02 34 00330 ПИО
// G07113-ВАSЕ(М2)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620000013400330
    emit_word(W_0487, f);
    // --- WORD 0488 @ 006750 ---
// GENERATED/FROM-LST serp5.lst:958 N_GEN 0860 КОМАНДА 07 30 00151 06734 ПБ
// G06734
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700015102200000
    emit_word(W_0488, f);
    // === SECTION: G06751 ===
    // --- WORD 0489 @ 006751 ---
// GENERATED/FROM-LST serp5.lst:960 N_GEN 0861 КОМАНДА 07 010 0526 07311 G06751
// СЧ D07311
// GENERATED/FROM-LST serp5.lst:961 N_GEN 0862 КОМАНДА 07 013 0505 07270 СЛЦ Р1
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410052634130505
    emit_word(W_0489, f);
    // --- WORD 0490 @ 006752 ---
// GENERATED/FROM-LST serp5.lst:962 N_GEN 0863 КОМАНДА 07 000 0526 07311 ЗП
// D07311
// GENERATED/FROM-LST serp5.lst:963 N_GEN 0864 КОМАНДА 07 010 0527 07312 СЧ
// D07312
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400052634100527
    emit_word(W_0490, f);
    // --- WORD 0491 @ 006753 ---
// GENERATED/FROM-LST serp5.lst:964 N_GEN 0865 КОМАНДА 07 013 0505 07270 СЛЦ Р1
// GENERATED/FROM-LST serp5.lst:965 N_GEN 0866 КОМАНДА 07 000 0527 07312 ЗП
// D07312
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3413050534000527
    emit_word(W_0491, f);
    // --- WORD 0492 @ 006754 ---
// GENERATED/FROM-LST serp5.lst:966 N_GEN 0867 КОМАНДА 07 30 00307 07072 ПБ
// G07072
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700030702200000
    emit_word(W_0492, f);
    // === SECTION: D06755 ===
    // --- WORD 0493 @ 006755 ---
// GENERATED/FROM-LST serp5.lst:968 N_GEN 0868 КОМАНДА 1302041703 633462 D06755
// КОНД П’МБ ЧТ’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1302041703633462
    emit_word(W_0493, f);
    // === SECTION: D06756 ===
    // --- WORD 0494 @ 006756 ---
// GENERATED/FROM-LST serp5.lst:969 N_GEN 0869 КОМАНДА 0000000000 000167 D06756
// КОНД В’0000000000000167’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000167
    emit_word(W_0494, f);
    // === SECTION: D06757 ===
    // --- WORD 0495 @ 006757 ---
// GENERATED/FROM-LST serp5.lst:970 N_GEN 0870 КОМАНДА 7100000001 034000 D06757
// КОНД В’7100000001034000’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7100000001034000
    emit_word(W_0495, f);
    // === SECTION: КЛЮЧАР ===
    // --- WORD 0496 @ 006760 ---
// GENERATED/FROM-LST serp5.lst:971 N_GEN 0871 КОМАНДА 1242547515 620060 КЛЮЧАР
// КОНД П’КЛЮЧАР’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1242547515620060
    emit_word(W_0496, f);
    // --- WORD 0497 @ 006761 ---
// GENERATED/FROM-LST serp5.lst:973 N_GEN 0872 КОМАНДА 00 053 0016 G06761 Э53
// ’16’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000530016
    emit_word(W_0497, f);
    // --- WORD 0498 @ 006762 ---
// GENERATED/FROM-LST serp5.lst:974 N_GEN 0873 КОМАНДА 07 011 0501 07264 И
// D07264
// GENERATED/FROM-LST serp5.lst:975 N_GEN 0874 КОМАНДА 07 26 00201 06764 ПО
// G06764
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3411050136600201
    emit_word(W_0498, f);
    // === SECTION: G06763 ===
    // --- WORD 0499 @ 006763 ---
// GENERATED/FROM-LST serp5.lst:976 N_GEN 0875 КОМАНДА 07 010 0475 07260 G06763
// СЧ D07260
// GENERATED/FROM-LST serp5.lst:977 N_GEN 0876 КОМАНДА 07 30 00202 06765 ПБ
// G06765
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410047537000202
    emit_word(W_0499, f);
    // --- WORD 0500 @ 006764 ---
// GENERATED/FROM-LST serp5.lst:979 N_GEN 0877 КОМАНДА 00 050 0101 G06764 Э50
// ’101’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000500101
    emit_word(W_0500, f);
    // === SECTION: G06765 ===
    // --- WORD 0501 @ 006765 ---
// GENERATED/FROM-LST serp5.lst:980 N_GEN 0878 КОМАНДА 07 000 0530 07313 G06765
// ЗП D07313
// GENERATED/FROM-LST serp5.lst:981 N_GEN 0879 КОМАНДА 15 24 10074 УИА
// ’10074’(М15)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400053066410074
    emit_word(W_0501, f);
    // --- WORD 0502 @ 006766 ---
// GENERATED/FROM-LST serp5.lst:983 N_GEN 0880 КОМАНДА 00 050 0202  Э50   ’202’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000500202
    emit_word(W_0502, f);
    // --- WORD 0503 @ 006767 ---
// GENERATED/FROM-LST serp5.lst:984 N_GEN 0881 КОМАНДА 07 010 0471 07254 СЧ
// D07254
// GENERATED/FROM-LST serp5.lst:985 N_GEN 0882 КОМАНДА 00 22 10077 МОДА ’10077’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410047102210077
    emit_word(W_0503, f);
    // --- WORD 0504 @ 006770 ---
// GENERATED/FROM-LST serp5.lst:986 N_GEN 0883 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST serp5.lst:987 N_GEN 0884 КОМАНДА 07 010 0505 07270 СЧ Р1
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000034100505
    emit_word(W_0504, f);
    // --- WORD 0505 @ 006771 ---
// GENERATED/FROM-LST serp5.lst:988 N_GEN 0885 КОМАНДА 07 000 0576 07361 ЗП
// D07361
// GENERATED/FROM-LST serp5.lst:991 N_GEN 0886 КОМАНДА 16 24 77776 УИА -2(М16)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400057672477776
    emit_word(W_0505, f);
    // === SECTION: G06772 ===
    // --- WORD 0506 @ 006772 ---
// GENERATED/FROM-LST serp5.lst:992 N_GEN 0887 КОМАНДА 16 22 00000 G06772 МОДА
// (М16)
// GENERATED/FROM-LST serp5.lst:993 N_GEN 0888 КОМАНДА 07 010 0474 07257 СЧ
// D07257
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7220000034100474
    emit_word(W_0506, f);
    // --- WORD 0507 @ 006773 ---
// GENERATED/FROM-LST serp5.lst:994 N_GEN 0889 КОМАНДА 07 012 0530 07313 НТЖ
// D07313
// GENERATED/FROM-LST serp5.lst:995 N_GEN 0890 КОМАНДА 07 26 00213 06776 ПО
// G06776
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3412053036600213
    emit_word(W_0507, f);
    // --- WORD 0508 @ 006774 ---
// GENERATED/FROM-LST serp5.lst:996 N_GEN 0891 КОМАНДА 07 22 00000 06563 МОДА
// ВАSЕ
// GENERATED/FROM-LST serp5.lst:997 N_GEN 0892 КОМАНДА 16 37 00207 ЦИКЛ
// G06772-ВАSЕ(М16)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620000073700207
    emit_word(W_0508, f);
    // --- WORD 0509 @ 006775 ---
// GENERATED/FROM-LST serp5.lst:998 N_GEN 0893 КОМАНДА 10 000 0007  ЗП    7(М10)
// GENERATED/FROM-LST serp5.lst:999 N_GEN 0894 КОМАНДА 07 30 00307 07072 ПБ
// G07072
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000000737000307
    emit_word(W_0509, f);
    // === SECTION: G06776 ===
    // --- WORD 0510 @ 006776 ---
// GENERATED/FROM-LST serp5.lst:1000 N_GEN 0895 КОМАНДА 10 010 0006 G06776 СЧ
// 6(М10)
// GENERATED/FROM-LST serp5.lst:1001 N_GEN 0896 КОМАНДА 07 012 0531 07314 НТЖ
// D07314
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010000634120531
    emit_word(W_0510, f);
    // --- WORD 0511 @ 006777 ---
// GENERATED/FROM-LST serp5.lst:1002 N_GEN 0897 КОМАНДА 07 26 00166 06751 ПО
// G06751
// GENERATED/FROM-LST serp5.lst:1003 N_GEN 0898 КОМАНДА 07 22 00000 06563 МОДА
// ВАSЕ
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660016636200000
    emit_word(W_0511, f);
    // --- WORD 0512 @ 007000 ---
// GENERATED/FROM-LST serp5.lst:1004 N_GEN 0899 КОМАНДА 01 34 00254 ПИО
// G07037-ВАSЕ(М1)
// GENERATED/FROM-LST serp5.lst:1005 N_GEN 0900 КОМАНДА 16 24 77775 УИА -3(М16)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0740025472477775
    emit_word(W_0512, f);
    // === SECTION: G07001 ===
    // --- WORD 0513 @ 007001 ---
// GENERATED/FROM-LST serp5.lst:1006 N_GEN 0901 КОМАНДА 00 042 0001 G07001 СЧИ
// М1
// GENERATED/FROM-LST serp5.lst:1007 N_GEN 0902 КОМАНДА 07 011 0531 07314 И
// D07314
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000134110531
    emit_word(W_0513, f);
    // --- WORD 0514 @ 007002 ---
// GENERATED/FROM-LST serp5.lst:1008 N_GEN 0903 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST serp5.lst:1009 N_GEN 0904 КОМАНДА 07 22 00000 06563 МОДА
// ВАSЕ
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005036200000
    emit_word(W_0514, f);
    // --- WORD 0515 @ 007003 ---
// GENERATED/FROM-LST serp5.lst:1010 N_GEN 0905 КОМАНДА 16 012 0230 НТЖ
// D07010+3-ВАSЕ(М16)
// GENERATED/FROM-LST serp5.lst:1011 N_GEN 0906 КОМАНДА 07 011 0515 07300 И
// D07300
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7012023034110515
    emit_word(W_0515, f);
    // --- WORD 0516 @ 007004 ---
// GENERATED/FROM-LST serp5.lst:1012 N_GEN 0907 КОМАНДА 07 26 00223 07006 ПО
// G07006
// GENERATED/FROM-LST serp5.lst:1013 N_GEN 0908 КОМАНДА 07 22 00000 06563 МОДА
// ВАSЕ
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660022336200000
    emit_word(W_0516, f);
    // --- WORD 0517 @ 007005 ---
// GENERATED/FROM-LST serp5.lst:1014 N_GEN 0909 КОМАНДА 16 37 00216 ЦИКЛ
// G07001-ВАSЕ(М16)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370021602200000
    emit_word(W_0517, f);
    // === SECTION: G07006 ===
    // --- WORD 0518 @ 007006 ---
// GENERATED/FROM-LST serp5.lst:1016 N_GEN 0910 КОМАНДА 07 22 00000 06563 G07006
// МОДА ВАSЕ
// GENERATED/FROM-LST serp5.lst:1017 N_GEN 0911 КОМАНДА 16 23 00230 МОД
// D07010+3-ВАSЕ(М16)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620000072300230
    emit_word(W_0518, f);
    // --- WORD 0519 @ 007007 ---
// GENERATED/FROM-LST serp5.lst:1018 N_GEN 0912 КОМАНДА 07 22 00000 06563 МОДА
// ВАSЕ
// GENERATED/FROM-LST serp5.lst:1019 N_GEN 0913 КОМАНДА 00 30 00000  ПБ
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620000003000000
    emit_word(W_0519, f);
    // === SECTION: D07010 ===
    // --- WORD 0520 @ 007010 ---
// GENERATED/FROM-LST serp5.lst:1020 N_GEN 0914 КОМАНДА 00 00 00000 D07010 КОНК
// В’0’
// GENERATED/FROM-LST serp5.lst:1021 N_GEN 0915 КОМАНДА 00 00 00231 КОНК
// А(G07014-ВАSЕ)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000000000231
    emit_word(W_0520, f);
    // --- WORD 0521 @ 007011 ---
// GENERATED/FROM-LST serp5.lst:1022 N_GEN 0916 КОМАНДА 00 00 00001  КОНК  В’1’
// GENERATED/FROM-LST serp5.lst:1023 N_GEN 0917 КОМАНДА 00 00 00235 КОНК
// А(G07020-ВАSЕ)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000100000235
    emit_word(W_0521, f);
    // --- WORD 0522 @ 007012 ---
// GENERATED/FROM-LST serp5.lst:1024 N_GEN 0918 КОМАНДА 00 00 00002  КОНК  В’2’
// GENERATED/FROM-LST serp5.lst:1025 N_GEN 0919 КОМАНДА 00 00 00241 КОНК
// А(G07024-ВАSЕ)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000200000241
    emit_word(W_0522, f);
    // --- WORD 0523 @ 007013 ---
// GENERATED/FROM-LST serp5.lst:1026 N_GEN 0920 КОМАНДА 00 00 00003  КОНК  В’3’
// GENERATED/FROM-LST serp5.lst:1027 N_GEN 0921 КОМАНДА 00 00 00250 КОНК
// А(G07033-ВАSЕ)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000300000250
    emit_word(W_0523, f);
    // === SECTION: G07014 ===
    // --- WORD 0524 @ 007014 ---
// GENERATED/FROM-LST serp5.lst:1028 N_GEN 0922 КОМАНДА 07 22 00000 06563 G07014
// МОДА ВАSЕ
// GENERATED/FROM-LST serp5.lst:1029 N_GEN 0923 КОМАНДА 16 24 00274 УИА
// G07057-ВАSЕ(М16)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620000072400274
    emit_word(W_0524, f);
    // --- WORD 0525 @ 007015 ---
// GENERATED/FROM-LST serp5.lst:1030 N_GEN 0924 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST serp5.lst:1031 N_GEN 0925 КОМАНДА 00 050 0103  Э50   ’103’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001600500103
    emit_word(W_0525, f);
    // --- WORD 0526 @ 007016 ---
// GENERATED/FROM-LST serp5.lst:1033 N_GEN 0926 КОМАНДА 07 070 0521 07304 Э70
// D07304
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000034700521
    emit_word(W_0526, f);
    // --- WORD 0527 @ 007017 ---
// GENERATED/FROM-LST serp5.lst:1034 N_GEN 0927 КОМАНДА 00 010 0000 СЧ ЗАПСИМ+3
// GENERATED/FROM-LST serp5.lst:1035 N_GEN 0928 КОМАНДА 07 30 00254 07037 ПБ
// G07037
// GENERATED/N2 L: +СЕРП/ЗАПСИМ=001775 +literal 00003 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200037000254
    emit_word(W_0527, f);
    // === SECTION: G07020 ===
    // --- WORD 0528 @ 007020 ---
// GENERATED/FROM-LST serp5.lst:1036 N_GEN 0929 КОМАНДА 07 22 00000 06563 G07020
// МОДА ВАSЕ
// GENERATED/FROM-LST serp5.lst:1037 N_GEN 0930 КОМАНДА 16 24 00254 УИА
// G07037-ВАSЕ(М16)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620000072400254
    emit_word(W_0528, f);
    // --- WORD 0529 @ 007021 ---
// GENERATED/FROM-LST serp5.lst:1038 N_GEN 0931 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST serp5.lst:1039 N_GEN 0932 КОМАНДА 00 050 0103  Э50   ’103’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001600500103
    emit_word(W_0529, f);
    // --- WORD 0530 @ 007022 ---
// GENERATED/FROM-LST serp5.lst:1041 N_GEN 0933 КОМАНДА 07 070 0516 07301 Э70
// D07301
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000034700516
    emit_word(W_0530, f);
    // --- WORD 0531 @ 007023 ---
// GENERATED/FROM-LST serp5.lst:1042 N_GEN 0934 КОМАНДА 00 010 0001  СЧ    1
// GENERATED/FROM-LST serp5.lst:1043 N_GEN 0935 КОМАНДА 07 30 00255 07040 ПБ
// G07040
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000137000255
    emit_word(W_0531, f);
    // === SECTION: G07024 ===
    // --- WORD 0532 @ 007024 ---
// GENERATED/FROM-LST serp5.lst:1044 N_GEN 0936 КОМАНДА 07 22 00000 06563 G07024
// МОДА ВАSЕ
// GENERATED/FROM-LST serp5.lst:1045 N_GEN 0937 КОМАНДА 02 34 00273 ПИО
// G07056-ВАSЕ(М2)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620000013400273
    emit_word(W_0532, f);
    // --- WORD 0533 @ 007025 ---
// GENERATED/FROM-LST serp5.lst:1046 N_GEN 0938 КОМАНДА 02 25 00001  СЛИА  1(М2)
// GENERATED/FROM-LST serp5.lst:1047 N_GEN 0939 КОМАНДА 07 22 00000 06563 МОДА
// ВАSЕ
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1250000136200000
    emit_word(W_0533, f);
    // --- WORD 0534 @ 007026 ---
// GENERATED/FROM-LST serp5.lst:1048 N_GEN 0940 КОМАНДА 02 34 00273 ПИО
// G07056-ВАSЕ(М2)
// GENERATED/FROM-LST serp5.lst:1049 N_GEN 0941 КОМАНДА 07 22 00000 06563 МОДА
// ВАSЕ
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1340027336200000
    emit_word(W_0534, f);
    // --- WORD 0535 @ 007027 ---
// GENERATED/FROM-LST serp5.lst:1050 N_GEN 0942 КОМАНДА 16 24 00255 УИА
// G07040-ВАSЕ(М16)
// GENERATED/FROM-LST serp5.lst:1051 N_GEN 0943 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240025500420016
    emit_word(W_0535, f);
    // --- WORD 0536 @ 007030 ---
// GENERATED/FROM-LST serp5.lst:1053 N_GEN 0944 КОМАНДА 00 050 0103  Э50   ’103’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000500103
    emit_word(W_0536, f);
    // --- WORD 0537 @ 007031 ---
// GENERATED/FROM-LST serp5.lst:1057 N_GEN 0945 КОМАНДА 07 070 0517 07302 Э70
// D07302
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000034700517
    emit_word(W_0537, f);
    // --- WORD 0538 @ 007032 ---
// GENERATED/FROM-LST serp5.lst:1058 N_GEN 0946 КОМАНДА 00 010 0000 СЧ ЗАПСИМ+3
// GENERATED/FROM-LST serp5.lst:1059 N_GEN 0947 КОМАНДА 07 30 00273 07056 ПБ
// G07056
// GENERATED/N2 L: +СЕРП/ЗАПСИМ=001775 +literal 00003 +extra 00000
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010200037000273
    emit_word(W_0538, f);
    // === SECTION: G07033 ===
    // --- WORD 0539 @ 007033 ---
// GENERATED/FROM-LST serp5.lst:1060 N_GEN 0948 КОМАНДА 07 22 00000 06563 G07033
// МОДА ВАSЕ
// GENERATED/FROM-LST serp5.lst:1061 N_GEN 0949 КОМАНДА 16 24 00273 УИА
// G07056-ВАSЕ(М16)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620000072400273
    emit_word(W_0539, f);
    // --- WORD 0540 @ 007034 ---
// GENERATED/FROM-LST serp5.lst:1062 N_GEN 0950 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST serp5.lst:1063 N_GEN 0951 КОМАНДА 00 050 0103  Э50   ’103’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001600500103
    emit_word(W_0540, f);
    // --- WORD 0541 @ 007035 ---
// GENERATED/FROM-LST serp5.lst:1065 N_GEN 0952 КОМАНДА 07 070 0520 07303 Э70
// D07303
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000034700520
    emit_word(W_0541, f);
    // --- WORD 0542 @ 007036 ---
// GENERATED/FROM-LST serp5.lst:1066 N_GEN 0953 КОМАНДА 00 010 0001  СЧ    1
// GENERATED/FROM-LST serp5.lst:1067 N_GEN 0954 КОМАНДА 07 30 00274 07057 ПБ
// G07057
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000137000274
    emit_word(W_0542, f);
    // === SECTION: G07037 ===
    // --- WORD 0543 @ 007037 ---
// GENERATED/FROM-LST serp5.lst:1068 N_GEN 0955 КОМАНДА 11 24 00000 G07037 УИА
// (М11)
// GENERATED/FROM-LST serp5.lst:1069 N_GEN 0956 КОМАНДА 07 30 00256 07041 ПБ
// G07041
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4640000037000256
    emit_word(W_0543, f);
    // === SECTION: G07040 ===
    // --- WORD 0544 @ 007040 ---
// GENERATED/FROM-LST serp5.lst:1070 N_GEN 0957 КОМАНДА 11 24 00001 G07040 УИА
// 1(М11)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4640000102200000
    emit_word(W_0544, f);
    // === SECTION: G07041 ===
    // --- WORD 0545 @ 007041 ---
// GENERATED/FROM-LST serp5.lst:1072 N_GEN 0958 КОМАНДА 07 22 00000 06563 G07041
// МОДА ВАSЕ
// GENERATED/FROM-LST serp5.lst:1073 N_GEN 0959 КОМАНДА 11 010 0516 СЧ
// D07301-ВАSЕ(М11)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620000044100516
    emit_word(W_0545, f);
    // --- WORD 0546 @ 007042 ---
// GENERATED/FROM-LST serp5.lst:1074 N_GEN 0960 КОМАНДА 07 020 0456 07241 СБР
// D07241
// GENERATED/FROM-LST serp5.lst:1075 N_GEN 0961 КОМАНДА 00 036 0141  СДА   64+33
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3420045600360141
    emit_word(W_0546, f);
    // --- WORD 0547 @ 007043 ---
// GENERATED/FROM-LST serp5.lst:1076 N_GEN 0962 КОМАНДА 07 000 0530 07313 ЗП
// D07313
// GENERATED/FROM-LST serp5.lst:1077 N_GEN 0963 КОМАНДА 07 013 0505 07270 СЛЦ Р1
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400053034130505
    emit_word(W_0547, f);
    // --- WORD 0548 @ 007044 ---
// GENERATED/FROM-LST serp5.lst:1078 N_GEN 0964 КОМАНДА 07 000 0526 07311 ЗП
// D07311
// GENERATED/FROM-LST serp5.lst:1079 N_GEN 0965 КОМАНДА 07 22 00000 06563 МОДА
// ВАSЕ
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400052636200000
    emit_word(W_0548, f);
    // --- WORD 0549 @ 007045 ---
// GENERATED/FROM-LST serp5.lst:1080 N_GEN 0966 КОМАНДА 11 010 0522 СЧ
// D07305-ВАSЕ(М11)
// GENERATED/FROM-LST serp5.lst:1081 N_GEN 0967 КОМАНДА 07 013 0505 07270 СЛЦ Р1
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4410052234130505
    emit_word(W_0549, f);
    // --- WORD 0550 @ 007046 ---
// GENERATED/FROM-LST serp5.lst:1082 N_GEN 0968 КОМАНДА 07 000 0527 07312 ЗП
// D07312
// GENERATED/FROM-LST serp5.lst:1083 N_GEN 0969 КОМАНДА 07 010 0530 07313 СЧ
// D07313
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400052734100530
    emit_word(W_0550, f);
    // --- WORD 0551 @ 007047 ---
// GENERATED/FROM-LST serp5.lst:1084 N_GEN 0970 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST serp5.lst:1085 N_GEN 0971 КОМАНДА 07 22 00000 06563 МОДА
// ВАSЕ
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006136200000
    emit_word(W_0551, f);
    // --- WORD 0552 @ 007050 ---
// GENERATED/FROM-LST serp5.lst:1086 N_GEN 0972 КОМАНДА 11 015 0522 ИЛИ
// D07305-ВАSЕ(М11)
// GENERATED/FROM-LST serp5.lst:1087 N_GEN 0973 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4415052274000000
    emit_word(W_0552, f);
    // --- WORD 0553 @ 007051 ---
// GENERATED/FROM-LST serp5.lst:1088 N_GEN 0974 КОМАНДА 07 010 0530 07313 СЧ
// D07313
// GENERATED/FROM-LST serp5.lst:1089 N_GEN 0975 КОМАНДА 07 005 0541 07324 ВЧ
// D07324
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410053034050541
    emit_word(W_0553, f);
    // === SECTION: G07052 ===
    // --- WORD 0554 @ 007052 ---
// GENERATED/FROM-LST serp5.lst:1090 N_GEN 0976 КОМАНДА 07 013 0505 07270 G07052
// СЛЦ Р1
// GENERATED/FROM-LST serp5.lst:1091 N_GEN 0977 КОМАНДА 07 006 0545 07330 ВЧОБ
// D07330
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3413050534060545
    emit_word(W_0554, f);
    // --- WORD 0555 @ 007053 ---
// GENERATED/FROM-LST serp5.lst:1092 N_GEN 0978 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST serp5.lst:1093 N_GEN 0979 КОМАНДА 00 053 0016  Э53   ’16’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000200530016
    emit_word(W_0555, f);
    // --- WORD 0556 @ 007054 ---
// GENERATED/FROM-LST serp5.lst:1094 N_GEN 0980 КОМАНДА 07 011 0501 07264 И
// D07264
// GENERATED/FROM-LST serp5.lst:1095 N_GEN 0981 КОМАНДА 07 27 00200 06763 ПЕ
// G06763
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3411050136700200
    emit_word(W_0556, f);
    // --- WORD 0557 @ 007055 ---
// GENERATED/FROM-LST serp5.lst:1096 N_GEN 0982 КОМАНДА 07 30 00307 07072 ПБ
// G07072
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700030702200000
    emit_word(W_0557, f);
    // === SECTION: G07056 ===
    // --- WORD 0558 @ 007056 ---
// GENERATED/FROM-LST serp5.lst:1098 N_GEN 0983 КОМАНДА 11 24 00002 G07056 УИА
// 2(М11)
// GENERATED/FROM-LST serp5.lst:1099 N_GEN 0984 КОМАНДА 07 30 00275 07060 ПБ
// G07060
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4640000237000275
    emit_word(W_0558, f);
    // === SECTION: G07057 ===
    // --- WORD 0559 @ 007057 ---
// GENERATED/FROM-LST serp5.lst:1100 N_GEN 0985 КОМАНДА 11 24 00003 G07057 УИА
// 3(М11)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4640000302200000
    emit_word(W_0559, f);
    // === SECTION: G07060 ===
    // --- WORD 0560 @ 007060 ---
// GENERATED/FROM-LST serp5.lst:1102 N_GEN 0986 КОМАНДА 07 22 00000 06563 G07060
// МОДА ВАSЕ
// GENERATED/FROM-LST serp5.lst:1103 N_GEN 0987 КОМАНДА 11 010 0522 СЧ
// D07305-ВАSЕ(М11)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620000044100522
    emit_word(W_0560, f);
    // --- WORD 0561 @ 007061 ---
// GENERATED/FROM-LST serp5.lst:1104 N_GEN 0988 КОМАНДА 07 013 0505 07270 СЛЦ Р1
// GENERATED/FROM-LST serp5.lst:1105 N_GEN 0989 КОМАНДА 07 000 0526 07311 ЗП
// D07311
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3413050534000526
    emit_word(W_0561, f);
    // --- WORD 0562 @ 007062 ---
// GENERATED/FROM-LST serp5.lst:1106 N_GEN 0990 КОМАНДА 07 22 00000 06563 МОДА
// ВАSЕ
// GENERATED/FROM-LST serp5.lst:1107 N_GEN 0991 КОМАНДА 11 010 0516 СЧ
// D07301-ВАSЕ(М11)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620000044100516
    emit_word(W_0562, f);
    // --- WORD 0563 @ 007063 ---
// GENERATED/FROM-LST serp5.lst:1108 N_GEN 0992 КОМАНДА 07 020 0456 07241 СБР
// D07241
// GENERATED/FROM-LST serp5.lst:1109 N_GEN 0993 КОМАНДА 00 036 0141  СДА   64+33
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3420045600360141
    emit_word(W_0563, f);
    // --- WORD 0564 @ 007064 ---
// GENERATED/FROM-LST serp5.lst:1110 N_GEN 0994 КОМАНДА 07 000 0530 07313 ЗП
// D07313
// GENERATED/FROM-LST serp5.lst:1111 N_GEN 0995 КОМАНДА 07 013 0505 07270 СЛЦ Р1
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400053034130505
    emit_word(W_0564, f);
    // --- WORD 0565 @ 007065 ---
// GENERATED/FROM-LST serp5.lst:1112 N_GEN 0996 КОМАНДА 07 000 0527 07312 ЗП
// D07312
// GENERATED/FROM-LST serp5.lst:1113 N_GEN 0997 КОМАНДА 07 22 00000 06563 МОДА
// ВАSЕ
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400052736200000
    emit_word(W_0565, f);
    // --- WORD 0566 @ 007066 ---
// GENERATED/FROM-LST serp5.lst:1114 N_GEN 0998 КОМАНДА 11 010 0522 СЧ
// D07305-ВАSЕ(М11)
// GENERATED/FROM-LST serp5.lst:1115 N_GEN 0999 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4410052200360061
    emit_word(W_0566, f);
    // --- WORD 0567 @ 007067 ---
// GENERATED/FROM-LST serp5.lst:1116 N_GEN 1000 КОМАНДА 07 015 0530 07313 ИЛИ
// D07313
// GENERATED/FROM-LST serp5.lst:1117 N_GEN 1001 КОМАНДА 07 015 0504 07267 ИЛИ
// Р48
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3415053034150504
    emit_word(W_0567, f);
    // --- WORD 0568 @ 007070 ---
// GENERATED/FROM-LST serp5.lst:1118 N_GEN 1002 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST serp5.lst:1121 N_GEN 1003 КОМАНДА 07 010 0530 07313 СЧ
// D07313
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000034100530
    emit_word(W_0568, f);
    // --- WORD 0569 @ 007071 ---
// GENERATED/FROM-LST serp5.lst:1122 N_GEN 1004 КОМАНДА 07 005 0542 07325 ВЧ
// D07325
// GENERATED/FROM-LST serp5.lst:1123 N_GEN 1005 КОМАНДА 07 30 00267 07052 ПБ
// G07052
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3405054237000267
    emit_word(W_0569, f);
    // === SECTION: G07072 ===
    // --- WORD 0570 @ 007072 ---
// GENERATED/FROM-LST serp5.lst:1124 N_GEN 1006 КОМАНДА 10 010 0007 G07072 СЧ
// 7(М10)
// GENERATED/FROM-LST serp5.lst:1125 N_GEN 1007 КОМАНДА 07 26 00323 07106 ПО
// G07106
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010000736600323
    emit_word(W_0570, f);
    // --- WORD 0571 @ 007073 ---
// GENERATED/FROM-LST serp5.lst:1126 N_GEN 1008 КОМАНДА 07 010 0510 07273 СЧ
// D07273
// GENERATED/FROM-LST serp5.lst:1127 N_GEN 1009 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410051074000000
    emit_word(W_0571, f);
    // --- WORD 0572 @ 007074 ---
// GENERATED/FROM-LST serp5.lst:1128 N_GEN 1010 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST serp5.lst:1129 N_GEN 1011 КОМАНДА 07 000 0530 07313 ЗП
// D07313
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000034000530
    emit_word(W_0572, f);
    // --- WORD 0573 @ 007075 ---
// GENERATED/FROM-LST serp5.lst:1130 N_GEN 1012 КОМАНДА 07 010 0526 07311 СЧ
// D07311
// GENERATED/FROM-LST serp5.lst:1131 N_GEN 1013 КОМАНДА 07 005 0502 07265 ВЧ Р2
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410052634050502
    emit_word(W_0573, f);
    // --- WORD 0574 @ 007076 ---
// GENERATED/FROM-LST serp5.lst:1132 N_GEN 1014 КОМАНДА 07 000 0543 07326 ЗП
// D07326
// GENERATED/FROM-LST serp5.lst:1133 N_GEN 1015 КОМАНДА 07 010 0527 07312 СЧ
// D07312
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400054334100527
    emit_word(W_0574, f);
    // --- WORD 0575 @ 007077 ---
// GENERATED/FROM-LST serp5.lst:1134 N_GEN 1016 КОМАНДА 07 005 0502 07265 ВЧ Р2
// GENERATED/FROM-LST serp5.lst:1135 N_GEN 1017 КОМАНДА 07 000 0544 07327 ЗП
// D07327
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3405050234000544
    emit_word(W_0575, f);
    // --- WORD 0576 @ 007100 ---
// GENERATED/FROM-LST serp5.lst:1136 N_GEN 1018 КОМАНДА 07 010 0543 07326 СЧ
// D07326
// GENERATED/FROM-LST serp5.lst:1137 N_GEN 1019 КОМАНДА 07 005 0541 07324 ВЧ
// D07324
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410054334050541
    emit_word(W_0576, f);
    // --- WORD 0577 @ 007101 ---
// GENERATED/FROM-LST serp5.lst:1138 N_GEN 1020 КОМАНДА 07 27 00320 07103 ПЕ
// G07103
// GENERATED/FROM-LST serp5.lst:1139 N_GEN 1021 КОМАНДА 07 013 0505 07270 СЛЦ Р1
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670032034130505
    emit_word(W_0577, f);
    // --- WORD 0578 @ 007102 ---
// GENERATED/FROM-LST serp5.lst:1140 N_GEN 1022 КОМАНДА 07 011 0513 07276 И
// D07276
// GENERATED/FROM-LST serp5.lst:1141 N_GEN 1023 КОМАНДА 07 000 0530 07313 ЗП
// D07313
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3411051334000530
    emit_word(W_0578, f);
    // === SECTION: G07103 ===
    // --- WORD 0579 @ 007103 ---
// GENERATED/FROM-LST serp5.lst:1142 N_GEN 1024 КОМАНДА 12 010 0000 G07103 СЧ
// (М12)
// GENERATED/FROM-LST serp5.lst:1143 N_GEN 1025 КОМАНДА 07 015 0513 07276 ИЛИ
// D07276
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010000034150513
    emit_word(W_0579, f);
    // --- WORD 0580 @ 007104 ---
// GENERATED/FROM-LST serp5.lst:1144 N_GEN 1026 КОМАНДА 07 012 0513 07276 НТЖ
// D07276
// GENERATED/FROM-LST serp5.lst:1145 N_GEN 1027 КОМАНДА 07 015 0530 07313 ИЛИ
// D07313
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3412051334150530
    emit_word(W_0580, f);
    // --- WORD 0581 @ 007105 ---
// GENERATED/FROM-LST serp5.lst:1146 N_GEN 1028 КОМАНДА 12 000 0000  ЗП    (М12)
// GENERATED/FROM-LST serp5.lst:1147 N_GEN 1029 КОМАНДА 07 30 00330 07113 ПБ
// G07113
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000000037000330
    emit_word(W_0581, f);
    // === SECTION: G07106 ===
    // --- WORD 0582 @ 007106 ---
// GENERATED/FROM-LST serp5.lst:1148 N_GEN 1030 КОМАНДА 07 000 0576 07361 G07106
// ЗП D07361
// GENERATED/FROM-LST serp5.lst:1149 N_GEN 1031 КОМАНДА 07 22 00000 06563 МОДА
// ВАSЕ
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400057636200000
    emit_word(W_0582, f);
    // --- WORD 0583 @ 007107 ---
// GENERATED/FROM-LST serp5.lst:1150 N_GEN 1032 КОМАНДА 02 34 00141 ПИО
// G06724-ВАSЕ(М2)
// GENERATED/FROM-LST serp5.lst:1151 N_GEN 1033 КОМАНДА 07 22 00000 06563 МОДА
// ВАSЕ
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1340014136200000
    emit_word(W_0583, f);
    // --- WORD 0584 @ 007110 ---
// GENERATED/FROM-LST serp5.lst:1152 N_GEN 1034 КОМАНДА 16 24 00176 УИА
// G06761-ВАSЕ(М16)
// GENERATED/FROM-LST serp5.lst:1153 N_GEN 1035 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240017600420016
    emit_word(W_0584, f);
    // --- WORD 0585 @ 007111 ---
// GENERATED/FROM-LST serp5.lst:1155 N_GEN 1036 КОМАНДА 00 050 0103  Э50   ’103’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000500103
    emit_word(W_0585, f);
    // --- WORD 0586 @ 007112 ---
// GENERATED/FROM-LST serp5.lst:1156 N_GEN 1037 КОМАНДА 07 30 00061 06644 ПБ
// G06644
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700006102200000
    emit_word(W_0586, f);
    // === SECTION: G07113 ===
    // --- WORD 0587 @ 007113 ---
// GENERATED/FROM-LST serp5.lst:1158 N_GEN 1038 КОМАНДА 00 010 0000  G07113 СЧ
// GENERATED/FROM-LST serp5.lst:1159 N_GEN 1039 КОМАНДА 00 050 0103  Э50   ’103’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000000500103
    emit_word(W_0587, f);
    // --- WORD 0588 @ 007114 ---
// GENERATED/FROM-LST serp5.lst:1160 N_GEN 1040 КОМАНДА 07 22 00000 06563 МОДА
// ВАSЕ
// GENERATED/FROM-LST serp5.lst:1161 N_GEN 1041 КОМАНДА 15 31 00340 ПВ
// G07123-ВАSЕ(М15)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620000067100340
    emit_word(W_0588, f);
    // === SECTION: G07115 ===
    // --- WORD 0589 @ 007115 ---
// GENERATED/FROM-LST serp5.lst:1162 N_GEN 1042 КОМАНДА 07 010 0576 07361 G07115
// СЧ D07361
// GENERATED/FROM-LST serp5.lst:1163 N_GEN 1043 КОМАНДА 07 26 00334 07117 ПО
// G07117
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410057636600334
    emit_word(W_0589, f);
    // --- WORD 0590 @ 007116 ---
// GENERATED/FROM-LST serp5.lst:1164 N_GEN 1044 КОМАНДА 01 24 10074 УИА
// ’10074’(М1)
// GENERATED/FROM-LST serp5.lst:1165 N_GEN 1045 КОМАНДА 07 064 0463 07246 Э64
// ИСЭ64
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0641007434640463
    emit_word(W_0590, f);
    // --- WORD 0591 @ 007117 ---
// GENERATED/FROM-LST serp5.lst:1167 N_GEN 1046 КОМАНДА 00 074 0000  G07117 Э74
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000740000
    emit_word(W_0591, f);
    // === SECTION: G07120 ===
    // --- WORD 0592 @ 007120 ---
// GENERATED/FROM-LST serp5.lst:1168 N_GEN 1047 КОМАНДА 00 036 0037 G07120 СДА
// 64-33
// GENERATED/FROM-LST serp5.lst:1169 N_GEN 1048 КОМАНДА 07 021 0337 07122 РЗБ
// D07122
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036003734210337
    emit_word(W_0592, f);
    // --- WORD 0593 @ 007121 ---
// GENERATED/FROM-LST serp5.lst:1170 N_GEN 1049 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7300000002200000
    emit_word(W_0593, f);
    // === SECTION: D07122 ===
    // --- WORD 0594 @ 007122 ---
// GENERATED/FROM-LST serp5.lst:1172 N_GEN 1050 КОМАНДА 0000340701 603407 D07122
// КОНД П’77777’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000340701603407
    emit_word(W_0594, f);
    // === SECTION: G07123 ===
    // --- WORD 0595 @ 007123 ---
// GENERATED/FROM-LST serp5.lst:1173 N_GEN 1051 КОМАНДА 03 24 71717 G07123 УИА
// ’71717’(М3)
// GENERATED/FROM-LST serp5.lst:1174 N_GEN 1052 КОМАНДА 00 050 1212 Э50 ’1212’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1647171700501212
    emit_word(W_0595, f);
    // --- WORD 0596 @ 007124 ---
// GENERATED/FROM-LST serp5.lst:1175 N_GEN 1053 КОМАНДА 07 22 00000 06563 МОДА
// ВАSЕ
// GENERATED/FROM-LST serp5.lst:1176 N_GEN 1054 КОМАНДА 01 24 00465 УИА
// ЗГЛВК-ВАSЕ(М1)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620000006400465
    emit_word(W_0596, f);
    // --- WORD 0597 @ 007125 ---
// GENERATED/FROM-LST serp5.lst:1178 N_GEN 1055 КОМАНДА 07 064 0463 07246 Э64
// ИСЭ64
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000034640463
    emit_word(W_0597, f);
    // --- WORD 0598 @ 007126 ---
// GENERATED/FROM-LST serp5.lst:1179 N_GEN 1056 КОМАНДА 07 22 00000 06563 МОДА
// ВАSЕ
// GENERATED/FROM-LST serp5.lst:1180 N_GEN 1057 КОМАНДА 01 24 00477 УИА
// ЗВЕЗДЫ-ВАSЕ(М1)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620000006400477
    emit_word(W_0598, f);
    // --- WORD 0599 @ 007127 ---
// GENERATED/FROM-LST serp5.lst:1182 N_GEN 1058 КОМАНДА 07 064 0463 07246 Э64
// ИСЭ64
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000034640463
    emit_word(W_0599, f);
    // --- WORD 0600 @ 007130 ---
// GENERATED/FROM-LST serp5.lst:1183 N_GEN 1059 КОМАНДА 07 22 00000 06563 МОДА
// ВАSЕ
// GENERATED/FROM-LST serp5.lst:1186 N_GEN 1060 КОМАНДА 01 24 00546 УИА
// D07331-ВАSЕ(М1)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620000006400546
    emit_word(W_0600, f);
    // --- WORD 0601 @ 007131 ---
// GENERATED/FROM-LST serp5.lst:1188 N_GEN 1061 КОМАНДА 07 064 0463 07246 Э64
// ИСЭ64
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000034640463
    emit_word(W_0601, f);
    // --- WORD 0602 @ 007132 ---
// GENERATED/FROM-LST serp5.lst:1189 N_GEN 1062 КОМАНДА 07 22 00000 06563 МОДА
// ВАSЕ
// GENERATED/FROM-LST serp5.lst:1190 N_GEN 1063 КОМАНДА 01 24 00562 УИА
// D07333+10-ВАSЕ(М1)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620000006400562
    emit_word(W_0602, f);
    // --- WORD 0603 @ 007133 ---
// GENERATED/FROM-LST serp5.lst:1192 N_GEN 1064 КОМАНДА 07 064 0463 07246 Э64
// ИСЭ64
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000034640463
    emit_word(W_0603, f);
    // --- WORD 0604 @ 007134 ---
// GENERATED/FROM-LST serp5.lst:1193 N_GEN 1065 КОМАНДА 07 22 00000 06563 МОДА
// ВАSЕ
// GENERATED/FROM-LST serp5.lst:1194 N_GEN 1066 КОМАНДА 01 24 00477 УИА
// ЗВЕЗДЫ-ВАSЕ(М1)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620000006400477
    emit_word(W_0604, f);
    // --- WORD 0605 @ 007135 ---
// GENERATED/FROM-LST serp5.lst:1196 N_GEN 1067 КОМАНДА 07 064 0463 07246 Э64
// ИСЭ64
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000034640463
    emit_word(W_0605, f);
    // --- WORD 0606 @ 007136 ---
// GENERATED/FROM-LST serp5.lst:1197 N_GEN 1068 КОМАНДА 14 24 10100 УИА
// ’10100’(М14)
// GENERATED/FROM-LST serp5.lst:1198 N_GEN 1069 КОМАНДА 10 22 00000  МОДА  (М10)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6241010042200000
    emit_word(W_0606, f);
    // --- WORD 0607 @ 007137 ---
// GENERATED/FROM-LST serp5.lst:1199 N_GEN 1070 КОМАНДА 12 24 00010 УИА 8(М12)
// GENERATED/FROM-LST serp5.lst:1200 N_GEN 1071 КОМАНДА 07 30 00357 07142 ПБ
// G07142
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5240001037000357
    emit_word(W_0607, f);
    // === SECTION: G07140 ===
    // --- WORD 0608 @ 007140 ---
// GENERATED/FROM-LST serp5.lst:1201 N_GEN 1072 КОМАНДА 07 22 00000 06563 G07140
// МОДА ВАSЕ
// GENERATED/FROM-LST serp5.lst:1202 N_GEN 1073 КОМАНДА 01 24 00476 УИА
// МИНУСЫ-ВАSЕ(М1)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620000006400476
    emit_word(W_0608, f);
    // --- WORD 0609 @ 007141 ---
// GENERATED/FROM-LST serp5.lst:1204 N_GEN 1074 КОМАНДА 07 064 0463 07246 Э64
// ИСЭ64
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000034640463
    emit_word(W_0609, f);
    // === SECTION: G07142 ===
    // --- WORD 0610 @ 007142 ---
// GENERATED/FROM-LST serp5.lst:1205 N_GEN 1075 КОМАНДА 12 010 0000 G07142 СЧ
// (М12)
// GENERATED/FROM-LST serp5.lst:1206 N_GEN 1076 КОМАНДА 15 26 00000  ПО    (М15)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010000066600000
    emit_word(W_0610, f);
    // --- WORD 0611 @ 007143 ---
// GENERATED/FROM-LST serp5.lst:1207 N_GEN 1077 КОМАНДА 07 011 0513 07276 И
// D07276
// GENERATED/FROM-LST serp5.lst:1208 N_GEN 1078 КОМАНДА 07 005 0505 07270 ВЧ Р1
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3411051334050505
    emit_word(W_0611, f);
    // --- WORD 0612 @ 007144 ---
// GENERATED/FROM-LST serp5.lst:1209 N_GEN 1079 КОМАНДА 07 000 0530 07313 ЗП
// D07313
// GENERATED/FROM-LST serp5.lst:1210 N_GEN 1080 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400053050100000
    emit_word(W_0612, f);
    // --- WORD 0613 @ 007145 ---
// GENERATED/FROM-LST serp5.lst:1211 N_GEN 1081 КОМАНДА 00 036 0136  СДА   64+30
// GENERATED/FROM-LST serp5.lst:1212 N_GEN 1082 КОМАНДА 07 000 0541 07324 ЗП
// D07324
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036013634000541
    emit_word(W_0613, f);
    // --- WORD 0614 @ 007146 ---
// GENERATED/FROM-LST serp5.lst:1213 N_GEN 1083 КОМАНДА 07 013 0530 07313 СЛЦ
// D07313
// GENERATED/FROM-LST serp5.lst:1214 N_GEN 1084 КОМАНДА 07 000 0543 07326 ЗП
// D07326
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3413053034000543
    emit_word(W_0614, f);
    // --- WORD 0615 @ 007147 ---
// GENERATED/FROM-LST serp5.lst:1215 N_GEN 1085 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST serp5.lst:1216 N_GEN 1086 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010000000360117
    emit_word(W_0615, f);
    // --- WORD 0616 @ 007150 ---
// GENERATED/FROM-LST serp5.lst:1217 N_GEN 1087 КОМАНДА 07 011 0513 07276 И
// D07276
// GENERATED/FROM-LST serp5.lst:1218 N_GEN 1088 КОМАНДА 07 000 0542 07325 ЗП
// D07325
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3411051334000542
    emit_word(W_0616, f);
    // --- WORD 0617 @ 007151 ---
// GENERATED/FROM-LST serp5.lst:1219 N_GEN 1089 КОМАНДА 07 013 0530 07313 СЛЦ
// D07313
// GENERATED/FROM-LST serp5.lst:1220 N_GEN 1090 КОМАНДА 07 000 0544 07327 ЗП
// D07327
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3413053034000544
    emit_word(W_0617, f);
    // --- WORD 0618 @ 007152 ---
// GENERATED/FROM-LST serp5.lst:1221 N_GEN 1091 КОМАНДА 07 010 0541 07324 СЧ
// D07324
// GENERATED/FROM-LST serp5.lst:1222 N_GEN 1092 КОМАНДА 07 22 00000 06563 МОДА
// ВАSЕ
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410054136200000
    emit_word(W_0618, f);
    // --- WORD 0619 @ 007153 ---
// GENERATED/FROM-LST serp5.lst:1224 N_GEN 1093 КОМАНДА 16 31 00335 ПВ
// G07120-ВАSЕ(М16)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073100335
    emit_word(W_0619, f);
    // --- WORD 0620 @ 007154 ---
// GENERATED/FROM-LST serp5.lst:1225 N_GEN 1094 КОМАНДА 07 000 0435 07220 ЗП
// D07220
// GENERATED/FROM-LST serp5.lst:1226 N_GEN 1095 КОМАНДА 07 010 0461 07244 СЧ
// ДЕФИС
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400043534100461
    emit_word(W_0620, f);
    // --- WORD 0621 @ 007155 ---
// GENERATED/FROM-LST serp5.lst:1227 N_GEN 1096 КОМАНДА 07 000 0436 07221 ЗП
// D07221
// GENERATED/FROM-LST serp5.lst:1228 N_GEN 1097 КОМАНДА 07 000 0442 07225 ЗП
// D07225
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400043634000442
    emit_word(W_0621, f);
    // --- WORD 0622 @ 007156 ---
// GENERATED/FROM-LST serp5.lst:1229 N_GEN 1098 КОМАНДА 07 010 0543 07326 СЧ
// D07326
// GENERATED/FROM-LST serp5.lst:1230 N_GEN 1099 КОМАНДА 07 22 00000 06563 МОДА
// ВАSЕ
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410054336200000
    emit_word(W_0622, f);
    // --- WORD 0623 @ 007157 ---
// GENERATED/FROM-LST serp5.lst:1232 N_GEN 1100 КОМАНДА 16 31 00335 ПВ
// G07120-ВАSЕ(М16)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073100335
    emit_word(W_0623, f);
    // --- WORD 0624 @ 007160 ---
// GENERATED/FROM-LST serp5.lst:1233 N_GEN 1101 КОМАНДА 07 000 0437 07222 ЗП
// D07222
// GENERATED/FROM-LST serp5.lst:1234 N_GEN 1102 КОМАНДА 07 010 0455 07240 СЧ
// СТРЕЛА
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400043734100455
    emit_word(W_0624, f);
    // --- WORD 0625 @ 007161 ---
// GENERATED/FROM-LST serp5.lst:1235 N_GEN 1103 КОМАНДА 07 000 0440 07223 ЗП
// D07223
// GENERATED/FROM-LST serp5.lst:1236 N_GEN 1104 КОМАНДА 07 010 0542 07325 СЧ
// D07325
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400044034100542
    emit_word(W_0625, f);
    // --- WORD 0626 @ 007162 ---
// GENERATED/FROM-LST serp5.lst:1237 N_GEN 1105 КОМАНДА 07 22 00000 06563 МОДА
// ВАSЕ
// GENERATED/FROM-LST serp5.lst:1238 N_GEN 1106 КОМАНДА 16 31 00335 ПВ
// G07120-ВАSЕ(М16)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620000073100335
    emit_word(W_0626, f);
    // --- WORD 0627 @ 007163 ---
// GENERATED/FROM-LST serp5.lst:1239 N_GEN 1107 КОМАНДА 07 000 0441 07224 ЗП
// D07224
// GENERATED/FROM-LST serp5.lst:1240 N_GEN 1108 КОМАНДА 07 010 0544 07327 СЧ
// D07327
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400044134100544
    emit_word(W_0627, f);
    // --- WORD 0628 @ 007164 ---
// GENERATED/FROM-LST serp5.lst:1241 N_GEN 1109 КОМАНДА 07 22 00000 06563 МОДА
// ВАSЕ
// GENERATED/FROM-LST serp5.lst:1242 N_GEN 1110 КОМАНДА 16 31 00335 ПВ
// G07120-ВАSЕ(М16)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620000073100335
    emit_word(W_0628, f);
    // --- WORD 0629 @ 007165 ---
// GENERATED/FROM-LST serp5.lst:1243 N_GEN 1111 КОМАНДА 07 000 0443 07226 ЗП
// D07226
// GENERATED/FROM-LST serp5.lst:1244 N_GEN 1112 КОМАНДА 07 010 0506 07271 СЧ
// ПРОБЕЛ
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400044334100506
    emit_word(W_0629, f);
    // --- WORD 0630 @ 007166 ---
// GENERATED/FROM-LST serp5.lst:1245 N_GEN 1113 КОМАНДА 07 000 0444 07227 ЗП
// D07227
// GENERATED/FROM-LST serp5.lst:1246 N_GEN 1114 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400044450100000
    emit_word(W_0630, f);
    // --- WORD 0631 @ 007167 ---
// GENERATED/FROM-LST serp5.lst:1247 N_GEN 1115 КОМАНДА 07 011 0513 07276 И
// D07276
// GENERATED/FROM-LST serp5.lst:1248 N_GEN 1116 КОМАНДА 07 22 00000 06563 МОДА
// ВАSЕ
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3411051336200000
    emit_word(W_0631, f);
    // --- WORD 0632 @ 007170 ---
// GENERATED/FROM-LST serp5.lst:1252 N_GEN 1117 КОМАНДА 16 31 00335 ПВ
// G07120-ВАSЕ(М16)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073100335
    emit_word(W_0632, f);
    // --- WORD 0633 @ 007171 ---
// GENERATED/FROM-LST serp5.lst:1253 N_GEN 1118 КОМАНДА 07 000 0446 07231 ЗП
// D07231
// GENERATED/FROM-LST serp5.lst:1254 N_GEN 1119 КОМАНДА 07 010 0457 07242 СЧ
// ОТКСК
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400044634100457
    emit_word(W_0633, f);
    // --- WORD 0634 @ 007172 ---
// GENERATED/FROM-LST serp5.lst:1255 N_GEN 1120 КОМАНДА 07 000 0445 07230 ЗП
// D07230
// GENERATED/FROM-LST serp5.lst:1256 N_GEN 1121 КОМАНДА 07 010 0460 07243 СЧ
// ЗАКСК
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400044534100460
    emit_word(W_0634, f);
    // --- WORD 0635 @ 007173 ---
// GENERATED/FROM-LST serp5.lst:1257 N_GEN 1122 КОМАНДА 07 000 0447 07232 ЗП
// D07232
// GENERATED/FROM-LST serp5.lst:1258 N_GEN 1123 КОМАНДА 07 010 0471 07254 СЧ
// D07254
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400044734100471
    emit_word(W_0635, f);
    // --- WORD 0636 @ 007174 ---
// GENERATED/FROM-LST serp5.lst:1259 N_GEN 1124 КОМАНДА 07 000 0450 07233 ЗП
// D07233
// GENERATED/FROM-LST serp5.lst:1260 N_GEN 1125 КОМАНДА 07 22 00000 06563 МОДА
// ВАSЕ
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400045036200000
    emit_word(W_0636, f);
    // --- WORD 0637 @ 007175 ---
// GENERATED/FROM-LST serp5.lst:1261 N_GEN 1126 КОМАНДА 01 24 00435 УИА
// D07220-ВАSЕ(М1)
// GENERATED/FROM-LST serp5.lst:1262 N_GEN 1127 КОМАНДА 07 064 0463 07246 Э64
// ИСЭ64
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640043534640463
    emit_word(W_0637, f);
    // --- WORD 0638 @ 007176 ---
// GENERATED/FROM-LST serp5.lst:1263 N_GEN 1128 КОМАНДА 12 25 00001 СЛИА 1(М12)
// GENERATED/FROM-LST serp5.lst:1264 N_GEN 1129 КОМАНДА 10 010 0007 СЧ 7(М10)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250000140100007
    emit_word(W_0638, f);
    // --- WORD 0639 @ 007177 ---
// GENERATED/FROM-LST serp5.lst:1265 N_GEN 1130 КОМАНДА 07 27 00355 07140 ПЕ
// G07140
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670035502200000
    emit_word(W_0639, f);
    // === SECTION: G07200 ===
    // --- WORD 0640 @ 007200 ---
// GENERATED/FROM-LST serp5.lst:1267 N_GEN 1131 КОМАНДА 14 010 0000 G07200 СЧ
// (М14)
// GENERATED/FROM-LST serp5.lst:1268 N_GEN 1132 КОМАНДА 07 012 0510 07273 НТЖ
// D07273
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000034120510
    emit_word(W_0640, f);
    // --- WORD 0641 @ 007201 ---
// GENERATED/FROM-LST serp5.lst:1269 N_GEN 1133 КОМАНДА 07 26 00434 07217 ПО
// G07217
// GENERATED/FROM-LST serp5.lst:1270 N_GEN 1134 КОМАНДА 07 010 0507 07272 СЧ
// D07272
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660043434100507
    emit_word(W_0641, f);
    // --- WORD 0642 @ 007202 ---
// GENERATED/FROM-LST serp5.lst:1271 N_GEN 1135 КОМАНДА 07 000 0435 07220 ЗП
// D07220
// GENERATED/FROM-LST serp5.lst:1272 N_GEN 1136 КОМАНДА 14 010 0000  СЧ    (М14)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400043560100000
    emit_word(W_0642, f);
    // --- WORD 0643 @ 007203 ---
// GENERATED/FROM-LST serp5.lst:1273 N_GEN 1137 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST serp5.lst:1274 N_GEN 1138 КОМАНДА 07 22 00000 06563 МОДА
// ВАSЕ
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011736200000
    emit_word(W_0643, f);
    // --- WORD 0644 @ 007204 ---
// GENERATED/FROM-LST serp5.lst:1276 N_GEN 1139 КОМАНДА 16 31 00335 ПВ
// G07120-ВАSЕ(М16)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073100335
    emit_word(W_0644, f);
    // --- WORD 0645 @ 007205 ---
// GENERATED/FROM-LST serp5.lst:1277 N_GEN 1140 КОМАНДА 07 000 0436 07221 ЗП
// D07221
// GENERATED/FROM-LST serp5.lst:1278 N_GEN 1141 КОМАНДА 07 010 0455 07240 СЧ
// СТРЕЛА
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400043634100455
    emit_word(W_0645, f);
    // --- WORD 0646 @ 007206 ---
// GENERATED/FROM-LST serp5.lst:1279 N_GEN 1142 КОМАНДА 07 000 0437 07222 ЗП
// D07222
// GENERATED/FROM-LST serp5.lst:1280 N_GEN 1143 КОМАНДА 14 010 0000  СЧ    (М14)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400043760100000
    emit_word(W_0646, f);
    // --- WORD 0647 @ 007207 ---
// GENERATED/FROM-LST serp5.lst:1281 N_GEN 1144 КОМАНДА 07 22 00000 06563 МОДА
// ВАSЕ
// GENERATED/FROM-LST serp5.lst:1282 N_GEN 1145 КОМАНДА 16 31 00335 ПВ
// G07120-ВАSЕ(М16)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620000073100335
    emit_word(W_0647, f);
    // === SECTION: G07210 ===
    // --- WORD 0648 @ 007210 ---
// GENERATED/FROM-LST serp5.lst:1283 N_GEN 1146 КОМАНДА 07 000 0440 07223 G07210
// ЗП D07223
// GENERATED/FROM-LST serp5.lst:1284 N_GEN 1147 КОМАНДА 07 010 0452 07235 СЧ ТОШ
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400044034100452
    emit_word(W_0648, f);
    // --- WORD 0649 @ 007211 ---
// GENERATED/FROM-LST serp5.lst:1285 N_GEN 1148 КОМАНДА 07 000 0441 07224 ЗП
// D07224
// GENERATED/FROM-LST serp5.lst:1286 N_GEN 1149 КОМАНДА 14 010 0000  СЧ    (М14)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400044160100000
    emit_word(W_0649, f);
    // --- WORD 0650 @ 007212 ---
// GENERATED/FROM-LST serp5.lst:1287 N_GEN 1150 КОМАНДА 00 036 0157  СДА   64+47
// GENERATED/FROM-LST serp5.lst:1288 N_GEN 1151 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036015700400016
    emit_word(W_0650, f);
    // --- WORD 0651 @ 007213 ---
// GENERATED/FROM-LST serp5.lst:1289 N_GEN 1152 КОМАНДА 16 22 00000  МОДА  (М16)
// GENERATED/FROM-LST serp5.lst:1290 N_GEN 1153 КОМАНДА 07 010 0453 07236 СЧ
// D07236
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7220000034100453
    emit_word(W_0651, f);
    // --- WORD 0652 @ 007214 ---
// GENERATED/FROM-LST serp5.lst:1291 N_GEN 1154 КОМАНДА 07 000 0442 07225 ЗП
// D07225
// GENERATED/FROM-LST serp5.lst:1292 N_GEN 1155 КОМАНДА 07 010 0471 07254 СЧ
// D07254
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400044234100471
    emit_word(W_0652, f);
    // --- WORD 0653 @ 007215 ---
// GENERATED/FROM-LST serp5.lst:1293 N_GEN 1156 КОМАНДА 07 000 0443 07226 ЗП
// D07226
// GENERATED/FROM-LST serp5.lst:1294 N_GEN 1157 КОМАНДА 07 064 0463 07246 Э64
// ИСЭ64
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400044334640463
    emit_word(W_0653, f);
    // --- WORD 0654 @ 007216 ---
// GENERATED/FROM-LST serp5.lst:1295 N_GEN 1158 КОМАНДА 07 22 00000 06563 МОДА
// ВАSЕ
// GENERATED/FROM-LST serp5.lst:1296 N_GEN 1159 КОМАНДА 14 37 00415 ЦИКЛ
// G07200-ВАSЕ(М14)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620000063700415
    emit_word(W_0654, f);
    // === SECTION: G07217 ===
    // --- WORD 0655 @ 007217 ---
// GENERATED/FROM-LST serp5.lst:1297 N_GEN 1160 КОМАНДА 07 22 00000 06563 G07217
// МОДА ВАSЕ
// GENERATED/FROM-LST serp5.lst:1298 N_GEN 1161 КОМАНДА 14 37 00355 ЦИКЛ
// G07140-ВАSЕ(М14)
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620000063700355
    emit_word(W_0655, f);
    // === SECTION: D07220 ===
    // --- WORD 0656 @ 007220 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0656, f);
    // === SECTION: D07221 ===
    // --- WORD 0657 @ 007221 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0657, f);
    // === SECTION: D07222 ===
    // --- WORD 0658 @ 007222 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0658, f);
    // === SECTION: D07223 ===
    // --- WORD 0659 @ 007223 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0659, f);
    // === SECTION: D07224 ===
    // --- WORD 0660 @ 007224 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0660, f);
    // === SECTION: D07225 ===
    // --- WORD 0661 @ 007225 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0661, f);
    // === SECTION: D07226 ===
    // --- WORD 0662 @ 007226 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0662, f);
    // === SECTION: D07227 ===
    // --- WORD 0663 @ 007227 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0663, f);
    // === SECTION: D07230 ===
    // --- WORD 0664 @ 007230 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0664, f);
    // === SECTION: D07231 ===
    // --- WORD 0665 @ 007231 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0665, f);
    // === SECTION: D07232 ===
    // --- WORD 0666 @ 007232 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0666, f);
    // === SECTION: D07233 ===
    // --- WORD 0667 @ 007233 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0667, f);
    // --- WORD 0668 @ 007234 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0668, f);
    // === SECTION: ТОШ ===
    // --- WORD 0669 @ 007235 ---
// GENERATED/FROM-LST serp5.lst:1311 N_GEN 1174 КОМАНДА 0362707003 407543 ТОШ
// КОНД П’ ОШ. 0’В’143’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362707003407543
    emit_word(W_0669, f);
    // === SECTION: D07236 ===
    // --- WORD 0670 @ 007236 ---
// GENERATED/FROM-LST serp5.lst:1312 N_GEN 1175 КОМАНДА 1563104513 224076 D07236
// КОНД П’ЧТЕНИЯ’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1563104513224076
    emit_word(W_0670, f);
    // --- WORD 0671 @ 007237 ---
// GENERATED/FROM-LST serp5.lst:1313 N_GEN 1176 КОМАНДА 1162005712 030450 КОНД
// П’ЗАПИСИ’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1162005712030450
    emit_word(W_0671, f);
    // === SECTION: СТРЕЛА ===
    // --- WORD 0672 @ 007240 ---
// GENERATED/FROM-LST serp5.lst:1316 N_GEN 1177 КОМАНДА 0360541302 617017 СТРЕЛА
// КОНД П’ ---> ’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360541302617017
    emit_word(W_0672, f);
    // === SECTION: D07241 ===
    // --- WORD 0673 @ 007241 ---
// GENERATED/FROM-LST serp5.lst:1317 N_GEN 1178 КОМАНДА 0160000000 007777 D07241
// КОНД В’0160000000007777’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0160000000007777
    emit_word(W_0673, f);
    // === SECTION: ОТКСК ===
    // --- WORD 0674 @ 007242 ---
// GENERATED/FROM-LST serp5.lst:1318 N_GEN 1179 КОМАНДА 3066154330 661422 ОТКСК
// КОНД М8Х’6363636363’П’(’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3066154330661422
    emit_word(W_0674, f);
    // === SECTION: ЗАКСК ===
    // --- WORD 0675 @ 007243 ---
// GENERATED/FROM-LST serp5.lst:1319 N_GEN 1180 КОМАНДА 0466154330 661543 ЗАКСК
// КОНД М40П’)’Х’6363636363’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0466154330661543
    emit_word(W_0675, f);
    // === SECTION: ДЕФИС ===
    // --- WORD 0676 @ 007244 ---
// GENERATED/FROM-LST serp5.lst:1320 N_GEN 1181 КОМАНДА 3066154330 661413 ДЕФИС
// КОНД М8Х’6363636363’П’-’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3066154330661413
    emit_word(W_0676, f);
    // --- WORD 0677 @ 007245 ---
// GENERATED/FROM-LST serp5.lst:1321 N_GEN 1182 КОМАНДА 0440000000 000023 КОНД
// П’(0000)’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0440000000000023
    emit_word(W_0677, f);
    // === SECTION: ИСЭ64 ===
    // --- WORD 0678 @ 007246 ---
// GENERATED/FROM-LST serp5.lst:1322 N_GEN 1183 КОМАНДА 0400000004 000000 ИСЭ64
// КОНД В’0400000004000000’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0400000004000000
    emit_word(W_0678, f);
    // --- WORD 0679 @ 007247 ---
// GENERATED/FROM-LST serp5.lst:1323 N_GEN 1184 КОМАНДА 0012000040 000000 КОНД
// В’0012000040000000’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0012000040000000
    emit_word(W_0679, f);
    // === SECTION: ЗГЛВК ===
    // --- WORD 0680 @ 007250 ---
// GENERATED/FROM-LST serp5.lst:1324 N_GEN 1185 КОМАНДА 0360741703 607417 ЗГЛВК
// КОНД П’ ’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607417
    emit_word(W_0680, f);
    // --- WORD 0681 @ 007251 ---
// GENERATED/FROM-LST serp5.lst:1325 N_GEN 1186 КОМАНДА 0360741713 607445 КОНД
// П’ П Е’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741713607445
    emit_word(W_0681, f);
    // --- WORD 0682 @ 007252 ---
// GENERATED/FROM-LST serp5.lst:1326 N_GEN 1187 КОМАНДА 0363001711 207457 КОНД
// П’ Р Е П’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363001711207457
    emit_word(W_0682, f);
    // --- WORD 0683 @ 007253 ---
// GENERATED/FROM-LST serp5.lst:1327 N_GEN 1188 КОМАНДА 0362401714 207473 КОНД
// П’ И С Ь’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362401714207473
    emit_word(W_0683, f);
    // === SECTION: D07254 ===
    // --- WORD 0684 @ 007254 ---
// GENERATED/FROM-LST serp5.lst:1328 N_GEN 1189 КОМАНДА 7760000000 000000 D07254
// КОНД В’7760000000000000’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7760000000000000
    emit_word(W_0684, f);
    // === SECTION: D07255 ===
    // --- WORD 0685 @ 007255 ---
// GENERATED/FROM-LST serp5.lst:1329 N_GEN 1190 КОМАНДА 0000000000 000042 D07255
// КОНД П’В’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000042
    emit_word(W_0685, f);
    // --- WORD 0686 @ 007256 ---
// GENERATED/FROM-LST serp5.lst:1330 N_GEN 1191 КОМАНДА 0000000000 000045 КОНД
// П’Е’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000045
    emit_word(W_0686, f);
    // === SECTION: D07257 ===
    // --- WORD 0687 @ 007257 ---
// GENERATED/FROM-LST serp5.lst:1331 N_GEN 1192 КОМАНДА 0000000000 000052 D07257
// КОНД П’К’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000052
    emit_word(W_0687, f);
    // === SECTION: D07260 ===
    // --- WORD 0688 @ 007260 ---
// GENERATED/FROM-LST serp5.lst:1332 N_GEN 1193 КОМАНДА 0000000000 000023 D07260
// КОНД В’0000000000000023’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000023
    emit_word(W_0688, f);
    // === SECTION: МИНУСЫ ===
    // --- WORD 0689 @ 007261 ---
// GENERATED/FROM-LST serp5.lst:1333 N_GEN 1194 КОМАНДА 0267605077 600000 МИНУСЫ
// КОНД П’-0И000’М32В’174’М16В’377’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0267605077600000
    emit_word(W_0689, f);
    // === SECTION: ЗВЕЗДЫ ===
    // --- WORD 0690 @ 007262 ---
// GENERATED/FROM-LST serp5.lst:1334 N_GEN 1195 КОМАНДА 0627605077 600000 ЗВЕЗДЫ
// КОНД П’*0И000’М32В’174’М16В’377’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0627605077600000
    emit_word(W_0690, f);
    // === SECTION: Р17 ===
    // --- WORD 0691 @ 007263 ---
// GENERATED/FROM-LST serp5.lst:1335 N_GEN 1196 КОМАНДА 0000000000 200000 Р17
// КОНД П’100’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000200000
    emit_word(W_0691, f);
    // === SECTION: D07264 ===
    // --- WORD 0692 @ 007264 ---
// GENERATED/FROM-LST serp5.lst:1336 N_GEN 1197 КОМАНДА 0000020000 000000 D07264
// КОНД В’0000020000000000’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000020000000000
    emit_word(W_0692, f);
    // === SECTION: Р2 ===
    // --- WORD 0693 @ 007265 ---
// GENERATED/FROM-LST serp5.lst:1337 N_GEN 1198 КОМАНДА 0000000000 000002 Р2
// КОНД П’2’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000002
    emit_word(W_0693, f);
    // === SECTION: D07266 ===
    // --- WORD 0694 @ 007266 ---
// GENERATED/FROM-LST serp5.lst:1338 N_GEN 1199 КОМАНДА 0000000000 000200 D07266
// КОНД В’0000000000000200’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000200
    emit_word(W_0694, f);
    // === SECTION: Р48 ===
    // --- WORD 0695 @ 007267 ---
// GENERATED/FROM-LST serp5.lst:1339 N_GEN 1200 КОМАНДА 4000000000 000000 Р48
// КОНД В’4000000000000000’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000000
    emit_word(W_0695, f);
    // === SECTION: Р1 ===
    // --- WORD 0696 @ 007270 ---
// GENERATED/FROM-LST serp5.lst:1340 N_GEN 1201 КОМАНДА 0000000000 000001 Р1
// КОНД П’1’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000001
    emit_word(W_0696, f);
    // === SECTION: ПРОБЕЛ ===
    // --- WORD 0697 @ 007271 ---
// GENERATED/FROM-LST serp5.lst:1341 N_GEN 1202 КОМАНДА 3066154330 661417 ПРОБЕЛ
// КОНД М8Х’6363636363’П’ ’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3066154330661417
    emit_word(W_0697, f);
    // === SECTION: D07272 ===
    // --- WORD 0698 @ 007272 ---
// GENERATED/FROM-LST serp5.lst:1342 N_GEN 1203 КОМАНДА 0360741703 607543 D07272
// КОНД П’ 0’В’143’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607543
    emit_word(W_0698, f);
    // === SECTION: D07273 ===
    // --- WORD 0699 @ 007273 ---
// GENERATED/FROM-LST serp5.lst:1343 N_GEN 1204 КОМАНДА 7777777777 777777 D07273
// КОНД В’7777777777777777’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777777777
    emit_word(W_0699, f);
    // === SECTION: D07274 ===
    // --- WORD 0700 @ 007274 ---
// GENERATED/FROM-LST serp5.lst:1344 N_GEN 1205 КОМАНДА 0000000000 177400 D07274
// КОНД В’0000000000177400’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000177400
    emit_word(W_0700, f);
    // --- WORD 0701 @ 007275 ---
// GENERATED/FROM-LST serp5.lst:1345 N_GEN 1206 КОМАНДА 0000000000 000377 КОНД
// В’0000000000000377’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000377
    emit_word(W_0701, f);
    // === SECTION: D07276 ===
    // --- WORD 0702 @ 007276 ---
// GENERATED/FROM-LST serp5.lst:1346 N_GEN 1207 КОМАНДА 0000000000 077777 D07276
// КОНД В’0000000000077777’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000077777
    emit_word(W_0702, f);
    // --- WORD 0703 @ 007277 ---
// GENERATED/FROM-LST serp5.lst:1347 N_GEN 1208 КОМАНДА 0000000000 007777 КОНД
// В’0000000000007777’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000007777
    emit_word(W_0703, f);
    // === SECTION: D07300 ===
    // --- WORD 0704 @ 007300 ---
// GENERATED/FROM-LST serp5.lst:1348 N_GEN 1209 КОМАНДА 7777777700 000000 D07300
// КОНД В’7777777700000000’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777700000000
    emit_word(W_0704, f);
    // === SECTION: D07301 ===
    // --- WORD 0705 @ 007301 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0705, f);
    // === SECTION: D07302 ===
    // --- WORD 0706 @ 007302 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0706, f);
    // === SECTION: D07303 ===
    // --- WORD 0707 @ 007303 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0707, f);
    // === SECTION: D07304 ===
    // --- WORD 0708 @ 007304 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0708, f);
    // === SECTION: D07305 ===
    // --- WORD 0709 @ 007305 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0709, f);
    // === SECTION: D07306 ===
    // --- WORD 0710 @ 007306 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0710, f);
    // === SECTION: D07307 ===
    // --- WORD 0711 @ 007307 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0711, f);
    // === SECTION: D07310 ===
    // --- WORD 0712 @ 007310 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0712, f);
    // === SECTION: D07311 ===
    // --- WORD 0713 @ 007311 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0713, f);
    // === SECTION: D07312 ===
    // --- WORD 0714 @ 007312 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0714, f);
    // === SECTION: D07313 ===
    // --- WORD 0715 @ 007313 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0715, f);
    // === SECTION: D07314 ===
    // --- WORD 0716 @ 007314 ---
// GENERATED/FROM-LST serp5.lst:1360 N_GEN 1221 КОМАНДА 0000000000 000003 D07314
// КОНД П’3’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000003
    emit_word(W_0716, f);
    // === SECTION: D07315 ===
    // --- WORD 0717 @ 007315 ---
// GENERATED/FROM-LST serp5.lst:1361 N_GEN 1222 КОМАНДА 0000100000 000000 D07315
// КОНД П’20000’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000100000000000
    emit_word(W_0717, f);
    // === SECTION: D07316 ===
    // --- WORD 0718 @ 007316 ---
// GENERATED/FROM-LST serp5.lst:1362 N_GEN 1223 КОМАНДА 1342000000 000010 D07316
// КОНД П’ОА0008’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342000000000010
    emit_word(W_0718, f);
    // === SECTION: D07317 ===
    // --- WORD 0719 @ 007317 ---
// GENERATED/FROM-LST serp5.lst:1363 N_GEN 1224 КОМАНДА 1343000000 000010 D07317
// КОНД П’ОР0008’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343000000000010
    emit_word(W_0719, f);
    // === SECTION: D07320 ===
    // --- WORD 0720 @ 007320 ---
// GENERATED/FROM-LST serp5.lst:1364 N_GEN 1225 КОМАНДА 0010000000 420000 D07320
// КОНД В’0010000000420000’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010000000420000
    emit_word(W_0720, f);
    // === SECTION: D07321 ===
    // --- WORD 0721 @ 007321 ---
// GENERATED/FROM-LST serp5.lst:1365 N_GEN 1226 КОМАНДА 0000000000 430000 D07321
// КОНД П’2Р0’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000430000
    emit_word(W_0721, f);
    // === SECTION: D07322 ===
    // --- WORD 0722 @ 007322 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0722, f);
    // === SECTION: D07323 ===
    // --- WORD 0723 @ 007323 ---
// GENERATED/FROM-LST serp5.lst:1367 N_GEN 1228 КОМАНДА 0000010000 000000 D07323
// КОНД П’F000’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000010000000000
    emit_word(W_0723, f);
    // === SECTION: D07324 ===
    // --- WORD 0724 @ 007324 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0724, f);
    // === SECTION: D07325 ===
    // --- WORD 0725 @ 007325 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0725, f);
    // === SECTION: D07326 ===
    // --- WORD 0726 @ 007326 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0726, f);
    // === SECTION: D07327 ===
    // --- WORD 0727 @ 007327 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0727, f);
    // === SECTION: D07330 ===
    // --- WORD 0728 @ 007330 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0728, f);
    // === SECTION: D07331 ===
    // --- WORD 0729 @ 007331 ---
// GENERATED/FROM-LST serp5.lst:1373 N_GEN 1234 КОМАНДА 1442705403 633462 D07331
// КОНД П’ТОМ ЧТ’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1442705403633462
    emit_word(W_0729, f);
    // --- WORD 0730 @ 007332 ---
// GENERATED/FROM-LST serp5.lst:1374 N_GEN 1235 КОМАНДА 1122645017 417417 КОНД
// П’ЕНИЯ: ’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1122645017417417
    emit_word(W_0730, f);
    // === SECTION: D07333 ===
    // --- WORD 0731 @ 007333 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0731, f);
    // --- WORD 0732 @ 007334 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0732, f);
    // --- WORD 0733 @ 007335 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0733, f);
    // --- WORD 0734 @ 007336 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0734, f);
    // --- WORD 0735 @ 007337 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0735, f);
    // --- WORD 0736 @ 007340 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0736, f);
    // --- WORD 0737 @ 007341 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0737, f);
    // --- WORD 0738 @ 007342 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0738, f);
    // --- WORD 0739 @ 007343 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0739, f);
    // --- WORD 0740 @ 007344 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0740, f);
    // --- WORD 0741 @ 007345 ---
// GENERATED/FROM-LST serp5.lst:1376 N_GEN 1237 КОМАНДА 1442705403 623440 КОНД
// П’ТОМ ЗА’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1442705403623440
    emit_word(W_0741, f);
    // --- WORD 0742 @ 007346 ---
// GENERATED/FROM-LST serp5.lst:1377 N_GEN 1238 КОМАНДА 1362406112 017417 КОНД
// П’ПИСИ: ’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1362406112017417
    emit_word(W_0742, f);
    // === SECTION: D07347 ===
    // --- WORD 0743 @ 007347 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0743, f);
    // --- WORD 0744 @ 007350 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0744, f);
    // --- WORD 0745 @ 007351 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0745, f);
    // --- WORD 0746 @ 007352 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0746, f);
    // --- WORD 0747 @ 007353 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0747, f);
    // --- WORD 0748 @ 007354 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0748, f);
    // --- WORD 0749 @ 007355 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0749, f);
    // --- WORD 0750 @ 007356 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0750, f);
    // --- WORD 0751 @ 007357 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0751, f);
    // --- WORD 0752 @ 007360 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0752, f);
    // === SECTION: D07361 ===
    // --- WORD 0753 @ 007361 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0753, f);
    // --- WORD 0754 @ 007362 ---
// GENERATED/FROM-LST serp5.lst:1382 N_GEN 1241 КОМАНДА 2645553226 655133 КОНД
// П’_!_!_!’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2645553226655133
    emit_word(W_0754, f);
    // --- WORD 0755 @ 007363 ---
// GENERATED/FROM-LST serp5.lst:1383 N_GEN 1242 КОМАНДА 0000000000 010000 КОНД
// В’0000000000010000’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000010000
    emit_word(W_0755, f);
    // === SECTION: D07364 ===
    // --- WORD 0756 @ 007364 ---
// GENERATED/FROM-LST serp5.lst:1384 N_GEN 1243 КОМАНДА 0000000000 000001 D07364
// КОНД П’1’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000001
    emit_word(W_0756, f);
    // === SECTION: D07365 ===
    // --- WORD 0757 @ 007365 ---
// GENERATED/FROM-LST serp5.lst:1385 N_GEN 1244 КОМАНДА 0000000000 000001 D07365
// КОНД П’1’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000001
    emit_word(W_0757, f);
    // === SECTION: D07366 ===
    // --- WORD 0758 @ 007366 ---
// GENERATED/FROM-LST serp5.lst:1386 N_GEN 1245 КОМАНДА 4277000000 200000 D07366
// КОНД В’4277000000200000’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4277000000200000
    emit_word(W_0758, f);
    // === SECTION: D07367 ===
    // --- WORD 0759 @ 007367 ---
// GENERATED/FROM-LST serp5.lst:1387 N_GEN 1246 КОМАНДА 4377000000 000000 D07367
// КОНД В’4377000000000000’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4377000000000000
    emit_word(W_0759, f);
    // --- WORD 0760 @ 007370 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0760, f);
    // --- WORD 0761 @ 007371 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0761, f);
    // === SECTION: D07372 ===
    // --- WORD 0762 @ 007372 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0762, f);
    // --- WORD 0763 @ 007373 ---
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0763, f);
    // === SECTION: МИНУС3 ===
    // --- WORD 0764 @ 007374 ---
// GENERATED/FROM-LST serp5.lst:1390 N_GEN 1249 КОМАНДА 7777777777 777775 МИНУС3
// КОНД В’-3’
// GENERATED/FROM-LST: no serp5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777777775
    emit_word(W_0764, f);
    fclose(f);
    return 0;
}
