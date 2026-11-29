// eko_readable.c - editable C source for ЭКО (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/eko.lst
// SHA256 LST : 5b29f84ef3dd9cacc5829bd037aef4bb4e5e031bb7d2619e75780b98cb686321
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/eko.be
// SHA256 BE  : 955a32c3f260bc413adecf9b6f113bf50c49ce5404d7258facf9c6b7bf34fee9
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/eko.be.tab
// SHA256 TAB : 5cd578438d00f03b2fb27c1f034dd5b5a0e5b54d031e4ffc0ab8f6ce9bfffc31
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/eko.from_nano.bin
// SHA256 REF : c74592f64832259277257ac4d05977855e600762adc1b2df24e56e835e6cc446
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/eko.etalon.bin
// SHA256 ETALON:
// c74592f64832259277257ac4d05977855e600762adc1b2df24e56e835e6cc446
// ЗОНА зонгп 430567 (0567, cache G0567-L1, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: real eko.be lines are tagged
// COMMENT-SOURCE eko.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=00247 (167 words, 1002 bytes), base 010000(8), src 'eko'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: eko.lst / eko.be; owner/address from eko.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/svc-port/eko.readable.c.bin";
static const char *SYM_UKAZD = "УКАЗД"; // owner ДИСП70; eko.be ВНЕШ
static const char *SYM_SOBYT = "СОБЫТ"; // owner ДИСП70; eko.be ВНЕШ
static const char *SYM_MDR = "МДР"; // owner СОСТАВ; eko.be ВНЕШ
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; eko.be ВНЕШ
static const char *SYM_K2013 = "К2013"; // owner ДИСП70; eko.be ВНЕШ
static const char *SYM_GUS = "ГУС"; // owner ДИСП70; eko.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; eko.be ВНЕШ
static const char *SYM_E48P43 = "Е48П43"; // owner ДИСП70; eko.be ВНЕШ
static const char *SYM_AZU = "АЗУ"; // owner ДИСП70; eko.be ВНЕШ
static const char *SYM_E48P16 = "Е48П16"; // owner ДИСП70; eko.be ВНЕШ
static const char *SYM_MSHGP = "МШГП"; // owner ДИСП70; eko.be ВНЕШ
static const char *SYM_SM = "СМ"; // owner ДИСП70; eko.be ВНЕШ
static const char *SYM_RK = "РК"; // owner ДИСП70; eko.be ВНЕШ
static const char *SYM_RMR = "РМР"; // owner ДИСП70; eko.be ВНЕШ
static const char *SYM_I15 = "И15"; // owner ДИСП70; eko.be ВНЕШ
static const char *SYM_I16 = "И16"; // owner ДИСП70; eko.be ВНЕШ
static const char *SYM_I17 = "И17"; // owner ДИСП70; eko.be ВНЕШ
static const char *SYM_I20 = "И20"; // owner ДИСП70; eko.be ВНЕШ
static const char *SYM_NZAD = "НЗАД"; // owner ДИСП70; eko.be ВНЕШ
static const char *SYM_E48P25 = "Е48П25"; // owner ДИСП70; eko.be ВНЕШ
static const char *SYM_OBVNP3 = "ОБВНП3"; // owner ДИСП70; eko.be ВНЕШ
static const char *SYM_BMV1 = "БМВ1"; // owner ДИСП70; eko.be ВНЕШ
static const char *SYM_SHKAEKO = "ШКАЭКО"; // owner ВЗУ; eko.be ВНЕШ
static const char *SYM_ZAPEKS = "ЗАПЭКС"; // owner ВЗУ; eko.be ВНЕШ
static const char *SYM_ZAPVYKH = "ЗАПВЫХ"; // owner БОЭК1; eko.be ВНЕШ
static const char *SYM_TRMDKS = "ТРМДКС"; // owner СВЯЗЬ7; eko.be ВНЕШ
static const char *SYM_EKONETS = "ЭКОНЕЦ"; // owner СВЯЗЬ7; eko.be ВНЕШ
static const char *SYM_EKOYACH1 = "ЭКОЯЧ1"; // owner СВЯЗЬ7; eko.be ВНЕШ
static const char *SYM_BAZSV7 = "БАЗСВ7"; // owner КОНФУС; eko.be ВНЕШ
static const char *SYM_EKOZAP = "ЭКОЗАП"; // owner КОНФУС; eko.be ВНЕШ
static const char *SYM_EKOYACH = "ЭКОЯЧ"; // owner КОНФУС; eko.be ВНЕШ
static const char *SYM_ZAGRUZ = "ЗАГРУЗ"; // owner КОНФУС; eko.be ВНЕШ
static const char *SYM_SHKOSHIB = "ШКОШИБ"; // owner КОНФУС; eko.be ВНЕШ
static const char *SYM_BAZEKO = "БАЗЭКО"; // owner КОНФУС; eko.be ВНЕШ
static const char *SYM_E16P1 = "Е16П1"; // owner ДИСКИ; eko.be ВНЕШ
static const char *SYM_SLRKS1 = "СЛРКС1"; // owner КОНФУС; eko.be ВНЕШ
static const char *SYM_TESTS7 = "ТЕСТС7"; // owner КОНФУС; eko.be ВНЕШ
static const char *SYM_SLRKS0 = "СЛРКС0"; // owner КОНФУС; eko.be ВНЕШ
static const char *TEXT_00 = "′^ 0^ _ Р 0^ _";
// N_GEN 0118 eko.lst:60 OBJECT 6770000014100000 [PROVED]
static const char *TEXT_01 = "4 3 С 2 _ 5";
// N_GEN 0122 eko.lst:64 OBJECT 0100146100400005 [TESTED]
static const char *TEXT_02 = "2 А , \"^ ’^ ⩾^";
// N_GEN 0126 eko.lst:68 OBJECT 0042001567115717 [TESTED]
static const char *TEXT_03 = "+ 4 _ ∨ 0^ _";
// N_GEN 0129 eko.lst:72 OBJECT 0240200024100000 [PROVED]
static const char *TEXT_04 = "А^ 0^ I _ °^ Д";
// N_GEN 0135 eko.lst:78 OBJECT 5010010200157044 [TESTED]
static const char *TEXT_05 = "_ . Д 2 А _";
// N_GEN 0137 eko.lst:82 OBJECT 0000704400420000 [TESTED]
static const char *TEXT_06 = "Z 1 Ч^ 9 _ _";
// N_GEN 0139 eko.lst:84 OBJECT 2300066702200000 [TESTED]
static const char *TEXT_07 = "4 3^ Э^ 2 _ 6";
// N_GEN 0149 eko.lst:96 OBJECT 0110167400400006 [TESTED]
static const char *TEXT_08 = "2 _ , ∨^ 0^ 5";
// N_GEN 0157 eko.lst:104 OBJECT 0040001564100005 [PROVED]
static const char *TEXT_09 = "_ ↑^ : W 0^ D";
// N_GEN 0159 eko.lst:106 OBJECT 0011043722700077 [TESTED]
static const char *TEXT_10 = "∨^ А^ И _ ⏨^ ∧";
// N_GEN 0163 eko.lst:110 OBJECT 6412005000110121 [TESTED]
static const char *TEXT_11 = "W 0^ D ∨^ 0^ И";
// N_GEN 0165 eko.lst:112 OBJECT 2270007764100050 [TESTED]
static const char *TEXT_12 = "_ ∨^ ∧ _ А^ ∧";
// N_GEN 0167 eko.lst:114 OBJECT 0015012100120121 [PROVED]
static const char *TEXT_13 = "∨^ _ И ∨^ 0^ _";
// N_GEN 0169 eko.lst:116 OBJECT 6400005064100000 [TESTED]
static const char *TEXT_14 = "2 Р _ ∨^ 0^ 3";
// N_GEN 0177 eko.lst:124 OBJECT 0043000064100003 [PROVED]
static const char *TEXT_15 = "∨^ _ 3 ∨^ 0^ 5";
// N_GEN 0199 eko.lst:148 OBJECT 6400000364100005 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: eko.lst КОМАНДА/N ГЕН; eko.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 167 // ДЛИНА ПРОГ=00247
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000050_UKAZD = 40;
// 0000050(8) УКАЗД owner ДИСП70; eko.be ВНЕШ
static const int A_000076_SOBYT = 62;
// 0000076(8) СОБЫТ owner ДИСП70; eko.be ВНЕШ
static const int A_000101_MDR = 65; // 0000101(8) МДР owner СОСТАВ; eko.be ВНЕШ
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; eko.be ВНЕШ
static const int A_000437_K2013 = 287;
// 0000437(8) К2013 owner ДИСП70; eko.be ВНЕШ
static const int A_000474_GUS = 316; // 0000474(8) ГУС owner ДИСП70; eko.be ВНЕШ
static const int A_000513_P3 = 331; // 0000513(8) П3 owner ДИСП70; eko.be ВНЕШ
static const int A_000521_E48P43 = 337;
// 0000521(8) Е48П43 owner ДИСП70; eko.be ВНЕШ
static const int A_001174_AZU = 636; // 0001174(8) АЗУ owner ДИСП70; eko.be ВНЕШ
static const int A_001414_E48P16 = 780;
// 0001414(8) Е48П16 owner ДИСП70; eko.be ВНЕШ
static const int A_002202_MSHGP = 1154;
// 0002202(8) МШГП owner ДИСП70; eko.be ВНЕШ
static const int A_002213_SM = 1163; // 0002213(8) СМ owner ДИСП70; eko.be ВНЕШ
static const int A_002214_RK = 1164; // 0002214(8) РК owner ДИСП70; eko.be ВНЕШ
static const int A_002215_RMR = 1165;
// 0002215(8) РМР owner ДИСП70; eko.be ВНЕШ
static const int A_002216_I15 = 1166;
// 0002216(8) И15 owner ДИСП70; eko.be ВНЕШ
static const int A_002217_I16 = 1167;
// 0002217(8) И16 owner ДИСП70; eko.be ВНЕШ
static const int A_002220_I17 = 1168;
// 0002220(8) И17 owner ДИСП70; eko.be ВНЕШ
static const int A_002221_I20 = 1169;
// 0002221(8) И20 owner ДИСП70; eko.be ВНЕШ
static const int A_002222_NZAD = 1170;
// 0002222(8) НЗАД owner ДИСП70; eko.be ВНЕШ
static const int A_002647_E48P25 = 1447;
// 0002647(8) Е48П25 owner ДИСП70; eko.be ВНЕШ
static const int A_004034_OBVNP3 = 2076;
// 0004034(8) ОБВНП3 owner ДИСП70; eko.be ВНЕШ
static const int A_004367_BMV1 = 2295;
// 0004367(8) БМВ1 owner ДИСП70; eko.be ВНЕШ
static const int A_007044_SHKAEKO = 3620;
// 0007044(8) ШКАЭКО owner ВЗУ; eko.be ВНЕШ
static const int A_007102_ZAPEKS = 3650;
// 0007102(8) ЗАПЭКС owner ВЗУ; eko.be ВНЕШ
static const int A_015717_ZAPVYKH = 7119;
// 0015717(8) ЗАПВЫХ owner БОЭК1; eko.be ВНЕШ
static const int A_040077_TRMDKS = 16447;
// 0040077(8) ТРМДКС owner СВЯЗЬ7; eko.be ВНЕШ
static const int A_040667_EKONETS = 16823;
// 0040667(8) ЭКОНЕЦ owner СВЯЗЬ7; eko.be ВНЕШ
static const int A_041122_EKOYACH1 = 16978;
// 0041122(8) ЭКОЯЧ1 owner СВЯЗЬ7; eko.be ВНЕШ
static const int A_071422_BAZSV7 = 29458;
// 0071422(8) БАЗСВ7 owner КОНФУС; eko.be ВНЕШ
static const int A_071454_EKOZAP = 29484;
// 0071454(8) ЭКОЗАП owner КОНФУС; eko.be ВНЕШ
static const int A_071461_EKOYACH = 29489;
// 0071461(8) ЭКОЯЧ owner КОНФУС; eko.be ВНЕШ
static const int A_071462_ZAGRUZ = 29490;
// 0071462(8) ЗАГРУЗ owner КОНФУС; eko.be ВНЕШ
static const int A_071556_SHKOSHIB = 29550;
// 0071556(8) ШКОШИБ owner КОНФУС; eko.be ВНЕШ
static const int A_071674_BAZEKO = 29628;
// 0071674(8) БАЗЭКО owner КОНФУС; eko.be ВНЕШ
static const int A_073433_E16P1 = 30491;
// 0073433(8) Е16П1 owner ДИСКИ; eko.be ВНЕШ
static const int A_077775_SLRKS1 = 32765;
// 0077775(8) СЛРКС1 owner КОНФУС; eko.be ВНЕШ
static const int A_077776_TESTS7 = 32766;
// 0077776(8) ТЕСТС7 owner КОНФУС; eko.be ВНЕШ
static const int A_077777_SLRKS0 = 32767;
// 0077777(8) СЛРКС0 owner КОНФУС; eko.be ВНЕШ
static const long long W_0000 = 240243257704448;
// N_GEN 0108 eko.lst:49 OBJECT 6647777602200000 [TESTED] N2 L:
// +КОНФУС/ТЕСТС7=077776 +extra 00000
static const long long W_0001 = 115451486044162;
// N_GEN 0109 eko.lst:51 OBJECT 3220024464100002 [PROVED]
static const long long W_0002 = 5170006655140;
// N_GEN 0114 eko.lst:56 OBJECT 0113167432200244 [TESTED] N2 L:
// +КОНФУС/БАЗЭКО=071674 +extra 30000
static const long long W_0003 = 228698459013121;
// N_GEN 0116 eko.lst:58 OBJECT 6400000232200001 [PROVED]
static const long long W_0004 = 245740851986432;
// N_GEN 0118 eko.lst:60 OBJECT 6770000014100000 [PROVED]
static const long long W_0005 = 2062859407478;
// N_GEN 0120 eko.lst:62 OBJECT 0036011400110166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0006 = 4411753627653;
// N_GEN 0122 eko.lst:64 OBJECT 0100146100400005 [TESTED] N2 L:
// +КОНФУС/ЭКОЯЧ=071461 +extra 00000
static const long long W_0007 = 115449003638784;
// N_GEN 0124 eko.lst:66 OBJECT 3220002066400000 [PROVED]
static const long long W_0008 = 2336694770639;
// N_GEN 0126 eko.lst:68 OBJECT 0042001567115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0009 = 240243240927232;
// N_GEN 0128 eko.lst:70 OBJECT 6647777502200000 [TESTED] N2 L:
// +КОНФУС/СЛРКС1=077775 +extra 00000
static const long long W_0010 = 11012301422592;
// N_GEN 0129 eko.lst:72 OBJECT 0240200024100000 [PROVED]
static const long long W_0011 = 11012352442367;
// N_GEN 0131 eko.lst:74 OBJECT 0240200326577777 [PROVED]
static const long long W_0012 = 115448903335936;
// N_GEN 0133 eko.lst:76 OBJECT 3220001267700000 [PROVED]
static const long long W_0013 = 176472723611172;
// N_GEN 0135 eko.lst:78 OBJECT 5010010200157044 [TESTED] N2 R:
// +ВЗУ/ШКАЭКО=007044 +extra 50000
static const long long W_0014 = 60733661184;
// N_GEN 0137 eko.lst:82 OBJECT 0000704400420000 [TESTED] N2 L:
// +ВЗУ/ШКАЭКО=007044 +extra 00000
static const long long W_0015 = 83570249498624;
// N_GEN 0139 eko.lst:84 OBJECT 2300066702200000 [TESTED] N2 L:
// +СВЯЗЬ7/ЭКОНЕЦ=040667 -СВЯЗЬ7/СВЯЗЬ7=040000 +extra 00000
static const long long W_0016 = 116549213749313;
// N_GEN 0140 eko.lst:86 OBJECT 3240007237000101 [TESTED] N2 R:
// +СОСТАВ/МДР=000101 +extra 00000
static const long long W_0017 = 70929170423896;
// N_GEN 0145 eko.lst:91 OBJECT 2010117400360130 [TESTED] N2 L:
// +ДИСП70/АЗУ=001174 +extra 00000
static const long long W_0018 = 252475391672320;
// N_GEN 0147 eko.lst:93 OBJECT 7132000202200000 [PROVED]
static const long long W_0019 = 4963841474566;
// N_GEN 0149 eko.lst:96 OBJECT 0110167400400006 [TESTED] N2 L:
// +КОНФУС/БАЗЭКО=071674 +extra 00000
static const long long W_0020 = 106105562726563;
// N_GEN 0151 eko.lst:98 OBJECT 3010024030000243 [PROVED]
static const long long W_0021 = 116001218330787;
// N_GEN 0153 eko.lst:100 OBJECT 3230024332300243 [PROVED]
static const long long W_0022 = 274877909075090;
// N_GEN 0155 eko.lst:102 OBJECT 7640000010102222 [TESTED] N2 R:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0023 = 2199255023621;
// N_GEN 0157 eko.lst:104 OBJECT 0040001564100005 [PROVED]
static const long long W_0024 = 623295299647;
// N_GEN 0159 eko.lst:106 OBJECT 0011043722700077 [TESTED] N2 L:
// +ДИСП70/К2013=000437 +extra 10000
static const long long W_0025 = 229249214701623;
// N_GEN 0161 eko.lst:108 OBJECT 6410007600360067 [TESTED] N2 L:
// +ДИСП70/СОБЫТ=000076 +extra 00000
static const long long W_0026 = 229386284470353;
// N_GEN 0163 eko.lst:110 OBJECT 6412005000110121 [TESTED] N2 L:
// +ДИСП70/УКАЗД=000050 +extra 20000
static const long long W_0027 = 83014198525992;
// N_GEN 0165 eko.lst:112 OBJECT 2270007764100050 [TESTED] N2 L:
// +СВЯЗЬ7/ТРМДКС=040077 -СВЯЗЬ7/СВЯЗЬ7=040000 +extra 00000
static const long long W_0028 = 894712193105;
// N_GEN 0167 eko.lst:114 OBJECT 0015012100120121 [PROVED]
static const long long W_0029 = 228699103330304;
// N_GEN 0169 eko.lst:116 OBJECT 6400005064100000 [TESTED] N2 L:
// +ДИСП70/УКАЗД=000050 +extra 00000
static const long long W_0030 = 10995181977580;
// N_GEN 0171 eko.lst:118 OBJECT 0240000372477754 [PROVED]
static const long long W_0031 = 238594037919765;
// N_GEN 0173 eko.lst:120 OBJECT 6620000070030025 [PROVED]
static const long long W_0032 = 115449256706048;
// N_GEN 0175 eko.lst:122 OBJECT 3220003773700000 [PROVED]
static const long long W_0033 = 2405195350019;
// N_GEN 0177 eko.lst:124 OBJECT 0043000064100003 [PROVED]
static const long long W_0034 = 105555680067589;
// N_GEN 0179 eko.lst:126 OBJECT 3000023064100005 [PROVED]
static const long long W_0035 = 105555780730887;
// N_GEN 0181 eko.lst:128 OBJECT 3000023664100007 [PROVED]
static const long long W_0036 = 105555663290377;
// N_GEN 0183 eko.lst:130 OBJECT 3000022764100011 [PROVED]
static const long long W_0037 = 105555646513152;
// N_GEN 0185 eko.lst:132 OBJECT 3000022664100000 [PROVED]
static const long long W_0038 = 105555730399233;
// N_GEN 0187 eko.lst:134 OBJECT 3000023364100001 [PROVED]
static const long long W_0039 = 105555797508098;
// N_GEN 0189 eko.lst:136 OBJECT 3000023764100002 [PROVED]
static const long long W_0040 = 105555713622024;
// N_GEN 0191 eko.lst:138 OBJECT 3000023264100010 [PROVED]
static const long long W_0041 = 105555763953670;
// N_GEN 0193 eko.lst:140 OBJECT 3000023564100006 [PROVED]
static const long long W_0042 = 105555734131500;
// N_GEN 0195 eko.lst:142 OBJECT 3000023402271454 [TESTED] N2 R:
// +КОНФУС/ЭКОЗАП=071454 +extra 00000
static const long long W_0043 = 274877907083279;
// N_GEN 0197 eko.lst:146 OBJECT 7640000000420017 [PROVED]
static const long long W_0044 = 228698482573317;
// N_GEN 0199 eko.lst:148 OBJECT 6400000364100005 [PROVED]
static const long long W_0045 = 631561572639;
// N_GEN 0201 eko.lst:150 OBJECT 0011141400150437 [TESTED] N2 L:
// +ДИСП70/Е48П16=001414 +extra 10000
static const long long W_0046 = 228698503119875;
// N_GEN 0203 eko.lst:152 OBJECT 6400000502402003 [PROVED]
static const long long W_0047 = 35735235253378;
// N_GEN 0205 eko.lst:154 OBJECT 1010010200152202 [TESTED] N2 R:
// +ДИСП70/МШГП=002202 +extra 50000
static const long long W_0048 = 19365888063;
// N_GEN 0207 eko.lst:156 OBJECT 0000220223000077 [TESTED] N2 L:
// +ДИСП70/МШГП=002202 +extra 00000
static const long long W_0049 = 4963841474574;
// N_GEN 0216 eko.lst:165 OBJECT 0110167400400016 [TESTED] N2 L:
// +КОНФУС/БАЗЭКО=071674 +extra 00000
static const long long W_0050 = 1717984821407;
// N_GEN 0218 eko.lst:167 OBJECT 0030777770000237 [PROVED]
static const long long W_0051 = 2336694993046;
// N_GEN 0220 eko.lst:169 OBJECT 0042001570000226 [PROVED]
static const long long W_0052 = 2336728547479;
// N_GEN 0222 eko.lst:171 OBJECT 0042001770000227 [PROVED]
static const long long W_0053 = 569267757393;
// N_GEN 0224 eko.lst:173 OBJECT 0010221300120521 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0054 = 2062456819712;
// N_GEN 0226 eko.lst:175 OBJECT 0036006400310000 [PROVED]
static const long long W_0055 = 2199255711738;
// N_GEN 0228 eko.lst:177 OBJECT 0040001566577772 [PROVED]
static const long long W_0056 = 256187716993024;
// N_GEN 0230 eko.lst:179 OBJECT 7220013167400000 [PROVED]
static const long long W_0057 = 240793044975690;
// N_GEN 0232 eko.lst:181 OBJECT 6657777772200112 [PROVED]
static const long long W_0058 = 244091595685894;
// N_GEN 0234 eko.lst:183 OBJECT 6740000066500006 [PROVED]
static const long long W_0059 = 256188690071552;
// N_GEN 0236 eko.lst:185 OBJECT 7220022367400000 [PROVED]
static const long long W_0060 = 240792994644048;
// N_GEN 0238 eko.lst:187 OBJECT 6657777472200120 [PROVED]
static const long long W_0061 = 244091581956096;
// N_GEN 0240 eko.lst:189 OBJECT 6740000002200000 [PROVED]
static const long long W_0062 = 256187314241536;
// N_GEN 0241 eko.lst:191 OBJECT 7220010167100000 [PROVED]
static const long long W_0063 = 2336898547739;
// N_GEN 0243 eko.lst:193 OBJECT 0042003200400033 [PROVED]
static const long long W_0064 = 257286292115010;
// N_GEN 0245 eko.lst:195 OBJECT 7240004203007102 [TESTED] N2 R:
// +ВЗУ/ЗАПЭКС=007102 +extra 00000
static const long long W_0065 = 2336694993049;
// N_GEN 0248 eko.lst:198 OBJECT 0042001570000231 [PROVED]
static const long long W_0066 = 246842893926415;
// N_GEN 0250 eko.lst:200 OBJECT 7010022700400017 [PROVED]
static const long long W_0067 = 246842877149197;
// N_GEN 0252 eko.lst:202 OBJECT 7010022600400015 [PROVED]
static const long long W_0068 = 247873820198027;
// N_GEN 0254 eko.lst:204 OBJECT 7027023700102213 [TESTED] N2 R:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0069 = 256738532786176;
// N_GEN 0256 eko.lst:206 OBJECT 7230023103000000 [PROVED]
static const long long W_0070 = 246842893796496;
// N_GEN 0259 eko.lst:211 OBJECT 7010022700002220 [TESTED] N2 R:
// +ДИСП70/И17=002220 +extra 00000
static const long long W_0071 = 246842877019278;
// N_GEN 0261 eko.lst:213 OBJECT 7010022600002216 [TESTED] N2 R:
// +ДИСП70/И15=002216 +extra 00000
static const long long W_0072 = 246843028014220;
// N_GEN 0263 eko.lst:215 OBJECT 7010023700002214 [TESTED] N2 R:
// +ДИСП70/РК=002214 +extra 00000
static const long long W_0073 = 241892558700544;
// N_GEN 0265 eko.lst:217 OBJECT 6700000002200000 [PROVED]
static const long long W_0074 = 2474287072395;
// N_GEN 0266 eko.lst:219 OBJECT 0044002700102213 [TESTED] N2 R:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0075 = 2062859493428;
// N_GEN 0268 eko.lst:221 OBJECT 0036011400360064 [PROVED]
static const long long W_0076 = 895132205055;
// N_GEN 0270 eko.lst:223 OBJECT 0015015202277777 [TESTED] N2 R:
// +КОНФУС/СЛРКС0=077777 +extra 00000
static const long long W_0077 = 6184768176193;
// N_GEN 0272 eko.lst:225 OBJECT 0132000072200101 [PROVED]
static const long long W_0078 = 9895619100672;
// N_GEN 0274 eko.lst:228 OBJECT 0220000067100000 [PROVED]
static const long long W_0079 = 49478023839744;
// N_GEN 0275 eko.lst:229 OBJECT 1320000002200000 [PROVED]
static const long long W_0080 = 2474287071548;
// N_GEN 0276 eko.lst:231 OBJECT 0044002700100474 [TESTED] N2 R:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0081 = 619614797907;
// N_GEN 0278 eko.lst:233 OBJECT 0011010372700123 [PROVED]
static const long long W_0082 = 554571005975;
// N_GEN 0280 eko.lst:235 OBJECT 0010043700400027 [TESTED] N2 L:
// +ДИСП70/К2013=000437 +extra 00000
static const long long W_0083 = 610489636635;
// N_GEN 0282 eko.lst:237 OBJECT 0010704401113433 [TESTED] N2 L:
// +ВЗУ/ШКАЭКО=007044 +extra 00000
static const long long W_0084 = 5306482688899;
// N_GEN 0284 eko.lst:239 OBJECT 0115160301001603 [TESTED] N2 L: NO OWNER for
// ТУSАБ
static const long long W_0085 = 550944699186;
// N_GEN 0286 eko.lst:241 OBJECT 0010010667171462 [TESTED] N2 R:
// +КОНФУС/ЗАГРУЗ=071462 +extra 00000
static const long long W_0086 = 256187314241536;
// N_GEN 0288 eko.lst:243 OBJECT 7220010167100000 [PROVED]
static const long long W_0087 = 2336898547739;
// N_GEN 0290 eko.lst:245 OBJECT 0042003200400033 [PROVED]
static const long long W_0088 = 67070209884160;
// N_GEN 0292 eko.lst:247 OBJECT 1720000002200000 [PROVED]
static const long long W_0089 = 569267753291;
// N_GEN 0293 eko.lst:249 OBJECT 0010221300110513 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0090 = 2199290314814;
// N_GEN 0295 eko.lst:251 OBJECT 0040001772600076 [PROVED]
static const long long W_0091 = 689122771006;
// N_GEN 0297 eko.lst:253 OBJECT 0012016272600076 [PROVED]
static const long long W_0092 = 256188909654015;
// N_GEN 0299 eko.lst:255 OBJECT 7220024075107777 [TESTED] N2 R:
// +КОНФУС/СЛРКС0=077777 +extra 00000
static const long long W_0093 = 2199290183844;
// N_GEN 0301 eko.lst:257 OBJECT 0040001772200244 [PROVED]
static const long long W_0094 = 268899295821839;
// N_GEN 0303 eko.lst:259 OBJECT 7510777700400017 [TESTED] N2 L:
// +КОНФУС/СЛРКС0=077777 +extra 00000
static const long long W_0095 = 264432630489167;
// N_GEN 0305 eko.lst:261 OBJECT 7410000500360117 [PROVED]
static const long long W_0096 = 258386273010481;
// N_GEN 0307 eko.lst:263 OBJECT 7260007601101461 [TESTED] N2 R:
// +КОНФУС/ЭКОЯЧ=071461 +extra 00000
static const long long W_0097 = 2199241392128;
// N_GEN 0309 eko.lst:265 OBJECT 0040001500100000 [PROVED]
static const long long W_0098 = 11012310044670;
// N_GEN 0311 eko.lst:267 OBJECT 0240200065007776 [TESTED] N2 R:
// +КОНФУС/ТЕСТС7=077776 +extra 00000
static const long long W_0099 = 11012362240003;
// N_GEN 0313 eko.lst:269 OBJECT 0240200374100003 [PROVED]
static const long long W_0100 = 2199242015744;
// N_GEN 0315 eko.lst:271 OBJECT 0040001502402000 [PROVED]
static const long long W_0101 = 229248175047683;
// N_GEN 0317 eko.lst:273 OBJECT 6410000002402003 [PROVED]
static const long long W_0102 = 264432913121269;
// N_GEN 0319 eko.lst:277 OBJECT 7410002566477765 [PROVED]
static const long long W_0103 = 275428015669248;
// N_GEN 0321 eko.lst:279 OBJECT 7650002502200000 [PROVED]
static const long long W_0104 = 230966377906280;
// N_GEN 0322 eko.lst:281 OBJECT 6441001472200150 [PROVED]
static const long long W_0105 = 245740848943117;
// N_GEN 0324 eko.lst:283 OBJECT 6770000000410015 [PROVED]
static const long long W_0106 = 2267977748496;
// N_GEN 0326 eko.lst:285 OBJECT 0041001600410020 [PROVED]
static const long long W_0107 = 2268011298839;
// N_GEN 0328 eko.lst:287 OBJECT 0041002000400027 [PROVED]
static const long long W_0108 = 2062909837329;
// N_GEN 0330 eko.lst:289 OBJECT 0036011700410021 [PROVED]
static const long long W_0109 = 2268179075099;
// N_GEN 0332 eko.lst:291 OBJECT 0041003200410033 [PROVED]
static const long long W_0110 = 88264938636;
// N_GEN 0334 eko.lst:293 OBJECT 0001221500012214 [TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 10000
static const long long W_0111 = 19527663623;
// N_GEN 0336 eko.lst:295 OBJECT 0000221374100007 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0112 = 2199274947725;
// N_GEN 0338 eko.lst:297 OBJECT 0040001700102215 [TESTED] N2 R:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0113 = 687194801291;
// N_GEN 0340 eko.lst:299 OBJECT 0012000000102213 [TESTED] N2 R:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0114 = 1600080642048;
// N_GEN 0342 eko.lst:301 OBJECT 0027221417200000 [TESTED] N2 L:
// +ДИСП70/РК=002214 +extra 70000
static const long long W_0115 = 4963841474574;
// N_GEN 0345 eko.lst:304 OBJECT 0110167400400016 [TESTED] N2 L:
// +КОНФУС/БАЗЭКО=071674 +extra 00000
static const long long W_0116 = 10450678448128;
// N_GEN 0348 eko.lst:307 OBJECT 0230047476400000 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0117 = 264433586790455;
// N_GEN 0350 eko.lst:309 OBJECT 7410007600360067 [TESTED] N2 L:
// +ДИСП70/СОБЫТ=000076 +extra 00000
static const long long W_0118 = 619850027048;
// N_GEN 0352 eko.lst:311 OBJECT 0011012174150050 [TESTED] N2 R:
// +ДИСП70/УКАЗД=000050 +extra 50000
static const long long W_0119 = 263883462406961;
// N_GEN 0354 eko.lst:313 OBJECT 7400005002371461 [TESTED] N2 L:
// +ДИСП70/УКАЗД=000050 +extra 00000
static const long long W_0120 = 274877907239791;
// N_GEN 0356 eko.lst:315 OBJECT 7640000001101557 [TESTED] N2 R:
// +КОНФУС/ШКОШИБ=071556 +literal 00001 +extra 00000
static const long long W_0121 = 642752574226;
// N_GEN 0358 eko.lst:317 OBJECT 0011264702371422 [TESTED] N2 L:
// +ДИСП70/Е48П25=002647 +extra 10000
static const long long W_0122 = 903319520256;
// N_GEN 0360 eko.lst:319 OBJECT 0015112202402000 [TESTED] N2 L:
// +СВЯЗЬ7/ЭКОЯЧ1=041122 -СВЯЗЬ7/СВЯЗЬ7=040000 +extra 50000
static const long long W_0123 = 268349555904510;
// N_GEN 0362 eko.lst:321 OBJECT 7500777775107776 [TESTED] N2 L:
// +КОНФУС/СЛРКС0=077777 +extra 00000
static const long long W_0124 = 2199256793224;
// N_GEN 0364 eko.lst:323 OBJECT 0040001572700210 [PROVED]
static const long long W_0125 = 268899262267405;
// N_GEN 0366 eko.lst:325 OBJECT 7510777500400015 [TESTED] N2 L:
// +КОНФУС/СЛРКС1=077775 +extra 00000
static const long long W_0126 = 2062690222216;
// N_GEN 0368 eko.lst:327 OBJECT 0036010172600210 [PROVED]
static const long long W_0127 = 268349523756035;
// N_GEN 0370 eko.lst:329 OBJECT 7500777602402003 [TESTED] N2 L:
// +КОНФУС/ТЕСТС7=077776 +extra 00000
static const long long W_0128 = 2336680350027;
// N_GEN 0372 eko.lst:331 OBJECT 0042001500110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0129 = 2199241655089;
// N_GEN 0374 eko.lst:333 OBJECT 0040001501101461 [TESTED] N2 R:
// +КОНФУС/ЭКОЯЧ=071461 +extra 00000
static const long long W_0130 = 2199476387863;
// N_GEN 0376 eko.lst:335 OBJECT 0040003300440027 [PROVED]
static const long long W_0131 = 256188907556863;
// N_GEN 0378 eko.lst:337 OBJECT 7220024065107777 [TESTED] N2 R:
// +КОНФУС/СЛРКС0=077777 +extra 00000
static const long long W_0132 = 246293303689379;
// N_GEN 0380 eko.lst:341 OBJECT 7000024070100243 [PROVED]
static const long long W_0133 = 256188907524095;
// N_GEN 0382 eko.lst:343 OBJECT 7220024065007777 [TESTED] N2 R:
// +КОНФУС/СЛРКС0=077777 +extra 00000
static const long long W_0134 = 246842925252758;
// N_GEN 0384 eko.lst:345 OBJECT 7010023070000226 [PROVED]
static const long long W_0135 = 259487076777984;
// N_GEN 0386 eko.lst:347 OBJECT 7300021302200000 [PROVED]
static const long long W_0136 = 11012361191576;
// N_GEN 0387 eko.lst:349 OBJECT 0240200370100230 [PROVED]
static const long long W_0137 = 2199490953374;
// N_GEN 0389 eko.lst:351 OBJECT 0040003370100236 [PROVED]
static const long long W_0138 = 2199409721344;
// N_GEN 0391 eko.lst:353 OBJECT 0040002702200000 [PROVED]
static const long long W_0139 = 246842877019278;
// N_GEN 0392 eko.lst:355 OBJECT 7010022600002216 [TESTED] N2 R:
// +ДИСП70/И15=002216 +extra 00000
static const long long W_0140 = 246842893796496;
// N_GEN 0394 eko.lst:357 OBJECT 7010022700002220 [TESTED] N2 R:
// +ДИСП70/И17=002220 +extra 00000
static const long long W_0141 = 246842977682577;
// N_GEN 0396 eko.lst:359 OBJECT 7010023400002221 [TESTED] N2 R:
// +ДИСП70/И20=002221 +extra 00000
static const long long W_0142 = 246842960905355;
// N_GEN 0398 eko.lst:361 OBJECT 7010023300002213 [TESTED] N2 R:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0143 = 246842944128141;
// N_GEN 0400 eko.lst:363 OBJECT 7010023200002215 [TESTED] N2 R:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0144 = 246843028014220;
// N_GEN 0402 eko.lst:365 OBJECT 7010023700002214 [TESTED] N2 R:
// +ДИСП70/РК=002214 +extra 00000
static const long long W_0145 = 246842994459791;
// N_GEN 0404 eko.lst:367 OBJECT 7010023500002217 [TESTED] N2 R:
// +ДИСП70/И16=002217 +extra 00000
static const long long W_0146 = 13232643833856;
// N_GEN 0406 eko.lst:369 OBJECT 0300436702200000 [TESTED] N2 L:
// +ДИСП70/БМВ1=004367 +extra 00000
static const long long W_0147 = 256187398127616;
// N_GEN 0407 eko.lst:371 OBJECT 7220010667100000 [PROVED]
static const long long W_0148 = 2336898547739;
// N_GEN 0409 eko.lst:373 OBJECT 0042003200400033 [PROVED]
static const long long W_0149 = 2474287826990;
// N_GEN 0411 eko.lst:375 OBJECT 0044002703004056 [TESTED] N2 R:
// +ДИСП70/ОБВНП3=004034 +literal 00030 +extra 00000
static const long long W_0150 = 0;
// N_GEN eko.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0151 = 0;
// N_GEN eko.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0152 = 0;
// N_GEN eko.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0153 = 0;
// N_GEN eko.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0154 = 0;
// N_GEN eko.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0155 = 0;
// N_GEN eko.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0156 = 0;
// N_GEN eko.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0157 = 0;
// N_GEN eko.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0158 = 0;
// N_GEN eko.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0159 = 0;
// N_GEN eko.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0160 = 1;
// N_GEN 0414 eko.lst:378 OBJECT 0000000000000001 [PROVED]
static const long long W_0161 = 2;
// N_GEN 0415 eko.lst:379 OBJECT 0000000000000002 [PROVED]
static const long long W_0162 = 3;
// N_GEN 0416 eko.lst:380 OBJECT 0000000000000003 [PROVED]
static const long long W_0163 = 0;
// N_GEN eko.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0164 = 167;
// N_GEN 0420 eko.lst:384 OBJECT 0000000000000247 [PROVED]
static const long long W_0165 = 189;
// N_GEN 0421 eko.lst:385 OBJECT 0000000000000275 [PROVED]
static const long long W_0166 = 211;
// N_GEN 0422 eko.lst:386 OBJECT 0000000000000323 [PROVED]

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
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "3^")) return 0x83;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, ":")) return 0x1f;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "D")) return 0x3f;
    if (!strcmp(tok, "I")) return 0x42;
    if (!strcmp(tok, "W")) return 0x4b;
    if (!strcmp(tok, "Z")) return 0x4c;
    if (!strcmp(tok, "°^")) return 0xde;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "Д")) return 0x24;
    if (!strcmp(tok, "И")) return 0x28;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "С")) return 0x31;
    if (!strcmp(tok, "Ч^")) return 0xb7;
    if (!strcmp(tok, "Э^")) return 0xbc;
    if (!strcmp(tok, "’^")) return 0x9b;
    if (!strcmp(tok, "′^")) return 0xdf;
    if (!strcmp(tok, "↑^")) return 0x91;
    if (!strcmp(tok, "∧")) return 0x51;
    if (!strcmp(tok, "∨")) return 0x50;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "⏨^")) return 0x90;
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
    // --- WORD 0000 @ 010000 ---
