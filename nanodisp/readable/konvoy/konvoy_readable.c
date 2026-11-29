// konvoy_readable.c - editable C source for КОНВОЙ (R1).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/konvoy.lst
// SHA256 LST : 21d00517b4e6908238f0216511b247cb35e9bc32ee6c4e4fcc3a9ee32dc76483
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/konvoy.be
// SHA256 BE  : d7fd45089c3fb28ae71836e50507a86bb5b3a3c8484549614c49e03f115a1d80
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/konvoy.be.tab
// SHA256 TAB : 1a313f4a157f4c7adad660f24c5be87e3788e44c78da45f29e7c45522b0bc7f8
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/konvoy.from_nano.bin
// SHA256 REF : a0ecadb6ce4c687d30d0a0db36379850370cbf2a3120cd93b5cfb4fb96f45723
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/konvoy.etalon.bin
// SHA256 ETALON:
// a0ecadb6ce4c687d30d0a0db36379850370cbf2a3120cd93b5cfb4fb96f45723
// ЗОНА зонгп 430744 (0744, cache G0744-L1, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: real konvoy.be lines are tagged
// COMMENT-SOURCE konvoy.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=000340 (224 words, 1344 bytes), base 070000(8), src 'konvoy'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: konvoy.lst / konvoy.be; owner/address from konvoy.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchD-port/konvoy.readable.c.bin";
static const char *SYM_LISTMB = "ЛИСТМБ"; // owner БОЭК1; konvoy.be ВНЕШ
static const char *SYM_E15P1 = "Е15П1"; // owner ДИСП70; konvoy.be ВНЕШ
static const char *SYM_P60 = "П60"; // owner ДИСП70; konvoy.be ВНЕШ
static const char *SYM_VREMYA = "ВРЕМЯ"; // owner ДИСП70; konvoy.be ВНЕШ
static const char *SYM_KUS2 = "КУС2"; // owner ДИСП70; konvoy.be ВНЕШ
static const char *SYM_NZAD = "НЗАД"; // owner ДИСП70; konvoy.be ВНЕШ
static const char *SYM_SHZPOMD = "ШЗПОМД"; // owner ДИСП70; konvoy.be ВНЕШ
static const char *SYM_YAPRMD = "ЯПРМД"; // owner КИТ; konvoy.be ВНЕШ
static const char *SYM_RS = "РС"; // owner ДИСКИ; konvoy.be ВНЕШ
static const char *SYM_ZNEVYP = "ЗНЕВЫП"; // owner ДИСКИ; konvoy.be ВНЕШ
static const char *SYM_ZAV = "ЗАВ"; // owner ДИСКИ; konvoy.be ВНЕШ
static const char *SYM_SOD = "СОД"; // owner ДИСКИ; konvoy.be ВНЕШ
static const char *SYM_TIPOSH = "ТИПОШ"; // owner ДИСКИ; konvoy.be ВНЕШ
static const char *SYM_ZANMD = "ЗАНМД"; // owner ДИСКИ; konvoy.be ВНЕШ
static const char *SYM_MDNEIS = "МДНЕИС"; // owner ДИСКИ; konvoy.be ВНЕШ
static const char *SYM_VYKH1 = "ВЫХ1"; // owner МОТТ; konvoy.be ВНЕШ
static const char *SYM_VYKH2 = "ВЫХ2"; // owner МОТТ; konvoy.be ВНЕШ
static const char *SYM_VYKH3 = "ВЫХ3"; // owner МОТТ; konvoy.be ВНЕШ
static const char *SYM_VYKH4 = "ВЫХ4"; // owner МОТТ; konvoy.be ВНЕШ
static const char *SYM_BAT = "БАТ"; // owner МОТТ; konvoy.be ВНЕШ
static const char *SYM_POR = "ПОР"; // owner МОТТ; konvoy.be ВНЕШ
static const char *SYM_OKNO = "ОКНО"; // owner МОТТ; konvoy.be ВНЕШ
static const char *SYM_UPRER = "УПРЕР"; // owner МОТТ; konvoy.be ВНЕШ
static const char *SYM_UPROTS = "УПРОЦ"; // owner МОТТ; konvoy.be ВНЕШ
static const char *SYM_UOBSCH = "УОБЩ"; // owner МОТТ; konvoy.be ВНЕШ
static const char *SYM_NACHAD1 = "НАЧАД1"; // owner МОТТ; konvoy.be ВНЕШ
static const char *SYM_KONAD1 = "КОНАД1"; // owner МОТТ; konvoy.be ВНЕШ
static const char *SYM_TIP1 = "ТИП1"; // owner МОТТ; konvoy.be ВНЕШ
static const char *SYM_TIP2 = "ТИП2"; // owner МОТТ; konvoy.be ВНЕШ
static const char *SYM_TIP3 = "ТИП3"; // owner МОТТ; konvoy.be ВНЕШ
static const char *SYM_TIP4 = "ТИП4"; // owner МОТТ; konvoy.be ВНЕШ
static const char *SYM_KHOD1 = "ХОД1"; // owner МОТТ; konvoy.be ВНЕШ
static const char *SYM_KHOD2 = "ХОД2"; // owner МОТТ; konvoy.be ВНЕШ
static const char *SYM_KHOD3 = "ХОД3"; // owner МОТТ; konvoy.be ВНЕШ
static const char *SYM_RK71 = "РК71"; // owner МОТТ; konvoy.be ВНЕШ
static const char *TEXT_00 = "4 ∧ Я^ 4 :^ ⩽";
// N_GEN 0171 konvoy.lst:114 OBJECT 0105067601117516 [TESTED]
static const char *TEXT_01 = "_ _ _ 2 А ’";
// N_GEN 0242 konvoy.lst:188 OBJECT 0000000000420033 [PROVED]
static const char *TEXT_02 = "_ _ 1 2 А 6";
// N_GEN 0460 konvoy.lst:414 OBJECT 0000000100420006 [PROVED]
static const char *TEXT_03 = "/ _ _ 9 _ _";
// N_GEN 0486 konvoy.lst:440 OBJECT 0300000002200000 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: konvoy.lst КОМАНДА/N ГЕН; konvoy.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 224 // ДЛИНА ПРОГ=000340
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000100_LISTMB = 64;
// 0000100(8) ЛИСТМБ owner БОЭК1; konvoy.be ВНЕШ
static const int A_000166_E15P1 = 118;
// 0000166(8) Е15П1 owner ДИСП70; konvoy.be ВНЕШ
static const int A_000531_P60 = 345;
// 0000531(8) П60 owner ДИСП70; konvoy.be ВНЕШ
static const int A_001345_VREMYA = 741;
// 0001345(8) ВРЕМЯ owner ДИСП70; konvoy.be ВНЕШ
static const int A_002111_KUS2 = 1097;
// 0002111(8) КУС2 owner ДИСП70; konvoy.be ВНЕШ
static const int A_002222_NZAD = 1170;
// 0002222(8) НЗАД owner ДИСП70; konvoy.be ВНЕШ
static const int A_003762_SHZPOMD = 2034;
// 0003762(8) ШЗПОМД owner ДИСП70; konvoy.be ВНЕШ
static const int A_072146_YAPRMD = 29798;
// 0072146(8) ЯПРМД owner КИТ; konvoy.be ВНЕШ
static const int A_073361_RS = 30449;
// 0073361(8) РС owner ДИСКИ; konvoy.be ВНЕШ
static const int A_073362_ZNEVYP = 30450;
// 0073362(8) ЗНЕВЫП owner ДИСКИ; konvoy.be ВНЕШ
static const int A_073370_ZAV = 30456;
// 0073370(8) ЗАВ owner ДИСКИ; konvoy.be ВНЕШ
static const int A_073377_SOD = 30463;
// 0073377(8) СОД owner ДИСКИ; konvoy.be ВНЕШ
static const int A_073401_TIPOSH = 30465;
// 0073401(8) ТИПОШ owner ДИСКИ; konvoy.be ВНЕШ
static const int A_073410_ZANMD = 30472;
// 0073410(8) ЗАНМД owner ДИСКИ; konvoy.be ВНЕШ
static const int A_073412_MDNEIS = 30474;
// 0073412(8) МДНЕИС owner ДИСКИ; konvoy.be ВНЕШ
static const int A_077477_VYKH1 = 32575;
// 0077477(8) ВЫХ1 owner МОТТ; konvoy.be ВНЕШ
static const int A_077500_VYKH2 = 32576;
// 0077500(8) ВЫХ2 owner МОТТ; konvoy.be ВНЕШ
static const int A_077501_VYKH3 = 32577;
// 0077501(8) ВЫХ3 owner МОТТ; konvoy.be ВНЕШ
static const int A_077502_VYKH4 = 32578;
// 0077502(8) ВЫХ4 owner МОТТ; konvoy.be ВНЕШ
static const int A_077505_BAT = 32581;
// 0077505(8) БАТ owner МОТТ; konvoy.be ВНЕШ
static const int A_077515_POR = 32589;
// 0077515(8) ПОР owner МОТТ; konvoy.be ВНЕШ
static const int A_077516_OKNO = 32590;
// 0077516(8) ОКНО owner МОТТ; konvoy.be ВНЕШ
static const int A_077517_UPRER = 32591;
// 0077517(8) УПРЕР owner МОТТ; konvoy.be ВНЕШ
static const int A_077520_UPROTS = 32592;
// 0077520(8) УПРОЦ owner МОТТ; konvoy.be ВНЕШ
static const int A_077521_UOBSCH = 32593;
// 0077521(8) УОБЩ owner МОТТ; konvoy.be ВНЕШ
static const int A_077522_NACHAD1 = 32594;
// 0077522(8) НАЧАД1 owner МОТТ; konvoy.be ВНЕШ
static const int A_077523_KONAD1 = 32595;
// 0077523(8) КОНАД1 owner МОТТ; konvoy.be ВНЕШ
static const int A_077526_TIP1 = 32598;
// 0077526(8) ТИП1 owner МОТТ; konvoy.be ВНЕШ
static const int A_077527_TIP2 = 32599;
// 0077527(8) ТИП2 owner МОТТ; konvoy.be ВНЕШ
static const int A_077530_TIP3 = 32600;
// 0077530(8) ТИП3 owner МОТТ; konvoy.be ВНЕШ
static const int A_077531_TIP4 = 32601;
// 0077531(8) ТИП4 owner МОТТ; konvoy.be ВНЕШ
static const int A_077536_KHOD1 = 32606;
// 0077536(8) ХОД1 owner МОТТ; konvoy.be ВНЕШ
static const int A_077537_KHOD2 = 32607;
// 0077537(8) ХОД2 owner МОТТ; konvoy.be ВНЕШ
static const int A_077540_KHOD3 = 32608;
// 0077540(8) ХОД3 owner МОТТ; konvoy.be ВНЕШ
static const int A_077541_RK71 = 32609;
// 0077541(8) РК71 owner МОТТ; konvoy.be ВНЕШ
static const long long W_0000 = 5013284614535;
// N_GEN 0092 konvoy.lst:33 OBJECT 0110747703070607 [TESTED] N2 L:
// +МОТТ/ВЫХ1=077477 +extra 00000
static const long long W_0001 = 5013301391775;
// N_GEN 0094 konvoy.lst:35 OBJECT 0110750003070637 [TESTED] N2 L:
// +МОТТ/ВЫХ2=077500 +extra 00000
static const long long W_0002 = 5013318169023;
// N_GEN 0096 konvoy.lst:37 OBJECT 0110750103070677 [TESTED] N2 L:
// +МОТТ/ВЫХ3=077501 +extra 00000
static const long long W_0003 = 5013334946267;
// N_GEN 0098 konvoy.lst:39 OBJECT 0110750203070733 [TESTED] N2 L:
// +МОТТ/ВЫХ4=077502 +extra 00000
static const long long W_0004 = 0;
// N_GEN konvoy.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0005 = 0;
// N_GEN konvoy.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0006 = 0;
// N_GEN konvoy.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0007 = 258385182334990;
// N_GEN 0104 konvoy.lst:45 OBJECT 7257777500420016 [PROVED]
static const long long W_0008 = 257835527700287;
// N_GEN 0106 konvoy.lst:47 OBJECT 7250000302377477 [TESTED] N2 R:
// +МОТТ/ВЫХ1=077477 +extra 00000
static const long long W_0009 = 12094628204351;
// N_GEN 0108 konvoy.lst:49 OBJECT 0260000001107477 [TESTED] N2 R:
// +МОТТ/ВЫХ1=077477 +extra 00000
static const long long W_0010 = 620455321431;
// N_GEN 0110 konvoy.lst:51 OBJECT 0011016601157527 [TESTED] N2 L:
// +ДИСП70/Е15П1=000166 +extra 10000
static const long long W_0011 = 4464098709325;
// N_GEN 0112 konvoy.lst:53 OBJECT 0100754101107515 [TESTED] N2 L:
// +МОТТ/РК71=077541 +extra 00000
static const long long W_0012 = 757525159758;
// N_GEN 0114 konvoy.lst:55 OBJECT 0013014001117516 [TESTED] N2 R:
// +МОТТ/ОКНО=077516 +extra 10000
static const long long W_0013 = 4463763128766;
// N_GEN 0116 konvoy.lst:57 OBJECT 0100751501000676 [TESTED] N2 L:
// +МОТТ/ПОР=077515 +extra 00000
static const long long W_0014 = 562187853864;
// N_GEN 0118 konvoy.lst:59 OBJECT 0010134500360050 [TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0015 = 5357116383073;
// N_GEN 0120 konvoy.lst:61 OBJECT 0115751501157541 [TESTED] N2 L:
// +МОТТ/ПОР=077515 +extra 50000
static const long long W_0016 = 10992146710528;
// N_GEN 0122 konvoy.lst:63 OBJECT 0237751700000000 [TESTED] N2 L:
// +МОТТ/УПРЕР=077517 +extra 00000
static const long long W_0017 = 2336915316770;
// N_GEN 0124 konvoy.lst:65 OBJECT 0042003300360042 [PROVED]
static const long long W_0018 = 4464098549774;
// N_GEN 0126 konvoy.lst:67 OBJECT 0100754100420016 [TESTED] N2 L:
// +МОТТ/РК71=077541 +extra 00000
static const long long W_0019 = 2062406704993;
// N_GEN 0128 konvoy.lst:69 OBJECT 0036006101157541 [TESTED] N2 R:
// +МОТТ/РК71=077541 +extra 50000
static const long long W_0020 = 10992146710529;
// N_GEN 0130 konvoy.lst:71 OBJECT 0237751700000001 [TESTED] N2 L:
// +МОТТ/УПРЕР=077517 +extra 00000
static const long long W_0021 = 583895668480;
// N_GEN 0132 konvoy.lst:73 OBJECT 0010376271153400 [TESTED] N2 L:
// +ДИСП70/ШЗПОМД=003762 +extra 00000
static const long long W_0022 = 10992146710530;
// N_GEN 0134 konvoy.lst:75 OBJECT 0237751700000002 [TESTED] N2 L:
// +МОТТ/УПРЕР=077517 +extra 00000
static const long long W_0023 = 251257315524431;
// N_GEN 0136 konvoy.lst:77 OBJECT 7110214702377517 [TESTED] N2 L:
// +КИТ/ЯПРМД=072146 +literal 00001 +extra 00000
static const long long W_0024 = 65045576;
// N_GEN 0138 konvoy.lst:81 OBJECT 0000000370102110 [TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0025 = 10992146710532;
// N_GEN 0140 konvoy.lst:83 OBJECT 0237751700000004 [TESTED] N2 L:
// +МОТТ/УПРЕР=077517 +extra 00000
static const long long W_0026 = 5013552545630;
// N_GEN 0142 konvoy.lst:85 OBJECT 0110751701137536 [TESTED] N2 L:
// +МОТТ/УПРЕР=077517 +extra 00000
static const long long W_0027 = 4463796727635;
// N_GEN 0144 konvoy.lst:87 OBJECT 0100751701127523 [TESTED] N2 L:
// +МОТТ/УПРЕР=077517 +extra 00000
static const long long W_0028 = 10991879028736;
// N_GEN 0146 konvoy.lst:89 OBJECT 0237747702700000 [TESTED] N2 L:
// +МОТТ/ВЫХ1=077477 +extra 00000
static const long long W_0029 = 5013602832207;
// N_GEN 0148 konvoy.lst:91 OBJECT 0110752201007517 [TESTED] N2 L:
// +МОТТ/НАЧАД1=077522 +extra 00000
static const long long W_0030 = 10991879061504;
// N_GEN 0150 konvoy.lst:93 OBJECT 0237747703000000 [TESTED] N2 L:
// +МОТТ/ВЫХ1=077477 +extra 00000
static const long long W_0031 = 258385182334990;
// N_GEN 0157 konvoy.lst:100 OBJECT 7257777500420016 [PROVED]
static const long long W_0032 = 257835527700288;
// N_GEN 0159 konvoy.lst:102 OBJECT 7250000302377500 [TESTED] N2 R:
// +МОТТ/ВЫХ2=077500 +extra 00000
static const long long W_0033 = 12094628204352;
// N_GEN 0161 konvoy.lst:104 OBJECT 0260000001107500 [TESTED] N2 R:
// +МОТТ/ВЫХ2=077500 +extra 00000
static const long long W_0034 = 620455321430;
// N_GEN 0163 konvoy.lst:106 OBJECT 0011016601157526 [TESTED] N2 L:
// +ДИСП70/Е15П1=000166 +extra 10000
static const long long W_0035 = 4464115486541;
// N_GEN 0165 konvoy.lst:108 OBJECT 0100754201107515 [TESTED] N2 L:
// +МОТТ/РК71=077541 +literal 00001 +extra 00000
static const long long W_0036 = 757525159758;
// N_GEN 0167 konvoy.lst:110 OBJECT 0013014001117516 [TESTED] N2 R:
// +МОТТ/ОКНО=077516 +extra 10000
static const long long W_0037 = 4463762919517;
// N_GEN 0169 konvoy.lst:112 OBJECT 0100751500150135 [TESTED] N2 L:
// +МОТТ/ПОР=077515 +extra 00000
static const long long W_0038 = 4749126836046;
// N_GEN 0171 konvoy.lst:114 OBJECT 0105067601117516 [TESTED] N2 R:
// +МОТТ/ОКНО=077516 +extra 10000
static const long long W_0039 = 2062960054617;
// N_GEN 0173 konvoy.lst:116 OBJECT 0036012200050531 [TESTED] N2 R:
// +ДИСП70/П60=000531 +extra 50000
static const long long W_0040 = 13132567289856;
// N_GEN 0175 konvoy.lst:118 OBJECT 0277065200420000 [PROVED]
static const long long W_0041 = 4463629238272;
// N_GEN 0177 konvoy.lst:120 OBJECT 0100750502200000 [TESTED] N2 L:
// +МОТТ/БАТ=077505 +extra 00000
static const long long W_0042 = 562187853864;
// N_GEN 0178 konvoy.lst:122 OBJECT 0010134500360050 [TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0043 = 5357116383074;
// N_GEN 0180 konvoy.lst:124 OBJECT 0115751501157542 [TESTED] N2 L:
// +МОТТ/ПОР=077515 +extra 50000
static const long long W_0044 = 10992163487744;
// N_GEN 0182 konvoy.lst:126 OBJECT 0237752000000000 [TESTED] N2 L:
// +МОТТ/УПРОЦ=077520 +extra 00000
static const long long W_0045 = 2336512663571;
// N_GEN 0184 konvoy.lst:128 OBJECT 0042000300360023 [PROVED]
static const long long W_0046 = 4464115327003;
// N_GEN 0186 konvoy.lst:130 OBJECT 0100754200420033 [TESTED] N2 L:
// +МОТТ/РК71=077541 +literal 00001 +extra 00000
static const long long W_0047 = 2062155046754;
// N_GEN 0188 konvoy.lst:132 OBJECT 0036004201157542 [TESTED] N2 R:
// +МОТТ/РК71=077541 +literal 00001 +extra 50000
static const long long W_0048 = 4464115326990;
// N_GEN 0190 konvoy.lst:134 OBJECT 0100754200420016 [TESTED] N2 L:
// +МОТТ/РК71=077541 +literal 00001 +extra 00000
static const long long W_0049 = 2062406704994;
// N_GEN 0192 konvoy.lst:136 OBJECT 0036006101157542 [TESTED] N2 R:
// +МОТТ/РК71=077541 +literal 00001 +extra 50000
static const long long W_0050 = 4464115326980;
// N_GEN 0194 konvoy.lst:138 OBJECT 0100754200420004 [TESTED] N2 L:
// +МОТТ/РК71=077541 +literal 00001 +extra 00000
static const long long W_0051 = 5357469040464;
// N_GEN 0196 konvoy.lst:140 OBJECT 0115754202377520 [TESTED] N2 L:
// +МОТТ/РК71=077541 +literal 00001 +extra 50000
static const long long W_0052 = 16812018;
// N_GEN 0198 konvoy.lst:142 OBJECT 0000000100103762 [TESTED] N2 R:
// +ДИСП70/ШЗПОМД=003762 +extra 00000
static const long long W_0053 = 10992163487746;
// N_GEN 0200 konvoy.lst:146 OBJECT 0237752000000002 [TESTED] N2 L:
// +МОТТ/УПРОЦ=077520 +extra 00000
static const long long W_0054 = 251268338155344;
// N_GEN 0202 konvoy.lst:148 OBJECT 7110337002377520 [TESTED] N2 L:
// +ДИСКИ/ЗАВ=073370 +extra 00000
static const long long W_0055 = 50628338;
// N_GEN 0204 konvoy.lst:150 OBJECT 0000000301103362 [TESTED] N2 R:
// +ДИСКИ/ЗНЕВЫП=073362 +extra 00000
static const long long W_0056 = 10992163487748;
// N_GEN 0206 konvoy.lst:152 OBJECT 0237752000000004 [TESTED] N2 L:
// +МОТТ/УПРОЦ=077520 +extra 00000
static const long long W_0057 = 5013569322847;
// N_GEN 0208 konvoy.lst:154 OBJECT 0110752001137537 [TESTED] N2 L:
// +МОТТ/УПРОЦ=077520 +extra 00000
static const long long W_0058 = 4463813504852;
// N_GEN 0210 konvoy.lst:156 OBJECT 0100752001127524 [TESTED] N2 L:
// +МОТТ/УПРОЦ=077520 +extra 00000
static const long long W_0059 = 10991895805952;
// N_GEN 0212 konvoy.lst:158 OBJECT 0237750002700000 [TESTED] N2 L:
// +МОТТ/ВЫХ2=077500 +extra 00000
static const long long W_0060 = 5013619609424;
// N_GEN 0214 konvoy.lst:160 OBJECT 0110752301007520 [TESTED] N2 L:
// +МОТТ/КОНАД1=077523 +extra 00000
static const long long W_0061 = 10991895838720;
// N_GEN 0216 konvoy.lst:162 OBJECT 0237750003000000 [TESTED] N2 L:
// +МОТТ/ВЫХ2=077500 +extra 00000
static const long long W_0062 = 0;
// N_GEN konvoy.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0063 = 258385182334990;
// N_GEN 0224 konvoy.lst:170 OBJECT 7257777500420016 [PROVED]
static const long long W_0064 = 257835527700289;
// N_GEN 0226 konvoy.lst:172 OBJECT 7250000302377501 [TESTED] N2 R:
// +МОТТ/ВЫХ3=077501 +extra 00000
static const long long W_0065 = 12094628204353;
// N_GEN 0228 konvoy.lst:174 OBJECT 0260000001107501 [TESTED] N2 R:
// +МОТТ/ВЫХ3=077501 +extra 00000
static const long long W_0066 = 620455321432;
// N_GEN 0230 konvoy.lst:176 OBJECT 0011016601157530 [TESTED] N2 L:
// +ДИСП70/Е15П1=000166 +extra 10000
static const long long W_0067 = 4464132263757;
// N_GEN 0232 konvoy.lst:178 OBJECT 0100754301107515 [TESTED] N2 L:
// +МОТТ/РК71=077541 +literal 00002 +extra 00000
static const long long W_0068 = 757525159758;
// N_GEN 0234 konvoy.lst:180 OBJECT 0013014001117516 [TESTED] N2 R:
// +МОТТ/ОКНО=077516 +extra 10000
static const long long W_0069 = 4463762899685;
// N_GEN 0236 konvoy.lst:182 OBJECT 0100751500101345 [TESTED] N2 L:
// +МОТТ/ПОР=077515 +extra 00000
static const long long W_0070 = 2062255710029;
// N_GEN 0238 konvoy.lst:184 OBJECT 0036005001157515 [TESTED] N2 R:
// +МОТТ/ПОР=077515 +extra 50000
static const long long W_0071 = 5357485817681;
// N_GEN 0240 konvoy.lst:186 OBJECT 0115754302377521 [TESTED] N2 L:
// +МОТТ/РК71=077541 +literal 00002 +extra 50000
static const long long W_0072 = 139291;
// N_GEN 0242 konvoy.lst:188 OBJECT 0000000000420033 [PROVED]
static const long long W_0073 = 2062154993507;
// N_GEN 0244 konvoy.lst:190 OBJECT 0036004201007543 [TESTED] N2 R:
// +МОТТ/РК71=077541 +literal 00002 +extra 00000
static const long long W_0074 = 2336697212977;
// N_GEN 0246 konvoy.lst:192 OBJECT 0042001600360061 [PROVED]
static const long long W_0075 = 5357485428579;
// N_GEN 0248 konvoy.lst:194 OBJECT 0115754301007543 [TESTED] N2 L:
// +МОТТ/РК71=077541 +literal 00002 +extra 50000
static const long long W_0076 = 2336613523299;
// N_GEN 0250 konvoy.lst:196 OBJECT 0042001101157543 [TESTED] N2 R:
// +МОТТ/РК71=077541 +literal 00002 +extra 50000
static const long long W_0077 = 10992180264961;
// N_GEN 0252 konvoy.lst:198 OBJECT 0237752100000001 [TESTED] N2 L:
// +МОТТ/УОБЩ=077521 +extra 00000
static const long long W_0078 = 2336562995234;
// N_GEN 0254 konvoy.lst:200 OBJECT 0042000600360042 [PROVED]
static const long long W_0079 = 4464132104205;
// N_GEN 0256 konvoy.lst:202 OBJECT 0100754300420015 [TESTED] N2 L:
// +МОТТ/РК71=077541 +literal 00002 +extra 00000
static const long long W_0080 = 2062406704995;
// N_GEN 0258 konvoy.lst:204 OBJECT 0036006101157543 [TESTED] N2 R:
// +МОТТ/РК71=077541 +literal 00002 +extra 50000
static const long long W_0081 = 912983195473;
// N_GEN 0260 konvoy.lst:206 OBJECT 0015222202377521 [TESTED] N2 L:
// +ДИСП70/НЗАД=002222 +extra 50000
static const long long W_0082 = 48531209;
// N_GEN 0262 konvoy.lst:208 OBJECT 0000000271103411 [TESTED] N2 R:
// +ДИСКИ/ЗАНМД=073410 +literal 00001 +extra 00000
static const long long W_0083 = 251612254306129;
// N_GEN 0264 konvoy.lst:212 OBJECT 7115341302377521 [TESTED] N2 L:
// +ДИСКИ/МДНЕИС=073412 +literal 00001 +extra 50000
static const long long W_0084 = 57704512;
// N_GEN 0266 konvoy.lst:214 OBJECT 0000000334100100 [TESTED] N2 R:
// +БОЭК1/ЛИСТМБ=000100 +extra 00000
static const long long W_0085 = 10992180264964;
// N_GEN 0268 konvoy.lst:216 OBJECT 0237752100000004 [TESTED] N2 L:
// +МОТТ/УОБЩ=077521 +extra 00000
static const long long W_0086 = 5013586100064;
// N_GEN 0270 konvoy.lst:218 OBJECT 0110752101137540 [TESTED] N2 L:
// +МОТТ/УОБЩ=077521 +extra 00000
static const long long W_0087 = 4463830282069;
// N_GEN 0272 konvoy.lst:220 OBJECT 0100752101127525 [TESTED] N2 L:
// +МОТТ/УОБЩ=077521 +extra 00000
static const long long W_0088 = 10991912583168;
// N_GEN 0274 konvoy.lst:222 OBJECT 0237750102700000 [TESTED] N2 L:
// +МОТТ/ВЫХ3=077501 +extra 00000
static const long long W_0089 = 5013636386641;
// N_GEN 0276 konvoy.lst:224 OBJECT 0110752401007521 [TESTED] N2 L:
// +МОТТ/КОНАД1=077523 +literal 00001 +extra 00000
static const long long W_0090 = 10991912615936;
// N_GEN 0278 konvoy.lst:226 OBJECT 0237750103000000 [TESTED] N2 L:
// +МОТТ/ВЫХ3=077501 +extra 00000
static const long long W_0091 = 5013334167670;
// N_GEN 0283 konvoy.lst:231 OBJECT 0110750200110166 [TESTED] N2 L:
// +МОТТ/ВЫХ4=077502 +extra 00000
static const long long W_0092 = 5357317656419;
// N_GEN 0285 konvoy.lst:233 OBJECT 0115753101007543 [TESTED] N2 L:
// +МОТТ/ТИП4=077531 +extra 50000
static const long long W_0093 = 5013518725216;
// N_GEN 0287 konvoy.lst:235 OBJECT 0110751500130140 [TESTED] N2 L:
// +МОТТ/ПОР=077515 +extra 00000
static const long long W_0094 = 5082255200077;
// N_GEN 0289 konvoy.lst:237 OBJECT 0111751601007515 [TESTED] N2 L:
// +МОТТ/ОКНО=077516 +extra 10000
static const long long W_0095 = 562187853864;
// N_GEN 0291 konvoy.lst:239 OBJECT 0010134500360050 [TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0096 = 5357116383075;
// N_GEN 0293 konvoy.lst:241 OBJECT 0115751501157543 [TESTED] N2 L:
// +МОТТ/ПОР=077515 +extra 50000
static const long long W_0097 = 10991995716597;
// N_GEN 0295 konvoy.lst:243 OBJECT 0237750600001765 [TESTED] N2 L:
// +МОТТ/БАТ=077505 +literal 00001 +extra 00000
static const long long W_0098 = 2336915316770;
// N_GEN 0297 konvoy.lst:245 OBJECT 0042003300360042 [PROVED]
static const long long W_0099 = 4464132104206;
// N_GEN 0299 konvoy.lst:247 OBJECT 0100754300420016 [TESTED] N2 L:
// +МОТТ/РК71=077541 +literal 00002 +extra 00000
static const long long W_0100 = 2062406704995;
// N_GEN 0301 konvoy.lst:249 OBJECT 0036006101157543 [TESTED] N2 R:
// +МОТТ/РК71=077541 +literal 00002 +extra 50000
static const long long W_0101 = 4464132104196;
// N_GEN 0303 konvoy.lst:251 OBJECT 0100754300420004 [TESTED] N2 L:
// +МОТТ/РК71=077541 +literal 00002 +extra 00000
static const long long W_0102 = 5357485817670;
// N_GEN 0305 konvoy.lst:253 OBJECT 0115754302377506 [TESTED] N2 L:
// +МОТТ/РК71=077541 +literal 00002 +extra 50000
static const long long W_0103 = 17012393729;
// N_GEN 0307 konvoy.lst:255 OBJECT 0000176601103401 [TESTED] N2 R:
// +ДИСКИ/ТИПОШ=073401 +extra 00000
static const long long W_0104 = 10991995716599;
// N_GEN 0309 konvoy.lst:257 OBJECT 0237750600001767 [TESTED] N2 L:
// +МОТТ/БАТ=077505 +literal 00001 +extra 00000
static const long long W_0105 = 251268338155334;
// N_GEN 0311 konvoy.lst:259 OBJECT 7110337002377506 [TESTED] N2 L:
// +ДИСКИ/ЗАВ=073370 +extra 00000
static const long long W_0106 = 17045948145;
// N_GEN 0313 konvoy.lst:261 OBJECT 0000177001103361 [TESTED] N2 R:
// +ДИСКИ/РС=073361 +extra 00000
static const long long W_0107 = 10991995716601;
// N_GEN 0315 konvoy.lst:263 OBJECT 0237750600001771 [TESTED] N2 L:
// +МОТТ/БАТ=077505 +literal 00001 +extra 00000
static const long long W_0108 = 10991929393152;
// N_GEN 0317 konvoy.lst:265 OBJECT 0237750203000000 [TESTED] N2 L:
// +МОТТ/ВЫХ4=077502 +extra 00000
static const long long W_0109 = 0;
// N_GEN konvoy.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0110 = 0;
// N_GEN konvoy.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0111 = 0;
// N_GEN konvoy.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0112 = 0;
// N_GEN konvoy.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0113 = 0;
// N_GEN konvoy.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0114 = 0;
// N_GEN konvoy.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0115 = 0;
// N_GEN konvoy.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0116 = 0;
// N_GEN konvoy.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0117 = 0;
// N_GEN konvoy.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0118 = 0;
// N_GEN konvoy.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0119 = 0;
// N_GEN konvoy.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0120 = 0;
// N_GEN konvoy.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0121 = 0;
// N_GEN konvoy.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0122 = 0;
// N_GEN konvoy.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0123 = 0;
// N_GEN konvoy.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0124 = 0;
// N_GEN konvoy.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0125 = 0;
// N_GEN konvoy.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0126 = 0;
// N_GEN konvoy.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0127 = 0;
// N_GEN konvoy.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0128 = 5013284614535;
// N_GEN 0324 konvoy.lst:272 OBJECT 0110747703070607 [TESTED] N2 L:
// +МОТТ/ВЫХ1=077477 +extra 00000
static const long long W_0129 = 5013301391772;
// N_GEN 0326 konvoy.lst:276 OBJECT 0110750003070634 [TESTED] N2 L:
// +МОТТ/ВЫХ2=077500 +extra 00000
static const long long W_0130 = 5013318169012;
// N_GEN 0328 konvoy.lst:278 OBJECT 0110750103070664 [TESTED] N2 L:
// +МОТТ/ВЫХ3=077501 +extra 00000
static const long long W_0131 = 5013334946254;
// N_GEN 0330 konvoy.lst:280 OBJECT 0110750203070716 [TESTED] N2 L:
// +МОТТ/ВЫХ4=077502 +extra 00000
static const long long W_0132 = 0;
// N_GEN konvoy.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0133 = 0;
// N_GEN konvoy.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0134 = 0;
// N_GEN konvoy.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0135 = 5013283836022;
// N_GEN 0336 konvoy.lst:286 OBJECT 0110747700110166 [TESTED] N2 L:
// +МОТТ/ВЫХ1=077477 +extra 00000
static const long long W_0136 = 5357284101985;
// N_GEN 0338 konvoy.lst:288 OBJECT 0115752701007541 [TESTED] N2 L:
// +МОТТ/ТИП2=077527 +extra 50000
static const long long W_0137 = 5013518725216;
// N_GEN 0340 konvoy.lst:290 OBJECT 0110751500130140 [TESTED] N2 L:
// +МОТТ/ПОР=077515 +extra 00000
static const long long W_0138 = 5082255200077;
// N_GEN 0342 konvoy.lst:292 OBJECT 0111751601007515 [TESTED] N2 L:
// +МОТТ/ОКНО=077516 +extra 10000
static const long long W_0139 = 562187853864;
// N_GEN 0344 konvoy.lst:294 OBJECT 0010134500360050 [TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0140 = 5357116383073;
// N_GEN 0346 konvoy.lst:296 OBJECT 0115751501157541 [TESTED] N2 L:
// +МОТТ/ПОР=077515 +extra 50000
static const long long W_0141 = 10992146710528;
// N_GEN 0348 konvoy.lst:298 OBJECT 0237751700000000 [TESTED] N2 L:
// +МОТТ/УПРЕР=077517 +extra 00000
static const long long W_0142 = 2336915316770;
// N_GEN 0350 konvoy.lst:300 OBJECT 0042003300360042 [PROVED]
static const long long W_0143 = 4464098549774;
// N_GEN 0352 konvoy.lst:302 OBJECT 0100754100420016 [TESTED] N2 L:
// +МОТТ/РК71=077541 +extra 00000
static const long long W_0144 = 2062406704993;
// N_GEN 0354 konvoy.lst:304 OBJECT 0036006101157541 [TESTED] N2 R:
// +МОТТ/РК71=077541 +extra 50000
static const long long W_0145 = 10992146710529;
// N_GEN 0356 konvoy.lst:306 OBJECT 0237751700000001 [TESTED] N2 L:
// +МОТТ/УПРЕР=077517 +extra 00000
static const long long W_0146 = 583895668480;
// N_GEN 0358 konvoy.lst:308 OBJECT 0010376271153400 [TESTED] N2 L:
// +ДИСП70/ШЗПОМД=003762 +extra 00000
static const long long W_0147 = 10992146710530;
// N_GEN 0360 konvoy.lst:310 OBJECT 0237751700000002 [TESTED] N2 L:
// +МОТТ/УПРЕР=077517 +extra 00000
static const long long W_0148 = 251257315524431;
// N_GEN 0362 konvoy.lst:312 OBJECT 7110214702377517 [TESTED] N2 L:
// +КИТ/ЯПРМД=072146 +literal 00001 +extra 00000
static const long long W_0149 = 65045576;
// N_GEN 0364 konvoy.lst:314 OBJECT 0000000370102110 [TESTED] N2 R:
// +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
static const long long W_0150 = 10992146710532;
// N_GEN 0366 konvoy.lst:316 OBJECT 0237751700000004 [TESTED] N2 L:
// +МОТТ/УПРЕР=077517 +extra 00000
static const long long W_0151 = 5013552545630;
// N_GEN 0368 konvoy.lst:318 OBJECT 0110751701137536 [TESTED] N2 L:
// +МОТТ/УПРЕР=077517 +extra 00000
static const long long W_0152 = 4463796727635;
// N_GEN 0370 konvoy.lst:320 OBJECT 0100751701127523 [TESTED] N2 L:
// +МОТТ/УПРЕР=077517 +extra 00000
static const long long W_0153 = 10991879028736;
// N_GEN 0372 konvoy.lst:322 OBJECT 0237747702700000 [TESTED] N2 L:
// +МОТТ/ВЫХ1=077477 +extra 00000
static const long long W_0154 = 5013602832207;
// N_GEN 0374 konvoy.lst:324 OBJECT 0110752201007517 [TESTED] N2 L:
// +МОТТ/НАЧАД1=077522 +extra 00000
static const long long W_0155 = 10991879061504;
// N_GEN 0376 konvoy.lst:326 OBJECT 0237747703000000 [TESTED] N2 L:
// +МОТТ/ВЫХ1=077477 +extra 00000
static const long long W_0156 = 5013300613238;
// N_GEN 0383 konvoy.lst:333 OBJECT 0110750000110166 [TESTED] N2 L:
// +МОТТ/ВЫХ2=077500 +extra 00000
static const long long W_0157 = 5357267324770;
// N_GEN 0385 konvoy.lst:335 OBJECT 0115752601007542 [TESTED] N2 L:
// +МОТТ/ТИП1=077526 +extra 50000
static const long long W_0158 = 5013518725216;
// N_GEN 0387 konvoy.lst:337 OBJECT 0110751500130140 [TESTED] N2 L:
// +МОТТ/ПОР=077515 +extra 00000
static const long long W_0159 = 5082255200077;
// N_GEN 0389 konvoy.lst:341 OBJECT 0111751601007515 [TESTED] N2 L:
// +МОТТ/ОКНО=077516 +extra 10000
static const long long W_0160 = 562187853864;
// N_GEN 0391 konvoy.lst:343 OBJECT 0010134500360050 [TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0161 = 5357116383074;
// N_GEN 0393 konvoy.lst:345 OBJECT 0115751501157542 [TESTED] N2 L:
// +МОТТ/ПОР=077515 +extra 50000
static const long long W_0162 = 10992163487744;
// N_GEN 0395 konvoy.lst:347 OBJECT 0237752000000000 [TESTED] N2 L:
// +МОТТ/УПРОЦ=077520 +extra 00000
static const long long W_0163 = 2336512663571;
// N_GEN 0397 konvoy.lst:349 OBJECT 0042000300360023 [PROVED]
static const long long W_0164 = 4464115327003;
// N_GEN 0399 konvoy.lst:351 OBJECT 0100754200420033 [TESTED] N2 L:
// +МОТТ/РК71=077541 +literal 00001 +extra 00000
static const long long W_0165 = 2062155046754;
// N_GEN 0401 konvoy.lst:353 OBJECT 0036004201157542 [TESTED] N2 R:
// +МОТТ/РК71=077541 +literal 00001 +extra 50000
static const long long W_0166 = 4464115326990;
// N_GEN 0403 konvoy.lst:355 OBJECT 0100754200420016 [TESTED] N2 L:
// +МОТТ/РК71=077541 +literal 00001 +extra 00000
static const long long W_0167 = 2062406704994;
// N_GEN 0405 konvoy.lst:357 OBJECT 0036006101157542 [TESTED] N2 R:
// +МОТТ/РК71=077541 +literal 00001 +extra 50000
static const long long W_0168 = 4464115326980;
// N_GEN 0407 konvoy.lst:359 OBJECT 0100754200420004 [TESTED] N2 L:
// +МОТТ/РК71=077541 +literal 00001 +extra 00000
static const long long W_0169 = 5357469040464;
// N_GEN 0409 konvoy.lst:361 OBJECT 0115754202377520 [TESTED] N2 L:
// +МОТТ/РК71=077541 +literal 00001 +extra 50000
static const long long W_0170 = 16812018;
// N_GEN 0411 konvoy.lst:363 OBJECT 0000000100103762 [TESTED] N2 R:
// +ДИСП70/ШЗПОМД=003762 +extra 00000
static const long long W_0171 = 10992163487746;
// N_GEN 0413 konvoy.lst:365 OBJECT 0237752000000002 [TESTED] N2 L:
// +МОТТ/УПРОЦ=077520 +extra 00000
static const long long W_0172 = 251268338155344;
// N_GEN 0415 konvoy.lst:367 OBJECT 7110337002377520 [TESTED] N2 L:
// +ДИСКИ/ЗАВ=073370 +extra 00000
static const long long W_0173 = 50628338;
// N_GEN 0417 konvoy.lst:369 OBJECT 0000000301103362 [TESTED] N2 R:
// +ДИСКИ/ЗНЕВЫП=073362 +extra 00000
static const long long W_0174 = 10992163487748;
// N_GEN 0419 konvoy.lst:371 OBJECT 0237752000000004 [TESTED] N2 L:
// +МОТТ/УПРОЦ=077520 +extra 00000
static const long long W_0175 = 5013569322847;
// N_GEN 0421 konvoy.lst:373 OBJECT 0110752001137537 [TESTED] N2 L:
// +МОТТ/УПРОЦ=077520 +extra 00000
static const long long W_0176 = 4463813504852;
// N_GEN 0423 konvoy.lst:375 OBJECT 0100752001127524 [TESTED] N2 L:
// +МОТТ/УПРОЦ=077520 +extra 00000
static const long long W_0177 = 10991895805952;
// N_GEN 0425 konvoy.lst:377 OBJECT 0237750002700000 [TESTED] N2 L:
// +МОТТ/ВЫХ2=077500 +extra 00000
static const long long W_0178 = 5013619609424;
// N_GEN 0427 konvoy.lst:379 OBJECT 0110752301007520 [TESTED] N2 L:
// +МОТТ/КОНАД1=077523 +extra 00000
static const long long W_0179 = 10991895838720;
// N_GEN 0429 konvoy.lst:381 OBJECT 0237750003000000 [TESTED] N2 L:
// +МОТТ/ВЫХ2=077500 +extra 00000
static const long long W_0180 = 5013317390454;
// N_GEN 0436 konvoy.lst:388 OBJECT 0110750100110166 [TESTED] N2 L:
// +МОТТ/ВЫХ3=077501 +extra 00000
static const long long W_0181 = 5357300879203;
// N_GEN 0438 konvoy.lst:390 OBJECT 0115753001007543 [TESTED] N2 L:
// +МОТТ/ТИП3=077530 +extra 50000
static const long long W_0182 = 5013518725216;
// N_GEN 0440 konvoy.lst:392 OBJECT 0110751500130140 [TESTED] N2 L:
// +МОТТ/ПОР=077515 +extra 00000
static const long long W_0183 = 5082255200077;
// N_GEN 0442 konvoy.lst:394 OBJECT 0111751601007515 [TESTED] N2 L:
// +МОТТ/ОКНО=077516 +extra 10000
static const long long W_0184 = 562187853864;
// N_GEN 0444 konvoy.lst:396 OBJECT 0010134500360050 [TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0185 = 5357116383075;
// N_GEN 0446 konvoy.lst:398 OBJECT 0115751501157543 [TESTED] N2 L:
// +МОТТ/ПОР=077515 +extra 50000
static const long long W_0186 = 10992180264960;
// N_GEN 0448 konvoy.lst:400 OBJECT 0237752100000000 [TESTED] N2 L:
// +МОТТ/УОБЩ=077521 +extra 00000
static const long long W_0187 = 2336915316770;
// N_GEN 0450 konvoy.lst:402 OBJECT 0042003300360042 [PROVED]
static const long long W_0188 = 4464132104206;
// N_GEN 0452 konvoy.lst:406 OBJECT 0100754300420016 [TESTED] N2 L:
// +МОТТ/РК71=077541 +literal 00002 +extra 00000
static const long long W_0189 = 2062406704995;
// N_GEN 0454 konvoy.lst:408 OBJECT 0036006101157543 [TESTED] N2 R:
// +МОТТ/РК71=077541 +literal 00002 +extra 50000
static const long long W_0190 = 4464132104201;
// N_GEN 0456 konvoy.lst:410 OBJECT 0100754300420011 [TESTED] N2 L:
// +МОТТ/РК71=077541 +literal 00002 +extra 00000
static const long long W_0191 = 5357485817681;
// N_GEN 0458 konvoy.lst:412 OBJECT 0115754302377521 [TESTED] N2 L:
// +МОТТ/РК71=077541 +literal 00002 +extra 50000
static const long long W_0192 = 16916486;
// N_GEN 0460 konvoy.lst:414 OBJECT 0000000100420006 [PROVED]
static const long long W_0193 = 2062154993507;
// N_GEN 0462 konvoy.lst:416 OBJECT 0036004201007543 [TESTED] N2 R:
// +МОТТ/РК71=077541 +literal 00002 +extra 00000
static const long long W_0194 = 2336680435761;
// N_GEN 0464 konvoy.lst:418 OBJECT 0042001500360061 [PROVED]
static const long long W_0195 = 5357485216914;
// N_GEN 0466 konvoy.lst:420 OBJECT 0115754300152222 [TESTED] N2 L:
// +МОТТ/РК71=077541 +literal 00002 +extra 50000
static const long long W_0196 = 10992180264962;
// N_GEN 0468 konvoy.lst:422 OBJECT 0237752100000002 [TESTED] N2 L:
// +МОТТ/УОБЩ=077521 +extra 00000
static const long long W_0197 = 251268637710091;
// N_GEN 0470 konvoy.lst:424 OBJECT 7110341171153413 [TESTED] N2 L:
// +ДИСКИ/ЗАНМД=073410 +literal 00001 +extra 00000
static const long long W_0198 = 10992180264963;
// N_GEN 0472 konvoy.lst:426 OBJECT 0237752100000003 [TESTED] N2 L:
// +МОТТ/УОБЩ=077521 +extra 00000
static const long long W_0199 = 123696132521809;
// N_GEN 0474 konvoy.lst:428 OBJECT 3410010002377521 [TESTED] N2 L:
// +БОЭК1/ЛИСТМБ=000100 +extra 00000
static const long long W_0200 = 67407697;
// N_GEN 0476 konvoy.lst:430 OBJECT 0000000401107521 [TESTED] N2 R:
// +МОТТ/УОБЩ=077521 +extra 00000
static const long long W_0201 = 5219996143441;
// N_GEN 0478 konvoy.lst:432 OBJECT 0113754001007521 [TESTED] N2 L:
// +МОТТ/ХОД3=077540 +extra 30000
static const long long W_0202 = 5151092506433;
// N_GEN 0480 konvoy.lst:434 OBJECT 0112752502377501 [TESTED] N2 L:
// +МОТТ/КОНАД1=077523 +literal 00002 +extra 20000
static const long long W_0203 = 12644384018260;
// N_GEN 0482 konvoy.lst:436 OBJECT 0270000001107524 [TESTED] N2 R:
// +МОТТ/КОНАД1=077523 +literal 00001 +extra 00000
static const long long W_0204 = 4463830630209;
// N_GEN 0484 konvoy.lst:438 OBJECT 0100752102377501 [TESTED] N2 L:
// +МОТТ/УОБЩ=077521 +extra 00000
static const long long W_0205 = 13194140123136;
// N_GEN 0486 konvoy.lst:440 OBJECT 0300000002200000 [PROVED]
static const long long W_0206 = 5013334167670;
// N_GEN 0490 konvoy.lst:445 OBJECT 0110750200110166 [TESTED] N2 L:
// +МОТТ/ВЫХ4=077502 +extra 00000
static const long long W_0207 = 5357317656419;
// N_GEN 0492 konvoy.lst:447 OBJECT 0115753101007543 [TESTED] N2 L:
// +МОТТ/ТИП4=077531 +extra 50000
static const long long W_0208 = 5013518725216;
// N_GEN 0494 konvoy.lst:449 OBJECT 0110751500130140 [TESTED] N2 L:
// +МОТТ/ПОР=077515 +extra 00000
static const long long W_0209 = 5082255200077;
// N_GEN 0496 konvoy.lst:451 OBJECT 0111751601007515 [TESTED] N2 L:
// +МОТТ/ОКНО=077516 +extra 10000
static const long long W_0210 = 562187853864;
// N_GEN 0498 konvoy.lst:453 OBJECT 0010134500360050 [TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0211 = 5357116383075;
// N_GEN 0500 konvoy.lst:455 OBJECT 0115751501157543 [TESTED] N2 L:
// +МОТТ/ПОР=077515 +extra 50000
static const long long W_0212 = 10991995716597;
// N_GEN 0502 konvoy.lst:457 OBJECT 0237750600001765 [TESTED] N2 L:
// +МОТТ/БАТ=077505 +literal 00001 +extra 00000
static const long long W_0213 = 2336915316770;
// N_GEN 0504 konvoy.lst:459 OBJECT 0042003300360042 [PROVED]
static const long long W_0214 = 4464132104206;
// N_GEN 0506 konvoy.lst:461 OBJECT 0100754300420016 [TESTED] N2 L:
// +МОТТ/РК71=077541 +literal 00002 +extra 00000
static const long long W_0215 = 2062406704995;
// N_GEN 0508 konvoy.lst:463 OBJECT 0036006101157543 [TESTED] N2 R:
// +МОТТ/РК71=077541 +literal 00002 +extra 50000
static const long long W_0216 = 4464132104196;
// N_GEN 0510 konvoy.lst:465 OBJECT 0100754300420004 [TESTED] N2 L:
// +МОТТ/РК71=077541 +literal 00002 +extra 00000
static const long long W_0217 = 5357485817670;
// N_GEN 0512 konvoy.lst:467 OBJECT 0115754302377506 [TESTED] N2 L:
// +МОТТ/РК71=077541 +literal 00002 +extra 50000
static const long long W_0218 = 17012393729;
// N_GEN 0514 konvoy.lst:471 OBJECT 0000176601103401 [TESTED] N2 R:
// +ДИСКИ/ТИПОШ=073401 +extra 00000
static const long long W_0219 = 10991995716599;
// N_GEN 0516 konvoy.lst:473 OBJECT 0237750600001767 [TESTED] N2 L:
// +МОТТ/БАТ=077505 +literal 00001 +extra 00000
static const long long W_0220 = 251268338155334;
// N_GEN 0518 konvoy.lst:475 OBJECT 7110337002377506 [TESTED] N2 L:
// +ДИСКИ/ЗАВ=073370 +extra 00000
static const long long W_0221 = 17045948145;
// N_GEN 0520 konvoy.lst:477 OBJECT 0000177001103361 [TESTED] N2 R:
// +ДИСКИ/РС=073361 +extra 00000
static const long long W_0222 = 10991995716601;
// N_GEN 0522 konvoy.lst:479 OBJECT 0237750600001771 [TESTED] N2 L:
// +МОТТ/БАТ=077505 +literal 00001 +extra 00000
static const long long W_0223 = 10991929393152;
// N_GEN 0524 konvoy.lst:481 OBJECT 0237750203000000 [TESTED] N2 L:
// +МОТТ/ВЫХ4=077502 +extra 00000

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, ":^")) return 0x9f;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "Я^")) return 0xbe;
    if (!strcmp(tok, "’")) return 0x1b;
    if (!strcmp(tok, "∧")) return 0x51;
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
    // === SECTION: ТПРЕР ===
    // --- WORD 0000 @ 070000 ---
