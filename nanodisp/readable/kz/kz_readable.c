// kz_readable.c - editable C source for КЗ (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/kz.lst
// SHA256 LST : 28424aaf4c329008fc837a0a6ac9f9f37522a4de58233ac52137c3048d896442
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/kz.be
// SHA256 BE  : 230125e94d1acc55a321e2cbd6d177bf58da08a0c09f9754ea536c5febd1732a
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/kz.be.tab
// SHA256 TAB : e35b6ad1d6ddb46d6e2b6cbc06386ae0c83d9dcbd30adaed8f2c1a4edbec2270
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/kz.from_nano.bin
// SHA256 REF : 93790e8664f627d99e10070c9db8d5aa23eeb1cff9666f519992f79d8901f385
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// COMMENT SOURCE: real kz.be lines are tagged
// COMMENT-SOURCE kz.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=000377 (255 words, 1530 bytes), base 010000(8), src 'kz'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: kz.lst / kz.be; owner/address from kz.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchA-port/kz.readable.c.bin";
static const char *SYM_SHIFRM = "ШИФРМ"; // owner ДИСП70; kz.be ВНЕШ
static const char *SYM_AVOS = "АВОС"; // owner ДИСП70; kz.be ВНЕШ
static const char *SYM_ETZNUP = "ЕТЗНУП"; // owner ДИСП70; kz.be ВНЕШ
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; kz.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; kz.be ВНЕШ
static const char *SYM_E40P1 = "Е40П1"; // owner ДИСП70; kz.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; kz.be ВНЕШ
static const char *SYM_E48E47 = "Е48Е47"; // owner ДИСП70; kz.be ВНЕШ
static const char *SYM_P177 = "П177"; // owner ДИСП70; kz.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; kz.be ВНЕШ
static const char *SYM_SHKNT = "ШКНТ"; // owner ДИСП70; kz.be ВНЕШ
static const char *SYM_PREDEL = "ПРЕДЕЛ"; // owner ДИСП70; kz.be ВНЕШ
static const char *SYM_SHKIV = "ШКИВ"; // owner ДИСП70; kz.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; kz.be ВНЕШ
static const char *SYM_SHKKZ = "ШККЗ"; // owner ДИСП70; kz.be ВНЕШ
static const char *SYM_E48P25 = "Е48П25"; // owner ДИСП70; kz.be ВНЕШ
static const char *SYM_GRASI = "ГРАСИ"; // owner ДИСП70; kz.be ВНЕШ
static const char *SYM_SHARSIS = "ШАРСИС"; // owner ДИСП70; kz.be ВНЕШ
static const char *SYM_SOBA40 = "СОБА40"; // owner ДИСП70; kz.be ВНЕШ
static const char *SYM_KSO = "КСО"; // owner ДИСП70; kz.be ВНЕШ
static const char *SYM_KUS545 = "КУС545"; // owner ДИСП70; kz.be ВНЕШ
static const char *SYM_GRAN = "ГРАН"; // owner ДИСП70; kz.be ВНЕШ
static const char *SYM_SHKKT = "ШККТ"; // owner ДИСП70; kz.be ВНЕШ
static const char *SYM_BLISKN = "БЛИСКН"; // owner ДИСП70; kz.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; kz.be ВНЕШ
static const char *SYM_ZAPVET = "ЗАПВЕТ"; // owner ДИСП70; kz.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; kz.be ВНЕШ
static const char *SYM_FIZZP = "ФИЗЗП"; // owner ВЗУ; kz.be ВНЕШ
static const char *SYM_KZ2 = "КЗ2"; // owner КЗ1; kz.be ВНЕШ
static const char *SYM_BYUD = "БЮД"; // owner КЗ1; kz.be ВНЕШ
static const char *SYM_BYUDZH = "БЮДЖ"; // owner КЗ1; kz.be ВНЕШ
static const char *SYM_DST = "ДСТ"; // owner КЗ1; kz.be ВНЕШ
static const char *SYM_KZK71 = "КЗК71"; // owner КОНФУС; kz.be ВНЕШ
static const char *SYM_E48P17 = "Е48П17"; // owner КАЧКА; kz.be ВНЕШ
static const char *SYM_ENQ = "ЕNQ"; // owner ДИСКИ; kz.be ВНЕШ
static const char *SYM_DEQ = "DЕQ"; // owner ДИСКИ; kz.be ВНЕШ
static const char *TEXT_00 = "6 _ _ _ _ _";
// N_GEN 0096 kz.lst:37 OBJECT 0140000000000000 [LST-PROVED]
static const char *TEXT_01 = "_ _ 2 1 0^ 3";
// N_GEN 0098 kz.lst:39 OBJECT 0000000200300003 [LST-PROVED]
static const char *TEXT_02 = "_ _ _ _ _ J";
// N_GEN 0103 kz.lst:44 OBJECT 0000000000000103 [LST-PROVED]
static const char *TEXT_03 = "⏨^ 0^ 5 _ ⏨^ *^";
// N_GEN 0107 kz.lst:48 OBJECT 4410000500110231 [LST-TESTED]
static const char *TEXT_04 = "_ _ _ 5 Й^ И";
// N_GEN 0113 kz.lst:54 OBJECT 0000000001324450 [LST-PROVED]
static const char *TEXT_05 = "|^ _ _ 3 ]^ Д^";
// N_GEN 0114 kz.lst:55 OBJECT 6600000000714244 [LST-PROVED]
static const char *TEXT_06 = "_ _ _ _ 0^ _";
// N_GEN 0116 kz.lst:57 OBJECT 0000000000100000 [LST-PROVED]
static const char *TEXT_07 = "0^ _ _ _ _ 4";
// N_GEN 0117 kz.lst:58 OBJECT 4000000000000004 [LST-PROVED]
static const char *TEXT_08 = "_ 4^ А _ ⏨^ ¬";
// N_GEN 0127 kz.lst:68 OBJECT 0010204000110123 [LST-TESTED]
static const char *TEXT_09 = "∨^ _ 7 ␤^ _ _";
// N_GEN 0137 kz.lst:78 OBJECT 6400000777000000 [LST-PROVED]
static const char *TEXT_10 = "+ 4 3 _ 8^ 6";
// N_GEN 0144 kz.lst:87 OBJECT 0240200300104006 [LST-PROVED]
static const char *TEXT_11 = "_ 0^ _ \"^ 9^ ⩽";
// N_GEN 0167 kz.lst:110 OBJECT 0010000067104516 [LST-TESTED]
static const char *TEXT_12 = "* 4^ (^ К _ _";
// N_GEN 0182 kz.lst:125 OBJECT 0630222212400000 [LST-TESTED]
static const char *TEXT_13 = "_ %^ F _ С^ 6^";
// N_GEN 0200 kz.lst:146 OBJECT 0015310000130606 [LST-TESTED]
static const char *TEXT_14 = "1 А _ _ Ц^ *^";
// N_GEN 0232 kz.lst:178 OBJECT 0022000000133231 [LST-TESTED]
static const char *TEXT_15 = "_ 6 *^ 9 _ _";
// N_GEN 0234 kz.lst:180 OBJECT 0000323102200000 [LST-TESTED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: kz.lst КОМАНДА/N ГЕН; kz.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 255 // ДЛИНА ПРОГ=000377
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000077_SHIFRM = 63;
// 0000077(8) ШИФРМ owner ДИСП70; kz.be ВНЕШ
static const int A_000104_AVOS = 68; // 0000104(8) АВОС owner ДИСП70; kz.be ВНЕШ
static const int A_000140_ETZNUP = 96;
// 0000140(8) ЕТЗНУП owner ДИСП70; kz.be ВНЕШ
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; kz.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; kz.be ВНЕШ
static const int A_000514_E40P1 = 332;
// 0000514(8) Е40П1 owner ДИСП70; kz.be ВНЕШ
static const int A_000515_P37 = 333; // 0000515(8) П37 owner ДИСП70; kz.be ВНЕШ
static const int A_000541_E48E47 = 353;
// 0000541(8) Е48Е47 owner ДИСП70; kz.be ВНЕШ
static const int A_000545_P177 = 357;
// 0000545(8) П177 owner ДИСП70; kz.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; kz.be ВНЕШ
static const int A_001417_SHKNT = 783;
// 0001417(8) ШКНТ owner ДИСП70; kz.be ВНЕШ
static const int A_002040_PREDEL = 1056;
// 0002040(8) ПРЕДЕЛ owner ДИСП70; kz.be ВНЕШ
static const int A_002077_SHKIV = 1087;
// 0002077(8) ШКИВ owner ДИСП70; kz.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; kz.be ВНЕШ
static const int A_002340_SHKKZ = 1248;
// 0002340(8) ШККЗ owner ДИСП70; kz.be ВНЕШ
static const int A_002647_E48P25 = 1447;
// 0002647(8) Е48П25 owner ДИСП70; kz.be ВНЕШ
static const int A_002767_GRASI = 1527;
// 0002767(8) ГРАСИ owner ДИСП70; kz.be ВНЕШ
static const int A_003005_SHARSIS = 1541;
// 0003005(8) ШАРСИС owner ДИСП70; kz.be ВНЕШ
static const int A_003014_SOBA40 = 1548;
// 0003014(8) СОБА40 owner ДИСП70; kz.be ВНЕШ
static const int A_003066_KSO = 1590; // 0003066(8) КСО owner ДИСП70; kz.be ВНЕШ
static const int A_003100_KUS545 = 1600;
// 0003100(8) КУС545 owner ДИСП70; kz.be ВНЕШ
static const int A_003231_GRAN = 1689;
// 0003231(8) ГРАН owner ДИСП70; kz.be ВНЕШ
static const int A_003315_SHKKT = 1741;
// 0003315(8) ШККТ owner ДИСП70; kz.be ВНЕШ
static const int A_004510_BLISKN = 2376;
// 0004510(8) БЛИСКН owner ДИСП70; kz.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; kz.be ВНЕШ
static const int A_004715_ZAPVET = 2509;
// 0004715(8) ЗАПВЕТ owner ДИСП70; kz.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; kz.be ВНЕШ
static const int A_005224_FIZZP = 2708;
// 0005224(8) ФИЗЗП owner ВЗУ; kz.be ВНЕШ
static const int A_010000_KZ2 = 4096; // 0010000(8) КЗ2 owner КЗ1; kz.be ВНЕШ
static const int A_011074_BYUD = 4668; // 0011074(8) БЮД owner КЗ1; kz.be ВНЕШ
static const int A_011122_BYUDZH = 4690;
// 0011122(8) БЮДЖ owner КЗ1; kz.be ВНЕШ
static const int A_011571_DST = 4985; // 0011571(8) ДСТ owner КЗ1; kz.be ВНЕШ
static const int A_071022_KZK71 = 29202;
// 0071022(8) КЗК71 owner КОНФУС; kz.be ВНЕШ
static const int A_072050_E48P17 = 29736;
// 0072050(8) Е48П17 owner КАЧКА; kz.be ВНЕШ
static const int A_075105_ENQ = 31301; // 0075105(8) ЕNQ owner ДИСКИ; kz.be ВНЕШ
static const int A_075150_DEQ = 31336; // 0075150(8) DЕQ owner ДИСКИ; kz.be ВНЕШ
static const long long W_0000 = 0;
// N_GEN 0095 kz.lst:36 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0001 = 6597069766656;
// N_GEN 0096 kz.lst:37 OBJECT 0140000000000000 [LST-PROVED]
static const long long W_0002 = 0;
// N_GEN 0097 kz.lst:38 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0003 = 0;
// N_GEN kz.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0004 = 0;
// N_GEN kz.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0005 = 33652739;
// N_GEN 0098 kz.lst:39 OBJECT 0000000200300003 [LST-PROVED]
static const long long W_0006 = 0;
// N_GEN 0099 kz.lst:40 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0007 = 0;
// N_GEN kz.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0008 = 0;
// N_GEN kz.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0009 = 0;
// N_GEN kz.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0010 = 0;
// N_GEN kz.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0011 = 0;
// N_GEN kz.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0012 = 0;
// N_GEN kz.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0013 = 0;
// N_GEN kz.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0014 = 0;
// N_GEN kz.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0015 = 0;
// N_GEN kz.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0016 = 0;
// N_GEN kz.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0017 = 0;
// N_GEN kz.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0018 = 0;
// N_GEN kz.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0019 = 0;
// N_GEN kz.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0020 = 0;
// N_GEN kz.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0021 = 0;
// N_GEN kz.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0022 = 67;
// N_GEN 0103 kz.lst:44 OBJECT 0000000000000103 [LST-PROVED]
static const long long W_0023 = 0;
// N_GEN 0104 kz.lst:45 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0024 = 0;
// N_GEN kz.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0025 = 0;
// N_GEN 0106 kz.lst:47 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0026 = 158879514136729;
// N_GEN 0107 kz.lst:48 OBJECT 4410000500110231 [LST-TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0027 = 135242303930497;
// N_GEN 0110 kz.lst:51 OBJECT 3660021537000201 [LST-PROVED]
static const long long W_0028 = 281474976709632;
// N_GEN 0112 kz.lst:53 OBJECT 7777777777776000 [LST-PROVED]
static const long long W_0029 = 370984;
// N_GEN 0113 kz.lst:54 OBJECT 0000000001324450 [LST-PROVED]
static const long long W_0030 = 237494511835300;
// N_GEN 0114 kz.lst:55 OBJECT 6600000000714244 [LST-PROVED]
static const long long W_0031 = 0;
// N_GEN kz.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0032 = 32768;
// N_GEN 0116 kz.lst:57 OBJECT 0000000000100000 [LST-PROVED]
static const long long W_0033 = 140737488355332;
// N_GEN 0117 kz.lst:58 OBJECT 4000000000000004 [LST-PROVED]
static const long long W_0034 = 0;
// N_GEN 0118 kz.lst:59 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0035 = 6308364288;
// N_GEN 0119 kz.lst:60 OBJECT 0000057000400000 [LST-PROVED]
static const long long W_0036 = 0;
// N_GEN 0120 kz.lst:61 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0037 = 567472590931;
// N_GEN 0127 kz.lst:68 OBJECT 0010204000110123 [LST-TESTED] N2 L:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0038 = 135243444781309;
// N_GEN 0129 kz.lst:70 OBJECT 3660032137000375 [LST-PROVED]
static const long long W_0039 = 228698552532992;
// N_GEN 0137 kz.lst:78 OBJECT 6400000777000000 [LST-PROVED]
static const long long W_0040 = 11012346513414;
// N_GEN 0144 kz.lst:87 OBJECT 0240200300104006 [LST-PROVED]
static const long long W_0041 = 28587302356192;
// N_GEN 0146 kz.lst:89 OBJECT 0640000000102340 [LST-TESTED] N2 R:
// +ДИСП70/ШККЗ=002340 +extra 00000
static const long long W_0042 = 135240552870418;
// N_GEN 0148 kz.lst:91 OBJECT 3660004507171022 [LST-TESTED] N2 R:
// +КОНФУС/КЗК71=071022 +extra 00000
static const long long W_0043 = 570693857280;
// N_GEN 0162 kz.lst:105 OBJECT 0010234000230000 [LST-TESTED] N2 L:
// +ДИСП70/ШККЗ=002340 +extra 00000
static const long long W_0044 = 2199047372825;
// N_GEN 0164 kz.lst:107 OBJECT 0040000134000031 [LST-PROVED]
static const long long W_0045 = 549770266958;
// N_GEN 0167 kz.lst:110 OBJECT 0010000067104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0046 = 10995166732344;
// N_GEN 0169 kz.lst:112 OBJECT 0240000300360070 [LST-PROVED]
static const long long W_0047 = 2199227367423;
// N_GEN 0171 kz.lst:114 OBJECT 0040001412477777 [LST-PROVED]
static const long long W_0048 = 35759764590658;
// N_GEN 0176 kz.lst:119 OBJECT 1010277004150102 [LST-TESTED] N2 L:
// +ДИСП70/ГРАСИ=002767 +literal 00001 +extra 00000
static const long long W_0049 = 18280490206712;
// N_GEN 0178 kz.lst:121 OBJECT 0412010210002770 [LST-TESTED] N2 R:
// +ДИСП70/ГРАСИ=002767 +literal 00001 +extra 00000
static const long long W_0050 = 133041715380224;
// N_GEN 0180 kz.lst:123 OBJECT 3620006013700000 [LST-PROVED]
static const long long W_0051 = 28057178603520;
// N_GEN 0182 kz.lst:125 OBJECT 0630222212400000 [LST-TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0052 = 35734487564535;
// N_GEN 0184 kz.lst:127 OBJECT 1010002534000367 [LST-PROVED]
static const long long W_0053 = 35734470787323;
// N_GEN 0187 kz.lst:130 OBJECT 1010002434000373 [LST-PROVED]
static const long long W_0054 = 169874295422976;
// N_GEN 0190 kz.lst:133 OBJECT 4647776102200000 [LST-PROVED]
static const long long W_0055 = 45080237867012;
// N_GEN 0191 kz.lst:135 OBJECT 1220001744100004 [LST-PROVED]
static const long long W_0056 = 168225286390006;
// N_GEN 0194 kz.lst:138 OBJECT 4620000034000366 [LST-PROVED]
static const long long W_0057 = 133041840160768;
// N_GEN 0196 kz.lst:140 OBJECT 3620006747700000 [LST-PROVED]
static const long long W_0058 = 2336663658558;
// N_GEN 0198 kz.lst:142 OBJECT 0042001400360076 [LST-PROVED]
static const long long W_0059 = 920196788614;
// N_GEN 0200 kz.lst:146 OBJECT 0015310000130606 [LST-TESTED] N2 L:
// +ДИСП70/КУС545=003100 +extra 50000
static const long long W_0060 = 123149144338521;
// N_GEN 0202 kz.lst:148 OBJECT 3400034500130131 [LST-PROVED]
static const long long W_0061 = 123149161103360;
// N_GEN 0204 kz.lst:150 OBJECT 3400034600100000 [LST-PROVED]
static const long long W_0062 = 123149494290766;
// N_GEN 0206 kz.lst:152 OBJECT 3400037167104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0063 = 2062523957259;
// N_GEN 0208 kz.lst:154 OBJECT 0036007000400013 [LST-PROVED]
static const long long W_0064 = 2062624544320;
// N_GEN 0210 kz.lst:156 OBJECT 0036007600153100 [LST-TESTED] N2 R:
// +ДИСП70/КУС545=003100 +extra 50000
static const long long W_0065 = 762457403482;
// N_GEN 0212 kz.lst:158 OBJECT 0013060600130132 [LST-TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0066 = 123149477542469;
// N_GEN 0214 kz.lst:160 OBJECT 3400037067175105 [LST-TESTED] N2 R:
// +ДИСКИ/ЕNQ=075105 +extra 00000
static const long long W_0067 = 123699202220136;
// N_GEN 0216 kz.lst:162 OBJECT 3410036700360150 [LST-PROVED]
static const long long W_0068 = 624464887818;
// N_GEN 0218 kz.lst:164 OBJECT 0011054500400012 [LST-TESTED] N2 L:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0069 = 2062607843337;
// N_GEN 0220 kz.lst:166 OBJECT 0036007500400011 [LST-PROVED]
static const long long W_0070 = 123698915609214;
// N_GEN 0222 kz.lst:168 OBJECT 3410034573105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0071 = 257834973429760;
// N_GEN 0224 kz.lst:170 OBJECT 7247774200100000 [LST-PROVED]
static const long long W_0072 = 28343664640;
// N_GEN 0226 kz.lst:172 OBJECT 0000323132400000 [LST-TESTED] N2 L:
// +ДИСП70/ГРАН=003231 +extra 00000
static const long long W_0073 = 221010441830430;
// N_GEN 0228 kz.lst:174 OBJECT 6220100070100036 [LST-PROVED]
static const long long W_0074 = 5103100297293;
// N_GEN 0230 kz.lst:176 OBJECT 0112205036600115 [LST-TESTED] N2 L:
// +КАЧКА/Е48П17=072050 +extra 20000
static const long long W_0075 = 1236950627993;
// N_GEN 0232 kz.lst:178 OBJECT 0022000000133231 [LST-TESTED] N2 R:
// +ДИСП70/ГРАН=003231 +extra 30000
static const long long W_0076 = 28337307648;
// N_GEN 0234 kz.lst:180 OBJECT 0000323102200000 [LST-TESTED] N2 L:
// +ДИСП70/ГРАН=003231 +extra 00000
static const long long W_0077 = 133042147393536;
// N_GEN 0235 kz.lst:182 OBJECT 3620011173700000 [LST-PROVED]
static const long long W_0078 = 123699234376318;
// N_GEN 0237 kz.lst:184 OBJECT 3410037073105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0079 = 196056818778115;
// N_GEN 0239 kz.lst:186 OBJECT 5445001102400003 [LST-PROVED]
static const long long W_0080 = 195988041007104;
// N_GEN 0242 kz.lst:189 OBJECT 5444000544100000 [LST-PROVED]
static const long long W_0081 = 123145925197892;
// N_GEN 0244 kz.lst:191 OBJECT 3400004510100104 [LST-TESTED] N2 R:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0082 = 619859116138;
// N_GEN 0246 kz.lst:193 OBJECT 0011012236700152 [LST-PROVED]
static const long long W_0083 = 35734513901647;
// N_GEN 0248 kz.lst:195 OBJECT 1010002700360117 [LST-PROVED]
static const long long W_0084 = 624472850532;
// N_GEN 0250 kz.lst:197 OBJECT 0011054536700144 [LST-TESTED] N2 L:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0085 = 88510803513497;
// N_GEN 0256 kz.lst:203 OBJECT 2410000700110231 [LST-TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0086 = 135240366555141;
// N_GEN 0258 kz.lst:205 OBJECT 3660003200400005 [LST-PROVED]
static const long long W_0087 = 196056756289542;
// N_GEN 0260 kz.lst:207 OBJECT 5445000524100006 [LST-PROVED]
static const long long W_0088 = 619875860565;
// N_GEN 0262 kz.lst:211 OBJECT 0011012336600125 [LST-PROVED]
static const long long W_0089 = 88510686158952;
// N_GEN 0264 kz.lst:213 OBJECT 2410000000360150 [LST-PROVED]
static const long long W_0090 = 2199254093837;
// N_GEN 0266 kz.lst:215 OBJECT 0040001560450015 [LST-PROVED]
static const long long W_0091 = 35735198539904;
// N_GEN 0268 kz.lst:217 OBJECT 1010007764120200 [LST-TESTED] N2 L:
// +ДИСП70/ШИФРМ=000077 +extra 00000
static const long long W_0092 = 135791114223616;
// N_GEN 0270 kz.lst:219 OBJECT 3670012510100000 [LST-PROVED]
static const long long W_0093 = 228700573007873;
// N_GEN 0272 kz.lst:221 OBJECT 6400020032400001 [LST-PROVED]
static const long long W_0094 = 88510786740307;
// N_GEN 0274 kz.lst:223 OBJECT 2410000600120123 [LST-PROVED]
static const long long W_0095 = 87961036161024;
// N_GEN 0276 kz.lst:225 OBJECT 2400000624100000 [LST-PROVED]
static const long long W_0096 = 619740975127;
// N_GEN 0278 kz.lst:227 OBJECT 0011011334150027 [LST-PROVED]
static const long long W_0097 = 123145696313429;
// N_GEN 0280 kz.lst:229 OBJECT 3400002737000125 [LST-PROVED]
static const long long W_0098 = 2380072706915;
// N_GEN 0285 kz.lst:234 OBJECT 0042504730661543 [LST-PROVED]
static const long long W_0099 = 19791209304847;
// N_GEN 0286 kz.lst:235 OBJECT 0440000000011417 [LST-TESTED] N2 R:
// +ДИСП70/ШКНТ=001417 +extra 10000
static const long long W_0100 = 2199258169411;
// N_GEN 0288 kz.lst:237 OBJECT 0040001600100103 [LST-PROVED]
static const long long W_0101 = 248352800280679;
// N_GEN 0290 kz.lst:239 OBJECT 7036004434110147 [LST-PROVED]
static const long long W_0102 = 135240374550633;
// N_GEN 0292 kz.lst:241 OBJECT 3660003237000151 [LST-PROVED]
static const long long W_0103 = 140737622574080;
// N_GEN 0294 kz.lst:243 OBJECT 4000001000002000 [LST-PROVED]
static const long long W_0104 = 18691697672192;
// N_GEN 0295 kz.lst:244 OBJECT 0420000000000000 [LST-PROVED]
static const long long W_0105 = 123699135025237;
// N_GEN 0296 kz.lst:245 OBJECT 3410036300110125 [LST-PROVED]
static const long long W_0106 = 135240375894022;
// N_GEN 0298 kz.lst:247 OBJECT 3660003244100006 [LST-PROVED]
static const long long W_0107 = 688604106838;
// N_GEN 0300 kz.lst:249 OBJECT 0012012400150126 [LST-PROVED]
static const long long W_0108 = 158329777192983;
// N_GEN 0302 kz.lst:251 OBJECT 4400000610100027 [LST-PROVED]
static const long long W_0109 = 2062909739365;
// N_GEN 0304 kz.lst:253 OBJECT 0036011700110545 [LST-TESTED] N2 R:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0110 = 123832874238078;
// N_GEN 0306 kz.lst:255 OBJECT 3412002636600176 [LST-PROVED]
static const long long W_0111 = 158879530999913;
// N_GEN 0308 kz.lst:257 OBJECT 4410000600360151 [LST-PROVED]
static const long long W_0112 = 135241859629144;
// N_GEN 0310 kz.lst:259 OBJECT 3660016300100130 [LST-PROVED]
static const long long W_0113 = 899285045254;
// N_GEN 0312 kz.lst:261 OBJECT 0015054144150006 [LST-TESTED] N2 L:
// +ДИСП70/Е48Е47=000541 +extra 50000
static const long long W_0114 = 158329775652864;
// N_GEN 0314 kz.lst:263 OBJECT 4400000602200000 [LST-PROVED]
static const long long W_0115 = 11012346513101;
// N_GEN 0316 kz.lst:266 OBJECT 0240200300103315 [LST-TESTED] N2 R:
// +ДИСП70/ШККТ=003315 +extra 00000
static const long long W_0116 = 18211768673997;
// N_GEN 0318 kz.lst:268 OBJECT 0411010200123315 [LST-TESTED] N2 R:
// +ДИСП70/ШККТ=003315 +extra 20000
static const long long W_0117 = 29209788419;
// N_GEN 0320 kz.lst:270 OBJECT 0000331502400003 [LST-TESTED] N2 L:
// +ДИСП70/ШККТ=003315 +extra 00000
static const long long W_0118 = 1717995012223;
// N_GEN 0322 kz.lst:272 OBJECT 0031000036700177 [LST-PROVED]
static const long long W_0119 = 619624202367;
// N_GEN 0324 kz.lst:276 OBJECT 0011010436600177 [LST-PROVED]
static const long long W_0120 = 18143049195618;
// N_GEN 0326 kz.lst:278 OBJECT 0410010200120142 [LST-PROVED]
static const long long W_0121 = 135242060955723;
// N_GEN 0329 kz.lst:281 OBJECT 3660017700100113 [LST-PROVED]
static const long long W_0122 = 159223037034496;
// N_GEN 0331 kz.lst:283 OBJECT 4415000044000000 [LST-PROVED]
static const long long W_0123 = 158879530930266;
// N_GEN 0333 kz.lst:285 OBJECT 4410000600150132 [LST-PROVED]
static const long long W_0124 = 158329782403095;
// N_GEN 0335 kz.lst:287 OBJECT 4400000634000027 [LST-PROVED]
static const long long W_0125 = 136341573140480;
// N_GEN 0337 kz.lst:289 OBJECT 3700017702200000 [LST-PROVED]
static const long long W_0126 = 551373766908;
// N_GEN 0338 kz.lst:291 OBJECT 0010014034000374 [LST-TESTED] N2 L:
// +ДИСП70/ЕТЗНУП=000140 +extra 00000
static const long long W_0127 = 133044480278528;
// N_GEN 0340 kz.lst:293 OBJECT 3620032477100000 [LST-PROVED]
static const long long W_0128 = 116548257448109;
// N_GEN 0342 kz.lst:295 OBJECT 3240000137000255 [LST-PROVED]
static const long long W_0129 = 2199258173773;
// N_GEN 0344 kz.lst:297 OBJECT 0040001600110515 [LST-TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0130 = 2199090401394;
// N_GEN 0346 kz.lst:299 OBJECT 0040000400110162 [LST-PROVED]
static const long long W_0131 = 2199275053070;
// N_GEN 0348 kz.lst:301 OBJECT 0040001700420016 [LST-PROVED]
static const long long W_0132 = 2062674952205;
// N_GEN 0350 kz.lst:303 OBJECT 0036010100400015 [LST-PROVED]
static const long long W_0133 = 2062725283854;
// N_GEN 0352 kz.lst:305 OBJECT 0036010400400016 [LST-PROVED]
static const long long W_0134 = 213649102766592;
// N_GEN 0354 kz.lst:307 OBJECT 6045001670101000 [LST-PROVED]
static const long long W_0135 = 71057077699072;
// N_GEN 0356 kz.lst:309 OBJECT 2012010370001000 [LST-PROVED]
static const long long W_0136 = 213649084940800;
// N_GEN 0358 kz.lst:311 OBJECT 6045001564101000 [LST-PROVED]
static const long long W_0137 = 265421294964889;
// N_GEN 0360 kz.lst:313 OBJECT 7426306600110231 [LST-TESTED] N2 L:
// +ДИСП70/КСО=003066 +extra 60000
static const long long W_0138 = 2199106127271;
// N_GEN 0362 kz.lst:315 OBJECT 0040000474102647 [LST-TESTED] N2 R:
// +ДИСП70/Е48П25=002647 +extra 00000
static const long long W_0139 = 229600377480615;
// N_GEN 0364 kz.lst:317 OBJECT 6415100074122647 [LST-TESTED] N2 R:
// +ДИСП70/Е48П25=002647 +extra 20000
static const long long W_0140 = 228707008651268;
// N_GEN 0366 kz.lst:319 OBJECT 6400100000420004 [LST-PROVED]
static const long long W_0141 = 135791863463936;
// N_GEN 0368 kz.lst:321 OBJECT 3670020162200000 [LST-PROVED]
static const long long W_0142 = 175921860583434;
// N_GEN 0370 kz.lst:323 OBJECT 5000000000420012 [LST-PROVED]
static const long long W_0143 = 211456297238673;
// N_GEN 0373 kz.lst:326 OBJECT 6005060136700221 [LST-PROVED]
static const long long W_0144 = 211662454915321;
// N_GEN 0376 kz.lst:329 OBJECT 6010060134000371 [LST-PROVED]
static const long long W_0145 = 123698915609236;
// N_GEN 0379 kz.lst:332 OBJECT 3410034573105224 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗЗП=005224 +extra 00000
static const long long W_0146 = 123699243712685;
// N_GEN 0381 kz.lst:334 OBJECT 3410037136600255 [LST-PROVED]
static const long long W_0147 = 123698932386430;
// N_GEN 0383 kz.lst:336 OBJECT 3410034673105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0148 = 10995179225095;
// N_GEN 0385 kz.lst:338 OBJECT 0240000360100007 [LST-PROVED]
static const long long W_0149 = 621050265826;
// N_GEN 0387 kz.lst:342 OBJECT 0011023136600342 [LST-TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0150 = 2199258259523;
// N_GEN 0389 kz.lst:344 OBJECT 0040001600360103 [LST-PROVED]
static const long long W_0151 = 2199136653326;
// N_GEN 0391 kz.lst:346 OBJECT 0040000660450016 [LST-PROVED]
static const long long W_0152 = 211656120508423;
// N_GEN 0393 kz.lst:348 OBJECT 6010000770120007 [LST-PROVED]
static const long long W_0153 = 621054828551;
// N_GEN 0395 kz.lst:350 OBJECT 0011023160120007 [LST-TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0154 = 211106364686343;
// N_GEN 0397 kz.lst:352 OBJECT 6000000770100007 [LST-PROVED]
static const long long W_0155 = 123764262043655;
// N_GEN 0399 kz.lst:354 OBJECT 3411003470000007 [LST-PROVED]
static const long long W_0156 = 246840360472908;
// N_GEN 0401 kz.lst:356 OBJECT 7010000000110514 [LST-TESTED] N2 R:
// +ДИСП70/Е40П1=000514 +extra 10000
static const long long W_0157 = 246290609504249;
// N_GEN 0403 kz.lst:358 OBJECT 7000000022477771 [LST-PROVED]
static const long long W_0158 = 80264480980992;
// N_GEN 0405 kz.lst:360 OBJECT 2220000770100000 [LST-PROVED]
static const long long W_0159 = 80264475705344;
// N_GEN 0407 kz.lst:362 OBJECT 2220000744000000 [LST-PROVED]
static const long long W_0160 = 133043562971136;
// N_GEN 0409 kz.lst:364 OBJECT 3620023623700000 [LST-PROVED]
static const long long W_0161 = 2336630104088;
// N_GEN 0411 kz.lst:366 OBJECT 0042001200360030 [LST-PROVED]
static const long long W_0162 = 159223037034496;
// N_GEN 0413 kz.lst:368 OBJECT 4415000044000000 [LST-PROVED]
static const long long W_0163 = 133044480278528;
// N_GEN 0415 kz.lst:370 OBJECT 3620032477100000 [LST-PROVED]
static const long long W_0164 = 213649030414336;
// N_GEN 0417 kz.lst:372 OBJECT 6045001244100000 [LST-PROVED]
static const long long W_0165 = 619740975127;
// N_GEN 0419 kz.lst:374 OBJECT 0011011334150027 [LST-PROVED]
static const long long W_0166 = 123145695559910;
// N_GEN 0421 kz.lst:376 OBJECT 3400002734100346 [LST-PROVED]
static const long long W_0167 = 9895620151956;
// N_GEN 0423 kz.lst:379 OBJECT 0220000073105224 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗЗП=005224 +extra 00000
static const long long W_0168 = 123698915609214;
// N_GEN 0424 kz.lst:380 OBJECT 3410034573105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0169 = 115448733532416;
// N_GEN 0426 kz.lst:382 OBJECT 3220000060100400 [LST-PROVED]
static const long long W_0170 = 175921860476928;
// N_GEN 0428 kz.lst:384 OBJECT 5000000000100000 [LST-PROVED]
static const long long W_0171 = 175924014809088;
// N_GEN 0430 kz.lst:386 OBJECT 5000020032200000 [LST-PROVED]
static const long long W_0172 = 211110535626980;
// N_GEN 0432 kz.lst:388 OBJECT 6000040037000344 [LST-PROVED]
static const long long W_0173 = 222101356740784;
// N_GEN 0434 kz.lst:390 OBJECT 6240000036200260 [LST-PROVED]
static const long long W_0174 = 120946286428408;
// N_GEN 0436 kz.lst:392 OBJECT 3340000034100370 [LST-PROVED]
static const long long W_0175 = 9895620151956;
// N_GEN 0438 kz.lst:395 OBJECT 0220000073105224 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗЗП=005224 +extra 00000
static const long long W_0176 = 123695452061876;
// N_GEN 0439 kz.lst:396 OBJECT 3410002736600264 [LST-PROVED]
static const long long W_0177 = 575742446029;
// N_GEN 0441 kz.lst:398 OBJECT 0010301473104715 [LST-TESTED] N2 L:
// +ДИСП70/СОБА40=003014 +extra 00000
static const long long W_0178 = 551198709253;
// N_GEN 0443 kz.lst:400 OBJECT 0010012600153005 [LST-TESTED] N2 R:
// +ДИСП70/ШАРСИС=003005 +extra 50000
static const long long W_0179 = 25854279680;
// N_GEN 0445 kz.lst:402 OBJECT 0000300502200000 [LST-TESTED] N2 L:
// +ДИСП70/ШАРСИС=003005 +extra 00000
static const long long W_0180 = 123698914589288;
// N_GEN 0446 kz.lst:406 OBJECT 3410034567175150 [LST-TESTED] N2 R:
// +ДИСКИ/DЕQ=075150 +extra 00000
static const long long W_0181 = 123698914560334;
// N_GEN 0448 kz.lst:408 OBJECT 3410034567104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0182 = 123699233327438;
// N_GEN 0450 kz.lst:410 OBJECT 3410037067104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0183 = 549770266958;
// N_GEN 0452 kz.lst:412 OBJECT 0010000067104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0184 = 10995166732344;
// N_GEN 0454 kz.lst:414 OBJECT 0240000300360070 [LST-PROVED]
static const long long W_0185 = 2199124041790;
// N_GEN 0456 kz.lst:416 OBJECT 0040000600360076 [LST-PROVED]
static const long long W_0186 = 124039242756486;
// N_GEN 0458 kz.lst:418 OBJECT 3415004300130606 [LST-TESTED] N2 R:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0187 = 123145902243854;
// N_GEN 0460 kz.lst:420 OBJECT 3400004360440016 [LST-PROVED]
static const long long W_0188 = 108095985322622;
// N_GEN 0462 kz.lst:422 OBJECT 3045001663505176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0189 = 133044311293952;
// N_GEN 0464 kz.lst:424 OBJECT 3620031272400000 [LST-PROVED]
static const long long W_0190 = 13239203725312;
// N_GEN 0466 kz.lst:426 OBJECT 0300517602200000 [LST-TESTED] N2 L:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0191 = 123148547653825;
// N_GEN 0474 kz.lst:435 OBJECT 3400030134000301 [LST-PROVED]
static const long long W_0192 = 8388608;
// N_GEN 0477 kz.lst:438 OBJECT 0000000040000000 [LST-PROVED]
static const long long W_0193 = 141090350050319;
// N_GEN 0481 kz.lst:442 OBJECT 4005105014426017 [LST-PROVED]
static const long long W_0194 = 44045463326504;
// N_GEN 0482 kz.lst:443 OBJECT 1200744214407450 [LST-PROVED]
static const long long W_0195 = 48439464173582;
// N_GEN 0483 kz.lst:444 OBJECT 1300706103420016 [LST-PROVED]
static const long long W_0196 = 47438469866533;
// N_GEN 0484 kz.lst:445 OBJECT 1262244111222045 [LST-PROVED]
static const long long W_0197 = 37521088064783;
// N_GEN 0485 kz.lst:446 OBJECT 1042001710026417 [LST-PROVED]
static const long long W_0198 = 54087348391720;
// N_GEN 0486 kz.lst:447 OBJECT 1423046114007450 [LST-PROVED]
static const long long W_0199 = 16639610265645;
// N_GEN 0487 kz.lst:448 OBJECT 0362106603620055 [LST-PROVED]
static const long long W_0200 = 16703953121405;
// N_GEN 0488 kz.lst:449 OBJECT 0363046114230175 [LST-PROVED]
static const long long W_0201 = 134140418588672;
// N_GEN 0492 kz.lst:453 OBJECT 3640000000000000 [LST-PROVED]
static const long long W_0202 = 123699293028352;
// N_GEN 0501 kz.lst:462 OBJECT 3410037432700000 [LST-TESTED] N2 R:
// +КЗ1/КЗ2=010000 -КЗ1/КЗ1=010000 +extra 00000
static const long long W_0203 = 567472590931;
// N_GEN 0504 kz.lst:465 OBJECT 0010204000110123 [LST-TESTED] N2 L:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0204 = 118207097143296;
// N_GEN 0506 kz.lst:467 OBJECT 3270107402200000 [LST-TESTED] N2 L:
// +КЗ1/БЮД=011074 -КЗ1/КЗ1=010000 +extra 00000
static const long long W_0205 = 133044398587904;
// N_GEN 0508 kz.lst:472 OBJECT 3620032007400000 [LST-PROVED]
static const long long W_0206 = 9895612203199;
// N_GEN 0513 kz.lst:478 OBJECT 0220000034640277 [LST-PROVED]
static const long long W_0207 = 118762171334656;
// N_GEN 0515 kz.lst:480 OBJECT 3300157102200000 [LST-TESTED] N2 L:
// +КЗ1/ДСТ=011571 -КЗ1/КЗ1=010000 +extra 00000
static const long long W_0208 = 123695659780430;
// N_GEN 0520 kz.lst:486 OBJECT 3410004367104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0209 = 11012346512447;
// N_GEN 0527 kz.lst:493 OBJECT 0240200300102077 [LST-TESTED] N2 R:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0210 = 894678598719;
// N_GEN 0529 kz.lst:495 OBJECT 0015011700002077 [LST-TESTED] N2 R:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0211 = 551082002760;
// N_GEN 0532 kz.lst:498 OBJECT 0010011703004510 [LST-TESTED] N2 R:
// +ДИСП70/БЛИСКН=004510 +extra 00000
static const long long W_0212 = 158879547777085;
// N_GEN 0545 kz.lst:511 OBJECT 4410000700360075 [LST-PROVED]
static const long long W_0213 = 2063094292598;
// N_GEN 0547 kz.lst:513 OBJECT 0036013200120166 [LST-TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 20000
static const long long W_0214 = 123149508296718;
// N_GEN 0549 kz.lst:515 OBJECT 3400037254440016 [LST-PROVED]
static const long long W_0215 = 248764737552391;
// N_GEN 0551 kz.lst:517 OBJECT 7044001564100007 [LST-PROVED]
static const long long W_0216 = 621050265821;
// N_GEN 0553 kz.lst:519 OBJECT 0011023136600335 [LST-TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0217 = 2199269822478;
// N_GEN 0556 kz.lst:522 OBJECT 0040001654450016 [LST-PROVED]
static const long long W_0218 = 246840477999165;
// N_GEN 0558 kz.lst:524 OBJECT 7010000700360075 [LST-PROVED]
static const long long W_0219 = 2063094292598;
// N_GEN 0560 kz.lst:526 OBJECT 0036013200120166 [LST-TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 20000
static const long long W_0220 = 123561821569239;
// N_GEN 0562 kz.lst:528 OBJECT 3406037236700327 [LST-PROVED]
static const long long W_0221 = 229248301309959;
// N_GEN 0565 kz.lst:531 OBJECT 6410000744120007 [LST-PROVED]
static const long long W_0222 = 621051682823;
// N_GEN 0568 kz.lst:536 OBJECT 0011023144120007 [LST-TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0223 = 158329791979529;
// N_GEN 0570 kz.lst:538 OBJECT 4400000700420011 [LST-PROVED]
static const long long W_0224 = 229385730822297;
// N_GEN 0572 kz.lst:540 OBJECT 6412000700110231 [LST-TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0225 = 229385738911783;
// N_GEN 0574 kz.lst:542 OBJECT 6412000737000047 [LST-PROVED]
static const long long W_0226 = 123698915609214;
// N_GEN 0583 kz.lst:551 OBJECT 3410034573105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0227 = 549768397185;
// N_GEN 0585 kz.lst:553 OBJECT 0010000060000601 [LST-PROVED]
static const long long W_0228 = 123149487964305;
// N_GEN 0587 kz.lst:555 OBJECT 3400037137000221 [LST-PROVED]
static const long long W_0229 = 0;
// N_GEN kz.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0230 = 0;
// N_GEN kz.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0231 = 0;
// N_GEN kz.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0232 = 0;
// N_GEN kz.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0233 = 0;
// N_GEN kz.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0234 = 0;
// N_GEN kz.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0235 = 0;
// N_GEN kz.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0236 = 0;
// N_GEN kz.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0237 = 0;
// N_GEN kz.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0238 = 0;
// N_GEN kz.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0239 = 0;
// N_GEN kz.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0240 = 0;
// N_GEN kz.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0241 = 0;
// N_GEN kz.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0242 = 0;
// N_GEN kz.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0243 = 0;
// N_GEN kz.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0244 = 0;
// N_GEN kz.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0245 = 0;
// N_GEN kz.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0246 = 0;
// N_GEN kz.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0247 = 0;
// N_GEN kz.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0248 = 0;
// N_GEN kz.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0249 = 0;
// N_GEN kz.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0250 = 0;
// N_GEN kz.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0251 = 0;
// N_GEN kz.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0252 = 0;
// N_GEN 0598 kz.lst:566 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0253 = 222111322603703;
// N_GEN 0606 kz.lst:574 OBJECT 6240112237000267 [LST-TESTED] N2 L:
// +КЗ1/БЮДЖ=011122 -КЗ1/КЗ1=010000 +extra 00000
static const long long W_0254 = 402653184;
// N_GEN 0610 kz.lst:578 OBJECT 0000003000000000 [LST-PROVED]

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
    if (!strcmp(tok, "%^")) return 0xd6;
    if (!strcmp(tok, "(^")) return 0x92;
    if (!strcmp(tok, "*")) return 0x19;
    if (!strcmp(tok, "*^")) return 0x99;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "6^")) return 0x86;
    if (!strcmp(tok, "7")) return 0x07;
    if (!strcmp(tok, "8^")) return 0x88;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "9^")) return 0x89;
    if (!strcmp(tok, "]^")) return 0x98;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "J")) return 0x43;
    if (!strcmp(tok, "|^")) return 0xd8;
    if (!strcmp(tok, "¬")) return 0x53;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "Д^")) return 0xa4;
    if (!strcmp(tok, "И")) return 0x28;
    if (!strcmp(tok, "Й^")) return 0xa9;
    if (!strcmp(tok, "К")) return 0x2a;
    if (!strcmp(tok, "С^")) return 0xb1;
    if (!strcmp(tok, "Ц^")) return 0xb6;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "⏨^")) return 0x90;
    if (!strcmp(tok, "␤^")) return 0xfc;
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
    // --- WORD 0000 @ 010000 ---
