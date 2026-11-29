// spe66_readable.c - editable C source for СПЭ66 (R1).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/spe66.lst
// SHA256 LST : 992303e4b5498ac9d133d6247570c057e89f97778742f30c8c9fa8a988fef263
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/spe66.be
// SHA256 BE  : 873c31fca8e9122146eabef3124b8795a1d4243bb17f7ab92fe88d50d5e61a88
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/spe66.be.tab
// SHA256 TAB : 127b91c2fc64722e1f1c96353791085ea439d10389a5298c7d6d36b6c9207d02
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/spe66.from_nano.bin
// SHA256 REF : db8faf5802551097ddd1e35df92eb76fafe40e0016df33d5475f0a6f9f99648c
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// COMMENT SOURCE: real spe66.be lines are tagged
// COMMENT-SOURCE spe66.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=000377 (255 words, 1530 bytes), base 010000(8), src 'spe66'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: spe66.lst / spe66.be; owner/address from spe66.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchD-port/spe66.readable.c.bin";
static const char *SYM_SSTBD = "ССТБД"; // owner СОСТАВ; spe66.be ВНЕШ
static const char *SYM_SP = "СП"; // owner ДИСП70; spe66.be ВНЕШ
static const char *SYM_SHZNMB = "ШЗНМБ"; // owner СОСТАВ; spe66.be ВНЕШ
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; spe66.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; spe66.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; spe66.be ВНЕШ
static const char *SYM_NAPRMG = "НАПРМГ"; // owner ДИСП70; spe66.be ВНЕШ
static const char *SYM_GUS = "ГУС"; // owner ДИСП70; spe66.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; spe66.be ВНЕШ
static const char *SYM_P777 = "П777"; // owner ДИСП70; spe66.be ВНЕШ
static const char *SYM_E48P43 = "Е48П43"; // owner ДИСП70; spe66.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; spe66.be ВНЕШ
static const char *SYM_NOMMB = "НОММБ"; // owner ДИСП70; spe66.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; spe66.be ВНЕШ
static const char *SYM_E48P16 = "Е48П16"; // owner ДИСП70; spe66.be ВНЕШ
static const char *SYM_SPR = "СПR"; // owner ДИСП70; spe66.be ВНЕШ
static const char *SYM_KSP = "КСП"; // owner ДИСП70; spe66.be ВНЕШ
static const char *SYM_STREL = "СТРЕЛ"; // owner ДИСП70; spe66.be ВНЕШ
static const char *SYM_KROME = "КРОМЕ"; // owner ДИСП70; spe66.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; spe66.be ВНЕШ
static const char *SYM_GRANB = "ГРАНЬБ"; // owner ДИСП70; spe66.be ВНЕШ
static const char *SYM_AVOSTA = "АВОСТА"; // owner ДИСП70; spe66.be ВНЕШ
static const char *SYM_TBD = "ТБД"; // owner СОСТАВ; spe66.be ВНЕШ
static const char *SYM_ZANPRP = "ЗАНПРП"; // owner ДИСП70; spe66.be ВНЕШ
static const char *SYM_BLISKV = "БЛИСКВ"; // owner ДИСП70; spe66.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; spe66.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; spe66.be ВНЕШ
static const char *SYM_ZAPVYKH = "ЗАПВЫХ"; // owner БОЭК1; spe66.be ВНЕШ
static const char *SYM_VSHGP = "ВШГП"; // owner ВИСП; spe66.be ВНЕШ
static const char *SYM_SPNOM = "СПНОМ"; // owner ДИСП70; spe66.be ВНЕШ
static const char *SYM_PRU12 = "ПРУ12"; // owner ХЛАМ; spe66.be ВНЕШ
static const char *SYM_UPRI = "УПРИ"; // owner ХЛАМ; spe66.be ВНЕШ
static const char *SYM_TOPLIS = "ТОПЛИС"; // owner КИТ; spe66.be ВНЕШ
static const char *SYM_AKTBD = "АКТБД"; // owner КИТ; spe66.be ВНЕШ
static const char *SYM_RABMD = "РАБМД"; // owner ДИСКИ; spe66.be ВНЕШ
static const char *TEXT_00 = "6 _ _ _ _ _";
// N_GEN 0008 spe66.lst:23 OBJECT 0140000000000000 [LST-PROVED]
static const char *TEXT_01 = "_ _ _ 9 V^ Р";
// N_GEN 0014 spe66.lst:29 OBJECT 0000000002345060 [LST-PROVED]
static const char *TEXT_02 = "_ _ _ 7 Щ^ М^";
// N_GEN 0015 spe66.lst:30 OBJECT 0000000001734654 [LST-PROVED]
static const char *TEXT_03 = "_ _ _ 5 Й^ И";
// N_GEN 0016 spe66.lst:31 OBJECT 0000000001324450 [LST-PROVED]
static const char *TEXT_04 = "_ _ _ 3 ]^ Д^";
// N_GEN 0017 spe66.lst:32 OBJECT 0000000000714244 [LST-PROVED]
static const char *TEXT_05 = "_ _ _ 1 8^ А";
// N_GEN 0018 spe66.lst:33 OBJECT 0000000000304040 [LST-PROVED]
static const char *TEXT_06 = "_ _ _ _ 0^ _";
// N_GEN 0019 spe66.lst:34 OBJECT 0000000000100000 [LST-PROVED]
static const char *TEXT_07 = "0^ _ _ _ _ _";
// N_GEN 0020 spe66.lst:35 OBJECT 4000000000000000 [LST-PROVED]
static const char *TEXT_08 = "∨ 4^ (^ 2 _ 3";
// N_GEN 0029 spe66.lst:44 OBJECT 2410222200400003 [LST-TESTED]
static const char *TEXT_09 = "Р 0^ 4 2 _ ,";
// N_GEN 0043 spe66.lst:58 OBJECT 1410000400400015 [LST-PROVED]
static const char *TEXT_10 = "9 _ _ \"^ 9^ ⩽";
// N_GEN 0085 spe66.lst:104 OBJECT 0220000067104516 [LST-TESTED]
static const char *TEXT_11 = "2 _ 2 _ 3^ С";
// N_GEN 0088 spe66.lst:107 OBJECT 0040000200101461 [LST-TESTED]
static const char *TEXT_12 = "2 _ + 2 _ -";
// N_GEN 0092 spe66.lst:111 OBJECT 0040001200400013 [LST-PROVED]
static const char *TEXT_13 = "О^ _ _ 9 _ _";
// N_GEN 0102 spe66.lst:121 OBJECT 5340000002200000 [LST-PROVED]
static const char *TEXT_14 = "А^ 0^ _ _ )^ /";
// N_GEN 0105 spe66.lst:125 OBJECT 5010000000111414 [LST-TESTED]
static const char *TEXT_15 = "_ 3 С 9 _ _";
// N_GEN 0117 spe66.lst:137 OBJECT 0000146102200000 [LST-TESTED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: spe66.lst КОМАНДА/N ГЕН; spe66.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 255 // ДЛИНА ПРОГ=000377
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000020_SSTBD = 16;
// 0000020(8) ССТБД owner СОСТАВ; spe66.be ВНЕШ
static const int A_000040_SP = 32; // 0000040(8) СП owner ДИСП70; spe66.be ВНЕШ
static const int A_000051_SHZNMB = 41;
// 0000051(8) ШЗНМБ owner СОСТАВ; spe66.be ВНЕШ
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; spe66.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; spe66.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; spe66.be ВНЕШ
static const int A_000234_NAPRMG = 156;
// 0000234(8) НАПРМГ owner ДИСП70; spe66.be ВНЕШ
static const int A_000474_GUS = 316;
// 0000474(8) ГУС owner ДИСП70; spe66.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; spe66.be ВНЕШ
static const int A_000516_P777 = 334;
// 0000516(8) П777 owner ДИСП70; spe66.be ВНЕШ
static const int A_000521_E48P43 = 337;
// 0000521(8) Е48П43 owner ДИСП70; spe66.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; spe66.be ВНЕШ
static const int A_000603_NOMMB = 387;
// 0000603(8) НОММБ owner ДИСП70; spe66.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; spe66.be ВНЕШ
static const int A_001414_E48P16 = 780;
// 0001414(8) Е48П16 owner ДИСП70; spe66.be ВНЕШ
static const int A_001461_SPR = 817;
// 0001461(8) СПR owner ДИСП70; spe66.be ВНЕШ
static const int A_001522_KSP = 850;
// 0001522(8) КСП owner ДИСП70; spe66.be ВНЕШ
static const int A_001523_STREL = 851;
// 0001523(8) СТРЕЛ owner ДИСП70; spe66.be ВНЕШ
static const int A_002054_KROME = 1068;
// 0002054(8) КРОМЕ owner ДИСП70; spe66.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; spe66.be ВНЕШ
static const int A_003232_GRANB = 1690;
// 0003232(8) ГРАНЬБ owner ДИСП70; spe66.be ВНЕШ
static const int A_003574_AVOSTA = 1916;
// 0003574(8) АВОСТА owner ДИСП70; spe66.be ВНЕШ
static const int A_004000_TBD = 2048;
// 0004000(8) ТБД owner СОСТАВ; spe66.be ВНЕШ
static const int A_004324_ZANPRP = 2260;
// 0004324(8) ЗАНПРП owner ДИСП70; spe66.be ВНЕШ
static const int A_004511_BLISKV = 2377;
// 0004511(8) БЛИСКВ owner ДИСП70; spe66.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; spe66.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; spe66.be ВНЕШ
static const int A_015717_ZAPVYKH = 7119;
// 0015717(8) ЗАПВЫХ owner БОЭК1; spe66.be ВНЕШ
static const int A_017762_VSHGP = 8178;
// 0017762(8) ВШГП owner ВИСП; spe66.be ВНЕШ
static const int A_057740_SPNOM = 24544;
// 0057740(8) СПНОМ owner ДИСП70; spe66.be ВНЕШ
static const int A_066650_PRU12 = 28072;
// 0066650(8) ПРУ12 owner ХЛАМ; spe66.be ВНЕШ
static const int A_066655_UPRI = 28077;
// 0066655(8) УПРИ owner ХЛАМ; spe66.be ВНЕШ
static const int A_072353_TOPLIS = 29931;
// 0072353(8) ТОПЛИС owner КИТ; spe66.be ВНЕШ
static const int A_072354_AKTBD = 29932;
// 0072354(8) АКТБД owner КИТ; spe66.be ВНЕШ
static const int A_073430_RABMD = 30488;
// 0073430(8) РАБМД owner ДИСКИ; spe66.be ВНЕШ
static const long long W_0000 = 0;
// N_GEN 0007 spe66.lst:22 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0001 = 6597069766656;
// N_GEN 0008 spe66.lst:23 OBJECT 0140000000000000 [LST-PROVED]
static const long long W_0002 = 0;
// N_GEN 0009 spe66.lst:24 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0003 = 0;
// N_GEN spe66.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0004 = 0;
// N_GEN spe66.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0005 = 0;
// N_GEN spe66.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0006 = 0;
// N_GEN spe66.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0007 = 0;
// N_GEN spe66.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0008 = 0;
// N_GEN spe66.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0009 = 0;
// N_GEN spe66.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0010 = 0;
// N_GEN spe66.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0011 = 0;
// N_GEN spe66.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0012 = 0;
// N_GEN spe66.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0013 = 0;
// N_GEN spe66.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0014 = 0;
// N_GEN spe66.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0015 = 0;
// N_GEN spe66.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0016 = 0;
// N_GEN spe66.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0017 = 0;
// N_GEN spe66.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0018 = 0;
// N_GEN spe66.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0019 = 0;
// N_GEN spe66.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0020 = 0;
// N_GEN spe66.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0021 = 0;
// N_GEN spe66.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0022 = 0;
// N_GEN spe66.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0023 = 0;
// N_GEN 0010 spe66.lst:25 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0024 = 1047484;
// N_GEN 0011 spe66.lst:26 OBJECT 0000000003775674 [LST-PROVED]
static const long long W_0025 = 912184;
// N_GEN 0012 spe66.lst:27 OBJECT 0000000003365470 [LST-PROVED]
static const long long W_0026 = 776884;
// N_GEN 0013 spe66.lst:28 OBJECT 0000000002755264 [LST-PROVED]
static const long long W_0027 = 641584;
// N_GEN 0014 spe66.lst:29 OBJECT 0000000002345060 [LST-PROVED]
static const long long W_0028 = 506284;
// N_GEN 0015 spe66.lst:30 OBJECT 0000000001734654 [LST-PROVED]
static const long long W_0029 = 370984;
// N_GEN 0016 spe66.lst:31 OBJECT 0000000001324450 [LST-PROVED]
static const long long W_0030 = 235684;
// N_GEN 0017 spe66.lst:32 OBJECT 0000000000714244 [LST-PROVED]
static const long long W_0031 = 100384;
// N_GEN 0018 spe66.lst:33 OBJECT 0000000000304040 [LST-PROVED]
static const long long W_0032 = 32768;
// N_GEN 0019 spe66.lst:34 OBJECT 0000000000100000 [LST-PROVED]
static const long long W_0033 = 140737488355328;
// N_GEN 0020 spe66.lst:35 OBJECT 4000000000000000 [LST-PROVED]
static const long long W_0034 = 0;
// N_GEN spe66.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0035 = 0;
// N_GEN spe66.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0036 = 0;
// N_GEN spe66.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0037 = 0;
// N_GEN spe66.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0038 = 0;
// N_GEN spe66.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0039 = 0;
// N_GEN spe66.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0040 = 620522242053;
// N_GEN 0027 spe66.lst:42 OBJECT 0011017200400005 [LST-TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0041 = 88530315509763;
// N_GEN 0029 spe66.lst:44 OBJECT 2410222200400003 [LST-TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0042 = 2062641303889;
// N_GEN 0031 spe66.lst:46 OBJECT 0036007700110521 [LST-TESTED] N2 L: +literal
// 00100 -ВЗУ/П=000001 +extra 60000
static const long long W_0043 = 123145959374848;
// N_GEN 0033 spe66.lst:48 OBJECT 3400004712400000 [LST-PROVED]
static const long long W_0044 = 169324798607557;
// N_GEN 0037 spe66.lst:52 OBJECT 4640000036200305 [LST-PROVED]
static const long long W_0045 = 239693534994445;
// N_GEN 0039 spe66.lst:54 OBJECT 6640000000420015 [LST-PROVED]
static const long long W_0046 = 123149578181583;
// N_GEN 0041 spe66.lst:56 OBJECT 3400037667115717 [LST-TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0047 = 53326381187085;
// N_GEN 0043 spe66.lst:58 OBJECT 1410000400400015 [LST-PROVED]
static const long long W_0048 = 11012310077439;
// N_GEN 0045 spe66.lst:60 OBJECT 0240200065107777 [LST-PROVED]
static const long long W_0049 = 10995173949478;
// N_GEN 0047 spe66.lst:62 OBJECT 0240000334000046 [LST-PROVED]
static const long long W_0050 = 123149529808865;
// N_GEN 0049 spe66.lst:64 OBJECT 3400037376477741 [LST-TESTED] N2 R:
// -ДИСП70/СП=000040 +literal 00001 +extra 00000
static const long long W_0051 = 2062221959238;
// N_GEN 0051 spe66.lst:66 OBJECT 0036004600360106 [LST-PROVED]
static const long long W_0052 = 124039317159975;
// N_GEN 0053 spe66.lst:68 OBJECT 3415004734000047 [LST-PROVED]
static const long long W_0053 = 123695695695963;
// N_GEN 0057 spe66.lst:72 OBJECT 3410004600110133 [LST-PROVED]
static const long long W_0054 = 123149530759168;
// N_GEN 0059 spe66.lst:74 OBJECT 3400037402200000 [LST-PROVED]
static const long long W_0055 = 10307400400927;
// N_GEN 0061 spe66.lst:77 OBJECT 0225774074100037 [LST-TESTED] N2 L:
// +ДИСП70/СПНОМ=057740 +extra 00000
static const long long W_0056 = 135240977784871;
// N_GEN 0063 spe66.lst:81 OBJECT 3660007634120047 [LST-PROVED]
static const long long W_0057 = 631569612863;
// N_GEN 0065 spe66.lst:83 OBJECT 0011141436700077 [LST-TESTED] N2 L:
// +ДИСП70/Е48П16=001414 +extra 10000
static const long long W_0058 = 123699294077146;
// N_GEN 0067 spe66.lst:85 OBJECT 3410037436700332 [LST-PROVED]
static const long long W_0059 = 10307400368159;
// N_GEN 0069 spe66.lst:87 OBJECT 0225774074000037 [LST-TESTED] N2 L:
// +ДИСП70/СПНОМ=057740 +extra 00000
static const long long W_0060 = 563462819954;
// N_GEN 0071 spe66.lst:89 OBJECT 0010146100050162 [LST-TESTED] N2 L:
// +ДИСП70/СПR=001461 +extra 00000
static const long long W_0061 = 13715112026;
// N_GEN 0073 spe66.lst:91 OBJECT 0000146137000132 [LST-TESTED] N2 L:
// +ДИСП70/СПR=001461 +extra 00000
static const long long W_0062 = 2336721207549;
// N_GEN 0075 spe66.lst:93 OBJECT 0042001734000375 [LST-PROVED]
static const long long W_0063 = 133041846452224;
// N_GEN 0077 spe66.lst:95 OBJECT 3620006777700000 [LST-PROVED]
static const long long W_0064 = 563462844530;
// N_GEN 0079 spe66.lst:97 OBJECT 0010146100130162 [LST-TESTED] N2 L:
// +ДИСП70/СПR=001461 +extra 00000
static const long long W_0065 = 13707010898;
// N_GEN 0081 spe66.lst:99 OBJECT 0000146100061522 [LST-TESTED] N2 L:
// +ДИСП70/СПR=001461 +extra 00000
static const long long W_0066 = 135243872895090;
// N_GEN 0083 spe66.lst:101 OBJECT 3660035300100162 [LST-PROVED]
static const long long W_0067 = 9895619103054;
// N_GEN 0085 spe66.lst:104 OBJECT 0220000067104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0068 = 10995166732344;
// N_GEN 0086 spe66.lst:105 OBJECT 0240000300360070 [LST-PROVED]
static const long long W_0069 = 2199056843569;
// N_GEN 0088 spe66.lst:107 OBJECT 0040000200101461 [LST-TESTED] N2 R:
// +ДИСП70/СПR=001461 +extra 00000
static const long long W_0070 = 357858037874;
// N_GEN 0090 spe66.lst:109 OBJECT 0005152200050162 [LST-TESTED] N2 L:
// +ДИСП70/КСП=001522 +extra 50000
static const long long W_0071 = 2199191158795;
// N_GEN 0092 spe66.lst:111 OBJECT 0040001200400013 [LST-PROVED]
static const long long W_0072 = 2336495886398;
// N_GEN 0094 spe66.lst:113 OBJECT 0042000200360076 [LST-PROVED]
static const long long W_0073 = 124042833088899;
// N_GEN 0096 spe66.lst:115 OBJECT 3415037100150603 [LST-TESTED] N2 R:
// +ДИСП70/НОММБ=000603 +extra 50000
static const long long W_0074 = 123145921792638;
// N_GEN 0098 spe66.lst:117 OBJECT 3400004473105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0075 = 10995174539345;
// N_GEN 0100 spe66.lst:119 OBJECT 0240000336200121 [LST-PROVED]
static const long long W_0076 = 191315023822848;
// N_GEN 0102 spe66.lst:121 OBJECT 5340000002200000 [LST-PROVED]
static const long long W_0077 = 188016474259456;
// N_GEN 0103 spe66.lst:123 OBJECT 5257777712200000 [LST-PROVED]
static const long long W_0078 = 176471616295692;
// N_GEN 0105 spe66.lst:125 OBJECT 5010000000111414 [LST-TESTED] N2 R:
// +ДИСП70/Е48П16=001414 +extra 10000
static const long long W_0079 = 123833159450828;
// N_GEN 0107 spe66.lst:127 OBJECT 3412004736600314 [LST-PROVED]
static const long long W_0080 = 133042210242560;
// N_GEN 0109 spe66.lst:129 OBJECT 3620011553500000 [LST-PROVED]
static const long long W_0081 = 2336646799466;
// N_GEN 0111 spe66.lst:131 OBJECT 0042001300120152 [LST-PROVED]
static const long long W_0082 = 135791124348927;
// N_GEN 0113 spe66.lst:133 OBJECT 3670012556577777 [LST-PROVED]
static const long long W_0083 = 563462819954;
// N_GEN 0115 spe66.lst:135 OBJECT 0010146100050162 [LST-TESTED] N2 L:
// +ДИСП70/СПR=001461 +extra 00000
static const long long W_0084 = 13707575296;
// N_GEN 0117 spe66.lst:137 OBJECT 0000146102200000 [LST-TESTED] N2 L:
// +ДИСП70/СПR=001461 +extra 00000
static const long long W_0085 = 53326472335399;
// N_GEN 0118 spe66.lst:139 OBJECT 1410001134150047 [LST-PROVED]
static const long long W_0086 = 45079988273152;
// N_GEN 0120 spe66.lst:141 OBJECT 1220000054000000 [LST-PROVED]
static const long long W_0087 = 123695662145633;
// N_GEN 0122 spe66.lst:143 OBJECT 3410004400120141 [LST-PROVED]
static const long long W_0088 = 123145921792638;
// N_GEN 0124 spe66.lst:147 OBJECT 3400004473105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0089 = 123695676557646;
// N_GEN 0126 spe66.lst:149 OBJECT 3410004467104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0090 = 53326481326114;
// N_GEN 0128 spe66.lst:151 OBJECT 1410001176400042 [LST-PROVED]
static const long long W_0091 = 135243201904644;
// N_GEN 0130 spe66.lst:153 OBJECT 3660030300400004 [LST-PROVED]
static const long long W_0092 = 10995120504832;
// N_GEN 0132 spe66.lst:155 OBJECT 0240000020100000 [LST-PROVED]
static const long long W_0093 = 70918634864643;
// N_GEN 0134 spe66.lst:157 OBJECT 2010001002400003 [LST-PROVED]
static const long long W_0094 = 549770266958;
// N_GEN 0136 spe66.lst:159 OBJECT 0010000067104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0095 = 10995166732344;
// N_GEN 0138 spe66.lst:161 OBJECT 0240000300360070 [LST-PROVED]
static const long long W_0096 = 2199056932926;
// N_GEN 0140 spe66.lst:163 OBJECT 0040000200360076 [LST-PROVED]
static const long long W_0097 = 894971150372;
// N_GEN 0142 spe66.lst:165 OBJECT 0015014034000044 [LST-PROVED]
static const long long W_0098 = 123695695695964;
// N_GEN 0144 spe66.lst:167 OBJECT 3410004600110134 [LST-PROVED]
static const long long W_0099 = 135792253083650;
// N_GEN 0146 spe66.lst:169 OBJECT 3670023100420002 [LST-PROVED]
static const long long W_0100 = 2062631883000;
// N_GEN 0148 spe66.lst:171 OBJECT 0036007634150370 [LST-PROVED]
static const long long W_0101 = 762457411681;
// N_GEN 0150 spe66.lst:173 OBJECT 0013060600150141 [LST-TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0102 = 123149503954980;
// N_GEN 0152 spe66.lst:175 OBJECT 3400037234000044 [LST-PROVED]
static const long long W_0103 = 9895620151934;
// N_GEN 0154 spe66.lst:178 OBJECT 0220000073105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0104 = 10995173982246;
// N_GEN 0155 spe66.lst:179 OBJECT 0240000334100046 [LST-PROVED]
static const long long W_0105 = 624481665037;
// N_GEN 0157 spe66.lst:181 OBJECT 0011054600400015 [LST-TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0106 = 135241744842752;
// N_GEN 0159 spe66.lst:183 OBJECT 3660015412200000 [LST-PROVED]
static const long long W_0107 = 233714930942203;
// N_GEN 0161 spe66.lst:185 OBJECT 6510777734000373 [LST-PROVED]
static const long long W_0108 = 274878502207687;
// N_GEN 0163 spe66.lst:187 OBJECT 7640004336600307 [LST-PROVED]
static const long long W_0109 = 2062859407694;
// N_GEN 0165 spe66.lst:189 OBJECT 0036011400110516 [LST-TESTED] N2 R:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_0110 = 2062255436166;
// N_GEN 0167 spe66.lst:191 OBJECT 0036005000130606 [LST-TESTED] N2 R:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0111 = 123905384644644;
// N_GEN 0169 spe66.lst:193 OBJECT 3413037034000044 [LST-PROVED]
static const long long W_0112 = 53326465073162;
// N_GEN 0171 spe66.lst:195 OBJECT 1410001100400012 [LST-PROVED]
static const long long W_0113 = 11012306632709;
// N_GEN 0173 spe66.lst:197 OBJECT 0240200050000005 [LST-PROVED]
static const long long W_0114 = 10995169787908;
// N_GEN 0175 spe66.lst:199 OBJECT 0240000314100004 [LST-PROVED]
static const long long W_0115 = 11012306632705;
// N_GEN 0177 spe66.lst:201 OBJECT 0240200050000001 [LST-PROVED]
static const long long W_0116 = 10995169787905;
// N_GEN 0179 spe66.lst:203 OBJECT 0240000314100001 [LST-PROVED]
static const long long W_0117 = 11012306632706;
// N_GEN 0181 spe66.lst:205 OBJECT 0240200050000002 [LST-PROVED]
static const long long W_0118 = 10995173982459;
// N_GEN 0183 spe66.lst:207 OBJECT 0240000334100373 [LST-PROVED]
static const long long W_0119 = 621042335755;
// N_GEN 0185 spe66.lst:211 OBJECT 0011023100400013 [LST-TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0120 = 414061821960;
// N_GEN 0187 spe66.lst:213 OBJECT 0006015000400010 [LST-PROVED]
static const long long W_0121 = 123699327598717;
// N_GEN 0189 spe66.lst:215 OBJECT 3410037636600175 [LST-PROVED]
static const long long W_0122 = 2336495886398;
// N_GEN 0191 spe66.lst:217 OBJECT 0042000200360076 [LST-PROVED]
static const long long W_0123 = 124039259541601;
// N_GEN 0193 spe66.lst:219 OBJECT 3415004400150141 [LST-PROVED]
static const long long W_0124 = 123145921792638;
// N_GEN 0195 spe66.lst:221 OBJECT 3400004473105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0125 = 10995169296384;
// N_GEN 0197 spe66.lst:223 OBJECT 0240000312200000 [LST-PROVED]
static const long long W_0126 = 194063802339446;
// N_GEN 0199 spe66.lst:225 OBJECT 5410000000110166 [LST-TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0127 = 2199232643180;
// N_GEN 0201 spe66.lst:227 OBJECT 0040001436600154 [LST-PROVED]
static const long long W_0128 = 123699294044292;
// N_GEN 0203 spe66.lst:229 OBJECT 3410037436600204 [LST-PROVED]
static const long long W_0129 = 45079988305920;
// N_GEN 0205 spe66.lst:231 OBJECT 1220000054100000 [LST-PROVED]
static const long long W_0130 = 2062910358528;
// N_GEN 0207 spe66.lst:233 OBJECT 0036011702402000 [LST-PROVED]
static const long long W_0131 = 176677869060101;
// N_GEN 0209 spe66.lst:235 OBJECT 5013000550000005 [LST-PROVED]
static const long long W_0132 = 10995166748683;
// N_GEN 0211 spe66.lst:237 OBJECT 0240000300420013 [LST-PROVED]
static const long long W_0133 = 689769742473;
// N_GEN 0213 spe66.lst:239 OBJECT 0012023136600211 [LST-TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 20000
static const long long W_0134 = 123699271892992;
// N_GEN 0215 spe66.lst:241 OBJECT 3410037312200000 [LST-PROVED]
static const long long W_0135 = 194201258070169;
// N_GEN 0217 spe66.lst:243 OBJECT 5412000100110231 [LST-TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0136 = 274878485463239;
// N_GEN 0219 spe66.lst:245 OBJECT 7640004236700307 [LST-PROVED]
static const long long W_0137 = 45079988305920;
// N_GEN 0222 spe66.lst:248 OBJECT 1220000054100000 [LST-PROVED]
static const long long W_0138 = 205058936013824;
// N_GEN 0224 spe66.lst:250 OBJECT 5650000102402000 [LST-PROVED]
static const long long W_0139 = 175921961763843;
// N_GEN 0226 spe66.lst:252 OBJECT 5000000602402003 [LST-PROVED]
static const long long W_0140 = 138530128896;
// N_GEN 0228 spe66.lst:254 OBJECT 0002010102402000 [LST-PROVED]
static const long long W_0141 = 175921972281345;
// N_GEN 0230 spe66.lst:256 OBJECT 5000000652500001 [LST-PROVED]
static const long long W_0142 = 10995179913215;
// N_GEN 0232 spe66.lst:258 OBJECT 0240000362577777 [LST-PROVED]
static const long long W_0143 = 152832107413706;
// N_GEN 0234 spe66.lst:260 OBJECT 4257777736200312 [LST-PROVED]
static const long long W_0144 = 226499403251849;
// N_GEN 0236 spe66.lst:262 OBJECT 6340000036200211 [LST-PROVED]
static const long long W_0145 = 156680414330918;
// N_GEN 0238 spe66.lst:264 OBJECT 4350000034100046 [LST-PROVED]
static const long long W_0146 = 620026888343;
// N_GEN 0240 spe66.lst:266 OBJECT 0011013436700227 [LST-PROVED]
static const long long W_0147 = 123695662149722;
// N_GEN 0242 spe66.lst:268 OBJECT 3410004400130132 [LST-PROVED]
static const long long W_0148 = 123145918480384;
// N_GEN 0244 spe66.lst:270 OBJECT 3400004456400000 [LST-PROVED]
static const long long W_0149 = 151749800004222;
// N_GEN 0246 spe66.lst:272 OBJECT 4240200073105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0150 = 10995174736009;
// N_GEN 0248 spe66.lst:276 OBJECT 0240000337000211 [LST-PROVED]
static const long long W_0151 = 123695695704168;
// N_GEN 0250 spe66.lst:278 OBJECT 3410004600130150 [LST-PROVED]
static const long long W_0152 = 123145949937665;
// N_GEN 0252 spe66.lst:280 OBJECT 3400004646400001 [LST-PROVED]
static const long long W_0153 = 123695695781962;
// N_GEN 0254 spe66.lst:282 OBJECT 3410004600360112 [LST-PROVED]
static const long long W_0154 = 621042327596;
// N_GEN 0258 spe66.lst:286 OBJECT 0011023100360054 [LST-TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0155 = 123145881972141;
// N_GEN 0260 spe66.lst:288 OBJECT 3400004243166655 [LST-TESTED] N2 R:
// +ХЛАМ/УПРИ=066655 +extra 00000
static const long long W_0156 = 53327001935952;
// N_GEN 0262 spe66.lst:290 OBJECT 1410005100360120 [LST-TESTED] N2 L:
// +СОСТАВ/ШЗНМБ=000051 +extra 00000
static const long long W_0157 = 620471386147;
// N_GEN 0264 spe66.lst:292 OBJECT 0011016676400043 [LST-TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0158 = 135243269013517;
// N_GEN 0266 spe66.lst:294 OBJECT 3660030700400015 [LST-PROVED]
static const long long W_0159 = 10995163498495;
// N_GEN 0268 spe66.lst:296 OBJECT 0240000264103777 [LST-TESTED] N2 R:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
static const long long W_0160 = 10995173990434;
// N_GEN 0271 spe66.lst:298 OBJECT 0240000334120042 [LST-PROVED]
static const long long W_0161 = 5037652377783;
// N_GEN 0274 spe66.lst:300 OBJECT 0111235336600267 [LST-TESTED] N2 L:
// +КИТ/ТОПЛИС=072353 +extra 10000
static const long long W_0162 = 10995163498495;
// N_GEN 0276 spe66.lst:302 OBJECT 0240000264103777 [LST-TESTED] N2 R:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
static const long long W_0163 = 10995174736029;
// N_GEN 0279 spe66.lst:304 OBJECT 0240000337000235 [LST-PROVED]
static const long long W_0164 = 37658539230208;
// N_GEN 0282 spe66.lst:306 OBJECT 1044001766502000 [LST-TESTED] N2 R:
// +СОСТАВ/ТБД=004000 -СОСТАВ/ТОП=002000 +extra 00000
static const long long W_0165 = 549763154174;
// N_GEN 0284 spe66.lst:308 OBJECT 0010000034000376 [LST-PROVED]
static const long long W_0166 = 2336495886398;
// N_GEN 0286 spe66.lst:310 OBJECT 0042000200360076 [LST-PROVED]
static const long long W_0167 = 894971150372;
// N_GEN 0288 spe66.lst:312 OBJECT 0015014034000044 [LST-PROVED]
static const long long W_0168 = 2336495886374;
// N_GEN 0290 spe66.lst:314 OBJECT 0042000200360046 [LST-PROVED]
static const long long W_0169 = 46179497602472;
// N_GEN 0292 spe66.lst:316 OBJECT 1240000043166650 [LST-TESTED] N2 R:
// +ХЛАМ/ПРУ12=066650 +extra 00000
static const long long W_0170 = 2336680435740;
// N_GEN 0294 spe66.lst:318 OBJECT 0042001500360034 [LST-PROVED]
static const long long W_0171 = 46179514379688;
// N_GEN 0296 spe66.lst:320 OBJECT 1240000143166650 [LST-TESTED] N2 R:
// +ХЛАМ/ПРУ12=066650 +extra 00000
static const long long W_0172 = 555057452076;
// N_GEN 0298 spe66.lst:322 OBJECT 0010047400112054 [LST-TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0173 = 5310675969;
// N_GEN 0300 spe66.lst:324 OBJECT 0000047442476001 [LST-TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0174 = 11012329709633;
// N_GEN 0302 spe66.lst:326 OBJECT 0240200200020101 [LST-PROVED]
static const long long W_0175 = 141338775390207;
// N_GEN 0304 spe66.lst:328 OBJECT 4010577740003777 [LST-PROVED]
static const long long W_0176 = 10995174539438;
// N_GEN 0306 spe66.lst:330 OBJECT 0240000336200256 [LST-PROVED]
static const long long W_0177 = 157779934461954;
// N_GEN 0310 spe66.lst:334 OBJECT 4370000074440002 [LST-PROVED]
static const long long W_0178 = 90435096821761;
// N_GEN 0312 spe66.lst:336 OBJECT 2444001764440001 [LST-PROVED]
static const long long W_0179 = 9895619102932;
// N_GEN 0314 spe66.lst:341 OBJECT 0220000067104324 [LST-TESTED] N2 R:
// +ДИСП70/ЗАНПРП=004324 +extra 00000
static const long long W_0180 = 20066317500416;
// N_GEN 0315 spe66.lst:342 OBJECT 0444001556400000 [LST-PROVED]
static const long long W_0181 = 133042796363776;
// N_GEN 0317 spe66.lst:344 OBJECT 3620016047400000 [LST-PROVED]
static const long long W_0182 = 151749792628873;
// N_GEN 0319 spe66.lst:346 OBJECT 4240200037000211 [LST-PROVED]
static const long long W_0183 = 2336687653118;
// N_GEN 0321 spe66.lst:348 OBJECT 0042001534000376 [LST-PROVED]
static const long long W_0184 = 240793029993708;
// N_GEN 0323 spe66.lst:350 OBJECT 6657777701062354 [LST-TESTED] N2 R:
// +КИТ/АКТБД=072354 +extra 60000
static const long long W_0185 = 135792442884111;
// N_GEN 0325 spe66.lst:352 OBJECT 3670024424440017 [LST-PROVED]
static const long long W_0186 = 231172350970068;
// N_GEN 0327 spe66.lst:354 OBJECT 6444000167104324 [LST-TESTED] N2 R:
// +ДИСП70/ЗАНПРП=004324 +extra 00000
static const long long W_0187 = 20066305449997;
// N_GEN 0329 spe66.lst:356 OBJECT 0444001500420015 [LST-PROVED]
static const long long W_0188 = 2062741952154;
// N_GEN 0331 spe66.lst:358 OBJECT 0036010500053232 [LST-TESTED] N2 R:
// +ДИСП70/ГРАНЬБ=003232 +extra 50000
static const long long W_0189 = 135793679042202;
// N_GEN 0333 spe66.lst:360 OBJECT 3670035600103232 [LST-TESTED] N2 R:
// +ДИСП70/ГРАНЬБ=003232 +extra 00000
static const long long W_0190 = 2062581497892;
// N_GEN 0335 spe66.lst:362 OBJECT 0036007334000044 [LST-PROVED]
static const long long W_0191 = 2336687673380;
// N_GEN 0337 spe66.lst:364 OBJECT 0042001534050044 [LST-PROVED]
static const long long W_0192 = 2199241482280;
// N_GEN 0339 spe66.lst:366 OBJECT 0040001500360050 [LST-PROVED]
static const long long W_0193 = 5184435519524;
// N_GEN 0341 spe66.lst:368 OBJECT 0113343034000044 [LST-TESTED] N2 L:
// +ДИСКИ/РАБМД=073430 +extra 30000
static const long long W_0194 = 136343536074752;
// N_GEN 0343 spe66.lst:370 OBJECT 3700036402200000 [LST-PROVED]
static const long long W_0195 = 55250685329638;
// N_GEN 0344 spe66.lst:372 OBJECT 1444001536200346 [LST-PROVED]
static const long long W_0196 = 257285721687932;
// N_GEN 0346 spe66.lst:374 OBJECT 7240000003003574 [LST-TESTED] N2 R:
// +ДИСП70/АВОСТА=003574 +extra 00000
static const long long W_0197 = 274878887952579;
// N_GEN 0348 spe66.lst:376 OBJECT 7640007236200303 [LST-PROVED]
static const long long W_0198 = 50577535467520;
// N_GEN 0350 spe66.lst:378 OBJECT 1340000002200000 [LST-PROVED]
static const long long W_0199 = 123695677980674;
// N_GEN 0351 spe66.lst:380 OBJECT 3410004474440002 [LST-PROVED]
static const long long W_0200 = 9895619103054;
// N_GEN 0353 spe66.lst:383 OBJECT 0220000067104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0201 = 37658533036227;
// N_GEN 0354 spe66.lst:384 OBJECT 1044001737000303 [LST-PROVED]
static const long long W_0202 = 53326464987247;
// N_GEN 0356 spe66.lst:386 OBJECT 1410001100130157 [LST-PROVED]
static const long long W_0203 = 52776616591589;
// N_GEN 0358 spe66.lst:388 OBJECT 1400000337000345 [LST-PROVED]
static const long long W_0204 = 563462819954;
// N_GEN 0360 spe66.lst:390 OBJECT 0010146100050162 [LST-TESTED] N2 L:
// +ДИСП70/СПR=001461 +extra 00000
static const long long W_0205 = 13707641859;
// N_GEN 0362 spe66.lst:392 OBJECT 0000146102402003 [LST-TESTED] N2 L:
// +ДИСП70/СПR=001461 +extra 00000
static const long long W_0206 = 45079987257344;
// N_GEN 0364 spe66.lst:394 OBJECT 1220000050100000 [LST-PROVED]
static const long long W_0207 = 123145940468563;
// N_GEN 0366 spe66.lst:396 OBJECT 3400004602301523 [LST-TESTED] N2 R:
// +ДИСП70/СТРЕЛ=001523 +extra 00000
static const long long W_0208 = 10307384672256;
// N_GEN 0368 spe66.lst:398 OBJECT 0225774000100000 [LST-TESTED] N2 L:
// +ДИСП70/СПНОМ=057740 +extra 00000
static const long long W_0209 = 45079987224576;
// N_GEN 0370 spe66.lst:400 OBJECT 1220000050000000 [LST-PROVED]
static const long long W_0210 = 123695696282451;
// N_GEN 0372 spe66.lst:402 OBJECT 3410004602301523 [LST-TESTED] N2 R:
// +ДИСП70/СТРЕЛ=001523 +extra 00000
static const long long W_0211 = 10307384639488;
// N_GEN 0374 spe66.lst:406 OBJECT 0225774000000000 [LST-TESTED] N2 L:
// +ДИСП70/СПНОМ=057740 +extra 00000
static const long long W_0212 = 564033269874;
// N_GEN 0376 spe66.lst:408 OBJECT 0010152300130162 [LST-TESTED] N2 L:
// +ДИСП70/СТРЕЛ=001523 +extra 00000
static const long long W_0213 = 14277452626;
// N_GEN 0378 spe66.lst:410 OBJECT 0000152300121522 [LST-TESTED] N2 L:
// +ДИСП70/СТРЕЛ=001523 +extra 00000
static const long long W_0214 = 135793293132627;
// N_GEN 0380 spe66.lst:412 OBJECT 3670032700001523 [LST-TESTED] N2 R:
// +ДИСП70/СТРЕЛ=001523 +extra 00000
static const long long W_0215 = 123695662145633;
// N_GEN 0382 spe66.lst:414 OBJECT 3410004400120141 [LST-PROVED]
static const long long W_0216 = 123145921792638;
// N_GEN 0384 spe66.lst:416 OBJECT 3400004473105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0217 = 123695703785691;
// N_GEN 0386 spe66.lst:418 OBJECT 3410004637000333 [LST-PROVED]
static const long long W_0218 = 10307400400927;
// N_GEN 0388 spe66.lst:420 OBJECT 0225774074100037 [LST-TESTED] N2 L:
// +ДИСП70/СПНОМ=057740 +extra 00000
static const long long W_0219 = 123145939890287;
// N_GEN 0390 spe66.lst:422 OBJECT 3400004600130157 [LST-PROVED]
static const long long W_0220 = 2199261282307;
// N_GEN 0392 spe66.lst:424 OBJECT 0040001614000003 [LST-PROVED]
static const long long W_0221 = 53326331380736;
// N_GEN 0394 spe66.lst:426 OBJECT 1410000102402000 [LST-PROVED]
static const long long W_0222 = 250757270601731;
// N_GEN 0396 spe66.lst:428 OBJECT 7100777202400003 [LST-PROVED]
static const long long W_0223 = 53326465598464;
// N_GEN 0398 spe66.lst:430 OBJECT 1410001102402000 [LST-PROVED]
static const long long W_0224 = 250757320933379;
// N_GEN 0400 spe66.lst:432 OBJECT 7100777502400003 [LST-PROVED]
static const long long W_0225 = 123695698804745;
// N_GEN 0402 spe66.lst:434 OBJECT 3410004614000011 [LST-PROVED]
static const long long W_0226 = 53326381712384;
// N_GEN 0404 spe66.lst:436 OBJECT 1410000402402000 [LST-PROVED]
static const long long W_0227 = 250757253824515;
// N_GEN 0406 spe66.lst:438 OBJECT 7100777102400003 [LST-PROVED]
static const long long W_0228 = 133044768735232;
// N_GEN 0408 spe66.lst:440 OBJECT 3620034613400000 [LST-PROVED]
static const long long W_0229 = 123695676557646;
// N_GEN 0410 spe66.lst:442 OBJECT 3410004467104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0230 = 88511807791090;
// N_GEN 0412 spe66.lst:444 OBJECT 2410010267117762 [LST-TESTED] N2 R:
// +ВИСП/ВШГП=017762 +extra 00000
static const long long W_0231 = 123695611813955;
// N_GEN 0414 spe66.lst:446 OBJECT 3410004100120103 [LST-PROVED]
static const long long W_0232 = 53533029171233;
// N_GEN 0416 spe66.lst:448 OBJECT 1413004114000041 [LST-PROVED]
static const long long W_0233 = 550887227425;
// N_GEN 0418 spe66.lst:450 OBJECT 0010010334000041 [LST-PROVED]
static const long long W_0234 = 551216220489;
// N_GEN 0420 spe66.lst:452 OBJECT 0010012703004511 [LST-TESTED] N2 R:
// +ДИСП70/БЛИСКВ=004511 +extra 00000
static const long long W_0235 = 123695715635209;
// N_GEN 0422 spe66.lst:454 OBJECT 3410004714150011 [LST-PROVED]
static const long long W_0236 = 133594908024800;
// N_GEN 0424 spe66.lst:456 OBJECT 3630037502257740 [LST-TESTED] N2 R:
// +ДИСП70/СПНОМ=057740 +extra 00000
static const long long W_0237 = 528220250;
// N_GEN 0426 spe66.lst:458 OBJECT 0000003737000132 [LST-TESTED] N2 L:
// +ДИСП70/СП=000040 -literal 00001 +extra 00000
static const long long W_0238 = 2336680350029;
// N_GEN 0428 spe66.lst:460 OBJECT 0042001500110515 [LST-TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0239 = 2062631829540;
// N_GEN 0430 spe66.lst:462 OBJECT 0036007634000044 [LST-PROVED]
static const long long W_0240 = 2336680435781;
// N_GEN 0432 spe66.lst:464 OBJECT 0042001500360105 [LST-PROVED]
static const long long W_0241 = 757776637974;
// N_GEN 0434 spe66.lst:466 OBJECT 0013015700360026 [LST-PROVED]
static const long long W_0242 = 1170855743524;
// N_GEN 0436 spe66.lst:468 OBJECT 0021023434150044 [LST-TESTED] N2 L:
// +ДИСП70/НАПРМГ=000234 +extra 10000
static const long long W_0243 = 894971150372;
// N_GEN 0438 spe66.lst:472 OBJECT 0015014034000044 [LST-PROVED]
static const long long W_0244 = 133042796363776;
// N_GEN 0440 spe66.lst:474 OBJECT 3620016047400000 [LST-PROVED]
static const long long W_0245 = 2336495886398;
// N_GEN 0442 spe66.lst:476 OBJECT 0042000200360076 [LST-PROVED]
static const long long W_0246 = 124039259541601;
// N_GEN 0444 spe66.lst:478 OBJECT 3415004400150141 [LST-PROVED]
static const long long W_0247 = 123145914417300;
// N_GEN 0446 spe66.lst:480 OBJECT 3400004437000224 [LST-PROVED]
static const long long W_0248 = 5771362304;
// N_GEN 0448 spe66.lst:482 OBJECT 0000053000000000 [LST-PROVED]
static const long long W_0249 = 131192;
// N_GEN 0449 spe66.lst:483 OBJECT 0000000000400170 [LST-PROVED]
static const long long W_0250 = 0;
// N_GEN spe66.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0251 = 0;
// N_GEN spe66.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0252 = 0;
// N_GEN spe66.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0253 = 0;
// N_GEN spe66.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0254 = 0;
// N_GEN spe66.lst:0 OBJECT 0000000000000000 [UNVERIFIED]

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
    if (!strcmp(tok, "(^")) return 0x92;
    if (!strcmp(tok, ")^")) return 0x93;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, "-")) return 0x0b;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "3^")) return 0x83;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "7")) return 0x07;
    if (!strcmp(tok, "8^")) return 0x88;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "9^")) return 0x89;
    if (!strcmp(tok, "]^")) return 0x98;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "V^")) return 0xca;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "Д^")) return 0xa4;
    if (!strcmp(tok, "И")) return 0x28;
    if (!strcmp(tok, "Й^")) return 0xa9;
    if (!strcmp(tok, "М^")) return 0xac;
    if (!strcmp(tok, "О^")) return 0xae;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "С")) return 0x31;
    if (!strcmp(tok, "Щ^")) return 0xb9;
    if (!strcmp(tok, "∨")) return 0x50;
    if (!strcmp(tok, "⩽")) return 0x4e;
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
    // === SECTION: .М40 ===
    // --- WORD 0000 @ 010000 ---