// GENERATED/FROM-LST konvoy.lst:33 N_GEN 0092 КОМАНДА 00 010 0000 ТПРЕР СЧ ВЫХ1
// !ОТСУТСВ. ВХОД МЕТКИ
// GENERATED/FROM-LST konvoy.lst:34 N_GEN 0093 КОМАНДА 00 30 70607 ПБ ПРЕР1+С1
// !АДРЕСА ОСН. МЕТОК "70600"
// GENERATED/N2 L: +МОТТ/ВЫХ1=077477 +extra 00000
// COMMENT-SOURCE konvoy.be:14 **** ПОДПРОГРАММА КОНВОЙ N2 ******
// COMMENT-SOURCE konvoy.be:16 АВТОНОМНЫЙ "КОНВОЙ". ЗАГРУЗ ЧЕРЕЗ ЭК7.
// COMMENT-SOURCE konvoy.be:18 В К-71 ВЕРОЯТНО НЕ ИСПОЛЬЗОВАЛАСЬ.
// PROVENANCE lst-reloc TESTED  OBJECT 0110747703070607
    emit_word(W_0000, f);
    // === SECTION: ТПРОЦ ===
    // --- WORD 0001 @ 070001 ---
// GENERATED/FROM-LST konvoy.lst:35 N_GEN 0094 КОМАНДА 00 010 0000 ТПРОЦ СЧ ВЫХ2
// GENERATED/FROM-LST konvoy.lst:36 N_GEN 0095 КОМАНДА 00 30 70637 ПБ ПРОЦ1+С1
// GENERATED/N2 L: +МОТТ/ВЫХ2=077500 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110750003070637
    emit_word(W_0001, f);
    // === SECTION: ТОБЩ ===
    // --- WORD 0002 @ 070002 ---