// GENERATED/FROM-LST eko.lst:49 N_GEN 0108 КОМАНДА 15 24 0000 УИА ТЕСТС7(М15)
// GENERATED/N2 L: +КОНФУС/ТЕСТС7=077776 +extra 00000
// COMMENT-SOURCE eko.be:6 ДОПОЛНИТ. МОДУЛЬ УПРАВЛЕНИЯ АППАРАТУРОЙ ДКС К-71
// COMMENT-SOURCE eko.be:8 ЭКО - ЭКСТРАКОД ОБМЕНА (С ЭВМ "ЭЛЕКТРОНИКА-60")
// COMMENT-SOURCE eko.be:9 ПРЕДСТАВЛЯЕТ СОБОЙ "РАСШИРЕНИЕ" МОДУЛЯ "СВЯЗЬ7",
// COMMENT-SOURCE eko.be:10 ДЛЯ ОБСЛУЖ. СПЕЦ. РЕЖИМОВ СВЯЗИ С ДКС
// COMMENT-SOURCE eko.be:11 ПРИ ПОМОЩИ Э50 '133' (ЧТ/ЗП С УДАЛ. НОСИТЕЛЯ),
// COMMENT-SOURCE eko.be:12 Э52 '7777' И Э52 '3333'(?).
// COMMENT-SOURCE eko.be:13 ИСП. ЕСЛИ NНАПР КРК <>0.
// COMMENT-SOURCE eko.be:14 ** РЕГИСТРЫ ***
// COMMENT-SOURCE eko.be:15 ПРИ "ХОЛОДНОМ СТАРТЕ" НЕ ЗАГР.
// COMMENT-SOURCE eko.be:16 НУЖНО ДОП. СОБЫТИЕ (В КОНФУС?).
// COMMENT-SOURCE eko.be:18 М4 - СВЯЗЬ7
// COMMENT-SOURCE eko.be:19 М15,М17 - КОНФУС
// COMMENT-SOURCE eko.be:20 /ИЛЬИН/
// COMMENT-SOURCE eko.be:23 ГЛОБАЛЬНАЯ ПЕРЕМЕННАЯ КОНФИГУРАЦИИ
// COMMENT-SOURCE eko.be:24 КОМПЛЕКС К-71 ВКЛЮЧЁН
// COMMENT-SOURCE eko.be:26 ЕСЛИ К71 (∧К71=1) → .ДА
// COMMENT-SOURCE eko.be:27 ИНАЧЕ → .НЕТ (ПУСТО)
// COMMENT-SOURCE eko.be:29 ТОЧКА ВХОДА ДЛЯ КОНФИГУРАЦИИ К-71
// COMMENT-SOURCE eko.be:30 РАБОЧИЙ РЕГИСТР МОДУЛЯ – М6
// COMMENT-SOURCE eko.be:31 ДЛЯ Э50 '133' С МАСКАМИ 3700-3703
// COMMENT-SOURCE eko.be:33 СМ: 37XX FINI 0000 0000 (МАСКА ДЛЯ Э50 '133')
// COMMENT-SOURCE eko.be:34 FI(35:31) - ФИЗ. ЛИСТ
// COMMENT-SOURCE eko.be:35 NI(29:25) - МАТ. ЛИСТ.
// COMMENT-SOURCE eko.be:36 М15 = АДРЕС ТЕСТС7 (СЧЁТЧИК СОСТОЯНИЙ)
// PROVENANCE lst-reloc TESTED  OBJECT 6647777602200000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST eko.lst:51 N_GEN 0109 КОМАНДА 06 22 00244 10244 ЭКОВХО
// МОДА МАСТИП
// GENERATED/FROM-LST eko.lst:55 N_GEN 0113 КОМАНДА 15 010 0002 СЧ
// МАШ3-МАСТИП(М15)
// COMMENT-SOURCE eko.be:37 ЦИКЛ ПО 4 ВЕРСИЯМ ДКС (МАСТИП)
// COMMENT-SOURCE eko.be:38 Маска версии ДКС (1-3)
// COMMENT-SOURCE eko.be:39 уст. в ручную
// COMMENT-SOURCE eko.be:40 у нас версия №3
// PROVENANCE lst-code PROVED  OBJECT 3220024464100002
    emit_word(W_0001, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST eko.lst:56 N_GEN 0114 КОМАНДА 00 013 0000 СЛЦ БАЗЭКО !ИСП.
// ВЗУ
// GENERATED/FROM-LST eko.lst:57 N_GEN 0115 КОМАНДА 06 22 00244 10244 МОДА
// МАСТИП
// GENERATED/N2 L: +КОНФУС/БАЗЭКО=071674 +extra 30000
// COMMENT-SOURCE eko.be:41 ЗАГРУЗИТЬ МАСКУ ВЕРСИИ №3
// COMMENT-SOURCE eko.be:42 ДОБАВИТЬ БАЗОВЫЙ АДРЕС ЭКО
// PROVENANCE lst-reloc TESTED  OBJECT 0113167432200244
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST eko.lst:58 N_GEN 0116 КОМАНДА 15 000 0002 ЗП
// МАШ3-МАСТИП(М15)
// GENERATED/FROM-LST eko.lst:59 N_GEN 0117 КОМАНДА 06 22 00001 10001 МОДА
// ЭКОВХО
// COMMENT-SOURCE eko.be:44 СОХРАНИТЬ ОБНОВЛЁННУЮ МАСКУ
// PROVENANCE lst-code PROVED  OBJECT 6400000232200001
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST eko.lst:60 N_GEN 0118 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST eko.lst:61 N_GEN 0119 КОМАНДА 03 010 0000  СЧ    (М3)
// COMMENT-SOURCE eko.be:46 СЛЕДУЮЩАЯ ВЕРСИЯ (М15 УМЕНЬШАЕТСЯ)
// PROVENANCE lst-code PROVED  OBJECT 6770000014100000
    // TEXT ′^ 0^ _ Р 0^ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST eko.lst:62 N_GEN 0120 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST eko.lst:63 N_GEN 0121 КОМАНДА 00 011 0000  И     П77777
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 10000
// COMMENT-SOURCE eko.be:47 ЗАГРУЗИТЬ АРГУМЕНТ ЭКСТРАКОДА (ИЗ М3)
// COMMENT-SOURCE eko.be:48 ВЫДЕЛИТЬ БИТЫ 37-48
// PROVENANCE lst-reloc TESTED  OBJECT 0036011400110166
    emit_word(W_0005, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST eko.lst:64 N_GEN 0122 КОМАНДА 00 000 0000  ЗП    ЭКОЯЧ
// GENERATED/FROM-LST eko.lst:65 N_GEN 0123 КОМАНДА 00 040 0005 УИ М5 АНАЧ.
// МАТЕМАТИЧ.
// GENERATED/N2 L: +КОНФУС/ЭКОЯЧ=071461 +extra 00000
// COMMENT-SOURCE eko.be:49 ОСТАВИТЬ 15 МЛАДШИХ
// COMMENT-SOURCE eko.be:50 СОХРАНИТЬ В ЭКОЯЧ (НОМЕР ЗОНЫ)
// PROVENANCE lst-reloc TESTED  OBJECT 0100146100400005
    // TEXT 4 3 С 2 _ 5
    emit_text_word(TEXT_01, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST eko.lst:66 N_GEN 0124 КОМАНДА 06 22 00020 10020 МОДА УХОД
// GENERATED/FROM-LST eko.lst:67 N_GEN 0125 КОМАНДА 15 24 00000  УИА   0(М15)
// COMMENT-SOURCE eko.be:51 М5 = НАЧАЛЬНЫЙ МАТ. ЛИСТ
// COMMENT-SOURCE eko.be:52 ВЫЗОВ УХОД ДЛЯ ПОЛУЧЕНИЯ АДРЕСА
// PROVENANCE lst-code PROVED  OBJECT 3220002066400000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST eko.lst:68 N_GEN 0126 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST eko.lst:69 N_GEN 0127 КОМАНДА 15 31 0000 ПВ ЗАПВЫХ(М15) В
// БОЭК1
// GENERATED/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// COMMENT-SOURCE eko.be:53 М15 = 0
// PROVENANCE lst-reloc TESTED  OBJECT 0042001567115717
    // TEXT 2 А , "^ ’^ ⩾^
    emit_text_word(TEXT_02, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST eko.lst:70 N_GEN 0128 КОМАНДА 15 24 0000 УИА СЛРКС1(М15)
// GENERATED/N2 L: +КОНФУС/СЛРКС1=077775 +extra 00000
// COMMENT-SOURCE eko.be:55 ЗАПРОСИТЬ ДОСТУП К ФИЗ. ПАМЯТИ
// COMMENT-SOURCE eko.be:56 М15 = АДРЕС СЛРКС1
// PROVENANCE lst-reloc TESTED  OBJECT 6647777502200000
    emit_word(W_0009, f);
    // === SECTION: ЗПШКУ7 ===
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST eko.lst:72 N_GEN 0129 КОМАНДА 00 24 02000 ЗПШКУ7 УИА
// ’2000’
// GENERATED/FROM-LST eko.lst:73 N_GEN 0130 КОМАНДА 05 010 0000  СЧ    (М5)
// COMMENT-SOURCE eko.be:57 РЕЖИМ БЕЗ ПРИПИСКИ
// PROVENANCE lst-code PROVED  OBJECT 0240200024100000
    // TEXT + 4 _ ∨ 0^ _
    emit_text_word(TEXT_03, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST eko.lst:74 N_GEN 0131 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST eko.lst:75 N_GEN 0132 КОМАНДА 05 25 77777  СЛИА  -1(М5)
// COMMENT-SOURCE eko.be:58 ЗАГРУЗИТЬ СЛОВО ПО М5
// COMMENT-SOURCE eko.be:59 ВКЛЮЧИТЬ ПРИПИСКУ И ЗАЩИТУ
// PROVENANCE lst-code PROVED  OBJECT 0240200326577777
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST eko.lst:76 N_GEN 0133 КОМАНДА 06 22 00012 10012 МОДА
// ЗПШКУ7
// GENERATED/FROM-LST eko.lst:77 N_GEN 0134 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// COMMENT-SOURCE eko.be:60 УМЕНЬШИТЬ М5
// PROVENANCE lst-code PROVED  OBJECT 3220001267700000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST eko.lst:78 N_GEN 0135 КОМАНДА 12 010 0102 СЧ Е48-1(М12)
// GENERATED/FROM-LST eko.lst:81 N_GEN 0136 КОМАНДА 00 015 0000 ИЛИ ШКАЭКО -
// !ВЗУ АС К-71 , УСТАНОВИТЬ БИТ В ШКАЛЕ ЭК
// GENERATED/N2 R: +ВЗУ/ШКАЭКО=007044 +extra 50000
// COMMENT-SOURCE eko.be:62 ЦИКЛ ПО ВСЕМ СЛОВАМ (СЛРКС1…)
// COMMENT-SOURCE eko.be:63 МАСКА ЗАДАЧИ (М12 – НОМЕР ЗАДАЧИ)
// PROVENANCE lst-reloc TESTED  OBJECT 5010010200157044
    // TEXT А^ 0^ I _ °^ Д
    emit_text_word(TEXT_04, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST eko.lst:82 N_GEN 0137 КОМАНДА 00 000 0000  ЗП    ШКАЭКО
// GENERATED/FROM-LST eko.lst:83 N_GEN 0138 КОМАНДА 00 042 0000  СЧИ
// GENERATED/N2 L: +ВЗУ/ШКАЭКО=007044 +extra 00000
// COMMENT-SOURCE eko.be:64 УСТАНОВИТЬ БИТ В ШКАЛЕ ЭКО
// PROVENANCE lst-reloc TESTED  OBJECT 0000704400420000
    // TEXT _ . Д 2 А _
    emit_text_word(TEXT_05, f);
    // === SECTION: ПБ ЭКО ===
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST eko.lst:84 N_GEN 0139 КОМАНДА 04 30 0000 ПБ
// ЭКОНЕЦ-СВЯЗЬ7(М4) !В СВЯЗЬ7 ВЫХОД , ПЕРЕХОД К ЗАВЕРШЕНИЮАВЕ ШЕ
// GENERATED/N2 L: +СВЯЗЬ7/ЭКОНЕЦ=040667 -СВЯЗЬ7/СВЯЗЬ7=040000 +extra 00000
// COMMENT-SOURCE eko.be:66 ОЧИСТИТЬ СМ
// COMMENT-SOURCE eko.be:67 ПЕРЕХОД К ЗАВЕРШЕНИЮ
// PROVENANCE lst-reloc TESTED  OBJECT 2300066702200000
    // TEXT Z 1 Ч^ 9 _ _
    emit_text_word(TEXT_06, f);
    // === SECTION: УХОД ===
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST eko.lst:86 N_GEN 0140 КОМАНДА 06 24 00072 УХОД УИА
// ’72’(М6) ЧЛИСТ
// GENERATED/FROM-LST eko.lst:87 N_GEN 0141 КОМАНДА 07 30 0000 ПБ МДР(М7) !ИПЗ
// ДИСП70
// GENERATED/N2 R: +СОСТАВ/МДР=000101 +extra 00000
// COMMENT-SOURCE eko.be:68 КОД ОШИБКИ: ЧИСЛО ЛИСТОВ
// PROVENANCE lst-reloc TESTED  OBJECT 3240007237000101
    emit_word(W_0016, f);
    // === SECTION: ПРЦЕС1 ===
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST eko.lst:91 N_GEN 0145 КОМАНДА 04 010 0000 ПРЦЕС1 СЧ
// АЗУ(М4) ПРИ ПОДКЛ. ТЕРМ. , ЗАГРУЗИТЬ АВАРИЙНУЮ ЗАЩ ТУ
// GENERATED/FROM-LST eko.lst:92 N_GEN 0146 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/N2 L: +ДИСП70/АЗУ=001174 +extra 00000
// COMMENT-SOURCE eko.be:69 ПЕРЕХОД К МДР (УПРАВЛЕНИЕ ДИСКАМИ)
// COMMENT-SOURCE eko.be:70 ** РАЗДЕЛ "СВЯЗЬ7" .
// COMMENT-SOURCE eko.be:71 ** ОСОБ. РЕЖ. РАБОТЫ С ТЕРМ. ЧЕРЕЗ ДКС
// COMMENT-SOURCE eko.be:73 ЗАГРУЗИТЬ АВАРИЙНУЮ ЗАЩИТУ УСТР-В
// PROVENANCE lst-reloc TESTED  OBJECT 2010117400360130
    emit_word(W_0017, f);
    // === SECTION: КК 26, ===
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST eko.lst:93 N_GEN 0147 КОМАНДА 16 132 0002 КК
// 26,’70002’(М16) !КОМАНДА 132, ЗАПИСАТЬ В БУФЕР КАДОПАМА КАД ПА
// COMMENT-SOURCE eko.be:74 ВЫДЕЛИТЬ СТАРШИЕ 24 БИТА
// COMMENT-SOURCE eko.be:75 ЗАПИСАТЬ В БУФЕР КАДОПАМА
// PROVENANCE lst-code PROVED  OBJECT 7132000202200000
    emit_word(W_0018, f);
    // === SECTION: ПРЦС1А ===
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST eko.lst:96 N_GEN 0149 КОМАНДА 00 010 0000 ПРЦС1А СЧ БАЗЭКО
// GENERATED/FROM-LST eko.lst:97 N_GEN 0150 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/N2 L: +КОНФУС/БАЗЭКО=071674 +extra 00000
// COMMENT-SOURCE eko.be:76 РЕЗЕРВ
// COMMENT-SOURCE eko.be:77 ЗАГРУЗИТЬ БАЗОВЫЙ АДРЕС ЭКО
// PROVENANCE lst-reloc TESTED  OBJECT 0110167400400006
    // TEXT 4 3^ Э^ 2 _ 6
    emit_text_word(TEXT_07, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST eko.lst:98 N_GEN 0151 КОМАНДА 06 010 0240 10240 СЧ ВЕРДКС
// GENERATED/FROM-LST eko.lst:99 N_GEN 0152 КОМАНДА 06 000 0243 10243 ЗП НОММАШ
// COMMENT-SOURCE eko.be:78 СОХРАНИТЬ В М6
// COMMENT-SOURCE eko.be:79 ЗАГРУЗИТЬ ВЕРСИЮ ДКС
// PROVENANCE lst-code PROVED  OBJECT 3010024030000243
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST eko.lst:100 N_GEN 0153 КОМАНДА 06 23 00243 10243 МОД
// НОММАШ
// GENERATED/FROM-LST eko.lst:101 N_GEN 0154 КОМАНДА 06 23 00243 10243 МОД
// НОММАШ
// COMMENT-SOURCE eko.be:80 СОХРАНИТЬ В НОММАШ
// COMMENT-SOURCE eko.be:81 МОДИФИКАЦИЯ ПО НОМЕРУ МАШИНЫ
// PROVENANCE lst-code PROVED  OBJECT 3230024332300243
    emit_word(W_0021, f);
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST eko.lst:102 N_GEN 0155 КОМАНДА 17 24 00000  УИА   0(М17)
// GENERATED/FROM-LST eko.lst:103 N_GEN 0156 КОМАНДА 02 010 0000  СЧ    НЗАД(М2)
// GENERATED/N2 R: +ДИСП70/НЗАД=002222 +extra 00000
// COMMENT-SOURCE eko.be:82 ДВОЙНАЯ МОДИФИКАЦИЯ (ДЛЯ ТАБЛИЦЫ?)
// COMMENT-SOURCE eko.be:83 М17 = 0 (СБРОС)
// PROVENANCE lst-reloc TESTED  OBJECT 7640000010102222
    emit_word(W_0022, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST eko.lst:104 N_GEN 0157 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST eko.lst:105 N_GEN 0158 КОМАНДА 15 010 0005  СЧ    5(М15)
// COMMENT-SOURCE eko.be:84 ЗАГРУЗИТЬ НОМЕР ЗАДАЧИ-АБОНЕНТА (М2)
// COMMENT-SOURCE eko.be:85 М15 = НОМЕР ЗАДАЧИ
// PROVENANCE lst-code PROVED  OBJECT 0040001564100005
    // TEXT 2 _ , ∨^ 0^ 5
    emit_text_word(TEXT_08, f);
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST eko.lst:106 N_GEN 0159 КОМАНДА 00 011 0000  И     К2013
// GENERATED/FROM-LST eko.lst:107 N_GEN 0160 КОМАНДА 04 27 0000 ПЕ
// ТРМДКС-СВЯЗЬ7(М4)
// GENERATED/N2 L: +ДИСП70/К2013=000437 +extra 10000
// GENERATED/N2 R: +СВЯЗЬ7/ТРМДКС=040077 -СВЯЗЬ7/СВЯЗЬ7=040000 +extra 00000
// COMMENT-SOURCE eko.be:86 ЗАГРУЗИТЬ 5-Е СЛОВО ИПЗ (М27)
// COMMENT-SOURCE eko.be:87 ПРОВЕРИТЬ КОД 2013₈ (УПРЯТЫВАНИЕ)
// PROVENANCE lst-reloc TESTED  OBJECT 0011043722700077
    // TEXT _ ↑^ : W 0^ D
    emit_text_word(TEXT_09, f);
    // === SECTION: СЧ СОБ ===
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST eko.lst:108 N_GEN 0161 КОМАНДА 15 010 0000 СЧ СОБЫТ(М15)
// М17 - КТОМ+2, ЗАГРУЗИТЬ СЛОВО СОБЫТИЙ ЗАДАЧИ Й З ДА
// GENERATED/FROM-LST eko.lst:109 N_GEN 0162 КОМАНДА 00 036 0067  СДА   64-9
// GENERATED/N2 L: +ДИСП70/СОБЫТ=000076 +extra 00000
// COMMENT-SOURCE eko.be:88 ЕСЛИ ЗАДАЧА УПРЯТАНА – ВЫХОД
// COMMENT-SOURCE eko.be:89 ЗАГРУЗИТЬ СЛОВО СОБЫТИЙ ЗАДАЧИ
// PROVENANCE lst-reloc TESTED  OBJECT 6410007600360067
    emit_word(W_0025, f);
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST eko.lst:110 N_GEN 0163 КОМАНДА 15 012 0000 НТЖ УКАЗД(М15)
// М15 - ГУС
// GENERATED/FROM-LST eko.lst:111 N_GEN 0164 КОМАНДА 00 011 0121  И     Е34
// GENERATED/N2 L: +ДИСП70/УКАЗД=000050 +extra 20000
// COMMENT-SOURCE eko.be:90 СДВИГ ВЛЕВО НА 9
// COMMENT-SOURCE eko.be:91 СРАВНИТЬ С УКАЗД (УКАЗАТЕЛЬ ДАННЫХ?)
// PROVENANCE lst-reloc TESTED  OBJECT 6412005000110121
    // TEXT ∨^ А^ И _ ⏨^ ∧
    emit_text_word(TEXT_10, f);
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST eko.lst:112 N_GEN 0165 КОМАНДА 04 27 0000 ПЕ
// ТРМДКС-СВЯЗЬ7(М4)
// GENERATED/FROM-LST eko.lst:113 N_GEN 0166 КОМАНДА 15 010 0000 СЧ УКАЗД(М15)
// GENERATED/N2 L: +СВЯЗЬ7/ТРМДКС=040077 -СВЯЗЬ7/СВЯЗЬ7=040000 +extra 00000
// GENERATED/N2 R: +ДИСП70/УКАЗД=000050 +extra 00000
// COMMENT-SOURCE eko.be:92 ПРОВЕРИТЬ БИТ 34
// COMMENT-SOURCE eko.be:93 ЕСЛИ УЖЕ УСТАНОВЛЕН – ВЫХОД
// PROVENANCE lst-reloc TESTED  OBJECT 2270007764100050
    // TEXT W 0^ D ∨^ 0^ И
    emit_text_word(TEXT_11, f);
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST eko.lst:114 N_GEN 0167 КОМАНДА 00 015 0121  ИЛИ   Е34
// GENERATED/FROM-LST eko.lst:115 N_GEN 0168 КОМАНДА 00 012 0121  НТЖ   Е34
// COMMENT-SOURCE eko.be:94 ЗАГРУЗИТЬ УКАЗД
// COMMENT-SOURCE eko.be:95 УСТАНОВИТЬ БИТ 34
// PROVENANCE lst-code PROVED  OBJECT 0015012100120121
    // TEXT _ ∨^ ∧ _ А^ ∧
    emit_text_word(TEXT_12, f);
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST eko.lst:116 N_GEN 0169 КОМАНДА 15 000 0000 ЗП УКАЗД(М15)
// GENERATED/FROM-LST eko.lst:117 N_GEN 0170 КОМАНДА 15 010 0000  СЧ    (М15)
// GENERATED/N2 L: +ДИСП70/УКАЗД=000050 +extra 00000
// COMMENT-SOURCE eko.be:96 СБРОСИТЬ БИТ 34 (?)
// COMMENT-SOURCE eko.be:97 ОБНОВИТЬ УКАЗД
// PROVENANCE lst-reloc TESTED  OBJECT 6400005064100000
    // TEXT ∨^ _ И ∨^ 0^ _
    emit_text_word(TEXT_13, f);
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST eko.lst:118 N_GEN 0171 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST eko.lst:119 N_GEN 0172 КОМАНДА 16 24 77754 УИА -20(М16)
// СЧЕТЧИК ЦИКЛА
// COMMENT-SOURCE eko.be:98 ЗАГРУЗИТЬ СЛОВО ИПЗ (СМ)
// COMMENT-SOURCE eko.be:99 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-code PROVED  OBJECT 0240000372477754
    emit_word(W_0030, f);
    // === SECTION: G10037 ===
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST eko.lst:120 N_GEN 0173 КОМАНДА 15 22 00000 G10037 МОДА
// (М15)
// GENERATED/FROM-LST eko.lst:121 N_GEN 0174 КОМАНДА 16 003 0025  СЧМ   21(М16)
// COMMENT-SOURCE eko.be:100 НАСТРОИТЬ ЦИКЛ НА 21 ИТЕРАЦИЮ
// COMMENT-SOURCE eko.be:101 МОДИФИКАЦИЯ ПО АДРЕСУ ИПЗ
// PROVENANCE lst-code PROVED  OBJECT 6620000070030025
    emit_word(W_0031, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST eko.lst:122 N_GEN 0175 КОМАНДА 06 22 00037 10037 МОДА
// G10037
// GENERATED/FROM-LST eko.lst:123 N_GEN 0176 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// COMMENT-SOURCE eko.be:102 СОХРАНИТЬ СЛОВО ИПЗ В МАГАЗИНЕ
// COMMENT-SOURCE eko.be:103 ЦИКЛ
// PROVENANCE lst-code PROVED  OBJECT 3220003773700000
    emit_word(W_0032, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST eko.lst:124 N_GEN 0177 КОМАНДА 00 043 0000  СЧИМ
// GENERATED/FROM-LST eko.lst:125 N_GEN 0178 КОМАНДА 15 010 0003  СЧ    3(М15)
// COMMENT-SOURCE eko.be:104 СОХРАНИТЬ СЛОВА С 21 ПО 1
// COMMENT-SOURCE eko.be:105 ВЫТОЛКНУТЬ СМ В МАГАЗИН
// PROVENANCE lst-code PROVED  OBJECT 0043000064100003
    // TEXT 2 Р _ ∨^ 0^ 3
    emit_text_word(TEXT_14, f);
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST eko.lst:126 N_GEN 0179 КОМАНДА 06 000 0230 10230 ЗП
// РЯЭКО+2
// GENERATED/FROM-LST eko.lst:127 N_GEN 0180 КОМАНДА 15 010 0005  СЧ    5(М15)
// COMMENT-SOURCE eko.be:106 ЗАГРУЗИТЬ 3-Е СЛОВО ИПЗ (М33)
// COMMENT-SOURCE eko.be:107 СОХРАНИТЬ В РЯЭКО+2
// PROVENANCE lst-code PROVED  OBJECT 3000023064100005
    emit_word(W_0034, f);
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST eko.lst:128 N_GEN 0181 КОМАНДА 06 000 0236 10236 ЗП
// РЯЭКО+8
// GENERATED/FROM-LST eko.lst:129 N_GEN 0182 КОМАНДА 15 010 0007  СЧ    7(М15)
// COMMENT-SOURCE eko.be:108 ЗАГРУЗИТЬ 5-Е СЛОВО ИПЗ (М27)
// COMMENT-SOURCE eko.be:109 СОХРАНИТЬ В РЯЭКО+8
// PROVENANCE lst-code PROVED  OBJECT 3000023664100007
    emit_word(W_0035, f);
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST eko.lst:130 N_GEN 0183 КОМАНДА 06 000 0227 10227 ЗП
// РЯЭКО+1
// GENERATED/FROM-LST eko.lst:131 N_GEN 0184 КОМАНДА 15 010 0011  СЧ    9(М15)
// COMMENT-SOURCE eko.be:110 ЗАГРУЗИТЬ 7-Е СЛОВО ИПЗ (М17?)
// COMMENT-SOURCE eko.be:111 СОХРАНИТЬ
// PROVENANCE lst-code PROVED  OBJECT 3000022764100011
    emit_word(W_0036, f);
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST eko.lst:132 N_GEN 0185 КОМАНДА 06 000 0226 10226 ЗП РЯЭКО
// GENERATED/FROM-LST eko.lst:133 N_GEN 0186 КОМАНДА 15 010 0000  СЧ    (М15)
// COMMENT-SOURCE eko.be:112 ЗАГРУЗИТЬ 9-Е СЛОВО ИПЗ
// COMMENT-SOURCE eko.be:113 СОХРАНИТЬ В РЯЭКО
// PROVENANCE lst-code PROVED  OBJECT 3000022664100000
    emit_word(W_0037, f);
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST eko.lst:134 N_GEN 0187 КОМАНДА 06 000 0233 10233 ЗП
// РЯЭКО+5
// GENERATED/FROM-LST eko.lst:135 N_GEN 0188 КОМАНДА 15 010 0001  СЧ    1(М15)
// COMMENT-SOURCE eko.be:114 ЗАГРУЗИТЬ 0-Е СЛОВО ИПЗ (СМ)
// COMMENT-SOURCE eko.be:115 СОХРАНИТЬ
// PROVENANCE lst-code PROVED  OBJECT 3000023364100001
    emit_word(W_0038, f);
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST eko.lst:136 N_GEN 0189 КОМАНДА 06 000 0237 10237 ЗП
// РЯЭКО+9
// GENERATED/FROM-LST eko.lst:137 N_GEN 0190 КОМАНДА 15 010 0002  СЧ    2(М15)
// COMMENT-SOURCE eko.be:116 ЗАГРУЗИТЬ 1-Е СЛОВО ИПЗ (РК)
// COMMENT-SOURCE eko.be:117 СОХРАНИТЬ
// PROVENANCE lst-code PROVED  OBJECT 3000023764100002
    emit_word(W_0039, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST eko.lst:138 N_GEN 0191 КОМАНДА 06 000 0232 10232 ЗП
// РЯЭКО+4
// GENERATED/FROM-LST eko.lst:139 N_GEN 0192 КОМАНДА 15 010 0010  СЧ    8(М15)
// COMMENT-SOURCE eko.be:118 ЗАГРУЗИТЬ 2-Е СЛОВО ИПЗ (РМР)
// COMMENT-SOURCE eko.be:119 СОХРАНИТЬ
// PROVENANCE lst-code PROVED  OBJECT 3000023264100010
    emit_word(W_0040, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST eko.lst:140 N_GEN 0193 КОМАНДА 06 000 0235 10235 ЗП
// РЯЭКО+7
// GENERATED/FROM-LST eko.lst:141 N_GEN 0194 КОМАНДА 15 010 0006  СЧ    6(М15)
// COMMENT-SOURCE eko.be:120 ЗАГРУЗИТЬ 8-Е СЛОВО ИПЗ
// COMMENT-SOURCE eko.be:121 СОХРАНИТЬ
// PROVENANCE lst-code PROVED  OBJECT 3000023564100006
    emit_word(W_0041, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST eko.lst:142 N_GEN 0195 КОМАНДА 06 000 0234 10234 ЗП
// РЯЭКО+6
// GENERATED/FROM-LST eko.lst:143 N_GEN 0196 КОМАНДА 00 22 0000 МОДА ЭКОЗАП
// !ЕСТЬ ЛИ ПЕРЕД. УПРАВЛ.
// GENERATED/N2 R: +КОНФУС/ЭКОЗАП=071454 +extra 00000
// COMMENT-SOURCE eko.be:122 ЗАГРУЗИТЬ 6-Е СЛОВО ИПЗ
// COMMENT-SOURCE eko.be:123 СОХРАНИТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 3000023402271454
    emit_word(W_0042, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST eko.lst:146 N_GEN 0197 КОМАНДА 17 24 00000  УИА   0(М17)
// GENERATED/FROM-LST eko.lst:147 N_GEN 0198 КОМАНДА 00 042 0017  СЧИ   М17
// COMMENT-SOURCE eko.be:124 АДРЕС ПРОЦЕДУРЫ ЭКОЗАП
// COMMENT-SOURCE eko.be:125 СБРОС М17
// PROVENANCE lst-code PROVED  OBJECT 7640000000420017
    emit_word(W_0043, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST eko.lst:148 N_GEN 0199 КОМАНДА 15 000 0003  ЗП    3(М15)
// GENERATED/FROM-LST eko.lst:149 N_GEN 0200 КОМАНДА 15 010 0005  СЧ    5(М15)
// COMMENT-SOURCE eko.be:126 ОЧИСТИТЬ СМ
// COMMENT-SOURCE eko.be:127 ОБНУЛИТЬ 3-Е СЛОВО ИПЗ (М33)
// PROVENANCE lst-code PROVED  OBJECT 6400000364100005
    // TEXT ∨^ _ 3 ∨^ 0^ 5
    emit_text_word(TEXT_15, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST eko.lst:150 N_GEN 0201 КОМАНДА 00 011 0000  И     Е48П16
// GENERATED/FROM-LST eko.lst:151 N_GEN 0202 КОМАНДА 00 015 0000  ИЛИ   К2013
// GENERATED/N2 L: +ДИСП70/Е48П16=001414 +extra 10000
// GENERATED/N2 R: +ДИСП70/К2013=000437 +extra 50000
// COMMENT-SOURCE eko.be:128 ЗАГРУЗИТЬ 5-Е СЛОВО
// COMMENT-SOURCE eko.be:129 ОЧИСТИТЬ СТАРШИЕ РАЗРЯДЫ
// PROVENANCE lst-reloc TESTED  OBJECT 0011141400150437
    emit_word(W_0045, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST eko.lst:152 N_GEN 0203 КОМАНДА 15 000 0005  ЗП    5(М15)
// GENERATED/FROM-LST eko.lst:153 N_GEN 0204 КОМАНДА 00 24 02003  УИА   ’2003’
// COMMENT-SOURCE eko.be:130 УСТАНОВИТЬ КОД УПРЯТЫВАНИЯ (2013₈)
// COMMENT-SOURCE eko.be:131 СОХРАНИТЬ – ЗАДАЧА БУДЕТ УПРЯТАНА
// PROVENANCE lst-code PROVED  OBJECT 6400000502402003
    emit_word(W_0046, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST eko.lst:154 N_GEN 0205 КОМАНДА 02 010 0102 СЧ Е48-1(М2)
// GENERATED/FROM-LST eko.lst:155 N_GEN 0206 КОМАНДА 00 015 0000  ИЛИ   МШГП
// GENERATED/N2 R: +ДИСП70/МШГП=002202 +extra 50000
// COMMENT-SOURCE eko.be:132 БЛОКИРОВКА ПРЕРЫВАНИЙ
// COMMENT-SOURCE eko.be:133 МАСКА ЗАДАЧИ
// PROVENANCE lst-reloc TESTED  OBJECT 1010010200152202
    emit_word(W_0047, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST eko.lst:156 N_GEN 0207 КОМАНДА 00 000 0000  ЗП    МШГП
// GENERATED/FROM-LST eko.lst:157 N_GEN 0208 КОМАНДА 04 30 0000 ПБ
// ТРМДКС-СВЯЗЬ7(М4) !В СВЯЗЬ7 , ПЕРЕХОД К ОБРАБОТКЕ ОБМЕНАКЕ БМ
// GENERATED/N2 L: +ДИСП70/МШГП=002202 +extra 00000
// GENERATED/N2 R: +СВЯЗЬ7/ТРМДКС=040077 -СВЯЗЬ7/СВЯЗЬ7=040000 +extra 00000
// COMMENT-SOURCE eko.be:134 УСТАНОВИТЬ БИТ В МАСКЕ ШГП
// COMMENT-SOURCE eko.be:135 ЗАДАЧА СТАНЕТ ГОТОВОЙ ПОСЛЕ УПРЯТЫВАНИЯ
// PROVENANCE lst-reloc TESTED  OBJECT 0000220223000077
    emit_word(W_0048, f);
    // === SECTION: Э1В ===
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST eko.lst:165 N_GEN 0216 КОМАНДА 00 010 0000 Э1В СЧ БАЗЭКО
// GENERATED/FROM-LST eko.lst:166 N_GEN 0217 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +КОНФУС/БАЗЭКО=071674 +extra 00000
// COMMENT-SOURCE eko.be:136 ПЕРЕХОД К ОБРАБОТКЕ ОБМЕНА
// COMMENT-SOURCE eko.be:138 ОТМЕНИТЬ ПРИВЯЗКУ К М6
// COMMENT-SOURCE eko.be:139 УСТАНОВИТЬ РАБОЧИЙ РЕГИСТР – М16
// COMMENT-SOURCE eko.be:142 ** РАЗДЕЛ "ДИСП70"(БВЗ)
// COMMENT-SOURCE eko.be:144 ЗАГРУЗИТЬ БАЗОВЫЙ АДРЕС ЭКО
// PROVENANCE lst-reloc TESTED  OBJECT 0110167400400016
    emit_word(W_0049, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST eko.lst:167 N_GEN 0218 КОМАНДА 00 030 7777  СЧРЖ  ’7777’
// GENERATED/FROM-LST eko.lst:168 N_GEN 0219 КОМАНДА 16 000 0237 10237 ЗП
// РЯЭКО+9
// COMMENT-SOURCE eko.be:145 СОХРАНИТЬ В М16 (РАБОЧИЙ)
// COMMENT-SOURCE eko.be:146 СОХРАНИТЬ РК
// PROVENANCE lst-code PROVED  OBJECT 0030777770000237
    emit_word(W_0050, f);
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST eko.lst:169 N_GEN 0220 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST eko.lst:170 N_GEN 0221 КОМАНДА 16 000 0226 10226 ЗП РЯЭКО
// COMMENT-SOURCE eko.be:147 В РЯЭКО+9
// COMMENT-SOURCE eko.be:148 СОХРАНИТЬ М15
// PROVENANCE lst-code PROVED  OBJECT 0042001570000226
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST eko.lst:171 N_GEN 0222 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST eko.lst:172 N_GEN 0223 КОМАНДА 16 000 0227 10227 ЗП
// РЯЭКО+1
// COMMENT-SOURCE eko.be:149 В РЯЭКО
// COMMENT-SOURCE eko.be:150 СОХРАНИТЬ М17
// PROVENANCE lst-code PROVED  OBJECT 0042001770000227
    emit_word(W_0052, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST eko.lst:173 N_GEN 0224 КОМАНДА 00 010 0000  СЧ    СМ
// GENERATED/FROM-LST eko.lst:174 N_GEN 0225 КОМАНДА 00 012 0000  НТЖ   Е48П43
// GENERATED/N2 L: +ДИСП70/СМ=002213 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е48П43=000521 +extra 20000
// COMMENT-SOURCE eko.be:151 В РЯЭКО+1
// COMMENT-SOURCE eko.be:152 ЗАГРУЗИТЬ АРГУМЕНТ ЭКСТРАКОДА
// PROVENANCE lst-reloc TESTED  OBJECT 0010221300120521
    emit_word(W_0053, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST eko.lst:175 N_GEN 0226 КОМАНДА 00 036 0064  СДА   64-12
// GENERATED/FROM-LST eko.lst:176 N_GEN 0227 КОМАНДА 00 031 0000  СЧМР
// COMMENT-SOURCE eko.be:153 ВЫДЕЛИТЬ БИТЫ 48-43
// COMMENT-SOURCE eko.be:154 СДВИГ ВЛЕВО НА 12
// PROVENANCE lst-code PROVED  OBJECT 0036006400310000
    emit_word(W_0054, f);
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST eko.lst:177 N_GEN 0228 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST eko.lst:178 N_GEN 0229 КОМАНДА 15 25 77772  СЛИА  -6(М15)
// COMMENT-SOURCE eko.be:155 ВЫДВИНУТЬ МЛАДШИЕ БИТЫ
// COMMENT-SOURCE eko.be:156 М15 = КОД ГРУППЫ (ИЗ 43-48РР)
// PROVENANCE lst-code PROVED  OBJECT 0040001566577772
    emit_word(W_0055, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST eko.lst:179 N_GEN 0230 КОМАНДА 16 22 00131 10131 МОДА
// РЕЖИМ1
// GENERATED/FROM-LST eko.lst:180 N_GEN 0231 КОМАНДА 15 34 00000  ПИО   (М15)
// COMMENT-SOURCE eko.be:157 ВЫЧЕСТЬ 6
// COMMENT-SOURCE eko.be:158 ЕСЛИ КОД = 6 → РЕЖИМ1
// PROVENANCE lst-code PROVED  OBJECT 7220013167400000
    emit_word(W_0056, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST eko.lst:181 N_GEN 0232 КОМАНДА 15 25 77777  СЛИА  -1(М15)
// GENERATED/FROM-LST eko.lst:182 N_GEN 0233 КОМАНДА 16 22 00112 10112 МОДА
// РЕЖИМ2
// COMMENT-SOURCE eko.be:160 ЕСЛИ КОД = 7 → РЕЖИМ2
// PROVENANCE lst-code PROVED  OBJECT 6657777772200112
    emit_word(W_0057, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST eko.lst:183 N_GEN 0234 КОМАНДА 15 34 00000  ПИО   (М15)
// GENERATED/FROM-LST eko.lst:184 N_GEN 0235 КОМАНДА 15 25 00006  СЛИА  6(М15)
// GENERATED/FROM-LST: no eko.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6740000066500006
    emit_word(W_0058, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST eko.lst:185 N_GEN 0236 КОМАНДА 16 22 00223 10223 МОДА
// РЕЖИМ3
// GENERATED/FROM-LST eko.lst:186 N_GEN 0237 КОМАНДА 15 34 00000  ПИО   (М15)
// COMMENT-SOURCE eko.be:163 ПРОВЕРИТЬ НА 12?
// COMMENT-SOURCE eko.be:164 ЕСЛИ КОД = 1 → РЕЖИМ3
// PROVENANCE lst-code PROVED  OBJECT 7220022367400000
    emit_word(W_0059, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST eko.lst:187 N_GEN 0238 КОМАНДА 15 25 77774  СЛИА  -4(М15)
// GENERATED/FROM-LST eko.lst:188 N_GEN 0239 КОМАНДА 16 22 00120 10120 МОДА
// РЕЖИМ4
// COMMENT-SOURCE eko.be:166 ЕСЛИ КОД = 5 → РЕЖИМ4
// PROVENANCE lst-code PROVED  OBJECT 6657777472200120
    emit_word(W_0060, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST eko.lst:189 N_GEN 0240 КОМАНДА 15 34 00000  ПИО   (М15)
// GENERATED/FROM-LST: no eko.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6740000002200000
    emit_word(W_0061, f);
    // === SECTION: G10076 ===
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST eko.lst:191 N_GEN 0241 КОМАНДА 16 22 00101 10101 G10076
// МОДА G10101
// GENERATED/FROM-LST eko.lst:192 N_GEN 0242 КОМАНДА 15 31 00000  ПВ    (М15)
// COMMENT-SOURCE eko.be:169 ИНАЧЕ: СОХРАНИТЬ КОНТЕКСТ И ВЫЙТИ
// PROVENANCE lst-code PROVED  OBJECT 7220010167100000
    emit_word(W_0062, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST eko.lst:193 N_GEN 0243 КОМАНДА 00 042 0032  СЧИ   М32
// GENERATED/FROM-LST eko.lst:194 N_GEN 0244 КОМАНДА 00 040 0033  УИ    М33
// COMMENT-SOURCE eko.be:171 УСТАНОВИТЬ М33 = М32
// PROVENANCE lst-code PROVED  OBJECT 0042003200400033
    emit_word(W_0063, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST eko.lst:195 N_GEN 0245 КОМАНДА 16 24 00042 УИА ’42’(М16)
// !ЗАПР. ЭКСТ.
// GENERATED/FROM-LST eko.lst:196 N_GEN 0246 КОМАНДА 00 30  0000  ПБ    ЗАПЭКС
// GENERATED/N2 R: +ВЗУ/ЗАПЭКС=007102 +extra 00000
// COMMENT-SOURCE eko.be:173 КОД ОШИБКИ: ЗАПРЕЩЁННЫЙ ЭКСТРАКОД
// PROVENANCE lst-reloc TESTED  OBJECT 7240004203007102
    emit_word(W_0064, f);
    // === SECTION: G10101 ===
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST eko.lst:198 N_GEN 0248 КОМАНДА 00 042 0015 G10101 СЧИ М15
// GENERATED/FROM-LST eko.lst:199 N_GEN 0249 КОМАНДА 16 000 0231 10231 ЗП
// РЯЭКО+3
// COMMENT-SOURCE eko.be:174 ПЕРЕХОД К ЗАПЭКС (ДИСП70)
// COMMENT-SOURCE eko.be:176 СОХРАНИТЬ М15
// PROVENANCE lst-code PROVED  OBJECT 0042001570000231
    emit_word(W_0065, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST eko.lst:200 N_GEN 0250 КОМАНДА 16 010 0227 10227 СЧ
// РЯЭКО+1
// GENERATED/FROM-LST eko.lst:201 N_GEN 0251 КОМАНДА 00 040 0017  УИ    М17
// COMMENT-SOURCE eko.be:178 ВОССТАНОВИТЬ М17
// PROVENANCE lst-code PROVED  OBJECT 7010022700400017
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST eko.lst:202 N_GEN 0252 КОМАНДА 16 010 0226 10226 СЧ РЯЭКО
// GENERATED/FROM-LST eko.lst:203 N_GEN 0253 КОМАНДА 00 040 0015  УИ    М15
// COMMENT-SOURCE eko.be:180 ВОССТАНОВИТЬ М15
// PROVENANCE lst-code PROVED  OBJECT 7010022600400015
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST eko.lst:204 N_GEN 0254 КОМАНДА 16 027 0237 10237 РЖ
// РЯЭКО+9
// GENERATED/FROM-LST eko.lst:205 N_GEN 0255 КОМАНДА 00 010 0000  СЧ    СМ
// GENERATED/N2 R: +ДИСП70/СМ=002213 +extra 00000
// COMMENT-SOURCE eko.be:182 ВОССТАНОВИТЬ РК
// PROVENANCE lst-reloc TESTED  OBJECT 7027023700102213
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST eko.lst:206 N_GEN 0256 КОМАНДА 16 23 00231 10231 МОД
// РЯЭКО+3
// GENERATED/FROM-LST eko.lst:207 N_GEN 0257 КОМАНДА 00 30 00000  ПБ
// COMMENT-SOURCE eko.be:183 ВОССТАНОВИТЬ АРГУМЕНТ
// COMMENT-SOURCE eko.be:184 ПЕРЕХОД ПО СОХРАНЁННОМУ АДРЕСУ
// PROVENANCE lst-code PROVED  OBJECT 7230023103000000
    emit_word(W_0069, f);
    // === SECTION: G10106 ===
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST eko.lst:211 N_GEN 0259 КОМАНДА 16 010 0227 10227 G10106 СЧ
// РЯЭКО+1
// GENERATED/FROM-LST eko.lst:212 N_GEN 0260 КОМАНДА 00 000 0000  ЗП    И17
// GENERATED/N2 R: +ДИСП70/И17=002220 +extra 00000
// COMMENT-SOURCE eko.be:187 ВОССТАНОВИТЬ М17 ИЗ РЯЭКО+1
// PROVENANCE lst-reloc TESTED  OBJECT 7010022700002220
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST eko.lst:213 N_GEN 0261 КОМАНДА 16 010 0226 10226 СЧ РЯЭКО
// GENERATED/FROM-LST eko.lst:214 N_GEN 0262 КОМАНДА 00 000 0000  ЗП    И15
// GENERATED/N2 R: +ДИСП70/И15=002216 +extra 00000
// COMMENT-SOURCE eko.be:189 ВОССТАНОВИТЬ М15 ИЗ РЯЭКО
// PROVENANCE lst-reloc TESTED  OBJECT 7010022600002216
    emit_word(W_0071, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST eko.lst:215 N_GEN 0263 КОМАНДА 16 010 0237 10237 СЧ
// РЯЭКО+9
// GENERATED/FROM-LST eko.lst:216 N_GEN 0264 КОМАНДА 00 000 0000  ЗП    РК
// GENERATED/N2 R: +ДИСП70/РК=002214 +extra 00000
// COMMENT-SOURCE eko.be:191 ВОССТАНОВИТЬ РК
// PROVENANCE lst-reloc TESTED  OBJECT 7010023700002214
    emit_word(W_0072, f);
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST eko.lst:217 N_GEN 0265 КОМАНДА 15 30 00000  ПБ    (М15)
// COMMENT-SOURCE eko.be:193 ВОЗВРАТ ПО АДРЕСУ В М15
// PROVENANCE lst-code PROVED  OBJECT 6700000002200000
    emit_word(W_0073, f);
    // === SECTION: РЕЖИМ2 ===
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST eko.lst:219 N_GEN 0266 КОМАНДА 00 044 0027 РЕЖИМ2 УИИ М27
// GENERATED/FROM-LST eko.lst:220 N_GEN 0267 КОМАНДА 00 010 0000  СЧ    СМ
// GENERATED/N2 R: +ДИСП70/СМ=002213 +extra 00000
// COMMENT-SOURCE eko.be:194 СОХРАНИТЬ М27 (ССП)
// PROVENANCE lst-reloc TESTED  OBJECT 0044002700102213
    emit_word(W_0074, f);
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST eko.lst:221 N_GEN 0268 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST eko.lst:222 N_GEN 0269 КОМАНДА 00 036 0064  СДА   64-12
// COMMENT-SOURCE eko.be:195 ЗАГРУЗИТЬ АРГУМЕНТ ЭКСТРАКОДА
// COMMENT-SOURCE eko.be:196 ВЫДЕЛИТЬ БИТЫ 37-48
// PROVENANCE lst-code PROVED  OBJECT 0036011400360064
    emit_word(W_0075, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST eko.lst:223 N_GEN 0270 КОМАНДА 00 015 0152  ИЛИ   Е9
// GENERATED/FROM-LST eko.lst:224 N_GEN 0271 КОМАНДА 00 22  0000  МОДА  СЛРКС0
// GENERATED/N2 R: +КОНФУС/СЛРКС0=077777 +extra 00000
// COMMENT-SOURCE eko.be:197 СДВИГ ОБРАТНО (ОЧИСТКА ЛИШНИХ БИТ)
// COMMENT-SOURCE eko.be:198 УСТАНОВИТЬ БИТ 9 (ПРИЗНАК РЕЖИМА 2)
// PROVENANCE lst-reloc TESTED  OBJECT 0015015202277777
    emit_word(W_0076, f);
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST eko.lst:225 N_GEN 0272 КОМАНДА 00 132 0000 КК 26,’70000’
// GENERATED/FROM-LST eko.lst:226 N_GEN 0273 КОМАНДА 16 22 00101 10101 МОДА
// G10101
// COMMENT-SOURCE eko.be:199 ЗАПИСАТЬ В СЛРКС0 (РЕГИСТР СОСТОЯНИЯ)
// COMMENT-SOURCE eko.be:200 КОМАНДА 132 – ЗАПИСЬ В КАДОПАМ
// PROVENANCE lst-code PROVED  OBJECT 0132000072200101
    emit_word(W_0077, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST eko.lst:228 N_GEN 0274 КОМАНДА 15 31 00000  ПВ    (М15)
// GENERATED/FROM-LST: no eko.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067100000
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST eko.lst:229 N_GEN 0275 КОМАНДА 02 32 00000  ВЫПР  (М2)
// COMMENT-SOURCE eko.be:201 ВЫЗОВ СОХРАНЕНИЯ КОНТЕКСТА
// COMMENT-SOURCE eko.be:203 ВЫХОД ИЗ ЭКСТРАКОДА
// PROVENANCE lst-code PROVED  OBJECT 1320000002200000
    emit_word(W_0079, f);
    // === SECTION: РЕЖИМ4 ===
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST eko.lst:231 N_GEN 0276 КОМАНДА 00 044 0027 РЕЖИМ4 УИИ М27
// GENERATED/FROM-LST eko.lst:232 N_GEN 0277 КОМАНДА 00 010 0000  СЧ    ГУС
// GENERATED/N2 R: +ДИСП70/ГУС=000474 +extra 00000
// COMMENT-SOURCE eko.be:204 СОХРАНИТЬ М27
// PROVENANCE lst-reloc TESTED  OBJECT 0044002700100474
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST eko.lst:233 N_GEN 0278 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST eko.lst:234 N_GEN 0279 КОМАНДА 16 27 00123 10123 ПЕ G10123
// COMMENT-SOURCE eko.be:205 ПРОВЕРИТЬ ТИП ЗАДАЧИ
// COMMENT-SOURCE eko.be:206 48-Й РАЗРЯД (0 – СУПЕРВИЗОР)
// PROVENANCE lst-code PROVED  OBJECT 0011010372700123
    emit_word(W_0081, f);
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST eko.lst:235 N_GEN 0280 КОМАНДА 00 010 0000  СЧ    К2013
// GENERATED/FROM-LST eko.lst:236 N_GEN 0281 КОМАНДА 00 040 0027  УИ    М27
// GENERATED/N2 L: +ДИСП70/К2013=000437 +extra 00000
// COMMENT-SOURCE eko.be:207 ЕСЛИ ПОЛЬЗОВАТЕЛЬ – G10123
// COMMENT-SOURCE eko.be:208 УСТАНОВИТЬ КОД УПРЯТЫВАНИЯ
// PROVENANCE lst-reloc TESTED  OBJECT 0010043700400027
    emit_word(W_0082, f);
    // === SECTION: G10123 ===
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST eko.lst:237 N_GEN 0282 КОМАНДА 00 010 0000 G10123 СЧ
// ШКАЭКО !ВЗУ
// GENERATED/FROM-LST eko.lst:238 N_GEN 0283 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +ВЗУ/ШКАЭКО=007044 +extra 00000
// GENERATED/N2 R: +ДИСКИ/Е16П1=073433 +extra 10000
// COMMENT-SOURCE eko.be:210 ЗАГРУЗИТЬ ШКАЛУ ЭКО (ГОТОВНОСТЬ)
// PROVENANCE lst-reloc TESTED  OBJECT 0010704401113433
    emit_word(W_0083, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST eko.lst:239 N_GEN 0284 КОМАНДА 00 015 0000 ИЛИ ТУSАБ !РАБ
// ЯЧ. АС
// GENERATED/FROM-LST eko.lst:240 N_GEN 0285 КОМАНДА 00 000 0000  ЗП    ТУSАБ
// GENERATED/N2 L: NO OWNER for ТУSАБ
// GENERATED/N2 R: NO OWNER for ТУSАБ
// COMMENT-SOURCE eko.be:211 ВЫДЕЛИТЬ МЛАДШИЕ 16 БИТ
// COMMENT-SOURCE eko.be:212 ДОБАВИТЬ ТАБЛИЦУ АБОНЕНТОВ АС
// PROVENANCE lst-reloc TESTED  OBJECT 0115160301001603
    emit_word(W_0084, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST eko.lst:241 N_GEN 0286 КОМАНДА 00 010 0106  СЧ    Е45
// GENERATED/FROM-LST eko.lst:242 N_GEN 0287 КОМАНДА 15 31 0000 ПВ ЗАГРУЗ(М15)
// GENERATED/N2 R: +КОНФУС/ЗАГРУЗ=071462 +extra 00000
// COMMENT-SOURCE eko.be:213 ОБНОВИТЬ ТУSАБ
// COMMENT-SOURCE eko.be:214 ЗАГРУЗИТЬ КОД E45 (ЗАВЕРШЕНИЕ РАБОТЫ)
// PROVENANCE lst-reloc TESTED  OBJECT 0010010667171462
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST eko.lst:243 N_GEN 0288 КОМАНДА 16 22 00101 10101 МОДА
// G10101
// GENERATED/FROM-LST eko.lst:244 N_GEN 0289 КОМАНДА 15 31 00000  ПВ    (М15)
// COMMENT-SOURCE eko.be:215 ВЫЗОВ ЗАГРУЗ (ПЛАНИРОВЩИК ПОВТОРНОГО ВХОДА)
// COMMENT-SOURCE eko.be:216 ВОССТАНОВИТЬ КОНТЕКСТ
// PROVENANCE lst-code PROVED  OBJECT 7220010167100000
    emit_word(W_0086, f);
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST eko.lst:245 N_GEN 0290 КОМАНДА 00 042 0032  СЧИ   М32
// GENERATED/FROM-LST eko.lst:246 N_GEN 0291 КОМАНДА 00 040 0033  УИ    М33
// COMMENT-SOURCE eko.be:218 УСТАНОВИТЬ АДРЕС ВОЗВРАТА
// PROVENANCE lst-code PROVED  OBJECT 0042003200400033
    emit_word(W_0087, f);
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST eko.lst:247 N_GEN 0292 КОМАНДА 03 32 00000  ВЫПР  (М3)
// COMMENT-SOURCE eko.be:220 ВЫХОД ИЗ ЭКСТРАКОДА
// PROVENANCE lst-code PROVED  OBJECT 1720000002200000
    emit_word(W_0088, f);
    // === SECTION: РЕЖИМ1 ===
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST eko.lst:249 N_GEN 0293 КОМАНДА 00 010 0000 РЕЖИМ1 СЧ СМ
// GENERATED/FROM-LST eko.lst:250 N_GEN 0294 КОМАНДА 00 011 0000  И     П3
// GENERATED/N2 L: +ДИСП70/СМ=002213 +extra 00000
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE eko.be:221 ЗАГРУЗИТЬ АРГУМЕНТ
// PROVENANCE lst-reloc TESTED  OBJECT 0010221300110513
    emit_word(W_0089, f);
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST eko.lst:251 N_GEN 0295 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST eko.lst:252 N_GEN 0296 КОМАНДА 16 26 00076 10076 ПО G10076
// COMMENT-SOURCE eko.be:222 ВЫДЕЛИТЬ МЛАДШИЕ 2 БИТА (КОД ПОДРЕЖИМА)
// COMMENT-SOURCE eko.be:223 СОХРАНИТЬ В М17
// PROVENANCE lst-code PROVED  OBJECT 0040001772600076
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST eko.lst:253 N_GEN 0297 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST eko.lst:254 N_GEN 0298 КОМАНДА 16 26 00076 10076 ПО G10076
// COMMENT-SOURCE eko.be:224 ЕСЛИ 0 – ОБЩАЯ ОБРАБОТКА
// COMMENT-SOURCE eko.be:225 ПРОВЕРИТЬ КОД 1
// PROVENANCE lst-code PROVED  OBJECT 0012016272600076
    emit_word(W_0091, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST eko.lst:255 N_GEN 0299 КОМАНДА 16 22 00240 10240 МОДА
// ВЕРДКС
// GENERATED/FROM-LST eko.lst:256 N_GEN 0300 КОМАНДА 17 010 0000 СЧ СЛРКС0(М17)
// GENERATED/N2 R: +КОНФУС/СЛРКС0=077777 +extra 00000
// COMMENT-SOURCE eko.be:226 ЕСЛИ 1 – ТОЖЕ
// COMMENT-SOURCE eko.be:227 КОД 2 ИЛИ 3: РАБОТА С ВЕРСИЯМИ
// PROVENANCE lst-reloc TESTED  OBJECT 7220024075107777
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST eko.lst:257 N_GEN 0301 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST eko.lst:258 N_GEN 0302 КОМАНДА 16 22 00244 10244 МОДА
// МАСТИП
// COMMENT-SOURCE eko.be:228 ЗАГРУЗИТЬ СОСТОЯНИЕ ДЛЯ ДАННОЙ ВЕРСИИ
// PROVENANCE lst-code PROVED  OBJECT 0040001772200244
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST eko.lst:259 N_GEN 0303 КОМАНДА 17 010 0000 СЧ СЛРКС0(М17)
// GENERATED/FROM-LST eko.lst:260 N_GEN 0304 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/N2 L: +КОНФУС/СЛРКС0=077777 +extra 00000
// COMMENT-SOURCE eko.be:230 ПОЛУЧИТЬ МАСКУ ВЕРСИИ
// PROVENANCE lst-reloc TESTED  OBJECT 7510777700400017
    emit_word(W_0094, f);
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST eko.lst:261 N_GEN 0305 КОМАНДА 17 010 0005  СЧ    5(М17)
// GENERATED/FROM-LST eko.lst:262 N_GEN 0306 КОМАНДА 00 036 0117  СДА   64+15
// COMMENT-SOURCE eko.be:233 ЗАГРУЗИТЬ 5-Е СЛОВО ИПЗ (М27)
// PROVENANCE lst-code PROVED  OBJECT 7410000500360117
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST eko.lst:263 N_GEN 0307 КОМАНДА 16 26 00076 10076 ПО G10076
// GENERATED/FROM-LST eko.lst:264 N_GEN 0308 КОМАНДА 00 010 0000  СЧ    ЭКОЯЧ
// GENERATED/N2 R: +КОНФУС/ЭКОЯЧ=071461 +extra 00000
// COMMENT-SOURCE eko.be:234 ПРОВЕРИТЬ МЛАДШИЕ БИТЫ М27
// COMMENT-SOURCE eko.be:235 ЕСЛИ 0 – ОШИБКА
// PROVENANCE lst-reloc TESTED  OBJECT 7260007601101461
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST eko.lst:265 N_GEN 0309 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST eko.lst:266 N_GEN 0310 КОМАНДА 00 010 0000  СЧ
// COMMENT-SOURCE eko.be:236 ЗАГРУЗИТЬ СОХРАНЁННЫЙ НОМЕР ЗОНЫ
// PROVENANCE lst-code PROVED  OBJECT 0040001500100000
    emit_word(W_0097, f);
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST eko.lst:267 N_GEN 0311 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/FROM-LST eko.lst:268 N_GEN 0312 КОМАНДА 15 000 0000 ЗП ТЕСТС7(М15)
// GENERATED/N2 R: +КОНФУС/ТЕСТС7=077776 +extra 00000
// COMMENT-SOURCE eko.be:238 ОЧИСТИТЬ СМ
// COMMENT-SOURCE eko.be:239 РЕЖИМ БЕЗ ПРИПИСКИ
// PROVENANCE lst-reloc TESTED  OBJECT 0240200065007776
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST eko.lst:269 N_GEN 0313 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST eko.lst:270 N_GEN 0314 КОМАНДА 17 010 0003  СЧ    3(М17)
// COMMENT-SOURCE eko.be:240 ЗАПИСАТЬ В ТЕСТС7
// COMMENT-SOURCE eko.be:241 ВКЛЮЧИТЬ ЗАЩИТУ
// PROVENANCE lst-code PROVED  OBJECT 0240200374100003
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST eko.lst:271 N_GEN 0315 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST eko.lst:272 N_GEN 0316 КОМАНДА 00 24 02000  УИА   ’2000’
// COMMENT-SOURCE eko.be:242 ЗАГРУЗИТЬ 3-Е СЛОВО ИПЗ (М33)
// PROVENANCE lst-code PROVED  OBJECT 0040001502402000
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST eko.lst:273 N_GEN 0317 КОМАНДА 15 010 0000  СЧ    (М15)
// GENERATED/FROM-LST eko.lst:276 N_GEN 0318 КОМАНДА 00 24 02003  УИА   ’2003’
// COMMENT-SOURCE eko.be:244 БЕЗ ПРИПИСКИ
// COMMENT-SOURCE eko.be:245 ЗАГРУЗИТЬ ПОЛНОЕ СЛОВО ИПЗ
// PROVENANCE lst-code PROVED  OBJECT 6410000002402003
    emit_word(W_0101, f);
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST eko.lst:277 N_GEN 0319 КОМАНДА 17 010 0025  СЧ    21(М17)
// GENERATED/FROM-LST eko.lst:278 N_GEN 0320 КОМАНДА 15 24 77765  УИА   -11(М15)
// COMMENT-SOURCE eko.be:247 ЗАГРУЗИТЬ 21-Е СЛОВО ИПЗ
// PROVENANCE lst-code PROVED  OBJECT 7410002566477765
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST eko.lst:279 N_GEN 0321 КОМАНДА 17 25 00025  СЛИА  21(М17)
// COMMENT-SOURCE eko.be:248 ЦИКЛ ВОССТАНОВЛЕНИЯ МОДИФИКАТОРОВ
// COMMENT-SOURCE eko.be:249 АДРЕС 21-ГО СЛОВА В ИПЗ
// PROVENANCE lst-code PROVED  OBJECT 7650002502200000
    emit_word(W_0103, f);
    // === SECTION: G10150 ===
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST eko.lst:281 N_GEN 0322 КОМАНДА 15 041 0014 G10150 УИМ
// М14(М15)
// GENERATED/FROM-LST eko.lst:282 N_GEN 0323 КОМАНДА 16 22 00150 10150 МОДА
// G10150
// COMMENT-SOURCE eko.be:250 ВОССТАНОВИТЬ М14...М1
// PROVENANCE lst-code PROVED  OBJECT 6441001472200150
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST eko.lst:283 N_GEN 0324 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST eko.lst:284 N_GEN 0325 КОМАНДА 00 041 0015  УИМ   М15
// GENERATED/FROM-LST: no eko.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6770000000410015
    emit_word(W_0105, f);
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST eko.lst:285 N_GEN 0326 КОМАНДА 00 041 0016  УИМ   М16
// GENERATED/FROM-LST eko.lst:286 N_GEN 0327 КОМАНДА 00 041 0020  УИМ   М20
// COMMENT-SOURCE eko.be:253 ВОССТАНОВИТЬ М15
// COMMENT-SOURCE eko.be:254 ВОССТАНОВИТЬ М16
// PROVENANCE lst-code PROVED  OBJECT 0041001600410020
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST eko.lst:287 N_GEN 0328 КОМАНДА 00 041 0020  УИМ   М20
// GENERATED/FROM-LST eko.lst:288 N_GEN 0329 КОМАНДА 00 040 0027  УИ    М27
// COMMENT-SOURCE eko.be:255 ВОССТАНОВИТЬ М20
// COMMENT-SOURCE eko.be:256 ПОВТОРНО М20?
// PROVENANCE lst-code PROVED  OBJECT 0041002000400027
    emit_word(W_0107, f);
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST eko.lst:289 N_GEN 0330 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST eko.lst:290 N_GEN 0331 КОМАНДА 00 041 0021  УИМ   М21
// COMMENT-SOURCE eko.be:257 ВОССТАНОВИТЬ М27
// COMMENT-SOURCE eko.be:258 ВЫДЕЛИТЬ МЛАДШИЕ БИТЫ М27
// PROVENANCE lst-code PROVED  OBJECT 0036011700410021
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST eko.lst:291 N_GEN 0332 КОМАНДА 00 041 0032  УИМ   М32
// GENERATED/FROM-LST eko.lst:292 N_GEN 0333 КОМАНДА 00 041 0033  УИМ   М33
// COMMENT-SOURCE eko.be:259 ВОССТАНОВИТЬ М21
// COMMENT-SOURCE eko.be:260 ВОССТАНОВИТЬ М32
// PROVENANCE lst-code PROVED  OBJECT 0041003200410033
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST eko.lst:293 N_GEN 0334 КОМАНДА 00 001 0000  ЗПМ   РМР
// GENERATED/FROM-LST eko.lst:294 N_GEN 0335 КОМАНДА 00 001 0000  ЗПМ   РК
// GENERATED/N2 L: +ДИСП70/РМР=002215 +extra 10000
// GENERATED/N2 R: +ДИСП70/РК=002214 +extra 10000
// COMMENT-SOURCE eko.be:261 ВОССТАНОВИТЬ М33
// COMMENT-SOURCE eko.be:262 ВОССТАНОВИТЬ РМР
// PROVENANCE lst-reloc TESTED  OBJECT 0001221500012214
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST eko.lst:295 N_GEN 0336 КОМАНДА 00 000 0000  ЗП    СМ
// GENERATED/FROM-LST eko.lst:296 N_GEN 0337 КОМАНДА 17 010 0007  СЧ    7(М17)
// GENERATED/N2 L: +ДИСП70/СМ=002213 +extra 00000
// COMMENT-SOURCE eko.be:263 ВОССТАНОВИТЬ РК
// COMMENT-SOURCE eko.be:264 ВОССТАНОВИТЬ СМ
// PROVENANCE lst-reloc TESTED  OBJECT 0000221374100007
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST eko.lst:297 N_GEN 0338 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST eko.lst:298 N_GEN 0339 КОМАНДА 00 010 0000  СЧ    РМР
// GENERATED/N2 R: +ДИСП70/РМР=002215 +extra 00000
// COMMENT-SOURCE eko.be:265 ЗАГРУЗИТЬ 7-Е СЛОВО ИПЗ
// PROVENANCE lst-reloc TESTED  OBJECT 0040001700102215
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST eko.lst:299 N_GEN 0340 КОМАНДА 00 012 0000  НТЖ
// GENERATED/FROM-LST eko.lst:300 N_GEN 0341 КОМАНДА 00 010 0000  СЧ    СМ
// GENERATED/N2 R: +ДИСП70/СМ=002213 +extra 00000
// COMMENT-SOURCE eko.be:268 ОЧИСТИТЬ?
// PROVENANCE lst-reloc TESTED  OBJECT 0012000000102213
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST eko.lst:301 N_GEN 0342 КОМАНДА 00 027 0000  РЖ    РК
// GENERATED/FROM-LST eko.lst:302 N_GEN 0343 КОМАНДА 03 32 00000  ВЫПР  (М3)
// GENERATED/N2 L: +ДИСП70/РК=002214 +extra 70000
// GENERATED/FROM-LST: no eko.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0027221417200000
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST eko.lst:304 N_GEN 0345 КОМАНДА 00 010 0000 ВХЭКО СЧ БАЗЭКО
// !НЕТ ПЕРЕД. УПР. ИЗ КОНФУС , ЗАГРУЗИТЬ БАЗОАЫЙ
// GENERATED/FROM-LST eko.lst:306 N_GEN 0347 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +КОНФУС/БАЗЭКО=071674 +extra 00000
// COMMENT-SOURCE eko.be:271 ВЫХОД ИЗ ЭКСТРАКОДА
// COMMENT-SOURCE eko.be:273 загрузить базовый адрес ЭКО
// COMMENT-SOURCE eko.be:274 ПРОЦЕДУРА В КОНФУС НЕ ИСПОЛЬ.
// PROVENANCE lst-reloc TESTED  OBJECT 0110167400400016
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST eko.lst:307 N_GEN 0348 КОМАНДА 00 23  0000  МОД   ГУС
// GENERATED/FROM-LST eko.lst:308 N_GEN 0349 КОМАНДА 17 24 00000  УИА   0(М17)
// GENERATED/N2 L: +ДИСП70/ГУС=000474 +extra 00000
// COMMENT-SOURCE eko.be:275 М16 = базовый адрес (рабочий регистр)
// COMMENT-SOURCE eko.be:276 адрес ИПЗ задачи
// PROVENANCE lst-reloc TESTED  OBJECT 0230047476400000
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST eko.lst:309 N_GEN 0350 КОМАНДА 17 010 0000 СЧ СОБЫТ(М17)
// GENERATED/FROM-LST eko.lst:310 N_GEN 0351 КОМАНДА 00 036 0067  СДА   64-9
// GENERATED/N2 L: +ДИСП70/СОБЫТ=000076 +extra 00000
// COMMENT-SOURCE eko.be:277 М17 = 0 (сброс)
// COMMENT-SOURCE eko.be:278 загрузить слово СОБЫТ из ИПЗ
// PROVENANCE lst-reloc TESTED  OBJECT 7410007600360067
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST eko.lst:311 N_GEN 0352 КОМАНДА 00 011 0121  И     Е34
// GENERATED/FROM-LST eko.lst:312 N_GEN 0353 КОМАНДА 17 015 0000 ИЛИ УКАЗД(М17)
// GENERATED/N2 R: +ДИСП70/УКАЗД=000050 +extra 50000
// COMMENT-SOURCE eko.be:279 сдвиг влево на 9 (выделение бита 34?)
// COMMENT-SOURCE eko.be:280 проверить бит 34 (признак активности ЭКО)
// PROVENANCE lst-reloc TESTED  OBJECT 0011012174150050
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST eko.lst:313 N_GEN 0354 КОМАНДА 17 000 0000 ЗП УКАЗД(М17)
// GENERATED/FROM-LST eko.lst:314 N_GEN 0355 КОМАНДА 00 23  0000  МОД   ЭКОЯЧ
// GENERATED/N2 L: +ДИСП70/УКАЗД=000050 +extra 00000
// GENERATED/N2 R: +КОНФУС/ЭКОЯЧ=071461 +extra 00000
// COMMENT-SOURCE eko.be:281 добавить к УКАЗД (указатель данных)
// COMMENT-SOURCE eko.be:282 обновить УКАЗД – зафиксировать событие
// PROVENANCE lst-reloc TESTED  OBJECT 7400005002371461
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST eko.lst:315 N_GEN 0356 КОМАНДА 17 24 00000  УИА   0(М17)
// GENERATED/FROM-LST eko.lst:316 N_GEN 0357 КОМАНДА 00 010 0000  СЧ    ШКОШИБ+1
// GENERATED/N2 R: +КОНФУС/ШКОШИБ=071556 +literal 00001 +extra 00000
// COMMENT-SOURCE eko.be:283 модификация по сохранённому номеру зоны
// COMMENT-SOURCE eko.be:284 М17 = 0
// PROVENANCE lst-reloc TESTED  OBJECT 7640000001101557
    emit_word(W_0120, f);
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST eko.lst:317 N_GEN 0358 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/FROM-LST eko.lst:318 N_GEN 0359 КОМАНДА 00 23  0000  МОД   БАЗСВ7
// GENERATED/N2 L: +ДИСП70/Е48П25=002647 +extra 10000
// GENERATED/N2 R: +КОНФУС/БАЗСВ7=071422 +extra 00000
// COMMENT-SOURCE eko.be:285 загрузить второе слово шкалы ошибок ДКС
// COMMENT-SOURCE eko.be:286 выделить старшие 24 бита (коды ошибок)
// PROVENANCE lst-reloc TESTED  OBJECT 0011264702371422
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST eko.lst:319 N_GEN 0360 КОМАНДА 00 015 0000 ИЛИ
// ЭКОЯЧ1-СВЯЗЬ7
// GENERATED/FROM-LST eko.lst:320 N_GEN 0361 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/N2 L: +СВЯЗЬ7/ЭКОЯЧ1=041122 -СВЯЗЬ7/СВЯЗЬ7=040000 +extra 50000
// COMMENT-SOURCE eko.be:287 база модуля СВЯЗЬ7
// COMMENT-SOURCE eko.be:288 добавить слово из СВЯЗЬ7 (экояч1)
// PROVENANCE lst-reloc TESTED  OBJECT 0015112202402000
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST eko.lst:321 N_GEN 0362 КОМАНДА 17 000 0000 ЗП СЛРКС0(М17)
// GENERATED/FROM-LST eko.lst:322 N_GEN 0363 КОМАНДА 17 010 0000 СЧ ТЕСТС7(М17)
// GENERATED/N2 L: +КОНФУС/СЛРКС0=077777 +extra 00000
// GENERATED/N2 R: +КОНФУС/ТЕСТС7=077776 +extra 00000
// COMMENT-SOURCE eko.be:289 режим без приписки
// COMMENT-SOURCE eko.be:290 записать в слркс0 (регистр состояния ДКС)
// PROVENANCE lst-reloc TESTED  OBJECT 7500777775107776
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST eko.lst:323 N_GEN 0364 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST eko.lst:324 N_GEN 0365 КОМАНДА 16 27 00210 10210 ПЕ G10210
// COMMENT-SOURCE eko.be:291 загрузить тестовый счётчик состояния
// COMMENT-SOURCE eko.be:292 сохранить в М15
// PROVENANCE lst-code PROVED  OBJECT 0040001572700210
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST eko.lst:325 N_GEN 0366 КОМАНДА 17 010 0000 СЧ СЛРКС1(М17)
// GENERATED/FROM-LST eko.lst:326 N_GEN 0367 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/N2 L: +КОНФУС/СЛРКС1=077775 +extra 00000
// COMMENT-SOURCE eko.be:293 если не 0 – переход к G10210
// COMMENT-SOURCE eko.be:294 загрузить второй регистр состояния
// PROVENANCE lst-reloc TESTED  OBJECT 7510777500400015
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST eko.lst:327 N_GEN 0368 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST eko.lst:328 N_GEN 0369 КОМАНДА 16 26 00210 10210 ПО G10210
// COMMENT-SOURCE eko.be:295 в М15
// COMMENT-SOURCE eko.be:296 сдвиг вправо (проверка младшего бита)
// PROVENANCE lst-code PROVED  OBJECT 0036010172600210
    emit_word(W_0126, f);
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST eko.lst:329 N_GEN 0370 КОМАНДА 17 000 0000 ЗП ТЕСТС7(М17)
// GENERATED/FROM-LST eko.lst:330 N_GEN 0371 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/N2 L: +КОНФУС/ТЕСТС7=077776 +extra 00000
// COMMENT-SOURCE eko.be:297 если 0 – переход к G10210
// COMMENT-SOURCE eko.be:298 обнулить тестс7 (сброс признака)
// PROVENANCE lst-reloc TESTED  OBJECT 7500777602402003
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST eko.lst:331 N_GEN 0372 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST eko.lst:332 N_GEN 0373 КОМАНДА 00 011 0000  И     П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE eko.be:299 включить приписку и защиту
// COMMENT-SOURCE eko.be:300 загрузить М15 (версия/номер)
// PROVENANCE lst-reloc TESTED  OBJECT 0042001500110513
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST eko.lst:333 N_GEN 0374 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST eko.lst:334 N_GEN 0375 КОМАНДА 00 010 0000  СЧ    ЭКОЯЧ
// GENERATED/N2 R: +КОНФУС/ЭКОЯЧ=071461 +extra 00000
// COMMENT-SOURCE eko.be:301 выделить 2 младших бита (0-3)
// COMMENT-SOURCE eko.be:302 сохранить в М15
// PROVENANCE lst-reloc TESTED  OBJECT 0040001501101461
    emit_word(W_0129, f);
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST eko.lst:335 N_GEN 0376 КОМАНДА 00 040 0033  УИ    М33
// GENERATED/FROM-LST eko.lst:336 N_GEN 0377 КОМАНДА 00 044 0027  УИИ   М27
// COMMENT-SOURCE eko.be:303 загрузить номер зоны (экояч)
// COMMENT-SOURCE eko.be:304 установить М33 (адрес возврата)
// PROVENANCE lst-code PROVED  OBJECT 0040003300440027
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST eko.lst:337 N_GEN 0378 КОМАНДА 16 22 00240 10240 МОДА
// ВЕРДКС
// GENERATED/FROM-LST eko.lst:338 N_GEN 0379 КОМАНДА 15 010 0000 СЧ СЛРКС0(М15)
// GENERATED/N2 R: +КОНФУС/СЛРКС0=077777 +extra 00000
// COMMENT-SOURCE eko.be:305 сохранить М27 (ССП)
// COMMENT-SOURCE eko.be:306 таблица версий ДКС
// PROVENANCE lst-reloc TESTED  OBJECT 7220024065107777
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST eko.lst:341 N_GEN 0380 КОМАНДА 16 000 0240 10240 ЗП ВЕРДКС
// GENERATED/FROM-LST eko.lst:342 N_GEN 0381 КОМАНДА 16 010 0243 10243 СЧ НОММАШ
// COMMENT-SOURCE eko.be:307 загрузить адрес структуры для данной версии
// COMMENT-SOURCE eko.be:308 обновить вердкс (текущая версия)
// PROVENANCE lst-code PROVED  OBJECT 7000024070100243
    emit_word(W_0132, f);
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST eko.lst:343 N_GEN 0382 КОМАНДА 16 22 00240 10240 МОДА
// ВЕРДКС
// GENERATED/FROM-LST eko.lst:344 N_GEN 0383 КОМАНДА 15 000 0000 ЗП СЛРКС0(М15)
// GENERATED/N2 R: +КОНФУС/СЛРКС0=077777 +extra 00000
// COMMENT-SOURCE eko.be:309 загрузить номер машины (ЭВМ)
// COMMENT-SOURCE eko.be:310 записать в структуру версии
// PROVENANCE lst-reloc TESTED  OBJECT 7220024065007777
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST eko.lst:345 N_GEN 0384 КОМАНДА 16 010 0230 10230 СЧ
// РЯЭКО+2
// GENERATED/FROM-LST eko.lst:346 N_GEN 0385 КОМАНДА 16 000 0226 10226 ЗП РЯЭКО
// COMMENT-SOURCE eko.be:311 сохранить номер машины в слркс0
// COMMENT-SOURCE eko.be:312 загрузить сохранённый М33 из ряэко
// PROVENANCE lst-code PROVED  OBJECT 7010023070000226
    emit_word(W_0134, f);
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST eko.lst:347 N_GEN 0386 КОМАНДА 16 30 00213 10213 ПБ G10213
// COMMENT-SOURCE eko.be:313 временно в ряэко
// COMMENT-SOURCE eko.be:314 переход к восстановлению контекста
// PROVENANCE lst-code PROVED  OBJECT 7300021302200000
    emit_word(W_0135, f);
    // === SECTION: G10210 ===
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST eko.lst:349 N_GEN 0387 КОМАНДА 00 24 02003 G10210 УИА
// ’2003’
// GENERATED/FROM-LST eko.lst:350 N_GEN 0388 КОМАНДА 16 010 0230 10230 СЧ
// РЯЭКО+2
// COMMENT-SOURCE eko.be:315 включить приписку и защиту
// PROVENANCE lst-code PROVED  OBJECT 0240200370100230
    emit_word(W_0136, f);
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST eko.lst:351 N_GEN 0389 КОМАНДА 00 040 0033  УИ    М33
// GENERATED/FROM-LST eko.lst:352 N_GEN 0390 КОМАНДА 16 010 0236 10236 СЧ
// РЯЭКО+8
// COMMENT-SOURCE eko.be:316 загрузить М33 из сохранённой области
// COMMENT-SOURCE eko.be:317 восстановить М33
// PROVENANCE lst-code PROVED  OBJECT 0040003370100236
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST eko.lst:353 N_GEN 0391 КОМАНДА 00 040 0027  УИ    М27
// COMMENT-SOURCE eko.be:318 загрузить М27 (ССП) из ряэко
// COMMENT-SOURCE eko.be:319 восстановить М27
// PROVENANCE lst-code PROVED  OBJECT 0040002702200000
    emit_word(W_0138, f);
    // === SECTION: G10213 ===
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST eko.lst:355 N_GEN 0392 КОМАНДА 16 010 0226 10226 G10213 СЧ
// РЯЭКО
// GENERATED/FROM-LST eko.lst:356 N_GEN 0393 КОМАНДА 00 000 0000  ЗП    И15
// GENERATED/N2 R: +ДИСП70/И15=002216 +extra 00000
// COMMENT-SOURCE eko.be:320 загрузить М15 из ряэко
// PROVENANCE lst-reloc TESTED  OBJECT 7010022600002216
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST eko.lst:357 N_GEN 0394 КОМАНДА 16 010 0227 10227 СЧ
// РЯЭКО+1
// GENERATED/FROM-LST eko.lst:358 N_GEN 0395 КОМАНДА 00 000 0000  ЗП    И17
// GENERATED/N2 R: +ДИСП70/И17=002220 +extra 00000
// COMMENT-SOURCE eko.be:321 сохранить в И15 (ДИСП70)
// COMMENT-SOURCE eko.be:322 загрузить М17 из ряэко
// PROVENANCE lst-reloc TESTED  OBJECT 7010022700002220
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST eko.lst:359 N_GEN 0396 КОМАНДА 16 010 0234 10234 СЧ
// РЯЭКО+6
// GENERATED/FROM-LST eko.lst:360 N_GEN 0397 КОМАНДА 00 000 0000  ЗП    И20
// GENERATED/N2 R: +ДИСП70/И20=002221 +extra 00000
// COMMENT-SOURCE eko.be:323 сохранить в И17
// COMMENT-SOURCE eko.be:324 загрузить М20 из ряэко
// PROVENANCE lst-reloc TESTED  OBJECT 7010023400002221
    emit_word(W_0141, f);
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST eko.lst:361 N_GEN 0398 КОМАНДА 16 010 0233 10233 СЧ
// РЯЭКО+5
// GENERATED/FROM-LST eko.lst:362 N_GEN 0399 КОМАНДА 00 000 0000  ЗП    СМ
// GENERATED/N2 R: +ДИСП70/СМ=002213 +extra 00000
// COMMENT-SOURCE eko.be:325 сохранить в И20
// COMMENT-SOURCE eko.be:326 загрузить СМ из ряэко
// PROVENANCE lst-reloc TESTED  OBJECT 7010023300002213
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST eko.lst:363 N_GEN 0400 КОМАНДА 16 010 0232 10232 СЧ
// РЯЭКО+4
// GENERATED/FROM-LST eko.lst:364 N_GEN 0401 КОМАНДА 00 000 0000  ЗП    РМР
// GENERATED/N2 R: +ДИСП70/РМР=002215 +extra 00000
// COMMENT-SOURCE eko.be:327 восстановить сумматор
// COMMENT-SOURCE eko.be:328 загрузить РМР из ряэко
// PROVENANCE lst-reloc TESTED  OBJECT 7010023200002215
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST eko.lst:365 N_GEN 0402 КОМАНДА 16 010 0237 10237 СЧ
// РЯЭКО+9
// GENERATED/FROM-LST eko.lst:366 N_GEN 0403 КОМАНДА 00 000 0000  ЗП    РК
// GENERATED/N2 R: +ДИСП70/РК=002214 +extra 00000
// COMMENT-SOURCE eko.be:329 восстановить РМР
// COMMENT-SOURCE eko.be:330 загрузить РК из ряэко
// PROVENANCE lst-reloc TESTED  OBJECT 7010023700002214
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST eko.lst:367 N_GEN 0404 КОМАНДА 16 010 0235 10235 СЧ
// РЯЭКО+7
// GENERATED/FROM-LST eko.lst:368 N_GEN 0405 КОМАНДА 00 000 0000  ЗП    И16
// GENERATED/N2 R: +ДИСП70/И16=002217 +extra 00000
// COMMENT-SOURCE eko.be:331 восстановить РК
// COMMENT-SOURCE eko.be:332 загрузить М16 из ряэко
// PROVENANCE lst-reloc TESTED  OBJECT 7010023500002217
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST eko.lst:369 N_GEN 0406 КОМАНДА 00 30  0000  ПБ    БМВ1
// GENERATED/N2 L: +ДИСП70/БМВ1=004367 +extra 00000
// COMMENT-SOURCE eko.be:333 сохранить в И16
// COMMENT-SOURCE eko.be:334 выход в основной цикл ДИСП70
// PROVENANCE lst-reloc TESTED  OBJECT 0300436702200000
    emit_word(W_0146, f);
    // === SECTION: РЕЖИМ3 ===
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST eko.lst:371 N_GEN 0407 КОМАНДА 16 22 00106 10106 РЕЖИМ3
// МОДА G10106
// GENERATED/FROM-LST eko.lst:372 N_GEN 0408 КОМАНДА 15 31 00000  ПВ    (М15)
// COMMENT-SOURCE eko.be:335 адрес процедуры восстановления контекста
// PROVENANCE lst-code PROVED  OBJECT 7220010667100000
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST eko.lst:373 N_GEN 0409 КОМАНДА 00 042 0032  СЧИ   М32
// GENERATED/FROM-LST eko.lst:374 N_GEN 0410 КОМАНДА 00 040 0033  УИ    М33
// COMMENT-SOURCE eko.be:336 вызвать G10106 (восстановить И15,И17,РК)
// COMMENT-SOURCE eko.be:337 загрузить М32 (адрес возврата экстракода)
// PROVENANCE lst-code PROVED  OBJECT 0042003200400033
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST eko.lst:375 N_GEN 0411 КОМАНДА 00 044 0027  УИИ   М27
// GENERATED/FROM-LST eko.lst:376 N_GEN 0412 КОМАНДА 00-30 00006 ПБ ОБВНП3+24-6
// ПРП 6
// GENERATED/N2 R: +ДИСП70/ОБВНП3=004034 +literal 00030 +extra 00000
// COMMENT-SOURCE eko.be:338 в М33
// COMMENT-SOURCE eko.be:339 сохранить М27
// PROVENANCE lst-reloc TESTED  OBJECT 0044002703004056
    emit_word(W_0149, f);
    // === SECTION: РЯЭКО ===
    // --- WORD 0150 @ 010226 ---
// COMMENT-SOURCE eko.be:340 имитация прерывания по 6-му разряду ПРП
// COMMENT-SOURCE eko.be:341 массив сохранения контекста (10 слов)
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST: no eko.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST: no eko.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0152, f);
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST: no eko.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0153, f);
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST: no eko.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST: no eko.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST: no eko.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST: no eko.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0157, f);
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST: no eko.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST: no eko.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0159, f);
    // === SECTION: ВЕРДКС ===
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST eko.lst:378 N_GEN 0414 КОМАНДА 0000000000 000001 ВЕРДКС
// КОНД В’1’ БЭСМ-6/1 009
// COMMENT-SOURCE eko.be:342 номер версии для ЭВМ №1 (БЭСМ-6/1)
// PROVENANCE lst-data PROVED  OBJECT 0000000000000001
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST eko.lst:379 N_GEN 0415 КОМАНДА 0000000000 000002 КОНД В’2’
// БЭСМ-6/5 0..
// COMMENT-SOURCE eko.be:343 номер версии для БЭСМ-6/5
// PROVENANCE lst-data PROVED  OBJECT 0000000000000002
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST eko.lst:380 N_GEN 0416 КОМАНДА 0000000000 000003 КОНД В’3’
// БЭСМ-6/7 345
// COMMENT-SOURCE eko.be:344 номер версии для БЭСМ-6/7
// PROVENANCE lst-data PROVED  OBJECT 0000000000000003
    emit_word(W_0162, f);
    // === SECTION: НОММАШ ===
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST: no eko.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0163, f);
    // === SECTION: МАСТИП ===
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST eko.lst:384 N_GEN 0420 КОМАНДА 0000000000 000247 МАСТИП
// КОНД В’247’
// COMMENT-SOURCE eko.be:346 Маски для опред версии у-ва КАДОПАМ
// COMMENT-SOURCE eko.be:347 и конфигурации системы межмашинной связи
// PROVENANCE lst-data PROVED  OBJECT 0000000000000247
    emit_word(W_0164, f);
    // === SECTION: МАШ2 ===
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST eko.lst:385 N_GEN 0421 КОМАНДА 0000000000 000275 МАШ2 КОНД
// В’275’
// GENERATED/FROM-LST: no eko.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000275
    emit_word(W_0165, f);
    // === SECTION: МАШ3 ===
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST eko.lst:386 N_GEN 0422 КОМАНДА 0000000000 000323 МАШ3 КОНД
// В’323’
// GENERATED/FROM-LST: no eko.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000323
    emit_word(W_0166, f);
    fclose(f);
    return 0;
}