// GENERATED/FROM-LST kz.lst:36 N_GEN 0095 КОМАНДА 0000000000 000000 КОНД В’0’
// ИПЗ КОНЦА ЗАДАЧИ.СМ=0 , 0-Е СЛОВО: С
// COMMENT-SOURCE kz.be:2 МОДУЛЬ КЗ – КОНЕЦ ЗАДАЧИ (НЕРЕЗИДЕНТ).
// COMMENT-SOURCE kz.be:3 АДРЕС ЗАГРУЗКИ 10000₈. ВЫЗЫВАЕТСЯ ПО Е6.
// COMMENT-SOURCE kz.be:4 ОСВОБОЖДАЕТ РЕСУРСЫ ЗАВЕРШЁННОЙ ЗАДАЧИ,
// COMMENT-SOURCE kz.be:5 ПЕРЕПИСЫВАЕТ БОЛЬШОЙ КАТАЛОГ ВВОДА (Б.К.).
// COMMENT-SOURCE kz.be:6 ДЛЯ К-71 ВЫЗЫВАЕТ ПРОЦЕДУРУ кзк71 ИЗ КОНФУС.
// COMMENT-SOURCE kz.be:8 адрес загрузки модуля КЗ
// COMMENT-SOURCE kz.be:9 начало секции констант
// COMMENT-SOURCE kz.be:10 конец секции кода
// COMMENT-SOURCE kz.be:11 начало секции кода
// COMMENT-SOURCE kz.be:13 глобальные переменные конфигурации
// COMMENT-SOURCE kz.be:14 1 – признак отладчика (ОТЛ)
// COMMENT-SOURCE kz.be:15 1 – вариант К-71 (ДКС) включён
// COMMENT-SOURCE kz.be:17 база модуля – М7
// COMMENT-SOURCE kz.be:19 ИПЗ МОДУЛЯ КЗ – 21 СЛОВО
// COMMENT-SOURCE kz.be:21 0-е слово: СМ
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST kz.lst:37 N_GEN 0096 КОМАНДА 0140000000 000000 КОНД
// М41В’3’ РК=БЛН.ИБЛ.ОКР. , 1-Е СЛОВО: РК = 3
// COMMENT-SOURCE kz.be:22 1-е слово: РК = 3
// PROVENANCE lst-data LST-PROVED  OBJECT 0140000000000000
    // TEXT 6 _ _ _ _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST kz.lst:38 N_GEN 0097 КОМАНДА 0000000000 000000 КОНД