// GENERATED/FROM-LST konvoy.lst:37 N_GEN 0096 КОМАНДА 00 010 0000 ТОБЩ СЧ ВЫХ3
// GENERATED/FROM-LST konvoy.lst:38 N_GEN 0097 КОМАНДА 00 30 70677 ПБ ОБЩ1+С1
// GENERATED/N2 L: +МОТТ/ВЫХ3=077501 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110750103070677
    emit_word(W_0002, f);
    // === SECTION: ТАВ ===
    // --- WORD 0003 @ 070003 ---
// GENERATED/FROM-LST konvoy.lst:39 N_GEN 0098 КОМАНДА 00 010 0000 ТАВ СЧ ВЫХ4
// GENERATED/FROM-LST konvoy.lst:40 N_GEN 0099 КОМАНДА 00 30 70733 ПБ АВД1+С1
// GENERATED/N2 L: +МОТТ/ВЫХ4=077502 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110750203070733
    emit_word(W_0003, f);
    // --- WORD 0004 @ 070004 ---
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 070005 ---
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0005, f);
    // --- WORD 0006 @ 070006 ---
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0006, f);
    // === SECTION: ПРЕР1 ===
    // --- WORD 0007 @ 070007 ---
// GENERATED/FROM-LST konvoy.lst:45 N_GEN 0104 КОМАНДА 16 25 77775 ПРЕР1 СЛИА
// -3(М16) * !МОДИФ. УЧАСТОК. ДОБАВЛЕНЫ СТРОКИ С "*"
// GENERATED/FROM-LST konvoy.lst:46 N_GEN 0105 КОМАНДА 00 042 0016  СЧИ   М16 *
// COMMENT-SOURCE konvoy.be:30 ** КОНТРОЛЬ ПРЕРЫВАНИЙ ***
// PROVENANCE lst-code PROVED  OBJECT 7257777500420016
    emit_word(W_0007, f);
    // --- WORD 0008 @ 070010 ---
// GENERATED/FROM-LST konvoy.lst:47 N_GEN 0106 КОМАНДА 16 25 00003 СЛИА 3(М16) *
// GENERATED/FROM-LST konvoy.lst:48 N_GEN 0107 КОМАНДА 00 23  0000  МОД   ВЫХ1 *
// GENERATED/N2 R: +МОТТ/ВЫХ1=077477 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7250000302377477
    emit_word(W_0008, f);
    // --- WORD 0009 @ 070011 ---