// GENERATED/FROM-LST spe66.lst:22 N_GEN 0007 КОМАНДА 0000000000 000000 КОНД
// В’0’
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST spe66.lst:23 N_GEN 0008 КОМАНДА 0140000000 000000 КОНД
// М41В’3’
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0140000000000000
    // TEXT 6 _ _ _ _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST spe66.lst:24 N_GEN 0009 КОМАНДА 0000000000 000000 КОНД
// (21)В’0’
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0005, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0013, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0014, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0015, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0019, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0021, f);
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0022, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST spe66.lst:25 N_GEN 0010 КОМАНДА 0000000000 000000 КОНД
// В’0’ НЕ ЗАНИМАТЬ
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0023, f);
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST spe66.lst:26 N_GEN 0011 КОМАНДА 0000000003 775674 КОНД
// В’3775674’
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000003775674
    emit_word(W_0024, f);
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST spe66.lst:27 N_GEN 0012 КОМАНДА 0000000003 365470 КОНД
// В’3365470’
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000003365470
    emit_word(W_0025, f);
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST spe66.lst:28 N_GEN 0013 КОМАНДА 0000000002 755264 КОНД
// В’2755264’
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000002755264
    emit_word(W_0026, f);
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST spe66.lst:29 N_GEN 0014 КОМАНДА 0000000002 345060 КОНД
// В’2345060’
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000002345060
    // TEXT _ _ _ 9 V^ Р
    emit_text_word(TEXT_01, f);
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST spe66.lst:30 N_GEN 0015 КОМАНДА 0000000001 734654 КОНД
// В’1734654’
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000001734654
    // TEXT _ _ _ 7 Щ^ М^
    emit_text_word(TEXT_02, f);
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST spe66.lst:31 N_GEN 0016 КОМАНДА 0000000001 324450 КОНД
// В’1324450’
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000001324450
    // TEXT _ _ _ 5 Й^ И
    emit_text_word(TEXT_03, f);
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST spe66.lst:32 N_GEN 0017 КОМАНДА 0000000000 714244 КОНД
// В’714244’
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000714244
    // TEXT _ _ _ 3 ]^ Д^
    emit_text_word(TEXT_04, f);
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST spe66.lst:33 N_GEN 0018 КОМАНДА 0000000000 304040 КОНД
// В’304040’
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000304040
    // TEXT _ _ _ 1 8^ А
    emit_text_word(TEXT_05, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST spe66.lst:34 N_GEN 0019 КОМАНДА 0000000000 100000 КОНД
// М15В’1’
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000100000
    // TEXT _ _ _ _ 0^ _
    emit_text_word(TEXT_06, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST spe66.lst:35 N_GEN 0020 КОМАНДА 4000000000 000000 КОНД
// М47В’1’
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_07, f);
    // === SECTION: СЛЭК ===
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0034, f);
    // === SECTION: СОХРСП ===
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0035, f);
    // === SECTION: НОМ ===
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0036, f);
    // === SECTION: R1 ===
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0037, f);
    // === SECTION: R2 ===
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0038, f);
    // === SECTION: R3 ===
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0039, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST spe66.lst:42 N_GEN 0027 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST spe66.lst:43 N_GEN 0028 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011017200400005
    emit_word(W_0040, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST spe66.lst:44 N_GEN 0029 КОМАНДА 05 010 0000 СЧ ТУСП-1(М5)
// GENERATED/FROM-LST spe66.lst:45 N_GEN 0030 КОМАНДА 00 040 0003 УИ М3 АДРЕС
// ИПЗ ЗАДАЧИ
// GENERATED/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2410222200400003
    // TEXT ∨ 4^ (^ 2 _ 3
    emit_text_word(TEXT_08, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST spe66.lst:46 N_GEN 0031 КОМАНДА 00 036 0000  СДА   64-П
// GENERATED/FROM-LST spe66.lst:47 N_GEN 0032 КОМАНДА 00 011 0000  И     Е48П43
// GENERATED/N2 L: +literal 00100 -ВЗУ/П=000001 +extra 60000
// GENERATED/N2 R: +ДИСП70/Е48П43=000521 +extra 10000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036007700110521
    emit_word(W_0042, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST spe66.lst:48 N_GEN 0033 КОМАНДА 07 000 0047 10047 ЗП R3
// GENERATED/FROM-LST spe66.lst:51 N_GEN 0036 КОМАНДА 02 24 00000  УИА   (М2)
// COMMENT-SOURCE spe66.be:34 СЧ 0
// COMMENT-SOURCE spe66.be:35 ЗП R6
// PROVENANCE lst-code LST-PROVED  OBJECT 3400004712400000
    emit_word(W_0043, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST spe66.lst:52 N_GEN 0037 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/FROM-LST spe66.lst:53 N_GEN 0038 КОМАНДА 07 22 00305 10305 МОДА
// ЧУЖЛИС
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4640000036200305
    emit_word(W_0044, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST spe66.lst:54 N_GEN 0039 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST spe66.lst:55 N_GEN 0040 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6640000000420015
    emit_word(W_0045, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST spe66.lst:56 N_GEN 0041 КОМАНДА 07 000 0376 10376 ЗП РАБ
// GENERATED/FROM-LST spe66.lst:57 N_GEN 0042 КОМАНДА 15 31 0000 ПВ ЗАПВЫХ(М15)
// GENERATED/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400037667115717
    emit_word(W_0046, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST spe66.lst:58 N_GEN 0043 КОМАНДА 03 010 0004  СЧ    4(М3)
// GENERATED/FROM-LST spe66.lst:59 N_GEN 0044 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1410000400400015
    // TEXT Р 0^ 4 2 _ ,
    emit_text_word(TEXT_09, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST spe66.lst:60 N_GEN 0045 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/FROM-LST spe66.lst:61 N_GEN 0046 КОМАНДА 15 110 7777  СЧ    -1(М15)
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200065107777
    emit_word(W_0048, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST spe66.lst:62 N_GEN 0047 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST spe66.lst:63 N_GEN 0048 КОМАНДА 07 000 0046 10046 ЗП R2
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000334000046
    emit_word(W_0049, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST spe66.lst:64 N_GEN 0049 КОМАНДА 07 000 0373 10373 ЗП R4
// GENERATED/FROM-LST spe66.lst:65 N_GEN 0050 КОМАНДА 17 24 0000 УИА -СП+1(М17)
// GENERATED/N2 R: -ДИСП70/СП=000040 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400037376477741
    emit_word(W_0050, f);
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST spe66.lst:66 N_GEN 0051 КОМАНДА 00 036 0046 СДА 64-26 ЕСЛИ
// СП МАТ,ТО С 21Р(N Н,УСТР,ТР(М)
// GENERATED/FROM-LST spe66.lst:67 N_GEN 0052 КОМАНДА 00 036 0106 СДА 64+6 ЕСЛИ
// СП В СИСТ,ТО С 21Р- N СП
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036004600360106
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST spe66.lst:68 N_GEN 0053 КОМАНДА 07 015 0047 10047 ИЛИ R3
// ШИФР ЗАДАЧИ(48-43Р)
// GENERATED/FROM-LST spe66.lst:69 N_GEN 0054 КОМАНДА 07 000 0047 10047 ЗП R3
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3415004734000047
    emit_word(W_0052, f);
    // === SECTION: Н ===
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST spe66.lst:72 N_GEN 0057 КОМАНДА 07 010 0046 10046 Н СЧ R2
// GENERATED/FROM-LST spe66.lst:73 N_GEN 0058 КОМАНДА 00 011 0133  И     Е24
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410004600110133
    emit_word(W_0053, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST spe66.lst:74 N_GEN 0059 КОМАНДА 07 000 0374 10374 ЗП R6
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400037402200000
    emit_word(W_0054, f);
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST spe66.lst:77 N_GEN 0061 КОМАНДА 00 22  0000  МОДА  СПНОМ
// GENERATED/FROM-LST spe66.lst:78 N_GEN 0062 КОМАНДА 17 010 0000 СЧ СП-1(М17)
// GENERATED/N2 L: +ДИСП70/СПНОМ=057740 +extra 00000
// GENERATED/N2 R: +ДИСП70/СП=000040 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0225774074100037
    emit_word(W_0055, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST spe66.lst:81 N_GEN 0063 КОМАНДА 07 26 00076 10076 ПО СП5
// GENERATED/FROM-LST spe66.lst:82 N_GEN 0064 КОМАНДА 07 012 0047 10047 НТЖ R3
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660007634120047
    emit_word(W_0056, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST spe66.lst:83 N_GEN 0065 КОМАНДА 00 011 0000  И     Е48П16
// GENERATED/FROM-LST spe66.lst:84 N_GEN 0066 КОМАНДА 07 27 00077 10077 ПЕ СВ
// GENERATED/N2 L: +ДИСП70/Е48П16=001414 +extra 10000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011141436700077
    emit_word(W_0057, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST spe66.lst:85 N_GEN 0067 КОМАНДА 07 010 0374 10374 СЧ R6
// GENERATED/FROM-LST spe66.lst:86 N_GEN 0068 КОМАНДА 07 27 00332 10332 ПЕ СП10
// СП В ОЗУ ОСТАВИТЬ
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410037436700332
    emit_word(W_0058, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST spe66.lst:87 N_GEN 0069 КОМАНДА 00 22  0000  МОДА  СПНОМ
// GENERATED/FROM-LST spe66.lst:88 N_GEN 0070 КОМАНДА 17 000 0000 ЗП СП-1(М17)
// GENERATED/N2 L: +ДИСП70/СПНОМ=057740 +extra 00000
// GENERATED/N2 R: +ДИСП70/СП=000040 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0225774074000037
    emit_word(W_0059, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST spe66.lst:89 N_GEN 0071 КОМАНДА 00 010 0000  СЧ    R
// GENERATED/FROM-LST spe66.lst:90 N_GEN 0072 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/N2 L: +ДИСП70/СПR=001461 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010146100050162
    emit_word(W_0060, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST spe66.lst:91 N_GEN 0073 КОМАНДА 00 000 0000  ЗП    R
// GENERATED/FROM-LST spe66.lst:92 N_GEN 0074 КОМАНДА 07 30 00132 10132 ПБ
// СПНЕОЗ НА ВЫЗОВ СП
// GENERATED/N2 L: +ДИСП70/СПR=001461 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000146137000132
    emit_word(W_0061, f);
    // === SECTION: СП5 ===
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST spe66.lst:93 N_GEN 0075 КОМАНДА 00 042 0017 СП5 СЧИ М17
// GENERATED/FROM-LST spe66.lst:94 N_GEN 0076 КОМАНДА 07 000 0375 10375 ЗП R7
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001734000375
    emit_word(W_0062, f);
    // === SECTION: СВ ===
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST spe66.lst:95 N_GEN 0077 КОМАНДА 07 22 00067 10067 СВ МОДА
// СПДА НА ДАЛЬН.ПОИСК
// GENERATED/FROM-LST spe66.lst:96 N_GEN 0078 КОМАНДА 17 37 00000  ЦИКЛ  (М17)
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620006777700000
    emit_word(W_0063, f);
    // === SECTION: СП5Б ===
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST spe66.lst:97 N_GEN 0079 КОМАНДА 00 010 0000 СП5Б СЧ R
// СЧЕТЧИК СП,НАХОД.В ОЗУ
// GENERATED/FROM-LST spe66.lst:98 N_GEN 0080 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/N2 L: +ДИСП70/СПR=001461 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010146100130162
    emit_word(W_0064, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST spe66.lst:99 N_GEN 0081 КОМАНДА 00 000 0000 ЗП R ЧИСЛО СП
// В ОЗУ+1=К
// GENERATED/FROM-LST spe66.lst:100 N_GEN 0082 КОМАНДА 00 006 0000  ВЧОБ  КСП
// GENERATED/N2 L: +ДИСП70/СПR=001461 +extra 00000
// GENERATED/N2 R: +ДИСП70/КСП=001522 +extra 60000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000146100061522
    emit_word(W_0065, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST spe66.lst:101 N_GEN 0083 КОМАНДА 07 26 00353 10353 ПО СП20
// ЧИСЛО СП В ОЗУ ≤40(8)
// GENERATED/FROM-LST spe66.lst:102 N_GEN 0084 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660035300100162
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST spe66.lst:104 N_GEN 0085 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ЗАПРОС ЛИСТА
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000067104516
    // TEXT 9 _ _ "^ 9^ ⩽
    emit_text_word(TEXT_10, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST spe66.lst:105 N_GEN 0086 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST spe66.lst:106 N_GEN 0087 КОМАНДА 00 036 0070 СДА 64-8 N
// ЛИСТА,N АБЗ.
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000300360070
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST spe66.lst:107 N_GEN 0088 КОМАНДА 00 040 0002 УИ М2 АДРЕС
// НАЧАЛА АБЗАЦА
// GENERATED/FROM-LST spe66.lst:108 N_GEN 0089 КОМАНДА 00 010 0000 СЧ R К
// GENERATED/N2 R: +ДИСП70/СПR=001461 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040000200101461
    // TEXT 2 _ 2 _ 3^ С
    emit_text_word(TEXT_11, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST spe66.lst:109 N_GEN 0090 КОМАНДА 00 005 0000  ВЧ    КСП
// GENERATED/FROM-LST spe66.lst:110 N_GEN 0091 КОМАНДА 00 005 0162 ВЧ Е1 К-33
// GENERATED/N2 L: +ДИСП70/КСП=001522 +extra 50000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0005152200050162
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST spe66.lst:111 N_GEN 0092 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST spe66.lst:112 N_GEN 0093 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001200400013
    // TEXT 2 _ + 2 _ -
    emit_text_word(TEXT_12, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST spe66.lst:113 N_GEN 0094 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST spe66.lst:114 N_GEN 0095 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000200360076
    emit_word(W_0072, f);
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST spe66.lst:115 N_GEN 0096 КОМАНДА 07 015 0371 10371 ИЛИ
// НОМ1 НОМ ТР,N СЕКТ.
// GENERATED/FROM-LST spe66.lst:116 N_GEN 0097 КОМАНДА 00 015 0000  ИЛИ   НОММБ
// GENERATED/N2 R: +ДИСП70/НОММБ=000603 +extra 50000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3415037100150603
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST spe66.lst:117 N_GEN 0098 КОМАНДА 07 000 0044 10044 ЗП НОМ
// GENERATED/FROM-LST spe66.lst:118 N_GEN 0099 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// ЧТЕНИЕ ТАБЛИЦЫ В ОЗУ
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400004473105176
    emit_word(W_0074, f);
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST spe66.lst:119 N_GEN 0100 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST spe66.lst:120 N_GEN 0101 КОМАНДА 07 22 00121 10121 МОДА
// СП25 N СВОБОДЕН
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000336200121
    emit_word(W_0075, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST spe66.lst:121 N_GEN 0102 КОМАНДА 12 34 00000  ПИО   (М12)
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5340000002200000
    // TEXT О^ _ _ 9 _ _
    emit_text_word(TEXT_13, f);
    // === SECTION: СП6 ===
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST spe66.lst:123 N_GEN 0103 КОМАНДА 12 25 77777 СП6 СЛИА
// -1(М12)
// GENERATED/FROM-LST spe66.lst:124 N_GEN 0104 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5257777712200000
    emit_word(W_0077, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST spe66.lst:125 N_GEN 0105 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST spe66.lst:126 N_GEN 0106 КОМАНДА 00 011 0000  И     Е48П16
// GENERATED/N2 R: +ДИСП70/Е48П16=001414 +extra 10000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5010000000111414
    // TEXT А^ 0^ _ _ )^ /
    emit_text_word(TEXT_14, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST spe66.lst:127 N_GEN 0107 КОМАНДА 07 012 0047 10047 НТЖ R3
// GENERATED/FROM-LST spe66.lst:128 N_GEN 0108 КОМАНДА 07 26 00314 10314 ПО СП7
// СП НАЙДЕНА
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3412004736600314
    emit_word(W_0079, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST spe66.lst:129 N_GEN 0109 КОМАНДА 07 22 00115 10115 МОДА
// СП6
// GENERATED/FROM-LST spe66.lst:130 N_GEN 0110 КОМАНДА 12 35 00000  ПИНО  (М12)
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620011553500000
    emit_word(W_0080, f);
    // === SECTION: СП25 ===
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST spe66.lst:131 N_GEN 0111 КОМАНДА 00 042 0013 СП25 СЧИ М13
// GENERATED/FROM-LST spe66.lst:132 N_GEN 0112 КОМАНДА 00 012 0152  НТЖ   Е9
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001300120152
    emit_word(W_0081, f);
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST spe66.lst:133 N_GEN 0113 КОМАНДА 07 27 00125 10125 ПЕ МЕТ
// GENERATED/FROM-LST spe66.lst:134 N_GEN 0114 КОМАНДА 13 25 77777 СЛИА -1(М13)
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3670012556577777
    emit_word(W_0082, f);
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST spe66.lst:135 N_GEN 0115 КОМАНДА 00 010 0000  СЧ    R
// GENERATED/FROM-LST spe66.lst:136 N_GEN 0116 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/N2 L: +ДИСП70/СПR=001461 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010146100050162
    emit_word(W_0083, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST spe66.lst:137 N_GEN 0117 КОМАНДА 00 000 0000  ЗП    R
// GENERATED/N2 L: +ДИСП70/СПR=001461 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000146102200000
    // TEXT _ 3 С 9 _ _
    emit_text_word(TEXT_15, f);
    // === SECTION: МЕТ ===
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST spe66.lst:139 N_GEN 0118 КОМАНДА 03 010 0011 МЕТ СЧ 9(М3)
// GENERATED/FROM-LST spe66.lst:140 N_GEN 0119 КОМАНДА 07 015 0047 10047 ИЛИ R3
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1410001134150047
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST spe66.lst:141 N_GEN 0120 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST spe66.lst:142 N_GEN 0121 КОМАНДА 13 000 0000 ЗП (М13)
// ЗАНЕСЛИ СТРОКУ СП В ТАБЛ.
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1220000054000000
    emit_word(W_0086, f);
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST spe66.lst:143 N_GEN 0122 КОМАНДА 07 010 0044 10044 СЧ НОМ
// GENERATED/FROM-LST spe66.lst:146 N_GEN 0123 КОМАНДА 00 012 0141  НТЖ   Е18
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410004400120141
    emit_word(W_0087, f);
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST spe66.lst:147 N_GEN 0124 КОМАНДА 07 000 0044 10044 ЗП НОМ
// GENERATED/FROM-LST spe66.lst:148 N_GEN 0125 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// ЗАПИСЬ ТАБЛИЦЫ НА МБ
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400004473105176
    emit_word(W_0088, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST spe66.lst:149 N_GEN 0126 КОМАНДА 07 010 0044 10044 СЧ НОМ
// GENERATED/FROM-LST spe66.lst:150 N_GEN 0127 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410004467104516
    emit_word(W_0089, f);
    // === SECTION: СПНЕОЗ ===
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST spe66.lst:151 N_GEN 0128 КОМАНДА 03 010 0011 СПНЕОЗ СЧ
// ’11’(М3)
// GENERATED/FROM-LST spe66.lst:152 N_GEN 0129 КОМАНДА 17 24 00042 УИА 34(М17)
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1410001176400042
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST spe66.lst:153 N_GEN 0130 КОМАНДА 07 26 00303 10303 ПО СПОШ
// НЕВЕРН.ОБРАЩ.К СП
// GENERATED/FROM-LST spe66.lst:154 N_GEN 0131 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660030300400004
    emit_word(W_0091, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST spe66.lst:155 N_GEN 0132 КОМАНДА 00 24 00000  УИА   0
// GENERATED/FROM-LST spe66.lst:156 N_GEN 0133 КОМАНДА 04 010 0000  СЧ    (М4)
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000020100000
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST spe66.lst:157 N_GEN 0134 КОМАНДА 04 010 0010  СЧ    8(М4)
// GENERATED/FROM-LST spe66.lst:158 N_GEN 0135 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2010001002400003
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST spe66.lst:159 N_GEN 0136 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST spe66.lst:160 N_GEN 0137 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ЗАПРОС ЛИСТА
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000067104516
    emit_word(W_0094, f);
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST spe66.lst:161 N_GEN 0138 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST spe66.lst:162 N_GEN 0139 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000300360070
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST spe66.lst:163 N_GEN 0140 КОМАНДА 00 040 0002 УИ М2 АДРЕС
// НАЧАЛА ЛИСТА
// GENERATED/FROM-LST spe66.lst:164 N_GEN 0141 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000200360076
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST spe66.lst:165 N_GEN 0142 КОМАНДА 00 015 0140  ИЛИ   Е19
// GENERATED/FROM-LST spe66.lst:166 N_GEN 0143 КОМАНДА 07 000 0044 10044 ЗП НОМ
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0015014034000044
    emit_word(W_0097, f);
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST spe66.lst:167 N_GEN 0144 КОМАНДА 07 010 0046 10046 СЧ R2
// GENERATED/FROM-LST spe66.lst:168 N_GEN 0145 КОМАНДА 00 011 0134  И     Е23
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410004600110134
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST spe66.lst:169 N_GEN 0146 КОМАНДА 07 27 00231 10231 ПЕ
// СП26М СП ИЗ БИБЛ.МАТЕМ.
// GENERATED/FROM-LST spe66.lst:170 N_GEN 0147 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3670023100420002
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST spe66.lst:171 N_GEN 0148 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST spe66.lst:172 N_GEN 0149 КОМАНДА 07 015 0370 10370 ИЛИ
// NСП1 ТАБЛ.N СП ИЗ БИБЛ.ДИСП.
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007634150370
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST spe66.lst:173 N_GEN 0150 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/FROM-LST spe66.lst:174 N_GEN 0151 КОМАНДА 00 015 0141  ИЛИ   Е18
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0013060600150141
    emit_word(W_0101, f);
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST spe66.lst:175 N_GEN 0152 КОМАНДА 07 000 0372 10372 ЗП NСП
// КУС ДЛЯ ЧТЕН.ТАБЛИЦЫ С МБ
// GENERATED/FROM-LST spe66.lst:176 N_GEN 0153 КОМАНДА 07 000 0044 10044 ЗП НОМ
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400037234000044
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST spe66.lst:178 N_GEN 0154 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// ЧТЕНИЕ ТАБЛ.НОМЕРОВ СП
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073105176
    emit_word(W_0103, f);
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST spe66.lst:179 N_GEN 0155 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST spe66.lst:180 N_GEN 0156 КОМАНДА 07 010 0046 10046 СЧ R2
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000334100046
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST spe66.lst:181 N_GEN 0157 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST spe66.lst:182 N_GEN 0158 КОМАНДА 00 040 0015 УИ М15 N СП
// GENERATED/N2 L: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011054600400015
    emit_word(W_0105, f);
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST spe66.lst:183 N_GEN 0159 КОМАНДА 07 26 00154 10154 ПО
// СП26А N СП=0
// GENERATED/FROM-LST spe66.lst:184 N_GEN 0160 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660015412200000
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST spe66.lst:185 N_GEN 0161 КОМАНДА 15 110 7777 СЧ -1(М15)
// АДРЕС СП
// GENERATED/FROM-LST spe66.lst:186 N_GEN 0162 КОМАНДА 07 000 0373 10373 ЗП R4
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6510777734000373
    emit_word(W_0107, f);
    // === SECTION: СП26А ===
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST spe66.lst:187 N_GEN 0163 КОМАНДА 17 24 00043 СП26А УИА
// 35(М17)
// GENERATED/FROM-LST spe66.lst:188 N_GEN 0164 КОМАНДА 07 26 00307 10307 ПО СП1Б
// НА ВЫД.ОШИБКИ И СНЯТИЕ ЗАД.
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7640004336600307
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST spe66.lst:189 N_GEN 0165 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST spe66.lst:190 N_GEN 0166 КОМАНДА 00 011 0000 И П777
// ОТНОСИТ.N ЗОНЫ
// GENERATED/N2 R: +ДИСП70/П777=000516 +extra 10000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036011400110516
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST spe66.lst:191 N_GEN 0167 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST spe66.lst:192 N_GEN 0168 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/N2 R: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036005000130606
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST spe66.lst:193 N_GEN 0169 КОМАНДА 07 013 0370 10370 СЛЦ
// NСП1
// GENERATED/FROM-LST spe66.lst:194 N_GEN 0170 КОМАНДА 07 000 0044 10044 ЗП НОМ
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3413037034000044
    emit_word(W_0111, f);
    // === SECTION: СП26 ===
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST spe66.lst:195 N_GEN 0171 КОМАНДА 03 010 0011 СП26 СЧ
// ’11’(М3) А НАЧ.СП
// GENERATED/FROM-LST spe66.lst:196 N_GEN 0172 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1410001100400012
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST spe66.lst:197 N_GEN 0173 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/FROM-LST spe66.lst:198 N_GEN 0174 КОМАНДА 12 000 0005 ЗП 5(М12) 5-Я
// ЯЧ.СП
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200050000005
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST spe66.lst:199 N_GEN 0175 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST spe66.lst:200 N_GEN 0176 КОМАНДА 03 010 0004 СЧ 4(М3) М32
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000314100004
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST spe66.lst:201 N_GEN 0177 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/FROM-LST spe66.lst:202 N_GEN 0178 КОМАНДА 12 000 0001 ЗП 1(М12) В
// 1-Ю ЯЧ.СП А ВОЗВР.(М32)
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200050000001
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST spe66.lst:203 N_GEN 0179 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST spe66.lst:204 N_GEN 0180 КОМАНДА 03 010 0001  СЧ    1(М3)
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000314100001
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST spe66.lst:205 N_GEN 0181 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/FROM-LST spe66.lst:206 N_GEN 0182 КОМАНДА 12 000 0002  ЗП    2(М12)
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200050000002
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST spe66.lst:207 N_GEN 0183 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST spe66.lst:208 N_GEN 0184 КОМАНДА 07 010 0373 10373 СЧ R4
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000334100373
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST spe66.lst:211 N_GEN 0185 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST spe66.lst:212 N_GEN 0186 КОМАНДА 00 040 0013 УИ М13 А
// НАЧ.СП В ЗОНЕ
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023100400013
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST spe66.lst:213 N_GEN 0187 КОМАНДА 00 006 0150  ВЧОБ  Е11
// GENERATED/FROM-LST spe66.lst:214 N_GEN 0188 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0006015000400010
    emit_word(W_0120, f);
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST spe66.lst:215 N_GEN 0189 КОМАНДА 07 010 0376 10376 СЧ РАБ
// GENERATED/FROM-LST spe66.lst:216 N_GEN 0190 КОМАНДА 07 26 00175 10175 ПО ММ
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410037636600175
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST spe66.lst:217 N_GEN 0191 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST spe66.lst:218 N_GEN 0192 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000200360076
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST spe66.lst:219 N_GEN 0193 КОМАНДА 07 015 0044 10044 ИЛИ НОМ
// GENERATED/FROM-LST spe66.lst:220 N_GEN 0194 КОМАНДА 00 015 0141  ИЛИ   Е18
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3415004400150141
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST spe66.lst:221 N_GEN 0195 КОМАНДА 07 000 0044 10044 ЗП НОМ
// GENERATED/FROM-LST spe66.lst:222 N_GEN 0196 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// ЧТЕНИЕ 1-Й ЧАСТИ СП
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400004473105176
    emit_word(W_0124, f);
    // === SECTION: ММ ===
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST spe66.lst:223 N_GEN 0197 КОМАНДА 00 24 00003 ММ УИА 3
// GENERATED/FROM-LST spe66.lst:224 N_GEN 0198 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000312200000
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST spe66.lst:225 N_GEN 0199 КОМАНДА 13 010 0000 СЧ (М13) 1-Е
// УКАЗЫВАЮЩ.СЛОВО СП
// GENERATED/FROM-LST spe66.lst:226 N_GEN 0200 КОМАНДА 00 011 0000 И П77777
// (ДЛИНА СП НА МБ)
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5410000000110166
    emit_word(W_0126, f);
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST spe66.lst:227 N_GEN 0201 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST spe66.lst:228 N_GEN 0202 КОМАНДА 07 26 00154 10154 ПО
// СП26А ДЛ.СП=0
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001436600154
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST spe66.lst:229 N_GEN 0203 КОМАНДА 07 010 0374 10374 СЧ R6
// GENERATED/FROM-LST spe66.lst:230 N_GEN 0204 КОМАНДА 07 26 00204 10204 ПО СП9Б
// СП НЕ ОСТАВЛ.В ОЗУ
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410037436600204
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST spe66.lst:231 N_GEN 0205 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST spe66.lst:232 N_GEN 0206 КОМАНДА 13 010 0000  СЧ    (М13)
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1220000054100000
    emit_word(W_0129, f);
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST spe66.lst:233 N_GEN 0207 КОМАНДА 00 036 0117 СДА 64+15
// 16-30 Р.1 УКАЗЫВ.СЛОВА-ДЛИНА
// GENERATED/FROM-LST spe66.lst:234 N_GEN 0208 КОМАНДА 00 24 02000 УИА ’2000’ СП
// ВМЕСТЕ С РАБ.ЯЧ.
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036011702402000
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST spe66.lst:235 N_GEN 0209 КОМАНДА 12 013 0005  СЛЦ   5(М12)
// GENERATED/FROM-LST spe66.lst:236 N_GEN 0210 КОМАНДА 12 000 0005 ЗП 5(М12)
// АДРЕС СВОБ.ЯЧ.
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5013000550000005
    emit_word(W_0131, f);
    // === SECTION: СП9Б ===
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST spe66.lst:237 N_GEN 0211 КОМАНДА 00 24 00003 СП9Б УИА 3
// GENERATED/FROM-LST spe66.lst:238 N_GEN 0212 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000300420013
    emit_word(W_0132, f);
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST spe66.lst:239 N_GEN 0213 КОМАНДА 00 012 0000  НТЖ   П1777
// GENERATED/FROM-LST spe66.lst:240 N_GEN 0214 КОМАНДА 07 26 00211 10211 ПО СП28
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 20000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012023136600211
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST spe66.lst:241 N_GEN 0215 КОМАНДА 07 010 0373 10373 СЧ R4
// GENERATED/FROM-LST spe66.lst:242 N_GEN 0216 КОМАНДА 02 22 00000 МОДА (М2) В0
// 2-М УКАЗ.СЛОВЕ-А СП НА МБ
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410037312200000
    emit_word(W_0134, f);
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST spe66.lst:243 N_GEN 0217 КОМАНДА 13 012 0001  НТЖ   1(М13)
// GENERATED/FROM-LST spe66.lst:244 N_GEN 0218 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5412000100110231
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST spe66.lst:245 N_GEN 0219 КОМАНДА 17 24 00042 УИА 34(М17)
// НЕВЕРНО ОБРАЩ.К СП
// GENERATED/FROM-LST spe66.lst:246 N_GEN 0220 КОМАНДА 07 27 00307 10307 ПЕ СП1Б
// НА ВЫДАЧУ ОШ-КИ
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7640004236700307
    emit_word(W_0136, f);
    // === SECTION: СП28 ===
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST spe66.lst:248 N_GEN 0222 КОМАНДА 02 22 00000 СП28 МОДА
// (М2)
// GENERATED/FROM-LST spe66.lst:249 N_GEN 0223 КОМАНДА 13 010 0000  СЧ    (М13)
// COMMENT-SOURCE spe66.be:236 СП ЕСТЬ В КАТАЛОГЕ
// PROVENANCE lst-code LST-PROVED  OBJECT 1220000054100000
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST spe66.lst:250 N_GEN 0224 КОМАНДА 13 25 00001  СЛИА  1(М13)
// GENERATED/FROM-LST spe66.lst:251 N_GEN 0225 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5650000102402000
    emit_word(W_0138, f);
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST spe66.lst:252 N_GEN 0226 КОМАНДА 12 000 0006 ЗП 6(М12)
// УКАЗЫВ.СЛОВО СП
// GENERATED/FROM-LST spe66.lst:253 N_GEN 0227 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5000000602402003
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST spe66.lst:254 N_GEN 0228 КОМАНДА 00 002 0101  РЕГ   ’101’
// GENERATED/FROM-LST spe66.lst:255 N_GEN 0229 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0002010102402000
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST spe66.lst:256 N_GEN 0230 КОМАНДА 12 000 0006  ЗП    6(М12)
// GENERATED/FROM-LST spe66.lst:257 N_GEN 0231 КОМАНДА 12 25 00001  СЛИА  1(М12)
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5000000652500001
    emit_word(W_0141, f);
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST spe66.lst:258 N_GEN 0232 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST spe66.lst:259 N_GEN 0233 КОМАНДА 14 25 77777 СЛИА -1(М14)
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000362577777
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST spe66.lst:260 N_GEN 0234 КОМАНДА 10 25 77777 СЛИА -1(М10)
// GENERATED/FROM-LST spe66.lst:261 N_GEN 0235 КОМАНДА 07 22 00312 10312 МОДА
// СП28А ВСЮ СП ПЕРЕНЕСЛИ В ПАМЯТЬ
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4257777736200312
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST spe66.lst:262 N_GEN 0236 КОМАНДА 14 34 00000  ПИО   (М14)
// GENERATED/FROM-LST spe66.lst:263 N_GEN 0237 КОМАНДА 07 22 00211 10211 МОДА
// СП28
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6340000036200211
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST spe66.lst:264 N_GEN 0238 КОМАНДА 10 35 00000 ПИНО (М10) НЕ
// ПЕРЕН.ВЫЗВАН.АБЗ.В ОЗУ
// GENERATED/FROM-LST spe66.lst:265 N_GEN 0239 КОМАНДА 07 010 0046 10046 СЧ R2
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4350000034100046
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST spe66.lst:266 N_GEN 0240 КОМАНДА 00 011 0134  И     Е23
// GENERATED/FROM-LST spe66.lst:267 N_GEN 0241 КОМАНДА 07 27 00227 10227 ПЕ
// СПМАТ СП МАТЕМАТИЧ.
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011013436700227
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST spe66.lst:268 N_GEN 0242 КОМАНДА 07 010 0044 10044 СЧ НОМ
// GENERATED/FROM-LST spe66.lst:269 N_GEN 0243 КОМАНДА 00 013 0132  СЛЦ   Е25
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410004400130132
    emit_word(W_0147, f);
    // === SECTION: СП28В ===
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST spe66.lst:270 N_GEN 0244 КОМАНДА 07 000 0044 10044 СП28В
// ЗП НОМ
// GENERATED/FROM-LST spe66.lst:271 N_GEN 0245 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400004456400000
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST spe66.lst:272 N_GEN 0246 КОМАНДА 10 24 02000 УИА 1024(М10)
// GENERATED/FROM-LST spe66.lst:273 N_GEN 0247 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// ВЫЗОВ СЛЕДУЮЩ.АБЗАЦА
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4240200073105176
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST spe66.lst:276 N_GEN 0248 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST spe66.lst:277 N_GEN 0249 КОМАНДА 07 30 00211 10211 ПБ СП28
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000337000211
    emit_word(W_0150, f);
    // === SECTION: СПМАТ ===
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST spe66.lst:278 N_GEN 0250 КОМАНДА 07 010 0046 10046 СПМАТ
// СЧ R2 СЛ.С Э66
// GENERATED/FROM-LST spe66.lst:279 N_GEN 0251 КОМАНДА 00 013 0150 СЛЦ Е11
// ТРАКТ+1
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410004600130150
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST spe66.lst:280 N_GEN 0252 КОМАНДА 07 000 0046 10046 ЗП R2
// GENERATED/FROM-LST spe66.lst:281 N_GEN 0253 КОМАНДА 11 24 00001  УИА   1(М11)
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400004646400001
    emit_word(W_0152, f);
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST spe66.lst:282 N_GEN 0254 КОМАНДА 07 010 0046 10046 СП26М
// СЧ R2
// GENERATED/FROM-LST spe66.lst:285 N_GEN 0257 КОМАНДА 00 036 0112  СДА   64+10
// COMMENT-SOURCE spe66.be:270 СБР КСБ           В 12-ТИ РР R4 ФОРМ.ИНФ:
// COMMENT-SOURCE spe66.be:271 СДА 64+38-ТБДТР
// PROVENANCE lst-code LST-PROVED  OBJECT 3410004600360112
    emit_word(W_0153, f);
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST spe66.lst:286 N_GEN 0258 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST spe66.lst:287 N_GEN 0259 КОМАНДА 00 036 0000 СДА 64-ТБДТР
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/N2 R: +literal 00100 -СОСТАВ/ТБДТР=000024 +extra 60000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023100360054
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST spe66.lst:288 N_GEN 0260 КОМАНДА 07 000 0042 10042 ЗП СЛЭК
// GENERATED/FROM-LST spe66.lst:289 N_GEN 0261 КОМАНДА 10 31 0000 ПВ УПРИ(М10)
// GENERATED/N2 R: +ХЛАМ/УПРИ=066655 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400004243166655
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST spe66.lst:290 N_GEN 0262 КОМАНДА 03 010 0000 СЧ ШЗНМБ(М3)
// GENERATED/FROM-LST spe66.lst:291 N_GEN 0263 КОМАНДА 00 036 0000 СДА 64+ССТБД
// GENERATED/N2 L: +СОСТАВ/ШЗНМБ=000051 +extra 00000
// GENERATED/N2 R: +literal 00100 +СОСТАВ/ССТБД=000020 +extra 60000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1410005100360120
    emit_word(W_0156, f);
    // === SECTION: ОФТ ===
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST spe66.lst:292 N_GEN 0264 КОМАНДА 00 011 0000 ОФТ И П77777
// GENERATED/FROM-LST spe66.lst:293 N_GEN 0265 КОМАНДА 17 24 00043 УИА 35(М17)
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011016676400043
    emit_word(W_0157, f);
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST spe66.lst:294 N_GEN 0266 КОМАНДА 07 26 00307 10307 ПО СП1Б
// GENERATED/FROM-LST spe66.lst:295 N_GEN 0267 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660030700400015
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST spe66.lst:296 N_GEN 0268 КОМАНДА -  ПРЕ   2
// GENERATED/FROM-LST spe66.lst:297 N_GEN 0270 КОМАНДА 15 010 0000 СЧ ТБД-1(М15)
// GENERATED/N2 R: +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240000264103777
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST spe66.lst:298 N_GEN 0271 КОМАНДА -  ПРЕ   3
// GENERATED/FROM-LST spe66.lst:299 N_GEN 0273 КОМАНДА 07 012 0042 10042 НТЖ
// СЛЭК
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000334120042
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST spe66.lst:300 N_GEN 0274 КОМАНДА 00 011 0000  И     ТОПЛИС
// GENERATED/FROM-LST spe66.lst:301 N_GEN 0275 КОМАНДА 07 26 00267 10267 ПО ЕСТ
// GENERATED/N2 L: +КИТ/ТОПЛИС=072353 +extra 10000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0111235336600267
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST spe66.lst:302 N_GEN 0276 КОМАНДА -  ПРЕ   2
// GENERATED/FROM-LST spe66.lst:303 N_GEN 0278 КОМАНДА 15 010 0000 СЧ ТБД-1(М15)
// GENERATED/N2 R: +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240000264103777
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST spe66.lst:304 N_GEN 0279 КОМАНДА -  ПРЕ   3
// GENERATED/FROM-LST spe66.lst:305 N_GEN 0281 КОМАНДА 07 30 00235 10235 ПБ ОФТ
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000337000235
    emit_word(W_0163, f);
    // === SECTION: ВОП ===
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST spe66.lst:306 N_GEN 0282 КОМАНДА 02 044 0017 ВОП УИИ
// М17(М2)
// GENERATED/FROM-LST spe66.lst:307 N_GEN 0283 КОМАНДА 15 25 0000 СЛИА
// ТБД-ТОП(М15)
// GENERATED/N2 R: +СОСТАВ/ТБД=004000 -СОСТАВ/ТОП=002000 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1044001766502000
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST spe66.lst:308 N_GEN 0284 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST spe66.lst:309 N_GEN 0285 КОМАНДА 07 000 0376 10376 ЗП РАБ
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000034000376
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST spe66.lst:310 N_GEN 0286 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST spe66.lst:311 N_GEN 0287 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000200360076
    emit_word(W_0166, f);
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST spe66.lst:312 N_GEN 0288 КОМАНДА 00 015 0140  ИЛИ   Е19
// GENERATED/FROM-LST spe66.lst:313 N_GEN 0289 КОМАНДА 07 000 0044 10044 ЗП НОМ
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0015014034000044
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST spe66.lst:314 N_GEN 0290 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST spe66.lst:315 N_GEN 0291 КОМАНДА 00 036 0046  СДА   64-26
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000200360046
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST spe66.lst:316 N_GEN 0292 КОМАНДА 02 24 00000  УИА   0(М2)
// GENERATED/FROM-LST spe66.lst:317 N_GEN 0293 КОМАНДА 10 31 0000 ПВ ПРУ12(М10)
// GENERATED/N2 R: +ХЛАМ/ПРУ12=066650 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1240000043166650
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST spe66.lst:318 N_GEN 0294 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST spe66.lst:319 N_GEN 0295 КОМАНДА 00 036 0034  СДА   64-36
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001500360034
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST spe66.lst:320 N_GEN 0296 КОМАНДА 02 24 00001  УИА   1(М2)
// GENERATED/FROM-LST spe66.lst:321 N_GEN 0297 КОМАНДА 10 31 0000 ПВ ПРУ12(М10)
// GENERATED/N2 R: +ХЛАМ/ПРУ12=066650 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1240000143166650
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST spe66.lst:322 N_GEN 0298 КОМАНДА 00 010 0000  СЧ    ГУС
// GENERATED/FROM-LST spe66.lst:323 N_GEN 0299 КОМАНДА 00 011 0000  И     КРОМЕ
// GENERATED/N2 L: +ДИСП70/ГУС=000474 +extra 00000
// GENERATED/N2 R: +ДИСП70/КРОМЕ=002054 +extra 10000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010047400112054
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST spe66.lst:324 N_GEN 0300 КОМАНДА 00 000 0000  ЗП    ГУС
// GENERATED/FROM-LST spe66.lst:325 N_GEN 0301 КОМАНДА 10 24 76001 УИА
// -1023(М10)
// GENERATED/N2 L: +ДИСП70/ГУС=000474 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000047442476001
    emit_word(W_0173, f);
    // === SECTION: ПЕРЕ ===
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST spe66.lst:326 N_GEN 0302 КОМАНДА 00 24 02002 ПЕРЕ УИА 1026
// GENERATED/FROM-LST spe66.lst:327 N_GEN 0303 КОМАНДА 00 002 0101  РЕГ   65
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200200020101
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST spe66.lst:328 N_GEN 0304 КОМАНДА 10 010 5777 СЧ
// 2048+1023(М10)
// GENERATED/FROM-LST spe66.lst:329 N_GEN 0305 КОМАНДА 10 000 3777 ЗП
// 1024+1023(М10)
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4010577740003777
    emit_word(W_0175, f);
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST spe66.lst:330 N_GEN 0306 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST spe66.lst:333 N_GEN 0309 КОМАНДА 07 22 00256 10256 МОДА
// ПЕРЕ
// COMMENT-SOURCE spe66.be:318 МОДА (М1)
// COMMENT-SOURCE spe66.be:319 ЗП 1023(М10)
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000336200256
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST spe66.lst:334 N_GEN 0310 КОМАНДА 10 37 00000  ЦИКЛ  (М10)
// GENERATED/FROM-LST spe66.lst:335 N_GEN 0311 КОМАНДА 17 044 0002 УИИ М2(М17)
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4370000074440002
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST spe66.lst:336 N_GEN 0312 КОМАНДА 05 044 0017 УИИ М17(М5)
// GENERATED/FROM-LST spe66.lst:337 N_GEN 0313 КОМАНДА 15 044 0001 УИИ М1(М15)
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2444001764440001
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST spe66.lst:341 N_GEN 0314 КОМАНДА 15 31 0000 ПВ ЗАНПРП(М15)
// GENERATED/N2 R: +ДИСП70/ЗАНПРП=004324 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000067104324
    emit_word(W_0179, f);
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST spe66.lst:342 N_GEN 0315 КОМАНДА 01 044 0015 УИИ М15(М1)
// GENERATED/FROM-LST spe66.lst:343 N_GEN 0316 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0444001556400000
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST spe66.lst:344 N_GEN 0317 КОМАНДА 07 22 00160 10160 МОДА
// СП26
// GENERATED/FROM-LST spe66.lst:345 N_GEN 0318 КОМАНДА 11 34 00000  ПИО   (М11)
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620016047400000
    emit_word(W_0181, f);
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST spe66.lst:346 N_GEN 0319 КОМАНДА 10 24 02000 УИА 1024(М10)
// GENERATED/FROM-LST spe66.lst:347 N_GEN 0320 КОМАНДА 07 30 00211 10211 ПБ СП28
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4240200037000211
    emit_word(W_0182, f);
    // === SECTION: ЕСТ ===
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST spe66.lst:348 N_GEN 0321 КОМАНДА 00 042 0015 ЕСТ СЧИ М15
// GENERATED/FROM-LST spe66.lst:349 N_GEN 0322 КОМАНДА 07 000 0376 10376 ЗП РАБ
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001534000376
    emit_word(W_0183, f);
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST spe66.lst:350 N_GEN 0323 КОМАНДА 15 25 77777 СЛИА -1(М15)
// GENERATED/FROM-LST spe66.lst:351 N_GEN 0324 КОМАНДА 00 006 0000  ВЧОБ  АКТБД
// GENERATED/N2 R: +КИТ/АКТБД=072354 +extra 60000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6657777701062354
    emit_word(W_0184, f);
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST spe66.lst:352 N_GEN 0325 КОМАНДА 07 27 00244 10244 ПЕ ВОП
// ТР В ОП
// GENERATED/FROM-LST spe66.lst:353 N_GEN 0326 КОМАНДА 05 044 0017 УИИ М17(М5)
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3670024424440017
    emit_word(W_0185, f);
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST spe66.lst:354 N_GEN 0327 КОМАНДА 15 044 0001 УИИ М1(М15)
// GENERATED/FROM-LST spe66.lst:355 N_GEN 0328 КОМАНДА 15 31 0000 ПВ ЗАНПРП(М15)
// GENERATED/N2 R: +ДИСП70/ЗАНПРП=004324 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6444000167104324
    emit_word(W_0186, f);
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST spe66.lst:356 N_GEN 0329 КОМАНДА 01 044 0015 УИИ М15(М1)
// GENERATED/FROM-LST spe66.lst:357 N_GEN 0330 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0444001500420015
    emit_word(W_0187, f);
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST spe66.lst:358 N_GEN 0331 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST spe66.lst:359 N_GEN 0332 КОМАНДА 00 005 0000  ВЧ    ГРАНЬБ
// GENERATED/N2 R: +ДИСП70/ГРАНЬБ=003232 +extra 50000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036010500053232
    emit_word(W_0188, f);
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST spe66.lst:360 N_GEN 0333 КОМАНДА 07 27 00356 10356 ПЕ МБ
// GENERATED/FROM-LST spe66.lst:361 N_GEN 0334 КОМАНДА 00 010 0000  СЧ    ГРАНЬБ
// GENERATED/N2 R: +ДИСП70/ГРАНЬБ=003232 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670035600103232
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST spe66.lst:362 N_GEN 0335 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/FROM-LST spe66.lst:363 N_GEN 0336 КОМАНДА 07 000 0044 10044 ЗП НОМ
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007334000044
    emit_word(W_0190, f);
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST spe66.lst:364 N_GEN 0337 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST spe66.lst:365 N_GEN 0338 КОМАНДА 07 005 0044 10044 ВЧ НОМ
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001534050044
    emit_word(W_0191, f);
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST spe66.lst:366 N_GEN 0339 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST spe66.lst:367 N_GEN 0340 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001500360050
    emit_word(W_0192, f);
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST spe66.lst:368 N_GEN 0341 КОМАНДА 00 013 0000  СЛЦ   РАБМД
// GENERATED/FROM-LST spe66.lst:369 N_GEN 0342 КОМАНДА 07 000 0044 10044 ЗП НОМ
// GENERATED/N2 L: +ДИСКИ/РАБМД=073430 +extra 30000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0113343034000044
    emit_word(W_0193, f);
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST spe66.lst:370 N_GEN 0343 КОМАНДА 07 30 00364 10364 ПБ ВЫХ
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3700036402200000
    emit_word(W_0194, f);
    // === SECTION: СПОШ ===
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST spe66.lst:372 N_GEN 0344 КОМАНДА 03 044 0015 СПОШ УИИ
// М15(М3)
// GENERATED/FROM-LST spe66.lst:373 N_GEN 0345 КОМАНДА 07 22 00346 10346 МОДА
// ИСКЛ
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1444001536200346
    emit_word(W_0195, f);
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST spe66.lst:374 N_GEN 0346 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST spe66.lst:375 N_GEN 0347 КОМАНДА 00 30  0000  ПБ    АВОСТА
// GENERATED/N2 R: +ДИСП70/АВОСТА=003574 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7240000003003574
    emit_word(W_0196, f);
    // === SECTION: ЧУЖЛИС ===
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST spe66.lst:376 N_GEN 0348 КОМАНДА 17 24 00072 ЧУЖЛИС УИА
// 58(М17)
// GENERATED/FROM-LST spe66.lst:377 N_GEN 0349 КОМАНДА 07 22 00303 10303 МОДА
// СПОШ
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7640007236200303
    emit_word(W_0197, f);
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST spe66.lst:378 N_GEN 0350 КОМАНДА 02 34 00000  ПИО   (М2)
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1340000002200000
    emit_word(W_0198, f);
    // === SECTION: СП1Б ===
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST spe66.lst:380 N_GEN 0351 КОМАНДА 07 010 0044 10044 СП1Б СЧ
// НОМ
// GENERATED/FROM-LST spe66.lst:381 N_GEN 0352 КОМАНДА 17 044 0002 УИИ М2(М17)
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410004474440002
    emit_word(W_0199, f);
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST spe66.lst:383 N_GEN 0353 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ОТДАТЬ ЛИСТ
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000067104516
    emit_word(W_0200, f);
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST spe66.lst:384 N_GEN 0354 КОМАНДА 02 044 0017 УИИ М17(М2)
// GENERATED/FROM-LST spe66.lst:385 N_GEN 0355 КОМАНДА 07 30 00303 10303 ПБ СПОШ
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1044001737000303
    emit_word(W_0201, f);
    // === SECTION: СП28А ===
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST spe66.lst:386 N_GEN 0356 КОМАНДА 03 010 0011 СП28А СЧ
// ’11’(М3)
// GENERATED/FROM-LST spe66.lst:387 N_GEN 0357 КОМАНДА 00 013 0157  СЛЦ   Е4
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1410001100130157
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST spe66.lst:388 N_GEN 0358 КОМАНДА 03 000 0003 ЗП 3(М3) М33
// GENERATED/FROM-LST spe66.lst:389 N_GEN 0359 КОМАНДА 07 30 00345 10345 ПБ СП7Б
// НАИСКЛ.НЕРЕЗ.ИВЫХОД В СП
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1400000337000345
    emit_word(W_0203, f);
    // === SECTION: СП7 ===
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST spe66.lst:390 N_GEN 0360 КОМАНДА 00 010 0000 СП7 СЧ R
// GENERATED/FROM-LST spe66.lst:391 N_GEN 0361 КОМАНДА 00 005 0162 ВЧ Е1
// СЧЕТЧ.СП-1
// GENERATED/N2 L: +ДИСП70/СПR=001461 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010146100050162
    emit_word(W_0204, f);
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST spe66.lst:392 N_GEN 0362 КОМАНДА 00 000 0000  ЗП    R
// GENERATED/FROM-LST spe66.lst:393 N_GEN 0363 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/N2 L: +ДИСП70/СПR=001461 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000146102402003
    emit_word(W_0205, f);
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST spe66.lst:394 N_GEN 0364 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST spe66.lst:395 N_GEN 0365 КОМАНДА 12 010 0000 СЧ (М12) А
// НАЧАЛА СП В ОЗУ
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1220000050100000
    emit_word(W_0206, f);
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST spe66.lst:396 N_GEN 0366 КОМАНДА 07 000 0046 10046 ЗП R2
// GENERATED/FROM-LST spe66.lst:397 N_GEN 0367 КОМАНДА 00 23  0000  МОД   СТРЕЛ
// GENERATED/N2 R: +ДИСП70/СТРЕЛ=001523 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400004602301523
    emit_word(W_0207, f);
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST spe66.lst:398 N_GEN 0368 КОМАНДА 00 22  0000  МОДА  СПНОМ
// GENERATED/FROM-LST spe66.lst:399 N_GEN 0369 КОМАНДА 00 010 0000  СЧ
// GENERATED/N2 L: +ДИСП70/СПНОМ=057740 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0225774000100000
    emit_word(W_0208, f);
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST spe66.lst:400 N_GEN 0370 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST spe66.lst:401 N_GEN 0371 КОМАНДА 12 000 0000  ЗП    (М12)
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1220000050000000
    emit_word(W_0209, f);
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST spe66.lst:402 N_GEN 0372 КОМАНДА 07 010 0046 10046 СЧ R2
// GENERATED/FROM-LST spe66.lst:403 N_GEN 0373 КОМАНДА 00 23  0000  МОД   СТРЕЛ
// GENERATED/N2 R: +ДИСП70/СТРЕЛ=001523 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410004602301523
    emit_word(W_0210, f);
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST spe66.lst:406 N_GEN 0374 КОМАНДА 00 22  0000  МОДА  СПНОМ
// GENERATED/FROM-LST spe66.lst:407 N_GEN 0375 КОМАНДА 00 000 0000  ЗП
// GENERATED/N2 L: +ДИСП70/СПНОМ=057740 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0225774000000000
    emit_word(W_0211, f);
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST spe66.lst:408 N_GEN 0376 КОМАНДА 00 010 0000  СЧ    СТРЕЛ
// GENERATED/FROM-LST spe66.lst:409 N_GEN 0377 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/N2 L: +ДИСП70/СТРЕЛ=001523 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010152300130162
    emit_word(W_0212, f);
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST spe66.lst:410 N_GEN 0378 КОМАНДА 00 000 0000  ЗП    СТРЕЛ
// GENERATED/FROM-LST spe66.lst:411 N_GEN 0379 КОМАНДА 00 012 0000  НТЖ   КСП
// GENERATED/N2 L: +ДИСП70/СТРЕЛ=001523 +extra 00000
// GENERATED/N2 R: +ДИСП70/КСП=001522 +extra 20000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000152300121522
    emit_word(W_0213, f);
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST spe66.lst:412 N_GEN 0380 КОМАНДА 07 27 00327 10327 ПЕ ОКР
// GENERATED/FROM-LST spe66.lst:413 N_GEN 0381 КОМАНДА 00 000 0000  ЗП    СТРЕЛ
// GENERATED/N2 R: +ДИСП70/СТРЕЛ=001523 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670032700001523
    emit_word(W_0214, f);
    // === SECTION: ОКР ===
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST spe66.lst:414 N_GEN 0382 КОМАНДА 07 010 0044 10044 ОКР СЧ
// НОМ
// GENERATED/FROM-LST spe66.lst:415 N_GEN 0383 КОМАНДА 00 012 0141  НТЖ   Е18
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410004400120141
    emit_word(W_0215, f);
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST spe66.lst:416 N_GEN 0384 КОМАНДА 07 000 0044 10044 ЗП НОМ
// GENERATED/FROM-LST spe66.lst:417 N_GEN 0385 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400004473105176
    emit_word(W_0216, f);
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST spe66.lst:418 N_GEN 0386 КОМАНДА 07 010 0046 10046 СЧ R2
// GENERATED/FROM-LST spe66.lst:419 N_GEN 0387 КОМАНДА 07 30 00333 10333 ПБ СП7А
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410004637000333
    emit_word(W_0217, f);
    // === SECTION: СП10 ===
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST spe66.lst:420 N_GEN 0388 КОМАНДА 00 22 0000 СП10 МОДА
// СПНОМ
// GENERATED/FROM-LST spe66.lst:421 N_GEN 0389 КОМАНДА 17 010 0000 СЧ СП-1(М17)
// GENERATED/N2 L: +ДИСП70/СПНОМ=057740 +extra 00000
// GENERATED/N2 R: +ДИСП70/СП=000040 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0225774074100037
    emit_word(W_0218, f);
    // === SECTION: СП7А ===
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST spe66.lst:422 N_GEN 0390 КОМАНДА 07 000 0046 10046 СП7А ЗП
// R2 А СП
// GENERATED/FROM-LST spe66.lst:423 N_GEN 0391 КОМАНДА 00 013 0157  СЛЦ   Е4
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400004600130157
    emit_word(W_0219, f);
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST spe66.lst:424 N_GEN 0392 КОМАНДА 00 040 0016 УИ М16 ВХОД В
// 10-Ю ЯЧ.СП
// GENERATED/FROM-LST spe66.lst:425 N_GEN 0393 КОМАНДА 03 000 0003 ЗП 3(М3) ВХОД
// В 10-Ю ЯЧ.СП
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001614000003
    emit_word(W_0220, f);
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST spe66.lst:426 N_GEN 0394 КОМАНДА 03 010 0001 СЧ 1(М3) РК
// СОХР.
// GENERATED/FROM-LST spe66.lst:427 N_GEN 0395 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1410000102402000
    emit_word(W_0221, f);
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST spe66.lst:428 N_GEN 0396 КОМАНДА 16 100 7772 ЗП -6(М16)
// GENERATED/FROM-LST spe66.lst:429 N_GEN 0397 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7100777202400003
    emit_word(W_0222, f);
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST spe66.lst:430 N_GEN 0398 КОМАНДА 03 010 0011 СЧ ’11’(М3) А
// СВОБ.ЯЧ.
// GENERATED/FROM-LST spe66.lst:431 N_GEN 0399 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1410001102402000
    emit_word(W_0223, f);
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST spe66.lst:432 N_GEN 0400 КОМАНДА 16 100 7775 ЗП -3(М16)
// GENERATED/FROM-LST spe66.lst:433 N_GEN 0401 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7100777502400003
    emit_word(W_0224, f);
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST spe66.lst:434 N_GEN 0402 КОМАНДА 07 010 0046 10046 СЧ R2
// GENERATED/FROM-LST spe66.lst:435 N_GEN 0403 КОМАНДА 03 000 0011 ЗП ’11’(М3) А
// СП
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410004614000011
    emit_word(W_0225, f);
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST spe66.lst:436 N_GEN 0404 КОМАНДА 03 010 0004 СЧ 4(М3)
// М32(ВОЗВРАТ ПОСЛЕ СП)
// GENERATED/FROM-LST spe66.lst:437 N_GEN 0405 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1410000402402000
    emit_word(W_0226, f);
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST spe66.lst:438 N_GEN 0406 КОМАНДА 16 100 7771 ЗП -7(М16)
// GENERATED/FROM-LST spe66.lst:439 N_GEN 0407 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7100777102400003
    emit_word(W_0227, f);
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST spe66.lst:440 N_GEN 0408 КОМАНДА 07 22 00346 10346 МОДА
// ИСКЛ
// GENERATED/FROM-LST spe66.lst:441 N_GEN 0409 КОМАНДА 02 34 00000 ПИО (М2)
// БУФЕР НЕ ПРОСИЛИ
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620034613400000
    emit_word(W_0228, f);
    // === SECTION: СП7Б ===
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST spe66.lst:442 N_GEN 0410 КОМАНДА 07 010 0044 10044 СП7Б СЧ
// НОМ
// GENERATED/FROM-LST spe66.lst:443 N_GEN 0411 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410004467104516
    emit_word(W_0229, f);
    // === SECTION: ИСКЛ ===
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST spe66.lst:444 N_GEN 0412 КОМАНДА 05 010 0102 ИСКЛ СЧ
// Е48-1(М5)
// GENERATED/FROM-LST spe66.lst:445 N_GEN 0413 КОМАНДА 15 31 0000 ПВ ВШГП(М15)
// GENERATED/N2 R: +ВИСП/ВШГП=017762 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2410010267117762
    emit_word(W_0230, f);
    // === SECTION: ИСКЛ1 ===
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST spe66.lst:446 N_GEN 0414 КОМАНДА 07 010 0041 ИСКЛ1 СЧ
// 33(М7)
// GENERATED/FROM-LST spe66.lst:447 N_GEN 0415 КОМАНДА 00 012 0103 НТЖ Е48 +
// ВРЕМЯ РАБОТЫ ЭКСТРАК.
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410004100120103
    emit_word(W_0231, f);
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST spe66.lst:448 N_GEN 0416 КОМАНДА 03 013 0041  СЛЦ   33(М3)
// GENERATED/FROM-LST spe66.lst:449 N_GEN 0417 КОМАНДА 03 000 0041  ЗП    33(М3)
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1413004114000041
    emit_word(W_0232, f);
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST spe66.lst:450 N_GEN 0418 КОМАНДА 00 010 0103  СЧ    Е48
// GENERATED/FROM-LST spe66.lst:451 N_GEN 0419 КОМАНДА 07 000 0041  ЗП    33(М7)
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010010334000041
    emit_word(W_0233, f);
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST spe66.lst:452 N_GEN 0420 КОМАНДА 00 010 0127  СЧ    Е28
// GENERATED/FROM-LST spe66.lst:453 N_GEN 0421 КОМАНДА 00 30  0000  ПБ    БЛИСКВ
// GENERATED/N2 R: +ДИСП70/БЛИСКВ=004511 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010012703004511
    emit_word(W_0234, f);
    // === SECTION: СП20 ===
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST spe66.lst:454 N_GEN 0422 КОМАНДА 07 010 0047 10047 СП20 СЧ
// R3
// GENERATED/FROM-LST spe66.lst:455 N_GEN 0423 КОМАНДА 03 015 0011 ИЛИ ’11’(М3)
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410004714150011
    emit_word(W_0235, f);
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST spe66.lst:456 N_GEN 0424 КОМАНДА 07 23 00375 10375 МОД R7
// GENERATED/FROM-LST spe66.lst:457 N_GEN 0425 КОМАНДА 00 22  0000  МОДА  СПНОМ
// GENERATED/N2 R: +ДИСП70/СПНОМ=057740 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3630037502257740
    emit_word(W_0236, f);
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST spe66.lst:458 N_GEN 0426 КОМАНДА 00 000 0000  ЗП    СП-1
// GENERATED/FROM-LST spe66.lst:459 N_GEN 0427 КОМАНДА 07 30 00132 10132 ПБ
// СПНЕОЗ
// GENERATED/N2 L: +ДИСП70/СП=000040 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000003737000132
    emit_word(W_0237, f);
    // === SECTION: МБ ===
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST spe66.lst:460 N_GEN 0428 КОМАНДА 00 042 0015 МБ СЧИ М15
// GENERATED/FROM-LST spe66.lst:461 N_GEN 0429 КОМАНДА 00 011 0000  И     П37
// GENERATED/N2 R: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001500110515
    emit_word(W_0238, f);
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST spe66.lst:462 N_GEN 0430 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST spe66.lst:463 N_GEN 0431 КОМАНДА 07 000 0044 10044 ЗП НОМ
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007634000044
    emit_word(W_0239, f);
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST spe66.lst:464 N_GEN 0432 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST spe66.lst:465 N_GEN 0433 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001500360105
    emit_word(W_0240, f);
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST spe66.lst:466 N_GEN 0434 КОМАНДА 00 013 0157 СЛЦ Е4 4,5Р-N
// НАПР, 3-1Р -МБ
// GENERATED/FROM-LST spe66.lst:467 N_GEN 0435 КОМАНДА 00 036 0026  СДА   64-42
// COMMENT-SOURCE spe66.be:445 3-1Р -МБ
// PROVENANCE lst-code LST-PROVED  OBJECT 0013015700360026
    emit_word(W_0241, f);
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST spe66.lst:468 N_GEN 0436 КОМАНДА 00 021 0000  РЗБ   НАПРМГ
// GENERATED/FROM-LST spe66.lst:471 N_GEN 0437 КОМАНДА 07 015 0044 10044 ИЛИ НОМ
// НАПР, МБ
// GENERATED/N2 L: +ДИСП70/НАПРМГ=000234 +extra 10000
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0021023434150044
    emit_word(W_0242, f);
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST spe66.lst:472 N_GEN 0438 КОМАНДА 00 015 0140  ИЛИ   Е19
// GENERATED/FROM-LST spe66.lst:473 N_GEN 0439 КОМАНДА 07 000 0044 10044 ЗП НОМ
// COMMENT-SOURCE spe66.be:448 МБ
// PROVENANCE lst-code LST-PROVED  OBJECT 0015014034000044
    emit_word(W_0243, f);
    // === SECTION: ВЫХ ===
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST spe66.lst:474 N_GEN 0440 КОМАНДА 07 22 00160 10160 ВЫХ
// МОДА СП26
// GENERATED/FROM-LST spe66.lst:475 N_GEN 0441 КОМАНДА 11 34 00000  ПИО   (М11)
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620016047400000
    emit_word(W_0244, f);
    // --- WORD 0245 @ 010365 ---
// GENERATED/FROM-LST spe66.lst:476 N_GEN 0442 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST spe66.lst:477 N_GEN 0443 КОМАНДА 00 036 0076 СДА 64-2 ЛИСТ
// ФИЗ.
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000200360076
    emit_word(W_0245, f);
    // --- WORD 0246 @ 010366 ---
// GENERATED/FROM-LST spe66.lst:478 N_GEN 0444 КОМАНДА 07 015 0044 10044 ИЛИ НОМ
// GENERATED/FROM-LST spe66.lst:479 N_GEN 0445 КОМАНДА 00 015 0141  ИЛИ   Е18
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3415004400150141
    emit_word(W_0246, f);
    // --- WORD 0247 @ 010367 ---
// GENERATED/FROM-LST spe66.lst:480 N_GEN 0446 КОМАНДА 07 000 0044 10044 ЗП НОМ
// GENERATED/FROM-LST spe66.lst:481 N_GEN 0447 КОМАНДА 07 30 00224 10224 ПБ
// СП28В
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400004437000224
    emit_word(W_0247, f);
    // === SECTION: NСП1 ===
    // --- WORD 0248 @ 010370 ---
// GENERATED/FROM-LST spe66.lst:482 N_GEN 0448 КОМАНДА 0000053000 000000 NСП1
// КОНД М24В’530’
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000053000000000
    emit_word(W_0248, f);
    // === SECTION: НОМ1 ===
    // --- WORD 0249 @ 010371 ---
// GENERATED/FROM-LST spe66.lst:483 N_GEN 0449 КОМАНДА 0000000000 400170 НОМ1
// КОНД М17В’1’В’170’ 36Т ОС
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000400170
    emit_word(W_0249, f);
    // === SECTION: NСП ===
    // --- WORD 0250 @ 010372 ---
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0250, f);
    // === SECTION: R4 ===
    // --- WORD 0251 @ 010373 ---
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0251, f);
    // === SECTION: R6 ===
    // --- WORD 0252 @ 010374 ---
// COMMENT-SOURCE spe66.be:463 R5 ПАМ 1
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0252, f);
    // === SECTION: R7 ===
    // --- WORD 0253 @ 010375 ---
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0253, f);
    // === SECTION: РАБ ===
    // --- WORD 0254 @ 010376 ---
// GENERATED/FROM-LST: no spe66.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0254, f);
    fclose(f);
    return 0;
}