// (3)В’0’ РМР,М33,М32 , 2..4 СЛОВА: РМР, М33, 32
// COMMENT-SOURCE kz.be:23 М32
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0004, f);
    // === SECTION: КОНД М ===
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST kz.lst:39 N_GEN 0098 КОМАНДА 0000000200 300003 КОНД
// М15В’2003’В’3’ М21=2003,М27=3,РУ , 5-Е СЛОВО: М21, М2721, М2
// COMMENT-SOURCE kz.be:24 М27
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000200300003
    // TEXT _ _ 2 1 0^ 3
    emit_text_word(TEXT_01, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST kz.lst:40 N_GEN 0099 КОМАНДА 0000000000 000000 КОНД
// (16)В’0’
// COMMENT-SOURCE kz.be:25 6..21 слова: М20..М1 (16 слов)
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0013, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0014, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0015, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0019, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0021, f);
    // === SECTION: ПРИЧУП ===
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST kz.lst:44 N_GEN 0103 КОМАНДА 0000000000 000103 ПРИЧУП КОНД
// В’103’
// COMMENT-SOURCE kz.be:27 КОНСТАНТЫ И РАБОЧИЕ ЯЧЕЙКИ
// COMMENT-SOURCE kz.be:29 константа 103₈ (причина "упр.задача")
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000103
    // TEXT _ _ _ _ _ J
    emit_text_word(TEXT_02, f);
    // === SECTION: ДЛЯАРХ ===
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST kz.lst:45 N_GEN 0104 КОМАНДА 0000000000 000000 ДЛЯАРХ КОНД
// В’0’
// COMMENT-SOURCE kz.be:30 признак для архива (0 – нет)
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0023, f);
    // --- WORD 0024 @ 010030 ---
// COMMENT-SOURCE kz.be:31 резервная ячейка
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0024, f);
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST kz.lst:47 N_GEN 0106 КОМАНДА 0000000000 000000 КОНД В’0’
// ДЛЯ НОМЕРА ЗАДАЧИ МАТЕМАТИКА
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0025, f);
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST kz.lst:48 N_GEN 0107 КОМАНДА 11 010 0005 ХОРОШ1 СЧ 5(М11)
// GENERATED/FROM-LST kz.lst:50 N_GEN 0109 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// COMMENT-SOURCE kz.be:33 вход при просмотре б.к.: загрузить
// COMMENT-SOURCE kz.be:34 5-е слово записи задачи (М27,М21)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4410000500110231
    // TEXT ⏨^ 0^ 5 _ ⏨^ *^
    emit_text_word(TEXT_03, f);
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST kz.lst:51 N_GEN 0110 КОМАНДА 07 26 00215 10215  ПО    ПРЗ
// GENERATED/FROM-LST kz.lst:52 N_GEN 0111 КОМАНДА 07 30 00201 10201 ПБ ОСВКТЛ
// COMMENT-SOURCE kz.be:35 выделить поле ссылки (младшие 10 бит)
// COMMENT-SOURCE kz.be:36 если ссылка пуста → ПРЗ (конец цепочки)
// PROVENANCE lst-code LST-PROVED  OBJECT 3660021537000201
    emit_word(W_0027, f);
    // === SECTION: Е48П11 ===
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST kz.lst:53 N_GEN 0112 КОМАНДА 7777777777 776000 Е48П11 КОНД
// М10В’-1’
// COMMENT-SOURCE kz.be:37 иначе перейти к освобождению зоны в б.к.
// COMMENT-SOURCE kz.be:38 маска 48-11 разрядов (для очистки шифра)
// PROVENANCE lst-data LST-PROVED  OBJECT 7777777777776000
    emit_word(W_0028, f);
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST kz.lst:54 N_GEN 0113 КОМАНДА 0000000001 324450 КОНД
// В’1324450’
// COMMENT-SOURCE kz.be:39 константа
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000001324450
    // TEXT _ _ _ 5 Й^ И
    emit_text_word(TEXT_04, f);
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST kz.lst:55 N_GEN 0114 КОМАНДА 6600000000 714244 КОНД
// М42В’66’В’714244’ ПРИПИСКА 1:1 , ПРИПИСКА ДЛЯ З
// COMMENT-SOURCE kz.be:40 приписка для КЗ
// PROVENANCE lst-data LST-PROVED  OBJECT 6600000000714244
    // TEXT |^ _ _ 3 ]^ Д^
    emit_text_word(TEXT_05, f);
    // --- WORD 0031 @ 010037 ---