// GENERATED/FROM-LST konvoy.lst:49 N_GEN 0108 КОМАНДА 00 26 00000  ПО    0 *
// GENERATED/FROM-LST konvoy.lst:50 N_GEN 0109 КОМАНДА 00 010 0000  СЧ    ВЫХ1
// GENERATED/N2 R: +МОТТ/ВЫХ1=077477 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260000001107477
    emit_word(W_0009, f);
    // --- WORD 0010 @ 070012 ---
// GENERATED/FROM-LST konvoy.lst:51 N_GEN 0110 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/FROM-LST konvoy.lst:52 N_GEN 0111 КОМАНДА 00 015 0000  ИЛИ   ТИП2
// GENERATED/N2 L: +ДИСП70/Е15П1=000166 +extra 10000
// GENERATED/N2 R: +МОТТ/ТИП2=077527 +extra 50000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016601157527
    emit_word(W_0010, f);
    // --- WORD 0011 @ 070013 ---
// GENERATED/FROM-LST konvoy.lst:53 N_GEN 0112 КОМАНДА 00 000 0000  ЗП    РК71
// GENERATED/FROM-LST konvoy.lst:54 N_GEN 0113 КОМАНДА 00 010 0000  СЧ    ПОР
// GENERATED/N2 L: +МОТТ/РК71=077541 +extra 00000
// GENERATED/N2 R: +МОТТ/ПОР=077515 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100754101107515
    emit_word(W_0011, f);
    // --- WORD 0012 @ 070014 ---
// GENERATED/FROM-LST konvoy.lst:55 N_GEN 0114 КОМАНДА 00 013 0140  СЛЦ   Е19
// GENERATED/FROM-LST konvoy.lst:56 N_GEN 0115 КОМАНДА 00 011 0000  И     ОКНО
// GENERATED/N2 R: +МОТТ/ОКНО=077516 +extra 10000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013014001117516
    emit_word(W_0012, f);
    // --- WORD 0013 @ 070015 ---
// GENERATED/FROM-LST konvoy.lst:57 N_GEN 0116 КОМАНДА 00 000 0000  ЗП    ПОР
// GENERATED/FROM-LST konvoy.lst:58 N_GEN 0117 КОМАНДА 00 100 0676 ЗП РКОНВО+С1
// !ЗП РАБ. ЯЧ. СО СМЕЩЕНИЕМ
// GENERATED/N2 L: +МОТТ/ПОР=077515 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100751501000676
    emit_word(W_0013, f);
    // --- WORD 0014 @ 070016 ---
// GENERATED/FROM-LST konvoy.lst:59 N_GEN 0118 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// GENERATED/FROM-LST konvoy.lst:60 N_GEN 0119 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010134500360050
    emit_word(W_0014, f);
    // --- WORD 0015 @ 070017 ---
// GENERATED/FROM-LST konvoy.lst:61 N_GEN 0120 КОМАНДА 00 015 0000  ИЛИ   ПОР
// GENERATED/FROM-LST konvoy.lst:62 N_GEN 0121 КОМАНДА 00 015 0000  ИЛИ   РК71
// GENERATED/N2 L: +МОТТ/ПОР=077515 +extra 50000
// GENERATED/N2 R: +МОТТ/РК71=077541 +extra 50000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0115751501157541
    emit_word(W_0015, f);
    // --- WORD 0016 @ 070020 ---
// GENERATED/FROM-LST konvoy.lst:63 N_GEN 0122 КОМАНДА 00 23  0000  МОД   УПРЕР
// GENERATED/FROM-LST konvoy.lst:64 N_GEN 0123 КОМАНДА 00 000 0000 ЗП 0 СЛОВО:
// ВРЕМЯ, АД. ВОЗВРАТА
// GENERATED/N2 L: +МОТТ/УПРЕР=077517 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237751700000000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 070021 ---
// GENERATED/FROM-LST konvoy.lst:65 N_GEN 0124 КОМАНДА 00 042 0033  СЧИ   М33
// GENERATED/FROM-LST konvoy.lst:66 N_GEN 0125 КОМАНДА 00 036 0042  СДА   64-30
// COMMENT-SOURCE konvoy.be:51 АД. ВОЗВРАТА
// PROVENANCE lst-code PROVED  OBJECT 0042003300360042
    emit_word(W_0017, f);
    // --- WORD 0018 @ 070022 ---
// GENERATED/FROM-LST konvoy.lst:67 N_GEN 0126 КОМАНДА 00 000 0000  ЗП    РК71
// GENERATED/FROM-LST konvoy.lst:68 N_GEN 0127 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +МОТТ/РК71=077541 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100754100420016
    emit_word(W_0018, f);
    // --- WORD 0019 @ 070023 ---
// GENERATED/FROM-LST konvoy.lst:69 N_GEN 0128 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST konvoy.lst:70 N_GEN 0129 КОМАНДА 00 015 0000  ИЛИ   РК71
// GENERATED/N2 R: +МОТТ/РК71=077541 +extra 50000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036006101157541
    emit_word(W_0019, f);
    // --- WORD 0020 @ 070024 ---
// GENERATED/FROM-LST konvoy.lst:71 N_GEN 0130 КОМАНДА 00 23  0000  МОД   УПРЕР
// GENERATED/FROM-LST konvoy.lst:72 N_GEN 0131 КОМАНДА 00 000 0001 ЗП 1 1 СЛОВО:
// М33,М16,0
// GENERATED/N2 L: +МОТТ/УПРЕР=077517 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237751700000001
    emit_word(W_0020, f);
    // --- WORD 0021 @ 070025 ---
// GENERATED/FROM-LST konvoy.lst:73 N_GEN 0132 КОМАНДА 00 010 0000  СЧ    ШЗПОМД
// GENERATED/FROM-LST konvoy.lst:74 N_GEN 0133 КОМАНДА 16 015 0000 ИЛИ
// СОД+1(М16)
// GENERATED/N2 L: +ДИСП70/ШЗПОМД=003762 +extra 00000
// GENERATED/N2 R: +ДИСКИ/СОД=073377 +literal 00001 +extra 50000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010376271153400
    emit_word(W_0021, f);
    // --- WORD 0022 @ 070026 ---
// GENERATED/FROM-LST konvoy.lst:75 N_GEN 0134 КОМАНДА 00 23  0000  МОД   УПРЕР
// GENERATED/FROM-LST konvoy.lst:76 N_GEN 0135 КОМАНДА 00 000 0002 ЗП 2 2 СЛОВО:
// ШЗПОМД
// GENERATED/N2 L: +МОТТ/УПРЕР=077517 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237751700000002
    emit_word(W_0022, f);
    // --- WORD 0023 @ 070027 ---
// GENERATED/FROM-LST konvoy.lst:77 N_GEN 0136 КОМАНДА 16 010 0000 СЧ
// ЯПРМД+1(М16) !ПОЧЕМУ НЕ СОВП. "ОЖОСВ-5"
// GENERATED/FROM-LST konvoy.lst:78 N_GEN 0137 КОМАНДА 00 23  0000  МОД   УПРЕР
// GENERATED/N2 L: +КИТ/ЯПРМД=072146 +literal 00001 +extra 00000
// GENERATED/N2 R: +МОТТ/УПРЕР=077517 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7110214702377517
    emit_word(W_0023, f);
    // --- WORD 0024 @ 070030 ---
// GENERATED/FROM-LST konvoy.lst:81 N_GEN 0138 КОМАНДА 00 000 0003 ЗП 3 3 СЛОВО:
// ЯПРМД
// GENERATED/FROM-LST konvoy.lst:82 N_GEN 0139 КОМАНДА 16 010 0000 СЧ
// КУС2-1(М16)
// GENERATED/N2 R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000000370102110
    emit_word(W_0024, f);
    // --- WORD 0025 @ 070031 ---
// GENERATED/FROM-LST konvoy.lst:83 N_GEN 0140 КОМАНДА 00 23  0000  МОД   УПРЕР
// GENERATED/FROM-LST konvoy.lst:84 N_GEN 0141 КОМАНДА 00 000 0004 ЗП 4 4 СЛОВО:
// КУС2
// GENERATED/N2 L: +МОТТ/УПРЕР=077517 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237751700000004
    emit_word(W_0025, f);
    // --- WORD 0026 @ 070032 ---
// GENERATED/FROM-LST konvoy.lst:85 N_GEN 0142 КОМАНДА 00 010 0000  СЧ    УПРЕР
// GENERATED/FROM-LST konvoy.lst:86 N_GEN 0143 КОМАНДА 00 013 0000  СЛЦ   ХОД1
// GENERATED/N2 L: +МОТТ/УПРЕР=077517 +extra 00000
// GENERATED/N2 R: +МОТТ/ХОД1=077536 +extra 30000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110751701137536
    emit_word(W_0026, f);
    // --- WORD 0027 @ 070033 ---
// GENERATED/FROM-LST konvoy.lst:87 N_GEN 0144 КОМАНДА 00 000 0000  ЗП    УПРЕР
// GENERATED/FROM-LST konvoy.lst:88 N_GEN 0145 КОМАНДА 00 012 0000  НТЖ   КОНАД1
// GENERATED/N2 L: +МОТТ/УПРЕР=077517 +extra 00000
// GENERATED/N2 R: +МОТТ/КОНАД1=077523 +extra 20000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100751701127523
    emit_word(W_0027, f);
    // --- WORD 0028 @ 070034 ---
// GENERATED/FROM-LST konvoy.lst:89 N_GEN 0146 КОМАНДА 00 23  0000  МОД   ВЫХ1
// GENERATED/FROM-LST konvoy.lst:90 N_GEN 0147 КОМАНДА 00 27 00000  ПЕ    0
// GENERATED/N2 L: +МОТТ/ВЫХ1=077477 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237747702700000
    emit_word(W_0028, f);
    // --- WORD 0029 @ 070035 ---
// GENERATED/FROM-LST konvoy.lst:91 N_GEN 0148 КОМАНДА 00 010 0000  СЧ    НАЧАД1
// GENERATED/FROM-LST konvoy.lst:92 N_GEN 0149 КОМАНДА 00 000 0000  ЗП    УПРЕР
// GENERATED/N2 L: +МОТТ/НАЧАД1=077522 +extra 00000
// GENERATED/N2 R: +МОТТ/УПРЕР=077517 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110752201007517
    emit_word(W_0029, f);
    // --- WORD 0030 @ 070036 ---
// GENERATED/FROM-LST konvoy.lst:93 N_GEN 0150 КОМАНДА 00 23  0000  МОД   ВЫХ1
// GENERATED/FROM-LST konvoy.lst:94 N_GEN 0151 КОМАНДА 00 30 00000  ПБ
// GENERATED/N2 L: +МОТТ/ВЫХ1=077477 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237747703000000
    emit_word(W_0030, f);
    // === SECTION: ПРОЦ1 ===
    // --- WORD 0031 @ 070037 ---
// GENERATED/FROM-LST konvoy.lst:100 N_GEN 0157 КОМАНДА 16 25 77775 ПРОЦ1 СЛИА
// -3(М16) !МОДИФ. УЧАСТОК. ДОБАВЛЕНЫ СТРОКИ С "*"
// GENERATED/FROM-LST konvoy.lst:101 N_GEN 0158 КОМАНДА 00 042 0016  СЧИ   М16 *
// COMMENT-SOURCE konvoy.be:81 ** КОНТРОЛЬ ПРОЦЕССОВ НИЖНЕГО УРОВНЯ
// COMMENT-SOURCE konvoy.be:82 ** КОНТР. ТОЧКИ: ОПРГД(ДИСКИ), ЗАПРОС(ДИСКИ)
// COMMENT-SOURCE konvoy.be:83 ** АВАР(АВМД), ОПРД(АВМД)
// PROVENANCE lst-code PROVED  OBJECT 7257777500420016
    emit_word(W_0031, f);
    // --- WORD 0032 @ 070040 ---
// GENERATED/FROM-LST konvoy.lst:102 N_GEN 0159 КОМАНДА 16 25 00003 СЛИА 3(М16)
// *
// GENERATED/FROM-LST konvoy.lst:103 N_GEN 0160 КОМАНДА 00 23 0000 МОД ВЫХ2 *
// GENERATED/N2 R: +МОТТ/ВЫХ2=077500 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7250000302377500
    emit_word(W_0032, f);
    // --- WORD 0033 @ 070041 ---
// GENERATED/FROM-LST konvoy.lst:104 N_GEN 0161 КОМАНДА 00 26 00000  ПО    0 *
// GENERATED/FROM-LST konvoy.lst:105 N_GEN 0162 КОМАНДА 00 010 0000  СЧ    ВЫХ2
// GENERATED/N2 R: +МОТТ/ВЫХ2=077500 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260000001107500
    emit_word(W_0033, f);
    // --- WORD 0034 @ 070042 ---
// GENERATED/FROM-LST konvoy.lst:106 N_GEN 0163 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/FROM-LST konvoy.lst:107 N_GEN 0164 КОМАНДА 00 015 0000  ИЛИ   ТИП1
// GENERATED/N2 L: +ДИСП70/Е15П1=000166 +extra 10000
// GENERATED/N2 R: +МОТТ/ТИП1=077526 +extra 50000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016601157526
    emit_word(W_0034, f);
    // --- WORD 0035 @ 070043 ---
// GENERATED/FROM-LST konvoy.lst:108 N_GEN 0165 КОМАНДА 00 000 0000 ЗП РК71+1
// GENERATED/FROM-LST konvoy.lst:109 N_GEN 0166 КОМАНДА 00 010 0000  СЧ    ПОР
// GENERATED/N2 L: +МОТТ/РК71=077541 +literal 00001 +extra 00000
// GENERATED/N2 R: +МОТТ/ПОР=077515 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100754201107515
    emit_word(W_0035, f);
    // --- WORD 0036 @ 070044 ---
// GENERATED/FROM-LST konvoy.lst:110 N_GEN 0167 КОМАНДА 00 013 0140  СЛЦ   Е19
// GENERATED/FROM-LST konvoy.lst:111 N_GEN 0168 КОМАНДА 00 011 0000  И     ОКНО
// GENERATED/N2 R: +МОТТ/ОКНО=077516 +extra 10000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013014001117516
    emit_word(W_0036, f);
    // --- WORD 0037 @ 070045 ---
// GENERATED/FROM-LST konvoy.lst:112 N_GEN 0169 КОМАНДА 00 000 0000  ЗП    ПОР
// GENERATED/FROM-LST konvoy.lst:113 N_GEN 0170 КОМАНДА 00 015 0135 ИЛИ Е22
// !ДОБ. РАБОТА С НОВ. РАБ. ЯЧ.
// GENERATED/N2 L: +МОТТ/ПОР=077515 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100751500150135
    emit_word(W_0037, f);
    // --- WORD 0038 @ 070046 ---
// GENERATED/FROM-LST konvoy.lst:114 N_GEN 0171 КОМАНДА 00 105 0676 ВЧ РКОНВО+С1
// *
// GENERATED/FROM-LST konvoy.lst:115 N_GEN 0172 КОМАНДА 00 011 0000 И ОКНО *
// GENERATED/N2 R: +МОТТ/ОКНО=077516 +extra 10000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0105067601117516
    // TEXT 4 ∧ Я^ 4 :^ ⩽
    emit_text_word(TEXT_00, f);
    // --- WORD 0039 @ 070047 ---
// GENERATED/FROM-LST konvoy.lst:116 N_GEN 0173 КОМАНДА 00 036 0122 СДА 64+18 *
// GENERATED/FROM-LST konvoy.lst:117 N_GEN 0174 КОМАНДА 00 005 0000  ВЧ    П60 *
// GENERATED/N2 R: +ДИСП70/П60=000531 +extra 50000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036012200050531
    emit_word(W_0039, f);
    // --- WORD 0040 @ 070050 ---
// GENERATED/FROM-LST konvoy.lst:118 N_GEN 0175 КОМАНДА 00 27 70652 ПЕ ПРОЦ1А+С1
// *
// GENERATED/FROM-LST konvoy.lst:119 N_GEN 0176 КОМАНДА 00 042 0000  СЧИ   0 *
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0277065200420000
    emit_word(W_0040, f);
    // --- WORD 0041 @ 070051 ---
// GENERATED/FROM-LST konvoy.lst:120 N_GEN 0177 КОМАНДА 00 000 0000  ЗП    БАТ *
// GENERATED/N2 L: +МОТТ/БАТ=077505 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100750502200000
    emit_word(W_0041, f);
    // === SECTION: ПРОЦ1А ===
    // --- WORD 0042 @ 070052 ---
// GENERATED/FROM-LST konvoy.lst:122 N_GEN 0178 КОМАНДА 00 010 0000 ПРОЦ1А СЧ
// ВРЕМЯ !НОВ. МЕТКА
// GENERATED/FROM-LST konvoy.lst:123 N_GEN 0179 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010134500360050
    emit_word(W_0042, f);
    // --- WORD 0043 @ 070053 ---
// GENERATED/FROM-LST konvoy.lst:124 N_GEN 0180 КОМАНДА 00 015 0000  ИЛИ   ПОР
// GENERATED/FROM-LST konvoy.lst:125 N_GEN 0181 КОМАНДА 00 015 0000 ИЛИ РК71+1
// GENERATED/N2 L: +МОТТ/ПОР=077515 +extra 50000
// GENERATED/N2 R: +МОТТ/РК71=077541 +literal 00001 +extra 50000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0115751501157542
    emit_word(W_0043, f);
    // --- WORD 0044 @ 070054 ---
// GENERATED/FROM-LST konvoy.lst:126 N_GEN 0182 КОМАНДА 00 23  0000  МОД   УПРОЦ
// GENERATED/FROM-LST konvoy.lst:127 N_GEN 0183 КОМАНДА 00 000 0000  ЗП    0
// GENERATED/N2 L: +МОТТ/УПРОЦ=077520 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237752000000000
    emit_word(W_0044, f);
    // --- WORD 0045 @ 070055 ---
// GENERATED/FROM-LST konvoy.lst:128 N_GEN 0184 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST konvoy.lst:129 N_GEN 0185 КОМАНДА 00 036 0023  СДА   64-45
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000300360023
    emit_word(W_0045, f);
    // --- WORD 0046 @ 070056 ---
// GENERATED/FROM-LST konvoy.lst:130 N_GEN 0186 КОМАНДА 00 000 0000 ЗП РК71+1
// GENERATED/FROM-LST konvoy.lst:131 N_GEN 0187 КОМАНДА 00 042 0033  СЧИ   М33
// GENERATED/N2 L: +МОТТ/РК71=077541 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100754200420033
    emit_word(W_0046, f);
    // --- WORD 0047 @ 070057 ---
// GENERATED/FROM-LST konvoy.lst:132 N_GEN 0188 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/FROM-LST konvoy.lst:133 N_GEN 0189 КОМАНДА 00 015 0000 ИЛИ РК71+1
// GENERATED/N2 R: +МОТТ/РК71=077541 +literal 00001 +extra 50000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036004201157542
    emit_word(W_0047, f);
    // --- WORD 0048 @ 070060 ---