// COMMENT-SOURCE kz.be:41 резерв
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0031, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST kz.lst:57 N_GEN 0116 КОМАНДА 0000000000 100000 КОНД
// М15В’1’ РЕГ.ЗАЩИТЫ;ЧИСЛО СТРОК АЦПУ
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000100000
    // TEXT _ _ _ _ 0^ _
    emit_text_word(TEXT_06, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST kz.lst:58 N_GEN 0117 КОМАНДА 4000000000 000004 КОНД
// М47В’1’В’4’ ВРЕМЯ СЧЕТА,ПРИЗ.НА Э64 ОТ КЗ
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 4000000000000004
    // TEXT 0^ _ _ _ _ 4
    emit_text_word(TEXT_07, f);
    // === SECTION: КУС15З ===
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST kz.lst:59 N_GEN 0118 КОМАНДА 0000000000 000000 КУС15З КОНД
// В’0’
// COMMENT-SOURCE kz.be:44 КУС для зоны 15 (не исп.)
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0034, f);
    // === SECTION: КУСКЗ1 ===
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST kz.lst:60 N_GEN 0119 КОМАНДА 0000057000 400000 КУСКЗ1 КОНД
// М17В’1’М24В’570’ , КУС ДЛЯ ВЫЗОВА КЗ1 (ЗОНА 570)
// COMMENT-SOURCE kz.be:45 КУС для вызова КЗ1 (зона 570)
// PROVENANCE lst-data LST-PROVED  OBJECT 0000057000400000
    emit_word(W_0035, f);
    // === SECTION: РЯ ===
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST kz.lst:61 N_GEN 0120 КОМАНДА 0000000000 000000 РЯ КОНД
// В’0’
// COMMENT-SOURCE kz.be:46 рабочая ячейка РЯ
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0036, f);
    // === SECTION: ВЫКИД2 ===
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST kz.lst:68 N_GEN 0127 КОМАНДА 00 010 0000 ВЫКИД2 СЧ ПРЕДЕЛ
// GENERATED/FROM-LST kz.lst:69 N_GEN 0128 КОМАНДА 00 011 0123  И     Е32
// GENERATED/N2 L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// COMMENT-SOURCE kz.be:48 ВЫКИД2 – ПРОВЕРКА БЮДЖЕТНОЙ СИСТЕМЫ.
// COMMENT-SOURCE kz.be:49 ЕСЛИ БЮДЖЕТ РАЗРЕШЁН (E32 ПРЕДЕЛ) – ПЕРЕХОД К МСС.
// COMMENT-SOURCE kz.be:50 ИНАЧЕ – К ВС (ЗАВЕРШЕНИЕ).
// COMMENT-SOURCE kz.be:51 ВХОД: ВОЗМОЖЕН ИЗ ПРОЦЕДУРЫ ВИ (ВКЛВОЧ) И ДР.
// COMMENT-SOURCE kz.be:53 загрузить слово ПРЕДЕЛ (конфигурация)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010204000110123
    // TEXT _ 4^ А _ ⏨^ ¬
    emit_text_word(TEXT_08, f);
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST kz.lst:70 N_GEN 0129 КОМАНДА 07 26 00321 10321  ПО    ВС
// GENERATED/FROM-LST kz.lst:71 N_GEN 0130 КОМАНДА 07 30 00375 10375  ПБ    МСС
// COMMENT-SOURCE kz.be:54 проверить бит Е32 (бюджет разрешён?)
// COMMENT-SOURCE kz.be:55 если 0 → к ВС (завершить КЗ)
// PROVENANCE lst-code LST-PROVED  OBJECT 3660032137000375
    emit_word(W_0038, f);
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST kz.lst:78 N_GEN 0137 КОМАНДА 15 000 0007 ВИ ЗП 7(М15)
// GENERATED/FROM-LST kz.lst:82 N_GEN 0139 КОМАНДА 17 30 00000  ПБ    (М17)
// COMMENT-SOURCE kz.be:56 иначе → к МСС (вызов бюджетной системы)
// COMMENT-SOURCE kz.be:58 ВИ – ВСТАВКА ЗАДАЧИ В ОЧЕРЕДЬ Б.К. (ПРИ ВКЛЮЧЕНИИ).
// COMMENT-SOURCE kz.be:59 ВХОД: М11 – АДРЕС ТЕКУЩЕЙ ЗАПИСИ, М15 – АДРЕС
// COMMENT-SOURCE kz.be:60 ПРЕДЫДУЩЕЙ, М17 – АДРЕС ВОЗВРАТА.
// COMMENT-SOURCE kz.be:61 ОБНОВЛЯЕТ ССЫЛКИ В Б.К. (7-Е СЛОВО ЗАПИСИ).
// COMMENT-SOURCE kz.be:63 сохранить в 7-м слове предыдущей
// COMMENT-SOURCE kz.be:64 записи ссылку на новую (М11)
// PROVENANCE lst-code LST-PROVED  OBJECT 6400000777000000
    // TEXT ∨^ _ 7 ␤^ _ _
    emit_text_word(TEXT_09, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST kz.lst:87 N_GEN 0144 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST kz.lst:88 N_GEN 0145 КОМАНДА 00 010 4006 СЧ ’4006’ ДЛЯ
// ОТЛАДКИ ШЕБАНОВ , ЗАГРУЗКА КОНСТАНТЫ ОНС АН
// COMMENT-SOURCE kz.be:65 возврат
// COMMENT-SOURCE kz.be:68 ОТЛАДОЧНЫЙ ВХОД (ЗАКОММЕНТИРОВАН)
// COMMENT-SOURCE kz.be:70 блокировка прерываний
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200300104006
    // TEXT + 4 3 _ 8^ 6
    emit_text_word(TEXT_10, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST kz.lst:89 N_GEN 0146 КОМАНДА 01 24 00000  УИА   0(М1)
// GENERATED/FROM-LST kz.lst:90 N_GEN 0147 КОМАНДА 00 010 0000  СЧ    ШККЗ
// GENERATED/N2 R: +ДИСП70/ШККЗ=002340 +extra 00000
// COMMENT-SOURCE kz.be:71 загрузка константы
// COMMENT-SOURCE kz.be:72 обнулить М1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0640000000102340
    emit_word(W_0041, f);
    // === SECTION: .ДА ===
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST kz.lst:91 N_GEN 0148 КОМАНДА 07 26 00045 10045 ПО ВЫКИД2
// ЛИБО ЭТО ОШ.ЛИБО БЮДЖ. , ЕСЛИ ПУСТО
// GENERATED/FROM-LST kz.lst:101 N_GEN 0158 КОМАНДА 01 31  0000  ПВ    КЗК71(М1)
// GENERATED/N2 R: +КОНФУС/КЗК71=071022 +extra 00000
// COMMENT-SOURCE kz.be:73 загрузить шкалу контролируемых задач
// COMMENT-SOURCE kz.be:74 если пусто →
// COMMENT-SOURCE kz.be:75 либо ошибка, либо бюджет
// COMMENT-SOURCE kz.be:78 ОСНОВНОЙ ВХОД (ПРОДОЛЖЕНИЕ)
// COMMENT-SOURCE kz.be:79 ВЫЗОВ ПРОЦЕДУРЫ КЗК71 ДЛЯ К-71 (ЕСЛИ ∧К71=1).
// COMMENT-SOURCE kz.be:80 ЗАТЕМ ОБРАБОТКА ШКАЛЫ ШККЗ.
// COMMENT-SOURCE kz.be:82 если К-71 включён
// COMMENT-SOURCE kz.be:83 иначе переход к .ОБЩ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660004507171022
    emit_word(W_0042, f);
    // === SECTION: .ОБЩ ===
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST kz.lst:105 N_GEN 0162 КОМАНДА 00 010 0000  СЧ    ШККЗ
// GENERATED/FROM-LST kz.lst:106 N_GEN 0163 КОМАНДА 00 023 0000  НЕД
// GENERATED/N2 L: +ДИСП70/ШККЗ=002340 +extra 00000
// COMMENT-SOURCE kz.be:86 вызов кзк71 (КОНФУС) для холодного
// COMMENT-SOURCE kz.be:87 старта ДКС (сброс шкал)
// COMMENT-SOURCE kz.be:90 загрузить шкалу контролируемых задач
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010234000230000
    emit_word(W_0043, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST kz.lst:107 N_GEN 0164 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST kz.lst:108 N_GEN 0165 КОМАНДА 07 000 0031 10031 ЗП КЗ+25
// НОМЕР ЗАДАЧИ МАТЕМАТИКА , СОХРАНИТЬ
// COMMENT-SOURCE kz.be:91 найти старший бит (номер задачи)
// COMMENT-SOURCE kz.be:92 М1 := номер задачи (0..17)
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000134000031
    emit_word(W_0044, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST kz.lst:110 N_GEN 0167 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST kz.lst:111 N_GEN 0168 КОМАНДА 15 31 0000 ПВ ТБУФ(М15) ДАЙ
// БУФЕР , ЗАПРОСИТЬ ЛИСТ ОЗУ
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE kz.be:93 сохранить
// COMMENT-SOURCE kz.be:94 номер в ИПЗ (25-е слово, поле М?)
// COMMENT-SOURCE kz.be:95 очистить СМ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000067104516
    // TEXT _ 0^ _ "^ 9^ ⩽
    emit_text_word(TEXT_11, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST kz.lst:112 N_GEN 0169 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST kz.lst:113 N_GEN 0170 КОМАНДА 00 036 0070  СДА   64-8
// COMMENT-SOURCE kz.be:96 запросить лист ОЗУ
// COMMENT-SOURCE kz.be:97 разрешить прерывания
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000300360070
    emit_word(W_0046, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST kz.lst:114 N_GEN 0171 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST kz.lst:115 N_GEN 0172 КОМАНДА 02 24 77777  УИА   -1(М2)
// COMMENT-SOURCE kz.be:98 преобразовать номер листа в адрес
// COMMENT-SOURCE kz.be:99 М14 := адрес листа (база для б.к.)
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001412477777
    emit_word(W_0047, f);
    // === SECTION: ВИ1 ===
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST kz.lst:119 N_GEN 0176 КОМАНДА 02 010 0000 ВИ1 СЧ
// ГРАСИ+1(М2) , ЗАГРУЗИТЬ ШКАЛУ ГРАСИ+1 ИЛИ ГРАСИ+2
// GENERATED/FROM-LST kz.lst:120 N_GEN 0177 КОМАНДА 01 015 0102  ИЛИ   Е48-1(М1)
// GENERATED/N2 L: +ДИСП70/ГРАСИ=002767 +literal 00001 +extra 00000
// COMMENT-SOURCE kz.be:100 М2 := -1 (цикл по двум шкалам ГРАСИ)
// COMMENT-SOURCE kz.be:102 ОЧИСТКА ШКАЛ ОЖИДАНИЯ ГРАФОПОСТРОИТЕЛЯ
// COMMENT-SOURCE kz.be:104 загрузить шкалу ГРАСИ+1 или ГРАСИ+2
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1010277004150102
    emit_word(W_0048, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST kz.lst:121 N_GEN 0178 КОМАНДА 01 012 0102  НТЖ   Е48-1(М1)
// GENERATED/FROM-LST kz.lst:122 N_GEN 0179 КОМАНДА 02 000 0000 ЗП ГРАСИ+1(М2) ,
// ОБНОВИТЬ ШКАЛУ
// GENERATED/N2 R: +ДИСП70/ГРАСИ=002767 +literal 00001 +extra 00000
// COMMENT-SOURCE kz.be:105 установить бит задачи
// COMMENT-SOURCE kz.be:106 сбросить его (очистить)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0412010210002770
    emit_word(W_0049, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST kz.lst:123 N_GEN 0180 КОМАНДА 07 22 00060 10060  МОДА  ВИ1
// GENERATED/FROM-LST kz.lst:124 N_GEN 0181 КОМАНДА 02 37 00000  ЦИКЛ  (М2)
// COMMENT-SOURCE kz.be:107 обновить шкалу
// COMMENT-SOURCE kz.be:108 цикл
// PROVENANCE lst-code LST-PROVED  OBJECT 3620006013700000
    emit_word(W_0050, f);
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST kz.lst:125 N_GEN 0182 КОМАНДА 01 23 0000 МОД ТУСП-1(М1)
// GENERATED/FROM-LST kz.lst:126 N_GEN 0183 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE kz.be:109 повторить для второго слова
// COMMENT-SOURCE kz.be:110 адрес ИПЗ задачи (из ТУСП)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0630222212400000
    // TEXT * 4^ (^ К _ _
    emit_text_word(TEXT_12, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST kz.lst:127 N_GEN 0184 КОМАНДА 02 010 0025 СЧ 21(М2) ЯЧ ИН
// ИЗ МАЛ КАТ , ЗАГРУЗИТЬ 21-Е СЛОВО ИП
// GENERATED/FROM-LST kz.lst:129 N_GEN 0186 КОМАНДА 07 000 0367 10367 ЗП ССЫЛКА
// COMMENT-SOURCE kz.be:111 М2 := адрес ИПЗ
// COMMENT-SOURCE kz.be:112 загрузить 21-е слово ИПЗ
// COMMENT-SOURCE kz.be:113 (ссылку на малый каталог)
// PROVENANCE lst-code LST-PROVED  OBJECT 1010002534000367
    emit_word(W_0052, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST kz.lst:130 N_GEN 0187 КОМАНДА 02 010 0024 СЧ 20(М2)
// СТ.ПАСП
// GENERATED/FROM-LST kz.lst:132 N_GEN 0189 КОМАНДА 07 000 0373 10373 ЗП СТПАСП
// COMMENT-SOURCE kz.be:114 сохранить в ССЫЛКА
// COMMENT-SOURCE kz.be:115 загрузить 20-е слово (стандартный
// COMMENT-SOURCE kz.be:116 паспорт)
// PROVENANCE lst-code LST-PROVED  OBJECT 1010002434000373
    emit_word(W_0053, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST kz.lst:133 N_GEN 0190 КОМАНДА 11 24 77761  УИА   -15(М11)
// COMMENT-SOURCE kz.be:117 сохранить в СТПАСП
// COMMENT-SOURCE kz.be:118 М11 := -15 (цикл переноса 16 слов)
// PROVENANCE lst-code LST-PROVED  OBJECT 4647776102200000
    emit_word(W_0054, f);
    // === SECTION: ПР ===
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST kz.lst:135 N_GEN 0191 КОМАНДА 02 22 00017 ПР МОДА 15(М2)
// GENERATED/FROM-LST kz.lst:136 N_GEN 0192 КОМАНДА 11 010 0004 СЧ 4(М11) ПЕРЕН
// ИЗ ИПЗ ПОЛЬЗ , ЗАГРУЗИТЬ СЛОВО ИЗ И З
// COMMENT-SOURCE kz.be:119 адрес в ИПЗ задачи (15-е слово)
// PROVENANCE lst-code LST-PROVED  OBJECT 1220001744100004
    emit_word(W_0055, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST kz.lst:138 N_GEN 0194 КОМАНДА 11 22 00000  МОДА  (М11)
// GENERATED/FROM-LST kz.lst:139 N_GEN 0195 КОМАНДА 07 000 0366 10366 ЗП
// СТАТЗ+15
// COMMENT-SOURCE kz.be:120 загрузить слово из ИПЗ
// COMMENT-SOURCE kz.be:121 пользователя (начиная с 4-го)
// COMMENT-SOURCE kz.be:122 по смещению
// PROVENANCE lst-code LST-PROVED  OBJECT 4620000034000366
    emit_word(W_0056, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST kz.lst:140 N_GEN 0196 КОМАНДА 07 22 00067 10067  МОДА  ПР
// GENERATED/FROM-LST kz.lst:141 N_GEN 0197 КОМАНДА 11 37 00000  ЦИКЛ  (М11)
// COMMENT-SOURCE kz.be:123 сохранить в локальной таблице СТАТЗ
// COMMENT-SOURCE kz.be:124 цикл
// PROVENANCE lst-code LST-PROVED  OBJECT 3620006747700000
    emit_word(W_0057, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST kz.lst:142 N_GEN 0198 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST kz.lst:143 N_GEN 0199 КОМАНДА 00 036 0076  СДА   64-2
// COMMENT-SOURCE kz.be:125 повторить для 16 слов (4..19)
// COMMENT-SOURCE kz.be:126 загрузить адрес листа (М14)
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001400360076
    emit_word(W_0058, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST kz.lst:146 N_GEN 0200 КОМАНДА 00 015 0000  ИЛИ   КУСБК
// GENERATED/FROM-LST kz.lst:147 N_GEN 0201 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/N2 L: +ДИСП70/КУС545=003100 +extra 50000
// GENERATED/N2 R: +ДИСП70/НОММЛ1=000606 +extra 30000
// COMMENT-SOURCE kz.be:127 сдвинуть для формирования КУС
// COMMENT-SOURCE kz.be:128 добавить КУС чтения большого каталога
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015310000130606
    // TEXT _ %^ F _ С^ 6^
    emit_text_word(TEXT_13, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST kz.lst:148 N_GEN 0202 КОМАНДА 07 000 0345 10345 ЗП РЯ1 КУС
// ЧТ. ШИФРОВ , СОХРАНИТЬ КУС
// GENERATED/FROM-LST kz.lst:149 N_GEN 0203 КОМАНДА 00 013 0131  СЛЦ   Е26
// COMMENT-SOURCE kz.be:129 добавить номер МЛ
// COMMENT-SOURCE kz.be:130 сохранить КУС
// PROVENANCE lst-code LST-PROVED  OBJECT 3400034500130131
    emit_word(W_0060, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST kz.lst:150 N_GEN 0204 КОМАНДА 07 000 0346 10346 ЗП РЯ2 КУС
// Б.К.2
// GENERATED/FROM-LST kz.lst:151 N_GEN 0205 КОМАНДА 00 010 0000  СЧ
// COMMENT-SOURCE kz.be:131 добавить 26 (смещение зоны)
// COMMENT-SOURCE kz.be:132 сохранить КУС для 2-го большого каталога
// PROVENANCE lst-code LST-PROVED  OBJECT 3400034600100000
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST kz.lst:152 N_GEN 0206 КОМАНДА 07 000 0371 10371  ЗП    РЯ4
// GENERATED/FROM-LST kz.lst:153 N_GEN 0207 КОМАНДА 15 31 0000 ПВ ТБУФ(М15) ДАЙ
// ЛИСТ , ЗАПРОСИТЬ ЛИСТ ПОД БОЛЬШОЙ КАТАЛОГ
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE kz.be:133 очистить СМ
// COMMENT-SOURCE kz.be:134 обнулить признак "есть задачи во 2-м б.к."
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400037167104516
    emit_word(W_0062, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST kz.lst:154 N_GEN 0208 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST kz.lst:155 N_GEN 0209 КОМАНДА 00 040 0013 УИ М13 БАЗА
// БОЛЬШ.КАТАЛОГА , М13 := БАЗА Б. .
// COMMENT-SOURCE kz.be:135 запросить лист под большой каталог
// COMMENT-SOURCE kz.be:136 преобразовать номер листа
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007000400013
    emit_word(W_0063, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST kz.lst:156 N_GEN 0210 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST kz.lst:157 N_GEN 0211 КОМАНДА 00 015 0000  ИЛИ   КУСБК
// GENERATED/N2 R: +ДИСП70/КУС545=003100 +extra 50000
// COMMENT-SOURCE kz.be:137 М13 := база б.к.
// COMMENT-SOURCE kz.be:138 сдвинуть для КУС
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036007600153100
    emit_word(W_0064, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST kz.lst:158 N_GEN 0212 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/FROM-LST kz.lst:159 N_GEN 0213 КОМАНДА 00 013 0132  СЛЦ   Е25
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 30000
// COMMENT-SOURCE kz.be:139 добавить КУС чтения
// COMMENT-SOURCE kz.be:140 добавить номер МЛ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0013060600130132
    emit_word(W_0065, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST kz.lst:160 N_GEN 0214 КОМАНДА 07 000 0370 10370  ЗП    РЯ3
// GENERATED/FROM-LST kz.lst:161 N_GEN 0215 КОМАНДА 15 31 0000 ПВ ЕNQ(М15)
// ЗАХВАТ ДИСКА , ЗАХВАТИТЬ ДИСК (ЕNQ)
// GENERATED/N2 R: +ДИСКИ/ЕNQ=075105 +extra 00000
// COMMENT-SOURCE kz.be:141 добавить 25 (смещение зоны)
// COMMENT-SOURCE kz.be:142 сохранить КУС в РЯ3
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400037067175105
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST kz.lst:162 N_GEN 0216 КОМАНДА 07 010 0367 10367 СЧ ССЫЛКА
// GENERATED/FROM-LST kz.lst:163 N_GEN 0217 КОМАНДА 00 036 0150  СДА   64+40
// COMMENT-SOURCE kz.be:143 захватить диск (ENQ)
// COMMENT-SOURCE kz.be:144 загрузить ссылку из малого каталога
// PROVENANCE lst-code LST-PROVED  OBJECT 3410036700360150
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST kz.lst:164 N_GEN 0218 КОМАНДА 00 011 0000 И П177
// НОМ.ЗАДАЧИ В КАТАЛОГЕ , ОСТАВИТЬ 7 Б Т
// GENERATED/FROM-LST kz.lst:165 N_GEN 0219 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/N2 L: +ДИСП70/П177=000545 +extra 10000
// COMMENT-SOURCE kz.be:145 выделить номер задачи в каталоге
// COMMENT-SOURCE kz.be:146 оставить 7 бит
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011054500400012
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST kz.lst:166 N_GEN 0220 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST kz.lst:167 N_GEN 0221 КОМАНДА 00 040 0011  УИ    М11
// COMMENT-SOURCE kz.be:147 М12 := номер задачи
// COMMENT-SOURCE kz.be:148 сдвинуть для индексации
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007500400011
    emit_word(W_0069, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST kz.lst:168 N_GEN 0222 КОМАНДА 07 010 0345 10345  СЧ    РЯ1
// GENERATED/FROM-LST kz.lst:169 N_GEN 0223 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// ЧТ.ШИФРОВ , ПРОЧИТАТЬ ЗОНУ ШИФРОВ
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE kz.be:149 М11 := индекс в большом каталоге
// COMMENT-SOURCE kz.be:150 загрузить КУС чтения шифров
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410034573105176
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST kz.lst:170 N_GEN 0224 КОМАНДА 16 24 77742  УИА   -30(М16)
// GENERATED/FROM-LST kz.lst:171 N_GEN 0225 КОМАНДА 00 010 0000  СЧ    0
// COMMENT-SOURCE kz.be:151 прочитать зону шифров
// COMMENT-SOURCE kz.be:152 М16 := -30 (цикл по 30 шифрам?)
// PROVENANCE lst-code LST-PROVED  OBJECT 7247774200100000
    emit_word(W_0071, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST kz.lst:172 N_GEN 0226 КОМАНДА 00 000 0000  ЗП    ГРАН
// GENERATED/FROM-LST kz.lst:173 N_GEN 0227 КОМАНДА 06 24 00000  УИА   (М6)
// GENERATED/N2 L: +ДИСП70/ГРАН=003231 +extra 00000
// COMMENT-SOURCE kz.be:153 очистить СМ
// COMMENT-SOURCE kz.be:154 сбросить счётчик ГРАН
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000323132400000
    emit_word(W_0072, f);
    // === SECTION: ПП ===
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST kz.lst:174 N_GEN 0228 КОМАНДА 14 22 01000 ПП МОДА 512(М14)
// GENERATED/FROM-LST kz.lst:175 N_GEN 0229 КОМАНДА 16 010 0036  СЧ    30(М16)
// COMMENT-SOURCE kz.be:155 М6 := 0 (признак "нет записи в б.к.")
// COMMENT-SOURCE kz.be:156 адрес в листе шифров (512 – смещение)
// PROVENANCE lst-code LST-PROVED  OBJECT 6220100070100036
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST kz.lst:176 N_GEN 0230 КОМАНДА 00 012 0000  НТЖ   Е48П17
// GENERATED/FROM-LST kz.lst:177 N_GEN 0231 КОМАНДА 07 26 00115 10115  ПО    ПИП
// GENERATED/N2 L: +КАЧКА/Е48П17=072050 +extra 20000
// COMMENT-SOURCE kz.be:157 загрузить шифр
// COMMENT-SOURCE kz.be:158 инвертировать маску занятости
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0112205036600115
    emit_word(W_0074, f);
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST kz.lst:178 N_GEN 0232 КОМАНДА 00 022 0000  ЧЕД   0
// GENERATED/FROM-LST kz.lst:179 N_GEN 0233 КОМАНДА 00 013 0000  СЛЦ   ГРАН
// GENERATED/N2 R: +ДИСП70/ГРАН=003231 +extra 30000
// COMMENT-SOURCE kz.be:159 если пусто → ПИП (пропустить)
// COMMENT-SOURCE kz.be:160 подсчитать число единиц (занятых шифров)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0022000000133231
    // TEXT 1 А _ _ Ц^ *^
    emit_text_word(TEXT_14, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST kz.lst:180 N_GEN 0234 КОМАНДА 00 000 0000  ЗП    ГРАН
// GENERATED/N2 L: +ДИСП70/ГРАН=003231 +extra 00000
// COMMENT-SOURCE kz.be:161 добавить к счётчику
// COMMENT-SOURCE kz.be:162 обновить счётчик
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000323102200000
    // TEXT _ 6 *^ 9 _ _
    emit_text_word(TEXT_15, f);
    // === SECTION: ПИП ===
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST kz.lst:182 N_GEN 0235 КОМАНДА 07 22 00111 10111 ПИП МОДА
// ПП
// GENERATED/FROM-LST kz.lst:183 N_GEN 0236 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// COMMENT-SOURCE kz.be:163 цикл по шифрам
// PROVENANCE lst-code LST-PROVED  OBJECT 3620011173700000
    emit_word(W_0077, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST kz.lst:184 N_GEN 0237 КОМАНДА 07 010 0370 10370  СЧ    РЯ3
// GENERATED/FROM-LST kz.lst:185 N_GEN 0238 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// ЧТ.КАТАЛ.С МД , ПРОЧИТАТЬ БОЛЬШОЙ КАТАЛОГ КА АЛ
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE kz.be:164 повторить
// COMMENT-SOURCE kz.be:165 загрузить КУС чтения б.к.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410037073105176
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST kz.lst:186 N_GEN 0239 КОМАНДА 13 045 0011 СЛИ М11(М13)
// АДРЕС ОКОНЧИВШЕЙСЯ ЗАДАЧИ , М11 := АДРЕ
// GENERATED/FROM-LST kz.lst:188 N_GEN 0241 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE kz.be:166 прочитать большой каталог
// COMMENT-SOURCE kz.be:167 М11 := адрес
// COMMENT-SOURCE kz.be:168 записи задачи в большом каталоге
// PROVENANCE lst-code LST-PROVED  OBJECT 5445001102400003
    emit_word(W_0079, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST kz.lst:189 N_GEN 0242 КОМАНДА 13 044 0005  УИИ   М5(М13)
// GENERATED/FROM-LST kz.lst:190 N_GEN 0243 КОМАНДА 11 010 0000  СЧ    (М11)
// COMMENT-SOURCE kz.be:169 разрешить прерывания
// COMMENT-SOURCE kz.be:170 М5 := база большого каталога (начало)
// PROVENANCE lst-code LST-PROVED  OBJECT 5444000544100000
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST kz.lst:191 N_GEN 0244 КОМАНДА 07 000 0045 10045  ЗП    КЗ6
// GENERATED/FROM-LST kz.lst:192 N_GEN 0245 КОМАНДА 02 010 0000  СЧ    АВОС(М2)
// GENERATED/N2 R: +ДИСП70/АВОС=000104 +extra 00000
// COMMENT-SOURCE kz.be:171 загрузить 0-е слово записи задачи
// COMMENT-SOURCE kz.be:172 сохранить в КЗ6 (локальная ячейка)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400004510100104
    emit_word(W_0081, f);
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST kz.lst:193 N_GEN 0246 КОМАНДА 00 011 0122  И     Е33
// GENERATED/FROM-LST kz.lst:194 N_GEN 0247 КОМАНДА 07 27 00152 10152 ПЕ ПОВТ
// ДИР.НОВ , ЕСЛИ УСТАНОВЛЕН ПОВТ (ПОВ ОР
// COMMENT-SOURCE kz.be:173 загрузить 68-е слово ИПЗ (АВОС)
// COMMENT-SOURCE kz.be:174 проверить бит Е33 (директива "НОВ"?)
// PROVENANCE lst-code LST-PROVED  OBJECT 0011012236700152
    emit_word(W_0082, f);
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST kz.lst:195 N_GEN 0248 КОМАНДА 02 010 0027  СЧ    23(М2)
// GENERATED/FROM-LST kz.lst:196 N_GEN 0249 КОМАНДА 00 036 0117  СДА   64+15
// COMMENT-SOURCE kz.be:175 если установлен → ПОВТ (повтор?)
// COMMENT-SOURCE kz.be:176 загрузить 23-е слово ИПЗ (причина снятия)
// PROVENANCE lst-code LST-PROVED  OBJECT 1010002700360117
    emit_word(W_0083, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST kz.lst:197 N_GEN 0250 КОМАНДА 00 011 0000  И     П177
// GENERATED/FROM-LST kz.lst:198 N_GEN 0251 КОМАНДА 07 27 00144 10144 ПЕ НЕТЖДУ
// Е ПУСКАТЬ ЖДУЩИЕ , ЕСЛИ НЕ 0 НЕТЖДУ
// GENERATED/N2 L: +ДИСП70/П177=000545 +extra 10000
// COMMENT-SOURCE kz.be:177 выделить старшие разряды
// COMMENT-SOURCE kz.be:178 оставить 7 бит
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011054536700144
    emit_word(W_0084, f);
    // === SECTION: ИСК1 ===
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST kz.lst:203 N_GEN 0256 КОМАНДА 05 010 0007 ИСК1 СЧ 7(М5)
// GENERATED/FROM-LST kz.lst:204 N_GEN 0257 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// COMMENT-SOURCE kz.be:179 если не 0 → НЕТЖДУ
// COMMENT-SOURCE kz.be:181 ИСК1 – ПОИСК ЗАДАЧИ В БОЛЬШОМ КАТАЛОГЕ
// COMMENT-SOURCE kz.be:182 ПО ШИФРУ. М5 – ТЕКУЩАЯ ЗАПИСЬ, М13 – БАЗА.
// COMMENT-SOURCE kz.be:184 загрузить 7-е слово записи (ссылку)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2410000700110231
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST kz.lst:205 N_GEN 0258 КОМАНДА 07 26 00032 10032 ПО ХОРОШ1
// GENERATED/FROM-LST kz.lst:206 N_GEN 0259 КОМАНДА 00 040 0005  УИ    М5
// COMMENT-SOURCE kz.be:185 оставить 10 бит
// COMMENT-SOURCE kz.be:186 если пусто → ХОРОШ1 (завершить)
// PROVENANCE lst-code LST-PROVED  OBJECT 3660003200400005
    emit_word(W_0086, f);
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST kz.lst:207 N_GEN 0260 КОМАНДА 13 045 0005  СЛИ   М5(М13)
// GENERATED/FROM-LST kz.lst:208 N_GEN 0261 КОМАНДА 05 010 0006  СЧ    6(М5)
// COMMENT-SOURCE kz.be:187 М5 := адрес следующей записи
// COMMENT-SOURCE kz.be:188 абсолютный адрес
// PROVENANCE lst-code LST-PROVED  OBJECT 5445000524100006
    emit_word(W_0087, f);
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST kz.lst:211 N_GEN 0262 КОМАНДА 00 011 0123  И     Е32
// GENERATED/FROM-LST kz.lst:212 N_GEN 0263 КОМАНДА 07 26 00125 10125 ПО ИСК1
// COMMENT-SOURCE kz.be:189 загрузить 6-е слово (флаги)
// COMMENT-SOURCE kz.be:190 проверить бит Е32 (задача в решении?)
// PROVENANCE lst-code LST-PROVED  OBJECT 0011012336600125
    emit_word(W_0088, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST kz.lst:213 N_GEN 0264 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST kz.lst:214 N_GEN 0265 КОМАНДА 00 036 0150  СДА   64+40
// COMMENT-SOURCE kz.be:191 если нет → продолжить поиск
// COMMENT-SOURCE kz.be:192 загрузить 0-е слово (шифр)
// PROVENANCE lst-code LST-PROVED  OBJECT 2410000000360150
    emit_word(W_0089, f);
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST kz.lst:215 N_GEN 0266 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST kz.lst:216 N_GEN 0267 КОМАНДА 14 045 0015  СЛИ   М15(М14)
// COMMENT-SOURCE kz.be:193 выделить старшие 8 бит? или 40?
// COMMENT-SOURCE kz.be:194 М15 := индекс шифра?
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001560450015
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST kz.lst:217 N_GEN 0268 КОМАНДА 02 010 0000  СЧ    ШИФРМ(М2)
// GENERATED/FROM-LST kz.lst:218 N_GEN 0269 КОМАНДА 15 012 0200  НТЖ   128(М15)
// GENERATED/N2 L: +ДИСП70/ШИФРМ=000077 +extra 00000
// COMMENT-SOURCE kz.be:195 абсолютный адрес в листе шифров
// COMMENT-SOURCE kz.be:196 загрузить шифр задачи из ИПЗ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1010007764120200
    emit_word(W_0091, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST kz.lst:219 N_GEN 0270 КОМАНДА 07 27 00125 10125 ПЕ ИСК1
// GENERATED/FROM-LST kz.lst:220 N_GEN 0271 КОМАНДА 02 010 0000  СЧ    (М2)
// COMMENT-SOURCE kz.be:197 сравнить с шифром в каталоге
// COMMENT-SOURCE kz.be:198 если не совпадает → продолжить
// PROVENANCE lst-code LST-PROVED  OBJECT 3670012510100000
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST kz.lst:221 N_GEN 0272 КОМАНДА 15 000 0200 ЗП 128(М15)
// ПЕРЕНОС СМ , СОХРАНИТЬ СМ В ШИФРЕ
// GENERATED/FROM-LST kz.lst:222 N_GEN 0273 КОМАНДА 06 24 00001  УИА   1(М6)
// COMMENT-SOURCE kz.be:199 совпал: загрузить 0-е слово ИПЗ задачи
// COMMENT-SOURCE kz.be:200 сохранить СМ в шифре
// PROVENANCE lst-code LST-PROVED  OBJECT 6400020032400001
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST kz.lst:223 N_GEN 0274 КОМАНДА 05 010 0006  СЧ    6(М5)
// GENERATED/FROM-LST kz.lst:224 N_GEN 0275 КОМАНДА 00 012 0123  НТЖ   Е32
// COMMENT-SOURCE kz.be:201 М6 := 1 (признак "есть запись в б.к.")
// COMMENT-SOURCE kz.be:202 сбросить бит Е32 в 6-м слове
// PROVENANCE lst-code LST-PROVED  OBJECT 2410000600120123
    emit_word(W_0094, f);
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST kz.lst:225 N_GEN 0276 КОМАНДА 05 000 0006  ЗП    6(М5)
// GENERATED/FROM-LST kz.lst:226 N_GEN 0277 КОМАНДА 05 010 0000  СЧ    (М5)
// COMMENT-SOURCE kz.be:203 (задача больше не в решении)
// COMMENT-SOURCE kz.be:204 обновить
// PROVENANCE lst-code LST-PROVED  OBJECT 2400000624100000
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST kz.lst:227 N_GEN 0278 КОМАНДА 00 011 0113  И     Е40
// GENERATED/FROM-LST kz.lst:228 N_GEN 0279 КОМАНДА 07 015 0027 10027 ИЛИ ДЛЯАРХ
// COMMENT-SOURCE kz.be:205 загрузить 0-е слово
// COMMENT-SOURCE kz.be:206 проверить бит Е40 (признак архива?)
// PROVENANCE lst-code LST-PROVED  OBJECT 0011011334150027
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST kz.lst:229 N_GEN 0280 КОМАНДА 07 000 0027 10027 ЗП ДЛЯАРХ
// GENERATED/FROM-LST kz.lst:230 N_GEN 0281 КОМАНДА 07 30 00125 10125 ПБ ИСК1
// COMMENT-SOURCE kz.be:207 добавить к признаку архива
// COMMENT-SOURCE kz.be:208 сохранить
// PROVENANCE lst-code LST-PROVED  OBJECT 3400002737000125
    emit_word(W_0097, f);
    // === SECTION: ВЫДТТ ===
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST kz.lst:234 N_GEN 0285 КОМАНДА 0042504730 661543 ВЫДТТ КОНД
// М24П’2КЗ’М16В’143’М8В’143’В’143’ , ТЕКСТ
// COMMENT-SOURCE kz.be:209 продолжить поиск (может быть несколько?)
// COMMENT-SOURCE kz.be:211 ВЫДТТ – ТЕКСТ ДЛЯ ПЕЧАТИ "КЗ" НА ТТ
// COMMENT-SOURCE kz.be:213 текст
// PROVENANCE lst-data LST-PROVED  OBJECT 0042504730661543
    emit_word(W_0098, f);
    // === SECTION: G10143 ===
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST kz.lst:235 N_GEN 0286 КОМАНДА 01 040 0000 G10143 УИ (М1)
// GENERATED/FROM-LST kz.lst:236 N_GEN 0287 КОМАНДА 00 001 0000  ЗПМ   ШКНТ
// GENERATED/N2 R: +ДИСП70/ШКНТ=001417 +extra 10000
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0440000000011417
    emit_word(W_0099, f);
    // === SECTION: НЕТЖДУ ===
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST kz.lst:237 N_GEN 0288 КОМАНДА 00 040 0016 НЕТЖДУ УИ М16 ;
// М16 := НОМЕР ЗАДАЧИ
// GENERATED/FROM-LST kz.lst:238 N_GEN 0289 КОМАНДА 00 010 0103  СЧ    Е48
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001600100103
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST kz.lst:239 N_GEN 0290 КОМАНДА 16 036 0044 СДА 64-28(М16)
// СВС: 64-24 ,СДВИГ, ЗАВИСЯЩИЙ ОТ М16
// GENERATED/FROM-LST kz.lst:240 N_GEN 0291 КОМАНДА 07 011 0147 10147 И КСБОЙ
// COMMENT-SOURCE kz.be:218 зависящий от М16
// PROVENANCE lst-code LST-PROVED  OBJECT 7036004434110147
    emit_word(W_0101, f);
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST kz.lst:241 N_GEN 0292 КОМАНДА 07 26 00032 10032 ПО ХОРОШ1
// GENERATED/FROM-LST kz.lst:242 N_GEN 0293 КОМАНДА 07 30 00151 10151 ПБ ХОРОШО
// COMMENT-SOURCE kz.be:220 выход
// PROVENANCE lst-code LST-PROVED  OBJECT 3660003237000151
    emit_word(W_0102, f);
    // === SECTION: КСБОЙ ===
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST kz.lst:243 N_GEN 0294 КОМАНДА 4000001000 002000 КСБОЙ КОНД
// Х’800008000400’ ,МАСКА ДЛЯ ПРОВЕРКИ "СБОЙНЫХ" ПРИЧ Н
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 4000001000002000
    emit_word(W_0103, f);
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST kz.lst:244 N_GEN 0295 КОМАНДА 0420000000 000000 КОНД
// М40В’21’
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0420000000000000
    emit_word(W_0104, f);
    // === SECTION: ХОРОШО ===
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST kz.lst:245 N_GEN 0296 КОМАНДА 07 010 0363 10363 ХОРОШО СЧ
// СТАТЗ+12
// GENERATED/FROM-LST kz.lst:246 N_GEN 0297 КОМАНДА 00 011 0125  И     Е30
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410036300110125
    emit_word(W_0105, f);
    // === SECTION: ПОВТ ===
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST kz.lst:247 N_GEN 0298 КОМАНДА 07 26 00032 10032 ПОВТ ПО
// ХОРОШ1
// GENERATED/FROM-LST kz.lst:248 N_GEN 0299 КОМАНДА 11 010 0006  СЧ    6(М11)
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660003244100006
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST kz.lst:249 N_GEN 0300 КОМАНДА 00 012 0124  НТЖ   Е31
// GENERATED/FROM-LST kz.lst:250 N_GEN 0301 КОМАНДА 00 015 0126  ИЛИ   Е29
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0012012400150126
    emit_word(W_0107, f);
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST kz.lst:251 N_GEN 0302 КОМАНДА 11 000 0006  ЗП    6(М11)
// GENERATED/FROM-LST kz.lst:252 N_GEN 0303 КОМАНДА 02 010 0027  СЧ    23(М2)
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4400000610100027
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST kz.lst:253 N_GEN 0304 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST kz.lst:254 N_GEN 0305 КОМАНДА 00 011 0000  И     П177
// GENERATED/N2 R: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036011700110545
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST kz.lst:255 N_GEN 0306 КОМАНДА 07 012 0026 10026 НТЖ ПРИЧУП
// GENERATED/FROM-LST kz.lst:256 N_GEN 0307 КОМАНДА 07 26 00176 10176 ПО ЗАДУПР
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3412002636600176
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST kz.lst:257 N_GEN 0308 КОМАНДА 11 010 0006  СЧ    6(М11)
// GENERATED/FROM-LST kz.lst:258 N_GEN 0309 КОМАНДА 00 036 0151  СДА   64+41
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4410000600360151
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST kz.lst:259 N_GEN 0310 КОМАНДА 07 26 00163 10163 ПО G10163
// СВС: НЕТБЮД ,ЕСЛИ 0 G10163 (НЕТ БЮДЖ ТА
// GENERATED/FROM-LST kz.lst:260 N_GEN 0311 КОМАНДА 00 010 0130  СЧ    Е27
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660016300100130
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST kz.lst:261 N_GEN 0312 КОМАНДА 00 015 0000  ИЛИ   Е47Е48
// GENERATED/FROM-LST kz.lst:262 N_GEN 0313 КОМАНДА 11 015 0006  ИЛИ   6(М11)
// GENERATED/N2 L: +ДИСП70/Е48Е47=000541 +extra 50000
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015054144150006
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST kz.lst:263 N_GEN 0314 КОМАНДА 11 000 0006  ЗП    6(М11)
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4400000602200000
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST kz.lst:266 N_GEN 0316 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST kz.lst:267 N_GEN 0317 КОМАНДА 00 010 0000  СЧ    ШККТ
// GENERATED/N2 R: +ДИСП70/ШККТ=003315 +extra 00000
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200300103315
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST kz.lst:268 N_GEN 0318 КОМАНДА 01 011 0102  И     Е48-1(М1)
// GENERATED/FROM-LST kz.lst:269 N_GEN 0319 КОМАНДА 00 012 0000  НТЖ   ШККТ
// GENERATED/N2 R: +ДИСП70/ШККТ=003315 +extra 20000
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0411010200123315
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST kz.lst:270 N_GEN 0320 КОМАНДА 00 000 0000  ЗП    ШККТ
// GENERATED/FROM-LST kz.lst:271 N_GEN 0321 КОМАНДА 00 24 00003  УИА   3
// GENERATED/N2 L: +ДИСП70/ШККТ=003315 +extra 00000
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000331502400003
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST kz.lst:272 N_GEN 0322 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST kz.lst:273 N_GEN 0323 КОМАНДА 07 27 00177 10177 ПЕ НАР
// ЗАДАЧУ С КТ БЮДЖЕТ И АРХ.НЕ ОБРАБАТ.
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0031000036700177
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST kz.lst:276 N_GEN 0324 КОМАНДА 00 011 0104  И     Е47
// GENERATED/FROM-LST kz.lst:277 N_GEN 0325 КОМАНДА 07 26 00177 10177  ПО    НАР
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011010436600177
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST kz.lst:278 N_GEN 0326 КОМАНДА 01 010 0102  СЧ    Е48-1(М1)
// GENERATED/FROM-LST kz.lst:279 N_GEN 0327 КОМАНДА 00 012 0142  НТЖ   Е17
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410010200120142
    emit_word(W_0120, f);
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST kz.lst:281 N_GEN 0329 КОМАНДА 07 26 00177 10177  ПО    НАР
// GENERATED/FROM-LST kz.lst:282 N_GEN 0330 КОМАНДА 00 010 0113  СЧ    Е40
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660017700100113
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST kz.lst:283 N_GEN 0331 КОМАНДА 11 015 0000  ИЛИ   (М11)
// GENERATED/FROM-LST kz.lst:284 N_GEN 0332 КОМАНДА 11 000 0000  ЗП    (М11)
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4415000044000000
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST kz.lst:285 N_GEN 0333 КОМАНДА 11 010 0006  СЧ    6(М11)
// GENERATED/FROM-LST kz.lst:286 N_GEN 0334 КОМАНДА 00 015 0132  ИЛИ   Е25
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4410000600150132
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST kz.lst:287 N_GEN 0335 КОМАНДА 11 000 0006  ЗП    6(М11)
// GENERATED/FROM-LST kz.lst:288 N_GEN 0336 КОМАНДА 07 000 0027 10027 ЗП ДЛЯАРХ
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4400000634000027
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST kz.lst:289 N_GEN 0337 КОМАНДА 07 30 00177 10177  ПБ    НАР
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3700017702200000
    emit_word(W_0125, f);
    // === SECTION: ЗАДУПР ===
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST kz.lst:291 N_GEN 0338 КОМАНДА 00 010 0000 ЗАДУПР СЧ ЕТЗНУП
// GENERATED/FROM-LST kz.lst:292 N_GEN 0339 КОМАНДА 07 000 0374 10374 ЗП ПРУПР
// GENERATED/N2 L: +ДИСП70/ЕТЗНУП=000140 +extra 00000
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010014034000374
    emit_word(W_0126, f);
    // === SECTION: НАР ===
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST kz.lst:293 N_GEN 0340 КОМАНДА 07 22 00324 10324 НАР МОДА
// ВКЛВОЧ
// GENERATED/FROM-LST kz.lst:294 N_GEN 0341 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620032477100000
    emit_word(W_0127, f);
    // === SECTION: УИА 1( ===
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST kz.lst:295 N_GEN 0342 КОМАНДА 06 24 00001 УИА 1(М6)
// ПРИЗ.ЗП. Б. К. ; М6 := 1 (БЫЛА ЗАПИСЬ В Б.К.)
// GENERATED/FROM-LST kz.lst:296 N_GEN 0343 КОМАНДА 07 30 00255 10255 ПБ ОСВК1
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3240000137000255
    emit_word(W_0128, f);
    // === SECTION: ОСВКТЛ ===
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST kz.lst:297 N_GEN 0344 КОМАНДА 00 040 0016 ОСВКТЛ УИ М16
// ССЫЛКА НА СЛОВО ; М16 := ССЫЛКА НА З НУ
// GENERATED/FROM-LST kz.lst:298 N_GEN 0345 КОМАНДА 00 011 0000  И     П37
// GENERATED/N2 R: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001600110515
    emit_word(W_0129, f);
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST kz.lst:299 N_GEN 0346 КОМАНДА 00 040 0004 УИ М4 ; М4 :=
// НОМЕР ЗОНЫ
// GENERATED/FROM-LST kz.lst:300 N_GEN 0347 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000400110162
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST kz.lst:301 N_GEN 0348 КОМАНДА 00 040 0017 УИ М17 ; М17 :=
// БИТ Ч ТНОСТИ
// GENERATED/FROM-LST kz.lst:302 N_GEN 0349 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001700420016
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST kz.lst:303 N_GEN 0350 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST kz.lst:304 N_GEN 0351 КОМАНДА 00 040 0015 УИ М15 ; М15 :=
// СТАРШАЯ ЧАСТЬ
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036010100400015
    emit_word(W_0132, f);
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST kz.lst:305 N_GEN 0352 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/FROM-LST kz.lst:306 N_GEN 0353 КОМАНДА 00 040 0016 УИ М16 ; М16 :=
// ИНДЕКС В ТАБЛИЦЕ ЗОН
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036010400400016
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST kz.lst:307 N_GEN 0354 КОМАНДА 14 045 0016  СЛИ   М16(М14)
// GENERATED/FROM-LST kz.lst:308 N_GEN 0355 КОМАНДА 16 010 1000  СЧ    512(М16)
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6045001670101000
    emit_word(W_0134, f);
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST kz.lst:309 N_GEN 0356 КОМАНДА 04 012 0103  НТЖ   Е48(М4)
// GENERATED/FROM-LST kz.lst:310 N_GEN 0357 КОМАНДА 16 000 1000  ЗП    512(М16)
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2012010370001000
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST kz.lst:311 N_GEN 0358 КОМАНДА 14 045 0015  СЛИ   М15(М14)
// GENERATED/FROM-LST kz.lst:312 N_GEN 0359 КОМАНДА 15 010 1000  СЧ    512(М15)
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6045001564101000
    emit_word(W_0136, f);
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST kz.lst:313 N_GEN 0360 КОМАНДА 17 026 0000  СД    КСО(М17)
// GENERATED/FROM-LST kz.lst:314 N_GEN 0361 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 L: +ДИСП70/КСО=003066 +extra 60000
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7426306600110231
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST kz.lst:315 N_GEN 0362 КОМАНДА 00 040 0004 УИ М4 ; М4 :=
// СЛЕДУЮЩАЯ ССЫЛКА
// GENERATED/FROM-LST kz.lst:316 N_GEN 0363 КОМАНДА 17 010 0000 СЧ Е48П25(М17)
// GENERATED/N2 R: +ДИСП70/Е48П25=002647 +extra 00000
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040000474102647
    emit_word(W_0138, f);
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST kz.lst:317 N_GEN 0364 КОМАНДА 15 015 1000  ИЛИ   512(М15)
// GENERATED/FROM-LST kz.lst:318 N_GEN 0365 КОМАНДА 17 012 0000 НТЖ Е48П25(М17)
// GENERATED/N2 R: +ДИСП70/Е48П25=002647 +extra 20000
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6415100074122647
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST kz.lst:319 N_GEN 0366 КОМАНДА 15 000 1000  ЗП    512(М15)
// GENERATED/FROM-LST kz.lst:320 N_GEN 0367 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6400100000420004
    emit_word(W_0140, f);
    // === SECTION: ПРЗ ===
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST kz.lst:321 N_GEN 0368 КОМАНДА 07 27 00201 10201 ПРЗ ПЕ
// ОСВКТЛ НЕ ПОСЛ.ЗОНА ,ЕСЛИ НЕ 0 ПРОДОЛЖИТЬ
// GENERATED/FROM-LST kz.lst:322 N_GEN 0369 КОМАНДА 14 22 00000  МОДА  (М14)
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3670020162200000
    emit_word(W_0141, f);
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST kz.lst:323 N_GEN 0370 КОМАНДА 12 000 0000 ЗП (М12)
// ОЧ.ШИФРА ЗАДАЧИ ,ОЧИСТИТЬ ШИФР ЗАДАЧ
// GENERATED/FROM-LST kz.lst:325 N_GEN 0372 КОМАНДА 00 042 0012 СЧИ М12 НОМЕР
// ЗАДАЧИ
// COMMENT-SOURCE kz.be:299 **АНАЛИЗ ВТОРОГО КАТАЛОГА Б.К.
// PROVENANCE lst-code LST-PROVED  OBJECT 5000000000420012
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST kz.lst:326 N_GEN 0373 КОМАНДА 14 005 0601 ВЧ ’601’(М14) В
// 601 ХР. ЧИСЛО РЕЗ.ЯЧ ,СРАВНИТЬ С ГРАНИЦЕЙ РАН ЦЕ
// GENERATED/FROM-LST kz.lst:328 N_GEN 0375 КОМАНДА 07 27 00221 10221  ПЕ    ПРО
// COMMENT-SOURCE kz.be:302 ; (601-я ячейка хранит число резервных)
// PROVENANCE lst-code LST-PROVED  OBJECT 6005060136700221
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST kz.lst:329 N_GEN 0376 КОМАНДА 14 010 0601 СЧ ’601’(М14)
// GENERATED/FROM-LST kz.lst:330 N_GEN 0377 КОМАНДА 07 000 0371 10371 ЗП РЯ4
// ПР.ЕСТЬ З. В Б.К.2 ,УСТАНОВИТЬ ПРИЗНАК "ЕСТЬ ЗАДАЧИТЬ АД
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6010060134000371
    emit_word(W_0144, f);
    // === SECTION: ПРО ===
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST kz.lst:332 N_GEN 0379 КОМАНДА 07 010 0345 10345 ПРО СЧ РЯ1
// GENERATED/FROM-LST kz.lst:333 N_GEN 0380 КОМАНДА 16 31 0000 ПВ ФИЗЗП(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗЗП=005224 +extra 00000
// COMMENT-SOURCE kz.be:306 ,во втором большом каталоге"
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410034573105224
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST kz.lst:334 N_GEN 0381 КОМАНДА 07 010 0371 10371  СЧ    РЯ4
// GENERATED/FROM-LST kz.lst:335 N_GEN 0382 КОМАНДА 07 26 00255 10255 ПО ОСВК1
// НЕТ З. ВО КАТ. ,ЕСЛИ НЕТ К ОСВК1
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410037136600255
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST kz.lst:336 N_GEN 0383 КОМАНДА 07 010 0346 10346  СЧ    РЯ2
// GENERATED/FROM-LST kz.lst:337 N_GEN 0384 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// ЧТЕНИЕ Б.К. ,ПРОЧИТАТЬ ВТОРОЙ БОЛЬШОЙ КАТАЛОГ
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410034673105176
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST kz.lst:338 N_GEN 0385 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST kz.lst:341 N_GEN 0386 КОМАНДА 14 010 0007  СЧ    7(М14)
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000360100007
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST kz.lst:342 N_GEN 0387 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST kz.lst:343 N_GEN 0388 КОМАНДА 07 26 00342 10342 ПО ВСЕЗ
// ВСЕ ЗАДАЧИ В Б.К.2 ,ЕСЛИ 0 ВСЕ ЗАДАЧИ ОБРАБОТАНЫ
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023136600342
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST kz.lst:344 N_GEN 0389 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST kz.lst:345 N_GEN 0390 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001600360103
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST kz.lst:346 N_GEN 0391 КОМАНДА 00 040 0006 УИ М6 НОМЕР
// ШИФРА ; М6 := НОМЕР ШИФРА
// GENERATED/FROM-LST kz.lst:347 N_GEN 0392 КОМАНДА 14 045 0016  СЛИ   М16(М14)
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000660450016
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST kz.lst:348 N_GEN 0393 КОМАНДА 14 010 0007  СЧ    7(М14)
// GENERATED/FROM-LST kz.lst:349 N_GEN 0394 КОМАНДА 16 012 0007  НТЖ   7(М16)
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6010000770120007
    emit_word(W_0152, f);
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST kz.lst:350 N_GEN 0395 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST kz.lst:351 N_GEN 0396 КОМАНДА 14 012 0007  НТЖ   7(М14)
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023160120007
    emit_word(W_0153, f);
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST kz.lst:352 N_GEN 0397 КОМАНДА 14 000 0007  ЗП    7(М14)
// GENERATED/FROM-LST kz.lst:353 N_GEN 0398 КОМАНДА 16 010 0007  СЧ    7(М16)
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6000000770100007
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST kz.lst:354 N_GEN 0399 КОМАНДА 07 011 0034 10034 И Е48П11
// GENERATED/FROM-LST kz.lst:355 N_GEN 0400 КОМАНДА 16 000 0007  ЗП    7(М16)
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3411003470000007
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST kz.lst:356 N_GEN 0401 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST kz.lst:357 N_GEN 0402 КОМАНДА 00 011 0000  И     Е40П1
// GENERATED/N2 R: +ДИСП70/Е40П1=000514 +extra 10000
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7010000000110514
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST kz.lst:358 N_GEN 0403 КОМАНДА 16 000 0000 ЗП (М16)
// ОБНУЛИЛИ НОМЕР ,ОБНУЛИТЬ НОМЕР ЗАДАЧИ
// GENERATED/FROM-LST kz.lst:359 N_GEN 0404 КОМАНДА 04 24 77771 УИА -7(М4) ; М4
// := -7 (ЦИКЛ ПО 7 СЛОВАМ)
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7000000022477771
    emit_word(W_0157, f);
    // === SECTION: ПЕРЕН ===
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST kz.lst:360 N_GEN 0405 КОМАНДА 04 22 00007 ПЕРЕН МОДА 7(М4)
// GENERATED/FROM-LST kz.lst:361 N_GEN 0406 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2220000770100000
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST kz.lst:362 N_GEN 0407 КОМАНДА 04 22 00007  МОДА  7(М4)
// GENERATED/FROM-LST kz.lst:363 N_GEN 0408 КОМАНДА 11 000 0000  ЗП    (М11)
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2220000744000000
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST kz.lst:364 N_GEN 0409 КОМАНДА 07 22 00236 10236 МОДА ПЕРЕН
// ПЕРЕНОС ЯЧ. Б.К. ,ЦИКЛ
// GENERATED/FROM-LST kz.lst:365 N_GEN 0410 КОМАНДА 04 37 00000  ЦИКЛ  (М4)
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620023623700000
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST kz.lst:366 N_GEN 0411 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST kz.lst:367 N_GEN 0412 КОМАНДА 00 036 0030  СДА   64-40
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001200360030
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST kz.lst:368 N_GEN 0413 КОМАНДА 11 015 0000  ИЛИ   (М11)
// GENERATED/FROM-LST kz.lst:369 N_GEN 0414 КОМАНДА 11 000 0000  ЗП    (М11)
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4415000044000000
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST kz.lst:370 N_GEN 0415 КОМАНДА 07 22 00324 10324 МОДА
// ВКЛВОЧ ЗАДАЧА ИЗ БК2 ,ВЫЗОВ ПРОЦЕДУРЫ ВКЛЮЧЕН Я
// GENERATED/FROM-LST kz.lst:371 N_GEN 0416 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620032477100000
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST kz.lst:372 N_GEN 0417 КОМАНДА 14 045 0012  СЛИ   М12(М14)
// GENERATED/FROM-LST kz.lst:373 N_GEN 0418 КОМАНДА 11 010 0000  СЧ    0(М11)
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6045001244100000
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST kz.lst:374 N_GEN 0419 КОМАНДА 00 011 0113  И     Е40
// GENERATED/FROM-LST kz.lst:375 N_GEN 0420 КОМАНДА 07 015 0027 10027 ИЛИ ДЛЯАРХ
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011011334150027
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST kz.lst:376 N_GEN 0421 КОМАНДА 07 000 0027 10027 ЗП ДЛЯАРХ
// GENERATED/FROM-LST kz.lst:377 N_GEN 0422 КОМАНДА 07 010 0346 10346  СЧ    РЯ2
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400002734100346
    emit_word(W_0166, f);
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST kz.lst:379 N_GEN 0423 КОМАНДА 16 31 0000 ПВ ФИЗЗП(М16)
// ЗАП. БК 2 ,ЗАПИСАТЬ ИЗМЕН ННЫЙ 2-Й Б.К. НА ДИС
// GENERATED/N2 R: +ВЗУ/ФИЗЗП=005224 +extra 00000
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073105224
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST kz.lst:380 N_GEN 0424 КОМАНДА 07 010 0345 10345  СЧ    РЯ1
// GENERATED/FROM-LST kz.lst:381 N_GEN 0425 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410034573105176
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST kz.lst:382 N_GEN 0426 КОМАНДА 06 22 00000  МОДА  (М6)
// GENERATED/FROM-LST kz.lst:383 N_GEN 0427 КОМАНДА 14 010 0400 СЧ ’400’(М14)
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3220000060100400
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST kz.lst:384 N_GEN 0428 КОМАНДА 12 000 0000  ЗП    (М12)
// GENERATED/FROM-LST kz.lst:385 N_GEN 0429 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5000000000100000
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST kz.lst:386 N_GEN 0430 КОМАНДА 12 000 0200 ЗП 128(М12)
// ОБН.ЖДУ
// GENERATED/FROM-LST kz.lst:387 N_GEN 0431 КОМАНДА 06 22 00000  МОДА  (М6)
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5000020032200000
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST kz.lst:388 N_GEN 0432 КОМАНДА 14 000 0400 ЗП ’400’(М14)
// GENERATED/FROM-LST kz.lst:389 N_GEN 0433 КОМАНДА 07 30 00344 10344  ПБ    ВСЗ
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6000040037000344
    emit_word(W_0172, f);
    // === SECTION: ОСВК1 ===
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST kz.lst:390 N_GEN 0434 КОМАНДА 14 24 00000 ОСВК1 УИА 0(М14)
// ДЛЯ ПЕРЕХОДА В КЗ1 ; М14 := 0 (АДРЕС ПЕРЕАОД
// GENERATED/FROM-LST kz.lst:391 N_GEN 0435 КОМАНДА 07 22 00260 10260 МОДА ОСВК
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6240000036200260
    emit_word(W_0173, f);
    // === SECTION: ПИО (М ===
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST kz.lst:392 N_GEN 0436 КОМАНДА 06 34 00000 ПИО (М6) НЕТ
// ЗАПИСИ Б. К. ,ЕСЛИ М6=0 НЕ БЫЛО ЗАПИСИ В Б.К.
// GENERATED/FROM-LST kz.lst:393 N_GEN 0437 КОМАНДА 07 010 0370 10370  СЧ    РЯ3
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3340000034100370
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST kz.lst:395 N_GEN 0438 КОМАНДА 16 31 0000 ПВ ФИЗЗП(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗЗП=005224 +extra 00000
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073105224
    emit_word(W_0175, f);
    // === SECTION: ОСВК ===
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST kz.lst:396 N_GEN 0439 КОМАНДА 07 010 0027 10027 ОСВК СЧ
// ДЛЯАРХ
// GENERATED/FROM-LST kz.lst:397 N_GEN 0440 КОМАНДА 07 26 00264 10264 ПО ОСВК2
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410002736600264
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST kz.lst:398 N_GEN 0441 КОМАНДА 00 010 0000  СЧ    СОБА40
// GENERATED/FROM-LST kz.lst:399 N_GEN 0442 КОМАНДА 16 31 0000 ПВ ЗАПВЕТ(М16)
// GENERATED/N2 L: +ДИСП70/СОБА40=003014 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010301473104715
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST kz.lst:400 N_GEN 0443 КОМАНДА 00 010 0126  СЧ    Е29
// GENERATED/FROM-LST kz.lst:401 N_GEN 0444 КОМАНДА 00 015 0000  ИЛИ   ШАРСИС
// GENERATED/N2 R: +ДИСП70/ШАРСИС=003005 +extra 50000
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010012600153005
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST kz.lst:402 N_GEN 0445 КОМАНДА 00 000 0000  ЗП    ШАРСИС
// GENERATED/N2 L: +ДИСП70/ШАРСИС=003005 +extra 00000
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000300502200000
    emit_word(W_0179, f);
    // === SECTION: ОСВК2 ===
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST kz.lst:406 N_GEN 0446 КОМАНДА 07 010 0345 10345 ОСВК2 СЧ
// РЯ1
// GENERATED/FROM-LST kz.lst:407 N_GEN 0447 КОМАНДА 15 31 0000 ПВ DЕQ(М15)
// ОСВ.КАТАЛ.НА ДИСКАХ ,ОСВОБОДИТЬ ДИСК (DЕQ)ИСК (D
// GENERATED/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410034567175150
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST kz.lst:408 N_GEN 0448 КОМАНДА 07 010 0345 10345  СЧ    РЯ1
// GENERATED/FROM-LST kz.lst:409 N_GEN 0449 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ВОЗЬМИ ЛИСТ ,ВЕРНУТЬ ЛИСТ (ШИФРОВ)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410034567104516
    emit_word(W_0181, f);
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST kz.lst:410 N_GEN 0450 КОМАНДА 07 010 0370 10370  СЧ    РЯ3
// GENERATED/FROM-LST kz.lst:411 N_GEN 0451 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ВОЗЬМИ ЛИСТ ,ВЕРНУТЬ ЛИСТ (Б.К.)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410037067104516
    emit_word(W_0182, f);
    // === SECTION: КПУТ ===
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST kz.lst:412 N_GEN 0452 КОМАНДА 00 010 0000  КПУТ   СЧ    0
// GENERATED/FROM-LST kz.lst:413 N_GEN 0453 КОМАНДА 15 31 0000 ПВ ТБУФ(М15) ДАЙ
// АБЗАЦ ,ПОЛУЧИТЬ АБЗАЦ ПОД КЗ1
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000067104516
    emit_word(W_0183, f);
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST kz.lst:414 N_GEN 0454 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST kz.lst:415 N_GEN 0455 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000300360070
    emit_word(W_0184, f);
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST kz.lst:416 N_GEN 0456 КОМАНДА 00 040 0006 УИ М6 ; М6 :=
// АДРЕС ЛИСТА
// GENERATED/FROM-LST kz.lst:417 N_GEN 0457 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000600360076
    emit_word(W_0185, f);
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST kz.lst:418 N_GEN 0458 КОМАНДА 07 015 0043 10043 ИЛИ КУСКЗ1
// GENERATED/FROM-LST kz.lst:419 N_GEN 0459 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/N2 R: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3415004300130606
    emit_word(W_0186, f);
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST kz.lst:420 N_GEN 0460 КОМАНДА 07 000 0043 10043 ЗП КУСКЗ1
// КУС КЗ1 ,СОХРАНИТЬ КУС
// GENERATED/FROM-LST kz.lst:421 N_GEN 0461 КОМАНДА 14 044 0016 УИИ М16(М14) ;
// М16 := 0 (АДРЕС ПЕРЕХОДА В КЗ1
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400004360440016
    emit_word(W_0187, f);
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST kz.lst:422 N_GEN 0462 КОМАНДА 06 045 0016  СЛИ   М16(М6)
// GENERATED/FROM-LST kz.lst:423 N_GEN 0463 КОМАНДА 14 35 0000 ПИНО ФИЗОБМ(М14)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3045001663505176
    emit_word(W_0188, f);
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST kz.lst:424 N_GEN 0464 КОМАНДА 07 22 00312 10312 МОДА КЗ18А
// GENERATED/FROM-LST kz.lst:425 N_GEN 0465 КОМАНДА 16 24 00000 УИА (М16) ; М16
// := 0
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620031272400000
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST kz.lst:426 N_GEN 0466 КОМАНДА 00 30 0000 ПБ ФИЗОБМ ЧТ КЗ1
// GENERATED/N2 L: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE kz.be:396 КЗ112 – ВЫДАЧА ПОСМЕРТНОГО СООБЩЕНИЯ
// COMMENT-SOURCE kz.be:397 "КЗ" НА ТЕЛЕТАЙП (ЧЕРЕЗ Э64).
// COMMENT-SOURCE kz.be:398 СНАЧАЛА ЗАПИСЫВАЕТ В ЯЧЕЙКУ КЛ ТЕКСТ
// COMMENT-SOURCE kz.be:399 ЗАВИСЯЩИЙ ОТ ВЕРСИИ ОТЛАДКИ (∧ОТЛ).
// COMMENT-SOURCE kz.be:400 ВХОД: Э64 КЗ112 – ВЫЗОВ ИЗ КЗ18А.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0300517602200000
    emit_word(W_0190, f);
    // === SECTION: КЗ112 ===
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST kz.lst:435 N_GEN 0474 КОМАНДА 07 000 0301 10301 КЗ112 ЗП
// КЛ
// GENERATED/FROM-LST kz.lst:436 N_GEN 0475 КОМАНДА 07 000 0301 10301  ЗП    КЛ
// COMMENT-SOURCE kz.be:402 записать 0 в КЛ (обнулить)
// PROVENANCE lst-code LST-PROVED  OBJECT 3400030134000301
    emit_word(W_0191, f);
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST kz.lst:438 N_GEN 0477 КОМАНДА 0000000040 000000 КОНД
// М20В’10’
// COMMENT-SOURCE kz.be:403 (дублирующая запись – очистка
// COMMENT-SOURCE kz.be:404 всей ячейки КЛ)
// COMMENT-SOURCE kz.be:405 маска или формат для печати
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000040000000
    emit_word(W_0192, f);
    // === SECTION: КЛ ===
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST kz.lst:442 N_GEN 0481 КОМАНДА 4005105014 426017 КЛ КОНД
// П’00ИТМ ’М32В’122’М40В’200’
// COMMENT-SOURCE kz.be:407 если ОТЛ включён
// COMMENT-SOURCE kz.be:409 , текст "ИТМ " для обычной версии
// COMMENT-SOURCE kz.be:410 продолжение текста
// COMMENT-SOURCE kz.be:411 завершение строки (175₈ – ↑)
// COMMENT-SOURCE kz.be:412 переход к общему завершению
// COMMENT-SOURCE kz.be:414 альтернативный текст для ОТЛ
// PROVENANCE lst-data LST-PROVED  OBJECT 4005105014426017
    emit_word(W_0193, f);
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST kz.lst:443 N_GEN 0482 КОМАНДА 1200744214 407450 КОНД П’И
// ВТ И’
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1200744214407450
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST kz.lst:444 N_GEN 0483 КОМАНДА 1300706103 420016 КОНД
// П’М.С.А.’
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1300706103420016
    emit_word(W_0195, f);
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST kz.lst:445 N_GEN 0484 КОМАНДА 1262244111 222045 КОНД
// П’ЛЕБЕДЕ’
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1262244111222045
    emit_word(W_0196, f);
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST kz.lst:446 N_GEN 0485 КОМАНДА 1042001710 026417 КОНД П’ВА
// АН ’
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1042001710026417
    emit_word(W_0197, f);
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST kz.lst:447 N_GEN 0486 КОМАНДА 1423046114 007450 КОНД
// П’СССР И’ !ДОБ. НИТИ
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1423046114007450
    emit_word(W_0198, f);
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST kz.lst:448 N_GEN 0487 КОМАНДА 0362106603 620055 КОНД П’ ВЦ
// АН’
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0362106603620055
    emit_word(W_0199, f);
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST kz.lst:449 N_GEN 0488 КОМАНДА 0363046114 230175 КОНД П’
// СССР0’В’175’
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0363046114230175
    emit_word(W_0200, f);
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST kz.lst:453 N_GEN 0492 КОМАНДА 3640000000 000000 КОНД
// М40В’172’ !БЕЗ НЕЕ ПОЯВЛ. ЛИШН. СТРОКА
// COMMENT-SOURCE kz.be:424 общая метка завершения
// PROVENANCE lst-data LST-PROVED  OBJECT 3640000000000000
    emit_word(W_0201, f);
    // === SECTION: КЗ18А ===
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST kz.lst:462 N_GEN 0501 КОМАНДА 07 010 0374 10374 КЗ18А СЧ
// ПРУПР
// GENERATED/FROM-LST kz.lst:463 N_GEN 0502 КОМАНДА 06 27 0000 ПЕ КЗ2-КЗ1(М6)
// ЗАДАЧА УПР. , ЕСЛИ НЕ 0 ПЕРЕХОД В К 2
// GENERATED/N2 R: +КЗ1/КЗ2=010000 -КЗ1/КЗ1=010000 +extra 00000
// COMMENT-SOURCE kz.be:428 КЗ18А – ТОЧКА ПРОДОЛЖЕНИЯ ПОСЛЕ ВЫЗОВА КЗ1.
// COMMENT-SOURCE kz.be:429 ВХОД: М6 – АДРЕС ЛИСТА С КЗ1,
// COMMENT-SOURCE kz.be:430 М14=0 (ПРИЗНАК ВОЗВРАТА ИЗ ФИЗОБМ).
// COMMENT-SOURCE kz.be:431 ПРОВЕРЯЕТ ПРУПР И ПРЕДЕЛ ДЛЯ ПЕРЕХОДА
// COMMENT-SOURCE kz.be:432 В КЗ2 ИЛИ БЮДЖ. ИНАЧЕ ВЫДАЁТ ПОСМЕРТНОЕ
// COMMENT-SOURCE kz.be:433 СООБЩЕНИЕ И ПЕРЕХОДИТ К ДСТ-КЗ1.
// COMMENT-SOURCE kz.be:435 загрузить признак "упр. задача"
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410037432700000
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST kz.lst:465 N_GEN 0504 КОМАНДА 00 010 0000  СЧ    ПРЕДЕЛ
// GENERATED/FROM-LST kz.lst:466 N_GEN 0505 КОМАНДА 00 011 0123  И     Е32
// GENERATED/N2 L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// COMMENT-SOURCE kz.be:436 если не 0 → переход в КЗ2
// COMMENT-SOURCE kz.be:437 (внутри загруженного КЗ1)
// COMMENT-SOURCE kz.be:438 загрузить конфигурацию системы
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010204000110123
    emit_word(W_0203, f);
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST kz.lst:467 N_GEN 0506 КОМАНДА 06 27 0000 ПЕ БЮД-КЗ1(М6)
// РАЗРЕШЕНО РАБОТАТЬ С БЮДЖЕТОМ
// GENERATED/N2 L: +КЗ1/БЮД=011074 -КЗ1/КЗ1=010000 +extra 00000
// COMMENT-SOURCE kz.be:439 проверить бит Е32 (бюджет разрешён?)
// COMMENT-SOURCE kz.be:441 , если да → переход в БЮД (внутри КЗ1)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3270107402200000
    emit_word(W_0204, f);
    // === SECTION: КЗ18А1 ===
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST kz.lst:472 N_GEN 0508 КОМАНДА 07 22 00320 10320 КЗ18А1
// МОДА ВЫКИД3
// GENERATED/FROM-LST kz.lst:473 N_GEN 0509 КОМАНДА 01 34 00000 ПИО (М1) ПРИШЛИ
// ИЗ ЗАДАЧИ ВВОДА , ЕСЛИ М1=0 ПРИШЛИ ИЗ
// COMMENT-SOURCE kz.be:442 адрес возврата (ВЫКИД3)
// PROVENANCE lst-code LST-PROVED  OBJECT 3620032007400000
    emit_word(W_0205, f);
    // === SECTION: .С1 ===
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST kz.lst:478 N_GEN 0513 КОМАНДА 07 064 0277 10277 Э64 КЗ112
// ПЕЧАТЬ ПОСМЕРТН.ВЫДАЧИ , ВЫДАТЬ ТЕКСТ КЗ НА ТТ З Н Т
// COMMENT-SOURCE kz.be:443 если М1=0 → пришли из
// COMMENT-SOURCE kz.be:444 задачи ввода (В1К), к ВЫКИД3
// COMMENT-SOURCE kz.be:445 (не используется) если учёт выкл.
// COMMENT-SOURCE kz.be:446 загрузить КУС для ПГС
// COMMENT-SOURCE kz.be:447 печать учёта
// COMMENT-SOURCE kz.be:449 метка для случая без учёта
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000034640277
    emit_word(W_0206, f);
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST kz.lst:480 N_GEN 0515 КОМАНДА 06 30 0000 ПБ ДСТ-КЗ1(М6)
// GENERATED/N2 L: +КЗ1/ДСТ=011571 -КЗ1/КЗ1=010000 +extra 00000
// COMMENT-SOURCE kz.be:450 выдать текст КЗ на ТТ
// COMMENT-SOURCE kz.be:451 метка завершения условной компиляции
// COMMENT-SOURCE kz.be:452 переход к ДСТ внутри загруженного КЗ1
// COMMENT-SOURCE kz.be:454 ВЫКИД3 – ВОЗВРАТ ЛИСТА КЗ1 ПОСЛЕ ЗАВЕРШЕНИЯ.
// COMMENT-SOURCE kz.be:455 ВХОД: М6 – АДРЕС ЛИСТА, М14=0.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3300157102200000
    emit_word(W_0207, f);
    // === SECTION: ВЫКИД3 ===
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST kz.lst:486 N_GEN 0520 КОМАНДА 07 010 0043 10043 ВЫКИД3 СЧ
// КУСКЗ1 НЕОБХОДИМО ОТДАТЬ ЛИСТ , ЗАГРУЗИТЬ КУС
// GENERATED/FROM-LST kz.lst:487 N_GEN 0521 КОМАНДА 15 31  0000  ПВ    ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE kz.be:457 загрузить КУС
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410004367104516
    emit_word(W_0208, f);
    // === SECTION: ВС ===
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST kz.lst:493 N_GEN 0527 КОМАНДА 00 24 02003 ВС УИА 1027
// GENERATED/FROM-LST kz.lst:494 N_GEN 0528 КОМАНДА 00 010 0000  СЧ    ШКИВ
// GENERATED/N2 R: +ДИСП70/ШКИВ=002077 +extra 00000
// COMMENT-SOURCE kz.be:458 вернуть лист (освободить)
// COMMENT-SOURCE kz.be:460 ВС – ЗАВЕРШЕНИЕ РАБОТЫ КЗ.
// COMMENT-SOURCE kz.be:461 УСТАНАВЛИВАЕТ БИТ Е36 В ШКИВ И ВЫХОДИТ
// COMMENT-SOURCE kz.be:462 ЧЕРЕЗ БЛИСКН.
// COMMENT-SOURCE kz.be:464 блокировка прерываний
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200300102077
    emit_word(W_0209, f);
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST kz.lst:495 N_GEN 0529 КОМАНДА 00 015 0117  ИЛИ   Е36
// GENERATED/FROM-LST kz.lst:496 N_GEN 0530 КОМАНДА 00 000 0000  ЗП    ШКИВ
// GENERATED/N2 R: +ДИСП70/ШКИВ=002077 +extra 00000
// COMMENT-SOURCE kz.be:465 загрузить шкалу инициатив
// COMMENT-SOURCE kz.be:466 установить бит Е36 (качка?)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015011700002077
    emit_word(W_0210, f);
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST kz.lst:498 N_GEN 0532 КОМАНДА 00 010 0117  СЧ    Е36
// GENERATED/FROM-LST kz.lst:499 N_GEN 0533 КОМАНДА 00 30  0000  ПБ    БЛИСКН
// GENERATED/N2 R: +ДИСП70/БЛИСКН=004510 +extra 00000
// COMMENT-SOURCE kz.be:467 обновить
// COMMENT-SOURCE kz.be:468 метка "нет времени"
// COMMENT-SOURCE kz.be:469 загрузить бит Е36
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010011703004510
    emit_word(W_0211, f);
    // === SECTION: ВКЛВОЧ ===
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST kz.lst:511 N_GEN 0545 КОМАНДА 11 010 0007 ВКЛВОЧ СЧ 7(М11)
// GENERATED/FROM-LST kz.lst:512 N_GEN 0546 КОМАНДА 00 036 0075  СДА   64-3
// COMMENT-SOURCE kz.be:470 исключить нерезидент без освобождения
// COMMENT-SOURCE kz.be:471 листов (КЗ остаётся в памяти)
// COMMENT-SOURCE kz.be:474 ВКЛВОЧ – ВКЛЮЧЕНИЕ ЗАДАЧИ В ОЧЕРЕДЬ Б.К.
// COMMENT-SOURCE kz.be:475 С УЧЁТОМ ВЕСА (ПРИОРИТЕТА).
// COMMENT-SOURCE kz.be:476 ВХОД: М11 – АДРЕС ЗАПИСИ ВКЛЮЧАЕМОЙ ЗАДАЧИ,
// COMMENT-SOURCE kz.be:477 М13 – БАЗА БОЛЬШОГО КАТАЛОГА.
// COMMENT-SOURCE kz.be:478 ИСПОЛЬЗУЕТ: М15, М16, РЯ5.
// COMMENT-SOURCE kz.be:479 ПЕРЕХОДИТ К ПОСТОЧ ИЛИ ВЫЗЫВАЕТ ВИ ДЛЯ
// COMMENT-SOURCE kz.be:480 ВСТАВКИ ЗАДАЧИ В ЦЕПОЧКУ.
// COMMENT-SOURCE kz.be:482 загрузить 7-е слово записи (вес/ссылка)
// PROVENANCE lst-code LST-PROVED  OBJECT 4410000700360075
    emit_word(W_0212, f);
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST kz.lst:513 N_GEN 0547 КОМАНДА 00 036 0132  СДА   64+26
// GENERATED/FROM-LST kz.lst:514 N_GEN 0548 КОМАНДА 00 012 0000  НТЖ   П77777
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 20000
// COMMENT-SOURCE kz.be:483 сдвинуть влево на 3
// COMMENT-SOURCE kz.be:484 сдвинуть вправо на 26 (выделить вес)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036013200120166
    emit_word(W_0213, f);
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST kz.lst:515 N_GEN 0549 КОМАНДА 07 000 0372 10372 ЗП РЯ5 ВЕС
// ВКЛЮЧАЕМОЙ ЗАДАЧИ , СОХРАНИТЬ ВЕС
// GENERATED/FROM-LST kz.lst:516 N_GEN 0550 КОМАНДА 13 044 0016  УИИ   М16(М13)
// COMMENT-SOURCE kz.be:485 инвертировать (получить абсолютный вес?)
// COMMENT-SOURCE kz.be:486 сохранить вес
// PROVENANCE lst-code LST-PROVED  OBJECT 3400037254440016
    emit_word(W_0214, f);
    // === SECTION: ПОИСК ===
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST kz.lst:517 N_GEN 0551 КОМАНДА 16 044 0015 ПОИСК УИИ
// М15(М16)
// GENERATED/FROM-LST kz.lst:518 N_GEN 0552 КОМАНДА 15 010 0007  СЧ    7(М15)
// COMMENT-SOURCE kz.be:487 М16 := начало б.к. (М13)
// COMMENT-SOURCE kz.be:488 М15 := предыдущая запись (начало)
// PROVENANCE lst-code LST-PROVED  OBJECT 7044001564100007
    emit_word(W_0215, f);
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST kz.lst:519 N_GEN 0553 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST kz.lst:520 N_GEN 0554 КОМАНДА 07 26 00335 10335 ПО ПОСТОЧ
// ВСЕ З-ЧИ В БК1 ПРОСМОТРЕНЫ , ЕСЛИ 0
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// COMMENT-SOURCE kz.be:489 загрузить 7-е слово предыдущей
// COMMENT-SOURCE kz.be:490 выделить ссылку (младшие 10 бит)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023136600335
    emit_word(W_0216, f);
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST kz.lst:522 N_GEN 0556 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST kz.lst:523 N_GEN 0557 КОМАНДА 13 045 0016 СЛИ М16(М13)
// АДРЕС ОЧЕРЕДНОЙ ЗАДАЧИ , АБСОЛЮТНЫЙ АДРЕС Й А РЕ
// COMMENT-SOURCE kz.be:491 если 0 →
// COMMENT-SOURCE kz.be:492 цепочка кончилась, переход к ПОСТОЧ
// COMMENT-SOURCE kz.be:493 иначе М16 := адрес следующей записи
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001654450016
    emit_word(W_0217, f);
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST kz.lst:524 N_GEN 0558 КОМАНДА 16 010 0007  СЧ    7(М16)
// GENERATED/FROM-LST kz.lst:525 N_GEN 0559 КОМАНДА 00 036 0075  СДА   64-3
// COMMENT-SOURCE kz.be:494 абсолютный адрес
// COMMENT-SOURCE kz.be:495 загрузить вес очередной задачи
// PROVENANCE lst-code LST-PROVED  OBJECT 7010000700360075
    emit_word(W_0218, f);
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST kz.lst:526 N_GEN 0560 КОМАНДА 00 036 0132  СДА   64+26
// GENERATED/FROM-LST kz.lst:527 N_GEN 0561 КОМАНДА 00 012 0000 НТЖ П77777 ВЕС
// ОЧЕРЕДНОЙ ЗАДАЧИ
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 20000
// COMMENT-SOURCE kz.be:496 выделить вес
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036013200120166
    emit_word(W_0219, f);
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST kz.lst:528 N_GEN 0562 КОМАНДА 07 006 0372 10372  ВЧОБ  РЯ5
// GENERATED/FROM-LST kz.lst:529 N_GEN 0563 КОМАНДА 07 27 00327 10327 ПЕ ПОИСК
// ВЕС ВКЛЮЧАЕМОЙ З-ЧИ МЕНЬШЕ , ЕСЛИ МЕНЬ Е
// COMMENT-SOURCE kz.be:499 сравнить с весом включаемой задачи
// PROVENANCE lst-code LST-PROVED  OBJECT 3406037236700327
    emit_word(W_0220, f);
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST kz.lst:531 N_GEN 0565 КОМАНДА 15 010 0007 ПОСТОЧ СЧ 7(М15)
// GENERATED/FROM-LST kz.lst:533 N_GEN 0567 КОМАНДА 11 012 0007  НТЖ   7(М11)
// COMMENT-SOURCE kz.be:500 если меньше →
// COMMENT-SOURCE kz.be:501 продолжить поиск (нужно вставить раньше)
// COMMENT-SOURCE kz.be:502 нашли место: загрузить ссылку из
// COMMENT-SOURCE kz.be:503 предыдущей записи
// PROVENANCE lst-code LST-PROVED  OBJECT 6410000744120007
    emit_word(W_0221, f);
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST kz.lst:536 N_GEN 0568 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST kz.lst:537 N_GEN 0569 КОМАНДА 11 012 0007  НТЖ   7(М11)
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// COMMENT-SOURCE kz.be:504 сбросить старую ссылку
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023144120007
    emit_word(W_0222, f);
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST kz.lst:538 N_GEN 0570 КОМАНДА 11 000 0007 ЗП 7(М11) ССЫЛКА
// ИЗ ВКЛЮЧАЕМОЙ ЗАДАЧИ , ОБНОВИТЬ
// GENERATED/FROM-LST kz.lst:539 N_GEN 0571 КОМАНДА 00 042 0011  СЧИ   М11
// COMMENT-SOURCE kz.be:506 вставить новую ссылку (М11)
// COMMENT-SOURCE kz.be:507 обновить
// PROVENANCE lst-code LST-PROVED  OBJECT 4400000700420011
    emit_word(W_0223, f);
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST kz.lst:540 N_GEN 0572 КОМАНДА 15 012 0007  НТЖ   7(М15)
// GENERATED/FROM-LST kz.lst:541 N_GEN 0573 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// COMMENT-SOURCE kz.be:508 загрузить адрес включаемой задачи
// COMMENT-SOURCE kz.be:509 сбросить старую ссылку в предыдущей
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6412000700110231
    emit_word(W_0224, f);
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST kz.lst:542 N_GEN 0574 КОМАНДА 15 012 0007  НТЖ   7(М15)
// GENERATED/FROM-LST kz.lst:543 N_GEN 0575 КОМАНДА 07 30 00047 10047  ПБ    ВИ
// COMMENT-SOURCE kz.be:511 установить ссылку на включаемую
// PROVENANCE lst-code LST-PROVED  OBJECT 6412000737000047
    emit_word(W_0225, f);
    // === SECTION: ВСЕЗ ===
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST kz.lst:551 N_GEN 0583 КОМАНДА 07 010 0345 10345 ВСЕЗ СЧ
// РЯ1
// GENERATED/FROM-LST kz.lst:552 N_GEN 0584 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE kz.be:512 вызвать ВИ для записи в 7-е слово
// COMMENT-SOURCE kz.be:513 предыдущей (завершение вставки)
// COMMENT-SOURCE kz.be:516 ВСЕЗ – ВСЕ ЗАДАЧИ ВО 2-М Б.К. ОБРАБОТАНЫ.
// COMMENT-SOURCE kz.be:517 ПЕРЕЧИТЫВАЕТ ШИФРЫ И ОБНУЛЯЕТ СЧЁТЧИК.
// COMMENT-SOURCE kz.be:518 ВХОД: РЯ1, М14.
// COMMENT-SOURCE kz.be:520 загрузить КУС чтения шифров
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410034573105176
    emit_word(W_0226, f);
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST kz.lst:553 N_GEN 0585 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST kz.lst:554 N_GEN 0586 КОМАНДА 14 000 0601 ЗП ’601’(М14)
// COMMENT-SOURCE kz.be:521 прочитать шифры ещё раз
// COMMENT-SOURCE kz.be:522 очистить
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000060000601
    emit_word(W_0227, f);
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST kz.lst:555 N_GEN 0587 КОМАНДА 07 000 0371 10371 ВСЗ ЗП РЯ4
// GENERATED/FROM-LST kz.lst:557 N_GEN 0589 КОМАНДА 07 30 00221 10221 ПБ ПРО ВО
// 2 КАТ.НЕТ ЗАД , ПЕРЕХОД К ПРО (ПРОДОЛЖИТЬ)
// COMMENT-SOURCE kz.be:523 обнулить счётчик задач во 2-м б.к.
// COMMENT-SOURCE kz.be:524 обнулить РЯ4 (признак "есть задачи
// COMMENT-SOURCE kz.be:525 во 2-м б.к.")
// PROVENANCE lst-code LST-PROVED  OBJECT 3400037137000221
    emit_word(W_0228, f);
    // === SECTION: РЯ1 ===
    // --- WORD 0229 @ 010345 ---
// COMMENT-SOURCE kz.be:526 переход к ПРО (продолжить)
// COMMENT-SOURCE kz.be:529 РАБОЧИЕ ЯЧЕЙКИ МОДУЛЯ КЗ
// COMMENT-SOURCE kz.be:531 рабочая ячейка 1 (КУС чтения шифров)
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0229, f);
    // === SECTION: РЯ2 ===
    // --- WORD 0230 @ 010346 ---
// COMMENT-SOURCE kz.be:532 рабочая ячейка 2 (КУС 2-го б.к.)
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0230, f);
    // === SECTION: СТАТЗ ===
    // --- WORD 0231 @ 010347 ---
// COMMENT-SOURCE kz.be:533 локальная таблица статистики (20 слов)
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0231, f);
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0232, f);
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0233, f);
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0234, f);
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0235, f);
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0236, f);
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0237, f);
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0238, f);
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0239, f);
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0240, f);
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0241, f);
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0242, f);
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0243, f);
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0244, f);
    // --- WORD 0245 @ 010365 ---
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0245, f);
    // --- WORD 0246 @ 010366 ---
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0246, f);
    // --- WORD 0247 @ 010367 ---
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0247, f);
    // --- WORD 0248 @ 010370 ---
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0248, f);
    // --- WORD 0249 @ 010371 ---
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0249, f);
    // --- WORD 0250 @ 010372 ---
// GENERATED/FROM-LST: no kz.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0250, f);
    // === SECTION: СТПАСП ===
    // --- WORD 0251 @ 010373 ---
// COMMENT-SOURCE kz.be:534 сохранённый стандартный паспорт
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0251, f);
    // === SECTION: ПРУПР ===
    // --- WORD 0252 @ 010374 ---
// GENERATED/FROM-LST kz.lst:566 N_GEN 0598 КОМАНДА 0000000000 000000 ПРУПР КОНД
// В’0’
// COMMENT-SOURCE kz.be:535 признак "упр. задача" (0 – нет)
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0252, f);
    // --- WORD 0253 @ 010375 ---
// GENERATED/FROM-LST kz.lst:574 N_GEN 0606 КОМАНДА 14 24 0000 МСС УИА
// БЮДЖ-КЗ1(М14)
// GENERATED/FROM-LST kz.lst:576 N_GEN 0608 КОМАНДА 07 30 00267 10267 ПБ КПУТ НА
// ВЫЗОВ БЮДЖЕНОЙ СИСТЕМЫ , ПЕРЕХОД К ЗАГРУЗКЕ КЗ1 УЗК К
// GENERATED/N2 L: +КЗ1/БЮДЖ=011122 -КЗ1/КЗ1=010000 +extra 00000
// COMMENT-SOURCE kz.be:538 МСС – ПЕРЕХОД К БЮДЖЕТНОЙ СИСТЕМЕ.
// COMMENT-SOURCE kz.be:539 ВЫЗЫВАЕТСЯ ИЗ ВЫКИД2 ПРИ НАЛИЧИИ БЮДЖЕТА.
// COMMENT-SOURCE kz.be:540 УСТАНАВЛИВАЕТ М14 НА БЮДЖ-КЗ1 И ПЕРЕХОДИТ
// COMMENT-SOURCE kz.be:541 К КПУТ (ДОЗАГРУЗКА КЗ1).
// COMMENT-SOURCE kz.be:543 смещение для перехода в блок БЮДЖ
// COMMENT-SOURCE kz.be:544 внутри загружаемого модуля КЗ1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6240112237000267
    emit_word(W_0253, f);
    // === SECTION: Е29П28 ===
    // --- WORD 0254 @ 010376 ---
// GENERATED/FROM-LST kz.lst:578 N_GEN 0610 КОМАНДА 0000003000 000000 Е29П28
// КОНД М27В’3’
// COMMENT-SOURCE kz.be:545 переход к загрузке КЗ1
// COMMENT-SOURCE kz.be:546 (КПУТ выполняет чтение КЗ1)
// PROVENANCE lst-data LST-PROVED  OBJECT 0000003000000000
    emit_word(W_0254, f);
    fclose(f);
    return 0;
}