// GENERATED/FROM-LST konvoy.lst:134 N_GEN 0190 КОМАНДА 00 000 0000 ЗП РК71+1
// GENERATED/FROM-LST konvoy.lst:135 N_GEN 0191 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +МОТТ/РК71=077541 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100754200420016
    emit_word(W_0048, f);
    // --- WORD 0049 @ 070061 ---
// GENERATED/FROM-LST konvoy.lst:136 N_GEN 0192 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST konvoy.lst:137 N_GEN 0193 КОМАНДА 00 015 0000 ИЛИ РК71+1
// GENERATED/N2 R: +МОТТ/РК71=077541 +literal 00001 +extra 50000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036006101157542
    emit_word(W_0049, f);
    // --- WORD 0050 @ 070062 ---
// GENERATED/FROM-LST konvoy.lst:138 N_GEN 0194 КОМАНДА 00 000 0000 ЗП РК71+1
// GENERATED/FROM-LST konvoy.lst:139 N_GEN 0195 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/N2 L: +МОТТ/РК71=077541 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100754200420004
    emit_word(W_0050, f);
    // --- WORD 0051 @ 070063 ---
// GENERATED/FROM-LST konvoy.lst:140 N_GEN 0196 КОМАНДА 00 015 0000 ИЛИ РК71+1
// GENERATED/FROM-LST konvoy.lst:141 N_GEN 0197 КОМАНДА 00 23  0000  МОД   УПРОЦ
// GENERATED/N2 L: +МОТТ/РК71=077541 +literal 00001 +extra 50000
// GENERATED/N2 R: +МОТТ/УПРОЦ=077520 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0115754202377520
    emit_word(W_0051, f);
    // --- WORD 0052 @ 070064 ---
// GENERATED/FROM-LST konvoy.lst:142 N_GEN 0198 КОМАНДА 00 000 0001 ЗП 1 1
// СЛОВО: М3(3:1), М33, М16, М4
// GENERATED/FROM-LST konvoy.lst:143 N_GEN 0199 КОМАНДА 00 010 0000 СЧ ШЗПОМД
// GENERATED/N2 R: +ДИСП70/ШЗПОМД=003762 +extra 00000
// COMMENT-SOURCE konvoy.be:126 М4
// PROVENANCE lst-reloc TESTED  OBJECT 0000000100103762
    emit_word(W_0052, f);
    // --- WORD 0053 @ 070065 ---
// GENERATED/FROM-LST konvoy.lst:146 N_GEN 0200 КОМАНДА 00 23  0000  МОД   УПРОЦ
// GENERATED/FROM-LST konvoy.lst:147 N_GEN 0201 КОМАНДА 00 000 0002 ЗП 2 2
// СЛОВО: ШЗПОМД
// GENERATED/N2 L: +МОТТ/УПРОЦ=077520 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237752000000002
    emit_word(W_0053, f);
    // --- WORD 0054 @ 070066 ---
// GENERATED/FROM-LST konvoy.lst:148 N_GEN 0202 КОМАНДА 16 010 0000 СЧ ЗАВ(М16)
// !РАНЕЕ - "ЗАНКМД-3(М16)"
// GENERATED/FROM-LST konvoy.lst:149 N_GEN 0203 КОМАНДА 00 23  0000  МОД   УПРОЦ
// GENERATED/N2 L: +ДИСКИ/ЗАВ=073370 +extra 00000
// GENERATED/N2 R: +МОТТ/УПРОЦ=077520 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7110337002377520
    emit_word(W_0054, f);
    // --- WORD 0055 @ 070067 ---
// GENERATED/FROM-LST konvoy.lst:150 N_GEN 0204 КОМАНДА 00 000 0003 ЗП 3 3
// СЛОВО: ЗАВ.
// GENERATED/FROM-LST konvoy.lst:151 N_GEN 0205 КОМАНДА 00 010 0000 СЧ ЗНЕВЫП
// GENERATED/N2 R: +ДИСКИ/ЗНЕВЫП=073362 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000000301103362
    emit_word(W_0055, f);
    // --- WORD 0056 @ 070070 ---
// GENERATED/FROM-LST konvoy.lst:152 N_GEN 0206 КОМАНДА 00 23  0000  МОД   УПРОЦ
// GENERATED/FROM-LST konvoy.lst:153 N_GEN 0207 КОМАНДА 00 000 0004  ЗП    4
// GENERATED/N2 L: +МОТТ/УПРОЦ=077520 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237752000000004
    emit_word(W_0056, f);
    // --- WORD 0057 @ 070071 ---
// GENERATED/FROM-LST konvoy.lst:154 N_GEN 0208 КОМАНДА 00 010 0000  СЧ    УПРОЦ
// GENERATED/FROM-LST konvoy.lst:155 N_GEN 0209 КОМАНДА 00 013 0000  СЛЦ   ХОД2
// GENERATED/N2 L: +МОТТ/УПРОЦ=077520 +extra 00000
// GENERATED/N2 R: +МОТТ/ХОД2=077537 +extra 30000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110752001137537
    emit_word(W_0057, f);
    // --- WORD 0058 @ 070072 ---
// GENERATED/FROM-LST konvoy.lst:156 N_GEN 0210 КОМАНДА 00 000 0000  ЗП    УПРОЦ
// GENERATED/FROM-LST konvoy.lst:157 N_GEN 0211 КОМАНДА 00 012 0000 НТЖ КОНАД1+1
// GENERATED/N2 L: +МОТТ/УПРОЦ=077520 +extra 00000
// GENERATED/N2 R: +МОТТ/КОНАД1=077523 +literal 00001 +extra 20000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100752001127524
    emit_word(W_0058, f);
    // --- WORD 0059 @ 070073 ---
// GENERATED/FROM-LST konvoy.lst:158 N_GEN 0212 КОМАНДА 00 23  0000  МОД   ВЫХ2
// GENERATED/FROM-LST konvoy.lst:159 N_GEN 0213 КОМАНДА 00 27 00000  ПЕ    0
// GENERATED/N2 L: +МОТТ/ВЫХ2=077500 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237750002700000
    emit_word(W_0059, f);
    // --- WORD 0060 @ 070074 ---
// GENERATED/FROM-LST konvoy.lst:160 N_GEN 0214 КОМАНДА 00 010 0000 СЧ КОНАД1
// GENERATED/FROM-LST konvoy.lst:161 N_GEN 0215 КОМАНДА 00 000 0000  ЗП    УПРОЦ
// GENERATED/N2 L: +МОТТ/КОНАД1=077523 +extra 00000
// GENERATED/N2 R: +МОТТ/УПРОЦ=077520 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110752301007520
    emit_word(W_0060, f);
    // --- WORD 0061 @ 070075 ---
// GENERATED/FROM-LST konvoy.lst:162 N_GEN 0216 КОМАНДА 00 23  0000  МОД   ВЫХ2
// GENERATED/FROM-LST konvoy.lst:163 N_GEN 0217 КОМАНДА 00 30 00000  ПБ    0
// GENERATED/N2 L: +МОТТ/ВЫХ2=077500 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237750003000000
    emit_word(W_0061, f);
    // === SECTION: РКОНВО ===
    // --- WORD 0062 @ 070076 ---
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0062, f);
    // === SECTION: ОБЩ1 ===
    // --- WORD 0063 @ 070077 ---
// GENERATED/FROM-LST konvoy.lst:170 N_GEN 0224 КОМАНДА 16 25 77775 ОБЩ1 СЛИА
// -3(М16) !МОДИФ. УЧАСТОК. ДОБАВЛЕНЫ ЯЧЕЙКИ С "*"
// GENERATED/FROM-LST konvoy.lst:171 N_GEN 0225 КОМАНДА 00 042 0016  СЧИ   М16 *
// COMMENT-SOURCE konvoy.be:148 ** КОНТРОЛЬ ИСПОЛЬ. МЕХАНИЗМА СЕМАФОРОВ
// COMMENT-SOURCE konvoy.be:149 ** ПРОЦЕССАМИ ВЕРХНЕГО УРОВНЯ
// COMMENT-SOURCE konvoy.be:150 ** КОНТР. ТОЧКИ: ОСВМД (ДИСКИ), ENQ (ДИСКИ), DEQ
// (ДИСКИ)
// PROVENANCE lst-code PROVED  OBJECT 7257777500420016
    emit_word(W_0063, f);
    // --- WORD 0064 @ 070100 ---
// GENERATED/FROM-LST konvoy.lst:172 N_GEN 0226 КОМАНДА 16 25 00003 СЛИА 3(М16)
// *
// GENERATED/FROM-LST konvoy.lst:173 N_GEN 0227 КОМАНДА 00 23 0000 МОД ВЫХ3 *
// GENERATED/N2 R: +МОТТ/ВЫХ3=077501 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7250000302377501
    emit_word(W_0064, f);
    // --- WORD 0065 @ 070101 ---
// GENERATED/FROM-LST konvoy.lst:174 N_GEN 0228 КОМАНДА 00 26 00000  ПО    0 *
// GENERATED/FROM-LST konvoy.lst:175 N_GEN 0229 КОМАНДА 00 010 0000  СЧ    ВЫХ3
// GENERATED/N2 R: +МОТТ/ВЫХ3=077501 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260000001107501
    emit_word(W_0065, f);
    // --- WORD 0066 @ 070102 ---
// GENERATED/FROM-LST konvoy.lst:176 N_GEN 0230 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/FROM-LST konvoy.lst:177 N_GEN 0231 КОМАНДА 00 015 0000  ИЛИ   ТИП3
// GENERATED/N2 L: +ДИСП70/Е15П1=000166 +extra 10000
// GENERATED/N2 R: +МОТТ/ТИП3=077530 +extra 50000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016601157530
    emit_word(W_0066, f);
    // --- WORD 0067 @ 070103 ---
// GENERATED/FROM-LST konvoy.lst:178 N_GEN 0232 КОМАНДА 00 000 0000 ЗП РК71+2
// GENERATED/FROM-LST konvoy.lst:179 N_GEN 0233 КОМАНДА 00 010 0000  СЧ    ПОР
// GENERATED/N2 L: +МОТТ/РК71=077541 +literal 00002 +extra 00000
// GENERATED/N2 R: +МОТТ/ПОР=077515 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100754301107515
    emit_word(W_0067, f);
    // --- WORD 0068 @ 070104 ---
// GENERATED/FROM-LST konvoy.lst:180 N_GEN 0234 КОМАНДА 00 013 0140  СЛЦ   Е19
// GENERATED/FROM-LST konvoy.lst:181 N_GEN 0235 КОМАНДА 00 011 0000  И     ОКНО
// GENERATED/N2 R: +МОТТ/ОКНО=077516 +extra 10000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013014001117516
    emit_word(W_0068, f);
    // --- WORD 0069 @ 070105 ---
// GENERATED/FROM-LST konvoy.lst:182 N_GEN 0236 КОМАНДА 00 000 0000  ЗП    ПОР
// GENERATED/FROM-LST konvoy.lst:183 N_GEN 0237 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// GENERATED/N2 L: +МОТТ/ПОР=077515 +extra 00000
// GENERATED/N2 R: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100751500101345
    emit_word(W_0069, f);
    // --- WORD 0070 @ 070106 ---
// GENERATED/FROM-LST konvoy.lst:184 N_GEN 0238 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST konvoy.lst:185 N_GEN 0239 КОМАНДА 00 015 0000  ИЛИ   ПОР
// GENERATED/N2 R: +МОТТ/ПОР=077515 +extra 50000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036005001157515
    emit_word(W_0070, f);
    // --- WORD 0071 @ 070107 ---
// GENERATED/FROM-LST konvoy.lst:186 N_GEN 0240 КОМАНДА 00 015 0000 ИЛИ РК71+2
// GENERATED/FROM-LST konvoy.lst:187 N_GEN 0241 КОМАНДА 00 23  0000  МОД   УОБЩ
// GENERATED/N2 L: +МОТТ/РК71=077541 +literal 00002 +extra 50000
// GENERATED/N2 R: +МОТТ/УОБЩ=077521 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0115754302377521
    emit_word(W_0071, f);
    // --- WORD 0072 @ 070110 ---
// GENERATED/FROM-LST konvoy.lst:188 N_GEN 0242 КОМАНДА 00 000 0000  ЗП    0
// GENERATED/FROM-LST konvoy.lst:189 N_GEN 0243 КОМАНДА 00 042 0033  СЧИ   М33
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000000420033
    // TEXT _ _ _ 2 А ’
    emit_text_word(TEXT_01, f);
    // --- WORD 0073 @ 070111 ---
// GENERATED/FROM-LST konvoy.lst:190 N_GEN 0244 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/FROM-LST konvoy.lst:191 N_GEN 0245 КОМАНДА 00 000 0000 ЗП РК71+2
// GENERATED/N2 R: +МОТТ/РК71=077541 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036004201007543
    emit_word(W_0073, f);
    // --- WORD 0074 @ 070112 ---
// GENERATED/FROM-LST konvoy.lst:192 N_GEN 0246 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST konvoy.lst:193 N_GEN 0247 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001600360061
    emit_word(W_0074, f);
    // --- WORD 0075 @ 070113 ---
// GENERATED/FROM-LST konvoy.lst:194 N_GEN 0248 КОМАНДА 00 015 0000 ИЛИ РК71+2
// GENERATED/FROM-LST konvoy.lst:195 N_GEN 0249 КОМАНДА 00 000 0000 ЗП РК71+2
// GENERATED/N2 L: +МОТТ/РК71=077541 +literal 00002 +extra 50000
// GENERATED/N2 R: +МОТТ/РК71=077541 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0115754301007543
    emit_word(W_0075, f);
    // --- WORD 0076 @ 070114 ---
// GENERATED/FROM-LST konvoy.lst:196 N_GEN 0250 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST konvoy.lst:197 N_GEN 0251 КОМАНДА 00 015 0000 ИЛИ РК71+2
// GENERATED/N2 R: +МОТТ/РК71=077541 +literal 00002 +extra 50000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001101157543
    emit_word(W_0076, f);
    // --- WORD 0077 @ 070115 ---
// GENERATED/FROM-LST konvoy.lst:198 N_GEN 0252 КОМАНДА 00 23  0000  МОД   УОБЩ
// GENERATED/FROM-LST konvoy.lst:199 N_GEN 0253 КОМАНДА 00 000 0001  ЗП    1
// GENERATED/N2 L: +МОТТ/УОБЩ=077521 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237752100000001
    emit_word(W_0077, f);
    // --- WORD 0078 @ 070116 ---
// GENERATED/FROM-LST konvoy.lst:200 N_GEN 0254 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST konvoy.lst:201 N_GEN 0255 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000600360042
    emit_word(W_0078, f);
    // --- WORD 0079 @ 070117 ---
// GENERATED/FROM-LST konvoy.lst:202 N_GEN 0256 КОМАНДА 00 000 0000 ЗП РК71+2
// GENERATED/FROM-LST konvoy.lst:203 N_GEN 0257 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/N2 L: +МОТТ/РК71=077541 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100754300420015
    emit_word(W_0079, f);
    // --- WORD 0080 @ 070120 ---
// GENERATED/FROM-LST konvoy.lst:204 N_GEN 0258 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST konvoy.lst:205 N_GEN 0259 КОМАНДА 00 015 0000 ИЛИ РК71+2
// GENERATED/N2 R: +МОТТ/РК71=077541 +literal 00002 +extra 50000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036006101157543
    emit_word(W_0080, f);
    // --- WORD 0081 @ 070121 ---
// GENERATED/FROM-LST konvoy.lst:206 N_GEN 0260 КОМАНДА 00 015 0000  ИЛИ   НЗАД
// GENERATED/FROM-LST konvoy.lst:207 N_GEN 0261 КОМАНДА 00 23  0000  МОД   УОБЩ
// GENERATED/N2 L: +ДИСП70/НЗАД=002222 +extra 50000
// GENERATED/N2 R: +МОТТ/УОБЩ=077521 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015222202377521
    emit_word(W_0081, f);
    // --- WORD 0082 @ 070122 ---
// GENERATED/FROM-LST konvoy.lst:208 N_GEN 0262 КОМАНДА 00 000 0002 ЗП 2
// М6,М15,НЗАД
// GENERATED/FROM-LST konvoy.lst:211 N_GEN 0263 КОМАНДА 16 010 0000 СЧ
// ЗАНМД+1(М16) !РАНЕЕ - "ЕNQМDС-3(М16)"
// GENERATED/N2 R: +ДИСКИ/ЗАНМД=073410 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000000271103411
    emit_word(W_0082, f);
    // --- WORD 0083 @ 070123 ---
// GENERATED/FROM-LST konvoy.lst:212 N_GEN 0264 КОМАНДА 16 015 0000 ИЛИ
// МДНЕИС+1(М16) ! РАНЕЕ - "ШЗМД-3(М16)"
// GENERATED/FROM-LST konvoy.lst:213 N_GEN 0265 КОМАНДА 00 23  0000  МОД   УОБЩ
// GENERATED/N2 L: +ДИСКИ/МДНЕИС=073412 +literal 00001 +extra 50000
// GENERATED/N2 R: +МОТТ/УОБЩ=077521 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7115341302377521
    emit_word(W_0083, f);
    // --- WORD 0084 @ 070124 ---
// GENERATED/FROM-LST konvoy.lst:214 N_GEN 0266 КОМАНДА 00 000 0003 ЗП 3
// ЗАНМД+МДНЕИС
// GENERATED/FROM-LST konvoy.lst:215 N_GEN 0267 КОМАНДА 07 010 0000 СЧ
// ЛИСТМБ(М7)
// GENERATED/N2 R: +БОЭК1/ЛИСТМБ=000100 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000000334100100
    emit_word(W_0084, f);
    // --- WORD 0085 @ 070125 ---
// GENERATED/FROM-LST konvoy.lst:216 N_GEN 0268 КОМАНДА 00 23  0000  МОД   УОБЩ
// GENERATED/FROM-LST konvoy.lst:217 N_GEN 0269 КОМАНДА 00 000 0004  ЗП    4
// GENERATED/N2 L: +МОТТ/УОБЩ=077521 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237752100000004
    emit_word(W_0085, f);
    // --- WORD 0086 @ 070126 ---
// GENERATED/FROM-LST konvoy.lst:218 N_GEN 0270 КОМАНДА 00 010 0000  СЧ    УОБЩ
// GENERATED/FROM-LST konvoy.lst:219 N_GEN 0271 КОМАНДА 00 013 0000  СЛЦ   ХОД3
// GENERATED/N2 L: +МОТТ/УОБЩ=077521 +extra 00000
// GENERATED/N2 R: +МОТТ/ХОД3=077540 +extra 30000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110752101137540
    emit_word(W_0086, f);
    // --- WORD 0087 @ 070127 ---
// GENERATED/FROM-LST konvoy.lst:220 N_GEN 0272 КОМАНДА 00 000 0000  ЗП    УОБЩ
// GENERATED/FROM-LST konvoy.lst:221 N_GEN 0273 КОМАНДА 00 012 0000 НТЖ КОНАД1+2
// GENERATED/N2 L: +МОТТ/УОБЩ=077521 +extra 00000
// GENERATED/N2 R: +МОТТ/КОНАД1=077523 +literal 00002 +extra 20000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100752101127525
    emit_word(W_0087, f);
    // --- WORD 0088 @ 070130 ---
// GENERATED/FROM-LST konvoy.lst:222 N_GEN 0274 КОМАНДА 00 23  0000  МОД   ВЫХ3
// GENERATED/FROM-LST konvoy.lst:223 N_GEN 0275 КОМАНДА 00 27 00000  ПЕ    0
// GENERATED/N2 L: +МОТТ/ВЫХ3=077501 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237750102700000
    emit_word(W_0088, f);
    // --- WORD 0089 @ 070131 ---
// GENERATED/FROM-LST konvoy.lst:224 N_GEN 0276 КОМАНДА 00 010 0000 СЧ КОНАД1+1
// GENERATED/FROM-LST konvoy.lst:225 N_GEN 0277 КОМАНДА 00 000 0000  ЗП    УОБЩ
// GENERATED/N2 L: +МОТТ/КОНАД1=077523 +literal 00001 +extra 00000
// GENERATED/N2 R: +МОТТ/УОБЩ=077521 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110752401007521
    emit_word(W_0089, f);
    // --- WORD 0090 @ 070132 ---
// GENERATED/FROM-LST konvoy.lst:226 N_GEN 0278 КОМАНДА 00 23  0000  МОД   ВЫХ3
// GENERATED/FROM-LST konvoy.lst:227 N_GEN 0279 КОМАНДА 00 30 00000  ПБ
// GENERATED/N2 L: +МОТТ/ВЫХ3=077501 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237750103000000
    emit_word(W_0090, f);
    // === SECTION: АВД1 ===
    // --- WORD 0091 @ 070133 ---
// GENERATED/FROM-LST konvoy.lst:231 N_GEN 0283 КОМАНДА 00 010 0000 АВД1 СЧ ВЫХ4
// GENERATED/FROM-LST konvoy.lst:232 N_GEN 0284 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/N2 L: +МОТТ/ВЫХ4=077502 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е15П1=000166 +extra 10000
// COMMENT-SOURCE konvoy.be:209 ** КОНТРОЛЬ ОБРАБОТКИ АВАРИЙ МД ***
// PROVENANCE lst-reloc TESTED  OBJECT 0110750200110166
    emit_word(W_0091, f);
    // --- WORD 0092 @ 070134 ---
// GENERATED/FROM-LST konvoy.lst:233 N_GEN 0285 КОМАНДА 00 015 0000  ИЛИ   ТИП4
// GENERATED/FROM-LST konvoy.lst:234 N_GEN 0286 КОМАНДА 00 000 0000 ЗП РК71+2
// GENERATED/N2 L: +МОТТ/ТИП4=077531 +extra 50000
// GENERATED/N2 R: +МОТТ/РК71=077541 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0115753101007543
    emit_word(W_0092, f);
    // --- WORD 0093 @ 070135 ---
// GENERATED/FROM-LST konvoy.lst:235 N_GEN 0287 КОМАНДА 00 010 0000  СЧ    ПОР
// GENERATED/FROM-LST konvoy.lst:236 N_GEN 0288 КОМАНДА 00 013 0140  СЛЦ   Е19
// GENERATED/N2 L: +МОТТ/ПОР=077515 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110751500130140
    emit_word(W_0093, f);
    // --- WORD 0094 @ 070136 ---
// GENERATED/FROM-LST konvoy.lst:237 N_GEN 0289 КОМАНДА 00 011 0000  И     ОКНО
// GENERATED/FROM-LST konvoy.lst:238 N_GEN 0290 КОМАНДА 00 000 0000  ЗП    ПОР
// GENERATED/N2 L: +МОТТ/ОКНО=077516 +extra 10000
// GENERATED/N2 R: +МОТТ/ПОР=077515 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0111751601007515
    emit_word(W_0094, f);
    // --- WORD 0095 @ 070137 ---
// GENERATED/FROM-LST konvoy.lst:239 N_GEN 0291 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// GENERATED/FROM-LST konvoy.lst:240 N_GEN 0292 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010134500360050
    emit_word(W_0095, f);
    // --- WORD 0096 @ 070140 ---
// GENERATED/FROM-LST konvoy.lst:241 N_GEN 0293 КОМАНДА 00 015 0000  ИЛИ   ПОР
// GENERATED/FROM-LST konvoy.lst:242 N_GEN 0294 КОМАНДА 00 015 0000 ИЛИ РК71+2
// GENERATED/N2 L: +МОТТ/ПОР=077515 +extra 50000
// GENERATED/N2 R: +МОТТ/РК71=077541 +literal 00002 +extra 50000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0115751501157543
    emit_word(W_0096, f);
    // --- WORD 0097 @ 070141 ---
// GENERATED/FROM-LST konvoy.lst:243 N_GEN 0295 КОМАНДА 00 23 0000 МОД БАТ+1
// *****************
// GENERATED/FROM-LST konvoy.lst:244 N_GEN 0296 КОМАНДА 00 000 1765 ЗП ’1765’ 0
// СЛОВО
// GENERATED/N2 L: +МОТТ/БАТ=077505 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237750600001765
    emit_word(W_0097, f);
    // --- WORD 0098 @ 070142 ---
// GENERATED/FROM-LST konvoy.lst:245 N_GEN 0297 КОМАНДА 00 042 0033  СЧИ   М33
// GENERATED/FROM-LST konvoy.lst:246 N_GEN 0298 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042003300360042
    emit_word(W_0098, f);
    // --- WORD 0099 @ 070143 ---
// GENERATED/FROM-LST konvoy.lst:247 N_GEN 0299 КОМАНДА 00 000 0000 ЗП РК71+2
// GENERATED/FROM-LST konvoy.lst:248 N_GEN 0300 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +МОТТ/РК71=077541 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100754300420016
    emit_word(W_0099, f);
    // --- WORD 0100 @ 070144 ---
// GENERATED/FROM-LST konvoy.lst:249 N_GEN 0301 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST konvoy.lst:250 N_GEN 0302 КОМАНДА 00 015 0000 ИЛИ РК71+2
// GENERATED/N2 R: +МОТТ/РК71=077541 +literal 00002 +extra 50000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036006101157543
    emit_word(W_0100, f);
    // --- WORD 0101 @ 070145 ---
// GENERATED/FROM-LST konvoy.lst:251 N_GEN 0303 КОМАНДА 00 000 0000 ЗП РК71+2
// GENERATED/FROM-LST konvoy.lst:252 N_GEN 0304 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/N2 L: +МОТТ/РК71=077541 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100754300420004
    emit_word(W_0101, f);
    // --- WORD 0102 @ 070146 ---
// GENERATED/FROM-LST konvoy.lst:253 N_GEN 0305 КОМАНДА 00 015 0000 ИЛИ РК71+2
// GENERATED/FROM-LST konvoy.lst:254 N_GEN 0306 КОМАНДА 00 23 0000 МОД БАТ+1
// *****************
// GENERATED/N2 L: +МОТТ/РК71=077541 +literal 00002 +extra 50000
// GENERATED/N2 R: +МОТТ/БАТ=077505 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0115754302377506
    emit_word(W_0102, f);
    // --- WORD 0103 @ 070147 ---
// GENERATED/FROM-LST konvoy.lst:255 N_GEN 0307 КОМАНДА 00 000 1766 ЗП ’1766’ 1
// СЛОВО М33,М16,М4
// GENERATED/FROM-LST konvoy.lst:256 N_GEN 0308 КОМАНДА 00 010 0000  СЧ    ТИПОШ
// GENERATED/N2 R: +ДИСКИ/ТИПОШ=073401 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000176601103401
    emit_word(W_0103, f);
    // --- WORD 0104 @ 070150 ---
// GENERATED/FROM-LST konvoy.lst:257 N_GEN 0309 КОМАНДА 00 23 0000 МОД БАТ+1
// *****************
// GENERATED/FROM-LST konvoy.lst:258 N_GEN 0310 КОМАНДА 00 000 1767 ЗП ’1767’ 2
// СЛОВО: ЗНЕВЫП
// GENERATED/N2 L: +МОТТ/БАТ=077505 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237750600001767
    emit_word(W_0104, f);
    // --- WORD 0105 @ 070151 ---
// GENERATED/FROM-LST konvoy.lst:259 N_GEN 0311 КОМАНДА 16 010 0000 СЧ ЗАВ(М16)
// GENERATED/FROM-LST konvoy.lst:260 N_GEN 0312 КОМАНДА 00 23 0000 МОД БАТ+1
// ******************
// GENERATED/N2 L: +ДИСКИ/ЗАВ=073370 +extra 00000
// GENERATED/N2 R: +МОТТ/БАТ=077505 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7110337002377506
    emit_word(W_0105, f);
    // --- WORD 0106 @ 070152 ---
// GENERATED/FROM-LST konvoy.lst:261 N_GEN 0313 КОМАНДА 00 000 1770 ЗП ’1770’ 3
// СЛОВО: ЗАВ
// GENERATED/FROM-LST konvoy.lst:262 N_GEN 0314 КОМАНДА 00 010 0000  СЧ    РС
// GENERATED/N2 R: +ДИСКИ/РС=073361 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000177001103361
    emit_word(W_0106, f);
    // --- WORD 0107 @ 070153 ---
// GENERATED/FROM-LST konvoy.lst:263 N_GEN 0315 КОМАНДА 00 23 0000 МОД БАТ+1
// ******************
// GENERATED/FROM-LST konvoy.lst:264 N_GEN 0316 КОМАНДА 00 000 1771 ЗП ’1771’
// 3(4
// GENERATED/N2 L: +МОТТ/БАТ=077505 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237750600001771
    emit_word(W_0107, f);
    // --- WORD 0108 @ 070154 ---
// GENERATED/FROM-LST konvoy.lst:265 N_GEN 0317 КОМАНДА 00 23  0000  МОД   ВЫХ4
// GENERATED/FROM-LST konvoy.lst:266 N_GEN 0318 КОМАНДА 00 30 00000  ПБ    0
// GENERATED/N2 L: +МОТТ/ВЫХ4=077502 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237750203000000
    emit_word(W_0108, f);
    // --- WORD 0109 @ 070155 ---
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0109, f);
    // --- WORD 0110 @ 070156 ---
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0110, f);
    // --- WORD 0111 @ 070157 ---
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0111, f);
    // --- WORD 0112 @ 070160 ---
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0112, f);
    // --- WORD 0113 @ 070161 ---
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0113, f);
    // --- WORD 0114 @ 070162 ---
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0114, f);
    // --- WORD 0115 @ 070163 ---
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0115, f);
    // --- WORD 0116 @ 070164 ---
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0116, f);
    // --- WORD 0117 @ 070165 ---
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0117, f);
    // --- WORD 0118 @ 070166 ---
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0118, f);
    // --- WORD 0119 @ 070167 ---
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0119, f);
    // --- WORD 0120 @ 070170 ---
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0120, f);
    // --- WORD 0121 @ 070171 ---
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0121, f);
    // --- WORD 0122 @ 070172 ---
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0122, f);
    // --- WORD 0123 @ 070173 ---
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0123, f);
    // --- WORD 0124 @ 070174 ---
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0124, f);
    // --- WORD 0125 @ 070175 ---
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0125, f);
    // --- WORD 0126 @ 070176 ---
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0126, f);
    // --- WORD 0127 @ 070177 ---
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0127, f);
    // --- WORD 0128 @ 070200 ---
// GENERATED/FROM-LST konvoy.lst:272 N_GEN 0324 КОМАНДА 00 010 0000  СЧ    ВЫХ1
// GENERATED/FROM-LST konvoy.lst:273 N_GEN 0325 КОМАНДА 00 30 70607 ПБ ПРЕР2+С2
// GENERATED/N2 L: +МОТТ/ВЫХ1=077477 +extra 00000
// COMMENT-SOURCE konvoy.be:251 !В ПРОГРАММЕ НИЖЕ ИЗМ. КРОМЕ СМЕЩЕНИЯ ПО "С2"
// НЕТ.
// PROVENANCE lst-reloc TESTED  OBJECT 0110747703070607
    emit_word(W_0128, f);
    // --- WORD 0129 @ 070201 ---
// GENERATED/FROM-LST konvoy.lst:276 N_GEN 0326 КОМАНДА 00 010 0000  СЧ    ВЫХ2
// GENERATED/FROM-LST konvoy.lst:277 N_GEN 0327 КОМАНДА 00 30 70634 ПБ ПРОЦ2+С2
// GENERATED/N2 L: +МОТТ/ВЫХ2=077500 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110750003070634
    emit_word(W_0129, f);
    // --- WORD 0130 @ 070202 ---
// GENERATED/FROM-LST konvoy.lst:278 N_GEN 0328 КОМАНДА 00 010 0000  СЧ    ВЫХ3
// GENERATED/FROM-LST konvoy.lst:279 N_GEN 0329 КОМАНДА 00 30 70664 ПБ ОБЩ2+С2
// GENERATED/N2 L: +МОТТ/ВЫХ3=077501 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110750103070664
    emit_word(W_0130, f);
    // --- WORD 0131 @ 070203 ---
// GENERATED/FROM-LST konvoy.lst:280 N_GEN 0330 КОМАНДА 00 010 0000  СЧ    ВЫХ4
// GENERATED/FROM-LST konvoy.lst:281 N_GEN 0331 КОМАНДА 00 30 70716 ПБ АВД2+С2
// GENERATED/N2 L: +МОТТ/ВЫХ4=077502 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110750203070716
    emit_word(W_0131, f);
    // --- WORD 0132 @ 070204 ---
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0132, f);
    // --- WORD 0133 @ 070205 ---
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0133, f);
    // --- WORD 0134 @ 070206 ---
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0134, f);
    // === SECTION: ПРЕР2 ===
    // --- WORD 0135 @ 070207 ---
// GENERATED/FROM-LST konvoy.lst:286 N_GEN 0336 КОМАНДА 00 010 0000 ПРЕР2 СЧ
// ВЫХ1
// GENERATED/FROM-LST konvoy.lst:287 N_GEN 0337 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/N2 L: +МОТТ/ВЫХ1=077477 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е15П1=000166 +extra 10000
// COMMENT-SOURCE konvoy.be:262 ** КОНТРОЛЬ ПРЕРЫВАНИЙ ***
// PROVENANCE lst-reloc TESTED  OBJECT 0110747700110166
    emit_word(W_0135, f);
    // --- WORD 0136 @ 070210 ---
// GENERATED/FROM-LST konvoy.lst:288 N_GEN 0338 КОМАНДА 00 015 0000  ИЛИ   ТИП2
// GENERATED/FROM-LST konvoy.lst:289 N_GEN 0339 КОМАНДА 00 000 0000  ЗП    РК71
// GENERATED/N2 L: +МОТТ/ТИП2=077527 +extra 50000
// GENERATED/N2 R: +МОТТ/РК71=077541 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0115752701007541
    emit_word(W_0136, f);
    // --- WORD 0137 @ 070211 ---
// GENERATED/FROM-LST konvoy.lst:290 N_GEN 0340 КОМАНДА 00 010 0000  СЧ    ПОР
// GENERATED/FROM-LST konvoy.lst:291 N_GEN 0341 КОМАНДА 00 013 0140  СЛЦ   Е19
// GENERATED/N2 L: +МОТТ/ПОР=077515 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110751500130140
    emit_word(W_0137, f);
    // --- WORD 0138 @ 070212 ---
// GENERATED/FROM-LST konvoy.lst:292 N_GEN 0342 КОМАНДА 00 011 0000  И     ОКНО
// GENERATED/FROM-LST konvoy.lst:293 N_GEN 0343 КОМАНДА 00 000 0000  ЗП    ПОР
// GENERATED/N2 L: +МОТТ/ОКНО=077516 +extra 10000
// GENERATED/N2 R: +МОТТ/ПОР=077515 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0111751601007515
    emit_word(W_0138, f);
    // --- WORD 0139 @ 070213 ---
// GENERATED/FROM-LST konvoy.lst:294 N_GEN 0344 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// GENERATED/FROM-LST konvoy.lst:295 N_GEN 0345 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010134500360050
    emit_word(W_0139, f);
    // --- WORD 0140 @ 070214 ---
// GENERATED/FROM-LST konvoy.lst:296 N_GEN 0346 КОМАНДА 00 015 0000  ИЛИ   ПОР
// GENERATED/FROM-LST konvoy.lst:297 N_GEN 0347 КОМАНДА 00 015 0000  ИЛИ   РК71
// GENERATED/N2 L: +МОТТ/ПОР=077515 +extra 50000
// GENERATED/N2 R: +МОТТ/РК71=077541 +extra 50000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0115751501157541
    emit_word(W_0140, f);
    // --- WORD 0141 @ 070215 ---
// GENERATED/FROM-LST konvoy.lst:298 N_GEN 0348 КОМАНДА 00 23  0000  МОД   УПРЕР
// GENERATED/FROM-LST konvoy.lst:299 N_GEN 0349 КОМАНДА 00 000 0000 ЗП 0 СЛОВО:
// ВРЕМЯ, АД. ВОЗВРАТА
// GENERATED/N2 L: +МОТТ/УПРЕР=077517 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237751700000000
    emit_word(W_0141, f);
    // --- WORD 0142 @ 070216 ---
// GENERATED/FROM-LST konvoy.lst:300 N_GEN 0350 КОМАНДА 00 042 0033  СЧИ   М33
// GENERATED/FROM-LST konvoy.lst:301 N_GEN 0351 КОМАНДА 00 036 0042  СДА   64-30
// COMMENT-SOURCE konvoy.be:277 АД. ВОЗВРАТА
// PROVENANCE lst-code PROVED  OBJECT 0042003300360042
    emit_word(W_0142, f);
    // --- WORD 0143 @ 070217 ---
// GENERATED/FROM-LST konvoy.lst:302 N_GEN 0352 КОМАНДА 00 000 0000  ЗП    РК71
// GENERATED/FROM-LST konvoy.lst:303 N_GEN 0353 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +МОТТ/РК71=077541 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100754100420016
    emit_word(W_0143, f);
    // --- WORD 0144 @ 070220 ---
// GENERATED/FROM-LST konvoy.lst:304 N_GEN 0354 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST konvoy.lst:305 N_GEN 0355 КОМАНДА 00 015 0000  ИЛИ   РК71
// GENERATED/N2 R: +МОТТ/РК71=077541 +extra 50000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036006101157541
    emit_word(W_0144, f);
    // --- WORD 0145 @ 070221 ---
// GENERATED/FROM-LST konvoy.lst:306 N_GEN 0356 КОМАНДА 00 23  0000  МОД   УПРЕР
// GENERATED/FROM-LST konvoy.lst:307 N_GEN 0357 КОМАНДА 00 000 0001 ЗП 1 1
// СЛОВО: М33,М16,0
// GENERATED/N2 L: +МОТТ/УПРЕР=077517 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237751700000001
    emit_word(W_0145, f);
    // --- WORD 0146 @ 070222 ---
// GENERATED/FROM-LST konvoy.lst:308 N_GEN 0358 КОМАНДА 00 010 0000 СЧ ШЗПОМД
// GENERATED/FROM-LST konvoy.lst:309 N_GEN 0359 КОМАНДА 16 015 0000 ИЛИ
// СОД+1(М16)
// GENERATED/N2 L: +ДИСП70/ШЗПОМД=003762 +extra 00000
// GENERATED/N2 R: +ДИСКИ/СОД=073377 +literal 00001 +extra 50000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010376271153400
    emit_word(W_0146, f);
    // --- WORD 0147 @ 070223 ---
// GENERATED/FROM-LST konvoy.lst:310 N_GEN 0360 КОМАНДА 00 23  0000  МОД   УПРЕР
// GENERATED/FROM-LST konvoy.lst:311 N_GEN 0361 КОМАНДА 00 000 0002 ЗП 2 2
// СЛОВО: ШЗПОМД
// GENERATED/N2 L: +МОТТ/УПРЕР=077517 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237751700000002
    emit_word(W_0147, f);
    // --- WORD 0148 @ 070224 ---
// GENERATED/FROM-LST konvoy.lst:312 N_GEN 0362 КОМАНДА 16 010 0000 СЧ
// ЯПРМД+1(М16) !ПОЧЕМУ НЕ СОВП. "ОЖОСВ-5"
// GENERATED/FROM-LST konvoy.lst:313 N_GEN 0363 КОМАНДА 00 23  0000  МОД   УПРЕР
// GENERATED/N2 L: +КИТ/ЯПРМД=072146 +literal 00001 +extra 00000
// GENERATED/N2 R: +МОТТ/УПРЕР=077517 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7110214702377517
    emit_word(W_0148, f);
    // --- WORD 0149 @ 070225 ---
// GENERATED/FROM-LST konvoy.lst:314 N_GEN 0364 КОМАНДА 00 000 0003 ЗП 3 3
// СЛОВО: ЯПРМД
// GENERATED/FROM-LST konvoy.lst:315 N_GEN 0365 КОМАНДА 16 010 0000 СЧ
// КУС2-1(М16)
// GENERATED/N2 R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000000370102110
    emit_word(W_0149, f);
    // --- WORD 0150 @ 070226 ---
// GENERATED/FROM-LST konvoy.lst:316 N_GEN 0366 КОМАНДА 00 23  0000  МОД   УПРЕР
// GENERATED/FROM-LST konvoy.lst:317 N_GEN 0367 КОМАНДА 00 000 0004 ЗП 4 4
// СЛОВО: КУС2
// GENERATED/N2 L: +МОТТ/УПРЕР=077517 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237751700000004
    emit_word(W_0150, f);
    // --- WORD 0151 @ 070227 ---
// GENERATED/FROM-LST konvoy.lst:318 N_GEN 0368 КОМАНДА 00 010 0000  СЧ    УПРЕР
// GENERATED/FROM-LST konvoy.lst:319 N_GEN 0369 КОМАНДА 00 013 0000  СЛЦ   ХОД1
// GENERATED/N2 L: +МОТТ/УПРЕР=077517 +extra 00000
// GENERATED/N2 R: +МОТТ/ХОД1=077536 +extra 30000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110751701137536
    emit_word(W_0151, f);
    // --- WORD 0152 @ 070230 ---
// GENERATED/FROM-LST konvoy.lst:320 N_GEN 0370 КОМАНДА 00 000 0000  ЗП    УПРЕР
// GENERATED/FROM-LST konvoy.lst:321 N_GEN 0371 КОМАНДА 00 012 0000 НТЖ КОНАД1
// GENERATED/N2 L: +МОТТ/УПРЕР=077517 +extra 00000
// GENERATED/N2 R: +МОТТ/КОНАД1=077523 +extra 20000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100751701127523
    emit_word(W_0152, f);
    // --- WORD 0153 @ 070231 ---
// GENERATED/FROM-LST konvoy.lst:322 N_GEN 0372 КОМАНДА 00 23  0000  МОД   ВЫХ1
// GENERATED/FROM-LST konvoy.lst:323 N_GEN 0373 КОМАНДА 00 27 00000  ПЕ    0
// GENERATED/N2 L: +МОТТ/ВЫХ1=077477 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237747702700000
    emit_word(W_0153, f);
    // --- WORD 0154 @ 070232 ---
// GENERATED/FROM-LST konvoy.lst:324 N_GEN 0374 КОМАНДА 00 010 0000 СЧ НАЧАД1
// GENERATED/FROM-LST konvoy.lst:325 N_GEN 0375 КОМАНДА 00 000 0000  ЗП    УПРЕР
// GENERATED/N2 L: +МОТТ/НАЧАД1=077522 +extra 00000
// GENERATED/N2 R: +МОТТ/УПРЕР=077517 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110752201007517
    emit_word(W_0154, f);
    // --- WORD 0155 @ 070233 ---
// GENERATED/FROM-LST konvoy.lst:326 N_GEN 0376 КОМАНДА 00 23  0000  МОД   ВЫХ1
// GENERATED/FROM-LST konvoy.lst:327 N_GEN 0377 КОМАНДА 00 30 00000  ПБ
// GENERATED/N2 L: +МОТТ/ВЫХ1=077477 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237747703000000
    emit_word(W_0155, f);
    // === SECTION: ПРОЦ2 ===
    // --- WORD 0156 @ 070234 ---
// GENERATED/FROM-LST konvoy.lst:333 N_GEN 0383 КОМАНДА 00 010 0000 ПРОЦ2 СЧ
// ВЫХ2
// GENERATED/FROM-LST konvoy.lst:334 N_GEN 0384 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/N2 L: +МОТТ/ВЫХ2=077500 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е15П1=000166 +extra 10000
// COMMENT-SOURCE konvoy.be:307 ** КОНТРОЛЬ ПРОЦЕССОВ НИЖНЕГО УРОВНЯ
// COMMENT-SOURCE konvoy.be:308 ** КОНТР. ТОЧКИ: ОПРГД(ДИСКИ), ЗАПРОС(ДИСКИ)
// COMMENT-SOURCE konvoy.be:309 ** АВАР(АВМД), ОПРД(АВМД)
// PROVENANCE lst-reloc TESTED  OBJECT 0110750000110166
    emit_word(W_0156, f);
    // --- WORD 0157 @ 070235 ---
// GENERATED/FROM-LST konvoy.lst:335 N_GEN 0385 КОМАНДА 00 015 0000  ИЛИ   ТИП1
// GENERATED/FROM-LST konvoy.lst:336 N_GEN 0386 КОМАНДА 00 000 0000 ЗП РК71+1
// GENERATED/N2 L: +МОТТ/ТИП1=077526 +extra 50000
// GENERATED/N2 R: +МОТТ/РК71=077541 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0115752601007542
    emit_word(W_0157, f);
    // --- WORD 0158 @ 070236 ---
// GENERATED/FROM-LST konvoy.lst:337 N_GEN 0387 КОМАНДА 00 010 0000  СЧ    ПОР
// GENERATED/FROM-LST konvoy.lst:338 N_GEN 0388 КОМАНДА 00 013 0140  СЛЦ   Е19
// GENERATED/N2 L: +МОТТ/ПОР=077515 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110751500130140
    emit_word(W_0158, f);
    // --- WORD 0159 @ 070237 ---
// GENERATED/FROM-LST konvoy.lst:341 N_GEN 0389 КОМАНДА 00 011 0000  И     ОКНО
// GENERATED/FROM-LST konvoy.lst:342 N_GEN 0390 КОМАНДА 00 000 0000  ЗП    ПОР
// GENERATED/N2 L: +МОТТ/ОКНО=077516 +extra 10000
// GENERATED/N2 R: +МОТТ/ПОР=077515 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0111751601007515
    emit_word(W_0159, f);
    // --- WORD 0160 @ 070240 ---
// GENERATED/FROM-LST konvoy.lst:343 N_GEN 0391 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// GENERATED/FROM-LST konvoy.lst:344 N_GEN 0392 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010134500360050
    emit_word(W_0160, f);
    // --- WORD 0161 @ 070241 ---
// GENERATED/FROM-LST konvoy.lst:345 N_GEN 0393 КОМАНДА 00 015 0000  ИЛИ   ПОР
// GENERATED/FROM-LST konvoy.lst:346 N_GEN 0394 КОМАНДА 00 015 0000 ИЛИ РК71+1
// GENERATED/N2 L: +МОТТ/ПОР=077515 +extra 50000
// GENERATED/N2 R: +МОТТ/РК71=077541 +literal 00001 +extra 50000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0115751501157542
    emit_word(W_0161, f);
    // --- WORD 0162 @ 070242 ---
// GENERATED/FROM-LST konvoy.lst:347 N_GEN 0395 КОМАНДА 00 23  0000  МОД   УПРОЦ
// GENERATED/FROM-LST konvoy.lst:348 N_GEN 0396 КОМАНДА 00 000 0000  ЗП    0
// GENERATED/N2 L: +МОТТ/УПРОЦ=077520 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237752000000000
    emit_word(W_0162, f);
    // --- WORD 0163 @ 070243 ---
// GENERATED/FROM-LST konvoy.lst:349 N_GEN 0397 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST konvoy.lst:350 N_GEN 0398 КОМАНДА 00 036 0023  СДА   64-45
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000300360023
    emit_word(W_0163, f);
    // --- WORD 0164 @ 070244 ---
// GENERATED/FROM-LST konvoy.lst:351 N_GEN 0399 КОМАНДА 00 000 0000 ЗП РК71+1
// GENERATED/FROM-LST konvoy.lst:352 N_GEN 0400 КОМАНДА 00 042 0033  СЧИ   М33
// GENERATED/N2 L: +МОТТ/РК71=077541 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100754200420033
    emit_word(W_0164, f);
    // --- WORD 0165 @ 070245 ---
// GENERATED/FROM-LST konvoy.lst:353 N_GEN 0401 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/FROM-LST konvoy.lst:354 N_GEN 0402 КОМАНДА 00 015 0000 ИЛИ РК71+1
// GENERATED/N2 R: +МОТТ/РК71=077541 +literal 00001 +extra 50000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036004201157542
    emit_word(W_0165, f);
    // --- WORD 0166 @ 070246 ---
// GENERATED/FROM-LST konvoy.lst:355 N_GEN 0403 КОМАНДА 00 000 0000 ЗП РК71+1
// GENERATED/FROM-LST konvoy.lst:356 N_GEN 0404 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +МОТТ/РК71=077541 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100754200420016
    emit_word(W_0166, f);
    // --- WORD 0167 @ 070247 ---
// GENERATED/FROM-LST konvoy.lst:357 N_GEN 0405 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST konvoy.lst:358 N_GEN 0406 КОМАНДА 00 015 0000 ИЛИ РК71+1
// GENERATED/N2 R: +МОТТ/РК71=077541 +literal 00001 +extra 50000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036006101157542
    emit_word(W_0167, f);
    // --- WORD 0168 @ 070250 ---
// GENERATED/FROM-LST konvoy.lst:359 N_GEN 0407 КОМАНДА 00 000 0000 ЗП РК71+1
// GENERATED/FROM-LST konvoy.lst:360 N_GEN 0408 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/N2 L: +МОТТ/РК71=077541 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100754200420004
    emit_word(W_0168, f);
    // --- WORD 0169 @ 070251 ---
// GENERATED/FROM-LST konvoy.lst:361 N_GEN 0409 КОМАНДА 00 015 0000 ИЛИ РК71+1
// GENERATED/FROM-LST konvoy.lst:362 N_GEN 0410 КОМАНДА 00 23  0000  МОД   УПРОЦ
// GENERATED/N2 L: +МОТТ/РК71=077541 +literal 00001 +extra 50000
// GENERATED/N2 R: +МОТТ/УПРОЦ=077520 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0115754202377520
    emit_word(W_0169, f);
    // --- WORD 0170 @ 070252 ---
// GENERATED/FROM-LST konvoy.lst:363 N_GEN 0411 КОМАНДА 00 000 0001 ЗП 1 1
// СЛОВО: М3(3:1), М33, М16, М4
// GENERATED/FROM-LST konvoy.lst:364 N_GEN 0412 КОМАНДА 00 010 0000 СЧ ШЗПОМД
// GENERATED/N2 R: +ДИСП70/ШЗПОМД=003762 +extra 00000
// COMMENT-SOURCE konvoy.be:339 М4
// PROVENANCE lst-reloc TESTED  OBJECT 0000000100103762
    emit_word(W_0170, f);
    // --- WORD 0171 @ 070253 ---
// GENERATED/FROM-LST konvoy.lst:365 N_GEN 0413 КОМАНДА 00 23  0000  МОД   УПРОЦ
// GENERATED/FROM-LST konvoy.lst:366 N_GEN 0414 КОМАНДА 00 000 0002 ЗП 2 2
// СЛОВО: ШЗПОМД
// GENERATED/N2 L: +МОТТ/УПРОЦ=077520 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237752000000002
    emit_word(W_0171, f);
    // --- WORD 0172 @ 070254 ---
// GENERATED/FROM-LST konvoy.lst:367 N_GEN 0415 КОМАНДА 16 010 0000 СЧ ЗАВ(М16)
// !РАНЕЕ - "ЗАНКМД-3(М16)"
// GENERATED/FROM-LST konvoy.lst:368 N_GEN 0416 КОМАНДА 00 23  0000  МОД   УПРОЦ
// GENERATED/N2 L: +ДИСКИ/ЗАВ=073370 +extra 00000
// GENERATED/N2 R: +МОТТ/УПРОЦ=077520 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7110337002377520
    emit_word(W_0172, f);
    // --- WORD 0173 @ 070255 ---
// GENERATED/FROM-LST konvoy.lst:369 N_GEN 0417 КОМАНДА 00 000 0003 ЗП 3 3
// СЛОВО: ЗАВ.
// GENERATED/FROM-LST konvoy.lst:370 N_GEN 0418 КОМАНДА 00 010 0000 СЧ ЗНЕВЫП
// GENERATED/N2 R: +ДИСКИ/ЗНЕВЫП=073362 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000000301103362
    emit_word(W_0173, f);
    // --- WORD 0174 @ 070256 ---
// GENERATED/FROM-LST konvoy.lst:371 N_GEN 0419 КОМАНДА 00 23  0000  МОД   УПРОЦ
// GENERATED/FROM-LST konvoy.lst:372 N_GEN 0420 КОМАНДА 00 000 0004  ЗП    4
// GENERATED/N2 L: +МОТТ/УПРОЦ=077520 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237752000000004
    emit_word(W_0174, f);
    // --- WORD 0175 @ 070257 ---
// GENERATED/FROM-LST konvoy.lst:373 N_GEN 0421 КОМАНДА 00 010 0000  СЧ    УПРОЦ
// GENERATED/FROM-LST konvoy.lst:374 N_GEN 0422 КОМАНДА 00 013 0000  СЛЦ   ХОД2
// GENERATED/N2 L: +МОТТ/УПРОЦ=077520 +extra 00000
// GENERATED/N2 R: +МОТТ/ХОД2=077537 +extra 30000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110752001137537
    emit_word(W_0175, f);
    // --- WORD 0176 @ 070260 ---
// GENERATED/FROM-LST konvoy.lst:375 N_GEN 0423 КОМАНДА 00 000 0000  ЗП    УПРОЦ
// GENERATED/FROM-LST konvoy.lst:376 N_GEN 0424 КОМАНДА 00 012 0000 НТЖ КОНАД1+1
// GENERATED/N2 L: +МОТТ/УПРОЦ=077520 +extra 00000
// GENERATED/N2 R: +МОТТ/КОНАД1=077523 +literal 00001 +extra 20000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100752001127524
    emit_word(W_0176, f);
    // --- WORD 0177 @ 070261 ---
// GENERATED/FROM-LST konvoy.lst:377 N_GEN 0425 КОМАНДА 00 23  0000  МОД   ВЫХ2
// GENERATED/FROM-LST konvoy.lst:378 N_GEN 0426 КОМАНДА 00 27 00000  ПЕ    0
// GENERATED/N2 L: +МОТТ/ВЫХ2=077500 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237750002700000
    emit_word(W_0177, f);
    // --- WORD 0178 @ 070262 ---
// GENERATED/FROM-LST konvoy.lst:379 N_GEN 0427 КОМАНДА 00 010 0000 СЧ КОНАД1
// GENERATED/FROM-LST konvoy.lst:380 N_GEN 0428 КОМАНДА 00 000 0000  ЗП    УПРОЦ
// GENERATED/N2 L: +МОТТ/КОНАД1=077523 +extra 00000
// GENERATED/N2 R: +МОТТ/УПРОЦ=077520 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110752301007520
    emit_word(W_0178, f);
    // --- WORD 0179 @ 070263 ---
// GENERATED/FROM-LST konvoy.lst:381 N_GEN 0429 КОМАНДА 00 23  0000  МОД   ВЫХ2
// GENERATED/FROM-LST konvoy.lst:382 N_GEN 0430 КОМАНДА 00 30 00000  ПБ
// GENERATED/N2 L: +МОТТ/ВЫХ2=077500 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237750003000000
    emit_word(W_0179, f);
    // === SECTION: ОБЩ2 ===
    // --- WORD 0180 @ 070264 ---
// GENERATED/FROM-LST konvoy.lst:388 N_GEN 0436 КОМАНДА 00 010 0000 ОБЩ2 СЧ ВЫХ3
// GENERATED/FROM-LST konvoy.lst:389 N_GEN 0437 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/N2 L: +МОТТ/ВЫХ3=077501 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е15П1=000166 +extra 10000
// COMMENT-SOURCE konvoy.be:360 ** КОНТРОЛЬ ИСПОЛЬ. МЕХАНИЗМА СЕМАФОРОВ
// COMMENT-SOURCE konvoy.be:361 ** ПРОЦЕССАМИ ВЕРХНЕГО УРОВНЯ
// COMMENT-SOURCE konvoy.be:362 ** КОНТР. ТОЧКИ: ОСВМД (ДИСКИ), ENQ (ДИСКИ), DEQ
// (ДИСКИ)
// PROVENANCE lst-reloc TESTED  OBJECT 0110750100110166
    emit_word(W_0180, f);
    // --- WORD 0181 @ 070265 ---
// GENERATED/FROM-LST konvoy.lst:390 N_GEN 0438 КОМАНДА 00 015 0000  ИЛИ   ТИП3
// GENERATED/FROM-LST konvoy.lst:391 N_GEN 0439 КОМАНДА 00 000 0000 ЗП РК71+2
// GENERATED/N2 L: +МОТТ/ТИП3=077530 +extra 50000
// GENERATED/N2 R: +МОТТ/РК71=077541 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0115753001007543
    emit_word(W_0181, f);
    // --- WORD 0182 @ 070266 ---
// GENERATED/FROM-LST konvoy.lst:392 N_GEN 0440 КОМАНДА 00 010 0000  СЧ    ПОР
// GENERATED/FROM-LST konvoy.lst:393 N_GEN 0441 КОМАНДА 00 013 0140  СЛЦ   Е19
// GENERATED/N2 L: +МОТТ/ПОР=077515 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110751500130140
    emit_word(W_0182, f);
    // --- WORD 0183 @ 070267 ---
// GENERATED/FROM-LST konvoy.lst:394 N_GEN 0442 КОМАНДА 00 011 0000  И     ОКНО
// GENERATED/FROM-LST konvoy.lst:395 N_GEN 0443 КОМАНДА 00 000 0000  ЗП    ПОР
// GENERATED/N2 L: +МОТТ/ОКНО=077516 +extra 10000
// GENERATED/N2 R: +МОТТ/ПОР=077515 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0111751601007515
    emit_word(W_0183, f);
    // --- WORD 0184 @ 070270 ---
// GENERATED/FROM-LST konvoy.lst:396 N_GEN 0444 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// GENERATED/FROM-LST konvoy.lst:397 N_GEN 0445 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010134500360050
    emit_word(W_0184, f);
    // --- WORD 0185 @ 070271 ---
// GENERATED/FROM-LST konvoy.lst:398 N_GEN 0446 КОМАНДА 00 015 0000  ИЛИ   ПОР
// GENERATED/FROM-LST konvoy.lst:399 N_GEN 0447 КОМАНДА 00 015 0000 ИЛИ РК71+2
// GENERATED/N2 L: +МОТТ/ПОР=077515 +extra 50000
// GENERATED/N2 R: +МОТТ/РК71=077541 +literal 00002 +extra 50000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0115751501157543
    emit_word(W_0185, f);
    // --- WORD 0186 @ 070272 ---
// GENERATED/FROM-LST konvoy.lst:400 N_GEN 0448 КОМАНДА 00 23  0000  МОД   УОБЩ
// GENERATED/FROM-LST konvoy.lst:401 N_GEN 0449 КОМАНДА 00 000 0000  ЗП
// GENERATED/N2 L: +МОТТ/УОБЩ=077521 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237752100000000
    emit_word(W_0186, f);
    // --- WORD 0187 @ 070273 ---
// GENERATED/FROM-LST konvoy.lst:402 N_GEN 0450 КОМАНДА 00 042 0033  СЧИ   М33
// GENERATED/FROM-LST konvoy.lst:403 N_GEN 0451 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042003300360042
    emit_word(W_0187, f);
    // --- WORD 0188 @ 070274 ---
// GENERATED/FROM-LST konvoy.lst:406 N_GEN 0452 КОМАНДА 00 000 0000 ЗП РК71+2
// GENERATED/FROM-LST konvoy.lst:407 N_GEN 0453 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +МОТТ/РК71=077541 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100754300420016
    emit_word(W_0188, f);
    // --- WORD 0189 @ 070275 ---
// GENERATED/FROM-LST konvoy.lst:408 N_GEN 0454 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST konvoy.lst:409 N_GEN 0455 КОМАНДА 00 015 0000 ИЛИ РК71+2
// GENERATED/N2 R: +МОТТ/РК71=077541 +literal 00002 +extra 50000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036006101157543
    emit_word(W_0189, f);
    // --- WORD 0190 @ 070276 ---
// GENERATED/FROM-LST konvoy.lst:410 N_GEN 0456 КОМАНДА 00 000 0000 ЗП РК71+2
// GENERATED/FROM-LST konvoy.lst:411 N_GEN 0457 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/N2 L: +МОТТ/РК71=077541 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100754300420011
    emit_word(W_0190, f);
    // --- WORD 0191 @ 070277 ---
// GENERATED/FROM-LST konvoy.lst:412 N_GEN 0458 КОМАНДА 00 015 0000 ИЛИ РК71+2
// GENERATED/FROM-LST konvoy.lst:413 N_GEN 0459 КОМАНДА 00 23  0000  МОД   УОБЩ
// GENERATED/N2 L: +МОТТ/РК71=077541 +literal 00002 +extra 50000
// GENERATED/N2 R: +МОТТ/УОБЩ=077521 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0115754302377521
    emit_word(W_0191, f);
    // --- WORD 0192 @ 070300 ---
// GENERATED/FROM-LST konvoy.lst:414 N_GEN 0460 КОМАНДА 00 000 0001 ЗП 1
// М33,М16,М11
// GENERATED/FROM-LST konvoy.lst:415 N_GEN 0461 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000100420006
    // TEXT _ _ 1 2 А 6
    emit_text_word(TEXT_02, f);
    // --- WORD 0193 @ 070301 ---
// GENERATED/FROM-LST konvoy.lst:416 N_GEN 0462 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/FROM-LST konvoy.lst:417 N_GEN 0463 КОМАНДА 00 000 0000 ЗП РК71+2
// GENERATED/N2 R: +МОТТ/РК71=077541 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036004201007543
    emit_word(W_0193, f);
    // --- WORD 0194 @ 070302 ---
// GENERATED/FROM-LST konvoy.lst:418 N_GEN 0464 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST konvoy.lst:419 N_GEN 0465 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001500360061
    emit_word(W_0194, f);
    // --- WORD 0195 @ 070303 ---
// GENERATED/FROM-LST konvoy.lst:420 N_GEN 0466 КОМАНДА 00 015 0000 ИЛИ РК71+2
// GENERATED/FROM-LST konvoy.lst:421 N_GEN 0467 КОМАНДА 00 015 0000  ИЛИ   НЗАД
// GENERATED/N2 L: +МОТТ/РК71=077541 +literal 00002 +extra 50000
// GENERATED/N2 R: +ДИСП70/НЗАД=002222 +extra 50000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0115754300152222
    emit_word(W_0195, f);
    // --- WORD 0196 @ 070304 ---
// GENERATED/FROM-LST konvoy.lst:422 N_GEN 0468 КОМАНДА 00 23  0000  МОД   УОБЩ
// GENERATED/FROM-LST konvoy.lst:423 N_GEN 0469 КОМАНДА 00 000 0002 ЗП 2
// М6,М15,НЗАД
// GENERATED/N2 L: +МОТТ/УОБЩ=077521 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237752100000002
    emit_word(W_0196, f);
    // --- WORD 0197 @ 070305 ---
// GENERATED/FROM-LST konvoy.lst:424 N_GEN 0470 КОМАНДА 16 010 0000 СЧ
// ЗАНМД+1(М16) !РАНЕЕ - "ЕNQМDС-3(М16)"
// GENERATED/FROM-LST konvoy.lst:425 N_GEN 0471 КОМАНДА 16 015 0000 ИЛИ
// МДНЕИС+1(М16) ! РАНЕЕ - "ШЗМД-3(М16)"
// GENERATED/N2 L: +ДИСКИ/ЗАНМД=073410 +literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСКИ/МДНЕИС=073412 +literal 00001 +extra 50000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7110341171153413
    emit_word(W_0197, f);
    // --- WORD 0198 @ 070306 ---
// GENERATED/FROM-LST konvoy.lst:426 N_GEN 0472 КОМАНДА 00 23  0000  МОД   УОБЩ
// GENERATED/FROM-LST konvoy.lst:427 N_GEN 0473 КОМАНДА 00 000 0003 ЗП 3
// ЗАНМД+МДНЕИС
// GENERATED/N2 L: +МОТТ/УОБЩ=077521 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237752100000003
    emit_word(W_0198, f);
    // --- WORD 0199 @ 070307 ---
// GENERATED/FROM-LST konvoy.lst:428 N_GEN 0474 КОМАНДА 07 010 0000 СЧ
// ЛИСТМБ(М7)
// GENERATED/FROM-LST konvoy.lst:429 N_GEN 0475 КОМАНДА 00 23  0000  МОД   УОБЩ
// GENERATED/N2 L: +БОЭК1/ЛИСТМБ=000100 +extra 00000
// GENERATED/N2 R: +МОТТ/УОБЩ=077521 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410010002377521
    emit_word(W_0199, f);
    // --- WORD 0200 @ 070310 ---
// GENERATED/FROM-LST konvoy.lst:430 N_GEN 0476 КОМАНДА 00 000 0004  ЗП    4
// GENERATED/FROM-LST konvoy.lst:431 N_GEN 0477 КОМАНДА 00 010 0000  СЧ    УОБЩ
// GENERATED/N2 R: +МОТТ/УОБЩ=077521 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000000401107521
    emit_word(W_0200, f);
    // --- WORD 0201 @ 070311 ---
// GENERATED/FROM-LST konvoy.lst:432 N_GEN 0478 КОМАНДА 00 013 0000  СЛЦ   ХОД3
// GENERATED/FROM-LST konvoy.lst:433 N_GEN 0479 КОМАНДА 00 000 0000  ЗП    УОБЩ
// GENERATED/N2 L: +МОТТ/ХОД3=077540 +extra 30000
// GENERATED/N2 R: +МОТТ/УОБЩ=077521 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0113754001007521
    emit_word(W_0201, f);
    // --- WORD 0202 @ 070312 ---
// GENERATED/FROM-LST konvoy.lst:434 N_GEN 0480 КОМАНДА 00 012 0000 НТЖ КОНАД1+2
// GENERATED/FROM-LST konvoy.lst:435 N_GEN 0481 КОМАНДА 00 23  0000  МОД   ВЫХ3
// GENERATED/N2 L: +МОТТ/КОНАД1=077523 +literal 00002 +extra 20000
// GENERATED/N2 R: +МОТТ/ВЫХ3=077501 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0112752502377501
    emit_word(W_0202, f);
    // --- WORD 0203 @ 070313 ---
// GENERATED/FROM-LST konvoy.lst:436 N_GEN 0482 КОМАНДА 00 27 00000  ПЕ    0
// GENERATED/FROM-LST konvoy.lst:437 N_GEN 0483 КОМАНДА 00 010 0000 СЧ КОНАД1+1
// GENERATED/N2 R: +МОТТ/КОНАД1=077523 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270000001107524
    emit_word(W_0203, f);
    // --- WORD 0204 @ 070314 ---
// GENERATED/FROM-LST konvoy.lst:438 N_GEN 0484 КОМАНДА 00 000 0000  ЗП    УОБЩ
// GENERATED/FROM-LST konvoy.lst:439 N_GEN 0485 КОМАНДА 00 23  0000  МОД   ВЫХ3
// GENERATED/N2 L: +МОТТ/УОБЩ=077521 +extra 00000
// GENERATED/N2 R: +МОТТ/ВЫХ3=077501 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100752102377501
    emit_word(W_0204, f);
    // --- WORD 0205 @ 070315 ---
// GENERATED/FROM-LST konvoy.lst:440 N_GEN 0486 КОМАНДА 00 30 00000  ПБ
// COMMENT-SOURCE konvoy.be:416 ** КОНТРОЛЬ ОБРАБОТКИ АВАРИЙ МД ***
// PROVENANCE lst-code PROVED  OBJECT 0300000002200000
    // TEXT / _ _ 9 _ _
    emit_text_word(TEXT_03, f);
    // === SECTION: АВД2 ===
    // --- WORD 0206 @ 070316 ---
// GENERATED/FROM-LST konvoy.lst:445 N_GEN 0490 КОМАНДА 00 010 0000 АВД2 СЧ ВЫХ4
// GENERATED/FROM-LST konvoy.lst:446 N_GEN 0491 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/N2 L: +МОТТ/ВЫХ4=077502 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е15П1=000166 +extra 10000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110750200110166
    emit_word(W_0206, f);
    // --- WORD 0207 @ 070317 ---
// GENERATED/FROM-LST konvoy.lst:447 N_GEN 0492 КОМАНДА 00 015 0000  ИЛИ   ТИП4
// GENERATED/FROM-LST konvoy.lst:448 N_GEN 0493 КОМАНДА 00 000 0000 ЗП РК71+2
// GENERATED/N2 L: +МОТТ/ТИП4=077531 +extra 50000
// GENERATED/N2 R: +МОТТ/РК71=077541 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0115753101007543
    emit_word(W_0207, f);
    // --- WORD 0208 @ 070320 ---
// GENERATED/FROM-LST konvoy.lst:449 N_GEN 0494 КОМАНДА 00 010 0000  СЧ    ПОР
// GENERATED/FROM-LST konvoy.lst:450 N_GEN 0495 КОМАНДА 00 013 0140  СЛЦ   Е19
// GENERATED/N2 L: +МОТТ/ПОР=077515 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110751500130140
    emit_word(W_0208, f);
    // --- WORD 0209 @ 070321 ---
// GENERATED/FROM-LST konvoy.lst:451 N_GEN 0496 КОМАНДА 00 011 0000  И     ОКНО
// GENERATED/FROM-LST konvoy.lst:452 N_GEN 0497 КОМАНДА 00 000 0000  ЗП    ПОР
// GENERATED/N2 L: +МОТТ/ОКНО=077516 +extra 10000
// GENERATED/N2 R: +МОТТ/ПОР=077515 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0111751601007515
    emit_word(W_0209, f);
    // --- WORD 0210 @ 070322 ---
// GENERATED/FROM-LST konvoy.lst:453 N_GEN 0498 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// GENERATED/FROM-LST konvoy.lst:454 N_GEN 0499 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010134500360050
    emit_word(W_0210, f);
    // --- WORD 0211 @ 070323 ---
// GENERATED/FROM-LST konvoy.lst:455 N_GEN 0500 КОМАНДА 00 015 0000  ИЛИ   ПОР
// GENERATED/FROM-LST konvoy.lst:456 N_GEN 0501 КОМАНДА 00 015 0000 ИЛИ РК71+2
// GENERATED/N2 L: +МОТТ/ПОР=077515 +extra 50000
// GENERATED/N2 R: +МОТТ/РК71=077541 +literal 00002 +extra 50000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0115751501157543
    emit_word(W_0211, f);
    // --- WORD 0212 @ 070324 ---
// GENERATED/FROM-LST konvoy.lst:457 N_GEN 0502 КОМАНДА 00 23 0000 МОД БАТ+1
// *****************
// GENERATED/FROM-LST konvoy.lst:458 N_GEN 0503 КОМАНДА 00 000 1765 ЗП ’1765’ 0
// СЛОВО
// GENERATED/N2 L: +МОТТ/БАТ=077505 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237750600001765
    emit_word(W_0212, f);
    // --- WORD 0213 @ 070325 ---
// GENERATED/FROM-LST konvoy.lst:459 N_GEN 0504 КОМАНДА 00 042 0033  СЧИ   М33
// GENERATED/FROM-LST konvoy.lst:460 N_GEN 0505 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042003300360042
    emit_word(W_0213, f);
    // --- WORD 0214 @ 070326 ---
// GENERATED/FROM-LST konvoy.lst:461 N_GEN 0506 КОМАНДА 00 000 0000 ЗП РК71+2
// GENERATED/FROM-LST konvoy.lst:462 N_GEN 0507 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +МОТТ/РК71=077541 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100754300420016
    emit_word(W_0214, f);
    // --- WORD 0215 @ 070327 ---
// GENERATED/FROM-LST konvoy.lst:463 N_GEN 0508 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST konvoy.lst:464 N_GEN 0509 КОМАНДА 00 015 0000 ИЛИ РК71+2
// GENERATED/N2 R: +МОТТ/РК71=077541 +literal 00002 +extra 50000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036006101157543
    emit_word(W_0215, f);
    // --- WORD 0216 @ 070330 ---
// GENERATED/FROM-LST konvoy.lst:465 N_GEN 0510 КОМАНДА 00 000 0000 ЗП РК71+2
// GENERATED/FROM-LST konvoy.lst:466 N_GEN 0511 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/N2 L: +МОТТ/РК71=077541 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100754300420004
    emit_word(W_0216, f);
    // --- WORD 0217 @ 070331 ---
// GENERATED/FROM-LST konvoy.lst:467 N_GEN 0512 КОМАНДА 00 015 0000 ИЛИ РК71+2
// GENERATED/FROM-LST konvoy.lst:468 N_GEN 0513 КОМАНДА 00 23 0000 МОД БАТ+1
// *****************
// GENERATED/N2 L: +МОТТ/РК71=077541 +literal 00002 +extra 50000
// GENERATED/N2 R: +МОТТ/БАТ=077505 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0115754302377506
    emit_word(W_0217, f);
    // --- WORD 0218 @ 070332 ---
// GENERATED/FROM-LST konvoy.lst:471 N_GEN 0514 КОМАНДА 00 000 1766 ЗП ’1766’ 1
// СЛОВО М33,М16,М4
// GENERATED/FROM-LST konvoy.lst:472 N_GEN 0515 КОМАНДА 00 010 0000  СЧ    ТИПОШ
// GENERATED/N2 R: +ДИСКИ/ТИПОШ=073401 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000176601103401
    emit_word(W_0218, f);
    // --- WORD 0219 @ 070333 ---
// GENERATED/FROM-LST konvoy.lst:473 N_GEN 0516 КОМАНДА 00 23 0000 МОД БАТ+1
// *****************
// GENERATED/FROM-LST konvoy.lst:474 N_GEN 0517 КОМАНДА 00 000 1767 ЗП ’1767’ 2
// СЛОВО: ЗНЕВЫП
// GENERATED/N2 L: +МОТТ/БАТ=077505 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237750600001767
    emit_word(W_0219, f);
    // --- WORD 0220 @ 070334 ---
// GENERATED/FROM-LST konvoy.lst:475 N_GEN 0518 КОМАНДА 16 010 0000 СЧ ЗАВ(М16)
// GENERATED/FROM-LST konvoy.lst:476 N_GEN 0519 КОМАНДА 00 23 0000 МОД БАТ+1
// ******************
// GENERATED/N2 L: +ДИСКИ/ЗАВ=073370 +extra 00000
// GENERATED/N2 R: +МОТТ/БАТ=077505 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7110337002377506
    emit_word(W_0220, f);
    // --- WORD 0221 @ 070335 ---
// GENERATED/FROM-LST konvoy.lst:477 N_GEN 0520 КОМАНДА 00 000 1770 ЗП ’1770’ 3
// СЛОВО: ЗАВ
// GENERATED/FROM-LST konvoy.lst:478 N_GEN 0521 КОМАНДА 00 010 0000  СЧ    РС
// GENERATED/N2 R: +ДИСКИ/РС=073361 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000177001103361
    emit_word(W_0221, f);
    // --- WORD 0222 @ 070336 ---
// GENERATED/FROM-LST konvoy.lst:479 N_GEN 0522 КОМАНДА 00 23 0000 МОД БАТ+1
// ******************
// GENERATED/FROM-LST konvoy.lst:480 N_GEN 0523 КОМАНДА 00 000 1771 ЗП ’1771’
// 3(4) СЛОВО: РС
// GENERATED/N2 L: +МОТТ/БАТ=077505 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237750600001771
    emit_word(W_0222, f);
    // --- WORD 0223 @ 070337 ---
// GENERATED/FROM-LST konvoy.lst:481 N_GEN 0524 КОМАНДА 00 23  0000  МОД   ВЫХ4
// GENERATED/FROM-LST konvoy.lst:482 N_GEN 0525 КОМАНДА 00 30 00000  ПБ    0
// GENERATED/N2 L: +МОТТ/ВЫХ4=077502 +extra 00000
// GENERATED/FROM-LST: no konvoy.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237750203000000
    emit_word(W_0223, f);
    fclose(f);
    return 0;
}
