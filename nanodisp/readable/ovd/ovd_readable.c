// ovd_readable.c - editable C source for ОВД (batchC).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/ovd.lst
// SHA256 LST : aeb25a700bc3b5c3385be81c71ecaa23d2242b25bbf0e32edf491fecc8cff067
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/ovd.be
// SHA256 BE  : 1b4d18b32c964d67075521137c5a6c9500f4814d761e5ede9d2375d18335010c
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/ovd.be.tab
// SHA256 TAB : 6bf7887ff038e34d9f280035ec4317cd02fe5272e92cd1df0fce386a9abc5ecd
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/ovd.from_nano.bin
// SHA256 REF : 44df0997ea8935f706f9214f72db2597e3835f52c59ff2c86dba2f1ccf546d5e
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/ovd.etalon.bin
// SHA256 ETALON:
// 44df0997ea8935f706f9214f72db2597e3835f52c59ff2c86dba2f1ccf546d5e
// ЗОНА зонгп 430610 (0610, cache G0610-L1, offset 0o0).
// NOTE: zone-cache etalon != REF; REF is the byte gate.
// ДЛИНА ПРОГ=01636 (926 words, 5556 bytes), base 010000(8), src 'ovd'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: ovd.lst / ovd.be; owner/address from ovd.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments from the autocode source are tagged [src.be:N] below.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchC-port/ovd.readable.c.bin";
static const char *SYM_DIP = "ДИП"; // owner МОТТ; ovd.be ВНЕШ
static const char *SYM_N = "Н"; // owner МОТТ; ovd.be ВНЕШ
static const char *SYM_IZAKHV = "ИЗАХВ"; // owner СОСТАВ; ovd.be ВНЕШ
static const char *SYM_TEREZA = "ТЕРЕЗА"; // owner ДИСП70; ovd.be ВНЕШ
static const char *SYM_PZ = "ПЗ"; // owner ДИСП70; ovd.be ВНЕШ
static const char *SYM_ZONY = "ЗОНЫ"; // owner ДИСП70; ovd.be ВНЕШ
static const char *SYM_AVOS = "АВОС"; // owner ДИСП70; ovd.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; ovd.be ВНЕШ
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; ovd.be ВНЕШ
static const char *SYM_E44P41 = "Е44П41"; // owner ДИСП70; ovd.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; ovd.be ВНЕШ
static const char *SYM_EK9 = "ЭК9"; // owner ДИСП70; ovd.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; ovd.be ВНЕШ
static const char *SYM_CH1D = "Ч1Д"; // owner ДИСП70; ovd.be ВНЕШ
static const char *SYM_P6 = "П6"; // owner ДИСП70; ovd.be ВНЕШ
static const char *SYM_P5 = "П5"; // owner ДИСП70; ovd.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; ovd.be ВНЕШ
static const char *SYM_P23 = "П23"; // owner ДИСП70; ovd.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; ovd.be ВНЕШ
static const char *SYM_E40P1 = "Е40П1"; // owner ДИСП70; ovd.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; ovd.be ВНЕШ
static const char *SYM_P60 = "П60"; // owner ДИСП70; ovd.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; ovd.be ВНЕШ
static const char *SYM_P12 = "П12"; // owner ДИСП70; ovd.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; ovd.be ВНЕШ
static const char *SYM_E48P16 = "Е48П16"; // owner ДИСП70; ovd.be ВНЕШ
static const char *SYM_CH01D = "Ч01Д"; // owner ДИСП70; ovd.be ВНЕШ
static const char *SYM_MSHGP = "МШГП"; // owner ДИСП70; ovd.be ВНЕШ
static const char *SYM_TSL = "ТСЛ"; // owner ДИСП70; ovd.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner ДИСП70; ovd.be ВНЕШ
static const char *SYM_TV40 = "ТВ40"; // owner ДИСП70; ovd.be ВНЕШ
static const char *SYM_NT = "НТ"; // owner НРОТ; ovd.be ВНЕШ
static const char *SYM_NZ = "НЗ"; // owner НРОТ; ovd.be ВНЕШ
static const char *SYM_E64 = "Э64"; // owner НРОТ; ovd.be ВНЕШ
static const char *SYM_KTUS = "КТУС"; // owner НРОТ; ovd.be ВНЕШ
static const char *SYM_RIPO1 = "РИПО1"; // owner НРОТ; ovd.be ВНЕШ
static const char *SYM_ISKM = "ИСКМ"; // owner НРОТ; ovd.be ВНЕШ
static const char *SYM_GDE = "ГДЕ"; // owner НРОТ; ovd.be ВНЕШ
static const char *SYM_OTK2 = "ОТК2"; // owner НРОТ; ovd.be ВНЕШ
static const char *SYM_OTKPR = "ОТКПР"; // owner НРОТ; ovd.be ВНЕШ
static const char *SYM_NOSTOR = "NОSТОР"; // owner НРОТ; ovd.be ВНЕШ
static const char *SYM_OSH = "ОШ"; // owner НРОТ; ovd.be ВНЕШ
static const char *SYM_VYZKOD = "ВЫЗКОД"; // owner НРОТ; ovd.be ВНЕШ
static const char *SYM_ZAPVYKH = "ЗАПВЫХ"; // owner БОЭК1; ovd.be ВНЕШ
static const char *SYM_VSHGP = "ВШГП"; // owner ВИСП; ovd.be ВНЕШ
static const char *SYM_E48P41 = "Е48П41"; // owner КИТ; ovd.be ВНЕШ
static const char *SYM_SHKRDO = "ШКРДО"; // owner КИТ; ovd.be ВНЕШ
static const char *SYM_DSTOP = "ДСТОП"; // owner КИТ; ovd.be ВНЕШ
static const char *SYM_SHKOTL = "ШКОТЛ"; // owner МОТТ; ovd.be ВНЕШ
static const char *SYM_SHZNKT = "ШЗНКТ"; // owner МОТТ; ovd.be ВНЕШ
static const char *SYM_SHZPRIM = "ШЗПРИМ"; // owner МОТТ; ovd.be ВНЕШ
static const char *SYM_SHKVID = "ШКВИД"; // owner МОТТ; ovd.be ВНЕШ
static const char *TEXT_00 = "‘^ _ _ 9 _ _";
// N_GEN 0057 ovd.lst:70 OBJECT 4640000002200000 [PROVED]
static const char *TEXT_01 = "F А^ _ ⏨^ ⏨^ _";
// N_GEN 0060 ovd.lst:74 OBJECT 2012000044110000 [PROVED]
static const char *TEXT_02 = "2 А , \"^ ’^ ⩾^";
// N_GEN 0100 ovd.lst:116 OBJECT 0042001567115717 [TESTED]
static const char *TEXT_03 = "+ 4 _ А 0^ 4";
// N_GEN 0102 ovd.lst:118 OBJECT 0240200010100004 [PROVED]
static const char *TEXT_04 = "1 ⏨^ _ 2 _ ,";
// N_GEN 0112 ovd.lst:128 OBJECT 0031000000400015 [PROVED]
static const char *TEXT_05 = "2 _ , 2 А 6";
// N_GEN 0120 ovd.lst:136 OBJECT 0040001500420006 [PROVED]
static const char *TEXT_06 = "9 _ _ 3 W /^";
// N_GEN 0124 ovd.lst:141 OBJECT 0220000000645614 [PROVED]
static const char *TEXT_07 = "Z^ _ _ 9 _ _";
// N_GEN 0127 ovd.lst:146 OBJECT 6300000002200000 [PROVED]
static const char *TEXT_08 = "␤ _ 4^ Г Д Е";
// N_GEN 0169 ovd.lst:189 OBJECT 3700020410622045 [TESTED]
static const char *TEXT_09 = "␤ _ Т^ 9 _ _";
// N_GEN 0177 ovd.lst:197 OBJECT 3700026202200000 [TESTED]
static const char *TEXT_10 = "+ 4 _ А _ _";
// N_GEN 0178 ovd.lst:199 OBJECT 0240200010000000 [PROVED]
static const char *TEXT_11 = "+ _ 3 I^ F 2";
// N_GEN 0182 ovd.lst:203 OBJECT 0240000360440002 [PROVED]
static const char *TEXT_12 = "␤ _ Р^ 9 _ _";
// N_GEN 0300 ovd.lst:329 OBJECT 3700026002200000 [TESTED]
static const char *TEXT_13 = "2^ F 2 В F .";
// N_GEN 0316 ovd.lst:349 OBJECT 4044000210440016 [PROVED]
static const char *TEXT_14 = "⩽ _ _ _ А^ ′";
// N_GEN 0348 ovd.lst:381 OBJECT 2340000000120137 [PROVED]
static const char *TEXT_15 = "Р _ 5 Ы 0^ 1";
// N_GEN 0350 ovd.lst:383 OBJECT 1400000516500001 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: ovd.lst КОМАНДА/N ГЕН; ovd.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 926 // ДЛИНА ПРОГ=01636
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000001_DIP = 1; // 0000001(8) ДИП owner МОТТ; ovd.be ВНЕШ
static const int A_000011_N = 9; // 0000011(8) Н owner МОТТ; ovd.be ВНЕШ
static const int A_000031_IZAKHV = 25;
// 0000031(8) ИЗАХВ owner СОСТАВ; ovd.be ВНЕШ
static const int A_000075_TEREZA = 61;
// 0000075(8) ТЕРЕЗА owner ДИСП70; ovd.be ВНЕШ
static const int A_000100_PZ = 64; // 0000100(8) ПЗ owner ДИСП70; ovd.be ВНЕШ
static const int A_000102_ZONY = 66;
// 0000102(8) ЗОНЫ owner ДИСП70; ovd.be ВНЕШ
static const int A_000104_AVOS = 68;
// 0000104(8) АВОС owner ДИСП70; ovd.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; ovd.be ВНЕШ
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; ovd.be ВНЕШ
static const int A_000167_E44P41 = 119;
// 0000167(8) Е44П41 owner ДИСП70; ovd.be ВНЕШ
static const int A_000172_P77 = 122; // 0000172(8) П77 owner ДИСП70; ovd.be ВНЕШ
static const int A_000203_EK9 = 131; // 0000203(8) ЭК9 owner ДИСП70; ovd.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; ovd.be ВНЕШ
static const int A_000245_CH1D = 165;
// 0000245(8) Ч1Д owner ДИСП70; ovd.be ВНЕШ
static const int A_000373_P6 = 251; // 0000373(8) П6 owner ДИСП70; ovd.be ВНЕШ
static const int A_000375_P5 = 253; // 0000375(8) П5 owner ДИСП70; ovd.be ВНЕШ
static const int A_000436_P17 = 286; // 0000436(8) П17 owner ДИСП70; ovd.be ВНЕШ
static const int A_000450_P23 = 296; // 0000450(8) П23 owner ДИСП70; ovd.be ВНЕШ
static const int A_000513_P3 = 331; // 0000513(8) П3 owner ДИСП70; ovd.be ВНЕШ
static const int A_000514_E40P1 = 332;
// 0000514(8) Е40П1 owner ДИСП70; ovd.be ВНЕШ
static const int A_000515_P37 = 333; // 0000515(8) П37 owner ДИСП70; ovd.be ВНЕШ
static const int A_000531_P60 = 345; // 0000531(8) П60 owner ДИСП70; ovd.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; ovd.be ВНЕШ
static const int A_000547_P12 = 359; // 0000547(8) П12 owner ДИСП70; ovd.be ВНЕШ
static const int A_001163_P7 = 627; // 0001163(8) П7 owner ДИСП70; ovd.be ВНЕШ
static const int A_001414_E48P16 = 780;
// 0001414(8) Е48П16 owner ДИСП70; ovd.be ВНЕШ
static const int A_002050_CH01D = 1064;
// 0002050(8) Ч01Д owner ДИСП70; ovd.be ВНЕШ
static const int A_002202_MSHGP = 1154;
// 0002202(8) МШГП owner ДИСП70; ovd.be ВНЕШ
static const int A_002365_TSL = 1269;
// 0002365(8) ТСЛ owner ДИСП70; ovd.be ВНЕШ
static const int A_002650_E24P1 = 1448;
// 0002650(8) Е24П1 owner ДИСП70; ovd.be ВНЕШ
static const int A_004442_TV40 = 2338;
// 0004442(8) ТВ40 owner ДИСП70; ovd.be ВНЕШ
static const int A_010032_NT = 4122; // 0010032(8) НТ owner НРОТ; ovd.be ВНЕШ
static const int A_010033_NZ = 4123; // 0010033(8) НЗ owner НРОТ; ovd.be ВНЕШ
static const int A_010037_E64 = 4127; // 0010037(8) Э64 owner НРОТ; ovd.be ВНЕШ
static const int A_010042_KTUS = 4130;
// 0010042(8) КТУС owner НРОТ; ovd.be ВНЕШ
static const int A_010061_RIPO1 = 4145;
// 0010061(8) РИПО1 owner НРОТ; ovd.be ВНЕШ
static const int A_010133_ISKM = 4187;
// 0010133(8) ИСКМ owner НРОТ; ovd.be ВНЕШ
static const int A_010204_GDE = 4228; // 0010204(8) ГДЕ owner НРОТ; ovd.be ВНЕШ
static const int A_010213_OTK2 = 4235;
// 0010213(8) ОТК2 owner НРОТ; ovd.be ВНЕШ
static const int A_010230_OTKPR = 4248;
// 0010230(8) ОТКПР owner НРОТ; ovd.be ВНЕШ
static const int A_010246_NOSTOR = 4262;
// 0010246(8) NОSТОР owner НРОТ; ovd.be ВНЕШ
static const int A_010260_OSH = 4272; // 0010260(8) ОШ owner НРОТ; ovd.be ВНЕШ
static const int A_010262_VYZKOD = 4274;
// 0010262(8) ВЫЗКОД owner НРОТ; ovd.be ВНЕШ
static const int A_015717_ZAPVYKH = 7119;
// 0015717(8) ЗАПВЫХ owner БОЭК1; ovd.be ВНЕШ
static const int A_017762_VSHGP = 8178;
// 0017762(8) ВШГП owner ВИСП; ovd.be ВНЕШ
static const int A_072116_E48P41 = 29774;
// 0072116(8) Е48П41 owner КИТ; ovd.be ВНЕШ
static const int A_072312_SHKRDO = 29898;
// 0072312(8) ШКРДО owner КИТ; ovd.be ВНЕШ
static const int A_072313_DSTOP = 29899;
// 0072313(8) ДСТОП owner КИТ; ovd.be ВНЕШ
static const int A_077002_SHKOTL = 32258;
// 0077002(8) ШКОТЛ owner МОТТ; ovd.be ВНЕШ
static const int A_077003_SHZNKT = 32259;
// 0077003(8) ШЗНКТ owner МОТТ; ovd.be ВНЕШ
static const int A_077011_SHZPRIM = 32265;
// 0077011(8) ШЗПРИМ owner МОТТ; ovd.be ВНЕШ
static const int A_077206_SHKVID = 32390;
// 0077206(8) ШКВИД owner МОТТ; ovd.be ВНЕШ
static const long long W_0000 = 549762106232;
// N_GEN 0011 ovd.lst:22 OBJECT 0010000030001570 [PROVED]
static const long long W_0001 = 105568037503866;
// N_GEN 0013 ovd.lst:24 OBJECT 3000157130001572 [PROVED]
static const long long W_0002 = 115462489538560;
// N_GEN 0015 ovd.lst:26 OBJECT 3220146453100000 [PROVED]
static const long long W_0003 = 2062715420678;
// N_GEN 0017 ovd.lst:28 OBJECT 0036010332700006 [PROVED]
static const long long W_0004 = 257285727781321;
// N_GEN 0019 ovd.lst:30 OBJECT 7240000032200711 [PROVED]
static const long long W_0005 = 222101355888685;
// N_GEN 0021 ovd.lst:32 OBJECT 6240000033000055 [PROVED]
static const long long W_0006 = 257835448041450;
// N_GEN 0023 ovd.lst:34 OBJECT 7247777622477752 [PROVED]
static const long long W_0007 = 115462371049472;
// N_GEN 0025 ovd.lst:36 OBJECT 3220145547100000 [PROVED]
static const long long W_0008 = 693208023052;
// N_GEN 0027 ovd.lst:38 OBJECT 0012054632600014 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0009 = 106117854257221;
// N_GEN 0029 ovd.lst:40 OBJECT 3010157500360105 [PROVED]
static const long long W_0010 = 117647952380714;
// N_GEN 0031 ovd.lst:42 OBJECT 3260001432201452 [PROVED]
static const long long W_0011 = 263333035442176;
// N_GEN 0033 ovd.lst:44 OBJECT 7370000002200000 [PROVED]
static const long long W_0012 = 169349090967577;
// N_GEN 0034 ovd.lst:46 OBJECT 4640265032200031 [TESTED] N2 L:
// +ДИСП70/Е24П1=002650 +extra 00000
static const long long W_0013 = 261683782238217;
// N_GEN 0036 ovd.lst:48 OBJECT 7340000070440011 [PROVED]
static const long long W_0014 = 169874570149908;
// N_GEN 0038 ovd.lst:50 OBJECT 4650000132200024 [PROVED]
static const long long W_0015 = 173722843513720;
// N_GEN 0040 ovd.lst:52 OBJECT 4740000030101570 [PROVED]
static const long long W_0016 = 2062749991088;
// N_GEN 0042 ovd.lst:54 OBJECT 0036010536600260 [TESTED] N2 R: +НРОТ/ОШ=010260
// -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0017 = 106117424841592;
// N_GEN 0044 ovd.lst:56 OBJECT 3010154332301570 [PROVED]
static const long long W_0018 = 619070554288;
// N_GEN 0046 ovd.lst:58 OBJECT 0011004336600260 [TESTED] N2 R: +НРОТ/ОШ=010260
// -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0019 = 169874412863488;
// N_GEN 0048 ovd.lst:60 OBJECT 4647777002200000 [PROVED]
static const long long W_0020 = 106117779808312;
// N_GEN 0049 ovd.lst:62 OBJECT 3010157044360070 [PROVED]
static const long long W_0021 = 105568014468520;
// N_GEN 0051 ovd.lst:64 OBJECT 3000157000102650 [TESTED] N2 R:
// +ДИСП70/Е24П1=002650 +extra 00000
static const long long W_0022 = 160392198264232;
// N_GEN 0053 ovd.lst:66 OBJECT 4436007000112650 [TESTED] N2 R:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0023 = 105568390415246;
// N_GEN 0055 ovd.lst:68 OBJECT 3000161632201616 [PROVED]
static const long long W_0024 = 169324791267328;
// N_GEN 0057 ovd.lst:70 OBJECT 4640000002200000 [PROVED]
static const long long W_0025 = 106117777129555;
// N_GEN 0058 ovd.lst:72 OBJECT 3010157032200123 [PROVED]
static const long long W_0026 = 71055948419072;
// N_GEN 0060 ovd.lst:74 OBJECT 2012000044110000 [PROVED]
static const long long W_0027 = 118198024421388;
// N_GEN 0062 ovd.lst:76 OBJECT 3270003720440014 [PROVED]
static const long long W_0028 = 115450126696448;
// N_GEN 0064 ovd.lst:78 OBJECT 3220012362500000 [PROVED]
static const long long W_0029 = 81913992249389;
// N_GEN 0066 ovd.lst:82 OBJECT 2250002632200055 [PROVED]
static const long long W_0030 = 186916983800617;
// N_GEN 0068 ovd.lst:84 OBJECT 5240000033001451 [PROVED]
static const long long W_0031 = 115449145556992;
// N_GEN 0070 ovd.lst:86 OBJECT 3220003123700000 [PROVED]
static const long long W_0032 = 106117860426638;
// N_GEN 0072 ovd.lst:88 OBJECT 3010157530001616 [PROVED]
static const long long W_0033 = 106117770371152;
// N_GEN 0074 ovd.lst:90 OBJECT 3010157000360120 [PROVED]
static const long long W_0034 = 105568114704918;
// N_GEN 0076 ovd.lst:92 OBJECT 3000157576401026 [PROVED]
static const long long W_0035 = 115450762264576;
// N_GEN 0078 ovd.lst:94 OBJECT 3220017153100000 [PROVED]
static const long long W_0036 = 106118145639293;
// N_GEN 0080 ovd.lst:96 OBJECT 3010161630001575 [PROVED]
static const long long W_0037 = 115462505103360;
// N_GEN 0082 ovd.lst:98 OBJECT 3220146546400000 [PROVED]
static const long long W_0038 = 115462506315776;
// N_GEN 0084 ovd.lst:100 OBJECT 3220146553100000 [PROVED]
static const long long W_0039 = 115460226547712;
// N_GEN 0086 ovd.lst:102 OBJECT 3220125562400000 [PROVED]
static const long long W_0040 = 115449487032320;
// N_GEN 0088 ovd.lst:104 OBJECT 3220005552400000 [PROVED]
static const long long W_0041 = 115462488326144;
// N_GEN 0090 ovd.lst:106 OBJECT 3220146446400000 [PROVED]
static const long long W_0042 = 692788593444;
// N_GEN 0092 ovd.lst:108 OBJECT 0012051532601444 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0043 = 693225881776;
// N_GEN 0094 ovd.lst:110 OBJECT 0012054736700260 [TESTED] N2 L:
// +ДИСП70/П12=000547 +extra 20000
static const long long W_0044 = 81363884311348;
// N_GEN 0096 ovd.lst:112 OBJECT 2240000133001464 [PROVED]
static const long long W_0045 = 115456033292288;
// N_GEN 0098 ovd.lst:114 OBJECT 3220066366400000 [PROVED]
static const long long W_0046 = 2336694770639;
// N_GEN 0100 ovd.lst:116 OBJECT 0042001567115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0047 = 11012298276868;
// N_GEN 0102 ovd.lst:118 OBJECT 0240200010100004 [PROVED]
static const long long W_0048 = 10995172901730;
// N_GEN 0104 ovd.lst:120 OBJECT 0240000330001542 [PROVED]
static const long long W_0049 = 2130501664768;
// N_GEN 0106 ovd.lst:122 OBJECT 0037001362700000 [PROVED]
static const long long W_0050 = 2336703382414;
// N_GEN 0108 ovd.lst:124 OBJECT 0042001630001616 [PROVED]
static const long long W_0051 = 123695494455352;
// N_GEN 0110 ovd.lst:126 OBJECT 3410003200360070 [TESTED] N2 L: +НРОТ/НТ=010032
// -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0052 = 1717987049485;
// N_GEN 0112 ovd.lst:128 OBJECT 0031000000400015 [PROVED]
static const long long W_0053 = 229269464801354;
// N_GEN 0114 ovd.lst:130 OBJECT 6410236500360112 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0054 = 624069443615;
// N_GEN 0116 ovd.lst:132 OBJECT 0011051534000037 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0055 = 229269464715417;
// N_GEN 0118 ovd.lst:134 OBJECT 6410236500110231 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0056 = 2199241498630;
// N_GEN 0120 ovd.lst:136 OBJECT 0040001500420006 [PROVED]
static const long long W_0057 = 124039182942239;
// N_GEN 0122 ovd.lst:138 OBJECT 3415003734000037 [TESTED] N2 L:
// +НРОТ/Э64=010037 -НРОТ/НРОТ=010000 +extra 50000
static const long long W_0058 = 9895604865932;
// N_GEN 0124 ovd.lst:141 OBJECT 0220000000645614 [PROVED]
static const long long W_0059 = 116013759332352;
// N_GEN 0125 ovd.lst:142 OBJECT 3230161672400000 [PROVED]
static const long long W_0060 = 224300372656128;
// N_GEN 0127 ovd.lst:146 OBJECT 6300000002200000 [PROVED]
static const long long W_0061 = 118748769101605;
// N_GEN 0129 ovd.lst:149 OBJECT 3300013214623445 [PROVED]
static const long long W_0062 = 118748768514080;
// N_GEN 0131 ovd.lst:151 OBJECT 3300013212430040 [PROVED]
static const long long W_0063 = 118748768317184;
// N_GEN 0133 ovd.lst:153 OBJECT 3300013211627400 [PROVED]
static const long long W_0064 = 118748768974632;
// N_GEN 0135 ovd.lst:155 OBJECT 3300013214233450 [PROVED]
static const long long W_0065 = 118750546377263;
// N_GEN 0137 ovd.lst:157 OBJECT 3300030410435057 [PROVED]
static const long long W_0066 = 118751302331710;
// N_GEN 0139 ovd.lst:159 OBJECT 3300036114226476 [PROVED]
static const long long W_0067 = 118754925093936;
// N_GEN 0141 ovd.lst:161 OBJECT 3300071110022060 [PROVED]
static const long long W_0068 = 118751805056040;
// N_GEN 0143 ovd.lst:163 OBJECT 3300041712022050 [PROVED]
static const long long W_0069 = 118754959175680;
// N_GEN 0145 ovd.lst:165 OBJECT 3300071312030000 [PROVED]
static const long long W_0070 = 118751150224943;
// N_GEN 0147 ovd.lst:167 OBJECT 3300035010033057 [PROVED]
static const long long W_0071 = 118751117652014;
// N_GEN 0149 ovd.lst:169 OBJECT 3300034613630056 [PROVED]
static const long long W_0072 = 118751788476461;
// N_GEN 0151 ovd.lst:171 OBJECT 3300041612624055 [PROVED]
static const long long W_0073 = 118754138007594;
// N_GEN 0153 ovd.lst:173 OBJECT 3300063215424052 [PROVED]
static const long long W_0074 = 118754171101696;
// N_GEN 0155 ovd.lst:175 OBJECT 3300063413621000 [PROVED]
static const long long W_0075 = 118754155169536;
// N_GEN 0157 ovd.lst:177 OBJECT 3300063317003400 [PROVED]
static const long long W_0076 = 118754122543616;
// N_GEN 0159 ovd.lst:179 OBJECT 3300063122431000 [PROVED]
static const long long W_0077 = 118762576226353;
// N_GEN 0161 ovd.lst:181 OBJECT 3300162112624061 [PROVED]
static const long long W_0078 = 118754103992864;
// N_GEN 0163 ovd.lst:183 OBJECT 3300063013621040 [PROVED]
static const long long W_0079 = 118750915866414;
// N_GEN 0165 ovd.lst:185 OBJECT 3300033212027456 [PROVED]
static const long long W_0080 = 118748668043305;
// N_GEN 0167 ovd.lst:187 OBJECT 3300012413220051 [PROVED]
static const long long W_0081 = 136341658739749;
// N_GEN 0169 ovd.lst:189 OBJECT 3700020410622045 [TESTED] N2 L:
// +НРОТ/ГДЕ=010204 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0082 = 118751218183714;
// N_GEN 0171 ovd.lst:191 OBJECT 3300035413227042 [PROVED]
static const long long W_0083 = 118754237885750;
// N_GEN 0173 ovd.lst:193 OBJECT 3300064012426466 [PROVED]
static const long long W_0084 = 151732610531329;
// N_GEN 0175 ovd.lst:195 OBJECT 4240000026400001 [PROVED]
static const long long W_0085 = 136342428778496;
// N_GEN 0177 ovd.lst:197 OBJECT 3700026202200000 [TESTED] N2 L:
// +НРОТ/ВЫЗКОД=010262 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0086 = 11012298244096;
// N_GEN 0178 ovd.lst:199 OBJECT 0240200010000000 [PROVED]
static const long long W_0087 = 246840375115776;
// N_GEN 0180 ovd.lst:201 OBJECT 7010000070000000 [PROVED]
static const long long W_0088 = 10995179339778;
// N_GEN 0182 ovd.lst:203 OBJECT 0240000360440002 [PROVED]
static const long long W_0089 = 123695628681219;
// N_GEN 0184 ovd.lst:205 OBJECT 3410004200400003 [TESTED] N2 L:
// +НРОТ/КТУС=010042 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0090 = 274877906976768;
// N_GEN 0186 ovd.lst:207 OBJECT 7640000000100000 [PROVED]
static const long long W_0091 = 105568037503866;
// N_GEN 0188 ovd.lst:211 OBJECT 3000157130001572 [PROVED]
static const long long W_0092 = 115450319863808;
// N_GEN 0190 ovd.lst:213 OBJECT 3220013723400000 [PROVED]
static const long long W_0093 = 106117854175590;
// N_GEN 0192 ovd.lst:215 OBJECT 3010157500120546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0094 = 117650311675904;
// N_GEN 0194 ovd.lst:217 OBJECT 3260023102200000 [PROVED]
static const long long W_0095 = 115453194960896;
// N_GEN 0196 ovd.lst:220 OBJECT 3220041253100000 [PROVED]
static const long long W_0096 = 106117777129570;
// N_GEN 0198 ovd.lst:222 OBJECT 3010157032200142 [PROVED]
static const long long W_0097 = 279825717330096;
// N_GEN 0200 ovd.lst:224 OBJECT 7750000036600260 [TESTED] N2 R: +НРОТ/ОШ=010260
// -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0098 = 265945455055737;
// N_GEN 0202 ovd.lst:226 OBJECT 7436010030151571 [PROVED]
static const long long W_0099 = 105568031801344;
// N_GEN 0204 ovd.lst:228 OBJECT 3000157102200000 [PROVED]
static const long long W_0100 = 106117860467556;
// N_GEN 0205 ovd.lst:230 OBJECT 3010157530121544 [PROVED]
static const long long W_0101 = 117649479106713;
// N_GEN 0207 ovd.lst:232 OBJECT 3260014732200231 [PROVED]
static const long long W_0102 = 279275959484416;
// N_GEN 0209 ovd.lst:234 OBJECT 7740000027000000 [PROVED]
static const long long W_0103 = 115462489538560;
// N_GEN 0211 ovd.lst:236 OBJECT 3220146453100000 [PROVED]
static const long long W_0104 = 2062715420790;
// N_GEN 0213 ovd.lst:238 OBJECT 0036010332700166 [PROVED]
static const long long W_0105 = 115453194960896;
// N_GEN 0215 ovd.lst:240 OBJECT 3220041253100000 [PROVED]
static const long long W_0106 = 115450599866368;
// N_GEN 0217 ovd.lst:242 OBJECT 3220015777500000 [PROVED]
static const long long W_0107 = 106117860467549;
// N_GEN 0219 ovd.lst:244 OBJECT 3010157530121535 [PROVED]
static const long long W_0108 = 118199368582009;
// N_GEN 0221 ovd.lst:246 OBJECT 3270015730101571 [PROVED]
static const long long W_0109 = 894601003897;
// N_GEN 0223 ovd.lst:248 OBJECT 0015011230001571 [PROVED]
static const long long W_0110 = 115462220054528;
// N_GEN 0225 ovd.lst:250 OBJECT 3220144447100000 [PROVED]
static const long long W_0111 = 115462640533504;
// N_GEN 0227 ovd.lst:252 OBJECT 3220147553100000 [PROVED]
static const long long W_0112 = 106117786099761;
// N_GEN 0229 ovd.lst:254 OBJECT 3010157074360061 [PROVED]
static const long long W_0113 = 106461390701433;
// N_GEN 0231 ovd.lst:256 OBJECT 3015157130001571 [PROVED]
static const long long W_0114 = 115451287699456;
// N_GEN 0233 ovd.lst:258 OBJECT 3220023077400000 [PROVED]
static const long long W_0115 = 106117778309296;
// N_GEN 0235 ovd.lst:260 OBJECT 3010157036600260 [TESTED] N2 R: +НРОТ/ОШ=010260
// -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0116 = 2062733246640;
// N_GEN 0237 ovd.lst:262 OBJECT 0036010436700260 [TESTED] N2 R: +НРОТ/ОШ=010260
// -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0117 = 275977172942848;
// N_GEN 0239 ovd.lst:264 OBJECT 7657776127000000 [PROVED]
static const long long W_0118 = 133043876429824;
// N_GEN 0241 ovd.lst:266 OBJECT 3620026077500000 [TESTED] N2 L: +НРОТ/ОШ=010260
// -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0119 = 115462752567296;
// N_GEN 0244 ovd.lst:269 OBJECT 3220150426400000 [PROVED]
static const long long W_0120 = 115450862764032;
// N_GEN 0246 ovd.lst:271 OBJECT 3220017752400000 [PROVED]
static const long long W_0121 = 257285727224677;
// N_GEN 0248 ovd.lst:273 OBJECT 7240000030101545 [PROVED]
static const long long W_0122 = 105568064803174;
// N_GEN 0250 ovd.lst:277 OBJECT 3000157300110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0123 = 106255304294400;
// N_GEN 0252 ovd.lst:279 OBJECT 3012157552600000 [PROVED]
static const long long W_0124 = 257835499815803;
// N_GEN 0254 ovd.lst:281 OBJECT 7250000130101573 [PROVED]
static const long long W_0125 = 2062800322736;
// N_GEN 0256 ovd.lst:283 OBJECT 0036011036600260 [TESTED] N2 R: +НРОТ/ОШ=010260
// -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0126 = 118749303209984;
// N_GEN 0258 ovd.lst:285 OBJECT 3300017202200000 [PROVED]
static const long long W_0127 = 115462489538560;
// N_GEN 0259 ovd.lst:287 OBJECT 3220146453100000 [PROVED]
static const long long W_0128 = 693209071792;
// N_GEN 0261 ovd.lst:289 OBJECT 0012054636600260 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0129 = 106117854257221;
// N_GEN 0263 ovd.lst:291 OBJECT 3010157500360105 [PROVED]
static const long long W_0130 = 118211005284337;
// N_GEN 0265 ovd.lst:293 OBJECT 3270144476477761 [PROVED]
static const long long W_0131 = 2336703382395;
// N_GEN 0267 ovd.lst:295 OBJECT 0042001630001573 [PROVED]
static const long long W_0132 = 117649338048626;
// N_GEN 0269 ovd.lst:297 OBJECT 3260013700120162 [PROVED]
static const long long W_0133 = 118199805345929;
// N_GEN 0271 ovd.lst:299 OBJECT 3270021132200211 [PROVED]
static const long long W_0134 = 98956047089664;
// N_GEN 0273 ovd.lst:301 OBJECT 2640000002200000 [PROVED]
static const long long W_0135 = 115450611105792;
// N_GEN 0274 ovd.lst:303 OBJECT 3220016052400000 [PROVED]
static const long long W_0136 = 257835450237751;
// N_GEN 0276 ovd.lst:305 OBJECT 7247777633001467 [PROVED]
static const long long W_0137 = 106117820702781;
// N_GEN 0278 ovd.lst:307 OBJECT 3010157300360075 [PROVED]
static const long long W_0138 = 2199264461670;
// N_GEN 0280 ovd.lst:309 OBJECT 0040001630101546 [PROVED]
static const long long W_0139 = 115450779041792;
// N_GEN 0282 ovd.lst:311 OBJECT 3220017253100000 [PROVED]
static const long long W_0140 = 115462489538560;
// N_GEN 0284 ovd.lst:313 OBJECT 3220146453100000 [PROVED]
static const long long W_0141 = 257838712766477;
// N_GEN 0286 ovd.lst:315 OBJECT 7250030070440015 [PROVED]
static const long long W_0142 = 115461309890560;
// N_GEN 0288 ovd.lst:317 OBJECT 3220135627100000 [PROVED]
static const long long W_0143 = 115462640533504;
// N_GEN 0290 ovd.lst:319 OBJECT 3220147553100000 [PROVED]
static const long long W_0144 = 115451237367808;
// N_GEN 0292 ovd.lst:321 OBJECT 3220022577400000 [PROVED]
static const long long W_0145 = 240789825396749;
// N_GEN 0294 ovd.lst:323 OBJECT 6657750000420015 [PROVED]
static const long long W_0146 = 2062715388053;
// N_GEN 0296 ovd.lst:325 OBJECT 0036010332600225 [PROVED]
static const long long W_0147 = 689097605269;
// N_GEN 0298 ovd.lst:327 OBJECT 0012016132600225 [PROVED]
static const long long W_0148 = 136342395224064;
// N_GEN 0300 ovd.lst:329 OBJECT 3700026002200000 [TESTED] N2 L: +НРОТ/ОШ=010260
// -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0149 = 2336680435741;
// N_GEN 0301 ovd.lst:331 OBJECT 0042001500360035 [PROVED]
static const long long W_0150 = 106461384462403;
// N_GEN 0303 ovd.lst:333 OBJECT 3015157100150103 [PROVED]
static const long long W_0151 = 105568031801344;
// N_GEN 0305 ovd.lst:335 OBJECT 3000157102200000 [PROVED]
static const long long W_0152 = 620461294456;
// N_GEN 0306 ovd.lst:337 OBJECT 0011016630001570 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0153 = 2336536330396;
// N_GEN 0308 ovd.lst:341 OBJECT 0042000432600234 [PROVED]
static const long long W_0154 = 620371247118;
// N_GEN 0310 ovd.lst:343 OBJECT 0011016100400016 [PROVED]
static const long long W_0155 = 248833265893534;
// N_GEN 0312 ovd.lst:345 OBJECT 7045000233000236 [PROVED]
static const long long W_0156 = 115452943302656;
// N_GEN 0314 ovd.lst:347 OBJECT 3220037353100000 [PROVED]
static const long long W_0157 = 143211425316878;
// N_GEN 0316 ovd.lst:349 OBJECT 4044000210440016 [PROVED]
static const long long W_0158 = 275427652305785;
// N_GEN 0318 ovd.lst:351 OBJECT 7647777730101571 [PROVED]
static const long long W_0159 = 117650847993974;
// N_GEN 0320 ovd.lst:353 OBJECT 3260027100110166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0160 = 105568084721732;
// N_GEN 0322 ovd.lst:355 OBJECT 3000157414100104 [TESTED] N2 R:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0161 = 2062406488064;
// N_GEN 0324 ovd.lst:357 OBJECT 0036006100310000 [PROVED]
static const long long W_0162 = 757833163644;
// N_GEN 0326 ovd.lst:359 OBJECT 0013016230061574 [PROVED]
static const long long W_0163 = 2062682882224;
// N_GEN 0328 ovd.lst:361 OBJECT 0036010136600260 [TESTED] N2 R: +НРОТ/ОШ=010260
// -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0164 = 257835516593017;
// N_GEN 0330 ovd.lst:363 OBJECT 7250000230101571 [PROVED]
static const long long W_0165 = 2062916747444;
// N_GEN 0332 ovd.lst:365 OBJECT 0036011732700264 [PROVED]
static const long long W_0166 = 115451829846016;
// N_GEN 0334 ovd.lst:367 OBJECT 3220027123500000 [PROVED]
static const long long W_0167 = 106117787156494;
// N_GEN 0336 ovd.lst:369 OBJECT 3010157100400016 [PROVED]
static const long long W_0168 = 115462853394432;
// N_GEN 0338 ovd.lst:371 OBJECT 3220151227100000 [PROVED]
static const long long W_0169 = 2336536330326;
// N_GEN 0340 ovd.lst:373 OBJECT 0042000432600126 [PROVED]
static const long long W_0170 = 620378128559;
// N_GEN 0342 ovd.lst:375 OBJECT 0011016132600257 [PROVED]
static const long long W_0171 = 82463341707269;
// N_GEN 0344 ovd.lst:377 OBJECT 2257777614100005 [PROVED]
static const long long W_0172 = 894953914542;
// N_GEN 0346 ovd.lst:379 OBJECT 0015013732200256 [PROVED]
static const long long W_0173 = 85761907007583;
// N_GEN 0348 ovd.lst:381 OBJECT 2340000000120137 [PROVED]
static const long long W_0174 = 52776645853185;
// N_GEN 0350 ovd.lst:383 OBJECT 1400000516500001 [PROVED]
static const long long W_0175 = 11012349657110;
// N_GEN 0352 ovd.lst:385 OBJECT 0240200314100026 [PROVED]
static const long long W_0176 = 631567811448;
// N_GEN 0354 ovd.lst:387 OBJECT 0011141430001570 [TESTED] N2 L:
// +ДИСП70/Е48П16=001414 +extra 10000
static const long long W_0177 = 106117787062390;
// N_GEN 0356 ovd.lst:389 OBJECT 3010157100110166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0178 = 106461370777622;
// N_GEN 0358 ovd.lst:391 OBJECT 3015157014000026 [PROVED]
static const long long W_0179 = 10995174736024;
// N_GEN 0360 ovd.lst:393 OBJECT 0240000337000230 [TESTED] N2 R:
// +НРОТ/ОТКПР=010230 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0180 = 619858067638;
// N_GEN 0362 ovd.lst:395 OBJECT 0011012232700266 [PROVED]
static const long long W_0181 = 258385232134144;
// N_GEN 0364 ovd.lst:397 OBJECT 7257777776400000 [PROVED]
static const long long W_0182 = 115451813068800;
// N_GEN 0366 ovd.lst:399 OBJECT 3220027023500000 [PROVED]
static const long long W_0183 = 115462853394432;
// N_GEN 0368 ovd.lst:401 OBJECT 3220151227100000 [PROVED]
static const long long W_0184 = 106117787615232;
// N_GEN 0370 ovd.lst:403 OBJECT 3010157102200000 [PROVED]
static const long long W_0185 = 11012298244096;
// N_GEN 0371 ovd.lst:407 OBJECT 0240200010000000 [PROVED]
static const long long W_0186 = 10995169394689;
// N_GEN 0373 ovd.lst:409 OBJECT 0240000312500001 [PROVED]
static const long long W_0187 = 106117810684089;
// N_GEN 0375 ovd.lst:411 OBJECT 3010157232200271 [PROVED]
static const long long W_0188 = 280925227221881;
// N_GEN 0377 ovd.lst:413 OBJECT 7770000030101571 [PROVED]
static const long long W_0189 = 118200301920260;
// N_GEN 0379 ovd.lst:415 OBJECT 3270024700420004 [PROVED]
static const long long W_0190 = 135242883043441;
// N_GEN 0381 ovd.lst:417 OBJECT 3660026000110161 [TESTED] N2 L: +НРОТ/ОШ=010260
// -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0191 = 117650680841216;
// N_GEN 0383 ovd.lst:419 OBJECT 3260025702402000 [PROVED]
static const long long W_0192 = 40200810659843;
// N_GEN 0385 ovd.lst:421 OBJECT 1110777302400003 [PROVED]
static const long long W_0193 = 631562175488;
// N_GEN 0387 ovd.lst:423 OBJECT 0011141402402000 [TESTED] N2 L:
// +ДИСП70/Е48П16=001414 +extra 10000
static const long long W_0194 = 39651054845955;
// N_GEN 0389 ovd.lst:425 OBJECT 1100777302400003 [PROVED]
static const long long W_0195 = 64321454080175;
// N_GEN 0391 ovd.lst:427 OBJECT 1650000133000257 [PROVED]
static const long long W_0196 = 275427262922750;
// N_GEN 0393 ovd.lst:429 OBJECT 7647775012577776 [PROVED]
static const long long W_0197 = 37658407501824;
// N_GEN 0395 ovd.lst:431 OBJECT 1044001000100000 [PROVED]
static const long long W_0198 = 105568071647957;
// N_GEN 0397 ovd.lst:433 OBJECT 3000157332201325 [PROVED]
static const long long W_0199 = 9895609663488;
// N_GEN 0399 ovd.lst:436 OBJECT 0220000023100000 [PROVED]
static const long long W_0200 = 2336498950147;
// N_GEN 0400 ovd.lst:437 OBJECT 0042000214120003 [PROVED]
static const long long W_0201 = 118201023857664;
// N_GEN 0402 ovd.lst:439 OBJECT 3270032202402000 [PROVED]
static const long long W_0202 = 35734145335299;
// N_GEN 0404 ovd.lst:441 OBJECT 1010000102400003 [PROVED]
static const long long W_0203 = 2199241482328;
// N_GEN 0406 ovd.lst:443 OBJECT 0040001500360130 [PROVED]
static const long long W_0204 = 2199273537535;
// N_GEN 0408 ovd.lst:445 OBJECT 0040001672577777 [PROVED]
static const long long W_0205 = 115452241903616;
// N_GEN 0410 ovd.lst:447 OBJECT 3220032167400000 [PROVED]
static const long long W_0206 = 53326699860086;
// N_GEN 0412 ovd.lst:449 OBJECT 1410002700110166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0207 = 118201006563341;
// N_GEN 0414 ovd.lst:451 OBJECT 3270032100420015 [PROVED]
static const long long W_0208 = 53670300352535;
// N_GEN 0416 ovd.lst:453 OBJECT 1415002714000027 [PROVED]
static const long long W_0209 = 2336700235779;
// N_GEN 0418 ovd.lst:455 OBJECT 0042001614000003 [PROVED]
static const long long W_0210 = 53326364315766;
// N_GEN 0420 ovd.lst:457 OBJECT 1410000300110166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0211 = 11012298244097;
// N_GEN 0422 ovd.lst:459 OBJECT 0240200010000001 [PROVED]
static const long long W_0212 = 10995166748674;
// N_GEN 0424 ovd.lst:461 OBJECT 0240000300420002 [PROVED]
static const long long W_0213 = 52776611643397;
// N_GEN 0426 ovd.lst:463 OBJECT 1400000314100005 [PROVED]
static const long long W_0214 = 631564664837;
// N_GEN 0428 ovd.lst:465 OBJECT 0011141414000005 [TESTED] N2 L:
// +ДИСП70/Е48П16=001414 +extra 10000
static const long long W_0215 = 549758959622;
// N_GEN 0430 ovd.lst:467 OBJECT 0010000014000006 [PROVED]
static const long long W_0216 = 133043251183616;
// N_GEN 0432 ovd.lst:471 OBJECT 3620021356400000 [TESTED] N2 L:
// +НРОТ/ОТК2=010213 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0217 = 118754621587456;
// N_GEN 0434 ovd.lst:473 OBJECT 3300066702200000 [PROVED]
static const long long W_0218 = 123695511187456;
// N_GEN 0435 ovd.lst:475 OBJECT 3410003300230000 [TESTED] N2 L: +НРОТ/НЗ=010033
// -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0219 = 2199240998897;
// N_GEN 0437 ovd.lst:477 OBJECT 0040001476477761 [PROVED]
static const long long W_0220 = 115450320814080;
// N_GEN 0439 ovd.lst:479 OBJECT 3220013727100000 [PROVED]
static const long long W_0221 = 106117787148367;
// N_GEN 0441 ovd.lst:481 OBJECT 3010157100360117 [PROVED]
static const long long W_0222 = 620463063216;
// N_GEN 0443 ovd.lst:483 OBJECT 0011016636600260 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0223 = 2199258259530;
// N_GEN 0445 ovd.lst:485 OBJECT 0040001600360112 [PROVED]
static const long long W_0224 = 115462853394432;
// N_GEN 0447 ovd.lst:487 OBJECT 3220151227100000 [PROVED]
static const long long W_0225 = 53327454920753;
// N_GEN 0449 ovd.lst:489 OBJECT 1410010400360061 [TESTED] N2 L:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0226 = 2062912847940;
// N_GEN 0451 ovd.lst:491 OBJECT 0036011714000104 [TESTED] N2 R:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0227 = 248764545663865;
// N_GEN 0453 ovd.lst:493 OBJECT 7044000230101571 [PROVED]
static const long long W_0228 = 2062359253060;
// N_GEN 0455 ovd.lst:495 OBJECT 0036005614150104 [TESTED] N2 R:
// +ДИСП70/АВОС=000104 +extra 50000
static const long long W_0229 = 52777707110449;
// N_GEN 0457 ovd.lst:497 OBJECT 1400010437000061 [TESTED] N2 L:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0230 = 53327454851155;
// N_GEN 0459 ovd.lst:499 OBJECT 1410010400150123 [TESTED] N2 L:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0231 = 52777699573760;
// N_GEN 0461 ovd.lst:501 OBJECT 1400010402200000 [TESTED] N2 L:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0232 = 123695511187456;
// N_GEN 0462 ovd.lst:503 OBJECT 3410003300230000 [TESTED] N2 L: +НРОТ/НЗ=010033
// -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0233 = 2199273504832;
// N_GEN 0464 ovd.lst:505 OBJECT 0040001672500100 [TESTED] N2 R:
// +ДИСП70/ПЗ=000100 +extra 00000
static const long long W_0234 = 123145721954304;
// N_GEN 0466 ovd.lst:507 OBJECT 3400003100640000 [TESTED] N2 L:
// +СОСТАВ/ИЗАХВ=000031 +extra 00000
static const long long W_0235 = 136341992570880;
// N_GEN 0468 ovd.lst:509 OBJECT 3700023002200000 [TESTED] N2 L:
// +НРОТ/ОТКПР=010230 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0236 = 53327454851154;
// N_GEN 0469 ovd.lst:511 OBJECT 1410010400150122 [TESTED] N2 L:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0237 = 52777702162468;
// N_GEN 0471 ovd.lst:513 OBJECT 1400010414100044 [TESTED] N2 L:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0238 = 2062540726343;
// N_GEN 0473 ovd.lst:515 OBJECT 0036007100360107 [PROVED]
static const long long W_0239 = 52777169191347;
// N_GEN 0475 ovd.lst:517 OBJECT 1400004433000663 [PROVED]
static const long long W_0240 = 213580167839744;
// N_GEN 0477 ovd.lst:519 OBJECT 6044000202200000 [PROVED]
static const long long W_0241 = 115453194960896;
// N_GEN 0478 ovd.lst:521 OBJECT 3220041253100000 [PROVED]
static const long long W_0242 = 188016461120376;
// N_GEN 0480 ovd.lst:523 OBJECT 5257777630101570 [PROVED]
static const long long W_0243 = 2199265018107;
// N_GEN 0482 ovd.lst:525 OBJECT 0040001632200373 [PROVED]
static const long long W_0244 = 81363861045248;
// N_GEN 0484 ovd.lst:527 OBJECT 2240000002200000 [PROVED]
static const long long W_0245 = 11012310859776;
// N_GEN 0485 ovd.lst:529 OBJECT 0240200070100000 [PROVED]
static const long long W_0246 = 11012346486849;
// N_GEN 0487 ovd.lst:531 OBJECT 0240200300020101 [PROVED]
static const long long W_0247 = 11012310827008;
// N_GEN 0489 ovd.lst:533 OBJECT 0240200070000000 [PROVED]
static const long long W_0248 = 10995166617671;
// N_GEN 0491 ovd.lst:537 OBJECT 0240000300020107 [PROVED]
static const long long W_0249 = 133043462209536;
// N_GEN 0493 ovd.lst:539 OBJECT 3620023023400000 [TESTED] N2 L:
// +НРОТ/ОТКПР=010230 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0250 = 83562884300800;
// N_GEN 0495 ovd.lst:541 OBJECT 2300000002200000 [PROVED]
static const long long W_0251 = 37658477363205;
// N_GEN 0496 ovd.lst:543 OBJECT 1044001412500005 [PROVED]
static const long long W_0252 = 11012298276864;
// N_GEN 0498 ovd.lst:545 OBJECT 0240200010100000 [PROVED]
static const long long W_0253 = 10995168854024;
// N_GEN 0500 ovd.lst:547 OBJECT 0240000310440010 [PROVED]
static const long long W_0254 = 188016491134977;
// N_GEN 0502 ovd.lst:549 OBJECT 5260000012500001 [PROVED]
static const long long W_0255 = 688325853436;
// N_GEN 0504 ovd.lst:551 OBJECT 0012010332600374 [PROVED]
static const long long W_0256 = 106255209328651;
// N_GEN 0506 ovd.lst:553 OBJECT 3012157000370013 [PROVED]
static const long long W_0257 = 117652075479041;
// N_GEN 0508 ovd.lst:555 OBJECT 3260040212500001 [PROVED]
static const long long W_0258 = 620462047484;
// N_GEN 0510 ovd.lst:557 OBJECT 0011016632700374 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0259 = 11012298276864;
// N_GEN 0513 ovd.lst:560 OBJECT 0240200010100000 [PROVED]
static const long long W_0260 = 10995173622022;
// N_GEN 0515 ovd.lst:562 OBJECT 0240000332600406 [PROVED]
static const long long W_0261 = 688325853449;
// N_GEN 0517 ovd.lst:564 OBJECT 0012010332600411 [PROVED]
static const long long W_0262 = 11012298276864;
// N_GEN 0519 ovd.lst:566 OBJECT 0240200010100000 [PROVED]
static const long long W_0263 = 140737489010691;
// N_GEN 0521 ovd.lst:568 OBJECT 4000000002400003 [PROVED]
static const long long W_0264 = 188016497426433;
// N_GEN 0523 ovd.lst:570 OBJECT 5260000042500001 [PROVED]
static const long long W_0265 = 46729268035843;
// N_GEN 0525 ovd.lst:572 OBJECT 1250000133000403 [PROVED]
static const long long W_0266 = 106117854175590;
// N_GEN 0527 ovd.lst:574 OBJECT 3010157500120546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0267 = 135242486678397;
// N_GEN 0529 ovd.lst:576 OBJECT 3660023030101575 [TESTED] N2 L:
// +НРОТ/ОТКПР=010230 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0268 = 2062716469424;
// N_GEN 0531 ovd.lst:578 OBJECT 0036010336700260 [TESTED] N2 R: +НРОТ/ОШ=010260
// -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0269 = 257835399906103;
// N_GEN 0533 ovd.lst:580 OBJECT 7247777333001467 [PROVED]
static const long long W_0270 = 81363861045248;
// N_GEN 0535 ovd.lst:582 OBJECT 2240000002200000 [PROVED]
static const long long W_0271 = 53326918049897;
// N_GEN 0536 ovd.lst:584 OBJECT 1410004400360151 [PROVED]
static const long long W_0272 = 117652441923598;
// N_GEN 0538 ovd.lst:586 OBJECT 3260043000400016 [PROVED]
static const long long W_0273 = 115453356572672;
// N_GEN 0540 ovd.lst:588 OBJECT 3220042423500000 [PROVED]
static const long long W_0274 = 106117516529731;
// N_GEN 0542 ovd.lst:590 OBJECT 3010155070110103 [PROVED]
static const long long W_0275 = 118202135379967;
// N_GEN 0544 ovd.lst:592 OBJECT 3270042422477777 [PROVED]
static const long long W_0276 = 258385003971433;
// N_GEN 0546 ovd.lst:594 OBJECT 7257776230101551 [PROVED]
static const long long W_0277 = 246910211031475;
// N_GEN 0548 ovd.lst:596 OBJECT 7011010332700663 [PROVED]
static const long long W_0278 = 258384182444467;
// N_GEN 0550 ovd.lst:598 OBJECT 7257770132200663 [PROVED]
static const long long W_0279 = 261683782778943;
// N_GEN 0552 ovd.lst:602 OBJECT 7340000072500077 [PROVED]
static const long long W_0280 = 46729330311176;
// N_GEN 0554 ovd.lst:604 OBJECT 1250000510440010 [PROVED]
static const long long W_0281 = 106117854257219;
// N_GEN 0556 ovd.lst:606 OBJECT 3010157500360103 [PROVED]
static const long long W_0282 = 186916983767335;
// N_GEN 0558 ovd.lst:608 OBJECT 5240000032700447 [PROVED]
static const long long W_0283 = 258385115226126;
// N_GEN 0560 ovd.lst:610 OBJECT 7257777100420016 [PROVED]
static const long long W_0284 = 2062681866530;
// N_GEN 0562 ovd.lst:612 OBJECT 0036010132700442 [PROVED]
static const long long W_0285 = 53326699860086;
// N_GEN 0564 ovd.lst:614 OBJECT 1410002700110166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0286 = 118202366034944;
// N_GEN 0566 ovd.lst:616 OBJECT 3270044202402000 [PROVED]
static const long long W_0287 = 40200793882627;
// N_GEN 0568 ovd.lst:618 OBJECT 1110777202400003 [PROVED]
static const long long W_0288 = 620458201111;
// N_GEN 0570 ovd.lst:620 OBJECT 0011016614150027 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0289 = 52776944599040;
// N_GEN 0572 ovd.lst:622 OBJECT 1400002702200000 [PROVED]
static const long long W_0290 = 115453194960896;
// N_GEN 0573 ovd.lst:624 OBJECT 3220041253100000 [PROVED]
static const long long W_0291 = 106117770379278;
// N_GEN 0575 ovd.lst:626 OBJECT 3010157000400016 [PROVED]
static const long long W_0292 = 115462853394432;
// N_GEN 0577 ovd.lst:628 OBJECT 3220151227100000 [PROVED]
static const long long W_0293 = 106117773393923;
// N_GEN 0579 ovd.lst:630 OBJECT 3010157014000003 [PROVED]
static const long long W_0294 = 549758959622;
// N_GEN 0581 ovd.lst:632 OBJECT 0010000014000006 [PROVED]
static const long long W_0295 = 106117854265358;
// N_GEN 0583 ovd.lst:634 OBJECT 3010157500400016 [PROVED]
static const long long W_0296 = 258384447176709;
// N_GEN 0585 ovd.lst:636 OBJECT 7257772114100005 [PROVED]
static const long long W_0297 = 895138464044;
// N_GEN 0587 ovd.lst:638 OBJECT 0015015232200454 [PROVED]
static const long long W_0298 = 261683774292270;
// N_GEN 0589 ovd.lst:640 OBJECT 7340000032200456 [PROVED]
static const long long W_0299 = 191315023274090;
// N_GEN 0591 ovd.lst:642 OBJECT 5340000000120152 [PROVED]
static const long long W_0300 = 52776642158606;
// N_GEN 0593 ovd.lst:644 OBJECT 1400000500420016 [PROVED]
static const long long W_0301 = 118202569850886;
// N_GEN 0595 ovd.lst:646 OBJECT 3270045614000006 [PROVED]
static const long long W_0302 = 115453077520384;
// N_GEN 0597 ovd.lst:648 OBJECT 3220040353100000 [PROVED]
static const long long W_0303 = 53326397870186;
// N_GEN 0599 ovd.lst:650 OBJECT 1410000500110152 [PROVED]
static const long long W_0304 = 117652914733059;
// N_GEN 0601 ovd.lst:652 OBJECT 3260046414100003 [PROVED]
static const long long W_0305 = 53464122036342;
// N_GEN 0603 ovd.lst:654 OBJECT 1412002600110166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0306 = 118202670546966;
// N_GEN 0605 ovd.lst:656 OBJECT 3270046414100026 [PROVED]
static const long long W_0307 = 631564664854;
// N_GEN 0607 ovd.lst:658 OBJECT 0011141414000026 [TESTED] N2 L:
// +ДИСП70/Е48П16=001414 +extra 10000
static const long long W_0308 = 115455537610752;
// N_GEN 0609 ovd.lst:660 OBJECT 3220062623500000 [PROVED]
static const long long W_0309 = 63221984264192;
// N_GEN 0613 ovd.lst:666 OBJECT 1630000372400000 [PROVED]
static const long long W_0310 = 81363863633988;
// N_GEN 0615 ovd.lst:668 OBJECT 2240000014100104 [TESTED] N2 R:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0311 = 2062406488064;
// N_GEN 0617 ovd.lst:670 OBJECT 0036006100310000 [PROVED]
static const long long W_0312 = 757826977794;
// N_GEN 0619 ovd.lst:672 OBJECT 0013016200400002 [PROVED]
static const long long W_0313 = 53463810277693;
// N_GEN 0621 ovd.lst:674 OBJECT 1412000332700475 [PROVED]
static const long long W_0314 = 10995118407681;
// N_GEN 0623 ovd.lst:676 OBJECT 0240000010100001 [PROVED]
static const long long W_0315 = 10995166732376;
// N_GEN 0625 ovd.lst:678 OBJECT 0240000300360130 [PROVED]
static const long long W_0316 = 2199273537535;
// N_GEN 0627 ovd.lst:680 OBJECT 0040001672577777 [PROVED]
static const long long W_0317 = 222101351989253;
// N_GEN 0629 ovd.lst:682 OBJECT 6240000014100005 [PROVED]
static const long long W_0318 = 620327797056;
// N_GEN 0631 ovd.lst:684 OBJECT 0011015632600500 [PROVED]
static const long long W_0319 = 53326414741516;
// N_GEN 0633 ovd.lst:686 OBJECT 1410000600400014 [PROVED]
static const long long W_0320 = 53326397870186;
// N_GEN 0635 ovd.lst:688 OBJECT 1410000500110152 [PROVED]
static const long long W_0321 = 186917386420550;
// N_GEN 0637 ovd.lst:690 OBJECT 5240003032700506 [PROVED]
static const long long W_0322 = 186917789106502;
// N_GEN 0639 ovd.lst:692 OBJECT 5240006033000506 [PROVED]
static const long long W_0323 = 115454218502144;
// N_GEN 0641 ovd.lst:694 OBJECT 3220050753500000 [PROVED]
static const long long W_0324 = 257835504631856;
// N_GEN 0643 ovd.lst:696 OBJECT 7250000152400060 [PROVED]
static const long long W_0325 = 81363877822464;
// N_GEN 0645 ovd.lst:698 OBJECT 2240000102200000 [PROVED]
static const long long W_0326 = 115462853394432;
// N_GEN 0646 ovd.lst:700 OBJECT 3220151227100000 [PROVED]
static const long long W_0327 = 188016092021628;
// N_GEN 0648 ovd.lst:702 OBJECT 5257775030101574 [PROVED]
static const long long W_0328 = 177984518525023;
// N_GEN 0650 ovd.lst:704 OBJECT 5036010000110137 [PROVED]
static const long long W_0329 = 117654478160764;
// N_GEN 0652 ovd.lst:706 OBJECT 3260062130101574 [PROVED]
static const long long W_0330 = 177984770183501;
// N_GEN 0654 ovd.lst:708 OBJECT 5036011700110515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0331 = 105911182655811;
// N_GEN 0656 ovd.lst:710 OBJECT 3005153632700503 [PROVED]
static const long long W_0332 = 2199046914428;
// N_GEN 0658 ovd.lst:712 OBJECT 0040000132200574 [PROVED]
static const long long W_0333 = 86311662903361;
// N_GEN 0660 ovd.lst:714 OBJECT 2350000000360101 [PROVED]
static const long long W_0334 = 117653364580683;
// N_GEN 0662 ovd.lst:716 OBJECT 3260051700120513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 20000
static const long long W_0335 = 2199157514867;
// N_GEN 0664 ovd.lst:718 OBJECT 0040001000121163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0336 = 118203999093602;
// N_GEN 0666 ovd.lst:720 OBJECT 3270060330101542 [PROVED]
static const long long W_0337 = 620304138248;
// N_GEN 0668 ovd.lst:722 OBJECT 0011015500400010 [PROVED]
static const long long W_0338 = 117654244032835;
// N_GEN 0670 ovd.lst:724 OBJECT 3260060333000503 [PROVED]
static const long long W_0339 = 2199258259544;
// N_GEN 0672 ovd.lst:726 OBJECT 0040001600360130 [PROVED]
static const long long W_0340 = 2199174373460;
// N_GEN 0674 ovd.lst:728 OBJECT 0040001100360124 [PROVED]
static const long long W_0341 = 105568071091068;
// N_GEN 0676 ovd.lst:732 OBJECT 3000157330101574 [PROVED]
static const long long W_0342 = 2062591062027;
// N_GEN 0678 ovd.lst:734 OBJECT 0036007400370013 [PROVED]
static const long long W_0343 = 118203573461099;
// N_GEN 0680 ovd.lst:736 OBJECT 3270055200360153 [PROVED]
static const long long W_0344 = 105979885355407;
// N_GEN 0682 ovd.lst:738 OBJECT 3006153532700617 [PROVED]
static const long long W_0345 = 2199107182705;
// N_GEN 0684 ovd.lst:740 OBJECT 0040000500120161 [PROVED]
static const long long W_0346 = 118203468632073;
// N_GEN 0686 ovd.lst:742 OBJECT 3270054360450011 [PROVED]
static const long long W_0347 = 106117827592544;
// N_GEN 0688 ovd.lst:744 OBJECT 3010157332600540 [PROVED]
static const long long W_0348 = 691993182213;
// N_GEN 0690 ovd.lst:746 OBJECT 0012043600400005 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0349 = 118203395670367;
// N_GEN 0692 ovd.lst:748 OBJECT 3270053732200537 [PROVED]
static const long long W_0350 = 174272603127807;
// N_GEN 0694 ovd.lst:750 OBJECT 4750000046477777 [PROVED]
static const long long W_0351 = 62672286089216;
// N_GEN 0696 ovd.lst:752 OBJECT 1620000726300000 [PROVED]
static const long long W_0352 = 169874547146752;
// N_GEN 0698 ovd.lst:754 OBJECT 4650000002400000 [PROVED]
static const long long W_0353 = 168775050231808;
// N_GEN 0700 ovd.lst:756 OBJECT 4630000072500000 [PROVED]
static const long long W_0354 = 10995173687695;
// N_GEN 0702 ovd.lst:758 OBJECT 0240000333000617 [PROVED]
static const long long W_0355 = 689114382734;
// N_GEN 0704 ovd.lst:760 OBJECT 0012016232600616 [PROVED]
static const long long W_0356 = 2336687325583;
// N_GEN 0706 ovd.lst:762 OBJECT 0042001532600617 [PROVED]
static const long long W_0357 = 213649010500475;
// N_GEN 0708 ovd.lst:764 OBJECT 6045001130121573 [PROVED]
static const long long W_0358 = 118204200976745;
// N_GEN 0710 ovd.lst:766 OBJECT 3270061732200551 [PROVED]
static const long long W_0359 = 103354099336060;
// N_GEN 0712 ovd.lst:768 OBJECT 2740000030101574 [PROVED]
static const long long W_0360 = 2199258726400;
// N_GEN 0714 ovd.lst:770 OBJECT 0040001602200000 [PROVED]
static const long long W_0361 = 160872536998287;
// N_GEN 0715 ovd.lst:772 OBJECT 4445001633000617 [PROVED]
static const long long W_0362 = 115455429574656;
// N_GEN 0717 ovd.lst:774 OBJECT 3220061767400000 [PROVED]
static const long long W_0363 = 106117837480036;
// N_GEN 0719 ovd.lst:776 OBJECT 3010157400360144 [PROVED]
static const long long W_0364 = 624481575021;
// N_GEN 0721 ovd.lst:778 OBJECT 0011054600120155 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0365 = 117653884674162;
// N_GEN 0723 ovd.lst:780 OBJECT 3260055600120162 [PROVED]
static const long long W_0366 = 2199114154353;
// N_GEN 0725 ovd.lst:782 OBJECT 0040000532600561 [PROVED]
static const long long W_0367 = 689080828273;
// N_GEN 0727 ovd.lst:784 OBJECT 0012016032600561 [PROVED]
static const long long W_0368 = 689114415503;
// N_GEN 0729 ovd.lst:786 OBJECT 0012016232700617 [PROVED]
static const long long W_0369 = 160872502690683;
// N_GEN 0731 ovd.lst:788 OBJECT 4445001430101573 [PROVED]
static const long long W_0370 = 117654035669278;
// N_GEN 0733 ovd.lst:790 OBJECT 3260056700120436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0371 = 2199177986055;
// N_GEN 0735 ovd.lst:792 OBJECT 0040001116200007 [PROVED]
static const long long W_0372 = 158879430344713;
// N_GEN 0737 ovd.lst:796 OBJECT 4410000000400011 [PROVED]
static const long long W_0373 = 115455035342848;
// N_GEN 0739 ovd.lst:798 OBJECT 3220057027500000 [PROVED]
static const long long W_0374 = 160872496955392;
// N_GEN 0741 ovd.lst:800 OBJECT 4445001402200000 [PROVED]
static const long long W_0375 = 53326314078217;
// N_GEN 0742 ovd.lst:802 OBJECT 1410000000400011 [PROVED]
static const long long W_0376 = 2336669827963;
// N_GEN 0744 ovd.lst:804 OBJECT 0042001430001573 [PROVED]
static const long long W_0377 = 2336686646139;
// N_GEN 0746 ovd.lst:806 OBJECT 0042001530121573 [PROVED]
static const long long W_0378 = 100055498096998;
// N_GEN 0748 ovd.lst:808 OBJECT 2657777433000546 [PROVED]
static const long long W_0379 = 115454145069056;
// N_GEN 0750 ovd.lst:810 OBJECT 3220050323400000 [PROVED]
static const long long W_0380 = 106117402234980;
// N_GEN 0752 ovd.lst:812 OBJECT 3010154204110144 [PROVED]
static const long long W_0381 = 118202925351804;
// N_GEN 0754 ovd.lst:814 OBJECT 3270050330101574 [PROVED]
static const long long W_0382 = 11012310827008;
// N_GEN 0756 ovd.lst:816 OBJECT 0240200070000000 [PROVED]
static const long long W_0383 = 10995171459072;
// N_GEN 0758 ovd.lst:818 OBJECT 0240000322400000 [PROVED]
static const long long W_0384 = 115455541805056;
// N_GEN 0760 ovd.lst:820 OBJECT 3220062643500000 [PROVED]
static const long long W_0385 = 151732637286414;
// N_GEN 0762 ovd.lst:822 OBJECT 4240000174440016 [PROVED]
static const long long W_0386 = 195988122501443;
// N_GEN 0764 ovd.lst:824 OBJECT 5444001233000503 [PROVED]
static const long long W_0387 = 106117852184591;
// N_GEN 0766 ovd.lst:826 OBJECT 3010157470440017 [PROVED]
static const long long W_0388 = 178395956764756;
// N_GEN 0768 ovd.lst:828 OBJECT 5044001350360124 [PROVED]
static const long long W_0389 = 623273705485;
// N_GEN 0770 ovd.lst:830 OBJECT 0011043600400015 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0390 = 691993182217;
// N_GEN 0772 ovd.lst:832 OBJECT 0012043600400011 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0391 = 2336479007051;
// N_GEN 0774 ovd.lst:834 OBJECT 0042000100050513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 50000
static const long long W_0392 = 118204107718656;
// N_GEN 0776 ovd.lst:836 OBJECT 3270061166400000 [PROVED]
static const long long W_0393 = 106117847965760;
// N_GEN 0778 ovd.lst:838 OBJECT 3010157450360100 [PROVED]
static const long long W_0394 = 115455379243008;
// N_GEN 0780 ovd.lst:840 OBJECT 3220061467400000 [PROVED]
static const long long W_0395 = 62672289705984;
// N_GEN 0782 ovd.lst:842 OBJECT 1620000744130000 [PROVED]
static const long long W_0396 = 115454419795968;
// N_GEN 0784 ovd.lst:844 OBJECT 3220052353400000 [PROVED]
static const long long W_0397 = 2199258726400;
// N_GEN 0786 ovd.lst:846 OBJECT 0040001602200000 [PROVED]
static const long long W_0398 = 213649088643072;
// N_GEN 0787 ovd.lst:848 OBJECT 6045001602200000 [PROVED]
static const long long W_0399 = 81363892633599;
// N_GEN 0788 ovd.lst:850 OBJECT 2240000172577777 [PROVED]
static const long long W_0400 = 118752692207616;
// N_GEN 0790 ovd.lst:852 OBJECT 3300050402200000 [PROVED]
static const long long W_0401 = 106117847965772;
// N_GEN 0791 ovd.lst:854 OBJECT 3010157450360114 [PROVED]
static const long long W_0402 = 624483237902;
// N_GEN 0793 ovd.lst:856 OBJECT 0011054606400016 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0403 = 693006696827;
// N_GEN 0795 ovd.lst:858 OBJECT 0012053232600573 [TESTED] N2 L:
// +ДИСП70/П60=000531 +literal 00001 +extra 20000
static const long long W_0404 = 689080860995;
// N_GEN 0797 ovd.lst:862 OBJECT 0012016032700503 [PROVED]
static const long long W_0405 = 115455151734784;
// N_GEN 0799 ovd.lst:864 OBJECT 3220057723500000 [PROVED]
static const long long W_0406 = 115456098467840;
// N_GEN 0801 ovd.lst:866 OBJECT 3220066757100000 [PROVED]
static const long long W_0407 = 257285729026187;
// N_GEN 0803 ovd.lst:868 OBJECT 7240000037000213 [TESTED] N2 R:
// +НРОТ/ОТК2=010213 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0408 = 240242693767581;
// N_GEN 0805 ovd.lst:870 OBJECT 6647773433000635 [PROVED]
static const long long W_0409 = 240242811208093;
// N_GEN 0807 ovd.lst:872 OBJECT 6647774333000635 [PROVED]
static const long long W_0410 = 239693642596765;
// N_GEN 0810 ovd.lst:875 OBJECT 6640000633000635 [PROVED]
static const long long W_0411 = 239693726482845;
// N_GEN 0812 ovd.lst:877 OBJECT 6640001333000635 [PROVED]
static const long long W_0412 = 239693535444992;
// N_GEN 0814 ovd.lst:879 OBJECT 6640000002200000 [PROVED]
static const long long W_0413 = 106117414821991;
// N_GEN 0815 ovd.lst:881 OBJECT 3010154264120147 [PROVED]
static const long long W_0414 = 11012298244100;
// N_GEN 0817 ovd.lst:883 OBJECT 0240200010000004 [PROVED]
static const long long W_0415 = 10995174736024;
// N_GEN 0819 ovd.lst:885 OBJECT 0240000337000230 [TESTED] N2 R:
// +НРОТ/ОТКПР=010230 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0416 = 106117854257219;
// N_GEN 0821 ovd.lst:887 OBJECT 3010157500360103 [PROVED]
static const long long W_0417 = 118204800892926;
// N_GEN 0823 ovd.lst:889 OBJECT 3270066312577776 [PROVED]
static const long long W_0418 = 115453194960896;
// N_GEN 0825 ovd.lst:891 OBJECT 3220041253100000 [PROVED]
static const long long W_0419 = 106117773393923;
// N_GEN 0827 ovd.lst:893 OBJECT 3010157014000003 [PROVED]
static const long long W_0420 = 2199261315077;
// N_GEN 0829 ovd.lst:895 OBJECT 0040001614100005 [PROVED]
static const long long W_0421 = 895131623530;
// N_GEN 0831 ovd.lst:897 OBJECT 0015015200120152 [PROVED]
static const long long W_0422 = 52776642052096;
// N_GEN 0833 ovd.lst:899 OBJECT 1400000500100000 [PROVED]
static const long long W_0423 = 52776661975062;
// N_GEN 0835 ovd.lst:901 OBJECT 1400000614100026 [PROVED]
static const long long W_0424 = 631564664854;
// N_GEN 0837 ovd.lst:903 OBJECT 0011141414000026 [TESTED] N2 L:
// +ДИСП70/Е48П16=001414 +extra 10000
static const long long W_0425 = 53326699860748;
// N_GEN 0839 ovd.lst:905 OBJECT 1410002700111414 [TESTED] N2 R:
// +ДИСП70/Е48П16=001414 +extra 10000
static const long long W_0426 = 52776946761728;
// N_GEN 0841 ovd.lst:907 OBJECT 1400002712400000 [PROVED]
static const long long W_0427 = 115452836347904;
// N_GEN 0843 ovd.lst:909 OBJECT 3220036523100000 [PROVED]
static const long long W_0428 = 53327338013699;
// N_GEN 0845 ovd.lst:911 OBJECT 1410007502402003 [TESTED] N2 L:
// +ДИСП70/ТЕРЕЗА=000075 +extra 00000
static const long long W_0429 = 5076691190648;
// N_GEN 0847 ovd.lst:913 OBJECT 0111700230001570 [TESTED] N2 L:
// +МОТТ/ШКОТЛ=077002 +extra 10000
static const long long W_0430 = 53464779456573;
// N_GEN 0849 ovd.lst:915 OBJECT 1412007514000075 [TESTED] N2 L:
// +ДИСП70/ТЕРЕЗА=000075 +extra 20000
static const long long W_0431 = 106117770554883;
// N_GEN 0851 ovd.lst:917 OBJECT 3010157001127003 [TESTED] N2 R:
// +МОТТ/ШЗНКТ=077003 +extra 20000
static const long long W_0432 = 4458232710008;
// N_GEN 0853 ovd.lst:919 OBJECT 0100700330101570 [TESTED] N2 L:
// +МОТТ/ШЗНКТ=077003 +extra 00000
static const long long W_0433 = 5145522081289;
// N_GEN 0855 ovd.lst:921 OBJECT 0112701101007011 [TESTED] N2 L:
// +МОТТ/ШЗПРИМ=077011 +extra 20000
static const long long W_0434 = 10995167199232;
// N_GEN 0857 ovd.lst:923 OBJECT 0240000302200000 [PROVED]
static const long long W_0435 = 123695494455400;
// N_GEN 0858 ovd.lst:927 OBJECT 3410003200360150 [TESTED] N2 L: +НРОТ/НТ=010032
// -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0436 = 2199265018305;
// N_GEN 0860 ovd.lst:929 OBJECT 0040001632200701 [PROVED]
static const long long W_0437 = 204509170139163;
// N_GEN 0862 ovd.lst:931 OBJECT 5640000034100033 [TESTED] N2 R: +НРОТ/НЗ=010033
// -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0438 = 1305670189069;
// N_GEN 0864 ovd.lst:933 OBJECT 0023000000400015 [PROVED]
static const long long W_0439 = 11012346774730;
// N_GEN 0866 ovd.lst:935 OBJECT 0240200301102312 [TESTED] N2 R:
// +КИТ/ШКРДО=072312 +extra 00000
static const long long W_0440 = 123832950326474;
// N_GEN 0868 ovd.lst:937 OBJECT 3412003301002312 [TESTED] N2 L: +НРОТ/НЗ=010033
// -НРОТ/НРОТ=010000 +extra 20000
static const long long W_0441 = 569124114459;
// N_GEN 0870 ovd.lst:939 OBJECT 0010220234150033 [TESTED] N2 L:
// +ДИСП70/МШГП=002202 +extra 00000
static const long long W_0442 = 19361203403;
// N_GEN 0872 ovd.lst:941 OBJECT 0000220201102313 [TESTED] N2 L:
// +ДИСП70/МШГП=002202 +extra 00000
static const long long W_0443 = 123764237599166;
// N_GEN 0874 ovd.lst:943 OBJECT 3411003332600676 [TESTED] N2 L: +НРОТ/НЗ=010033
// -НРОТ/НРОТ=010000 +extra 10000
static const long long W_0444 = 5105827185867;
// N_GEN 0876 ovd.lst:945 OBJECT 0112231301002313 [TESTED] N2 L:
// +КИТ/ДСТОП=072313 +extra 20000
static const long long W_0445 = 206708186611712;
// N_GEN 0878 ovd.lst:947 OBJECT 5700000002200000 [PROVED]
static const long long W_0446 = 123695524888580;
// N_GEN 0879 ovd.lst:949 OBJECT 3410003364440004 [TESTED] N2 L: +НРОТ/НЗ=010033
// -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0447 = 9895619108850;
// N_GEN 0881 ovd.lst:952 OBJECT 0220000067117762 [TESTED] N2 R:
// +ВИСП/ВШГП=017762 +extra 00000
static const long long W_0448 = 72842875764736;
// N_GEN 0882 ovd.lst:953 OBJECT 2044001557000000 [PROVED]
static const long long W_0449 = 18141941895526;
// N_GEN 0884 ovd.lst:955 OBJECT 0410000000110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0450 = 117655350584221;
// N_GEN 0886 ovd.lst:957 OBJECT 3260070530121635 [PROVED]
static const long long W_0451 = 118205100167168;
// N_GEN 0888 ovd.lst:959 OBJECT 3270070500310000 [PROVED]
static const long long W_0452 = 118754873245696;
// N_GEN 0890 ovd.lst:961 OBJECT 3300070602200000 [PROVED]
static const long long W_0453 = 53326918049897;
// N_GEN 0891 ovd.lst:963 OBJECT 1410004400360151 [PROVED]
static const long long W_0454 = 2199207927874;
// N_GEN 0893 ovd.lst:965 OBJECT 0040001300360102 [PROVED]
static const long long W_0455 = 691447496795;
// N_GEN 0895 ovd.lst:967 OBJECT 0012037536700133 [TESTED] N2 L:
// +ДИСП70/П5=000375 +extra 20000
static const long long W_0456 = 204509170892891;
// N_GEN 0897 ovd.lst:969 OBJECT 5640000037000133 [TESTED] N2 R:
// +НРОТ/ИСКМ=010133 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0457 = 275427426435072;
// N_GEN 0900 ovd.lst:972 OBJECT 7647776172400000 [PROVED]
static const long long W_0458 = 118754990686208;
// N_GEN 0902 ovd.lst:974 OBJECT 3300071502200000 [PROVED]
static const long long W_0459 = 106117870518287;
// N_GEN 0903 ovd.lst:976 OBJECT 3010157576400017 [PROVED]
static const long long W_0460 = 2062715421250;
// N_GEN 0905 ovd.lst:978 OBJECT 0036010332701102 [PROVED]
static const long long W_0461 = 81363867337168;
// N_GEN 0907 ovd.lst:980 OBJECT 2240000032200720 [PROVED]
static const long long W_0462 = 98956053381215;
// N_GEN 0909 ovd.lst:982 OBJECT 2640000032200137 [PROVED]
static const long long W_0463 = 261683774488711;
// N_GEN 0911 ovd.lst:984 OBJECT 7340000033000207 [PROVED]
static const long long W_0464 = 106117793907157;
// N_GEN 0913 ovd.lst:986 OBJECT 3010157132200725 [PROVED]
static const long long W_0465 = 279825709400076;
// N_GEN 0915 ovd.lst:988 OBJECT 7750000000400014 [PROVED]
static const long long W_0466 = 691993182216;
// N_GEN 0917 ovd.lst:992 OBJECT 0012043600400010 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0467 = 99506530615823;
// N_GEN 0919 ovd.lst:994 OBJECT 2650005332201017 [PROVED]
static const long long W_0468 = 186916983800299;
// N_GEN 0921 ovd.lst:996 OBJECT 5240000033000753 [PROVED]
static const long long W_0469 = 115462769508352;
// N_GEN 0923 ovd.lst:998 OBJECT 3220150527100000 [PROVED]
static const long long W_0470 = 222101363638280;
// N_GEN 0925 ovd.lst:1000 OBJECT 6240000070440010 [PROVED]
static const long long W_0471 = 106117860467547;
// N_GEN 0927 ovd.lst:1002 OBJECT 3010157530121533 [PROVED]
static const long long W_0472 = 115456796655616;
// N_GEN 0929 ovd.lst:1004 OBJECT 3220074126400000 [PROVED]
static const long long W_0473 = 274887158202844;
// N_GEN 0931 ovd.lst:1006 OBJECT 7640104732600734 [PROVED]
static const long long W_0474 = 2062681866729;
// N_GEN 0933 ovd.lst:1008 OBJECT 0036010132700751 [PROVED]
static const long long W_0475 = 115456763101184;
// N_GEN 0935 ovd.lst:1010 OBJECT 3220073726400000 [PROVED]
static const long long W_0476 = 275427417391993;
// N_GEN 0937 ovd.lst:1012 OBJECT 7647776130001571 [PROVED]
static const long long W_0477 = 115462489538560;
// N_GEN 0939 ovd.lst:1014 OBJECT 3220146453100000 [PROVED]
static const long long W_0478 = 118748850225152;
// N_GEN 0941 ovd.lst:1016 OBJECT 3300013702200000 [PROVED]
static const long long W_0479 = 2336596549681;
// N_GEN 0942 ovd.lst:1018 OBJECT 0042001000360061 [PROVED]
static const long long W_0480 = 106323951747961;
// N_GEN 0944 ovd.lst:1020 OBJECT 3013157130001571 [PROVED]
static const long long W_0481 = 106117803409959;
// N_GEN 0946 ovd.lst:1022 OBJECT 3010157176401047 [PROVED]
static const long long W_0482 = 115462769508352;
// N_GEN 0948 ovd.lst:1024 OBJECT 3220150527100000 [PROVED]
static const long long W_0483 = 2336703382394;
// N_GEN 0950 ovd.lst:1026 OBJECT 0042001630001572 [PROVED]
static const long long W_0484 = 2336602739578;
// N_GEN 0952 ovd.lst:1028 OBJECT 0042001030051572 [PROVED]
static const long long W_0485 = 2199231627753;
// N_GEN 0954 ovd.lst:1030 OBJECT 0040001432700751 [PROVED]
static const long long W_0486 = 689174609932;
// N_GEN 0956 ovd.lst:1032 OBJECT 0012016600400014 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 20000
static const long long W_0487 = 222651129937930;
// N_GEN 0958 ovd.lst:1034 OBJECT 6250000140440012 [PROVED]
static const long long W_0488 = 248764650635278;
// N_GEN 0960 ovd.lst:1036 OBJECT 7044001050440016 [PROVED]
static const long long W_0489 = 115457484521472;
// N_GEN 0962 ovd.lst:1038 OBJECT 3220101226400000 [PROVED]
static const long long W_0490 = 115456986447872;
// N_GEN 0964 ovd.lst:1040 OBJECT 3220075452400000 [PROVED]
static const long long W_0491 = 106117861212201;
// N_GEN 0966 ovd.lst:1042 OBJECT 3010157533000051 [PROVED]
static const long long W_0492 = 115457584431104;
// N_GEN 0968 ovd.lst:1044 OBJECT 3220102023500000 [PROVED]
static const long long W_0493 = 45079987879940;
// N_GEN 0970 ovd.lst:1046 OBJECT 1220000052400004 [PROVED]
static const long long W_0494 = 11012306665473;
// N_GEN 0972 ovd.lst:1048 OBJECT 0240200050100001 [PROVED]
static const long long W_0495 = 10995177783297;
// N_GEN 0974 ovd.lst:1050 OBJECT 0240000352500001 [PROVED]
static const long long W_0496 = 118205788069898;
// N_GEN 0976 ovd.lst:1052 OBJECT 3270075600420012 [PROVED]
static const long long W_0497 = 105568031350792;
// N_GEN 0978 ovd.lst:1056 OBJECT 3000157100420010 [PROVED]
static const long long W_0498 = 105980355117744;
// N_GEN 0980 ovd.lst:1058 OBJECT 3006157132701260 [PROVED]
static const long long W_0499 = 257835527184386;
// N_GEN 0982 ovd.lst:1060 OBJECT 7250000300420002 [TESTED] N2 L:
// +МОТТ/ДИП=000001 +literal 00002 +extra 00000
static const long long W_0500 = 105568031350798;
// N_GEN 0984 ovd.lst:1062 OBJECT 3000157100420016 [PROVED]
static const long long W_0501 = 105911636656304;
// N_GEN 0986 ovd.lst:1064 OBJECT 3005157136600260 [TESTED] N2 R:
// +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0502 = 118758799114240;
// N_GEN 0988 ovd.lst:1066 OBJECT 3300126002200000 [PROVED]
static const long long W_0503 = 52776566259864;
// N_GEN 0989 ovd.lst:1068 OBJECT 1400000037000230 [TESTED] N2 R:
// +НРОТ/ОТКПР=010230 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0504 = 52776599814296;
// N_GEN 0991 ovd.lst:1070 OBJECT 1400000237000230 [TESTED] N2 R:
// +НРОТ/ОТКПР=010230 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0505 = 620522233879;
// N_GEN 0993 ovd.lst:1072 OBJECT 0011017200360027 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0506 = 52776583037080;
// N_GEN 0995 ovd.lst:1074 OBJECT 1400000137000230 [TESTED] N2 R:
// +НРОТ/ОТКПР=010230 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0507 = 620458737671;
// N_GEN 0997 ovd.lst:1076 OBJECT 0011016616200007 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0508 = 140737502674943;
// N_GEN 0999 ovd.lst:1078 OBJECT 4000000066477777 [PROVED]
static const long long W_0509 = 106117854175590;
// N_GEN 1001 ovd.lst:1080 OBJECT 3010157500120546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0510 = 135242480492554;
// N_GEN 1003 ovd.lst:1082 OBJECT 3660023000420012 [TESTED] N2 L:
// +НРОТ/ОТКПР=010230 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0511 = 117659612545533;
// N_GEN 1005 ovd.lst:1084 OBJECT 3260130332200775 [PROVED]
static const long long W_0512 = 186916983047037;
// N_GEN 1007 ovd.lst:1086 OBJECT 5240000030101575 [PROVED]
static const long long W_0513 = 692000064308;
// N_GEN 1009 ovd.lst:1088 OBJECT 0012043632601464 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0514 = 689104375816;
// N_GEN 1011 ovd.lst:1090 OBJECT 0012016164450010 [PROVED]
static const long long W_0515 = 117661510025230;
// N_GEN 1013 ovd.lst:1092 OBJECT 3260146440440016 [PROVED]
static const long long W_0516 = 2336703971847;
// N_GEN 1015 ovd.lst:1094 OBJECT 0042001632201007 [PROVED]
static const long long W_0517 = 226499395362934;
// N_GEN 1017 ovd.lst:1096 OBJECT 6340000000120166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 20000
static const long long W_0518 = 135242890085040;
// N_GEN 1019 ovd.lst:1098 OBJECT 3660026033001260 [TESTED] N2 L:
// +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0519 = 621049250480;
// N_GEN 1021 ovd.lst:1100 OBJECT 0011023132701260 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0520 = 115462853394432;
// N_GEN 1023 ovd.lst:1102 OBJECT 3220151227100000 [PROVED]
static const long long W_0521 = 99505826169520;
// N_GEN 1025 ovd.lst:1104 OBJECT 2650000133001260 [PROVED]
static const long long W_0522 = 11012304535552;
// N_GEN 1027 ovd.lst:1106 OBJECT 0240200040000000 [PROVED]
static const long long W_0523 = 10995175686145;
// N_GEN 1029 ovd.lst:1108 OBJECT 0240000342500001 [PROVED]
static const long long W_0524 = 115457492221952;
// N_GEN 1031 ovd.lst:1110 OBJECT 3220101263700000 [PROVED]
static const long long W_0525 = 239693560741887;
// N_GEN 1033 ovd.lst:1112 OBJECT 6640000142577777 [PROVED]
static const long long W_0526 = 118755795992576;
// N_GEN 1035 ovd.lst:1114 OBJECT 3300077502200000 [PROVED]
static const long long W_0527 = 115460268752896;
// N_GEN 1036 ovd.lst:1116 OBJECT 3220126023400000 [PROVED]
static const long long W_0528 = 106117535490152;
// N_GEN 1039 ovd.lst:1121 OBJECT 3010155200360150 [PROVED]
static const long long W_0529 = 106255300100627;
// N_GEN 1041 ovd.lst:1123 OBJECT 3012157532601023 [PROVED]
static const long long W_0530 = 28587314544592;
// N_GEN 1043 ovd.lst:1125 OBJECT 0640000056477720 [PROVED]
static const long long W_0531 = 115458513174528;
// N_GEN 1046 ovd.lst:1128 OBJECT 3220110752400000 [PROVED]
static const long long W_0532 = 115458350907392;
// N_GEN 1048 ovd.lst:1130 OBJECT 3220107577400000 [PROVED]
static const long long W_0533 = 108096005079040;
// N_GEN 1050 ovd.lst:1132 OBJECT 3045001777000000 [PROVED]
static const long long W_0534 = 258385215889422;
// N_GEN 1052 ovd.lst:1134 OBJECT 7257777700420016 [PROVED]
static const long long W_0535 = 117657441444171;
// N_GEN 1054 ovd.lst:1136 OBJECT 3260110200120513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 20000
static const long long W_0536 = 117656887795825;
// N_GEN 1056 ovd.lst:1138 OBJECT 3260104100120161 [PROVED]
static const long long W_0537 = 151732617871360;
// N_GEN 1058 ovd.lst:1140 OBJECT 4240000062400000 [PROVED]
static const long long W_0538 = 117656850661378;
// N_GEN 1060 ovd.lst:1142 OBJECT 3260103662400002 [PROVED]
static const long long W_0539 = 115458143191040;
// N_GEN 1062 ovd.lst:1144 OBJECT 3220106147100000 [PROVED]
static const long long W_0540 = 115458513174528;
// N_GEN 1064 ovd.lst:1146 OBJECT 3220110752400000 [PROVED]
static const long long W_0541 = 53326354580033;
// N_GEN 1066 ovd.lst:1148 OBJECT 1410000233001101 [PROVED]
static const long long W_0542 = 115458143191040;
// N_GEN 1068 ovd.lst:1150 OBJECT 3220106147100000 [PROVED]
static const long long W_0543 = 115458513174528;
// N_GEN 1070 ovd.lst:1152 OBJECT 3220110752400000 [PROVED]
static const long long W_0544 = 53326321025601;
// N_GEN 1072 ovd.lst:1154 OBJECT 1410000033001101 [PROVED]
static const long long W_0545 = 53326330847304;
// N_GEN 1074 ovd.lst:1156 OBJECT 1410000100360110 [PROVED]
static const long long W_0546 = 106735648637514;
// N_GEN 1076 ovd.lst:1158 OBJECT 3021152433001112 [PROVED]
static const long long W_0547 = 133043876397056;
// N_GEN 1078 ovd.lst:1160 OBJECT 3620026077400000 [TESTED] N2 L:
// +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0548 = 98956071403698;
// N_GEN 1080 ovd.lst:1162 OBJECT 2640000137000262 [TESTED] N2 R:
// +НРОТ/ВЫЗКОД=010262 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0549 = 98956054429874;
// N_GEN 1082 ovd.lst:1164 OBJECT 2640000036200262 [TESTED] N2 R:
// +НРОТ/ВЫЗКОД=010262 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0550 = 169324797756196;
// N_GEN 1084 ovd.lst:1166 OBJECT 4640000033001444 [PROVED]
static const long long W_0551 = 115458143191040;
// N_GEN 1086 ovd.lst:1168 OBJECT 3220106147100000 [PROVED]
static const long long W_0552 = 223200850104334;
// N_GEN 1088 ovd.lst:1170 OBJECT 6257777730450016 [PROVED]
static const long long W_0553 = 46729113141309;
// N_GEN 1090 ovd.lst:1172 OBJECT 1247777014100075 [TESTED] N2 R:
// +ДИСП70/ТЕРЕЗА=000075 +extra 00000
static const long long W_0554 = 5076685201030;
// N_GEN 1092 ovd.lst:1174 OBJECT 0111700201117206 [TESTED] N2 L:
// +МОТТ/ШКОТЛ=077002 +extra 10000
static const long long W_0555 = 117657091866613;
// N_GEN 1094 ovd.lst:1176 OBJECT 3260105512477765 [PROVED]
static const long long W_0556 = 257835561189376;
// N_GEN 1096 ovd.lst:1178 OBJECT 7250000502200000 [PROVED]
static const long long W_0557 = 2336502055805;
// N_GEN 1097 ovd.lst:1180 OBJECT 0042000230001575 [PROVED]
static const long long W_0558 = 2336678241134;
// N_GEN 1099 ovd.lst:1182 OBJECT 0042001470061556 [PROVED]
static const long long W_0559 = 118207262262126;
// N_GEN 1101 ovd.lst:1186 OBJECT 3270110570101556 [PROVED]
static const long long W_0560 = 2199231660613;
// N_GEN 1103 ovd.lst:1188 OBJECT 0040001433001105 [PROVED]
static const long long W_0561 = 257285727224682;
// N_GEN 1105 ovd.lst:1190 OBJECT 7240000030101552 [PROVED]
static const long long W_0562 = 115450779041792;
// N_GEN 1107 ovd.lst:1192 OBJECT 3220017253100000 [PROVED]
static const long long W_0563 = 256186216350260;
// N_GEN 1109 ovd.lst:1194 OBJECT 7220000033001064 [PROVED]
static const long long W_0564 = 98966606447162;
// N_GEN 1111 ovd.lst:1196 OBJECT 2640116533001072 [PROVED]
static const long long W_0565 = 98965968912954;
// N_GEN 1113 ovd.lst:1198 OBJECT 2640111733001072 [PROVED]
static const long long W_0566 = 98967176872506;
// N_GEN 1115 ovd.lst:1200 OBJECT 2640122733001072 [PROVED]
static const long long W_0567 = 98966841328186;
// N_GEN 1117 ovd.lst:1202 OBJECT 2640120333001072 [PROVED]
static const long long W_0568 = 98966606447162;
// N_GEN 1119 ovd.lst:1204 OBJECT 2640116533001072 [PROVED]
static const long long W_0569 = 118756467081216;
// N_GEN 1121 ovd.lst:1206 OBJECT 3300104502200000 [PROVED]
static const long long W_0570 = 108095831015424;
// N_GEN 1122 ovd.lst:1208 OBJECT 3045000547000000 [PROVED]
static const long long W_0571 = 115458479620096;
// N_GEN 1124 ovd.lst:1210 OBJECT 3220110552400000 [PROVED]
static const long long W_0572 = 115458374008832;
// N_GEN 1126 ovd.lst:1212 OBJECT 3220107727500000 [PROVED]
static const long long W_0573 = 62672288645120;
// N_GEN 1128 ovd.lst:1214 OBJECT 1620000740100000 [PROVED]
static const long long W_0574 = 152832106562121;
// N_GEN 1130 ovd.lst:1216 OBJECT 4257777733001111 [PROVED]
static const long long W_0575 = 11012304568320;
// N_GEN 1132 ovd.lst:1218 OBJECT 0240200040100000 [PROVED]
static const long long W_0576 = 10995175686145;
// N_GEN 1134 ovd.lst:1220 OBJECT 0240000342500001 [PROVED]
static const long long W_0577 = 105568020463616;
// N_GEN 1136 ovd.lst:1222 OBJECT 3000157027000000 [PROVED]
static const long long W_0578 = 222650862010382;
// N_GEN 1138 ovd.lst:1224 OBJECT 6247776142400016 [PROVED]
static const long long W_0579 = 98956048203777;
// N_GEN 1140 ovd.lst:1226 OBJECT 2640000006400001 [PROVED]
static const long long W_0580 = 106117273224063;
// N_GEN 1142 ovd.lst:1228 OBJECT 3010153230001577 [PROVED]
static const long long W_0581 = 115458314305536;
// N_GEN 1144 ovd.lst:1230 OBJECT 3220107363700000 [PROVED]
static const long long W_0582 = 133043459063808;
// N_GEN 1146 ovd.lst:1232 OBJECT 3620023007400000 [TESTED] N2 L:
// +НРОТ/ОТКПР=010230 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0583 = 29686805102744;
// N_GEN 1148 ovd.lst:1234 OBJECT 0657777736200230 [TESTED] N2 R:
// +НРОТ/ОТКПР=010230 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0584 = 169324797756057;
// N_GEN 1150 ovd.lst:1236 OBJECT 4640000033001231 [PROVED]
static const long long W_0585 = 2062110757716;
// N_GEN 1152 ovd.lst:1238 OBJECT 0036003730211524 [PROVED]
static const long long W_0586 = 895356568447;
// N_GEN 1154 ovd.lst:1240 OBJECT 0015016732201577 [TESTED] N2 L:
// +ДИСП70/Е44П41=000167 +extra 50000
static const long long W_0587 = 17592187781121;
// N_GEN 1156 ovd.lst:1242 OBJECT 0400000006500001 [PROVED]
static const long long W_0588 = 2336479027311;
// N_GEN 1158 ovd.lst:1244 OBJECT 0042000100120157 [PROVED]
static const long long W_0589 = 188566245933055;
// N_GEN 1160 ovd.lst:1246 OBJECT 5270000006577777 [PROVED]
static const long long W_0590 = 178395919680153;
// N_GEN 1162 ovd.lst:1248 OBJECT 5044001133001231 [PROVED]
static const long long W_0591 = 257285979439698;
// N_GEN 1164 ovd.lst:1252 OBJECT 7240001732201122 [PROVED]
static const long long W_0592 = 169324807094269;
// N_GEN 1166 ovd.lst:1254 OBJECT 4640000076477775 [PROVED]
static const long long W_0593 = 2336704168571;
// N_GEN 1168 ovd.lst:1256 OBJECT 0042001633001173 [PROVED]
static const long long W_0594 = 115458686550016;
// N_GEN 1170 ovd.lst:1258 OBJECT 3220112177700000 [PROVED]
static const long long W_0595 = 106117770285130;
// N_GEN 1172 ovd.lst:1260 OBJECT 3010157000110112 [PROVED]
static const long long W_0596 = 117657775505419;
// N_GEN 1174 ovd.lst:1262 OBJECT 3260112572400013 [PROVED]
static const long long W_0597 = 169874620678737;
// N_GEN 1176 ovd.lst:1264 OBJECT 4650000433001121 [PROVED]
static const long long W_0598 = 106117770375200;
// N_GEN 1178 ovd.lst:1266 OBJECT 3010157000370040 [PROVED]
static const long long W_0599 = 481036464132;
// N_GEN 1180 ovd.lst:1268 OBJECT 0007000000370004 [PROVED]
static const long long W_0600 = 240243149799439;
// N_GEN 1182 ovd.lst:1270 OBJECT 6647776746500017 [PROVED]
static const long long W_0601 = 117657994657793;
// N_GEN 1184 ovd.lst:1272 OBJECT 3260114276400001 [PROVED]
static const long long W_0602 = 105568020747096;
// N_GEN 1186 ovd.lst:1274 OBJECT 3000157030051530 [PROVED]
static const long long W_0603 = 118207683395594;
// N_GEN 1188 ovd.lst:1276 OBJECT 3270113676500012 [PROVED]
static const long long W_0604 = 106117776601945;
// N_GEN 1190 ovd.lst:1278 OBJECT 3010157030171531 [PROVED]
static const long long W_0605 = 118757356273664;
// N_GEN 1192 ovd.lst:1280 OBJECT 3300113202200000 [PROVED]
static const long long W_0606 = 106117770268837;
// N_GEN 1193 ovd.lst:1282 OBJECT 3010157000050245 [TESTED] N2 R:
// +ДИСП70/Ч1Д=000245 +extra 50000
static const long long W_0607 = 117657994723327;
// N_GEN 1195 ovd.lst:1284 OBJECT 3260114276577777 [PROVED]
static const long long W_0608 = 106117776601944;
// N_GEN 1197 ovd.lst:1286 OBJECT 3010157030171530 [PROVED]
static const long long W_0609 = 105568021512798;
// N_GEN 1199 ovd.lst:1288 OBJECT 3000157033001136 [PROVED]
static const long long W_0610 = 2130360435576;
// N_GEN 1201 ovd.lst:1290 OBJECT 0037000330101570 [PROVED]
static const long long W_0611 = 277075759390;
// N_GEN 1203 ovd.lst:1292 OBJECT 0004020300110436 [TESTED] N2 L:
// +ДИСП70/ЭК9=000203 +extra 40000
static const long long W_0612 = 2199265215099;
// N_GEN 1205 ovd.lst:1294 OBJECT 0040001633001173 [PROVED]
static const long long W_0613 = 2336697143427;
// N_GEN 1207 ovd.lst:1296 OBJECT 0042001600150203 [TESTED] N2 R:
// +ДИСП70/ЭК9=000203 +extra 50000
static const long long W_0614 = 2130310095736;
// N_GEN 1209 ovd.lst:1298 OBJECT 0037000030061570 [PROVED]
static const long long W_0615 = 106598276006776;
// N_GEN 1211 ovd.lst:1300 OBJECT 3017153030001570 [PROVED]
static const long long W_0616 = 115458969665536;
// N_GEN 1213 ovd.lst:1302 OBJECT 3220114267700000 [PROVED]
static const long long W_0617 = 257285898797066;
// N_GEN 1215 ovd.lst:1304 OBJECT 7240001246500012 [PROVED]
static const long long W_0618 = 2130354249743;
// N_GEN 1217 ovd.lst:1306 OBJECT 0037000300420017 [PROVED]
static const long long W_0619 = 620311020113;
// N_GEN 1219 ovd.lst:1308 OBJECT 0011015532601121 [PROVED]
static const long long W_0620 = 257285905588239;
// N_GEN 1221 ovd.lst:1310 OBJECT 7240001300420017 [PROVED]
static const long long W_0621 = 689174609935;
// N_GEN 1223 ovd.lst:1312 OBJECT 0012016600400017 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 20000
static const long long W_0622 = 275427686613585;
// N_GEN 1225 ovd.lst:1316 OBJECT 7650000133001121 [PROVED]
static const long long W_0623 = 266356942110710;
// N_GEN 1227 ovd.lst:1318 OBJECT 7444001672577766 [PROVED]
static const long long W_0624 = 2336697212996;
// N_GEN 1229 ovd.lst:1320 OBJECT 0042001600360104 [PROVED]
static const long long W_0625 = 620387934322;
// N_GEN 1231 ovd.lst:1322 OBJECT 0011016200120162 [PROVED]
static const long long W_0626 = 118208034668554;
// N_GEN 1233 ovd.lst:1324 OBJECT 3270116372500012 [PROVED]
static const long long W_0627 = 115459384705024;
// N_GEN 1235 ovd.lst:1326 OBJECT 3220117347100000 [PROVED]
static const long long W_0628 = 178395919680081;
// N_GEN 1237 ovd.lst:1328 OBJECT 5044001133001121 [PROVED]
static const long long W_0629 = 275427394355486;
// N_GEN 1239 ovd.lst:1330 OBJECT 7647776000100436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 00000
static const long long W_0630 = 115459384705024;
// N_GEN 1241 ovd.lst:1332 OBJECT 3220117347100000 [PROVED]
static const long long W_0631 = 106117770371133;
// N_GEN 1243 ovd.lst:1334 OBJECT 3010157000360075 [PROVED]
static const long long W_0632 = 105568014536704;
// N_GEN 1245 ovd.lst:1336 OBJECT 3000157000310000 [PROVED]
static const long long W_0633 = 115459391193088;
// N_GEN 1247 ovd.lst:1338 OBJECT 3220117377700000 [PROVED]
static const long long W_0634 = 178395912634654;
// N_GEN 1249 ovd.lst:1340 OBJECT 5044001100100436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 00000
static const long long W_0635 = 205059064455232;
// N_GEN 1251 ovd.lst:1342 OBJECT 5650001054360100 [PROVED]
static const long long W_0636 = 115463737626624;
// N_GEN 1253 ovd.lst:1344 OBJECT 3220157704150000 [PROVED]
static const long long W_0637 = 115463737573376;
// N_GEN 1255 ovd.lst:1346 OBJECT 3220157704000000 [PROVED]
static const long long W_0638 = 168225291534336;
// N_GEN 1257 ovd.lst:1348 OBJECT 4620000057500000 [PROVED]
static const long long W_0639 = 205058115010561;
// N_GEN 1259 ovd.lst:1350 OBJECT 5647772006500001 [PROVED]
static const long long W_0640 = 168225282162688;
// N_GEN 1261 ovd.lst:1352 OBJECT 4620000013700000 [PROVED]
static const long long W_0641 = 116013461536768;
// N_GEN 1263 ovd.lst:1354 OBJECT 3230157512400000 [PROVED]
static const long long W_0642 = 29686804251289;
// N_GEN 1265 ovd.lst:1356 OBJECT 0657777733001231 [PROVED]
static const long long W_0643 = 275427652305784;
// N_GEN 1267 ovd.lst:1358 OBJECT 7647777730101570 [PROVED]
static const long long W_0644 = 619673355092;
// N_GEN 1269 ovd.lst:1360 OBJECT 0011010732201524 [PROVED]
static const long long W_0645 = 239693544947831;
// N_GEN 1271 ovd.lst:1362 OBJECT 6640000046400167 [TESTED] N2 R:
// +ДИСП70/Е44П41=000167 +extra 00000
static const long long W_0646 = 118208385974271;
// N_GEN 1273 ovd.lst:1364 OBJECT 3270121066577777 [PROVED]
static const long long W_0647 = 115463058751488;
// N_GEN 1275 ovd.lst:1366 OBJECT 3220152646400000 [PROVED]
static const long long W_0648 = 106117776610133;
// N_GEN 1277 ovd.lst:1368 OBJECT 3010157030211525 [PROVED]
static const long long W_0649 = 106460820865919;
// N_GEN 1279 ovd.lst:1370 OBJECT 3015152732201577 [PROVED]
static const long long W_0650 = 17592192369528;
// N_GEN 1281 ovd.lst:1372 OBJECT 0400000030101570 [PROVED]
static const long long W_0651 = 2062520750080;
// N_GEN 1283 ovd.lst:1374 OBJECT 0036006764210000 [PROVED]
static const long long W_0652 = 159223034479487;
// N_GEN 1285 ovd.lst:1376 OBJECT 4415000032201577 [PROVED]
static const long long W_0653 = 17592204558338;
// N_GEN 1287 ovd.lst:1378 OBJECT 0400000106500002 [PROVED]
static const long long W_0654 = 106117770371112;
// N_GEN 1289 ovd.lst:1382 OBJECT 3010157000360050 [PROVED]
static const long long W_0655 = 105568021316228;
// N_GEN 1291 ovd.lst:1384 OBJECT 3000157032201204 [PROVED]
static const long long W_0656 = 280925227778709;
// N_GEN 1293 ovd.lst:1386 OBJECT 7770000032201225 [PROVED]
static const long long W_0657 = 50577541759637;
// N_GEN 1295 ovd.lst:1388 OBJECT 1340000032201225 [PROVED]
static const long long W_0658 = 226499401646955;
// N_GEN 1297 ovd.lst:1390 OBJECT 6340000030101553 [PROVED]
static const long long W_0659 = 105568200720385;
// N_GEN 1299 ovd.lst:1392 OBJECT 3000160306500001 [PROVED]
static const long long W_0660 = 46179499638784;
// N_GEN 1301 ovd.lst:1394 OBJECT 1240000053000000 [PROVED]
static const long long W_0661 = 178395914371071;
// N_GEN 1303 ovd.lst:1396 OBJECT 5044001106577777 [PROVED]
static const long long W_0662 = 46729234481817;
// N_GEN 1305 ovd.lst:1398 OBJECT 1247777733001231 [PROVED]
static const long long W_0663 = 204509173399561;
// N_GEN 1307 ovd.lst:1400 OBJECT 5640000050440011 [PROVED]
static const long long W_0664 = 118757943476224;
// N_GEN 1309 ovd.lst:1402 OBJECT 3300117502200000 [PROVED]
static const long long W_0665 = 115463751860224;
// N_GEN 1310 ovd.lst:1404 OBJECT 3220157772400000 [PROVED]
static const long long W_0666 = 106117592580991;
// N_GEN 1312 ovd.lst:1406 OBJECT 3010155532201577 [PROVED]
static const long long W_0667 = 17592209703588;
// N_GEN 1314 ovd.lst:1408 OBJECT 0400000132201244 [PROVED]
static const long long W_0668 = 239693548634138;
// N_GEN 1316 ovd.lst:1410 OBJECT 6640000064440032 [PROVED]
static const long long W_0669 = 106117887729783;
// N_GEN 1318 ovd.lst:1412 OBJECT 3010157700120167 [TESTED] N2 R:
// +ДИСП70/Е44П41=000167 +extra 20000
static const long long W_0670 = 5035017306785;
// N_GEN 1320 ovd.lst:1414 OBJECT 0111211632601241 [TESTED] N2 L:
// +КИТ/Е48П41=072116 +extra 10000
static const long long W_0671 = 106117584322559;
// N_GEN 1322 ovd.lst:1416 OBJECT 3010155472577777 [PROVED]
static const long long W_0672 = 118758564233216;
// N_GEN 1324 ovd.lst:1418 OBJECT 3300124202200000 [PROVED]
static const long long W_0673 = 106117887729783;
// N_GEN 1325 ovd.lst:1420 OBJECT 3010157700120167 [TESTED] N2 R:
// +ДИСП70/Е44П41=000167 +extra 20000
static const long long W_0674 = 124039106396160;
// N_GEN 1327 ovd.lst:1422 OBJECT 3415003270000000 [TESTED] N2 L:
// +НРОТ/НТ=010032 -НРОТ/НРОТ=010000 +extra 50000
static const long long W_0675 = 551300106530;
// N_GEN 1329 ovd.lst:1424 OBJECT 0010013403004442 [TESTED] N2 R:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0676 = 106117401276427;
// N_GEN 1331 ovd.lst:1426 OBJECT 3010154200370013 [PROVED]
static const long long W_0677 = 118208939982848;
// N_GEN 1333 ovd.lst:1428 OBJECT 3270125170100000 [PROVED]
static const long long W_0678 = 624045379703;
// N_GEN 1335 ovd.lst:1430 OBJECT 0011051400150167 [TESTED] N2 L:
// +ДИСП70/Е40П1=000514 +extra 10000
static const long long W_0679 = 246290604761094;
// N_GEN 1337 ovd.lst:1432 OBJECT 7000000000420006 [PROVED]
static const long long W_0680 = 123145822620559;
// N_GEN 1339 ovd.lst:1434 OBJECT 3400003700645617 [TESTED] N2 L:
// +НРОТ/Э64=010037 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0681 = 257835258642432;
// N_GEN 1341 ovd.lst:1436 OBJECT 7247776300100000 [PROVED]
static const long long W_0682 = 115463734427661;
// N_GEN 1343 ovd.lst:1438 OBJECT 3220157670000015 [PROVED]
static const long long W_0683 = 115460178673664;
// N_GEN 1345 ovd.lst:1440 OBJECT 3220125273700000 [PROVED]
static const long long W_0684 = 28587312545792;
// N_GEN 1347 ovd.lst:1442 OBJECT 0640000047000000 [PROVED]
static const long long W_0685 = 115457584431104;
// N_GEN 1349 ovd.lst:1446 OBJECT 3220102023500000 [PROVED]
static const long long W_0686 = 248764596552181;
// N_GEN 1351 ovd.lst:1448 OBJECT 7044000532200765 [PROVED]
static const long long W_0687 = 99505818697728;
// N_GEN 1353 ovd.lst:1450 OBJECT 2650000076400000 [PROVED]
static const long long W_0688 = 106117854265358;
// N_GEN 1356 ovd.lst:1453 OBJECT 3010157500400016 [PROVED]
static const long long W_0689 = 2062732165870;
// N_GEN 1358 ovd.lst:1455 OBJECT 0036010432601356 [PROVED]
static const long long W_0690 = 258384679018510;
// N_GEN 1360 ovd.lst:1457 OBJECT 7257773700420016 [PROVED]
static const long long W_0691 = 258385189241540;
// N_GEN 1362 ovd.lst:1459 OBJECT 7257777532701304 [PROVED]
static const long long W_0692 = 115462220054528;
// N_GEN 1364 ovd.lst:1461 OBJECT 3220144447100000 [PROVED]
static const long long W_0693 = 169874580078592;
// N_GEN 1366 ovd.lst:1463 OBJECT 4650000200100000 [PROVED]
static const long long W_0694 = 105568029802490;
// N_GEN 1368 ovd.lst:1465 OBJECT 3000157072477772 [PROVED]
static const long long W_0695 = 106117854175590;
// N_GEN 1370 ovd.lst:1467 OBJECT 3010157500120546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0696 = 117659495105325;
// N_GEN 1372 ovd.lst:1469 OBJECT 3260127432201455 [PROVED]
static const long long W_0697 = 263333045993472;
// N_GEN 1374 ovd.lst:1471 OBJECT 7370000052400000 [PROVED]
static const long long W_0698 = 133043873284096;
// N_GEN 1376 ovd.lst:1473 OBJECT 3620026063500000 [TESTED] N2 L:
// +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0699 = 106117776277504;
// N_GEN 1378 ovd.lst:1475 OBJECT 3010157027000000 [PROVED]
static const long long W_0700 = 115461281710080;
// N_GEN 1380 ovd.lst:1477 OBJECT 3220135453500000 [PROVED]
static const long long W_0701 = 2336697212989;
// N_GEN 1382 ovd.lst:1479 OBJECT 0042001600360075 [PROVED]
static const long long W_0702 = 2199264461688;
// N_GEN 1384 ovd.lst:1481 OBJECT 0040001630101570 [PROVED]
static const long long W_0703 = 248353268958072;
// N_GEN 1386 ovd.lst:1483 OBJECT 7036010030001570 [PROVED]
static const long long W_0704 = 257836288344922;
// N_GEN 1388 ovd.lst:1485 OBJECT 7250006030101532 [PROVED]
static const long long W_0705 = 248353269011320;
// N_GEN 1390 ovd.lst:1487 OBJECT 7036010030151570 [PROVED]
static const long long W_0706 = 101155070345216;
// N_GEN 1392 ovd.lst:1489 OBJECT 2700000002200000 [PROVED]
static const long long W_0707 = 152282384302774;
// N_GEN 1393 ovd.lst:1491 OBJECT 4250000133001266 [PROVED]
static const long long W_0708 = 115462489538560;
// N_GEN 1395 ovd.lst:1493 OBJECT 3220146453100000 [PROVED]
static const long long W_0709 = 2336704103150;
// N_GEN 1397 ovd.lst:1495 OBJECT 0042001632601356 [PROVED]
static const long long W_0710 = 691412861643;
// N_GEN 1399 ovd.lst:1497 OBJECT 0012037332601313 [TESTED] N2 L:
// +ДИСП70/П6=000373 +extra 20000
static const long long W_0711 = 692000064035;
// N_GEN 1401 ovd.lst:1499 OBJECT 0012043632601043 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0712 = 689081909424;
// N_GEN 1403 ovd.lst:1501 OBJECT 0012016036700260 [TESTED] N2 R:
// +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0713 = 257835215160044;
// N_GEN 1405 ovd.lst:1503 OBJECT 7247776032201354 [PROVED]
static const long long W_0714 = 186916983800631;
// N_GEN 1407 ovd.lst:1505 OBJECT 5240000033001467 [PROVED]
static const long long W_0715 = 133043876397056;
// N_GEN 1409 ovd.lst:1507 OBJECT 3620026077400000 [TESTED] N2 L:
// +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0716 = 275427260137472;
// N_GEN 1411 ovd.lst:1511 OBJECT 7647775000100000 [PROVED]
static const long long W_0717 = 105568054281083;
// N_GEN 1413 ovd.lst:1513 OBJECT 3000157230001573 [PROVED]
static const long long W_0718 = 106117860467552;
// N_GEN 1415 ovd.lst:1515 OBJECT 3010157530121540 [PROVED]
static const long long W_0719 = 118209596392872;
// N_GEN 1417 ovd.lst:1517 OBJECT 3270132100102650 [TESTED] N2 R:
// +ДИСП70/Е24П1=002650 +extra 00000
static const long long W_0720 = 105568071844564;
// N_GEN 1419 ovd.lst:1519 OBJECT 3000157333001324 [PROVED]
static const long long W_0721 = 689080861397;
// N_GEN 1421 ovd.lst:1521 OBJECT 0012016032701325 [PROVED]
static const long long W_0722 = 274877906976883;
// N_GEN 1423 ovd.lst:1523 OBJECT 7640000000100163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0723 = 711494468475;
// N_GEN 1425 ovd.lst:1525 OBJECT 0012265030001573 [TESTED] N2 L:
// +ДИСП70/Е24П1=002650 +extra 20000
static const long long W_0724 = 115462489538560;
// N_GEN 1427 ovd.lst:1527 OBJECT 3220146453100000 [PROVED]
static const long long W_0725 = 106117854257217;
// N_GEN 1429 ovd.lst:1529 OBJECT 3010157500360101 [PROVED]
static const long long W_0726 = 135792654188542;
// N_GEN 1431 ovd.lst:1531 OBJECT 3670026072477776 [TESTED] N2 L:
// +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0727 = 115462539870208;
// N_GEN 1433 ovd.lst:1533 OBJECT 3220146753100000 [PROVED]
static const long long W_0728 = 169874613723202;
// N_GEN 1435 ovd.lst:1535 OBJECT 4650000400360102 [PROVED]
static const long long W_0729 = 135792654188538;
// N_GEN 1437 ovd.lst:1537 OBJECT 3670026072477772 [TESTED] N2 L:
// +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0730 = 106117770371134;
// N_GEN 1439 ovd.lst:1539 OBJECT 3010157000360076 [PROVED]
static const long long W_0731 = 115462388875264;
// N_GEN 1441 ovd.lst:1541 OBJECT 3220145653100000 [PROVED]
static const long long W_0732 = 115462556647424;
// N_GEN 1443 ovd.lst:1543 OBJECT 3220147053100000 [PROVED]
static const long long W_0733 = 133043875381248;
// N_GEN 1445 ovd.lst:1545 OBJECT 3620026073500000 [TESTED] N2 L:
// +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0734 = 106117786099776;
// N_GEN 1447 ovd.lst:1547 OBJECT 3010157074360100 [PROVED]
static const long long W_0735 = 106461407478650;
// N_GEN 1449 ovd.lst:1549 OBJECT 3015157230001572 [PROVED]
static const long long W_0736 = 275428071736189;
// N_GEN 1451 ovd.lst:1551 OBJECT 7650003030101575 [PROVED]
static const long long W_0737 = 2062715388629;
// N_GEN 1453 ovd.lst:1553 OBJECT 0036010332601325 [PROVED]
static const long long W_0738 = 115461174722560;
// N_GEN 1455 ovd.lst:1555 OBJECT 3220134623400000 [PROVED]
static const long long W_0739 = 106117803840936;
// N_GEN 1457 ovd.lst:1557 OBJECT 3010157200112650 [TESTED] N2 R:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0740 = 118209955005281;
// N_GEN 1459 ovd.lst:1559 OBJECT 3270134630101541 [PROVED]
static const long long W_0741 = 106461407478650;
// N_GEN 1461 ovd.lst:1561 OBJECT 3015157230001572 [PROVED]
static const long long W_0742 = 106117827592936;
// N_GEN 1463 ovd.lst:1563 OBJECT 3010157332601350 [PROVED]
static const long long W_0743 = 10995124703232;
// N_GEN 1465 ovd.lst:1565 OBJECT 0240000040110000 [PROVED]
static const long long W_0744 = 10995172955002;
// N_GEN 1467 ovd.lst:1567 OBJECT 0240000330151572 [PROVED]
static const long long W_0745 = 11012304535552;
// N_GEN 1469 ovd.lst:1569 OBJECT 0240200040000000 [PROVED]
static const long long W_0746 = 143211625054211;
// N_GEN 1471 ovd.lst:1571 OBJECT 4044001602400003 [PROVED]
static const long long W_0747 = 118751366807552;
// N_GEN 1473 ovd.lst:1573 OBJECT 3300036502200000 [PROVED]
static const long long W_0748 = 106117776540538;
// N_GEN 1474 ovd.lst:1577 OBJECT 3010157030001572 [PROVED]
static const long long W_0749 = 274877912973312;
// N_GEN 1476 ovd.lst:1579 OBJECT 7640000027000000 [PROVED]
static const long long W_0750 = 195988116619278;
// N_GEN 1478 ovd.lst:1581 OBJECT 5444001204440016 [PROVED]
static const long long W_0751 = 106117860426616;
// N_GEN 1480 ovd.lst:1583 OBJECT 3010157530001570 [PROVED]
static const long long W_0752 = 106254729675506;
// N_GEN 1482 ovd.lst:1585 OBJECT 3012153332601362 [PROVED]
static const long long W_0753 = 689114415859;
// N_GEN 1484 ovd.lst:1587 OBJECT 0012016232701363 [PROVED]
static const long long W_0754 = 115462220054528;
// N_GEN 1486 ovd.lst:1589 OBJECT 3220144447100000 [PROVED]
static const long long W_0755 = 274877930046333;
// N_GEN 1488 ovd.lst:1591 OBJECT 7640000130101575 [PROVED]
static const long long W_0756 = 106254746452727;
// N_GEN 1490 ovd.lst:1593 OBJECT 3012153432601367 [PROVED]
static const long long W_0757 = 106117854155111;
// N_GEN 1492 ovd.lst:1595 OBJECT 3010157500050547 [TESTED] N2 R:
// +ДИСП70/П12=000547 +extra 50000
static const long long W_0758 = 118210160099328;
// N_GEN 1494 ovd.lst:1597 OBJECT 3270136246400000 [PROVED]
static const long long W_0759 = 106117776540541;
// N_GEN 1496 ovd.lst:1599 OBJECT 3010157030001575 [PROVED]
static const long long W_0760 = 178395960983553;
// N_GEN 1498 ovd.lst:1601 OBJECT 5044001370440001 [PROVED]
static const long long W_0761 = 115460693426176;
// N_GEN 1500 ovd.lst:1603 OBJECT 3220131147400000 [PROVED]
static const long long W_0762 = 274877934862397;
// N_GEN 1502 ovd.lst:1605 OBJECT 7640000152400075 [PROVED]
static const long long W_0763 = 53327343686503;
// N_GEN 1504 ovd.lst:1607 OBJECT 1410007530111547 [TESTED] N2 L:
// +ДИСП70/ТЕРЕЗА=000075 +extra 00000
static const long long W_0764 = 117660589883408;
// N_GEN 1506 ovd.lst:1609 OBJECT 3260137552400020 [PROVED]
static const long long W_0765 = 115461699796992;
// N_GEN 1509 ovd.lst:1612 OBJECT 3220140546400000 [PROVED]
static const long long W_0766 = 549762106234;
// N_GEN 1511 ovd.lst:1614 OBJECT 0010000030001572 [PROVED]
static const long long W_0767 = 106117239669627;
// N_GEN 1513 ovd.lst:1616 OBJECT 3010153030001573 [PROVED]
static const long long W_0768 = 106117854175591;
// N_GEN 1515 ovd.lst:1618 OBJECT 3010157500120547 [TESTED] N2 R:
// +ДИСП70/П12=000547 +extra 20000
static const long long W_0769 = 117661233094770;
// N_GEN 1517 ovd.lst:1620 OBJECT 3260144400120162 [PROVED]
static const long long W_0770 = 170974064444283;
// N_GEN 1519 ovd.lst:1622 OBJECT 4670000030101573 [PROVED]
static const long long W_0771 = 825881527163;
// N_GEN 1521 ovd.lst:1624 OBJECT 0014011230001573 [PROVED]
static const long long W_0772 = 118760745271296;
// N_GEN 1523 ovd.lst:1626 OBJECT 3300144402200000 [PROVED]
static const long long W_0773 = 2336636314493;
// N_GEN 1524 ovd.lst:1628 OBJECT 0042001230121575 [PROVED]
static const long long W_0774 = 117660988277514;
// N_GEN 1526 ovd.lst:1630 OBJECT 3260142532201412 [PROVED]
static const long long W_0775 = 261683773735805;
// N_GEN 1528 ovd.lst:1632 OBJECT 7340000030101575 [PROVED]
static const long long W_0776 = 106254746485514;
// N_GEN 1530 ovd.lst:1634 OBJECT 3012153432701412 [PROVED]
static const long long W_0777 = 257285727978276;
// N_GEN 1532 ovd.lst:1636 OBJECT 7240000033001444 [PROVED]
static const long long W_0778 = 2130360435581;
// N_GEN 1534 ovd.lst:1638 OBJECT 0037000330101575 [PROVED]
static const long long W_0779 = 349620531218;
// N_GEN 1536 ovd.lst:1642 OBJECT 0005054700370022 [TESTED] N2 L:
// +ДИСП70/П12=000547 +extra 50000
static const long long W_0780 = 117660937388925;
// N_GEN 1538 ovd.lst:1644 OBJECT 3260142230101575 [PROVED]
static const long long W_0781 = 758118368122;
// N_GEN 1540 ovd.lst:1646 OBJECT 0013020330041572 [TESTED] N2 L:
// +ДИСП70/ЭК9=000203 +extra 30000
static const long long W_0782 = 106598276006778;
// N_GEN 1542 ovd.lst:1648 OBJECT 3017153030001572 [PROVED]
static const long long W_0783 = 115462225428480;
// N_GEN 1544 ovd.lst:1650 OBJECT 3220144473500000 [PROVED]
static const long long W_0784 = 106117826933592;
// N_GEN 1546 ovd.lst:1652 OBJECT 3010157330171530 [PROVED]
static const long long W_0785 = 105568071844644;
// N_GEN 1548 ovd.lst:1654 OBJECT 3000157333001444 [PROVED]
static const long long W_0786 = 106117803929618;
// N_GEN 1550 ovd.lst:1656 OBJECT 3010157200370022 [PROVED]
static const long long W_0787 = 106530143732602;
// N_GEN 1552 ovd.lst:1658 OBJECT 3016157330001572 [PROVED]
static const long long W_0788 = 2130360139776;
// N_GEN 1554 ovd.lst:1660 OBJECT 0037000327000000 [PROVED]
static const long long W_0789 = 90435006038809;
// N_GEN 1556 ovd.lst:1662 OBJECT 2444001232201431 [PROVED]
static const long long W_0790 = 98956061836328;
// N_GEN 1558 ovd.lst:1664 OBJECT 2640000072402050 [TESTED] N2 R:
// +ДИСП70/Ч01Д=002050 +extra 00000
static const long long W_0791 = 106117810848530;
// N_GEN 1560 ovd.lst:1666 OBJECT 3010157232701422 [PROVED]
static const long long W_0792 = 552530396027;
// N_GEN 1562 ovd.lst:1668 OBJECT 0010024530141573 [TESTED] N2 L:
// +ДИСП70/Ч1Д=000245 +extra 00000
static const long long W_0793 = 105568020365315;
// N_GEN 1564 ovd.lst:1670 OBJECT 3000157026500003 [PROVED]
static const long long W_0794 = 115462220054528;
// N_GEN 1566 ovd.lst:1672 OBJECT 3220144447100000 [PROVED]
static const long long W_0795 = 170424024171262;
// N_GEN 1568 ovd.lst:1674 OBJECT 4657775733001376 [PROVED]
static const long long W_0796 = 2130579260190;
// N_GEN 1570 ovd.lst:1676 OBJECT 0037002032701436 [PROVED]
static const long long W_0797 = 115463097548800;
// N_GEN 1572 ovd.lst:1678 OBJECT 3220153072400000 [PROVED]
static const long long W_0798 = 106117803831461;
// N_GEN 1574 ovd.lst:1680 OBJECT 3010157200070245 [TESTED] N2 R:
// +ДИСП70/Ч1Д=000245 +extra 70000
static const long long W_0799 = 105568055001890;
// N_GEN 1576 ovd.lst:1682 OBJECT 3000157232601442 [PROVED]
static const long long W_0800 = 106117776540538;
// N_GEN 1578 ovd.lst:1684 OBJECT 3010157030001572 [PROVED]
static const long long W_0801 = 178395852571412;
// N_GEN 1580 ovd.lst:1686 OBJECT 5044000533001424 [PROVED]
static const long long W_0802 = 106117784989696;
// N_GEN 1582 ovd.lst:1688 OBJECT 3010157070170000 [PROVED]
static const long long W_0803 = 105568021512990;
// N_GEN 1584 ovd.lst:1690 OBJECT 3000157033001436 [PROVED]
static const long long W_0804 = 115462255837184;
// N_GEN 1587 ovd.lst:1693 OBJECT 3220144657500000 [PROVED]
static const long long W_0805 = 29137087103024;
// N_GEN 1589 ovd.lst:1695 OBJECT 0650000156400060 [PROVED]
static const long long W_0806 = 205608541257728;
// N_GEN 1591 ovd.lst:1697 OBJECT 5657777004100000 [PROVED]
static const long long W_0807 = 195576704569702;
// N_GEN 1593 ovd.lst:1699 OBJECT 5436010000110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0808 = 105568108544000;
// N_GEN 1595 ovd.lst:1701 OBJECT 3000157547000000 [PROVED]
static const long long W_0809 = 115462320553984;
// N_GEN 1597 ovd.lst:1703 OBJECT 3220145246400000 [PROVED]
static const long long W_0810 = 106117854175518;
// N_GEN 1599 ovd.lst:1707 OBJECT 3010157500120436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0811 = 117661507814269;
// N_GEN 1601 ovd.lst:1709 OBJECT 3260146430101575 [PROVED]
static const long long W_0812 = 693212217344;
// N_GEN 1603 ovd.lst:1711 OBJECT 0012054652600000 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0813 = 106117770371128;
// N_GEN 1605 ovd.lst:1713 OBJECT 3010157000360070 [PROVED]
static const long long W_0814 = 106255299380088;
// N_GEN 1607 ovd.lst:1715 OBJECT 3012157530001570 [PROVED]
static const long long W_0815 = 118760745271296;
// N_GEN 1609 ovd.lst:1717 OBJECT 3300144402200000 [PROVED]
static const long long W_0816 = 106117854155111;
// N_GEN 1610 ovd.lst:1719 OBJECT 3010157500050547 [TESTED] N2 R:
// +ДИСП70/П12=000547 +extra 50000
static const long long W_0817 = 135792638861424;
// N_GEN 1612 ovd.lst:1721 OBJECT 3670026000120160 [TESTED] N2 L:
// +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0818 = 135242889331581;
// N_GEN 1614 ovd.lst:1723 OBJECT 3660026030101575 [TESTED] N2 L:
// +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0819 = 692004290560;
// N_GEN 1616 ovd.lst:1725 OBJECT 0012043652700000 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0820 = 115462220054528;
// N_GEN 1618 ovd.lst:1727 OBJECT 3220144447100000 [PROVED]
static const long long W_0821 = 692000064292;
// N_GEN 1620 ovd.lst:1729 OBJECT 0012043632601444 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0822 = 106117865406464;
// N_GEN 1622 ovd.lst:1731 OBJECT 3010157553000000 [PROVED]
static const long long W_0823 = 549762106232;
// N_GEN 1625 ovd.lst:1734 OBJECT 0010000030001570 [PROVED]
static const long long W_0824 = 115462572212224;
// N_GEN 1627 ovd.lst:1736 OBJECT 3220147146400000 [PROVED]
static const long long W_0825 = 106117854257219;
// N_GEN 1629 ovd.lst:1738 OBJECT 3010157500360103 [PROVED]
static const long long W_0826 = 118211196519288;
// N_GEN 1631 ovd.lst:1740 OBJECT 3270146030101570 [PROVED]
static const long long W_0827 = 2062614594350;
// N_GEN 1633 ovd.lst:1742 OBJECT 0036007532201456 [PROVED]
static const long long W_0828 = 263333042978992;
// N_GEN 1635 ovd.lst:1744 OBJECT 7370000037000260 [TESTED] N2 R:
// +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0829 = 115462656098304;
// N_GEN 1637 ovd.lst:1746 OBJECT 3220147646400000 [PROVED]
static const long long W_0830 = 106117854175518;
// N_GEN 1639 ovd.lst:1748 OBJECT 3010157500120436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0831 = 117661239378813;
// N_GEN 1641 ovd.lst:1750 OBJECT 3260144430101575 [PROVED]
static const long long W_0832 = 693212217344;
// N_GEN 1643 ovd.lst:1752 OBJECT 0012054652600000 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0833 = 106117854175528;
// N_GEN 1645 ovd.lst:1754 OBJECT 3010157500120450 [TESTED] N2 R:
// +ДИСП70/П23=000450 +extra 20000
static const long long W_0834 = 117661501530223;
// N_GEN 1647 ovd.lst:1756 OBJECT 3260146400120157 [PROVED]
static const long long W_0835 = 117661509615792;
// N_GEN 1649 ovd.lst:1758 OBJECT 3260146437000260 [TESTED] N2 R:
// +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0836 = 100043837178745;
// N_GEN 1651 ovd.lst:1760 OBJECT 2657650530101571 [PROVED]
static const long long W_0837 = 2062909833230;
// N_GEN 1653 ovd.lst:1762 OBJECT 0036011700400016 [PROVED]
static const long long W_0838 = 2062909739294;
// N_GEN 1655 ovd.lst:1764 OBJECT 0036011700110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0839 = 117661870629150;
// N_GEN 1657 ovd.lst:1766 OBJECT 3260151200120436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0840 = 2199245094919;
// N_GEN 1659 ovd.lst:1768 OBJECT 0040001516200007 [PROVED]
static const long long W_0841 = 239143794409472;
// N_GEN 1661 ovd.lst:1772 OBJECT 6630000072500000 [PROVED]
static const long long W_0842 = 239696495136781;
// N_GEN 1663 ovd.lst:1774 OBJECT 6640026034450015 [TESTED] N2 L:
// +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0843 = 2336694770639;
// N_GEN 1665 ovd.lst:1776 OBJECT 0042001567115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0844 = 2336697213002;
// N_GEN 1667 ovd.lst:1778 OBJECT 0042001600360112 [PROVED]
static const long long W_0845 = 692781711373;
// N_GEN 1669 ovd.lst:1780 OBJECT 0012051500400015 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0846 = 53326686232608;
// N_GEN 1671 ovd.lst:1782 OBJECT 1410002614120040 [PROVED]
static const long long W_0847 = 229318026035366;
// N_GEN 1673 ovd.lst:1784 OBJECT 6411010336700246 [TESTED] N2 R:
// +НРОТ/NОSТОР=010246 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0848 = 11012310859783;
// N_GEN 1675 ovd.lst:1786 OBJECT 0240200070100007 [PROVED]
static const long long W_0849 = 246840361091075;
// N_GEN 1677 ovd.lst:1788 OBJECT 7010000002400003 [PROVED]
static const long long W_0850 = 105568087572480;
// N_GEN 1679 ovd.lst:1790 OBJECT 3000157427000000 [PROVED]
static const long long W_0851 = 7696699295495;
// N_GEN 1681 ovd.lst:1792 OBJECT 0160000701603407 [PROVED]
static const long long W_0852 = 30182672135;
// N_GEN 1682 ovd.lst:1793 OBJECT 0000340701603407 [PROVED]
static const long long W_0853 = 4412408583;
// N_GEN 1683 ovd.lst:1794 OBJECT 0000040700001407 [PROVED]
static const long long W_0854 = 64424509440;
// N_GEN 1684 ovd.lst:1795 OBJECT 0000740000000000 [PROVED]
static const long long W_0855 = 16492675399680;
// N_GEN 1685 ovd.lst:1796 OBJECT 0360000003600000 [PROVED]
static const long long W_0856 = 150220776144896;
// N_GEN 1686 ovd.lst:1797 OBJECT 4212000000000000 [PROVED]
static const long long W_0857 = 69114194218688;
// N_GEN 1687 ovd.lst:1798 OBJECT 1755574677547300 [PROVED]
static const long long W_0858 = 16557351571215;
// N_GEN 1688 ovd.lst:1799 OBJECT 0360741703607417 [PROVED]
static const long long W_0859 = 11;
// N_GEN 1689 ovd.lst:1800 OBJECT 0000000000000013 [PROVED]
static const long long W_0860 = 14;
// N_GEN 1690 ovd.lst:1801 OBJECT 0000000000000016 [PROVED]
static const long long W_0861 = 21;
// N_GEN 1691 ovd.lst:1802 OBJECT 0000000000000025 [PROVED]
static const long long W_0862 = 22;
// N_GEN 1692 ovd.lst:1803 OBJECT 0000000000000026 [PROVED]
static const long long W_0863 = 27;
// N_GEN 1693 ovd.lst:1804 OBJECT 0000000000000033 [PROVED]
static const long long W_0864 = 43;
// N_GEN 1694 ovd.lst:1805 OBJECT 0000000000000053 [PROVED]
static const long long W_0865 = 589824;
// N_GEN 1695 ovd.lst:1806 OBJECT 0000000002200000 [PROVED]
static const long long W_0866 = 0;
// N_GEN 1696 ovd.lst:1807 OBJECT 0000000000000000 [PROVED]
static const long long W_0867 = 195388028485664;
// N_GEN 1698 ovd.lst:1809 OBJECT 5433212202000040 [PROVED]
static const long long W_0868 = 18;
// N_GEN 1699 ovd.lst:1810 OBJECT 0000000000000022 [PROVED]
static const long long W_0869 = 206899849248;
// N_GEN 1700 ovd.lst:1811 OBJECT 0003005414224040 [PROVED]
static const long long W_0870 = 488512533;
// N_GEN 1701 ovd.lst:1812 OBJECT 0000003507416025 [PROVED]
static const long long W_0871 = 51539607552;
// N_GEN 1702 ovd.lst:1813 OBJECT 0000600000000000 [PROVED]
static const long long W_0872 = 150994944;
// N_GEN 1703 ovd.lst:1814 OBJECT 0000001100000000 [PROVED]
static const long long W_0873 = 4398078500864;
// N_GEN 1706 ovd.lst:1817 OBJECT 0100000172020000 [PROVED]
static const long long W_0874 = 50573946725425;
// N_GEN 1707 ovd.lst:1818 OBJECT 1337745210222061 [PROVED]
static const long long W_0875 = 16557351571215;
// N_GEN 1708 ovd.lst:1819 OBJECT 0360741703607417 [PROVED]
static const long long W_0876 = 426869220195;
// N_GEN 1709 ovd.lst:1820 OBJECT 0006154330661543 [PROVED]
static const long long W_0877 = 18691697672192;
// N_GEN 1710 ovd.lst:1821 OBJECT 0420000000000000 [PROVED]
static const long long W_0878 = 32756;
// N_GEN 1711 ovd.lst:1822 OBJECT 0000000000077764 [PROVED]
static const long long W_0879 = 32756;
// N_GEN 1712 ovd.lst:1823 OBJECT 0000000000077764 [PROVED]
static const long long W_0880 = 32732;
// N_GEN 1713 ovd.lst:1824 OBJECT 0000000000077734 [PROVED]
static const long long W_0881 = 32760;
// N_GEN 1714 ovd.lst:1825 OBJECT 0000000000077770 [PROVED]
static const long long W_0882 = 32754;
// N_GEN 1715 ovd.lst:1826 OBJECT 0000000000077762 [PROVED]
static const long long W_0883 = 32724;
// N_GEN 1717 ovd.lst:1828 OBJECT 0000000000077724 [PROVED]
static const long long W_0884 = 32724;
// N_GEN 1718 ovd.lst:1829 OBJECT 0000000000077724 [PROVED]
static const long long W_0885 = 32636;
// N_GEN 1719 ovd.lst:1830 OBJECT 0000000000077574 [PROVED]
static const long long W_0886 = 32746;
// N_GEN 1720 ovd.lst:1831 OBJECT 0000000000077752 [PROVED]
static const long long W_0887 = 32754;
// N_GEN 1721 ovd.lst:1832 OBJECT 0000000000077762 [PROVED]
static const long long W_0888 = 0;
// N_GEN 1722 ovd.lst:1833 OBJECT 0000000000000000 [PROVED]
static const long long W_0889 = 0;
// N_GEN 1723 ovd.lst:1836 OBJECT 0000000000000000 [PROVED]
static const long long W_0890 = 0;
// N_GEN 1724 ovd.lst:1837 OBJECT 0000000000000000 [PROVED]
static const long long W_0891 = 0;
// N_GEN 1725 ovd.lst:1838 OBJECT 0000000000000000 [PROVED]
static const long long W_0892 = 0;
// N_GEN 1726 ovd.lst:1839 OBJECT 0000000000000000 [PROVED]
static const long long W_0893 = 0;
// N_GEN 1727 ovd.lst:1840 OBJECT 0000000000000000 [PROVED]
static const long long W_0894 = 0;
// N_GEN 1728 ovd.lst:1841 OBJECT 0000000000000000 [PROVED]
static const long long W_0895 = 0;
// N_GEN 1729 ovd.lst:1842 OBJECT 0000000000000000 [PROVED]
static const long long W_0896 = 0;
// N_GEN ovd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0897 = 0;
// N_GEN ovd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0898 = 0;
// N_GEN ovd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0899 = 0;
// N_GEN ovd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0900 = 0;
// N_GEN ovd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0901 = 0;
// N_GEN ovd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0902 = 0;
// N_GEN ovd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0903 = 0;
// N_GEN ovd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0904 = 0;
// N_GEN ovd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0905 = 0;
// N_GEN ovd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0906 = 0;
// N_GEN ovd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0907 = 0;
// N_GEN ovd.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0908 = 228698583203849;
// N_GEN 1730 ovd.lst:1843 OBJECT 6400001164000011 [TESTED] N2 L: +МОТТ/Н=000011
// +extra 00000
static const long long W_0909 = 8388608;
// N_GEN 1732 ovd.lst:1845 OBJECT 0000000040000000 [PROVED]
static const long long W_0910 = 0;
// N_GEN 1733 ovd.lst:1846 OBJECT 0000000000000000 [PROVED]
static const long long W_0911 = 49375349631;
// N_GEN 1734 ovd.lst:1847 OBJECT 0000557700005577 [PROVED]
static const long long W_0912 = 8388608;
// N_GEN 1736 ovd.lst:1849 OBJECT 0000000040000000 [PROVED]
static const long long W_0913 = 53327421899776;
// N_GEN 1871 ovd.lst:1863 OBJECT 1410010202402000 [TESTED] N2 L:
// +ДИСП70/ЗОНЫ=000102 +extra 00000
static const long long W_0914 = 34360393731;
// N_GEN 1873 ovd.lst:1865 OBJECT 0000400002400003 [PROVED]
static const long long W_0915 = 47278966579202;
// N_GEN 1875 ovd.lst:1867 OBJECT 1257777600420002 [PROVED]
static const long long W_0916 = 52776694595598;
// N_GEN 1877 ovd.lst:1869 OBJECT 1400001010440016 [PROVED]
static const long long W_0917 = 53326917980234;
// N_GEN 1879 ovd.lst:1871 OBJECT 1410004400150112 [PROVED]
static const long long W_0918 = 52777168438171;
// N_GEN 1881 ovd.lst:1873 OBJECT 1400004430101633 [PROVED]
static const long long W_0919 = 11012310827008;
// N_GEN 1883 ovd.lst:1875 OBJECT 0240200070000000 [PROVED]
static const long long W_0920 = 10995173490933;
// N_GEN 1885 ovd.lst:1877 OBJECT 0240000332200365 [PROVED]
static const long long W_0921 = 9895609663488;
// N_GEN 1887 ovd.lst:1880 OBJECT 0220000023100000 [PROVED]
static const long long W_0922 = 106118381306067;
// N_GEN 1888 ovd.lst:1881 OBJECT 3010163433000323 [PROVED]
static const long long W_0923 = 250138912096256;
// N_GEN 1890 ovd.lst:1883 OBJECT 7070000100000000 [PROVED]
static const long long W_0924 = 549755940866;
// N_GEN 1891 ovd.lst:1884 OBJECT 0010000000370002 [PROVED]
static const long long W_0925 = 77;
// N_GEN ovd.lst:0 OBJECT 0000000000000115 [PROVED]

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
    if (!strcmp(tok, "/^")) return 0x8c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "2^")) return 0x82;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "I^")) return 0xc2;
    if (!strcmp(tok, "W")) return 0x4b;
    if (!strcmp(tok, "Z^")) return 0xcc;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "В")) return 0x22;
    if (!strcmp(tok, "Г")) return 0x23;
    if (!strcmp(tok, "Д")) return 0x24;
    if (!strcmp(tok, "Е")) return 0x25;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "Р^")) return 0xb0;
    if (!strcmp(tok, "Т^")) return 0xb2;
    if (!strcmp(tok, "Ы")) return 0x3a;
    if (!strcmp(tok, "‘^")) return 0x9a;
    if (!strcmp(tok, "’^")) return 0x9b;
    if (!strcmp(tok, "′")) return 0x5f;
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
    // FROM-LST/N2 tags are generated metadata; REF is the byte gate.
    // === SECTION: РОП1 ===
    // --- WORD 0000 @ 010000 ---
// GENERATED/FROM-LST ovd.lst:22 N_GEN 0011 КОМАНДА 00 010 0000 РОП1 СЧ 0 Б Л И
// С К В - ! ! ! ! !
// GENERATED/FROM-LST ovd.lst:23 N_GEN 0012 КОМАНДА 06 000 1570 11570  ЗП    R
// COMMENT-SOURCE ovd.be:1 ОТЛАДЧИК ОС ДИСПАК. БЛОК ОБРАБОТКИ И ВЫПОЛНЕНИЯ
// ДИРЕКТИВ
// COMMENT-SOURCE ovd.be:2 ПОЛЬЗОВАТЕЛЯ. ВЫЗЫВАЕТСЯ В РАБОТУ БЛОКОМ НРОТ.
// COMMENT-SOURCE ovd.be:6 БЛОК РАСШИФРОВКИ ОПЕРАЦИИ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000030001570
    emit_word(W_0000, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST ovd.lst:24 N_GEN 0013 КОМАНДА 06 000 1571 11571  ЗП    R1
// GENERATED/FROM-LST ovd.lst:25 N_GEN 0014 КОМАНДА 06 000 1572 11572  ЗП    R2
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000157130001572
    emit_word(W_0001, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST ovd.lst:26 N_GEN 0015 КОМАНДА 06 22 01464 11464  МОДА  ПР3
// GENERATED/FROM-LST ovd.lst:27 N_GEN 0016 КОМАНДА 12 31 00000 ПВ (М12) ПРОГОН
// ПРОБЕЛОВ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220146453100000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST ovd.lst:28 N_GEN 0017 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST ovd.lst:29 N_GEN 0018 КОМАНДА 06 27 00006 10006 ПЕ РОП5
// 1-Й СИМВОЛ - НЕ ЦИФРА
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010332700006
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST ovd.lst:30 N_GEN 0019 КОМАНДА 16 24 00000 УИА (М16) *
// ОПЕРАЦИЯ <АДР> *
// GENERATED/FROM-LST ovd.lst:31 N_GEN 0020 КОМАНДА 06 22 00711 10711  МОДА  АДР
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000032200711
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST ovd.lst:32 N_GEN 0021 КОМАНДА 14 24 00000  УИА   (М14)
// GENERATED/FROM-LST ovd.lst:33 N_GEN 0022 КОМАНДА 06 30 00055 10055 ПБ РRNТ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6240000033000055
    emit_word(W_0005, f);
    // === SECTION: РОП5 ===
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST ovd.lst:34 N_GEN 0023 КОМАНДА 16 24 77776 РОП5 УИА -2(М16)
// ОПЕРАЦИЯ ОПРЕДЕЛЯЕТСЯ ПО 1÷3 СИМВ.
// GENERATED/FROM-LST ovd.lst:35 N_GEN 0024 КОМАНДА 04 24 77752 УИА SW-ЕNDSW(М4)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7247777622477752
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST ovd.lst:36 N_GEN 0025 КОМАНДА 06 22 01455 11455  МОДА  ПР2
// GENERATED/FROM-LST ovd.lst:37 N_GEN 0026 КОМАНДА 11 31 00000  ПВ    (М11)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220145547100000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST ovd.lst:38 N_GEN 0027 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST ovd.lst:39 N_GEN 0028 КОМАНДА 06 26 00014 10014 ПО РОП2А
// ЕТХ ≡ ОПЕРАЦИЯ ВЫБРАНА
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012054632600014
    emit_word(W_0008, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST ovd.lst:40 N_GEN 0029 КОМАНДА 06 010 1575 11575 СЧ СИМВ
// GENERATED/FROM-LST ovd.lst:41 N_GEN 0030 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157500360105
    emit_word(W_0009, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST ovd.lst:42 N_GEN 0031 КОМАНДА 06 26 00014 10014 ПО РОП2А
// НЕ БУКВА (≤’37’) ≡ ОПЕРАЦИЯ ВЫБРАНА
// GENERATED/FROM-LST ovd.lst:43 N_GEN 0032 КОМАНДА 06 22 01452 11452  МОДА  ПР1
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3260001432201452
    emit_word(W_0010, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST ovd.lst:44 N_GEN 0033 КОМАНДА 16 37 00000 ЦИКЛ (М16) ЗА
// ОЧЕРЕДНЫМ СИМВОЛОМ ОПЕРАЦИИ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7370000002200000
    emit_word(W_0011, f);
    // === SECTION: РОП2А ===
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST ovd.lst:46 N_GEN 0034 КОМАНДА 11 24 0000 РОП2А УИА
// Е24П1(М11) СКОЛЬКО СИМВОЛОВ В ’ОПЕРАЦИИ’
// GENERATED/FROM-LST ovd.lst:47 N_GEN 0035 КОМАНДА 06 22 00031 10031 МОДА РОП2
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е24П1=002650 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4640265032200031
    emit_word(W_0012, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST ovd.lst:48 N_GEN 0036 КОМАНДА 16 34 00000 ПИО (М16) ТРИ
// GENERATED/FROM-LST ovd.lst:49 N_GEN 0037 КОМАНДА 16 044 0011  УИИ   М11(М16)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7340000070440011
    emit_word(W_0013, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST ovd.lst:50 N_GEN 0038 КОМАНДА 11 25 00001  СЛИА  1(М11)
// GENERATED/FROM-LST ovd.lst:51 N_GEN 0039 КОМАНДА 06 22 00024 10024 МОДА РОП6
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4650000132200024
    emit_word(W_0014, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST ovd.lst:52 N_GEN 0040 КОМАНДА 11 34 00000 ПИО (М11) ДВА
// GENERATED/FROM-LST ovd.lst:53 N_GEN 0041 КОМАНДА 06 010 1570 11570  СЧ    R
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4740000030101570
    emit_word(W_0015, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST ovd.lst:54 N_GEN 0042 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST ovd.lst:55 N_GEN 0043 КОМАНДА 07 26 0000 ПО ОШ-НРОТ(М7) НЕ
// БУКВА - КЧ БОЛЬШЕ НЕ БУДЕТ
// GENERATED/FROM-LST/N2 R: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036010536600260
    emit_word(W_0016, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST ovd.lst:56 N_GEN 0044 КОМАНДА 06 010 1543 11543 СЧ ШРОП
// GENERATED/FROM-LST ovd.lst:57 N_GEN 0045 КОМАНДА 06 23 01570 11570  МОД   R
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010154332301570
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST ovd.lst:58 N_GEN 0046 КОМАНДА 00 011 0043  И     Е48-’40’
// GENERATED/FROM-LST ovd.lst:59 N_GEN 0047 КОМАНДА 07 26 0000 ПО ОШ-НРОТ(М7)
// ’ОПЕРАЦИЯ’ НЕ ОПРЕДЕЛЯЕТСЯ ПО 1 СИМВ
// GENERATED/FROM-LST/N2 R: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011004336600260
    emit_word(W_0018, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST ovd.lst:60 N_GEN 0048 КОМАНДА 11 24 77770  УИА   -8(М11)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4647777002200000
    emit_word(W_0019, f);
    // === SECTION: РОП6 ===
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST ovd.lst:62 N_GEN 0049 КОМАНДА 06 010 1570 11570 РОП6 СЧ R
// GENERATED/FROM-LST ovd.lst:63 N_GEN 0050 КОМАНДА 11 036 0070  СДА   64-8(М11)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157044360070
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST ovd.lst:64 N_GEN 0051 КОМАНДА 06 000 1570 11570  ЗП    R
// GENERATED/FROM-LST ovd.lst:65 N_GEN 0052 КОМАНДА 00 010 0000  СЧ    Е24П1
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е24П1=002650 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3000157000102650
    emit_word(W_0021, f);
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST ovd.lst:66 N_GEN 0053 КОМАНДА 11 036 0070  СДА   64-8(М11)
// GENERATED/FROM-LST ovd.lst:67 N_GEN 0054 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е24П1=002650 +extra 10000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4436007000112650
    emit_word(W_0022, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST ovd.lst:68 N_GEN 0055 КОМАНДА 06 000 1616 11616  ЗП    И16
// GENERATED/FROM-LST ovd.lst:69 N_GEN 0056 КОМАНДА 06 22 01616 11616  МОДА  И16
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000161632201616
    emit_word(W_0023, f);
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST ovd.lst:70 N_GEN 0057 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4640000002200000
    // TEXT ‘^ _ _ 9 _ _
    emit_text_word(TEXT_00, f);
    // === SECTION: РОП2 ===
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST ovd.lst:72 N_GEN 0058 КОМАНДА 06 010 1570 11570 РОП2 СЧ R
// ПОИСК ОПЕРАЦИИ
// GENERATED/FROM-LST ovd.lst:73 N_GEN 0059 КОМАНДА 06 22 00123 10123 МОДА ЕNDSW
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157032200123
    emit_word(W_0025, f);
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST ovd.lst:74 N_GEN 0060 КОМАНДА 04 012 0000  НТЖ   (М4)
// GENERATED/FROM-LST ovd.lst:75 N_GEN 0061 КОМАНДА 11 011 0000  И     (М11)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2012000044110000
    // TEXT F А^ _ ⏨^ ⏨^ _
    emit_text_word(TEXT_01, f);
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST ovd.lst:76 N_GEN 0062 КОМАНДА 06 27 00037 10037 ПЕ РОП3 НЕ
// НАШЛИ ОПЕРАЦИЮ В ПЕРЕКЛЮЧАТЕЛЕ
// GENERATED/FROM-LST ovd.lst:77 N_GEN 0063 КОМАНДА 04 044 0014  УИИ   М14(М4)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3270003720440014
    emit_word(W_0027, f);
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST ovd.lst:78 N_GEN 0064 КОМАНДА 06 22 00123 10123 МОДА ЕNDSW
// GENERATED/FROM-LST ovd.lst:81 N_GEN 0065 КОМАНДА 14 25 00000  СЛИА  (М14)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220012362500000
    emit_word(W_0028, f);
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST ovd.lst:82 N_GEN 0066 КОМАНДА 04 25 00026 СЛИА
// ЕNDSW-SW(М4)
// GENERATED/FROM-LST ovd.lst:83 N_GEN 0067 КОМАНДА 06 22 00055 10055 МОДА РRNТ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2250002632200055
    emit_word(W_0029, f);
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST ovd.lst:84 N_GEN 0068 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST ovd.lst:85 N_GEN 0069 КОМАНДА 06 30 01451 11451 ПБ ПРОГОН
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240000033001451
    emit_word(W_0030, f);
    // === SECTION: РОП3 ===
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST ovd.lst:86 N_GEN 0070 КОМАНДА 06 22 00031 10031 РОП3 МОДА
// РОП2
// GENERATED/FROM-LST ovd.lst:87 N_GEN 0071 КОМАНДА 04 37 00000 ЦИКЛ (М4)
// ПРОСМОТР СПИСКА ОПЕРАЦИЙ НЕ ОКОНЧЕН
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220003123700000
    emit_word(W_0031, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST ovd.lst:88 N_GEN 0072 КОМАНДА 06 010 1575 11575 СЧ СИМВ
// GENERATED/FROM-LST ovd.lst:89 N_GEN 0073 КОМАНДА 06 000 1616 11616  ЗП    И16
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157530001616
    emit_word(W_0032, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST ovd.lst:90 N_GEN 0074 КОМАНДА 06 010 1570 11570  СЧ    R
// GENERATED/FROM-LST ovd.lst:91 N_GEN 0075 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157000360120
    emit_word(W_0033, f);
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST ovd.lst:92 N_GEN 0076 КОМАНДА 06 000 1575 11575 ЗП СИМВ
// GENERATED/FROM-LST ovd.lst:93 N_GEN 0077 КОМАНДА 17 24 01026 УИА
// НЕАД-ОВД(М17) ДЛЯ ОПЕРАЦИИ =
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000157576401026
    emit_word(W_0034, f);
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST ovd.lst:94 N_GEN 0078 КОМАНДА 06 22 00171 10171 МОДА РШКЛЧ
// GENERATED/FROM-LST ovd.lst:95 N_GEN 0079 КОМАНДА 12 31 00000 ПВ (М12)
// РАСШИФРОВКА ОПЕРАЦИЙ СМ,МР,РК
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220017153100000
    emit_word(W_0035, f);
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST ovd.lst:96 N_GEN 0080 КОМАНДА 06 010 1616 11616  СЧ    И16
// GENERATED/FROM-LST ovd.lst:97 N_GEN 0081 КОМАНДА 06 000 1575 11575 ЗП СИМВ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010161630001575
    emit_word(W_0036, f);
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST ovd.lst:98 N_GEN 0082 КОМАНДА 06 22 01465 11465 МОДА ПР3+1
// GENERATED/FROM-LST ovd.lst:99 N_GEN 0083 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220146546400000
    emit_word(W_0037, f);
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST ovd.lst:100 N_GEN 0084 КОМАНДА 06 22 01465 11465 МОДА
// ПР3+1
// GENERATED/FROM-LST ovd.lst:101 N_GEN 0085 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220146553100000
    emit_word(W_0038, f);
    // === SECTION: РОП7 ===
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST ovd.lst:102 N_GEN 0086 КОМАНДА 06 22 01255 11255 РОП7 МОДА
// ВЫПР5
// GENERATED/FROM-LST ovd.lst:103 N_GEN 0087 КОМАНДА 14 24 00000  УИА   (М14)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220125562400000
    emit_word(W_0039, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST ovd.lst:104 N_GEN 0088 КОМАНДА 06 22 00055 10055 МОДА РRNТ
// GENERATED/FROM-LST ovd.lst:105 N_GEN 0089 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220005552400000
    emit_word(W_0040, f);
    // === SECTION: РОП4 ===
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST ovd.lst:106 N_GEN 0090 КОМАНДА 06 22 01464 11464 РОП4 МОДА
// ПР3 РАСШИФРОВКА ОПЕРАЦИЙ := И =
// GENERATED/FROM-LST ovd.lst:107 N_GEN 0091 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220146446400000
    emit_word(W_0041, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST ovd.lst:108 N_GEN 0092 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/FROM-LST ovd.lst:109 N_GEN 0093 КОМАНДА 06 26 01444 11444 ПО С
// :=М4=0 - ПРОГОН ДО ПРАВОЙ ЧАСТИ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П37=000515 +extra 20000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012051532601444
    emit_word(W_0042, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST ovd.lst:110 N_GEN 0094 КОМАНДА 00 012 0000  НТЖ   П12
// GENERATED/FROM-LST ovd.lst:111 N_GEN 0095 КОМАНДА 07 27 0000 ПЕ ОШ-НРОТ(М7)
// ОПЕРАЦИИ НЕТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П12=000547 +extra 20000
// GENERATED/FROM-LST/N2 R: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012054736700260
    emit_word(W_0043, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST ovd.lst:112 N_GEN 0096 КОМАНДА 04 24 00001  УИА   1(М4)
// GENERATED/FROM-LST ovd.lst:113 N_GEN 0097 КОМАНДА 06 30 01464 11464 ПБ ПР3 =
// М4≠0 - ПРОГОН ДО ВИДА ВЫДАЧИ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2240000133001464
    emit_word(W_0044, f);
    // === SECTION: РRNТ ===
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST ovd.lst:114 N_GEN 0098 КОМАНДА 06 22 00663 10663 РRNТ МОДА
// КНЦ ’АДУХВН’:=<КНЦ>.
// GENERATED/FROM-LST ovd.lst:115 N_GEN 0099 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220066366400000
    emit_word(W_0045, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST ovd.lst:116 N_GEN 0100 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST ovd.lst:117 N_GEN 0101 КОМАНДА 15 31 0000 ПВ ЗАПВЫХ(М15)
// GENERATED/FROM-LST/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001567115717
    // TEXT 2 А , "^ ’^ ⩾^
    emit_text_word(TEXT_02, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST ovd.lst:118 N_GEN 0102 КОМАНДА 00 24 02000 УИА ’2000’
// ТРЕБУЕТСЯ ЛИ ВЫДАЧА НА АЦПУ *
// GENERATED/FROM-LST ovd.lst:119 N_GEN 0103 КОМАНДА 02 010 0004  СЧ    4(М2)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200010100004
    // TEXT + 4 _ А 0^ 4
    emit_text_word(TEXT_03, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST ovd.lst:120 N_GEN 0104 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ovd.lst:121 N_GEN 0105 КОМАНДА 06 000 1542 11542 ЗП РЕЖРАБ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000330001542
    emit_word(W_0048, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST ovd.lst:122 N_GEN 0106 КОМАНДА 00 037 0013  РЖА   ’13’
// GENERATED/FROM-LST ovd.lst:123 N_GEN 0107 КОМАНДА 14 27 00000 ПЕ (М14) <ПВА>
// НЕТ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0037001362700000
    emit_word(W_0049, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST ovd.lst:124 N_GEN 0108 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST ovd.lst:125 N_GEN 0109 КОМАНДА 06 000 1616 11616 ЗП И16
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001630001616
    emit_word(W_0050, f);
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST ovd.lst:126 N_GEN 0110 КОМАНДА 07 010 0000 СЧ НТ-НРОТ(М7)
// ВЫДАЧА ПРИНЯТОЙ ДИРЕКТИВЫ НА АЦПУ
// GENERATED/FROM-LST ovd.lst:127 N_GEN 0111 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST/N2 L: +НРОТ/НТ=010032 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410003200360070
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST ovd.lst:128 N_GEN 0112 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST ovd.lst:129 N_GEN 0113 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0031000000400015
    // TEXT 1 ⏨^ _ 2 _ ,
    emit_text_word(TEXT_04, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST ovd.lst:130 N_GEN 0114 КОМАНДА 15 010 0000  СЧ    ТСЛ(М15)
// GENERATED/FROM-LST ovd.lst:131 N_GEN 0115 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6410236500360112
    emit_word(W_0053, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST ovd.lst:132 N_GEN 0116 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST ovd.lst:133 N_GEN 0117 КОМАНДА 07 000 0000 ЗП Э64-НРОТ(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST/N2 R: +НРОТ/Э64=010037 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051534000037
    emit_word(W_0054, f);
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST ovd.lst:134 N_GEN 0118 КОМАНДА 15 010 0000  СЧ    ТСЛ(М15)
// GENERATED/FROM-LST ovd.lst:135 N_GEN 0119 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6410236500110231
    emit_word(W_0055, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST ovd.lst:136 N_GEN 0120 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST ovd.lst:137 N_GEN 0121 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001500420006
    // TEXT 2 _ , 2 А 6
    emit_text_word(TEXT_05, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST ovd.lst:138 N_GEN 0122 КОМАНДА 07 015 0000 ИЛИ
// Э64-НРОТ(М7)
// GENERATED/FROM-LST ovd.lst:139 N_GEN 0123 КОМАНДА 07 000 0000 ЗП Э64-НРОТ(М7)
// GENERATED/FROM-LST/N2 L: +НРОТ/Э64=010037 -НРОТ/НРОТ=010000 +extra 50000
// GENERATED/FROM-LST/N2 R: +НРОТ/Э64=010037 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415003734000037
    emit_word(W_0057, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST ovd.lst:141 N_GEN 0124 КОМАНДА 00 064 5614 Э64
// РRINТ-ОВД+2048
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000000645614
    // TEXT 9 _ _ 3 W /^
    emit_text_word(TEXT_06, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST ovd.lst:142 N_GEN 0125 КОМАНДА 06 23 01616 11616 МОД И16
// GENERATED/FROM-LST ovd.lst:143 N_GEN 0126 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3230161672400000
    emit_word(W_0059, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST ovd.lst:146 N_GEN 0127 КОМАНДА 14 30 00000  ПБ    (М14)
// COMMENT-SOURCE ovd.be:124 ПЕРЕКЛЮЧАТЕЛЬ БЛОКА РАСШИФРОВКИ ОПЕРАЦИЙ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6300000002200000
    // TEXT Z^ _ _ 9 _ _
    emit_text_word(TEXT_07, f);
    // === SECTION: SW ===
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST ovd.lst:149 N_GEN 0129 КОМАНДА 06 30 00132 10132 SW ПБ ОСТ
// GENERATED/FROM-LST ovd.lst:150 N_GEN 0130 КОМАНДА 03 06 23445  КОНК  П’УЗЕ’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300013214623445
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST ovd.lst:151 N_GEN 0131 КОМАНДА 06 30 00132 10132 ПБ ОСТ
// GENERATED/FROM-LST ovd.lst:152 N_GEN 0132 КОМАНДА 02 24 30040  КОНК  П’КРА’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300013212430040
    emit_word(W_0062, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST ovd.lst:153 N_GEN 0133 КОМАНДА 06 30 00132 10132 ПБ ОСТ
// GENERATED/FROM-LST ovd.lst:154 N_GEN 0134 КОМАНДА 02 16 27400  КОНК  П’ЗП0’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300013211627400
    emit_word(W_0063, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST ovd.lst:155 N_GEN 0135 КОМАНДА 06 30 00132 10132 ПБ ОСТ
// GENERATED/FROM-LST ovd.lst:156 N_GEN 0136 КОМАНДА 03 02 33450  КОНК  П’СЧИ’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300013214233450
    emit_word(W_0064, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST ovd.lst:157 N_GEN 0137 КОМАНДА 06 30 00304 10304 ПБ ВЫП
// GENERATED/FROM-LST ovd.lst:158 N_GEN 0138 КОМАНДА 02 04 35057  КОНК  П’ВЫП’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300030410435057
    emit_word(W_0065, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST ovd.lst:159 N_GEN 0139 КОМАНДА 06 30 00361 10361 ПБ СНЯТЬ
// GENERATED/FROM-LST ovd.lst:160 N_GEN 0140 КОМАНДА 03 02 26476  КОНК  П’СНЯ’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300036114226476
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST ovd.lst:161 N_GEN 0141 КОМАНДА 06 30 00711 10711 ПБ АДР
// GENERATED/FROM-LST ovd.lst:162 N_GEN 0142 КОМАНДА 02 00 22060  КОНК  П’АДР’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300071110022060
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST ovd.lst:163 N_GEN 0143 КОМАНДА 06 30 00417 10417 ПБ ИДИ
// GENERATED/FROM-LST ovd.lst:164 N_GEN 0144 КОМАНДА 02 20 22050  КОНК  П’ИДИ’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300041712022050
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST ovd.lst:165 N_GEN 0145 КОМАНДА 06 30 00713 10713  ПБ    ИР
// GENERATED/FROM-LST ovd.lst:166 N_GEN 0146 КОМАНДА 02 20 30000  КОНК  П’ИР0’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300071312030000
    emit_word(W_0069, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST ovd.lst:167 N_GEN 0147 КОМАНДА 06 30 00350 10350 ПБ АЦПУ
// GENERATED/FROM-LST ovd.lst:168 N_GEN 0148 КОМАНДА 02 00 33057  КОНК  П’АЦП’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300035010033057
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST ovd.lst:169 N_GEN 0149 КОМАНДА 06 30 00346 10346 ПБ ПРО
// GENERATED/FROM-LST ovd.lst:170 N_GEN 0150 КОМАНДА 02 36 30056  КОНК  П’ПРО’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300034613630056
    emit_word(W_0071, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST ovd.lst:171 N_GEN 0151 КОМАНДА 06 30 00416 10416 ПБ ЛИН
// GENERATED/FROM-LST ovd.lst:172 N_GEN 0152 КОМАНДА 02 26 24055  КОНК  П’ЛИН’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300041612624055
    emit_word(W_0072, f);
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST ovd.lst:173 N_GEN 0153 КОМАНДА 06 30 00632 10632 ПБ ЦИКЛ
// GENERATED/FROM-LST ovd.lst:174 N_GEN 0154 КОМАНДА 03 14 24052  КОНК  П’ЦИК’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300063215424052
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST ovd.lst:175 N_GEN 0155 КОМАНДА 06 30 00634 10634  ПБ    ПВ
// GENERATED/FROM-LST ovd.lst:176 N_GEN 0156 КОМАНДА 02 36 21000  КОНК  П’ПВ0’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300063413621000
    emit_word(W_0074, f);
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST ovd.lst:177 N_GEN 0157 КОМАНДА 06 30 00633 10633 ПБ Э70
// GENERATED/FROM-LST ovd.lst:178 N_GEN 0158 КОМАНДА 03 30 03400  КОНК  П’Э70’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300063317003400
    emit_word(W_0075, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST ovd.lst:179 N_GEN 0159 КОМАНДА 06 30 00631 10631 ПБ ДИС
// GENERATED/FROM-LST ovd.lst:180 N_GEN 0160 КОМАНДА 04 24 31000  КОНК  П’VТ0’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300063122431000
    emit_word(W_0076, f);
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST ovd.lst:181 N_GEN 0161 КОМАНДА 06 30 01621 11621 ПБ ДИП74
// GENERATED/FROM-LST ovd.lst:182 N_GEN 0162 КОМАНДА 02 26 24061  КОНК  П’ЛИС’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300162112624061
    emit_word(W_0077, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST ovd.lst:183 N_GEN 0163 КОМАНДА 06 30 00630 10630 ПБ ПВА
// GENERATED/FROM-LST ovd.lst:184 N_GEN 0164 КОМАНДА 02 36 21040  КОНК  П’ПВА’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300063013621040
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST ovd.lst:185 N_GEN 0165 КОМАНДА 06 30 00332 10332 ПБ ИПО
// GENERATED/FROM-LST ovd.lst:186 N_GEN 0166 КОМАНДА 02 20 27456  КОНК  П’ИПО’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300033212027456
    emit_word(W_0079, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST ovd.lst:187 N_GEN 0167 КОМАНДА 06 30 00124 10124 ПБ ВЫЗКД
// GENERATED/FROM-LST ovd.lst:188 N_GEN 0168 КОМАНДА 02 32 20051  КОНК  П’НАЙ’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300012413220051
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST ovd.lst:189 N_GEN 0169 КОМАНДА 07 30 0000 ПБ ГДЕ-НРОТ(М7)
// GENERATED/FROM-LST ovd.lst:190 N_GEN 0170 КОМАНДА 02 06 22045  КОНК  П’ГДЕ’
// GENERATED/FROM-LST/N2 L: +НРОТ/ГДЕ=010204 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3700020410622045
    // TEXT ␤ _ 4^ Г Д Е
    emit_text_word(TEXT_08, f);
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST ovd.lst:191 N_GEN 0171 КОМАНДА 06 30 00354 10354 ПБ НОВ
// GENERATED/FROM-LST ovd.lst:192 N_GEN 0172 КОМАНДА 02 32 27042  КОНК  П’НОВ’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300035413227042
    emit_word(W_0082, f);
    // === SECTION: ЕNDSW ===
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST ovd.lst:193 N_GEN 0173 КОМАНДА 06 30 00640 10640 ЕNDSW ПБ
// КНЦ1
// GENERATED/FROM-LST ovd.lst:194 N_GEN 0174 КОМАНДА 02 24 26466  КОНК  П’КНЦ’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300064012426466
    emit_word(W_0083, f);
    // === SECTION: ВЫЗКД ===
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST ovd.lst:195 N_GEN 0175 КОМАНДА 10 24 00000 ВЫЗКД УИА
// 0(М10) ПРИЗНАК ПОИСКА
// GENERATED/FROM-LST ovd.lst:196 N_GEN 0176 КОМАНДА 05 24 00001 УИА 1(М5)
// ПЕРЕКЛ.В НРКОД-Е
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4240000026400001
    emit_word(W_0084, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST ovd.lst:197 N_GEN 0177 КОМАНДА 07 30 0000 ПБ
// ВЫЗКОД-НРОТ(М7)
// GENERATED/FROM-LST/N2 L: +НРОТ/ВЫЗКОД=010262 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3700026202200000
    // TEXT ␤ _ Т^ 9 _ _
    emit_text_word(TEXT_09, f);
    // === SECTION: ЗПУЗ ===
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST ovd.lst:199 N_GEN 0178 КОМАНДА 00 24 02000 ЗПУЗ УИА ’2000’
// ЗАПИСЬ ПРИЗНАКА КОНЦА ИПО (0)
// GENERATED/FROM-LST ovd.lst:200 N_GEN 0179 КОМАНДА 02 000 0000 ЗП (М2)
// УСТАНОВКА УЗЛА -
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200010000000
    // TEXT + 4 _ А _ _
    emit_text_word(TEXT_10, f);
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST ovd.lst:201 N_GEN 0180 КОМАНДА 16 010 0000 СЧ (М16) -
// ЗАПИСЬ КОМАНДЫ ЧИСЛОМ - БУДЕТ КК
// GENERATED/FROM-LST ovd.lst:202 N_GEN 0181 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7010000070000000
    emit_word(W_0087, f);
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST ovd.lst:203 N_GEN 0182 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ovd.lst:204 N_GEN 0183 КОМАНДА 14 044 0002  УИИ   М2(М14)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000360440002
    // TEXT + _ 3 I^ F 2
    emit_text_word(TEXT_11, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST ovd.lst:205 N_GEN 0184 КОМАНДА 07 010 0000 СЧ
// КТУС-НРОТ(М7)
// GENERATED/FROM-LST ovd.lst:206 N_GEN 0185 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST/N2 L: +НРОТ/КТУС=010042 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410004200400003
    emit_word(W_0089, f);
    // === SECTION: ОСТ ===
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST ovd.lst:207 N_GEN 0186 КОМАНДА 17 24 00000 ОСТ УИА (М17)
// М17=0 - РАСШИФРОВКА АДРЕСА ОСТАНОВА
// GENERATED/FROM-LST ovd.lst:208 N_GEN 0187 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7640000000100000
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST ovd.lst:211 N_GEN 0188 КОМАНДА 06 000 1571 11571  ЗП    R1
// GENERATED/FROM-LST ovd.lst:212 N_GEN 0189 КОМАНДА 06 000 1572 11572  ЗП    R2
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000157130001572
    emit_word(W_0091, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST ovd.lst:213 N_GEN 0190 КОМАНДА 06 22 00137 10137 МОДА РИТА
// GENERATED/FROM-LST ovd.lst:214 N_GEN 0191 КОМАНДА 04 34 00000 ПИО (М4) <УЗЕЛ>
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220013723400000
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST ovd.lst:215 N_GEN 0192 КОМАНДА 06 010 1575 11575 СЧ СИМВ
// GENERATED/FROM-LST ovd.lst:216 N_GEN 0193 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3010157500120546
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST ovd.lst:217 N_GEN 0194 КОМАНДА 06 26 00231 10231 ПО РА3А
// СНЯТИЕ КРА ИЛИ ЗПСЧ
// COMMENT-SOURCE ovd.be:191 БЛОК РАСШИФРОВКИ ИНФОРМАЦИИ ТИПА’АДРЕС’
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3260023102200000
    emit_word(W_0094, f);
    // === SECTION: РИТА ===
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST ovd.lst:220 N_GEN 0196 КОМАНДА 06 22 00412 10412 РИТА МОДА
// ВОИН1
// GENERATED/FROM-LST ovd.lst:221 N_GEN 0197 КОМАНДА 12 31 00000 ПВ (М12) R:=
// АДРЕС
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220041253100000
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST ovd.lst:222 N_GEN 0198 КОМАНДА 06 010 1570 11570  СЧ    R
// GENERATED/FROM-LST ovd.lst:223 N_GEN 0199 КОМАНДА 06 22 00142 10142 МОДА РА1А
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157032200142
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST ovd.lst:224 N_GEN 0200 КОМАНДА 17 35 00000  ПИНО  (М17)
// GENERATED/FROM-LST ovd.lst:225 N_GEN 0201 КОМАНДА 07 26 0000 ПО ОШ-НРОТ(М7)
// АДРЕС=0
// GENERATED/FROM-LST/N2 R: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7750000036600260
    emit_word(W_0097, f);
    // === SECTION: РА1А ===
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST ovd.lst:226 N_GEN 0202 КОМАНДА 17 036 0100 РА1А СДА
// 64(М17)
// GENERATED/FROM-LST ovd.lst:227 N_GEN 0203 КОМАНДА 06 015 1571 11571  ИЛИ   R1
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7436010030151571
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST ovd.lst:228 N_GEN 0204 КОМАНДА 06 000 1571 11571  ЗП    R1
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000157102200000
    emit_word(W_0099, f);
    // === SECTION: РА1 ===
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST ovd.lst:230 N_GEN 0205 КОМАНДА 06 010 1575 11575 РА1 СЧ
// СИМВ
// GENERATED/FROM-LST ovd.lst:231 N_GEN 0206 КОМАНДА 06 012 1544 11544 НТЖ СКОБЛ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157530121544
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST ovd.lst:232 N_GEN 0207 КОМАНДА 06 26 00147 10147 ПО РА2
// КРАТНЫЙ ОСТАНОВ ИЛИ АДРЕС С ИР-ОМ
// GENERATED/FROM-LST ovd.lst:233 N_GEN 0208 КОМАНДА 06 22 00231 10231 МОДА РА3А
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3260014732200231
    emit_word(W_0101, f);
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST ovd.lst:234 N_GEN 0209 КОМАНДА 17 34 00000 ПИО (М17)
// ПРОСТОЙ ОСТАНОВ
// GENERATED/FROM-LST ovd.lst:235 N_GEN 0210 КОМАНДА 05 30 00000 ПБ (М5) АДРЕС
// БЕЗ ИР-А
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7740000027000000
    emit_word(W_0102, f);
    // === SECTION: РА2 ===
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST ovd.lst:236 N_GEN 0211 КОМАНДА 06 22 01464 11464 РА2 МОДА
// ПР3
// GENERATED/FROM-LST ovd.lst:237 N_GEN 0212 КОМАНДА 12 31 00000 ПВ (М12)
// ПРОПУСК СКОБКИ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220146453100000
    emit_word(W_0103, f);
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST ovd.lst:238 N_GEN 0213 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST ovd.lst:239 N_GEN 0214 КОМАНДА 06 27 00166 10166 ПЕ УСЛОВ
// ОСТАНОВ ПО УСЛОВИЮ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010332700166
    emit_word(W_0104, f);
    // === SECTION: КРАТИР ===
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST ovd.lst:240 N_GEN 0215 КОМАНДА 06 22 00412 10412 КРАТИР
// МОДА ВОИН1
// GENERATED/FROM-LST ovd.lst:241 N_GEN 0216 КОМАНДА 12 31 00000 ПВ (М12) R:=
// КРАТНОСТЬ ОСТАНОВА ИЛИ N ИР-А
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220041253100000
    emit_word(W_0105, f);
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST ovd.lst:242 N_GEN 0217 КОМАНДА 06 22 00157 10157 МОДА ИРЕГ
// GENERATED/FROM-LST ovd.lst:243 N_GEN 0218 КОМАНДА 17 35 00000 ПИНО (М17) <R>
// = N ИР-А
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220015777500000
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST ovd.lst:244 N_GEN 0219 КОМАНДА 06 010 1575 11575 СЧ СИМВ
// (=) *
// GENERATED/FROM-LST ovd.lst:245 N_GEN 0220 КОМАНДА 06 012 1535 11535 НТЖ П25
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157530121535
    emit_word(W_0107, f);
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST ovd.lst:246 N_GEN 0221 КОМАНДА 06 27 00157 10157 ПЕ ИРЕГ
// ’НОРМАЛЬНАЯ’ КРАТНОСТЬ
// GENERATED/FROM-LST ovd.lst:247 N_GEN 0222 КОМАНДА 06 010 1571 11571 СЧ R1
// (Е41) УСТАНОВКА ОСТАНОВА
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3270015730101571
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST ovd.lst:248 N_GEN 0223 КОМАНДА 00 015 0112 ИЛИ Е41 ’ПО
// ИСЧЕРПАНИЮ КРАТНОСТИ’
// GENERATED/FROM-LST ovd.lst:249 N_GEN 0224 КОМАНДА 06 000 1571 11571  ЗП    R1
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015011230001571
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST ovd.lst:250 N_GEN 0225 КОМАНДА 06 22 01444 11444  МОДА  С
// GENERATED/FROM-LST ovd.lst:251 N_GEN 0226 КОМАНДА 11 31 00000 ПВ (М11) ПРОГОН
// (=)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220144447100000
    emit_word(W_0110, f);
    // === SECTION: ИРЕГ ===
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST ovd.lst:252 N_GEN 0227 КОМАНДА 06 22 01475 11475 ИРЕГ МОДА
// ПРОКС
// GENERATED/FROM-LST ovd.lst:253 N_GEN 0228 КОМАНДА 12 31 00000 ПВ (М12) ПРОГОН
// ПРАВОЙ СКОБКИ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220147553100000
    emit_word(W_0111, f);
    // === SECTION: ИНД ===
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST ovd.lst:254 N_GEN 0229 КОМАНДА 06 010 1570 11570 ИНД СЧ R
// GENERATED/FROM-LST ovd.lst:255 N_GEN 0230 КОМАНДА 17 036 0061 СДА 64-15(М17)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157074360061
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST ovd.lst:256 N_GEN 0231 КОМАНДА 06 015 1571 11571  ИЛИ   R1
// GENERATED/FROM-LST ovd.lst:257 N_GEN 0232 КОМАНДА 06 000 1571 11571  ЗП    R1
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3015157130001571
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST ovd.lst:258 N_GEN 0233 КОМАНДА 06 22 00230 10230 МОДА РА3
// GENERATED/FROM-LST ovd.lst:259 N_GEN 0234 КОМАНДА 17 34 00000 ПИО (М17)
// КРАТНЫЙ ОСТАНОВ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220023077400000
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST ovd.lst:260 N_GEN 0235 КОМАНДА 06 010 1570 11570  СЧ    R
// GENERATED/FROM-LST ovd.lst:261 N_GEN 0236 КОМАНДА 07 26 0000 ПО ОШ-НРОТ(М7) N
// ИР-А=0
// GENERATED/FROM-LST/N2 R: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3010157036600260
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST ovd.lst:262 N_GEN 0237 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/FROM-LST ovd.lst:263 N_GEN 0238 КОМАНДА 07 27 0000 ПЕ ОШ-НРОТ(М7) N
// ИР-А > ’17’
// GENERATED/FROM-LST/N2 R: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036010436700260
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST ovd.lst:264 N_GEN 0239 КОМАНДА 17 25 77761  СЛИА  -15(М17)
// GENERATED/FROM-LST ovd.lst:265 N_GEN 0240 КОМАНДА 05 30 00000  ПБ    (М5)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7657776127000000
    emit_word(W_0117, f);
    // === SECTION: УСЛОВ ===
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST ovd.lst:266 N_GEN 0241 КОМАНДА 07 22 0000 УСЛОВ МОДА
// ОШ-НРОТ(М7)
// GENERATED/FROM-LST ovd.lst:267 N_GEN 0242 КОМАНДА 17 35 00000 ПИНО (М17) N
// ИР-А ≠ ЦИФРА
// GENERATED/FROM-LST/N2 L: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620026077500000
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST ovd.lst:269 N_GEN 0244 КОМАНДА 06 22 01504 11504 МОДА
// УСЛАД1
// GENERATED/FROM-LST ovd.lst:270 N_GEN 0245 КОМАНДА 05 24 00000  УИА   (М5)
// COMMENT-SOURCE ovd.be:239 БЛОК РАСШИФРОВКИ УСЛОВИЯ ОСТАНОВА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220150426400000
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST ovd.lst:271 N_GEN 0246 КОМАНДА 06 22 00177 10177 МОДА УСЛ1
// GENERATED/FROM-LST ovd.lst:272 N_GEN 0247 КОМАНДА 12 24 00000 УИА (М12) ВЫХОД
// ИЗ РШК
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220017752400000
    emit_word(W_0120, f);
    // === SECTION: РШКЛЧ ===
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST ovd.lst:273 N_GEN 0248 КОМАНДА 16 24 00000 РШКЛЧ УИА (М16)
// РАСШИФРОВКА ЛЕВОЙ ЧАСТИ
// GENERATED/FROM-LST ovd.lst:276 N_GEN 0249 КОМАНДА 06 010 1545 11545 СЧ РМСИА
// РК,МР,СМ,ИР,АД
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000030101545
    emit_word(W_0121, f);
    // === SECTION: РШК ===
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST ovd.lst:277 N_GEN 0250 КОМАНДА 06 000 1573 11573 РШК ЗП R3
// РАСШИФРОВКА ПО ШКАЛЕ
// GENERATED/FROM-LST ovd.lst:278 N_GEN 0251 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3000157300110546
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST ovd.lst:279 N_GEN 0252 КОМАНДА 06 012 1575 11575 НТЖ СИМВ
// GENERATED/FROM-LST ovd.lst:280 N_GEN 0253 КОМАНДА 12 26 00000 ПО (М12) ВЫХОД
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3012157552600000
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST ovd.lst:281 N_GEN 0254 КОМАНДА 16 25 00001  СЛИА  1(М16)
// GENERATED/FROM-LST ovd.lst:282 N_GEN 0255 КОМАНДА 06 010 1573 11573  СЧ    R3
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7250000130101573
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST ovd.lst:283 N_GEN 0256 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST ovd.lst:284 N_GEN 0257 КОМАНДА 07 26 0000 ПО ОШ-НРОТ(М7)
// GENERATED/FROM-LST/N2 R: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036011036600260
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST ovd.lst:285 N_GEN 0258 КОМАНДА 06 30 00172 10172 ПБ РШК
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300017202200000
    emit_word(W_0126, f);
    // === SECTION: УСЛ1 ===
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST ovd.lst:287 N_GEN 0259 КОМАНДА 06 22 01464 11464 УСЛ1 МОДА
// ПР3 ПРОПУСК ИДЕНТИФИКАТОРА ЛЕВОЙ ЧАСТИ
// GENERATED/FROM-LST ovd.lst:288 N_GEN 0260 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220146453100000
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST ovd.lst:289 N_GEN 0261 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST ovd.lst:290 N_GEN 0262 КОМАНДА 07 26 0000 ПО ОШ-НРОТ(М7)
// КОНЕЦ СООБЩЕНИЯ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST/N2 R: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012054636600260
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST ovd.lst:291 N_GEN 0263 КОМАНДА 06 010 1575 11575 СЧ СИМВ
// GENERATED/FROM-LST ovd.lst:292 N_GEN 0264 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157500360105
    emit_word(W_0129, f);
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST ovd.lst:293 N_GEN 0265 КОМАНДА 06 27 01444 11444 ПЕ С
// ПРОПУСКАЕМ БУКВУ
// GENERATED/FROM-LST ovd.lst:294 N_GEN 0266 КОМАНДА 17 24 77761  УИА   -15(М17)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3270144476477761
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST ovd.lst:295 N_GEN 0267 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST ovd.lst:296 N_GEN 0268 КОМАНДА 06 000 1573 11573  ЗП    R3
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001630001573
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST ovd.lst:297 N_GEN 0269 КОМАНДА 06 26 00137 10137 ПО РИТА
// АД
// GENERATED/FROM-LST ovd.lst:298 N_GEN 0270 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3260013700120162
    emit_word(W_0132, f);
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST ovd.lst:299 N_GEN 0271 КОМАНДА 06 27 00211 10211 ПЕ УСЛ3
// НЕ ИР
// GENERATED/FROM-LST ovd.lst:300 N_GEN 0272 КОМАНДА 06 22 00211 10211 МОДА УСЛ3
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3270021132200211
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST ovd.lst:301 N_GEN 0273 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2640000002200000
    emit_word(W_0134, f);
    // === SECTION: ИНДЕР ===
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST ovd.lst:303 N_GEN 0274 КОМАНДА 06 22 00160 10160 ИНДЕР
// МОДА ИНД СБОРКА N ИР-А
// GENERATED/FROM-LST ovd.lst:304 N_GEN 0275 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220016052400000
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST ovd.lst:305 N_GEN 0276 КОМАНДА 16 24 77776  УИА   -2(М16)
// GENERATED/FROM-LST ovd.lst:306 N_GEN 0277 КОМАНДА 06 30 01467 11467 ПБ ВОИН
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7247777633001467
    emit_word(W_0136, f);
    // === SECTION: УСЛ3 ===
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST ovd.lst:307 N_GEN 0278 КОМАНДА 06 010 1573 11573 УСЛ3 СЧ
// R3 ФОРМИРОВАНИЕ СЛОВА ИПО
// GENERATED/FROM-LST ovd.lst:308 N_GEN 0279 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157300360075
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST ovd.lst:309 N_GEN 0280 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST ovd.lst:310 N_GEN 0281 КОМАНДА 06 010 1546 11546 СЧ ШКЗНУ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001630101546
    emit_word(W_0138, f);
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST ovd.lst:311 N_GEN 0282 КОМАНДА 06 22 00172 10172 МОДА РШК
// GENERATED/FROM-LST ovd.lst:312 N_GEN 0283 КОМАНДА 12 31 00000 ПВ (М12)
// РАСШИФРОВКА ЗНАКА УСЛОВИЯ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220017253100000
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST ovd.lst:313 N_GEN 0284 КОМАНДА 06 22 01464 11464 МОДА ПР3
// GENERATED/FROM-LST ovd.lst:314 N_GEN 0285 КОМАНДА 12 31 00000 ПВ (М12) ПРОГОН
// ДО НАЧАЛА ПРАВОЙ ЧАСТИ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220146453100000
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST ovd.lst:315 N_GEN 0286 КОМАНДА 16 25 00300 СЛИА ’300’(М16)
// GENERATED/FROM-LST ovd.lst:316 N_GEN 0287 КОМАНДА 16 044 0015  УИИ   М15(М16)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7250030070440015
    emit_word(W_0141, f);
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST ovd.lst:317 N_GEN 0288 КОМАНДА 06 22 01356 11356 МОДА ЛИТ
// GENERATED/FROM-LST ovd.lst:318 N_GEN 0289 КОМАНДА 05 31 00000 ПВ (М5) R2:=
// ПРАВАЯ ЧАСТЬ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220135627100000
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST ovd.lst:319 N_GEN 0290 КОМАНДА 06 22 01475 11475 МОДА
// ПРОКС
// GENERATED/FROM-LST ovd.lst:320 N_GEN 0291 КОМАНДА 12 31 00000 ПВ (М12) ПРОГОН
// ПРАВОЙ СКОБКИ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220147553100000
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST ovd.lst:321 N_GEN 0292 КОМАНДА 06 22 00225 10225 МОДА УСЛ4
// GENERATED/FROM-LST ovd.lst:322 N_GEN 0293 КОМАНДА 17 34 00000 ПИО (М17)
// ПРАВАЯ ЧАСТЬ - СОNSТ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220022577400000
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST ovd.lst:323 N_GEN 0294 КОМАНДА 15 25 77500 СЛИА
// -’300’(М15)
// GENERATED/FROM-LST ovd.lst:324 N_GEN 0295 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6657750000420015
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST ovd.lst:325 N_GEN 0296 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST ovd.lst:326 N_GEN 0297 КОМАНДА 06 26 00225 10225 ПО УСЛ4
// СРАВНЕНИЕ <АДРЕС> С Ч
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010332600225
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST ovd.lst:327 N_GEN 0298 КОМАНДА 00 012 0161  НТЖ   Е2
// GENERATED/FROM-LST ovd.lst:328 N_GEN 0299 КОМАНДА 06 26 00225 10225 ПО УСЛ4
// СРАВНЕНИЕ <СМ> С Ч
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012016132600225
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST ovd.lst:329 N_GEN 0300 КОМАНДА 07 30 0000 ПБ ОШ-НРОТ(М7)
// ПОПЫТКА СРАВНЕНИЯ РК,РМР,ИР С Ч
// GENERATED/FROM-LST/N2 L: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3700026002200000
    // TEXT ␤ _ Р^ 9 _ _
    emit_text_word(TEXT_12, f);
    // === SECTION: УСЛ4 ===
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST ovd.lst:331 N_GEN 0301 КОМАНДА 00 042 0015 УСЛ4 СЧИ М15
// КОНЕЦ ФОРМИРОВАНИЯ
// GENERATED/FROM-LST ovd.lst:332 N_GEN 0302 КОМАНДА 00 036 0035  СДА   64-35
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001500360035
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST ovd.lst:333 N_GEN 0303 КОМАНДА 06 015 1571 11571  ИЛИ   R1
// GENERATED/FROM-LST ovd.lst:334 N_GEN 0304 КОМАНДА 00 015 0103 ИЛИ Е48 Е48 -
// ПРИЗНАК УСЛОВИЯ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3015157100150103
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST ovd.lst:335 N_GEN 0305 КОМАНДА 06 000 1571 11571  ЗП    R1
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000157102200000
    emit_word(W_0151, f);
    // === SECTION: РА3 ===
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST ovd.lst:337 N_GEN 0306 КОМАНДА 00 011 0000 РА3 И П77777
// R:= АДРЕС ОСТАНОВА
// GENERATED/FROM-LST ovd.lst:338 N_GEN 0307 КОМАНДА 06 000 1570 11570  ЗП    R
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011016630001570
    emit_word(W_0152, f);
    // === SECTION: РА3А ===
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST ovd.lst:341 N_GEN 0308 КОМАНДА 00 042 0004 РА3А СЧИ М4
// GENERATED/FROM-LST ovd.lst:342 N_GEN 0309 КОМАНДА 06 26 00234 10234 ПО РА5
// УЗЕЛ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000432600234
    emit_word(W_0153, f);
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST ovd.lst:343 N_GEN 0310 КОМАНДА 00 011 0161 И Е2 М2 :=АДРЕС
// ИПО ДЛЯ КРА,ЗПСЧ
// GENERATED/FROM-LST ovd.lst:344 N_GEN 0311 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011016100400016
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST ovd.lst:345 N_GEN 0312 КОМАНДА 16 045 0002  СЛИ   М2(М16)
// GENERATED/FROM-LST ovd.lst:346 N_GEN 0313 КОМАНДА 06 30 00236 10236 ПБ РА6
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7045000233000236
    emit_word(W_0155, f);
    // === SECTION: РА5 ===
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST ovd.lst:347 N_GEN 0314 КОМАНДА 06 22 00373 10373 РА5 МОДА
// СНЯТЬ1 ГАШЕНИЕ НА ИПО ИНФОРМАЦИИ К УЗЛУ
// GENERATED/FROM-LST ovd.lst:348 N_GEN 0315 КОМАНДА 12 31 00000 ПВ (М12) <R>,
// ЕСЛИ ОН БЫЛ УСТАНОВЛЕН РАНЕЕ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220037353100000
    emit_word(W_0156, f);
    // === SECTION: РА5А ===
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST ovd.lst:349 N_GEN 0316 КОМАНДА 10 044 0002 РА5А УИИ
// М2(М10) М2:=АДРЕС ИПО ДЛЯ УЗЛА
// GENERATED/FROM-LST ovd.lst:350 N_GEN 0317 КОМАНДА 02 044 0016  УИИ   М16(М2)
// COMMENT-SOURCE ovd.be:311 ЕСЛИ ОН БЫЛ УСТАНОВЛЕН РАНЕЕ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4044000210440016
    // TEXT 2^ F 2 В F .
    emit_text_word(TEXT_13, f);
    // === SECTION: РА6 ===
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST ovd.lst:351 N_GEN 0318 КОМАНДА 17 24 77777 РА6 УИА -1(М17)
// GENERATED/FROM-LST ovd.lst:352 N_GEN 0319 КОМАНДА 06 010 1571 11571  СЧ    R1
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7647777730101571
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST ovd.lst:353 N_GEN 0320 КОМАНДА 06 26 00271 10271 ПО РА4А
// СНЯТИЕ КРА ИЛИ ЗПСЧ
// GENERATED/FROM-LST ovd.lst:354 N_GEN 0321 КОМАНДА 00 011 0000 И П77777
// ПОСЛЕДНЯЯ ПРОВЕРКА
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3260027100110166
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST ovd.lst:355 N_GEN 0322 КОМАНДА 06 000 1574 11574  ЗП    R4
// GENERATED/FROM-LST ovd.lst:356 N_GEN 0323 КОМАНДА 03 010 0000  СЧ    АВОС(М3)
// GENERATED/FROM-LST/N2 R: +ДИСП70/АВОС=000104 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3000157414100104
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST ovd.lst:357 N_GEN 0324 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST ovd.lst:358 N_GEN 0325 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036006100310000
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST ovd.lst:359 N_GEN 0326 КОМАНДА 00 013 0162 СЛЦ Е1
// ВНИМАНИЕ: СЛЦ ’ДЕЛЬТА ИПО’
// GENERATED/FROM-LST ovd.lst:360 N_GEN 0327 КОМАНДА 06 006 1574 11574  ВЧОБ  R4
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0013016230061574
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST ovd.lst:361 N_GEN 0328 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST ovd.lst:362 N_GEN 0329 КОМАНДА 07 26 0000 ПО ОШ-НРОТ(М7)
// ОСТАНОВ В 0-Ю ИЛИ 1-Ю ЯЧЕЙКУ ИПО
// GENERATED/FROM-LST/N2 R: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036010136600260
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST ovd.lst:363 N_GEN 0330 КОМАНДА 16 25 00002  СЛИА  2(М16)
// GENERATED/FROM-LST ovd.lst:364 N_GEN 0331 КОМАНДА 06 010 1571 11571  СЧ    R1
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7250000230101571
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST ovd.lst:365 N_GEN 0332 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST ovd.lst:366 N_GEN 0333 КОМАНДА 06 27 00264 10264 ПЕ РА6Б
// ОСТАНОВ НЕ ПРОСТОЙ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036011732700264
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST ovd.lst:367 N_GEN 0334 КОМАНДА 06 22 00271 10271 МОДА РА4А
// GENERATED/FROM-LST ovd.lst:368 N_GEN 0335 КОМАНДА 04 35 00000 ПИНО (М4)
// КРА,ЗПСЧ - ГАШЕНИЕ ИПО
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220027123500000
    emit_word(W_0166, f);
    // === SECTION: ЗПОСТ ===
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST ovd.lst:369 N_GEN 0336 КОМАНДА 06 010 1571 11571 ЗПОСТ СЧ
// R1 ЗАПИСЬ ОСТАНОВА
// GENERATED/FROM-LST ovd.lst:370 N_GEN 0337 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157100400016
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST ovd.lst:371 N_GEN 0338 КОМАНДА 06 22 01512 11512 МОДА
// ПРОЧЛИ
// GENERATED/FROM-LST ovd.lst:372 N_GEN 0339 КОМАНДА 05 31 00000 ПВ (М5) ЧУЖОЙ
// ЛИСТ*
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220151227100000
    emit_word(W_0168, f);
    // === SECTION: ЗПОСТ1 ===
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST ovd.lst:373 N_GEN 0340 КОМАНДА 00 042 0004 ЗПОСТ1 СЧИ М4
// GENERATED/FROM-LST ovd.lst:374 N_GEN 0341 КОМАНДА 06 26 00126 10126 ПО ЗПУЗ
// УЗЕЛ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000432600126
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST ovd.lst:375 N_GEN 0342 КОМАНДА 00 011 0161  И     Е2
// GENERATED/FROM-LST ovd.lst:376 N_GEN 0343 КОМАНДА 06 26 00257 10257 ПО КЗС
// КРА
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011016132600257
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST ovd.lst:377 N_GEN 0344 КОМАНДА 04 25 77776  СЛИА  -2(М4)
// GENERATED/FROM-LST ovd.lst:378 N_GEN 0345 КОМАНДА 03 010 0005  СЧ    5(М3)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2257777614100005
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST ovd.lst:379 N_GEN 0346 КОМАНДА 00 015 0137 ИЛИ Е20
// УСТАНОВКА ПРИЗНАКА ЗП(М29)-5Р М17Е
// GENERATED/FROM-LST ovd.lst:380 N_GEN 0347 КОМАНДА 06 22 00256 10256 МОДА ЗП1
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015013732200256
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST ovd.lst:381 N_GEN 0348 КОМАНДА 04 34 00000  ПИО   (М4)
// GENERATED/FROM-LST ovd.lst:382 N_GEN 0349 КОМАНДА 00 012 0137 НТЖ Е20 ГАШЕНИЕ
// ПРИЗНАКА ЗП(М29)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2340000000120137
    // TEXT ⩽ _ _ _ А^ ′
    emit_text_word(TEXT_14, f);
    // === SECTION: ЗП1 ===
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST ovd.lst:383 N_GEN 0350 КОМАНДА 03 000 0005 ЗП1 ЗП 5(М3)
// GENERATED/FROM-LST ovd.lst:384 N_GEN 0351 КОМАНДА 03 25 00001  СЛИА  1(М3)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1400000516500001
    // TEXT Р _ 5 Ы 0^ 1
    emit_text_word(TEXT_15, f);
    // === SECTION: КЗС ===
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST ovd.lst:385 N_GEN 0352 КОМАНДА 00 24 02003 КЗС УИА ’2003’
// GENERATED/FROM-LST ovd.lst:386 N_GEN 0353 КОМАНДА 03 010 0026 СЧ 22(М3)
// ЗАПИСЬ В ИПЗМ НОВОГО ОСТАНОВА
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200314100026
    emit_word(W_0175, f);
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST ovd.lst:387 N_GEN 0354 КОМАНДА 00 011 0000 И Е48П16 ПО
// КРА, ЗПСЧ (М28Е, М29Е)
// GENERATED/FROM-LST ovd.lst:388 N_GEN 0355 КОМАНДА 06 000 1570 11570  ЗП    R
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е48П16=001414 +extra 10000
// COMMENT-SOURCE ovd.be:350 М29e)
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011141430001570
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST ovd.lst:389 N_GEN 0356 КОМАНДА 06 010 1571 11571  СЧ    R1
// GENERATED/FROM-LST ovd.lst:390 N_GEN 0357 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3010157100110166
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST ovd.lst:391 N_GEN 0358 КОМАНДА 06 015 1570 11570  ИЛИ   R
// GENERATED/FROM-LST ovd.lst:392 N_GEN 0359 КОМАНДА 03 000 0026  ЗП    22(М3)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3015157014000026
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST ovd.lst:393 N_GEN 0360 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ovd.lst:394 N_GEN 0361 КОМАНДА 07 30 0000 ПБ ДВ-НРОТ(М7)
// СТРОКУ ОБРАБОТАЛИ
// GENERATED/FROM-LST/N2 R: +НРОТ/ОТКПР=010230 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240000337000230
    emit_word(W_0179, f);
    // === SECTION: РА6Б ===
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST ovd.lst:395 N_GEN 0362 КОМАНДА 00 011 0122 РА6Б И Е33
// GENERATED/FROM-LST ovd.lst:396 N_GEN 0363 КОМАНДА 06 27 00266 10266 ПЕ РА6А
// ОСТАНОВ ПО УСЛОВИЮ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011012232700266
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST ovd.lst:397 N_GEN 0364 КОМАНДА 16 25 77777  СЛИА  -1(М16)
// GENERATED/FROM-LST ovd.lst:398 N_GEN 0365 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7257777776400000
    emit_word(W_0181, f);
    // === SECTION: РА6А ===
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST ovd.lst:399 N_GEN 0366 КОМАНДА 06 22 00270 10270 РА6А МОДА
// РА4
// GENERATED/FROM-LST ovd.lst:400 N_GEN 0367 КОМАНДА 04 35 00000 ПИНО (М4) НЕ
// УЗЕЛ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220027023500000
    emit_word(W_0182, f);
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST ovd.lst:401 N_GEN 0368 КОМАНДА 06 22 01512 11512 МОДА
// ПРОЧЛИ
// GENERATED/FROM-LST ovd.lst:402 N_GEN 0369 КОМАНДА 05 31 00000 ПВ (М5) НЕ
// ПЕРЕПОЛЗЛО ЛИ ИПО В Ч.ЛИСТ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220151227100000
    emit_word(W_0183, f);
    // === SECTION: РА4 ===
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST ovd.lst:403 N_GEN 0370 КОМАНДА 06 010 1571 11571 РА4 СЧ R1
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157102200000
    emit_word(W_0184, f);
    // === SECTION: РА4А ===
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST ovd.lst:407 N_GEN 0371 КОМАНДА 00 24 02000 РА4А УИА ’2000’
// ЗАПИСЬ ИНФОРМАЦИИ НА ИПО
// GENERATED/FROM-LST ovd.lst:408 N_GEN 0372 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200010000000
    emit_word(W_0185, f);
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST ovd.lst:409 N_GEN 0373 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ovd.lst:410 N_GEN 0374 КОМАНДА 02 25 00001  СЛИА  1(М2)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000312500001
    emit_word(W_0186, f);
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST ovd.lst:411 N_GEN 0375 КОМАНДА 06 010 1572 11572  СЧ    R2
// GENERATED/FROM-LST ovd.lst:412 N_GEN 0376 КОМАНДА 06 22 00271 10271 МОДА РА4А
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157232200271
    emit_word(W_0187, f);
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST ovd.lst:413 N_GEN 0377 КОМАНДА 17 37 00000  ЦИКЛ  (М17)
// GENERATED/FROM-LST ovd.lst:414 N_GEN 0378 КОМАНДА 06 010 1571 11571  СЧ    R1
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7770000030101571
    emit_word(W_0188, f);
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST ovd.lst:415 N_GEN 0379 КОМАНДА 06 27 00247 10247 ПЕ ЗПОСТ
// НЕ СНЯТИЕ
// GENERATED/FROM-LST ovd.lst:416 N_GEN 0380 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3270024700420004
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST ovd.lst:417 N_GEN 0381 КОМАНДА 07 26 0000 ПО ОШ-НРОТ(М7)
// УЗЕЛ =0
// GENERATED/FROM-LST ovd.lst:418 N_GEN 0382 КОМАНДА 00 011 0161  И     Е2
// GENERATED/FROM-LST/N2 L: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660026000110161
    emit_word(W_0190, f);
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST ovd.lst:419 N_GEN 0383 КОМАНДА 06 26 00257 10257 ПО КЗС
// СНЯТИЕ КРА
// GENERATED/FROM-LST ovd.lst:420 N_GEN 0384 КОМАНДА 00 24 02000 УИА ’2000’
// ГАШЕНИЕ ХРАНЯЩЕГОСЯ В 1-М
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3260025702402000
    emit_word(W_0191, f);
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST ovd.lst:421 N_GEN 0385 КОМАНДА 02 110 7773 СЧ -5(М2) СЛОВЕ
// ИПО СОДЕРЖИМОГО М35
// GENERATED/FROM-LST ovd.lst:422 N_GEN 0386 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1110777302400003
    emit_word(W_0192, f);
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST ovd.lst:423 N_GEN 0387 КОМАНДА 00 011 0000  И     Е48П16
// GENERATED/FROM-LST ovd.lst:424 N_GEN 0388 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е48П16=001414 +extra 10000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011141402402000
    emit_word(W_0193, f);
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST ovd.lst:425 N_GEN 0389 КОМАНДА 02 100 7773  ЗП    -5(М2)
// GENERATED/FROM-LST ovd.lst:426 N_GEN 0390 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1100777302400003
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST ovd.lst:427 N_GEN 0391 КОМАНДА 03 25 00001  СЛИА  1(М3)
// GENERATED/FROM-LST ovd.lst:428 N_GEN 0392 КОМАНДА 06 30 00257 10257 ПБ КЗС
// СНЯТИЕ ЗПСЧ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1650000133000257
    emit_word(W_0195, f);
    // === SECTION: ВЫП ===
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST ovd.lst:429 N_GEN 0393 КОМАНДА 17 24 77750 ВЫП УИА
// -24(М17) НЕСТАНДАРТНОЕ ДЕЙСТВИЕ
// GENERATED/FROM-LST ovd.lst:430 N_GEN 0394 КОМАНДА 02 25 77776  СЛИА  -2(М2)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7647775012577776
    emit_word(W_0196, f);
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST ovd.lst:431 N_GEN 0395 КОМАНДА 02 044 0010  УИИ   М10(М2)
// GENERATED/FROM-LST ovd.lst:432 N_GEN 0396 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1044001000100000
    emit_word(W_0197, f);
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST ovd.lst:433 N_GEN 0397 КОМАНДА 06 000 1573 11573  ЗП    R3
// GENERATED/FROM-LST ovd.lst:434 N_GEN 0398 КОМАНДА 06 22 01325 11325 МОДА ЛИТ8
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000157332201325
    emit_word(W_0198, f);
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST ovd.lst:436 N_GEN 0399 КОМАНДА 04 31 00000 ПВ (М4) ЗАПИСЬ
// КОМАНДЫ НА ИПО
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000023100000
    emit_word(W_0199, f);
    // === SECTION: ВЫПНД ===
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST ovd.lst:437 N_GEN 0400 КОМАНДА 00 042 0002 ВЫПНД СЧИ М2
// ИЗМЕНЕНИЕ М33
// GENERATED/FROM-LST ovd.lst:438 N_GEN 0401 КОМАНДА 03 012 0003  НТЖ   3(М3)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000214120003
    emit_word(W_0200, f);
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST ovd.lst:439 N_GEN 0402 КОМАНДА 06 27 00322 10322 ПЕ ВЫПНД2
// АВОСТ У ПОЛЬЗ.ИЛИ ПОВТОРНАЯ <ВЫП>
// GENERATED/FROM-LST ovd.lst:440 N_GEN 0403 КОМАНДА 00 24 02000 УИА ’2000’
// <М33> = АИПО - ПЛАНОВЫЙ ОСТАНОВ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3270032202402000
    emit_word(W_0201, f);
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST ovd.lst:441 N_GEN 0404 КОМАНДА 02 010 0001  СЧ    1(М2)
// GENERATED/FROM-LST ovd.lst:442 N_GEN 0405 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1010000102400003
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST ovd.lst:443 N_GEN 0406 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST ovd.lst:444 N_GEN 0407 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001500360130
    emit_word(W_0203, f);
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST ovd.lst:445 N_GEN 0408 КОМАНДА 00 040 0016 УИ М16
// ПОДПРАВКА М33:= АП
// GENERATED/FROM-LST ovd.lst:446 N_GEN 0409 КОМАНДА 16 25 77777  СЛИА  -1(М16)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001672577777
    emit_word(W_0204, f);
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST ovd.lst:447 N_GEN 0410 КОМАНДА 06 22 00321 10321 МОДА
// ВЫПНД4
// GENERATED/FROM-LST ovd.lst:448 N_GEN 0411 КОМАНДА 15 34 00000 ПИО (М15) БЫЛ
// УЗЕЛ,КРА ИЛИ УЖЕ СНЯТЫЙ ЗПСЧ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220032167400000
    emit_word(W_0205, f);
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST ovd.lst:449 N_GEN 0412 КОМАНДА 03 010 0027 СЧ 23(М3)
// ОСТАНОВ ПО ЗПСЧ НЕ СНЯЛСЯ
// GENERATED/FROM-LST ovd.lst:450 N_GEN 0413 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1410002700110166
    emit_word(W_0206, f);
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST ovd.lst:451 N_GEN 0414 КОМАНДА 06 27 00321 10321 ПЕ ВЫПНД4
// УСТАНОВЛЕН НОВЫЙ ОСТАНОВ ПО ЗПСЧ
// GENERATED/FROM-LST ovd.lst:452 N_GEN 0415 КОМАНДА 00 042 0015 СЧИ М15
// ВОССТАНОВЛЕНИЕ М35
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3270032100420015
    emit_word(W_0207, f);
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST ovd.lst:453 N_GEN 0416 КОМАНДА 03 015 0027  ИЛИ   23(М3)
// GENERATED/FROM-LST ovd.lst:454 N_GEN 0417 КОМАНДА 03 000 0027  ЗП    23(М3)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1415002714000027
    emit_word(W_0208, f);
    // === SECTION: ВЫПНД4 ===
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST ovd.lst:455 N_GEN 0418 КОМАНДА 00 042 0016 ВЫПНД4 СЧИ М16
// ВОССТАНОВЛЕНИЕ М33
// GENERATED/FROM-LST ovd.lst:456 N_GEN 0419 КОМАНДА 03 000 0003  ЗП    3(М3)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001614000003
    emit_word(W_0209, f);
    // === SECTION: ВЫПНД2 ===
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST ovd.lst:457 N_GEN 0420 КОМАНДА 03 010 0003 ВЫПНД2 СЧ 3(М3)
// ЗАПИСЬ М33 НА ИПО
// GENERATED/FROM-LST ovd.lst:458 N_GEN 0421 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1410000300110166
    emit_word(W_0210, f);
    // === SECTION: ВЫПНД3 ===
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST ovd.lst:459 N_GEN 0422 КОМАНДА 00 24 02000 ВЫПНД3 УИА
// ’2000’ М33:= АИПО
// GENERATED/FROM-LST ovd.lst:460 N_GEN 0423 КОМАНДА 02 000 0001  ЗП    1(М2)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200010000001
    emit_word(W_0211, f);
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST ovd.lst:461 N_GEN 0424 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ovd.lst:462 N_GEN 0425 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000300420002
    emit_word(W_0212, f);
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST ovd.lst:463 N_GEN 0426 КОМАНДА 03 000 0003  ЗП    3(М3)
// GENERATED/FROM-LST ovd.lst:464 N_GEN 0427 КОМАНДА 03 010 0005 СЧ 5(М3)
// ГАШЕНИЕ ПРК И М20
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1400000314100005
    emit_word(W_0213, f);
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST ovd.lst:465 N_GEN 0428 КОМАНДА 00 011 0000  И     Е48П16
// GENERATED/FROM-LST ovd.lst:466 N_GEN 0429 КОМАНДА 03 000 0005  ЗП    5(М3)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е48П16=001414 +extra 10000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011141414000005
    emit_word(W_0214, f);
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST ovd.lst:467 N_GEN 0430 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST ovd.lst:468 N_GEN 0431 КОМАНДА 03 000 0006  ЗП    6(М3)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000014000006
    emit_word(W_0215, f);
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST ovd.lst:471 N_GEN 0432 КОМАНДА 07 22 0000 МОДА
// ОТК2-НРОТ(М7)
// GENERATED/FROM-LST ovd.lst:472 N_GEN 0433 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/FROM-LST/N2 L: +НРОТ/ОТК2=010213 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620021356400000
    emit_word(W_0216, f);
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST ovd.lst:473 N_GEN 0434 КОМАНДА 06 30 00667 10667 ПБ ОТКР
// ОТКРЫТИЕ ЗАДАЧИ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300066702200000
    emit_word(W_0217, f);
    // === SECTION: ИПО ===
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST ovd.lst:475 N_GEN 0435 КОМАНДА 07 010 0000 ИПО СЧ
// НЗ-НРОТ(М7) М14:= N ЗАДАЧИ
// GENERATED/FROM-LST ovd.lst:476 N_GEN 0436 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST/N2 L: +НРОТ/НЗ=010033 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410003300230000
    emit_word(W_0218, f);
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST ovd.lst:477 N_GEN 0437 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST ovd.lst:478 N_GEN 0438 КОМАНДА 17 24 77761  УИА   -15(М17)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001476477761
    emit_word(W_0219, f);
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST ovd.lst:479 N_GEN 0439 КОМАНДА 06 22 00137 10137 МОДА РИТА
// GENERATED/FROM-LST ovd.lst:480 N_GEN 0440 КОМАНДА 05 31 00000 ПВ (М5) ЗА
// НОВЫМ АДРЕСОМ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220013727100000
    emit_word(W_0220, f);
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST ovd.lst:481 N_GEN 0441 КОМАНДА 06 010 1571 11571  СЧ    R1
// GENERATED/FROM-LST ovd.lst:482 N_GEN 0442 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157100360117
    emit_word(W_0221, f);
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST ovd.lst:483 N_GEN 0443 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST ovd.lst:484 N_GEN 0444 КОМАНДА 07 26 0000 ПО ОШ-НРОТ(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST/N2 R: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011016636600260
    emit_word(W_0222, f);
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST ovd.lst:485 N_GEN 0445 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST ovd.lst:486 N_GEN 0446 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001600360112
    emit_word(W_0223, f);
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST ovd.lst:487 N_GEN 0447 КОМАНДА 06 22 01512 11512 МОДА
// ПРОЧЛИ ПРОВЕРКА НА ЧУЖОЙ ЛИСТ
// GENERATED/FROM-LST ovd.lst:488 N_GEN 0448 КОМАНДА 05 31 00000  ПВ    (М5)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220151227100000
    emit_word(W_0224, f);
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST ovd.lst:489 N_GEN 0449 КОМАНДА 03 010 0000  СЧ    АВОС(М3)
// GENERATED/FROM-LST ovd.lst:490 N_GEN 0450 КОМАНДА 00 036 0061 СДА 64-15
// ЗАМЕНА А И П О
// GENERATED/FROM-LST/N2 L: +ДИСП70/АВОС=000104 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1410010400360061
    emit_word(W_0225, f);
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST ovd.lst:491 N_GEN 0451 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST ovd.lst:492 N_GEN 0452 КОМАНДА 03 000 0000  ЗП    АВОС(М3)
// GENERATED/FROM-LST/N2 R: +ДИСП70/АВОС=000104 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036011714000104
    emit_word(W_0226, f);
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST ovd.lst:493 N_GEN 0453 КОМАНДА 16 044 0002  УИИ   М2(М16)
// GENERATED/FROM-LST ovd.lst:494 N_GEN 0454 КОМАНДА 06 010 1571 11571  СЧ    R1
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7044000230101571
    emit_word(W_0227, f);
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST ovd.lst:495 N_GEN 0455 КОМАНДА 00 036 0056  СДА   64-18
// GENERATED/FROM-LST ovd.lst:496 N_GEN 0456 КОМАНДА 03 015 0000  ИЛИ   АВОС(М3)
// GENERATED/FROM-LST/N2 R: +ДИСП70/АВОС=000104 +extra 50000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036005614150104
    emit_word(W_0228, f);
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST ovd.lst:497 N_GEN 0457 КОМАНДА 03 000 0000  ЗП    АВОС(М3)
// GENERATED/FROM-LST ovd.lst:498 N_GEN 0458 КОМАНДА 07 30 0000 ПБ
// РИПО1-НРОТ(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/АВОС=000104 +extra 00000
// GENERATED/FROM-LST/N2 R: +НРОТ/РИПО1=010061 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1400010437000061
    emit_word(W_0229, f);
    // === SECTION: ПРО ===
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST ovd.lst:499 N_GEN 0459 КОМАНДА 03 010 0000 ПРО СЧ АВОС(М3)
// ПРОПУСТИТЬ ВЫДАЧУ НА АЦПУ
// GENERATED/FROM-LST ovd.lst:500 N_GEN 0460 КОМАНДА 00 015 0123  ИЛИ   Е32
// GENERATED/FROM-LST/N2 L: +ДИСП70/АВОС=000104 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1410010400150123
    emit_word(W_0230, f);
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST ovd.lst:501 N_GEN 0461 КОМАНДА 03 000 0000  ЗП    АВОС(М3)
// GENERATED/FROM-LST/N2 L: +ДИСП70/АВОС=000104 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1400010402200000
    emit_word(W_0231, f);
    // === SECTION: АЦПУ ===
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST ovd.lst:503 N_GEN 0462 КОМАНДА 07 010 0000 АЦПУ СЧ
// НЗ-НРОТ(М7) ПЕЧАТЬ НАКОПЛЕННОЙ ИНФОРМАЦИИ
// GENERATED/FROM-LST ovd.lst:504 N_GEN 0463 КОМАНДА 00 023 0000 НЕД 0
// NЗАДАЧИ->ИПЗ+25, 00 064 0000
// GENERATED/FROM-LST/N2 L: +НРОТ/НЗ=010033 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410003300230000
    emit_word(W_0232, f);
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST ovd.lst:505 N_GEN 0464 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST ovd.lst:506 N_GEN 0465 КОМАНДА 16 25  0000  СЛИА  ПЗ(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПЗ=000100 +extra 00000
// COMMENT-SOURCE ovd.be:459 00 064 0000
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040001672500100
    emit_word(W_0233, f);
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST ovd.lst:507 N_GEN 0466 КОМАНДА 07 000 0000 ЗП ИЗАХВ(М7)
// GENERATED/FROM-LST ovd.lst:508 N_GEN 0467 КОМАНДА 00 064 0000  Э64
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ИЗАХВ=000031 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400003100640000
    emit_word(W_0234, f);
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST ovd.lst:509 N_GEN 0468 КОМАНДА 07 30 0000 ПБ ДВ-НРОТ(М7)
// GENERATED/FROM-LST/N2 L: +НРОТ/ОТКПР=010230 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3700023002200000
    emit_word(W_0235, f);
    // === SECTION: НОВ ===
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST ovd.lst:511 N_GEN 0469 КОМАНДА 03 010 0000 НОВ СЧ АВОС(М3)
// ’ПОВТОРНЫЙ ВВОД’ ЗАДАЧИ
// GENERATED/FROM-LST ovd.lst:512 N_GEN 0470 КОМАНДА 00 015 0122 ИЛИ Е33 Е33 ->
// АВОС; ГАШЕНИЕ ПРИЧИНЫ СНЯТИЯ.
// GENERATED/FROM-LST/N2 L: +ДИСП70/АВОС=000104 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1410010400150122
    emit_word(W_0236, f);
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST ovd.lst:513 N_GEN 0471 КОМАНДА 03 000 0000  ЗП    АВОС(М3)
// GENERATED/FROM-LST ovd.lst:514 N_GEN 0472 КОМАНДА 03 010 0044  СЧ    ’44’(М3)
// GENERATED/FROM-LST/N2 L: +ДИСП70/АВОС=000104 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1400010414100044
    emit_word(W_0237, f);
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST ovd.lst:515 N_GEN 0473 КОМАНДА 00 036 0071  СДА   64-7
// GENERATED/FROM-LST ovd.lst:516 N_GEN 0474 КОМАНДА 00 036 0107  СДА   64+7
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007100360107
    emit_word(W_0238, f);
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST ovd.lst:517 N_GEN 0475 КОМАНДА 03 000 0044  ЗП    ’44’(М3)
// GENERATED/FROM-LST ovd.lst:518 N_GEN 0476 КОМАНДА 06 30 00663 10663 ПБ КНЦ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1400004433000663
    emit_word(W_0239, f);
    // === SECTION: СН3 ===
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST ovd.lst:519 N_GEN 0477 КОМАНДА 14 044 0002 СН3 УИИ М2(М14)
// ВОССТАНОВЛЕНИЕ М2
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6044000202200000
    emit_word(W_0240, f);
    // === SECTION: СНЯТЬ ===
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST ovd.lst:521 N_GEN 0478 КОМАНДА 06 22 00412 10412 СНЯТЬ
// МОДА ВОИН1
// GENERATED/FROM-LST ovd.lst:522 N_GEN 0479 КОМАНДА 12 31 00000 ПВ (М12) R:=
// АДРЕС СНИМАЕМОГО ОСТАНОВА
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220041253100000
    emit_word(W_0241, f);
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST ovd.lst:523 N_GEN 0480 КОМАНДА 12 25 77776 СЛИА
// СН3-СНЯТЬ-1(М12)
// GENERATED/FROM-LST ovd.lst:524 N_GEN 0481 КОМАНДА 06 010 1570 11570  СЧ    R
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5257777630101570
    emit_word(W_0242, f);
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST ovd.lst:525 N_GEN 0482 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST ovd.lst:526 N_GEN 0483 КОМАНДА 06 22 00373 10373 МОДА
// СНЯТЬ1
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001632200373
    emit_word(W_0243, f);
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST ovd.lst:527 N_GEN 0484 КОМАНДА 04 24 00000  УИА   (М4)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2240000002200000
    emit_word(W_0244, f);
    // === SECTION: ЗПКОМ ===
    // --- WORD 0245 @ 010365 ---
// GENERATED/FROM-LST ovd.lst:529 N_GEN 0485 КОМАНДА 00 24 02000 ЗПКОМ УИА
// ’2000’ БЛОК ПЕРЕЗАПИСИ КОМАНДОЙ
// GENERATED/FROM-LST ovd.lst:530 N_GEN 0486 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200070100000
    emit_word(W_0245, f);
    // --- WORD 0246 @ 010366 ---
// GENERATED/FROM-LST ovd.lst:531 N_GEN 0487 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST ovd.lst:532 N_GEN 0488 КОМАНДА 00 002 0101  РЕГ   ’101’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200300020101
    emit_word(W_0246, f);
    // --- WORD 0247 @ 010367 ---
// GENERATED/FROM-LST ovd.lst:533 N_GEN 0489 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/FROM-LST ovd.lst:536 N_GEN 0490 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200070000000
    emit_word(W_0247, f);
    // --- WORD 0248 @ 010370 ---
// GENERATED/FROM-LST ovd.lst:537 N_GEN 0491 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ovd.lst:538 N_GEN 0492 КОМАНДА 00 002 0107  РЕГ   ’107’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000300020107
    emit_word(W_0248, f);
    // --- WORD 0249 @ 010371 ---
// GENERATED/FROM-LST ovd.lst:539 N_GEN 0493 КОМАНДА 07 22 0000 МОДА ДВ-НРОТ(М7)
// GENERATED/FROM-LST ovd.lst:540 N_GEN 0494 КОМАНДА 04 34 00000 ПИО (М4)
// ДИРЕКТИВА ПРИСВАИВАНИЯ
// GENERATED/FROM-LST/N2 L: +НРОТ/ОТКПР=010230 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620023023400000
    emit_word(W_0249, f);
    // --- WORD 0250 @ 010372 ---
// GENERATED/FROM-LST ovd.lst:541 N_GEN 0495 КОМАНДА 04 30 00000  ПБ    (М4)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2300000002200000
    emit_word(W_0250, f);
    // === SECTION: СНЯТЬ1 ===
    // --- WORD 0251 @ 010373 ---
// GENERATED/FROM-LST ovd.lst:543 N_GEN 0496 КОМАНДА 02 044 0014 СНЯТЬ1 УИИ
// М14(М2) УПРЯТЫВАНИЕ М2
// GENERATED/FROM-LST ovd.lst:544 N_GEN 0497 КОМАНДА 02 25 00005  СЛИА  5(М2)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1044001412500005
    emit_word(W_0251, f);
    // === SECTION: СН1 ===
    // --- WORD 0252 @ 010374 ---
// GENERATED/FROM-LST ovd.lst:545 N_GEN 0498 КОМАНДА 00 24 02000 СН1 УИА ’2000’
// R2:= ОЧЕРЕДНОЙ ОСТАНОВ С ИПО
// GENERATED/FROM-LST ovd.lst:546 N_GEN 0499 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200010100000
    emit_word(W_0252, f);
    // --- WORD 0253 @ 010375 ---
// GENERATED/FROM-LST ovd.lst:547 N_GEN 0500 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ovd.lst:548 N_GEN 0501 КОМАНДА 02 044 0010  УИИ   М10(М2)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000310440010
    emit_word(W_0253, f);
    // --- WORD 0254 @ 010376 ---
// GENERATED/FROM-LST ovd.lst:549 N_GEN 0502 КОМАНДА 12 26 00000 ПО (М12) НЕТ
// ОСТАНОВА <R> V ИПО=>ОН ПРОСТОЙ
// GENERATED/FROM-LST ovd.lst:550 N_GEN 0503 КОМАНДА 02 25 00001  СЛИА  1(М2)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5260000012500001
    emit_word(W_0254, f);
    // --- WORD 0255 @ 010377 ---
// GENERATED/FROM-LST ovd.lst:551 N_GEN 0504 КОМАНДА 00 012 0103  НТЖ   Е48
// GENERATED/FROM-LST ovd.lst:552 N_GEN 0505 КОМАНДА 06 26 00374 10374 ПО СН1
// СЛЕД ОТ ОСТАНОВА СНЯТОГО В <ОБОС>
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012010332600374
    emit_word(W_0255, f);
    // --- WORD 0256 @ 010400 ---
// GENERATED/FROM-LST ovd.lst:553 N_GEN 0506 КОМАНДА 06 012 1570 11570 НТЖ R
// АНАЛИЗ <R2>
// GENERATED/FROM-LST ovd.lst:554 N_GEN 0507 КОМАНДА 00 037 0013  РЖА   ’13’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3012157000370013
    emit_word(W_0256, f);
    // --- WORD 0257 @ 010401 ---
// GENERATED/FROM-LST ovd.lst:555 N_GEN 0508 КОМАНДА 06 26 00402 10402 ПО СН2
// ОСТАНОВ КРАТНЫЙ
// GENERATED/FROM-LST ovd.lst:556 N_GEN 0509 КОМАНДА 02 25 00001  СЛИА  1(М2)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3260040212500001
    emit_word(W_0257, f);
    // === SECTION: СН2 ===
    // --- WORD 0258 @ 010402 ---
// GENERATED/FROM-LST ovd.lst:557 N_GEN 0510 КОМАНДА 00 011 0000 СН2 И П77777
// GENERATED/FROM-LST ovd.lst:558 N_GEN 0511 КОМАНДА 06 27 00374 10374 ПЕ СН1
// <R> ≠ <R2>
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011016632700374
    emit_word(W_0258, f);
    // === SECTION: УПИ ===
    // --- WORD 0259 @ 010403 ---
// GENERATED/FROM-LST ovd.lst:560 N_GEN 0513 КОМАНДА 00 24 02000 УПИ УИА ’2000’
// GENERATED/FROM-LST ovd.lst:561 N_GEN 0514 КОМАНДА 02 010 0000  СЧ    (М2)
// COMMENT-SOURCE ovd.be:508 БЛОК УПЛОТНЕНИЯ ИНФОРМАЦИИ ОБ УЗЛАХ НА БУФЕРЕ
// МАТЕМАТИКА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200010100000
    emit_word(W_0259, f);
    // --- WORD 0260 @ 010404 ---
// GENERATED/FROM-LST ovd.lst:562 N_GEN 0515 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ovd.lst:563 N_GEN 0516 КОМАНДА 06 26 00406 10406 ПО УПИ1
// ЗАПИСЬ ПРИЗНАКА КОНЦА ИПО (0)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000332600406
    emit_word(W_0260, f);
    // --- WORD 0261 @ 010405 ---
// GENERATED/FROM-LST ovd.lst:564 N_GEN 0517 КОМАНДА 00 012 0103  НТЖ   Е48
// GENERATED/FROM-LST ovd.lst:565 N_GEN 0518 КОМАНДА 06 26 00411 10411 ПО УПИ2
// СНЯТ УЗЕЛ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012010332600411
    emit_word(W_0261, f);
    // === SECTION: УПИ1 ===
    // --- WORD 0262 @ 010406 ---
// GENERATED/FROM-LST ovd.lst:566 N_GEN 0519 КОМАНДА 00 24 02000 УПИ1 УИА ’2000’
// ПЕРЕСЫЛКА ↑
// GENERATED/FROM-LST ovd.lst:567 N_GEN 0520 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200010100000
    emit_word(W_0262, f);
    // --- WORD 0263 @ 010407 ---
// GENERATED/FROM-LST ovd.lst:568 N_GEN 0521 КОМАНДА 10 000 0000  ЗП    (М10)
// GENERATED/FROM-LST ovd.lst:569 N_GEN 0522 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4000000002400003
    emit_word(W_0263, f);
    // --- WORD 0264 @ 010410 ---
// GENERATED/FROM-LST ovd.lst:570 N_GEN 0523 КОМАНДА 12 26 00000 ПО (М12) ВЫХОД
// GENERATED/FROM-LST ovd.lst:571 N_GEN 0524 КОМАНДА 10 25 00001  СЛИА  1(М10)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5260000042500001
    emit_word(W_0264, f);
    // === SECTION: УПИ2 ===
    // --- WORD 0265 @ 010411 ---
// GENERATED/FROM-LST ovd.lst:572 N_GEN 0525 КОМАНДА 02 25 00001 УПИ2 СЛИА 1(М2)
// ПРОПУСК СЛОВА
// GENERATED/FROM-LST ovd.lst:573 N_GEN 0526 КОМАНДА 06 30 00403 10403 ПБ УПИ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1250000133000403
    emit_word(W_0265, f);
    // === SECTION: ВОИН1 ===
    // --- WORD 0266 @ 010412 ---
// GENERATED/FROM-LST ovd.lst:574 N_GEN 0527 КОМАНДА 06 010 1575 11575 ВОИН1 СЧ
// СИМВ СБОРКА АДРЕСА
// GENERATED/FROM-LST ovd.lst:575 N_GEN 0528 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3010157500120546
    emit_word(W_0266, f);
    // --- WORD 0267 @ 010413 ---
// GENERATED/FROM-LST ovd.lst:576 N_GEN 0529 КОМАНДА 07 26 0000 ПО ДВ-НРОТ(М7)
// СТРОКУ ОБРАБОТАЛИ
// GENERATED/FROM-LST ovd.lst:577 N_GEN 0530 КОМАНДА 06 010 1575 11575 СЧ СИМВ
// GENERATED/FROM-LST/N2 L: +НРОТ/ОТКПР=010230 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660023030101575
    emit_word(W_0267, f);
    // --- WORD 0268 @ 010414 ---
// GENERATED/FROM-LST ovd.lst:578 N_GEN 0531 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST ovd.lst:579 N_GEN 0532 КОМАНДА 07 27 0000 ПЕ ОШ-НРОТ(М7)
// НЕ ЦИФРА
// GENERATED/FROM-LST/N2 R: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036010336700260
    emit_word(W_0268, f);
    // --- WORD 0269 @ 010415 ---
// GENERATED/FROM-LST ovd.lst:580 N_GEN 0533 КОМАНДА 16 24 77773  УИА   -5(М16)
// GENERATED/FROM-LST ovd.lst:581 N_GEN 0534 КОМАНДА 06 30 01467 11467 ПБ ВОИН
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7247777333001467
    emit_word(W_0269, f);
    // === SECTION: ЛИН ===
    // --- WORD 0270 @ 010416 ---
// GENERATED/FROM-LST ovd.lst:582 N_GEN 0535 КОМАНДА 04 24 00000 ЛИН УИА (М4)
// ТРАССИРОВКА ПРОГРАММЫ ПОЛЬЗОВАТЕЛЯ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2240000002200000
    emit_word(W_0270, f);
    // === SECTION: ИДИ ===
    // --- WORD 0271 @ 010417 ---
// GENERATED/FROM-LST ovd.lst:584 N_GEN 0536 КОМАНДА 03 010 0044 ИДИ СЧ ’44’(М3)
// ОПЕРАЦИЯ ПЕРЕДАЧИ УПРАВЛЕНИЯ
// GENERATED/FROM-LST ovd.lst:585 N_GEN 0537 КОМАНДА 00 036 0151  СДА   64+41
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1410004400360151
    emit_word(W_0271, f);
    // --- WORD 0272 @ 010420 ---
// GENERATED/FROM-LST ovd.lst:586 N_GEN 0538 КОМАНДА 06 26 00430 10430 ПО ИДИ5А
// БЫЛ КЗ
// GENERATED/FROM-LST ovd.lst:587 N_GEN 0539 КОМАНДА 00 040 0016 УИ М16 М16:= N
// ПРИЧИНЫ ОСТАНОВА
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3260043000400016
    emit_word(W_0272, f);
    // --- WORD 0273 @ 010421 ---
// GENERATED/FROM-LST ovd.lst:588 N_GEN 0540 КОМАНДА 06 22 00424 10424 МОДА ИДИ5
// GENERATED/FROM-LST ovd.lst:589 N_GEN 0541 КОМАНДА 04 35 00000 ПИНО (М4) <ИДИ>
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220042423500000
    emit_word(W_0273, f);
    // --- WORD 0274 @ 010422 ---
// GENERATED/FROM-LST ovd.lst:590 N_GEN 0542 КОМАНДА 06 010 1550 11550 СЧ РАЗТРА
// <ЛИН> (КК,КРА)
// GENERATED/FROM-LST ovd.lst:591 N_GEN 0543 КОМАНДА 16 011 0103  И     Е48(М16)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010155070110103
    emit_word(W_0274, f);
    // --- WORD 0275 @ 010423 ---
// GENERATED/FROM-LST ovd.lst:592 N_GEN 0544 КОМАНДА 06 27 00424 10424 ПЕ ИДИ5
// ТРАССИРОВКА РАЗРЕШЕНА (М4=0)
// GENERATED/FROM-LST ovd.lst:593 N_GEN 0545 КОМАНДА 04 24 77777 УИА -1(М4) ИДИ
// ≡ ЛИН (М4≠0)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3270042422477777
    emit_word(W_0275, f);
    // === SECTION: ИДИ5 ===
    // --- WORD 0276 @ 010424 ---
// GENERATED/FROM-LST ovd.lst:594 N_GEN 0546 КОМАНДА 16 25 77762 ИДИ5 СЛИА
// -14(М16) ВИД ОСТАНОВА
// GENERATED/FROM-LST ovd.lst:595 N_GEN 0547 КОМАНДА 06 010 1551 11551 СЧ ФАТОШ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7257776230101551
    emit_word(W_0276, f);
    // --- WORD 0277 @ 010425 ---
// GENERATED/FROM-LST ovd.lst:596 N_GEN 0548 КОМАНДА 16 011 0103  И     Е48(М16)
// GENERATED/FROM-LST ovd.lst:597 N_GEN 0549 КОМАНДА 06 27 00663 10663 ПЕ КНЦ
// ФАТАЛЬНАЯ ОШИБКА
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7011010332700663
    emit_word(W_0277, f);
    // --- WORD 0278 @ 010426 ---
// GENERATED/FROM-LST ovd.lst:598 N_GEN 0550 КОМАНДА 16 25 77701  СЛИА  -63(М16)
// GENERATED/FROM-LST ovd.lst:601 N_GEN 0551 КОМАНДА 06 22 00663 10663 МОДА КНЦ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7257770132200663
    emit_word(W_0278, f);
    // --- WORD 0279 @ 010427 ---
// GENERATED/FROM-LST ovd.lst:602 N_GEN 0552 КОМАНДА 16 34 00000 ПИО (М16) НЕТ
// ИНФОРМАЦИИ ДЛЯ ОТЛАДЧИКА
// GENERATED/FROM-LST ovd.lst:603 N_GEN 0553 КОМАНДА 16 25 00077  СЛИА  63(М16)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7340000072500077
    emit_word(W_0279, f);
    // === SECTION: ИДИ5А ===
    // --- WORD 0280 @ 010430 ---
// GENERATED/FROM-LST ovd.lst:604 N_GEN 0554 КОМАНДА 02 25 00005 ИДИ5А СЛИА
// 5(М2) ВЫПОЛНЕНИЕ ДИРЕКТИВЫ <ИДИ>
// GENERATED/FROM-LST ovd.lst:605 N_GEN 0555 КОМАНДА 02 044 0010  УИИ   М10(М2)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1250000510440010
    emit_word(W_0280, f);
    // --- WORD 0281 @ 010431 ---
// GENERATED/FROM-LST ovd.lst:606 N_GEN 0556 КОМАНДА 06 010 1575 11575 СЧ СИМВ
// GENERATED/FROM-LST ovd.lst:607 N_GEN 0557 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157500360103
    emit_word(W_0281, f);
    // --- WORD 0282 @ 010432 ---
// GENERATED/FROM-LST ovd.lst:608 N_GEN 0558 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST ovd.lst:609 N_GEN 0559 КОМАНДА 06 27 00447 10447 ПЕ ИДИ1
// НЕ ЦИФРА - ПРОДОЛЖИТЬ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240000032700447
    emit_word(W_0282, f);
    // --- WORD 0283 @ 010433 ---
// GENERATED/FROM-LST ovd.lst:610 N_GEN 0560 КОМАНДА 16 25 77771  СЛИА  -7(М16)
// GENERATED/FROM-LST ovd.lst:611 N_GEN 0561 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7257777100420016
    emit_word(W_0283, f);
    // --- WORD 0284 @ 010434 ---
// GENERATED/FROM-LST ovd.lst:612 N_GEN 0562 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST ovd.lst:613 N_GEN 0563 КОМАНДА 06 27 00442 10442 ПЕ ИДИ1Б
// ОСТАНОВ НЕ ПО ЗПСЧ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010132700442
    emit_word(W_0284, f);
    // --- WORD 0285 @ 010435 ---
// GENERATED/FROM-LST ovd.lst:614 N_GEN 0564 КОМАНДА 03 010 0027  СЧ    23(М3)
// GENERATED/FROM-LST ovd.lst:615 N_GEN 0565 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1410002700110166
    emit_word(W_0285, f);
    // --- WORD 0286 @ 010436 ---
// GENERATED/FROM-LST ovd.lst:616 N_GEN 0566 КОМАНДА 06 27 00442 10442 ПЕ ИДИ1Б
// УСТАНОВЛЕН НОВЫЙ ОСТАНОВ ПО ЗПСЧ
// GENERATED/FROM-LST ovd.lst:617 N_GEN 0567 КОМАНДА 00 24 02000 УИА ’2000’
// ВОССТАНОВЛЕНИЕ М35
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3270044202402000
    emit_word(W_0286, f);
    // --- WORD 0287 @ 010437 ---
// GENERATED/FROM-LST ovd.lst:618 N_GEN 0568 КОМАНДА 02 110 7772  СЧ    -6(М2)
// GENERATED/FROM-LST ovd.lst:619 N_GEN 0569 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1110777202400003
    emit_word(W_0287, f);
    // --- WORD 0288 @ 010440 ---
// GENERATED/FROM-LST ovd.lst:620 N_GEN 0570 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST ovd.lst:621 N_GEN 0571 КОМАНДА 03 015 0027  ИЛИ   23(М3)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011016614150027
    emit_word(W_0288, f);
    // --- WORD 0289 @ 010441 ---
// GENERATED/FROM-LST ovd.lst:622 N_GEN 0572 КОМАНДА 03 000 0027  ЗП    23(М3)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1400002702200000
    emit_word(W_0289, f);
    // === SECTION: ИДИ1Б ===
    // --- WORD 0290 @ 010442 ---
// GENERATED/FROM-LST ovd.lst:624 N_GEN 0573 КОМАНДА 06 22 00412 10412 ИДИ1Б
// МОДА ВОИН1
// GENERATED/FROM-LST ovd.lst:625 N_GEN 0574 КОМАНДА 12 31 00000 ПВ (М12) ЗА
// АДРЕСОМ ВХОДА
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220041253100000
    emit_word(W_0290, f);
    // --- WORD 0291 @ 010443 ---
// GENERATED/FROM-LST ovd.lst:626 N_GEN 0575 КОМАНДА 06 010 1570 11570  СЧ    R
// GENERATED/FROM-LST ovd.lst:627 N_GEN 0576 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157000400016
    emit_word(W_0291, f);
    // --- WORD 0292 @ 010444 ---
// GENERATED/FROM-LST ovd.lst:628 N_GEN 0577 КОМАНДА 06 22 01512 11512 МОДА
// ПРОЧЛИ
// GENERATED/FROM-LST ovd.lst:629 N_GEN 0578 КОМАНДА 05 31 00000 ПВ (М5) АДРЕС
// ВХОДА В Ч.ЛИСТЕ*
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220151227100000
    emit_word(W_0292, f);
    // --- WORD 0293 @ 010445 ---
// GENERATED/FROM-LST ovd.lst:630 N_GEN 0579 КОМАНДА 06 010 1570 11570 СЧ R
// ИЗМЕНЕНИЕ М33, ГАШЕНИЕ М20
// GENERATED/FROM-LST ovd.lst:631 N_GEN 0580 КОМАНДА 03 000 0003  ЗП    3(М3)
// COMMENT-SOURCE ovd.be:575 ГАШЕНИЕ М20
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157014000003
    emit_word(W_0293, f);
    // --- WORD 0294 @ 010446 ---
// GENERATED/FROM-LST ovd.lst:632 N_GEN 0581 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST ovd.lst:633 N_GEN 0582 КОМАНДА 03 000 0006  ЗП    6(М3)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000014000006
    emit_word(W_0294, f);
    // === SECTION: ИДИ1 ===
    // --- WORD 0295 @ 010447 ---
// GENERATED/FROM-LST ovd.lst:634 N_GEN 0583 КОМАНДА 06 010 1575 11575 ИДИ1 СЧ
// СИМВ ВХОД НА ЛЕВУЮ ИЛИ ПРАВУЮ *
// GENERATED/FROM-LST ovd.lst:635 N_GEN 0584 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157500400016
    emit_word(W_0295, f);
    // --- WORD 0296 @ 010450 ---
// GENERATED/FROM-LST ovd.lst:636 N_GEN 0585 КОМАНДА 16 25 77721 СЛИА -’57’(М16)
// GENERATED/FROM-LST ovd.lst:637 N_GEN 0586 КОМАНДА 03 010 0005  СЧ    5(М3)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7257772114100005
    emit_word(W_0296, f);
    // --- WORD 0297 @ 010451 ---
// GENERATED/FROM-LST ovd.lst:638 N_GEN 0587 КОМАНДА 00 015 0152  ИЛИ   Е9
// GENERATED/FROM-LST ovd.lst:639 N_GEN 0588 КОМАНДА 06 22 00454 10454 МОДА
// ИДИ1А
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015015232200454
    emit_word(W_0297, f);
    // --- WORD 0298 @ 010452 ---
// GENERATED/FROM-LST ovd.lst:640 N_GEN 0589 КОМАНДА 16 34 00000 ПИО (М16) НА
// ПРАВУЮ - УСТАНОВКА ПРК
// GENERATED/FROM-LST ovd.lst:641 N_GEN 0590 КОМАНДА 06 22 00456 10456 МОДА ИДИ2
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7340000032200456
    emit_word(W_0298, f);
    // --- WORD 0299 @ 010453 ---
// GENERATED/FROM-LST ovd.lst:642 N_GEN 0591 КОМАНДА 12 34 00000 ПИО (М12)
// <ИДИ≡> - ГДЕ СТОИМ
// GENERATED/FROM-LST ovd.lst:643 N_GEN 0592 КОМАНДА 00 012 0152 НТЖ Е9 НА ЛЕВУЮ
// - ГАШЕНИЕ ПРК
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5340000000120152
    emit_word(W_0299, f);
    // === SECTION: ИДИ1А ===
    // --- WORD 0300 @ 010454 ---
// GENERATED/FROM-LST ovd.lst:644 N_GEN 0593 КОМАНДА 03 000 0005 ИДИ1А ЗП 5(М3)
// ЗАПИСЬ В М27 (ИПЗМ)
// GENERATED/FROM-LST ovd.lst:645 N_GEN 0594 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1400000500420016
    emit_word(W_0300, f);
    // --- WORD 0301 @ 010455 ---
// GENERATED/FROM-LST ovd.lst:646 N_GEN 0595 КОМАНДА 06 27 00456 10456 ПЕ ИДИ2
// ИДЕМ НА ЛЕВУЮ
// GENERATED/FROM-LST ovd.lst:647 N_GEN 0596 КОМАНДА 03 000 0006 ЗП 6(М3)
// ГАШЕНИЕ М20 В СЛУЧАЕ <ИДИ П≡>
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3270045614000006
    emit_word(W_0301, f);
    // === SECTION: ИДИ2 ===
    // --- WORD 0302 @ 010456 ---
// GENERATED/FROM-LST ovd.lst:648 N_GEN 0597 КОМАНДА 06 22 00403 10403 ИДИ2 МОДА
// УПИ
// GENERATED/FROM-LST ovd.lst:649 N_GEN 0598 КОМАНДА 12 31 00000 ПВ (М12)
// УПЛОТНЕНИЕ ИНФОРМАЦИИ ОБ УЗЛАХ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220040353100000
    emit_word(W_0302, f);
    // --- WORD 0303 @ 010457 ---
// GENERATED/FROM-LST ovd.lst:650 N_GEN 0599 КОМАНДА 03 010 0005  СЧ    5(М3)
// GENERATED/FROM-LST ovd.lst:651 N_GEN 0600 КОМАНДА 00 011 0152  И     Е9
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1410000500110152
    emit_word(W_0303, f);
    // --- WORD 0304 @ 010460 ---
// GENERATED/FROM-LST ovd.lst:652 N_GEN 0601 КОМАНДА 06 26 00464 10464 ПО ИДИ2Б
// ВХОД НА ЛЕВУЮ
// GENERATED/FROM-LST ovd.lst:653 N_GEN 0602 КОМАНДА 03 010 0003 СЧ 3(М3)
// СРАВНЕНИЕ М33 С М34(КРА)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3260046414100003
    emit_word(W_0304, f);
    // --- WORD 0305 @ 010461 ---
// GENERATED/FROM-LST ovd.lst:654 N_GEN 0603 КОМАНДА 03 012 0026  НТЖ   22(М3)
// GENERATED/FROM-LST ovd.lst:655 N_GEN 0604 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1412002600110166
    emit_word(W_0305, f);
    // --- WORD 0306 @ 010462 ---
// GENERATED/FROM-LST ovd.lst:656 N_GEN 0605 КОМАНДА 06 27 00464 10464 ПЕ ИДИ2Б
// М33 ≠ М34
// GENERATED/FROM-LST ovd.lst:657 N_GEN 0606 КОМАНДА 03 010 0026 СЧ 22(М3)
// СНЯТИЕ КРА -
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3270046414100026
    emit_word(W_0306, f);
    // --- WORD 0307 @ 010463 ---
// GENERATED/FROM-LST ovd.lst:658 N_GEN 0607 КОМАНДА 00 011 0000 И Е48П16
// -ОСОБЕННОСТИ АППАРАТУРЫ
// GENERATED/FROM-LST ovd.lst:659 N_GEN 0608 КОМАНДА 03 000 0026  ЗП    22(М3)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е48П16=001414 +extra 10000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011141414000026
    emit_word(W_0307, f);
    // === SECTION: ИДИ2Б ===
    // --- WORD 0308 @ 010464 ---
// GENERATED/FROM-LST ovd.lst:660 N_GEN 0609 КОМАНДА 06 22 00626 10626 ИДИ2Б
// МОДА ИДИ2А
// GENERATED/FROM-LST ovd.lst:661 N_GEN 0610 КОМАНДА 04 35 00000 ПИНО (М4)
// ВЫПОЛНИЛИ ДИРЕКТИВУ <ИДИ>
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220062623500000
    emit_word(W_0308, f);
    // --- WORD 0309 @ 010465 ---
// GENERATED/FROM-LST ovd.lst:666 N_GEN 0613 КОМАНДА 03 23 00003  МОД   3(М3)
// GENERATED/FROM-LST ovd.lst:667 N_GEN 0614 КОМАНДА 16 24 00000  УИА   (М16)
// COMMENT-SOURCE ovd.be:607 ВЫПОЛНЕНИЕ ДИРЕКТИВЫ <ЛИН>: УСТАНОВКА УЗЛА В
// БЛИЖАЙШЕЕ
// COMMENT-SOURCE ovd.be:608 СЛОВО, СОДЕРЖАЩЕЕ ПЕРЕДАЧУ УПРАВЛЕНИЯ (ПУ).
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1630000372400000
    emit_word(W_0309, f);
    // --- WORD 0310 @ 010466 ---
// GENERATED/FROM-LST ovd.lst:668 N_GEN 0615 КОМАНДА 04 24 00000  УИА   (М4)
// GENERATED/FROM-LST ovd.lst:669 N_GEN 0616 КОМАНДА 03 010 0000  СЧ    АВОС(М3)
// GENERATED/FROM-LST/N2 R: +ДИСП70/АВОС=000104 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2240000014100104
    emit_word(W_0310, f);
    // --- WORD 0311 @ 010467 ---
// GENERATED/FROM-LST ovd.lst:670 N_GEN 0617 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST ovd.lst:671 N_GEN 0618 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036006100310000
    emit_word(W_0311, f);
    // --- WORD 0312 @ 010470 ---
// GENERATED/FROM-LST ovd.lst:672 N_GEN 0619 КОМАНДА 00 013 0162 СЛЦ Е1 В Н И М
// А Н И Е - ДЕЛЬТА ИПО
// GENERATED/FROM-LST ovd.lst:673 N_GEN 0620 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0013016200400002
    emit_word(W_0312, f);
    // --- WORD 0313 @ 010471 ---
// GENERATED/FROM-LST ovd.lst:674 N_GEN 0621 КОМАНДА 03 012 0003  НТЖ   3(М3)
// GENERATED/FROM-LST ovd.lst:675 N_GEN 0622 КОМАНДА 06 27 00475 10475 ПЕ ЛУЧ1
// КОМАНДА НЕ НА ИПО
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1412000332700475
    emit_word(W_0313, f);
    // --- WORD 0314 @ 010472 ---
// GENERATED/FROM-LST ovd.lst:676 N_GEN 0623 КОМАНДА 00 24 00000 УИА 0 ПОЛУЧЕНИЕ
// ДЕЙСТВИТЕЛЬНОГО
// GENERATED/FROM-LST ovd.lst:677 N_GEN 0624 КОМАНДА 02 010 0001 СЧ 1(М2) АДРЕСА
// ОСТАНОВА
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000010100001
    emit_word(W_0314, f);
    // --- WORD 0315 @ 010473 ---
// GENERATED/FROM-LST ovd.lst:678 N_GEN 0625 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ovd.lst:679 N_GEN 0626 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000300360130
    emit_word(W_0315, f);
    // --- WORD 0316 @ 010474 ---
// GENERATED/FROM-LST ovd.lst:680 N_GEN 0627 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST ovd.lst:681 N_GEN 0628 КОМАНДА 16 25 77777  СЛИА  -1(М16)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001672577777
    emit_word(W_0316, f);
    // === SECTION: ЛУЧ1 ===
    // --- WORD 0317 @ 010475 ---
// GENERATED/FROM-LST ovd.lst:682 N_GEN 0629 КОМАНДА 14 24 00000 ЛУЧ1 УИА (М14)
// GENERATED/FROM-LST ovd.lst:683 N_GEN 0630 КОМАНДА 03 010 0005  СЧ    5(М3)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6240000014100005
    emit_word(W_0317, f);
    // --- WORD 0318 @ 010476 ---
// GENERATED/FROM-LST ovd.lst:684 N_GEN 0631 КОМАНДА 00 011 0156  И     Е5
// GENERATED/FROM-LST ovd.lst:685 N_GEN 0632 КОМАНДА 06 26 00500 10500 ПО ЛУЧ2
// ПРИК(РК) =0, М14:=0 ≡ М20=0
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011015632600500
    emit_word(W_0318, f);
    // --- WORD 0319 @ 010477 ---
// GENERATED/FROM-LST ovd.lst:686 N_GEN 0633 КОМАНДА 03 010 0006 СЧ 6(М3)
// М14:=<М20>
// GENERATED/FROM-LST ovd.lst:687 N_GEN 0634 КОМАНДА 00 040 0014  УИ    М14
// COMMENT-SOURCE ovd.be:628 М14:=0 ≡ М20=0
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1410000600400014
    emit_word(W_0319, f);
    // === SECTION: ЛУЧ2 ===
    // --- WORD 0320 @ 010500 ---
// GENERATED/FROM-LST ovd.lst:688 N_GEN 0635 КОМАНДА 03 010 0005 ЛУЧ2 СЧ 5(М3)
// ПРК*
// GENERATED/FROM-LST ovd.lst:689 N_GEN 0636 КОМАНДА 00 011 0152  И     Е9
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1410000500110152
    emit_word(W_0320, f);
    // --- WORD 0321 @ 010501 ---
// GENERATED/FROM-LST ovd.lst:690 N_GEN 0637 КОМАНДА 12 24 00030  УИА   24(М12)
// GENERATED/FROM-LST ovd.lst:691 N_GEN 0638 КОМАНДА 06 27 00506 10506 ПЕ СОК1
// ВХОД НА ПРАВУЮ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240003032700506
    emit_word(W_0321, f);
    // --- WORD 0322 @ 010502 ---
// GENERATED/FROM-LST ovd.lst:692 N_GEN 0639 КОМАНДА 12 24 00060  УИА   48(М12)
// GENERATED/FROM-LST ovd.lst:693 N_GEN 0640 КОМАНДА 06 30 00506 10506 ПБ СОК1
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240006033000506
    emit_word(W_0322, f);
    // === SECTION: СОК3 ===
    // --- WORD 0323 @ 010503 ---
// GENERATED/FROM-LST ovd.lst:694 N_GEN 0641 КОМАНДА 06 22 00507 10507 СОК3 МОДА
// СОК2
// GENERATED/FROM-LST ovd.lst:695 N_GEN 0642 КОМАНДА 12 35 00000 ПИНО (М12) ЗА
// ПРАВОЙ КОМАНДОЙ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220050753500000
    emit_word(W_0323, f);
    // === SECTION: СОК ===
    // --- WORD 0324 @ 010504 ---
// GENERATED/FROM-LST ovd.lst:696 N_GEN 0643 КОМАНДА 16 25 00001 СОК СЛИА 1(М16)
// СЧИТЫВАНИЕ ОЧЕРЕДНОЙ КОМАНДЫ
// GENERATED/FROM-LST ovd.lst:697 N_GEN 0644 КОМАНДА 12 24 00060  УИА   48(М12)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7250000152400060
    emit_word(W_0324, f);
    // --- WORD 0325 @ 010505 ---
// GENERATED/FROM-LST ovd.lst:698 N_GEN 0645 КОМАНДА 04 24 00001  УИА   1(М4)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2240000102200000
    emit_word(W_0325, f);
    // === SECTION: СОК1 ===
    // --- WORD 0326 @ 010506 ---
// GENERATED/FROM-LST ovd.lst:700 N_GEN 0646 КОМАНДА 06 22 01512 11512 СОК1 МОДА
// ПРОЧЛИ IF КОМАНДА В ЧУЖОМ ЛИСТЕ, GО ТО ’ОШ
// GENERATED/FROM-LST ovd.lst:701 N_GEN 0647 КОМАНДА 05 31 00000 ПВ (М5)
// R4:=КОМАНДА
// COMMENT-SOURCE ovd.be:642 GО ТО ’ОШ’
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220151227100000
    emit_word(W_0326, f);
    // === SECTION: СОК2 ===
    // --- WORD 0327 @ 010507 ---
// GENERATED/FROM-LST ovd.lst:702 N_GEN 0648 КОМАНДА 12 25 77750 СОК2 СЛИА
// -24(М12) АНАЛИЗ КОМАНДЫ
// GENERATED/FROM-LST ovd.lst:703 N_GEN 0649 КОМАНДА 06 010 1574 11574  СЧ    R4
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5257775030101574
    emit_word(W_0327, f);
    // --- WORD 0328 @ 010510 ---
// GENERATED/FROM-LST ovd.lst:704 N_GEN 0650 КОМАНДА 12 036 0100  СДА   64(М12)
// GENERATED/FROM-LST ovd.lst:705 N_GEN 0651 КОМАНДА 00 011 0137  И     Е20
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5036010000110137
    emit_word(W_0328, f);
    // --- WORD 0329 @ 010511 ---
// GENERATED/FROM-LST ovd.lst:706 N_GEN 0652 КОМАНДА 06 26 00621 10621 ПО КО1С
// КОМАНДА 1Й СТРУКТУРЫ
// GENERATED/FROM-LST ovd.lst:707 N_GEN 0653 КОМАНДА 06 010 1574 11574  СЧ    R4
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3260062130101574
    emit_word(W_0329, f);
    // --- WORD 0330 @ 010512 ---
// GENERATED/FROM-LST ovd.lst:708 N_GEN 0654 КОМАНДА 12 036 0117 СДА 64+15(М12)
// GENERATED/FROM-LST ovd.lst:709 N_GEN 0655 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5036011700110515
    emit_word(W_0330, f);
    // --- WORD 0331 @ 010513 ---
// GENERATED/FROM-LST ovd.lst:710 N_GEN 0656 КОМАНДА 06 005 1536 11536 ВЧ П26
// GENERATED/FROM-LST ovd.lst:711 N_GEN 0657 КОМАНДА 06 27 00503 10503 ПЕ СОК3
// НЕ ПУ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3005153632700503
    emit_word(W_0331, f);
    // === SECTION: АПУ ===
    // --- WORD 0332 @ 010514 ---
// GENERATED/FROM-LST ovd.lst:712 N_GEN 0658 КОМАНДА 00 040 0001 АПУ УИ М1
// АНАЛИЗ КОМАНДЫ ПЕРЕДАЧИ УПРАВЛЕНИЯ
// GENERATED/FROM-LST ovd.lst:713 N_GEN 0659 КОМАНДА 06 22 00574 10574 МОДА АПУ2
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000132200574
    emit_word(W_0332, f);
    // --- WORD 0333 @ 010515 ---
// GENERATED/FROM-LST ovd.lst:714 N_GEN 0660 КОМАНДА 04 35 00000 ПИНО (М4) НАШЛИ
// КОНЕЦ ВЕТВИ
// GENERATED/FROM-LST ovd.lst:715 N_GEN 0661 КОМАНДА 00 036 0101 СДА 64+1
// ОСТАНОВ БЫЛ НА ПУ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2350000000360101
    emit_word(W_0333, f);
    // --- WORD 0334 @ 010516 ---
// GENERATED/FROM-LST ovd.lst:716 N_GEN 0662 КОМАНДА 06 26 00517 10517 ПО АПУ1
// ПО,ПЕ
// GENERATED/FROM-LST ovd.lst:717 N_GEN 0663 КОМАНДА 00 012 0000  НТЖ   П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 20000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3260051700120513
    emit_word(W_0334, f);
    // === SECTION: АПУ1 ===
    // --- WORD 0335 @ 010517 ---
// GENERATED/FROM-LST ovd.lst:718 N_GEN 0664 КОМАНДА 00 040 0010 АПУ1 УИ М10
// М10=0 - ПРИЗНАК УСЛОВНОЙ ПУ. ->
// GENERATED/FROM-LST ovd.lst:719 N_GEN 0665 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 20000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040001000121163
    emit_word(W_0335, f);
    // --- WORD 0336 @ 010520 ---
// GENERATED/FROM-LST ovd.lst:720 N_GEN 0666 КОМАНДА 06 27 00603 10603 ПЕ ВЕGLIN
// НЕ ЦИКЛ
// GENERATED/FROM-LST ovd.lst:721 N_GEN 0667 КОМАНДА 06 010 1542 11542 СЧ РЕЖРАБ
// ЦИКЛ РАСКРУЧИВАТЬ *
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3270060330101542
    emit_word(W_0336, f);
    // --- WORD 0337 @ 010521 ---
// GENERATED/FROM-LST ovd.lst:722 N_GEN 0668 КОМАНДА 00 011 0155  И     Е6
// GENERATED/FROM-LST ovd.lst:723 N_GEN 0669 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011015500400010
    emit_word(W_0337, f);
    // --- WORD 0338 @ 010522 ---
// GENERATED/FROM-LST ovd.lst:724 N_GEN 0670 КОМАНДА 06 26 00603 10603 ПО ВЕGLIN
// ДА, М10:=0
// GENERATED/FROM-LST ovd.lst:725 N_GEN 0671 КОМАНДА 06 30 00503 10503 ПБ СОК3
// НЕТ
// COMMENT-SOURCE ovd.be:666 М10:=0
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3260060333000503
    emit_word(W_0338, f);
    // === SECTION: ЛУЧ3 ===
    // --- WORD 0339 @ 010523 ---
// GENERATED/FROM-LST ovd.lst:726 N_GEN 0672 КОМАНДА 00 040 0016 ЛУЧ3 УИ М16
// ПОИСК НАЧАЛА ВЕТВИ,IF ПУ - ПРАВАЯ
// GENERATED/FROM-LST ovd.lst:727 N_GEN 0673 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001600360130
    emit_word(W_0339, f);
    // --- WORD 0340 @ 010524 ---
// GENERATED/FROM-LST ovd.lst:728 N_GEN 0674 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST ovd.lst:731 N_GEN 0675 КОМАНДА 00 036 0124  СДА   64+20
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001100360124
    emit_word(W_0340, f);
    // --- WORD 0341 @ 010525 ---
// GENERATED/FROM-LST ovd.lst:732 N_GEN 0676 КОМАНДА 06 000 1573 11573  ЗП    R3
// GENERATED/FROM-LST ovd.lst:733 N_GEN 0677 КОМАНДА 06 010 1574 11574  СЧ    R4
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000157330101574
    emit_word(W_0341, f);
    // --- WORD 0342 @ 010526 ---
// GENERATED/FROM-LST ovd.lst:734 N_GEN 0678 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/FROM-LST ovd.lst:735 N_GEN 0679 КОМАНДА 00 037 0013  РЖА   ’13’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007400370013
    emit_word(W_0342, f);
    // --- WORD 0343 @ 010527 ---
// GENERATED/FROM-LST ovd.lst:736 N_GEN 0680 КОМАНДА 06 27 00552 10552 ПЕ К1С
// ЛЕВАЯ КОМАНДА 1Й СТРУКТУРЫ
// GENERATED/FROM-LST ovd.lst:737 N_GEN 0681 КОМАНДА 00 036 0153  СДА   64+43
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3270055200360153
    emit_word(W_0343, f);
    // --- WORD 0344 @ 010530 ---
// GENERATED/FROM-LST ovd.lst:738 N_GEN 0682 КОМАНДА 06 006 1535 11535 ВЧОБ П25
// GENERATED/FROM-LST ovd.lst:739 N_GEN 0683 КОМАНДА 06 27 00617 10617 ПЕ ПОИСК
// ЛЕВАЯ КОМАНДА - ПУ -УЖЕ ОБРАБОТАЛИ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3006153532700617
    emit_word(W_0344, f);
    // --- WORD 0345 @ 010531 ---
// GENERATED/FROM-LST ovd.lst:740 N_GEN 0684 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST ovd.lst:741 N_GEN 0685 КОМАНДА 00 012 0161  НТЖ   Е2
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000500120161
    emit_word(W_0345, f);
    // --- WORD 0346 @ 010532 ---
// GENERATED/FROM-LST ovd.lst:742 N_GEN 0686 КОМАНДА 06 27 00543 10543 ПЕ ЛУЧ4
// НЕ МОД (23)
// GENERATED/FROM-LST ovd.lst:743 N_GEN 0687 КОМАНДА 14 045 0011 СЛИ М11(М14)
// АИСП:= А + <М20>
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3270054360450011
    emit_word(W_0346, f);
    // --- WORD 0347 @ 010533 ---
// GENERATED/FROM-LST ovd.lst:744 N_GEN 0688 КОМАНДА 06 010 1573 11573  СЧ    R3
// GENERATED/FROM-LST ovd.lst:745 N_GEN 0689 КОМАНДА 06 26 00540 10540 ПО МОД2
// МОД БЕЗ ИР-А
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157332600540
    emit_word(W_0347, f);
    // --- WORD 0348 @ 010534 ---
// GENERATED/FROM-LST ovd.lst:746 N_GEN 0690 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/FROM-LST ovd.lst:747 N_GEN 0691 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012043600400005
    emit_word(W_0348, f);
    // --- WORD 0349 @ 010535 ---
// GENERATED/FROM-LST ovd.lst:748 N_GEN 0692 КОМАНДА 06 27 00537 10537 ПЕ МОД1 N
// ИР-А ≠’17’
// GENERATED/FROM-LST ovd.lst:749 N_GEN 0693 КОМАНДА 06 22 00537 10537 МОДА МОД1
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3270053732200537
    emit_word(W_0349, f);
    // --- WORD 0350 @ 010536 ---
// GENERATED/FROM-LST ovd.lst:750 N_GEN 0694 КОМАНДА 11 35 00000 ПИНО (М11) АИСП
// ≠ 0
// GENERATED/FROM-LST ovd.lst:751 N_GEN 0695 КОМАНДА 11 24 77777 УИА -1(М11) МОД
// С МАГАЗИНОМ, АИСП:=-1
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4750000046477777
    emit_word(W_0350, f);
    // === SECTION: МОД1 ===
    // --- WORD 0351 @ 010537 ---
// GENERATED/FROM-LST ovd.lst:752 N_GEN 0696 КОМАНДА 03 22 00007 МОД1 МОДА 7(М3)
// АИСП:= АИСП + <ИР>
// GENERATED/FROM-LST ovd.lst:753 N_GEN 0697 КОМАНДА 05 23 00000  МОД   (М5)
// COMMENT-SOURCE ovd.be:691 АИСП:=-1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1620000726300000
    emit_word(W_0351, f);
    // === SECTION: МОД2 ===
    // --- WORD 0352 @ 010540 ---
// GENERATED/FROM-LST ovd.lst:754 N_GEN 0698 КОМАНДА 11 25 00000 МОД2 СЛИА (М11)
// GENERATED/FROM-LST ovd.lst:755 N_GEN 0699 КОМАНДА 00 24 00000  УИА   0
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4650000002400000
    emit_word(W_0352, f);
    // --- WORD 0353 @ 010541 ---
// GENERATED/FROM-LST ovd.lst:756 N_GEN 0700 КОМАНДА 11 23 00000  МОД   (М11)
// GENERATED/FROM-LST ovd.lst:757 N_GEN 0701 КОМАНДА 16 25 00000  СЛИА  (М16)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4630000072500000
    emit_word(W_0353, f);
    // --- WORD 0354 @ 010542 ---
// GENERATED/FROM-LST ovd.lst:758 N_GEN 0702 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ovd.lst:759 N_GEN 0703 КОМАНДА 06 30 00617 10617 ПБ ПОИСК
// НАШЛИ НАЧАЛО ВЕТВИ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000333000617
    emit_word(W_0354, f);
    // === SECTION: ЛУЧ4 ===
    // --- WORD 0355 @ 010543 ---
// GENERATED/FROM-LST ovd.lst:760 N_GEN 0704 КОМАНДА 00 012 0162 ЛУЧ4 НТЖ Е1
// GENERATED/FROM-LST ovd.lst:761 N_GEN 0705 КОМАНДА 06 26 00616 10616 ПО МОДА
// ЛЕВАЯ КОМАНДА - МОДА (22)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012016232600616
    emit_word(W_0355, f);
    // --- WORD 0356 @ 010544 ---
// GENERATED/FROM-LST ovd.lst:762 N_GEN 0706 КОМАНДА 00 042 0015 СЧИ М15 ЛЕВАЯ
// КОМАНДА - СЛИА(25) ИЛИ УИА(24)
// GENERATED/FROM-LST ovd.lst:763 N_GEN 0707 КОМАНДА 06 26 00617 10617 ПО ПОИСК
// ПУ БЕЗ ИР-А ИЛИ ПВ,ПИО,ПИНО,ЦИКЛ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001532600617
    emit_word(W_0356, f);
    // --- WORD 0357 @ 010545 ---
// GENERATED/FROM-LST ovd.lst:764 N_GEN 0708 КОМАНДА 14 045 0011 СЛИ М11(М14)
// АИСП(24,25):= А + <М20>
// GENERATED/FROM-LST ovd.lst:765 N_GEN 0709 КОМАНДА 06 012 1573 11573  НТЖ   R3
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6045001130121573
    emit_word(W_0357, f);
    // === SECTION: ПУСИ ===
    // --- WORD 0358 @ 010546 ---
// GENERATED/FROM-LST ovd.lst:766 N_GEN 0710 КОМАНДА 06 27 00617 10617 ПУСИ ПЕ
// ПОИСК ИР-Ы РАЗНЫЕ
// GENERATED/FROM-LST ovd.lst:767 N_GEN 0711 КОМАНДА 06 22 00551 10551 МОДА
// ПУСИ1
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3270061732200551
    emit_word(W_0358, f);
    // --- WORD 0359 @ 010547 ---
// GENERATED/FROM-LST ovd.lst:768 N_GEN 0712 КОМАНДА 05 34 00000 ПИО (М5)
// СЛИА,СЛИ
// GENERATED/FROM-LST ovd.lst:769 N_GEN 0713 КОМАНДА 06 010 1574 11574 СЧ R4
// БУДЕТ УСТАНОВКА НА ИР УКАЗАННЫЙ В ПУ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2740000030101574
    emit_word(W_0359, f);
    // --- WORD 0360 @ 010550 ---
// GENERATED/FROM-LST ovd.lst:770 N_GEN 0714 КОМАНДА 00 040 0016 УИ М16
// ВОССТАНОВЛЕНИЕ М16 (А(ПУ))
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001602200000
    emit_word(W_0360, f);
    // === SECTION: ПУСИ1 ===
    // --- WORD 0361 @ 010551 ---
// GENERATED/FROM-LST ovd.lst:772 N_GEN 0715 КОМАНДА 11 045 0016 ПУСИ1 СЛИ
// М16(М11) М16:= М16 + ХХХХХ
// GENERATED/FROM-LST ovd.lst:773 N_GEN 0716 КОМАНДА 06 30 00617 10617 ПБ ПОИСК
// УИА,УИ,УИМ,УИИ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4445001633000617
    emit_word(W_0361, f);
    // === SECTION: К1С ===
    // --- WORD 0362 @ 010552 ---
// GENERATED/FROM-LST ovd.lst:774 N_GEN 0717 КОМАНДА 06 22 00617 10617 К1С МОДА
// ПОИСК
// GENERATED/FROM-LST ovd.lst:775 N_GEN 0718 КОМАНДА 15 34 00000 ПИО (М15) ПУ
// БЕЗ ИР-А ИЛИ ПВ (31)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220061767400000
    emit_word(W_0362, f);
    // --- WORD 0363 @ 010553 ---
// GENERATED/FROM-LST ovd.lst:776 N_GEN 0719 КОМАНДА 06 010 1574 11574 СЧ R4
// АНАЛИЗ ВЛИЯНИЯ КОМАНД 1Й СТРУКТУРЫ
// GENERATED/FROM-LST ovd.lst:777 N_GEN 0720 КОМАНДА 00 036 0144  СДА   64+36
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157400360144
    emit_word(W_0363, f);
    // --- WORD 0364 @ 010554 ---
// GENERATED/FROM-LST ovd.lst:778 N_GEN 0721 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST ovd.lst:779 N_GEN 0722 КОМАНДА 00 012 0155  НТЖ   Е6
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011054600120155
    emit_word(W_0364, f);
    // --- WORD 0365 @ 010555 ---
// GENERATED/FROM-LST ovd.lst:780 N_GEN 0723 КОМАНДА 06 26 00556 10556 ПО К1С1
// УИ (040)
// GENERATED/FROM-LST ovd.lst:781 N_GEN 0724 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3260055600120162
    emit_word(W_0365, f);
    // === SECTION: К1С1 ===
    // --- WORD 0366 @ 010556 ---
// GENERATED/FROM-LST ovd.lst:782 N_GEN 0725 КОМАНДА 00 040 0005 К1С1 УИ М5 М5=0
// - УИ,УИМ
// GENERATED/FROM-LST ovd.lst:783 N_GEN 0726 КОМАНДА 06 26 00561 10561 ПО К1С2
// УИМ (041)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000532600561
    emit_word(W_0366, f);
    // --- WORD 0367 @ 010557 ---
// GENERATED/FROM-LST ovd.lst:784 N_GEN 0727 КОМАНДА 00 012 0160  НТЖ   Е3
// GENERATED/FROM-LST ovd.lst:785 N_GEN 0728 КОМАНДА 06 26 00561 10561 ПО К1С2
// СЛИ (045)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012016032600561
    emit_word(W_0367, f);
    // --- WORD 0368 @ 010560 ---
// GENERATED/FROM-LST ovd.lst:786 N_GEN 0729 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST ovd.lst:787 N_GEN 0730 КОМАНДА 06 27 00617 10617 ПЕ ПОИСК
// НЕ УИИ (044) - НЕТ ВЛИЯНИЯ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012016232700617
    emit_word(W_0368, f);
    // === SECTION: К1С2 ===
    // --- WORD 0369 @ 010561 ---
// GENERATED/FROM-LST ovd.lst:788 N_GEN 0731 КОМАНДА 11 045 0014 К1С2 СЛИ
// М14(М11) АИСП:= А + <М20>
// GENERATED/FROM-LST ovd.lst:789 N_GEN 0732 КОМАНДА 06 010 1573 11573  СЧ    R3
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4445001430101573
    emit_word(W_0369, f);
    // --- WORD 0370 @ 010562 ---
// GENERATED/FROM-LST ovd.lst:790 N_GEN 0733 КОМАНДА 06 26 00567 10567 ПО К1С4
// КОМАНДА БЕЗ ИР-А (УИ,УИМ)
// GENERATED/FROM-LST ovd.lst:791 N_GEN 0734 КОМАНДА 00 012 0000 НТЖ П17 М11:=
// <ИР>
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3260056700120436
    emit_word(W_0370, f);
    // --- WORD 0371 @ 010563 ---
// GENERATED/FROM-LST ovd.lst:792 N_GEN 0735 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST ovd.lst:793 N_GEN 0736 КОМАНДА 03 22 00007  МОДА  7(М3)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001116200007
    emit_word(W_0371, f);
    // --- WORD 0372 @ 010564 ---
// GENERATED/FROM-LST ovd.lst:796 N_GEN 0737 КОМАНДА 11 010 0000  СЧ    (М11)
// GENERATED/FROM-LST ovd.lst:797 N_GEN 0738 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4410000000400011
    emit_word(W_0372, f);
    // --- WORD 0373 @ 010565 ---
// GENERATED/FROM-LST ovd.lst:798 N_GEN 0739 КОМАНДА 06 22 00570 10570 МОДА К1С3
// GENERATED/FROM-LST ovd.lst:799 N_GEN 0740 КОМАНДА 05 35 00000 ПИНО (М5)
// СЛИ,УИИ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220057027500000
    emit_word(W_0373, f);
    // --- WORD 0374 @ 010566 ---
// GENERATED/FROM-LST ovd.lst:800 N_GEN 0741 КОМАНДА 11 045 0014 СЛИ М14(М11)
// УИ,УИМ С ИР-ОМ; АИСП:= АИСП + <ИР>
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4445001402200000
    emit_word(W_0374, f);
    // === SECTION: К1С4 ===
    // --- WORD 0375 @ 010567 ---
// GENERATED/FROM-LST ovd.lst:802 N_GEN 0742 КОМАНДА 03 010 0000 К1С4 СЧ (М3)
// М11:= <М20>
// GENERATED/FROM-LST ovd.lst:803 N_GEN 0743 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1410000000400011
    emit_word(W_0375, f);
    // === SECTION: К1С3 ===
    // --- WORD 0376 @ 010570 ---
// GENERATED/FROM-LST ovd.lst:804 N_GEN 0744 КОМАНДА 00 042 0014 К1С3 СЧИ М14
// СРАВНЕНИЕ ИР-ОВ
// GENERATED/FROM-LST ovd.lst:805 N_GEN 0745 КОМАНДА 06 000 1573 11573  ЗП    R3
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001430001573
    emit_word(W_0376, f);
    // --- WORD 0377 @ 010571 ---
// GENERATED/FROM-LST ovd.lst:806 N_GEN 0746 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST ovd.lst:807 N_GEN 0747 КОМАНДА 06 012 1573 11573  НТЖ   R3
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001530121573
    emit_word(W_0377, f);
    // --- WORD 0378 @ 010572 ---
// GENERATED/FROM-LST ovd.lst:808 N_GEN 0748 КОМАНДА 05 25 77774  СЛИА  -4(М5)
// GENERATED/FROM-LST ovd.lst:809 N_GEN 0749 КОМАНДА 06 30 00546 10546 ПБ ПУСИ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2657777433000546
    emit_word(W_0378, f);
    // === SECTION: АПУ2А ===
    // --- WORD 0379 @ 010573 ---
// GENERATED/FROM-LST ovd.lst:810 N_GEN 0750 КОМАНДА 06 22 00503 10503 АПУ2А
// МОДА СОК3
// GENERATED/FROM-LST ovd.lst:811 N_GEN 0751 КОМАНДА 04 34 00000 ПИО (М4) Э70 НЕ
// НА ВЕТВИ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220050323400000
    emit_word(W_0379, f);
    // === SECTION: АПУ2 ===
    // --- WORD 0380 @ 010574 ---
// GENERATED/FROM-LST ovd.lst:812 N_GEN 0752 КОМАНДА 06 010 1542 11542 АПУ2 СЧ
// РЕЖРАБ УЗЕЛ СТАВИТЬ *
// GENERATED/FROM-LST ovd.lst:813 N_GEN 0753 КОМАНДА 01 011 0144  И     Е15(М1)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010154204110144
    emit_word(W_0380, f);
    // --- WORD 0381 @ 010575 ---
// GENERATED/FROM-LST ovd.lst:814 N_GEN 0754 КОМАНДА 06 27 00503 10503 ПЕ СОК3
// НЕ СТАВИТЬ - ТАКОВ РЕЖИМ
// GENERATED/FROM-LST ovd.lst:815 N_GEN 0755 КОМАНДА 06 010 1574 11574 СЧ R4
// УСТАНОВКА УЗЛА
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3270050330101574
    emit_word(W_0381, f);
    // --- WORD 0382 @ 010576 ---
// GENERATED/FROM-LST ovd.lst:816 N_GEN 0756 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/FROM-LST ovd.lst:817 N_GEN 0757 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200070000000
    emit_word(W_0382, f);
    // === SECTION: ЕNDLIN ===
    // --- WORD 0383 @ 010577 ---
// GENERATED/FROM-LST ovd.lst:818 N_GEN 0758 КОМАНДА 00 24 00003 ЕNDLIN УИА 3
// ВЕТВЬ ЗАКОНЧИЛИ
// GENERATED/FROM-LST ovd.lst:819 N_GEN 0759 КОМАНДА 04 24 00000  УИА   (М4)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000322400000
    emit_word(W_0383, f);
    // --- WORD 0384 @ 010600 ---
// GENERATED/FROM-LST ovd.lst:820 N_GEN 0760 КОМАНДА 06 22 00626 10626 МОДА
// ИДИ2А
// GENERATED/FROM-LST ovd.lst:821 N_GEN 0761 КОМАНДА 10 35 00000 ПИНО (М10) ВСЕ
// УЗЛЫ ПОСТАВИЛИ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220062643500000
    emit_word(W_0384, f);
    // --- WORD 0385 @ 010601 ---
// GENERATED/FROM-LST ovd.lst:822 N_GEN 0762 КОМАНДА 10 24 00001 УИА 1(М10)
// ЗАКОНЧИЛИ ВЕТВЬ ПО ДИСП
// GENERATED/FROM-LST ovd.lst:823 N_GEN 0763 КОМАНДА 17 044 0016 УИИ М16(М17)
// ВОССТАНОВЛЕНИЕ КООРДИНАТ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4240000174440016
    emit_word(W_0385, f);
    // --- WORD 0386 @ 010602 ---
// GENERATED/FROM-LST ovd.lst:824 N_GEN 0764 КОМАНДА 13 044 0012  УИИ   М12(М13)
// GENERATED/FROM-LST ovd.lst:825 N_GEN 0765 КОМАНДА 06 30 00503 10503 ПБ СОК3
// М4:=0 - ПОИСК НАЧАЛА НОВОЙ ВЕТВИ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5444001233000503
    emit_word(W_0386, f);
    // === SECTION: ВЕGLIN ===
    // --- WORD 0387 @ 010603 ---
// GENERATED/FROM-LST ovd.lst:826 N_GEN 0766 КОМАНДА 06 010 1574 11574 ВЕGLIN СЧ
// R4 ПОИСК НАЧАЛА ВЕТВИ
// GENERATED/FROM-LST ovd.lst:827 N_GEN 0767 КОМАНДА 16 044 0017 УИИ М17(М16)
// УПРЯТЫВАНИЕ КООРДИНАТ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157470440017
    emit_word(W_0387, f);
    // --- WORD 0388 @ 010604 ---
// GENERATED/FROM-LST ovd.lst:828 N_GEN 0768 КОМАНДА 12 044 0013  УИИ   М13(М12)
// GENERATED/FROM-LST ovd.lst:829 N_GEN 0769 КОМАНДА 12 036 0124 СДА 64+20(М12)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5044001350360124
    emit_word(W_0388, f);
    // --- WORD 0389 @ 010605 ---
// GENERATED/FROM-LST ovd.lst:830 N_GEN 0770 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST ovd.lst:831 N_GEN 0771 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011043600400015
    emit_word(W_0389, f);
    // --- WORD 0390 @ 010606 ---
// GENERATED/FROM-LST ovd.lst:832 N_GEN 0772 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/FROM-LST ovd.lst:833 N_GEN 0773 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012043600400011
    emit_word(W_0390, f);
    // --- WORD 0391 @ 010607 ---
// GENERATED/FROM-LST ovd.lst:834 N_GEN 0774 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST ovd.lst:835 N_GEN 0775 КОМАНДА 00 005 0000  ВЧ    П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 50000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042000100050513
    emit_word(W_0391, f);
    // --- WORD 0392 @ 010610 ---
// GENERATED/FROM-LST ovd.lst:836 N_GEN 0776 КОМАНДА 06 27 00611 10611 ПЕ НВ1 НЕ
// ПВ,ПИО,ПИНО,ЦИКЛ
// GENERATED/FROM-LST ovd.lst:837 N_GEN 0777 КОМАНДА 15 24 00000 УИА (М15)
// М15:=0 - ПРИЗНАК ПУ БЕЗ ИР-А
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3270061166400000
    emit_word(W_0392, f);
    // === SECTION: НВ1 ===
    // --- WORD 0393 @ 010611 ---
// GENERATED/FROM-LST ovd.lst:838 N_GEN 0778 КОМАНДА 06 010 1574 11574 НВ1 СЧ R4
// GENERATED/FROM-LST ovd.lst:839 N_GEN 0779 КОМАНДА 12 036 0100  СДА   64(М12)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157450360100
    emit_word(W_0393, f);
    // --- WORD 0394 @ 010612 ---
// GENERATED/FROM-LST ovd.lst:840 N_GEN 0780 КОМАНДА 06 22 00614 10614  МОДА  НВ
// GENERATED/FROM-LST ovd.lst:841 N_GEN 0781 КОМАНДА 15 34 00000 ПИО (М15) ПУ
// БЕЗ ИР-А
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220061467400000
    emit_word(W_0394, f);
    // --- WORD 0395 @ 010613 ---
// GENERATED/FROM-LST ovd.lst:842 N_GEN 0782 КОМАНДА 03 22 00007 МОДА 7(М3)
// М16:= М16 + <ИР>
// GENERATED/FROM-LST ovd.lst:843 N_GEN 0783 КОМАНДА 11 013 0000  СЛЦ   (М11)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1620000744130000
    emit_word(W_0395, f);
    // === SECTION: НВ ===
    // --- WORD 0396 @ 010614 ---
// GENERATED/FROM-LST ovd.lst:844 N_GEN 0784 КОМАНДА 06 22 00523 10523 НВ МОДА
// ЛУЧ3
// GENERATED/FROM-LST ovd.lst:845 N_GEN 0785 КОМАНДА 12 34 00000 ПИО (М12) ПУ -
// ПРАВАЯ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220052353400000
    emit_word(W_0396, f);
    // --- WORD 0397 @ 010615 ---
// GENERATED/FROM-LST ovd.lst:846 N_GEN 0786 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001602200000
    emit_word(W_0397, f);
    // === SECTION: МОДА ===
    // --- WORD 0398 @ 010616 ---
// GENERATED/FROM-LST ovd.lst:848 N_GEN 0787 КОМАНДА 14 045 0016 МОДА СЛИ
// М16(М14) АИСП(ПУ):= А + <М20>
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6045001602200000
    emit_word(W_0398, f);
    // === SECTION: ПОИСК ===
    // --- WORD 0399 @ 010617 ---
// GENERATED/FROM-LST ovd.lst:850 N_GEN 0788 КОМАНДА 04 24 00001 ПОИСК УИА 1(М4)
// ВЫШЛИ НА ВЕТВЬ
// GENERATED/FROM-LST ovd.lst:851 N_GEN 0789 КОМАНДА 16 25 77777  СЛИА  -1(М16)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2240000172577777
    emit_word(W_0399, f);
    // --- WORD 0400 @ 010620 ---
// GENERATED/FROM-LST ovd.lst:852 N_GEN 0790 КОМАНДА 06 30 00504 10504 ПБ СОК
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300050402200000
    emit_word(W_0400, f);
    // === SECTION: КО1С ===
    // --- WORD 0401 @ 010621 ---
// GENERATED/FROM-LST ovd.lst:854 N_GEN 0791 КОМАНДА 06 010 1574 11574 КО1С СЧ
// R4 ПРОВЕРКА НА Э70,Э74
// GENERATED/FROM-LST ovd.lst:855 N_GEN 0792 КОМАНДА 12 036 0114 СДА 64+12(М12)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157450360114
    emit_word(W_0401, f);
    // --- WORD 0402 @ 010622 ---
// GENERATED/FROM-LST ovd.lst:856 N_GEN 0793 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST ovd.lst:857 N_GEN 0794 КОМАНДА 01 24 00016  УИА   14(М1)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011054606400016
    emit_word(W_0402, f);
    // --- WORD 0403 @ 010623 ---
// GENERATED/FROM-LST ovd.lst:858 N_GEN 0795 КОМАНДА 00 012 0000  НТЖ   П60+1
// GENERATED/FROM-LST ovd.lst:861 N_GEN 0796 КОМАНДА 06 26 00573 10573 ПО АПУ2А
// Э70
// GENERATED/FROM-LST/N2 L: +ДИСП70/П60=000531 +literal 00001 +extra 20000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012053232600573
    emit_word(W_0403, f);
    // --- WORD 0404 @ 010624 ---
// GENERATED/FROM-LST ovd.lst:862 N_GEN 0797 КОМАНДА 00 012 0160  НТЖ   Е3
// GENERATED/FROM-LST ovd.lst:863 N_GEN 0798 КОМАНДА 06 27 00503 10503 ПЕ СОК3
// НЕ Э74
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012016032700503
    emit_word(W_0404, f);
    // --- WORD 0405 @ 010625 ---
// GENERATED/FROM-LST ovd.lst:864 N_GEN 0799 КОМАНДА 06 22 00577 10577 МОДА
// ЕNDLIN
// GENERATED/FROM-LST ovd.lst:865 N_GEN 0800 КОМАНДА 04 35 00000 ПИНО (М4) ШЛИ
// ПО ВЕТВИ - КОНЧАЕМ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220057723500000
    emit_word(W_0405, f);
    // === SECTION: ИДИ2А ===
    // --- WORD 0406 @ 010626 ---
// GENERATED/FROM-LST ovd.lst:866 N_GEN 0801 КОМАНДА 06 22 00667 10667 ИДИ2А
// МОДА ОТКР
// GENERATED/FROM-LST ovd.lst:867 N_GEN 0802 КОМАНДА 13 31 00000 ПВ (М13) НА
// ОТКРЫТИЕ ЗАДАЧИ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220066757100000
    emit_word(W_0406, f);
    // --- WORD 0407 @ 010627 ---
// GENERATED/FROM-LST ovd.lst:868 N_GEN 0803 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST ovd.lst:869 N_GEN 0804 КОМАНДА 07 30 0000 ПБ ОТК2-НРОТ(М7)
// ДИРЕКТИВУ ВЫПОЛНИЛИ
// GENERATED/FROM-LST/N2 R: +НРОТ/ОТК2=010213 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7240000037000213
    emit_word(W_0407, f);
    // === SECTION: ПВА ===
    // --- WORD 0408 @ 010630 ---
// GENERATED/FROM-LST ovd.lst:870 N_GEN 0805 КОМАНДА 15 24 77734 ПВА УИА
// -36(М15) Е48 ≡ ПВА-ПАРАЛЛЕЛЬНАЯ ВЫДАЧА НА АЦП
// GENERATED/FROM-LST ovd.lst:871 N_GEN 0806 КОМАНДА 06 30 00635 10635 ПБ ЛИН1
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6647773433000635
    emit_word(W_0408, f);
    // === SECTION: ДИС ===
    // --- WORD 0409 @ 010631 ---
// GENERATED/FROM-LST ovd.lst:872 N_GEN 0807 КОМАНДА 15 24 77743 ДИС УИА
// -29(М15) Е41 ≡ ДИС -ВЫДАЧА ПОЛНОЙ СИТУАЦИИ
// GENERATED/FROM-LST ovd.lst:873 N_GEN 0808 КОМАНДА 06 30 00635 10635 ПБ ЛИН1
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6647774333000635
    emit_word(W_0409, f);
    // === SECTION: ЦИКЛ ===
    // --- WORD 0410 @ 010632 ---
// GENERATED/FROM-LST ovd.lst:875 N_GEN 0810 КОМАНДА 15 24 00006 ЦИКЛ УИА 6(М15)
// 37: Е6
// GENERATED/FROM-LST ovd.lst:876 N_GEN 0811 КОМАНДА 06 30 00635 10635 ПБ ЛИН1
// COMMENT-SOURCE ovd.be:805 ОПЕРАЦИИ УСТАНОВКИ РЕЖИМОВ ТРАССИРОВКИ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6640000633000635
    emit_word(W_0410, f);
    // === SECTION: Э70 ===
    // --- WORD 0411 @ 010633 ---
// GENERATED/FROM-LST ovd.lst:877 N_GEN 0812 КОМАНДА 15 24 00013 Э70 УИА 11(М15)
// 070: Е1
// GENERATED/FROM-LST ovd.lst:878 N_GEN 0813 КОМАНДА 06 30 00635 10635 ПБ ЛИН1
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6640001333000635
    emit_word(W_0411, f);
    // === SECTION: ПВ ===
    // --- WORD 0412 @ 010634 ---
// GENERATED/FROM-LST ovd.lst:879 N_GEN 0814 КОМАНДА 15 24 00000 ПВ УИА (М15)
// 31: Е12
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6640000002200000
    emit_word(W_0412, f);
    // === SECTION: ЛИН1 ===
    // --- WORD 0413 @ 010635 ---
// GENERATED/FROM-LST ovd.lst:881 N_GEN 0815 КОМАНДА 06 010 1542 11542 ЛИН1 СЧ
// РЕЖРАБ УСТАНОВКА(ОТМЕНА) РЕЖИМОВ РАБОТЫ
// GENERATED/FROM-LST ovd.lst:882 N_GEN 0816 КОМАНДА 15 012 0147  НТЖ   Е12(М15)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010154264120147
    emit_word(W_0413, f);
    // --- WORD 0414 @ 010636 ---
// GENERATED/FROM-LST ovd.lst:883 N_GEN 0817 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/FROM-LST ovd.lst:884 N_GEN 0818 КОМАНДА 02 000 0004  ЗП    4(М2)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200010000004
    emit_word(W_0414, f);
    // --- WORD 0415 @ 010637 ---
// GENERATED/FROM-LST ovd.lst:885 N_GEN 0819 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ovd.lst:886 N_GEN 0820 КОМАНДА 07 30 0000 ПБ ДВ-НРОТ(М7)
// GENERATED/FROM-LST/N2 R: +НРОТ/ОТКПР=010230 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240000337000230
    emit_word(W_0415, f);
    // === SECTION: КНЦ1 ===
    // --- WORD 0416 @ 010640 ---
// GENERATED/FROM-LST ovd.lst:887 N_GEN 0821 КОМАНДА 06 010 1575 11575 КНЦ1 СЧ
// СИМВ КОНЕЦ РАБОТЫ С ОТЛАДЧИКОМ
// GENERATED/FROM-LST ovd.lst:888 N_GEN 0822 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157500360103
    emit_word(W_0416, f);
    // --- WORD 0417 @ 010641 ---
// GENERATED/FROM-LST ovd.lst:889 N_GEN 0823 КОМАНДА 06 27 00663 10663 ПЕ КНЦ
// СНЯТИЕ ЗАДАЧИ ПОЛЬЗОВАТЕЛЯ
// GENERATED/FROM-LST ovd.lst:890 N_GEN 0824 КОМАНДА 02 25 77776 СЛИА -2(М2) КНЦ
// С АДРЕСОМ - ЗАДАЧУ ПРОДОЛЖИТЬ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3270066312577776
    emit_word(W_0417, f);
    // --- WORD 0418 @ 010642 ---
// GENERATED/FROM-LST ovd.lst:891 N_GEN 0825 КОМАНДА 06 22 00412 10412 МОДА
// ВОИН1
// GENERATED/FROM-LST ovd.lst:892 N_GEN 0826 КОМАНДА 12 31 00000 ПВ (М12) ЗА
// АДРЕСОМ ВХОДА
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220041253100000
    emit_word(W_0418, f);
    // --- WORD 0419 @ 010643 ---
// GENERATED/FROM-LST ovd.lst:893 N_GEN 0827 КОМАНДА 06 010 1570 11570  СЧ    R
// GENERATED/FROM-LST ovd.lst:894 N_GEN 0828 КОМАНДА 03 000 0003  ЗП    3(М3)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157014000003
    emit_word(W_0419, f);
    // === SECTION: КНЦ2 ===
    // --- WORD 0420 @ 010644 ---
// GENERATED/FROM-LST ovd.lst:895 N_GEN 0829 КОМАНДА 00 040 0016 КНЦ2 УИ М16
// ГАШЕНИЕ ПРК,М20;М2:=0
// GENERATED/FROM-LST ovd.lst:896 N_GEN 0830 КОМАНДА 03 010 0005 СЧ 5(М3) СНЯТИЕ
// КРА,ЗПСЧ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001614100005
    emit_word(W_0420, f);
    // --- WORD 0421 @ 010645 ---
// GENERATED/FROM-LST ovd.lst:897 N_GEN 0831 КОМАНДА 00 015 0152  ИЛИ   Е9
// GENERATED/FROM-LST ovd.lst:898 N_GEN 0832 КОМАНДА 00 012 0152  НТЖ   Е9
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015015200120152
    emit_word(W_0421, f);
    // --- WORD 0422 @ 010646 ---
// GENERATED/FROM-LST ovd.lst:899 N_GEN 0833 КОМАНДА 03 000 0005  ЗП    5(М3)
// GENERATED/FROM-LST ovd.lst:900 N_GEN 0834 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1400000500100000
    emit_word(W_0422, f);
    // --- WORD 0423 @ 010647 ---
// GENERATED/FROM-LST ovd.lst:901 N_GEN 0835 КОМАНДА 03 000 0006  ЗП    6(М3)
// GENERATED/FROM-LST ovd.lst:902 N_GEN 0836 КОМАНДА 03 010 0026  СЧ    22(М3)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1400000614100026
    emit_word(W_0423, f);
    // --- WORD 0424 @ 010650 ---
// GENERATED/FROM-LST ovd.lst:903 N_GEN 0837 КОМАНДА 00 011 0000  И     Е48П16
// GENERATED/FROM-LST ovd.lst:904 N_GEN 0838 КОМАНДА 03 000 0026  ЗП    22(М3)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е48П16=001414 +extra 10000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011141414000026
    emit_word(W_0424, f);
    // --- WORD 0425 @ 010651 ---
// GENERATED/FROM-LST ovd.lst:905 N_GEN 0839 КОМАНДА 03 010 0027  СЧ    23(М3)
// GENERATED/FROM-LST ovd.lst:906 N_GEN 0840 КОМАНДА 00 011 0000  И     Е48П16
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е48П16=001414 +extra 10000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1410002700111414
    emit_word(W_0425, f);
    // --- WORD 0426 @ 010652 ---
// GENERATED/FROM-LST ovd.lst:907 N_GEN 0841 КОМАНДА 03 000 0027  ЗП    23(М3)
// GENERATED/FROM-LST ovd.lst:908 N_GEN 0842 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1400002712400000
    emit_word(W_0426, f);
    // --- WORD 0427 @ 010653 ---
// GENERATED/FROM-LST ovd.lst:909 N_GEN 0843 КОМАНДА 06 22 00365 10365 МОДА
// ЗПКОМ СНЯТИЕ УЗЛА А.ВХОДА
// GENERATED/FROM-LST ovd.lst:910 N_GEN 0844 КОМАНДА 04 31 00000 ПВ (М4) (НА
// ВСЯКИЙ СЛУЧАЙ)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220036523100000
    emit_word(W_0427, f);
    // === SECTION: КНЦ3 ===
    // --- WORD 0428 @ 010654 ---
// GENERATED/FROM-LST ovd.lst:911 N_GEN 0845 КОМАНДА 03 010 0000 КНЦ3 СЧ
// ТЕРЕЗА(М3) ОСВОБОЖДЕНИЕ ТЕРМИНАЛА:
// GENERATED/FROM-LST ovd.lst:912 N_GEN 0846 КОМАНДА 00 24 02003 УИА ’2003’ ’0’
// -> ШЗНКТ,ШЗПРИМ,ТЕРЕЗА
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1410007502402003
    emit_word(W_0428, f);
    // --- WORD 0429 @ 010655 ---
// GENERATED/FROM-LST ovd.lst:913 N_GEN 0847 КОМАНДА 00 011 0000  И     ШКОТЛ
// GENERATED/FROM-LST ovd.lst:914 N_GEN 0848 КОМАНДА 06 000 1570 11570  ЗП    R
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКОТЛ=077002 +extra 10000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0111700230001570
    emit_word(W_0429, f);
    // --- WORD 0430 @ 010656 ---
// GENERATED/FROM-LST ovd.lst:915 N_GEN 0849 КОМАНДА 03 012 0000 НТЖ ТЕРЕЗА(М3)
// GENERATED/FROM-LST ovd.lst:916 N_GEN 0850 КОМАНДА 03 000 0000 ЗП ТЕРЕЗА(М3)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЕРЕЗА=000075 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1412007514000075
    emit_word(W_0430, f);
    // --- WORD 0431 @ 010657 ---
// GENERATED/FROM-LST ovd.lst:917 N_GEN 0851 КОМАНДА 06 010 1570 11570  СЧ    R
// GENERATED/FROM-LST ovd.lst:918 N_GEN 0852 КОМАНДА 00 012 0000  НТЖ   ШЗНКТ
// GENERATED/FROM-LST/N2 R: +МОТТ/ШЗНКТ=077003 +extra 20000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3010157001127003
    emit_word(W_0431, f);
    // --- WORD 0432 @ 010660 ---
// GENERATED/FROM-LST ovd.lst:919 N_GEN 0853 КОМАНДА 00 000 0000  ЗП    ШЗНКТ
// GENERATED/FROM-LST ovd.lst:920 N_GEN 0854 КОМАНДА 06 010 1570 11570  СЧ    R
// GENERATED/FROM-LST/N2 L: +МОТТ/ШЗНКТ=077003 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0100700330101570
    emit_word(W_0432, f);
    // --- WORD 0433 @ 010661 ---
// GENERATED/FROM-LST ovd.lst:921 N_GEN 0855 КОМАНДА 00 012 0000  НТЖ   ШЗПРИМ
// GENERATED/FROM-LST ovd.lst:922 N_GEN 0856 КОМАНДА 00 000 0000  ЗП    ШЗПРИМ
// GENERATED/FROM-LST/N2 L: +МОТТ/ШЗПРИМ=077011 +extra 20000
// GENERATED/FROM-LST/N2 R: +МОТТ/ШЗПРИМ=077011 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0112701101007011
    emit_word(W_0433, f);
    // --- WORD 0434 @ 010662 ---
// GENERATED/FROM-LST ovd.lst:923 N_GEN 0857 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000302200000
    emit_word(W_0434, f);
    // === SECTION: КНЦ ===
    // --- WORD 0435 @ 010663 ---
// GENERATED/FROM-LST ovd.lst:927 N_GEN 0858 КОМАНДА 07 010 0000 КНЦ СЧ
// НТ-НРОТ(М7) <КНЦ>. IF М2=0 - ЗАДАЧУ М.НЕ СНИМАТЬ
// GENERATED/FROM-LST ovd.lst:928 N_GEN 0859 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST/N2 L: +НРОТ/НТ=010032 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410003200360150
    emit_word(W_0435, f);
    // --- WORD 0436 @ 010664 ---
// GENERATED/FROM-LST ovd.lst:929 N_GEN 0860 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST ovd.lst:930 N_GEN 0861 КОМАНДА 06 22 00701 10701 МОДА КНЦ4
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001632200701
    emit_word(W_0436, f);
    // --- WORD 0437 @ 010665 ---
// GENERATED/FROM-LST ovd.lst:931 N_GEN 0862 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/FROM-LST ovd.lst:932 N_GEN 0863 КОМАНДА 07 010 0000 СЧ НЗ-НРОТ(М7)
// GENERATED/FROM-LST/N2 R: +НРОТ/НЗ=010033 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640000034100033
    emit_word(W_0437, f);
    // --- WORD 0438 @ 010666 ---
// GENERATED/FROM-LST ovd.lst:933 N_GEN 0864 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST ovd.lst:934 N_GEN 0865 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0023000000400015
    emit_word(W_0438, f);
    // === SECTION: ОТКР ===
    // --- WORD 0439 @ 010667 ---
// GENERATED/FROM-LST ovd.lst:935 N_GEN 0866 КОМАНДА 00 24 02003 ОТКР УИА ’2003’
// БЛОК ОТКРЫТИЯ ЗАДАЧИ ПОЛЬЗОВАТЕЛЯ
// GENERATED/FROM-LST ovd.lst:936 N_GEN 0867 КОМАНДА 00 010 0000 СЧ ШКРДО ЗАПРЕТ
// НАБОРА ДИРЕКТИВ.Е ЗАДАЧИ->МШГ
// GENERATED/FROM-LST/N2 R: +КИТ/ШКРДО=072312 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200301102312
    emit_word(W_0439, f);
    // --- WORD 0440 @ 010670 ---
// GENERATED/FROM-LST ovd.lst:937 N_GEN 0868 КОМАНДА 07 012 0000 НТЖ НЗ-НРОТ(М7)
// GENERATED/FROM-LST ovd.lst:938 N_GEN 0869 КОМАНДА 00 000 0000  ЗП    ШКРДО
// GENERATED/FROM-LST/N2 L: +НРОТ/НЗ=010033 -НРОТ/НРОТ=010000 +extra 20000
// GENERATED/FROM-LST/N2 R: +КИТ/ШКРДО=072312 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3412003301002312
    emit_word(W_0440, f);
    // --- WORD 0441 @ 010671 ---
// GENERATED/FROM-LST ovd.lst:939 N_GEN 0870 КОМАНДА 00 010 0000  СЧ    МШГП
// GENERATED/FROM-LST ovd.lst:940 N_GEN 0871 КОМАНДА 07 015 0000 ИЛИ НЗ-НРОТ(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/МШГП=002202 +extra 00000
// GENERATED/FROM-LST/N2 R: +НРОТ/НЗ=010033 -НРОТ/НРОТ=010000 +extra 50000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010220234150033
    emit_word(W_0441, f);
    // --- WORD 0442 @ 010672 ---
// GENERATED/FROM-LST ovd.lst:941 N_GEN 0872 КОМАНДА 00 000 0000  ЗП    МШГП
// GENERATED/FROM-LST ovd.lst:942 N_GEN 0873 КОМАНДА 00 010 0000  СЧ    ДСТОП
// GENERATED/FROM-LST/N2 L: +ДИСП70/МШГП=002202 +extra 00000
// GENERATED/FROM-LST/N2 R: +КИТ/ДСТОП=072313 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000220201102313
    emit_word(W_0442, f);
    // --- WORD 0443 @ 010673 ---
// GENERATED/FROM-LST ovd.lst:943 N_GEN 0874 КОМАНДА 07 011 0000 И НЗ-НРОТ(М7)
// GENERATED/FROM-LST ovd.lst:944 N_GEN 0875 КОМАНДА 06 26 00676 10676 ПО ОТКР1
// <СТОП> НЕ БЫЛО
// GENERATED/FROM-LST/N2 L: +НРОТ/НЗ=010033 -НРОТ/НРОТ=010000 +extra 10000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3411003332600676
    emit_word(W_0443, f);
    // --- WORD 0444 @ 010674 ---
// GENERATED/FROM-LST ovd.lst:945 N_GEN 0876 КОМАНДА 00 012 0000 НТЖ ДСТОП
// ГАШЕНИЕ ПРИЗНАКА <СТОП>
// GENERATED/FROM-LST ovd.lst:946 N_GEN 0877 КОМАНДА 00 000 0000  ЗП    ДСТОП
// GENERATED/FROM-LST/N2 L: +КИТ/ДСТОП=072313 +extra 20000
// GENERATED/FROM-LST/N2 R: +КИТ/ДСТОП=072313 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0112231301002313
    emit_word(W_0444, f);
    // --- WORD 0445 @ 010675 ---
// GENERATED/FROM-LST ovd.lst:947 N_GEN 0878 КОМАНДА 13 30 00000  ПБ    (М13)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5700000002200000
    emit_word(W_0445, f);
    // === SECTION: ОТКР1 ===
    // --- WORD 0446 @ 010676 ---
// GENERATED/FROM-LST ovd.lst:949 N_GEN 0879 КОМАНДА 07 010 0000 ОТКР1 СЧ
// НЗ-НРОТ(М7)
// GENERATED/FROM-LST ovd.lst:950 N_GEN 0880 КОМАНДА 15 044 0004  УИИ   М4(М15)
// GENERATED/FROM-LST/N2 L: +НРОТ/НЗ=010033 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410003364440004
    emit_word(W_0446, f);
    // --- WORD 0447 @ 010677 ---
// GENERATED/FROM-LST ovd.lst:952 N_GEN 0881 КОМАНДА 15 31 0000 ПВ ВШГП(М15)
// GENERATED/FROM-LST/N2 R: +ВИСП/ВШГП=017762 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067117762
    emit_word(W_0447, f);
    // --- WORD 0448 @ 010700 ---
// GENERATED/FROM-LST ovd.lst:953 N_GEN 0882 КОМАНДА 04 044 0015  УИИ   М15(М4)
// GENERATED/FROM-LST ovd.lst:954 N_GEN 0883 КОМАНДА 13 30 00000  ПБ    (М13)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2044001557000000
    emit_word(W_0448, f);
    // === SECTION: КНЦ4 ===
    // --- WORD 0449 @ 010701 ---
// GENERATED/FROM-LST ovd.lst:955 N_GEN 0884 КОМАНДА 01 010 0000 КНЦ4 СЧ (М1)
// УСТАНОВКА ПРИЧИНЫ СНЯТИЯ
// GENERATED/FROM-LST ovd.lst:956 N_GEN 0885 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410000000110546
    emit_word(W_0449, f);
    // --- WORD 0450 @ 010702 ---
// GENERATED/FROM-LST ovd.lst:957 N_GEN 0886 КОМАНДА 06 26 00705 10705 ПО КНЦ6
// GENERATED/FROM-LST ovd.lst:958 N_GEN 0887 КОМАНДА 06 012 1635 11635 НТЖ
// =В’115’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3260070530121635
    emit_word(W_0450, f);
    // --- WORD 0451 @ 010703 ---
// GENERATED/FROM-LST ovd.lst:959 N_GEN 0888 КОМАНДА 06 27 00705 10705 ПЕ КНЦ6
// GENERATED/FROM-LST ovd.lst:960 N_GEN 0889 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3270070500310000
    emit_word(W_0451, f);
    // --- WORD 0452 @ 010704 ---
// GENERATED/FROM-LST ovd.lst:961 N_GEN 0890 КОМАНДА 06 30 00706 10706 ПБ КНЦ5
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300070602200000
    emit_word(W_0452, f);
    // === SECTION: КНЦ6 ===
    // --- WORD 0453 @ 010705 ---
// GENERATED/FROM-LST ovd.lst:963 N_GEN 0891 КОМАНДА 03 010 0044 КНЦ6 СЧ
// ’44’(М3) ПРИЧИНА ИЗ ИПЗ
// GENERATED/FROM-LST ovd.lst:964 N_GEN 0892 КОМАНДА 00 036 0151  СДА   64+41
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1410004400360151
    emit_word(W_0453, f);
    // === SECTION: КНЦ5 ===
    // --- WORD 0454 @ 010706 ---
// GENERATED/FROM-LST ovd.lst:965 N_GEN 0893 КОМАНДА 00 040 0013 КНЦ5 УИ М13 N
// ПРИЧИНЫ -> М13
// GENERATED/FROM-LST ovd.lst:966 N_GEN 0894 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001300360102
    emit_word(W_0454, f);
    // --- WORD 0455 @ 010707 ---
// GENERATED/FROM-LST ovd.lst:967 N_GEN 0895 КОМАНДА 00 012 0000  НТЖ   П5
// GENERATED/FROM-LST ovd.lst:968 N_GEN 0896 КОМАНДА 07 27 0000 ПЕ ИСКМ-НРОТ(М7)
// НЕ УЗЕЛ, КРА, ЗПСЧ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П5=000375 +extra 20000
// GENERATED/FROM-LST/N2 R: +НРОТ/ИСКМ=010133 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012037536700133
    emit_word(W_0455, f);
    // --- WORD 0456 @ 010710 ---
// GENERATED/FROM-LST ovd.lst:969 N_GEN 0897 КОМАНДА 13 24 00000 УИА (М13)
// ИСКЛЮЧИТЬ АВОСТНУЮ ВЫДАЧУ
// GENERATED/FROM-LST ovd.lst:970 N_GEN 0898 КОМАНДА 07 30 0000 ПБ ИСКМ-НРОТ(М7)
// НА СНЯТИЕ
// GENERATED/FROM-LST/N2 R: +НРОТ/ИСКМ=010133 -НРОТ/НРОТ=010000 +extra 00000
// COMMENT-SOURCE ovd.be:892 ЗПСЧ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640000037000133
    emit_word(W_0456, f);
    // === SECTION: АДР ===
    // --- WORD 0457 @ 010711 ---
// GENERATED/FROM-LST ovd.lst:972 N_GEN 0900 КОМАНДА 17 24 77761 АДР УИА
// -15(М17) АДР - М17≠0
// GENERATED/FROM-LST ovd.lst:973 N_GEN 0901 КОМАНДА 16 24 00000  УИА   (М16)
// COMMENT-SOURCE ovd.be:895 БЛОК РАСШИФРОВКИ ОПЕРАЦИЙ ВЫДАЧИ И ПРИСВАИВАНИЯ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7647776172400000
    emit_word(W_0457, f);
    // --- WORD 0458 @ 010712 ---
// GENERATED/FROM-LST ovd.lst:974 N_GEN 0902 КОМАНДА 06 30 00715 10715 ПБ ВЫПР1
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300071502200000
    emit_word(W_0458, f);
    // === SECTION: ИР ===
    // --- WORD 0459 @ 010713 ---
// GENERATED/FROM-LST ovd.lst:976 N_GEN 0903 КОМАНДА 06 010 1575 11575 ИР СЧ
// СИМВ ИР - М17=0
// GENERATED/FROM-LST ovd.lst:977 N_GEN 0904 КОМАНДА 17 24 00017  УИА   15(М17)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157576400017
    emit_word(W_0459, f);
    // --- WORD 0460 @ 010714 ---
// GENERATED/FROM-LST ovd.lst:978 N_GEN 0905 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST ovd.lst:979 N_GEN 0906 КОМАНДА 06 27 01102 11102 ПЕ ВСЕМ
// ВЫДАЧА ВСЕХ ИР-ОВ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010332701102
    emit_word(W_0460, f);
    // === SECTION: ВЫПР1 ===
    // --- WORD 0461 @ 010715 ---
// GENERATED/FROM-LST ovd.lst:980 N_GEN 0907 КОМАНДА 04 24 00000 ВЫПР1 УИА (М4)
// GENERATED/FROM-LST ovd.lst:981 N_GEN 0908 КОМАНДА 06 22 00720 10720 МОДА
// ВЫПР1А
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2240000032200720
    emit_word(W_0461, f);
    // --- WORD 0462 @ 010716 ---
// GENERATED/FROM-LST ovd.lst:982 N_GEN 0909 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST ovd.lst:983 N_GEN 0910 КОМАНДА 06 22 00137 10137 МОДА РИТА
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2640000032200137
    emit_word(W_0462, f);
    // --- WORD 0463 @ 010717 ---
// GENERATED/FROM-LST ovd.lst:984 N_GEN 0911 КОМАНДА 16 34 00000 ПИО (М16)
// РАСШИФРОВКА АДРЕСА
// GENERATED/FROM-LST ovd.lst:985 N_GEN 0912 КОМАНДА 06 30 00207 10207 ПБ ИНДЕР
// РАСШИФРОВКА ИР-А
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7340000033000207
    emit_word(W_0463, f);
    // === SECTION: ВЫПР1А ===
    // --- WORD 0464 @ 010720 ---
// GENERATED/FROM-LST ovd.lst:986 N_GEN 0913 КОМАНДА 06 010 1571 11571 ВЫПР1А СЧ
// R1
// GENERATED/FROM-LST ovd.lst:987 N_GEN 0914 КОМАНДА 06 22 00725 10725 МОДА
// ВЫПР2
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157132200725
    emit_word(W_0464, f);
    // --- WORD 0465 @ 010721 ---
// GENERATED/FROM-LST ovd.lst:988 N_GEN 0915 КОМАНДА 17 35 00000 ПИНО (М17)
// АДРЕС
// GENERATED/FROM-LST ovd.lst:991 N_GEN 0916 КОМАНДА 00 040 0014 УИ М14 М14:= N
// ИР-А
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7750000000400014
    emit_word(W_0465, f);
    // --- WORD 0466 @ 010722 ---
// GENERATED/FROM-LST ovd.lst:992 N_GEN 0917 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/FROM-LST ovd.lst:993 N_GEN 0918 КОМАНДА 00 040 0010 УИ М10 М10:= N
// ИР-А В ОБРАТНОМ КОДЕ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012043600400010
    emit_word(W_0466, f);
    // --- WORD 0467 @ 010723 ---
// GENERATED/FROM-LST ovd.lst:994 N_GEN 0919 КОМАНДА 05 25 00053 СЛИА
// ПИР-ВЫПР1А(М5) М5:=ВЫХОД ПРИ :=
// GENERATED/FROM-LST ovd.lst:995 N_GEN 0920 КОМАНДА 06 22 01017 11017 МОДА
// ВЫПР6
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2650005332201017
    emit_word(W_0467, f);
    // --- WORD 0468 @ 010724 ---
// GENERATED/FROM-LST ovd.lst:996 N_GEN 0921 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST ovd.lst:997 N_GEN 0922 КОМАНДА 06 30 00753 10753 ПБ ВЫПР4
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240000033000753
    emit_word(W_0468, f);
    // === SECTION: ВЫПР2 ===
    // --- WORD 0469 @ 010725 ---
// GENERATED/FROM-LST ovd.lst:998 N_GEN 0923 КОМАНДА 06 22 01505 11505 ВЫПР2
// МОДА МАД
// GENERATED/FROM-LST ovd.lst:999 N_GEN 0924 КОМАНДА 05 31 00000 ПВ (М5) А НАЧ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220150527100000
    emit_word(W_0469, f);
    // --- WORD 0470 @ 010726 ---
// GENERATED/FROM-LST ovd.lst:1000 N_GEN 0925 КОМАНДА 14 24 00000  УИА   (М14)
// GENERATED/FROM-LST ovd.lst:1001 N_GEN 0926 КОМАНДА 16 044 0010 УИИ М10(М16)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6240000070440010
    emit_word(W_0470, f);
    // --- WORD 0471 @ 010727 ---
// GENERATED/FROM-LST ovd.lst:1002 N_GEN 0927 КОМАНДА 06 010 1575 11575 СЧ СИМВ
// GENERATED/FROM-LST ovd.lst:1003 N_GEN 0928 КОМАНДА 06 012 1533 11533 НТЖ П13
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157530121533
    emit_word(W_0471, f);
    // --- WORD 0472 @ 010730 ---
// GENERATED/FROM-LST ovd.lst:1004 N_GEN 0929 КОМАНДА 06 22 00741 10741 МОДА
// ВЫПР9
// GENERATED/FROM-LST ovd.lst:1005 N_GEN 0930 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220074126400000
    emit_word(W_0472, f);
    // --- WORD 0473 @ 010731 ---
// GENERATED/FROM-LST ovd.lst:1006 N_GEN 0931 КОМАНДА 17 24 01047 УИА
// ВЫДАД-ОВД(М17) ДЛЯ ОПЕРАЦИИ =
// GENERATED/FROM-LST ovd.lst:1007 N_GEN 0932 КОМАНДА 06 26 00734 10734 ПО ВЫПР7
// ЗАДАН ДИАПАЗОН: А НАЧ - А КОН
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7640104732600734
    emit_word(W_0473, f);
    // --- WORD 0474 @ 010732 ---
// GENERATED/FROM-LST ovd.lst:1008 N_GEN 0933 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST ovd.lst:1009 N_GEN 0934 КОМАНДА 06 27 00751 10751 ПЕ ВЫПР3
// ЗАДАН ОДИН АДРЕС: А
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010132700751
    emit_word(W_0474, f);
    // --- WORD 0475 @ 010733 ---
// GENERATED/FROM-LST ovd.lst:1010 N_GEN 0935 КОМАНДА 06 22 00737 10737 МОДА
// ВЫПР8
// GENERATED/FROM-LST ovd.lst:1011 N_GEN 0936 КОМАНДА 05 24 00000 УИА (М5) ЗАДАН
// ДИАПАЗОН: А + N
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220073726400000
    emit_word(W_0475, f);
    // === SECTION: ВЫПР7 ===
    // --- WORD 0476 @ 010734 ---
// GENERATED/FROM-LST ovd.lst:1012 N_GEN 0937 КОМАНДА 17 24 77761 ВЫПР7 УИА
// -15(М17)
// GENERATED/FROM-LST ovd.lst:1013 N_GEN 0938 КОМАНДА 06 000 1571 11571 ЗП R1
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7647776130001571
    emit_word(W_0476, f);
    // --- WORD 0477 @ 010735 ---
// GENERATED/FROM-LST ovd.lst:1014 N_GEN 0939 КОМАНДА 06 22 01464 11464 МОДА ПР3
// GENERATED/FROM-LST ovd.lst:1015 N_GEN 0940 КОМАНДА 12 31 00000 ПВ (М12)
// ПРОПУСК -,+
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220146453100000
    emit_word(W_0477, f);
    // --- WORD 0478 @ 010736 ---
// GENERATED/FROM-LST ovd.lst:1016 N_GEN 0941 КОМАНДА 06 30 00137 10137 ПБ РИТА
// ЗА А КОН ИЛИ N
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300013702200000
    emit_word(W_0478, f);
    // === SECTION: ВЫПР8 ===
    // --- WORD 0479 @ 010737 ---
// GENERATED/FROM-LST ovd.lst:1018 N_GEN 0942 КОМАНДА 00 042 0010 ВЫПР8 СЧИ М10
// А + N = А КОН
// GENERATED/FROM-LST ovd.lst:1019 N_GEN 0943 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001000360061
    emit_word(W_0479, f);
    // --- WORD 0480 @ 010740 ---
// GENERATED/FROM-LST ovd.lst:1020 N_GEN 0944 КОМАНДА 06 013 1571 11571 СЛЦ R1
// GENERATED/FROM-LST ovd.lst:1021 N_GEN 0945 КОМАНДА 06 000 1571 11571 ЗП R1
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3013157130001571
    emit_word(W_0480, f);
    // === SECTION: ВЫПР9 ===
    // --- WORD 0481 @ 010741 ---
// GENERATED/FROM-LST ovd.lst:1022 N_GEN 0946 КОМАНДА 06 010 1571 11571 ВЫПР9 СЧ
// R1
// GENERATED/FROM-LST ovd.lst:1023 N_GEN 0947 КОМАНДА 17 24 01047 УИА
// ВЫДАД-ОВД(М17) ДЛЯ ОПЕРАЦИИ =
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157176401047
    emit_word(W_0481, f);
    // --- WORD 0482 @ 010742 ---
// GENERATED/FROM-LST ovd.lst:1024 N_GEN 0948 КОМАНДА 06 22 01505 11505 МОДА МАД
// GENERATED/FROM-LST ovd.lst:1025 N_GEN 0949 КОМАНДА 05 31 00000 ПВ (М5) А КОН
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220150527100000
    emit_word(W_0482, f);
    // --- WORD 0483 @ 010743 ---
// GENERATED/FROM-LST ovd.lst:1026 N_GEN 0950 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST ovd.lst:1027 N_GEN 0951 КОМАНДА 06 000 1572 11572 ЗП R2
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001630001572
    emit_word(W_0483, f);
    // --- WORD 0484 @ 010744 ---
// GENERATED/FROM-LST ovd.lst:1028 N_GEN 0952 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST ovd.lst:1029 N_GEN 0953 КОМАНДА 06 005 1572 11572 ВЧ R2
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001030051572
    emit_word(W_0484, f);
    // --- WORD 0485 @ 010745 ---
// GENERATED/FROM-LST ovd.lst:1030 N_GEN 0954 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST ovd.lst:1031 N_GEN 0955 КОМАНДА 06 27 00751 10751 ПЕ ВЫПР3
// А НАЧ < А КОН
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001432700751
    emit_word(W_0485, f);
    // --- WORD 0486 @ 010746 ---
// GENERATED/FROM-LST ovd.lst:1032 N_GEN 0956 КОМАНДА 00 012 0000  НТЖ   П77777
// GENERATED/FROM-LST ovd.lst:1033 N_GEN 0957 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 20000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012016600400014
    emit_word(W_0486, f);
    // --- WORD 0487 @ 010747 ---
// GENERATED/FROM-LST ovd.lst:1034 N_GEN 0958 КОМАНДА 14 25 00001  СЛИА  1(М14)
// GENERATED/FROM-LST ovd.lst:1035 N_GEN 0959 КОМАНДА 10 044 0012 УИИ М12(М10)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6250000140440012
    emit_word(W_0487, f);
    // --- WORD 0488 @ 010750 ---
// GENERATED/FROM-LST ovd.lst:1036 N_GEN 0960 КОМАНДА 16 044 0010 УИИ М10(М16)
// GENERATED/FROM-LST ovd.lst:1037 N_GEN 0961 КОМАНДА 12 044 0016 УИИ М16(М12)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7044001050440016
    emit_word(W_0488, f);
    // === SECTION: ВЫПР3 ===
    // --- WORD 0489 @ 010751 ---
// GENERATED/FROM-LST ovd.lst:1038 N_GEN 0962 КОМАНДА 06 22 01012 11012 ВЫПР3
// МОДА ПАД М5:= ВЫХОД ПРИ :=
// GENERATED/FROM-LST ovd.lst:1039 N_GEN 0963 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220101226400000
    emit_word(W_0489, f);
    // --- WORD 0490 @ 010752 ---
// GENERATED/FROM-LST ovd.lst:1040 N_GEN 0964 КОМАНДА 06 22 00754 10754 МОДА
// ВЫПР3В
// GENERATED/FROM-LST ovd.lst:1041 N_GEN 0965 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220075452400000
    emit_word(W_0490, f);
    // === SECTION: ВЫПР4 ===
    // --- WORD 0491 @ 010753 ---
// GENERATED/FROM-LST ovd.lst:1042 N_GEN 0966 КОМАНДА 06 010 1575 11575 ВЫПР4 СЧ
// СИМВ ЗАКОНЧИЛИ РАСШИФРОВКУ ЛЕВОЙ ЧАСТИ
// GENERATED/FROM-LST ovd.lst:1043 N_GEN 0967 КОМАНДА 06 30 00051 10051 ПБ РОП4
// := ИЛИ =
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157533000051
    emit_word(W_0491, f);
    // === SECTION: ВЫПР3В ===
    // --- WORD 0492 @ 010754 ---
// GENERATED/FROM-LST ovd.lst:1044 N_GEN 0968 КОМАНДА 06 22 01020 11020 ВЫПР3В
// МОДА ВЫДТТ
// GENERATED/FROM-LST ovd.lst:1045 N_GEN 0969 КОМАНДА 04 35 00000 ПИНО (М4)
// ВЫДАЧА
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220102023500000
    emit_word(W_0492, f);
    // --- WORD 0493 @ 010755 ---
// GENERATED/FROM-LST ovd.lst:1046 N_GEN 0970 КОМАНДА 02 22 00000 МОДА (М2)
// <М10> = А НАЧ, <М16> = А КОН
// GENERATED/FROM-LST ovd.lst:1047 N_GEN 0971 КОМАНДА 12 24 00004  УИА   4(М12)
// COMMENT-SOURCE ovd.be:966 <М16> = А КОН
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1220000052400004
    emit_word(W_0493, f);
    // === SECTION: ВЫПР3А ===
    // --- WORD 0494 @ 010756 ---
// GENERATED/FROM-LST ovd.lst:1048 N_GEN 0972 КОМАНДА 00 24 02000 ВЫПР3А УИА
// ’2000’ ОПРЕДЕЛЕНИЕ КОНЕЧНОГО АДРЕСА ИПО
// GENERATED/FROM-LST ovd.lst:1049 N_GEN 0973 КОМАНДА 12 010 0001  СЧ    1(М12)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200050100001
    emit_word(W_0494, f);
    // --- WORD 0495 @ 010757 ---
// GENERATED/FROM-LST ovd.lst:1050 N_GEN 0974 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ovd.lst:1051 N_GEN 0975 КОМАНДА 12 25 00001  СЛИА  1(М12)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000352500001
    emit_word(W_0495, f);
    // --- WORD 0496 @ 010760 ---
// GENERATED/FROM-LST ovd.lst:1052 N_GEN 0976 КОМАНДА 06 27 00756 10756 ПЕ
// ВЫПР3А ≠ 0
// GENERATED/FROM-LST ovd.lst:1053 N_GEN 0977 КОМАНДА 00 042 0012 СЧИ М12 <М12>
// = АИПО + L(ИПО)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3270075600420012
    emit_word(W_0496, f);
    // --- WORD 0497 @ 010761 ---
// GENERATED/FROM-LST ovd.lst:1056 N_GEN 0978 КОМАНДА 06 000 1571 11571 ЗП R1
// GENERATED/FROM-LST ovd.lst:1057 N_GEN 0979 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000157100420010
    emit_word(W_0497, f);
    // --- WORD 0498 @ 010762 ---
// GENERATED/FROM-LST ovd.lst:1058 N_GEN 0980 КОМАНДА 06 006 1571 11571 ВЧОБ R1
// GENERATED/FROM-LST ovd.lst:1059 N_GEN 0981 КОМАНДА 06 27 01260 11260 ПЕ РАСЛО
// АИПО + L(ИПО) < А НАЧ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3006157132701260
    emit_word(W_0498, f);
    // --- WORD 0499 @ 010763 ---
// GENERATED/FROM-LST ovd.lst:1060 N_GEN 0982 КОМАНДА 16 25 0000 СЛИА ДИП+2(М16)
// GENERATED/FROM-LST ovd.lst:1061 N_GEN 0983 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST/N2 L: +МОТТ/ДИП=000001 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7250000300420002
    emit_word(W_0499, f);
    // --- WORD 0500 @ 010764 ---
// GENERATED/FROM-LST ovd.lst:1062 N_GEN 0984 КОМАНДА 06 000 1571 11571 ЗП R1
// GENERATED/FROM-LST ovd.lst:1063 N_GEN 0985 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000157100420016
    emit_word(W_0500, f);
    // --- WORD 0501 @ 010765 ---
// GENERATED/FROM-LST ovd.lst:1064 N_GEN 0986 КОМАНДА 06 005 1571 11571 ВЧ R1
// GENERATED/FROM-LST ovd.lst:1065 N_GEN 0987 КОМАНДА 07 26 0000 ПО ОШ-НРОТ(М7)
// ПОПЫТКА ЗАПИСИ НА ИПО
// GENERATED/FROM-LST/N2 R: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3005157136600260
    emit_word(W_0501, f);
    // --- WORD 0502 @ 010766 ---
// GENERATED/FROM-LST ovd.lst:1066 N_GEN 0988 КОМАНДА 06 30 01260 11260 ПБ РАСЛО
// А КОН < АИПО
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300126002200000
    emit_word(W_0502, f);
    // === SECTION: ПСМ ===
    // --- WORD 0503 @ 010767 ---
// GENERATED/FROM-LST ovd.lst:1068 N_GEN 0989 КОМАНДА 03 000 0000 ПСМ ЗП (М3)
// ЗАПИСЬ НА СМ
// GENERATED/FROM-LST ovd.lst:1069 N_GEN 0990 КОМАНДА 07 30 0000 ПБ ДВ-НРОТ(М7)
// GENERATED/FROM-LST/N2 R: +НРОТ/ОТКПР=010230 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1400000037000230
    emit_word(W_0503, f);
    // === SECTION: ПМР ===
    // --- WORD 0504 @ 010770 ---
// GENERATED/FROM-LST ovd.lst:1070 N_GEN 0991 КОМАНДА 03 000 0002 ПМР ЗП 2(М3)
// ЗАПИСЬ НА МР
// GENERATED/FROM-LST ovd.lst:1071 N_GEN 0992 КОМАНДА 07 30 0000 ПБ ДВ-НРОТ(М7)
// GENERATED/FROM-LST/N2 R: +НРОТ/ОТКПР=010230 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1400000237000230
    emit_word(W_0504, f);
    // === SECTION: ПРК ===
    // --- WORD 0505 @ 010771 ---
// GENERATED/FROM-LST ovd.lst:1072 N_GEN 0993 КОМАНДА 00 011 0000 ПРК И П77
// ЗАПИСЬ НА РК
// GENERATED/FROM-LST ovd.lst:1073 N_GEN 0994 КОМАНДА 00 036 0027  СДА   64-41
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011017200360027
    emit_word(W_0505, f);
    // --- WORD 0506 @ 010772 ---
// GENERATED/FROM-LST ovd.lst:1074 N_GEN 0995 КОМАНДА 03 000 0001  ЗП    1(М3)
// GENERATED/FROM-LST ovd.lst:1075 N_GEN 0996 КОМАНДА 07 30 0000 ПБ ДВ-НРОТ(М7)
// GENERATED/FROM-LST/N2 R: +НРОТ/ОТКПР=010230 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1400000137000230
    emit_word(W_0506, f);
    // === SECTION: ПИР ===
    // --- WORD 0507 @ 010773 ---
// GENERATED/FROM-LST ovd.lst:1076 N_GEN 0997 КОМАНДА 00 011 0000 ПИР И П77777
// ИЗМЕНЕНИЕ ИР-А
// GENERATED/FROM-LST ovd.lst:1077 N_GEN 0998 КОМАНДА 03 22 00007  МОДА  7(М3)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011016616200007
    emit_word(W_0507, f);
    // --- WORD 0508 @ 010774 ---
// GENERATED/FROM-LST ovd.lst:1078 N_GEN 0999 КОМАНДА 10 000 0000  ЗП    (М10)
// GENERATED/FROM-LST ovd.lst:1079 N_GEN 1000 КОМАНДА 15 24 77777  УИА   -1(М15)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4000000066477777
    emit_word(W_0508, f);
    // === SECTION: ПРИС ===
    // --- WORD 0509 @ 010775 ---
// GENERATED/FROM-LST ovd.lst:1080 N_GEN 1001 КОМАНДА 06 010 1575 11575 ПРИС СЧ
// СИМВ ПРИСВАИВАНИЕ ЗАКОНЧИЛИ *
// GENERATED/FROM-LST ovd.lst:1081 N_GEN 1002 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3010157500120546
    emit_word(W_0509, f);
    // --- WORD 0510 @ 010776 ---
// GENERATED/FROM-LST ovd.lst:1082 N_GEN 1003 КОМАНДА 07 26 0000 ПО ДВ-НРОТ(М7)
// ДА
// GENERATED/FROM-LST ovd.lst:1083 N_GEN 1004 КОМАНДА 00 042 0012 СЧИ М12 В
// СТРОКЕ ЕЩЕ ЕСТЬ ИНФОРМАЦИЯ
// GENERATED/FROM-LST/N2 L: +НРОТ/ОТКПР=010230 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660023000420012
    emit_word(W_0510, f);
    // --- WORD 0511 @ 010777 ---
// GENERATED/FROM-LST ovd.lst:1084 N_GEN 1005 КОМАНДА 06 26 01303 11303 ПО БЦИН
// ЗАПИСЬ ТЕКСТА
// GENERATED/FROM-LST ovd.lst:1085 N_GEN 1006 КОМАНДА 06 22 00775 10775 МОДА
// ПРИС
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3260130332200775
    emit_word(W_0511, f);
    // --- WORD 0512 @ 011000 ---
// GENERATED/FROM-LST ovd.lst:1086 N_GEN 1007 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST ovd.lst:1087 N_GEN 1008 КОМАНДА 06 010 1575 11575 СЧ СИМВ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240000030101575
    emit_word(W_0512, f);
    // --- WORD 0513 @ 011001 ---
// GENERATED/FROM-LST ovd.lst:1088 N_GEN 1009 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/FROM-LST ovd.lst:1089 N_GEN 1010 КОМАНДА 06 26 01464 11464 ПО ПР3
// ПРОГОН ПРОБЕЛА
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012043632601464
    emit_word(W_0513, f);
    // --- WORD 0514 @ 011002 ---
// GENERATED/FROM-LST ovd.lst:1090 N_GEN 1011 КОМАНДА 00 012 0161 НТЖ Е2 АДР:
// М10:=М10+1
// GENERATED/FROM-LST ovd.lst:1091 N_GEN 1012 КОМАНДА 15 045 0010 СЛИ М10(М15)
// ИР: М10:=М10-1
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012016164450010
    emit_word(W_0514, f);
    // --- WORD 0515 @ 011003 ---
// GENERATED/FROM-LST ovd.lst:1092 N_GEN 1013 КОМАНДА 06 26 01464 11464 ПО ПР3
// ПРОГОН ЗАПЯТОЙ
// GENERATED/FROM-LST ovd.lst:1093 N_GEN 1014 КОМАНДА 10 044 0016 УИИ М16(М10)
// ПРОВЕРКА КОРРЕКТНОСТИ ПРИСВАИВАНИЯ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3260146440440016
    emit_word(W_0515, f);
    // --- WORD 0516 @ 011004 ---
// GENERATED/FROM-LST ovd.lst:1094 N_GEN 1015 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST ovd.lst:1095 N_GEN 1016 КОМАНДА 06 22 01007 11007 МОДА
// ПРИСА
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001632201007
    emit_word(W_0516, f);
    // --- WORD 0517 @ 011005 ---
// GENERATED/FROM-LST ovd.lst:1096 N_GEN 1017 КОМАНДА 14 34 00000 ПИО (М14)
// АДРЕС
// GENERATED/FROM-LST ovd.lst:1097 N_GEN 1018 КОМАНДА 00 012 0000  НТЖ   П77777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77777=000166 +extra 20000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6340000000120166
    emit_word(W_0517, f);
    // --- WORD 0518 @ 011006 ---
// GENERATED/FROM-LST ovd.lst:1098 N_GEN 1019 КОМАНДА 07 26 0000 ПО ОШ-НРОТ(М7)
// N ИР-А > 15Е
// GENERATED/FROM-LST ovd.lst:1099 N_GEN 1020 КОМАНДА 06 30 01260 11260 ПБ РАСЛО
// GENERATED/FROM-LST/N2 L: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660026033001260
    emit_word(W_0518, f);
    // === SECTION: ПРИСА ===
    // --- WORD 0519 @ 011007 ---
// GENERATED/FROM-LST ovd.lst:1100 N_GEN 1021 КОМАНДА 00 011 0000 ПРИСА И П1777
// GENERATED/FROM-LST ovd.lst:1101 N_GEN 1022 КОМАНДА 06 27 01260 11260 ПЕ РАСЛО
// ЗАПИСЬ В ТОТ ЖЕ ЛИСТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023132701260
    emit_word(W_0519, f);
    // --- WORD 0520 @ 011010 ---
// GENERATED/FROM-LST ovd.lst:1102 N_GEN 1023 КОМАНДА 06 22 01512 11512 МОДА
// ПРОЧЛИ
// GENERATED/FROM-LST ovd.lst:1103 N_GEN 1024 КОМАНДА 05 31 00000 ПВ (М5)
// ПРОВЕРКА НА Ч.ЛИСТ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220151227100000
    emit_word(W_0520, f);
    // === SECTION: ПРИСА1 ===
    // --- WORD 0521 @ 011011 ---
// GENERATED/FROM-LST ovd.lst:1104 N_GEN 1025 КОМАНДА 05 25 00001 ПРИСА1 СЛИА
// ПАД-ПРИСА1(М5) ВОССТАНОВЛЕНИЕ М5
// GENERATED/FROM-LST ovd.lst:1105 N_GEN 1026 КОМАНДА 06 30 01260 11260 ПБ РАСЛО
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2650000133001260
    emit_word(W_0521, f);
    // === SECTION: ПАД ===
    // --- WORD 0522 @ 011012 ---
// GENERATED/FROM-LST ovd.lst:1106 N_GEN 1027 КОМАНДА 00 24 02000 ПАД УИА ’2000’
// ЗАПИСЬ ПО АДРЕСУ (М10)
// GENERATED/FROM-LST ovd.lst:1107 N_GEN 1028 КОМАНДА 10 000 0000  ЗП    (М10)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200040000000
    emit_word(W_0522, f);
    // --- WORD 0523 @ 011013 ---
// GENERATED/FROM-LST ovd.lst:1108 N_GEN 1029 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ovd.lst:1109 N_GEN 1030 КОМАНДА 10 25 00001  СЛИА  1(М10)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000342500001
    emit_word(W_0523, f);
    // --- WORD 0524 @ 011014 ---
// GENERATED/FROM-LST ovd.lst:1110 N_GEN 1031 КОМАНДА 06 22 01012 11012 МОДА ПАД
// GENERATED/FROM-LST ovd.lst:1111 N_GEN 1032 КОМАНДА 14 37 00000  ЦИКЛ  (М14)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220101263700000
    emit_word(W_0524, f);
    // --- WORD 0525 @ 011015 ---
// GENERATED/FROM-LST ovd.lst:1112 N_GEN 1033 КОМАНДА 15 24 00001  УИА   1(М15)
// GENERATED/FROM-LST ovd.lst:1113 N_GEN 1034 КОМАНДА 10 25 77777  СЛИА  -1(М10)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6640000142577777
    emit_word(W_0525, f);
    // --- WORD 0526 @ 011016 ---
// GENERATED/FROM-LST ovd.lst:1114 N_GEN 1035 КОМАНДА 06 30 00775 10775 ПБ ПРИС
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300077502200000
    emit_word(W_0526, f);
    // === SECTION: ВЫПР6 ===
    // --- WORD 0527 @ 011017 ---
// GENERATED/FROM-LST ovd.lst:1116 N_GEN 1036 КОМАНДА 06 22 01260 11260 ВЫПР6
// МОДА РАСЛО
// GENERATED/FROM-LST ovd.lst:1117 N_GEN 1037 КОМАНДА 04 34 00000 ПИО (М4)
// ПРИСВАИВАНИЕ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220126023400000
    emit_word(W_0527, f);
    // === SECTION: ВЫДТТ ===
    // --- WORD 0528 @ 011020 ---
// GENERATED/FROM-LST ovd.lst:1121 N_GEN 1039 КОМАНДА 06 010 1552 11552 ВЫДТТ СЧ
// СДКБ
// GENERATED/FROM-LST ovd.lst:1122 N_GEN 1040 КОМАНДА 00 036 0150  СДА   64+40
// COMMENT-SOURCE ovd.be:1034 БЛОК ВЫДАЧИ НА ТЕРМИНАЛ ПО ДИРЕКТИВЕ ПОЛЬЗОВАТЕЛЯ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010155200360150
    emit_word(W_0528, f);
    // --- WORD 0529 @ 011021 ---
// GENERATED/FROM-LST ovd.lst:1123 N_GEN 1041 КОМАНДА 06 012 1575 11575 НТЖ СИМВ
// GENERATED/FROM-LST ovd.lst:1124 N_GEN 1042 КОМАНДА 06 26 01023 11023 ПО СОХПЧ
// СОХР.ПОЗИЦ.ЧТЕНИЯ ДЛЯ НРКОД-А
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3012157532601023
    emit_word(W_0529, f);
    // --- WORD 0530 @ 011022 ---
// GENERATED/FROM-LST ovd.lst:1125 N_GEN 1043 КОМАНДА 01 24 00000  УИА   0(М1)
// GENERATED/FROM-LST ovd.lst:1126 N_GEN 1044 КОМАНДА 13 24 77720 УИА -48(М13)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0640000056477720
    emit_word(W_0530, f);
    // --- WORD 0531 @ 011023 ---
// GENERATED/FROM-LST ovd.lst:1128 N_GEN 1046 КОМАНДА 06 22 01107 11107 МОДА
// ВНПС
// GENERATED/FROM-LST ovd.lst:1129 N_GEN 1047 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220110752400000
    emit_word(W_0531, f);
    // --- WORD 0532 @ 011024 ---
// GENERATED/FROM-LST ovd.lst:1130 N_GEN 1048 КОМАНДА 06 22 01075 11075 МОДА ВИ
// GENERATED/FROM-LST ovd.lst:1131 N_GEN 1049 КОМАНДА 17 34 00000 ПИО (М17)
// ВЫДАЧА ИР-А
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220107577400000
    emit_word(W_0532, f);
    // --- WORD 0533 @ 011025 ---
// GENERATED/FROM-LST ovd.lst:1132 N_GEN 1050 КОМАНДА 06 045 0017  СЛИ   М17(М6)
// GENERATED/FROM-LST ovd.lst:1133 N_GEN 1051 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3045001777000000
    emit_word(W_0533, f);
    // === SECTION: НЕАД ===
    // --- WORD 0534 @ 011026 ---
// GENERATED/FROM-LST ovd.lst:1134 N_GEN 1052 КОМАНДА 16 25 77777 НЕАД СЛИА
// -1(М16) ВЫДАВАТЬ НЕ МАССИВ
// GENERATED/FROM-LST ovd.lst:1135 N_GEN 1053 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7257777700420016
    emit_word(W_0534, f);
    // --- WORD 0535 @ 011027 ---
// GENERATED/FROM-LST ovd.lst:1136 N_GEN 1054 КОМАНДА 06 26 01102 11102 ПО ВСЕМ
// ВЫДАТЬ ВСЕ ИР-Ы
// GENERATED/FROM-LST ovd.lst:1137 N_GEN 1055 КОМАНДА 00 012 0000  НТЖ   П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 20000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3260110200120513
    emit_word(W_0535, f);
    // --- WORD 0536 @ 011030 ---
// GENERATED/FROM-LST ovd.lst:1138 N_GEN 1056 КОМАНДА 06 26 01041 11041 ПО ВЫДРК
// GENERATED/FROM-LST ovd.lst:1139 N_GEN 1057 КОМАНДА 00 012 0161  НТЖ   Е2
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3260104100120161
    emit_word(W_0536, f);
    // --- WORD 0537 @ 011031 ---
// GENERATED/FROM-LST ovd.lst:1140 N_GEN 1058 КОМАНДА 10 24 00000 УИА 0(М10)
// ПРИЗН.СМ,РМР ДЛЯ НРКОДА
// GENERATED/FROM-LST ovd.lst:1141 N_GEN 1059 КОМАНДА 14 24 00000 УИА 0(М14)
// ПРИЗН.СМ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4240000062400000
    emit_word(W_0537, f);
    // --- WORD 0538 @ 011032 ---
// GENERATED/FROM-LST ovd.lst:1142 N_GEN 1060 КОМАНДА 06 26 01036 11036 ПО ВЫДСМ
// GENERATED/FROM-LST ovd.lst:1143 N_GEN 1061 КОМАНДА 14 24 00002 УИА 2(М14)
// ПРИЗН.РМР
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3260103662400002
    emit_word(W_0538, f);
    // --- WORD 0539 @ 011033 ---
// GENERATED/FROM-LST ovd.lst:1144 N_GEN 1062 КОМАНДА 06 22 01061 11061 МОДА РВВ
// GENERATED/FROM-LST ovd.lst:1145 N_GEN 1063 КОМАНДА 11 31 00000  ПВ    (М11)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220106147100000
    emit_word(W_0539, f);
    // --- WORD 0540 @ 011034 ---
// GENERATED/FROM-LST ovd.lst:1146 N_GEN 1064 КОМАНДА 06 22 01107 11107 МОДА
// ВНПС
// GENERATED/FROM-LST ovd.lst:1147 N_GEN 1065 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220110752400000
    emit_word(W_0540, f);
    // --- WORD 0541 @ 011035 ---
// GENERATED/FROM-LST ovd.lst:1148 N_GEN 1066 КОМАНДА 03 010 0002  СЧ    2(М3)
// GENERATED/FROM-LST ovd.lst:1149 N_GEN 1067 КОМАНДА 06 30 01101 11101 ПБ ВТТ2
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1410000233001101
    emit_word(W_0541, f);
    // === SECTION: ВЫДСМ ===
    // --- WORD 0542 @ 011036 ---
// GENERATED/FROM-LST ovd.lst:1150 N_GEN 1068 КОМАНДА 06 22 01061 11061 ВЫДСМ
// МОДА РВВ
// GENERATED/FROM-LST ovd.lst:1151 N_GEN 1069 КОМАНДА 11 31 00000 ПВ (М11) ВИД
// ВЫДАЧИ СМ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220106147100000
    emit_word(W_0542, f);
    // --- WORD 0543 @ 011037 ---
// GENERATED/FROM-LST ovd.lst:1152 N_GEN 1070 КОМАНДА 06 22 01107 11107 МОДА
// ВНПС
// GENERATED/FROM-LST ovd.lst:1153 N_GEN 1071 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220110752400000
    emit_word(W_0543, f);
    // --- WORD 0544 @ 011040 ---
// GENERATED/FROM-LST ovd.lst:1154 N_GEN 1072 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST ovd.lst:1155 N_GEN 1073 КОМАНДА 06 30 01101 11101 ПБ ВТТ2
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1410000033001101
    emit_word(W_0544, f);
    // === SECTION: ВЫДРК ===
    // --- WORD 0545 @ 011041 ---
// GENERATED/FROM-LST ovd.lst:1156 N_GEN 1074 КОМАНДА 03 010 0001 ВЫДРК СЧ 1(М3)
// GENERATED/FROM-LST ovd.lst:1157 N_GEN 1075 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1410000100360110
    emit_word(W_0545, f);
    // --- WORD 0546 @ 011042 ---
// GENERATED/FROM-LST ovd.lst:1158 N_GEN 1076 КОМАНДА 06 021 1524 11524 РЗБ КРК2
// GENERATED/FROM-LST ovd.lst:1159 N_GEN 1077 КОМАНДА 06 30 01112 11112 ПБ ВРК
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3021152433001112
    emit_word(W_0546, f);
    // === SECTION: ЗАПНО ===
    // --- WORD 0547 @ 011043 ---
// GENERATED/FROM-LST ovd.lst:1160 N_GEN 1078 КОМАНДА 07 22 0000 ЗАПНО МОДА
// ОШ-НРОТ(М7)
// GENERATED/FROM-LST ovd.lst:1161 N_GEN 1079 КОМАНДА 17 34 00000 ПИО (М17) НЕ
// АДРЕС
// GENERATED/FROM-LST/N2 L: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620026077400000
    emit_word(W_0547, f);
    // --- WORD 0548 @ 011044 ---
// GENERATED/FROM-LST ovd.lst:1162 N_GEN 1080 КОМАНДА 05 24 00001  УИА   1(М5)
// GENERATED/FROM-LST ovd.lst:1163 N_GEN 1081 КОМАНДА 07 30 0000 ПБ
// ВЫЗКОД-НРОТ(М7)
// GENERATED/FROM-LST/N2 R: +НРОТ/ВЫЗКОД=010262 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2640000137000262
    emit_word(W_0548, f);
    // === SECTION: СЧНОВ ===
    // --- WORD 0549 @ 011045 ---
// GENERATED/FROM-LST ovd.lst:1164 N_GEN 1082 КОМАНДА 05 24 00000 СЧНОВ УИА
// 0(М5) ПРИЗН.ЧТ-ЗП
// GENERATED/FROM-LST ovd.lst:1165 N_GEN 1083 КОМАНДА 07 22 0000 МОДА
// ВЫЗКОД-НРОТ(М7)
// GENERATED/FROM-LST/N2 R: +НРОТ/ВЫЗКОД=010262 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2640000036200262
    emit_word(W_0549, f);
    // --- WORD 0550 @ 011046 ---
// GENERATED/FROM-LST ovd.lst:1166 N_GEN 1084 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/FROM-LST ovd.lst:1167 N_GEN 1085 КОМАНДА 06 30 01444 11444 ПБ С
// ПРОГОН БУКВЫ Н
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4640000033001444
    emit_word(W_0550, f);
    // === SECTION: ВЫДАД ===
    // --- WORD 0551 @ 011047 ---
// GENERATED/FROM-LST ovd.lst:1168 N_GEN 1086 КОМАНДА 06 22 01061 11061 ВЫДАД
// МОДА РВВ
// GENERATED/FROM-LST ovd.lst:1169 N_GEN 1087 КОМАНДА 11 31 00000 ПВ (М11) ВИД
// ВЫДАЧИ МАССИВА
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220106147100000
    emit_word(W_0551, f);
    // --- WORD 0552 @ 011050 ---
// GENERATED/FROM-LST ovd.lst:1170 N_GEN 1088 КОМАНДА 14 25 77777  СЛИА  -1(М14)
// GENERATED/FROM-LST ovd.lst:1171 N_GEN 1089 КОМАНДА 06 045 0016  СЛИ   М16(М6)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6257777730450016
    emit_word(W_0552, f);
    // --- WORD 0553 @ 011051 ---
// GENERATED/FROM-LST ovd.lst:1172 N_GEN 1090 КОМАНДА 02 24 77770  УИА   -8(М2)
// GENERATED/FROM-LST ovd.lst:1173 N_GEN 1091 КОМАНДА 03 010 0000 СЧ ТЕРЕЗА(М3)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1247777014100075
    emit_word(W_0553, f);
    // --- WORD 0554 @ 011052 ---
// GENERATED/FROM-LST ovd.lst:1174 N_GEN 1092 КОМАНДА 00 011 0000  И     ШКОТЛ
// GENERATED/FROM-LST ovd.lst:1175 N_GEN 1093 КОМАНДА 00 011 0000  И     ШКВИД
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКОТЛ=077002 +extra 10000
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКВИД=077206 +extra 10000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0111700201117206
    emit_word(W_0554, f);
    // --- WORD 0555 @ 011053 ---
// GENERATED/FROM-LST ovd.lst:1176 N_GEN 1094 КОМАНДА 06 26 01055 11055 ПО
// ВЫДАДР НЕ VIDЕОТОN
// GENERATED/FROM-LST ovd.lst:1177 N_GEN 1095 КОМАНДА 02 24 77765 УИА -11(М2)
// ДРУГИЕ РАЗМЕРЫ МАССИВА
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3260105512477765
    emit_word(W_0555, f);
    // --- WORD 0556 @ 011054 ---
// GENERATED/FROM-LST ovd.lst:1178 N_GEN 1096 КОМАНДА 16 25 00005  СЛИА  5(М16)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7250000502200000
    emit_word(W_0556, f);
    // === SECTION: ВЫДАДР ===
    // --- WORD 0557 @ 011055 ---
// GENERATED/FROM-LST ovd.lst:1180 N_GEN 1097 КОМАНДА 00 042 0002 ВЫДАДР СЧИ М2
// ДЛИНА МАССИВА *
// GENERATED/FROM-LST ovd.lst:1181 N_GEN 1098 КОМАНДА 06 000 1575 11575 ЗП СИМВ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000230001575
    emit_word(W_0557, f);
    // --- WORD 0558 @ 011056 ---
// GENERATED/FROM-LST ovd.lst:1182 N_GEN 1099 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST ovd.lst:1183 N_GEN 1100 КОМАНДА 16 006 1556 ВЧОБ
// МАХДВ-ОВД(М16)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001470061556
    emit_word(W_0558, f);
    // --- WORD 0559 @ 011057 ---
// GENERATED/FROM-LST ovd.lst:1186 N_GEN 1101 КОМАНДА 06 27 01105 11105 ПЕ ВТТ
// ДИАПАЗОН В РАЗРЕШЕННЫХ ПРЕДЕЛАХ
// GENERATED/FROM-LST ovd.lst:1187 N_GEN 1102 КОМАНДА 16 010 1556 СЧ
// МАХДВ-ОВД(М16) ДИАПАЗОН > ДОПУСТИМОГО
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3270110570101556
    emit_word(W_0559, f);
    // --- WORD 0560 @ 011060 ---
// GENERATED/FROM-LST ovd.lst:1188 N_GEN 1103 КОМАНДА 00 040 0014 УИ М14
// УСТАНОВКА МАХ ЗНАЧЕНИЯ
// GENERATED/FROM-LST ovd.lst:1189 N_GEN 1104 КОМАНДА 06 30 01105 11105 ПБ ВТТ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001433001105
    emit_word(W_0560, f);
    // === SECTION: РВВ ===
    // --- WORD 0561 @ 011061 ---
// GENERATED/FROM-LST ovd.lst:1190 N_GEN 1105 КОМАНДА 16 24 00000 РВВ УИА (М16)
// РАСШИФРОВКА ВИДА ВЫДАЧИ
// GENERATED/FROM-LST ovd.lst:1191 N_GEN 1106 КОМАНДА 06 010 1552 11552 СЧ СДКБ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000030101552
    emit_word(W_0561, f);
    // --- WORD 0562 @ 011062 ---
// GENERATED/FROM-LST ovd.lst:1192 N_GEN 1107 КОМАНДА 06 22 00172 10172 МОДА РШК
// GENERATED/FROM-LST ovd.lst:1193 N_GEN 1108 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220017253100000
    emit_word(W_0562, f);
    // --- WORD 0563 @ 011063 ---
// GENERATED/FROM-LST ovd.lst:1194 N_GEN 1109 КОМАНДА 16 22 00000  МОДА  (М16)
// GENERATED/FROM-LST ovd.lst:1195 N_GEN 1110 КОМАНДА 06 30 01064 11064 ПБ РВВ1
// НА ПЕРЕКЛЮЧАТЕЛЬ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7220000033001064
    emit_word(W_0563, f);
    // === SECTION: РВВ1 ===
    // --- WORD 0564 @ 011064 ---
// GENERATED/FROM-LST ovd.lst:1196 N_GEN 1111 КОМАНДА 05 24 01165 РВВ1 УИА
// БРС-ОВД(М5)
// GENERATED/FROM-LST ovd.lst:1197 N_GEN 1112 КОМАНДА 06 30 01072 11072 ПБ РВВ2
// СОNSТ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2640116533001072
    emit_word(W_0564, f);
    // --- WORD 0565 @ 011065 ---
// GENERATED/FROM-LST ovd.lst:1198 N_GEN 1113 КОМАНДА 05 24 01117 УИА
// БРЧ-ОВД(М5)
// GENERATED/FROM-LST ovd.lst:1199 N_GEN 1114 КОМАНДА 06 30 01072 11072 ПБ РВВ2
// ЧИСЛА
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2640111733001072
    emit_word(W_0565, f);
    // --- WORD 0566 @ 011066 ---
// GENERATED/FROM-LST ovd.lst:1200 N_GEN 1115 КОМАНДА 05 24 01227 УИА
// БЦИ-ОВД(М5)
// GENERATED/FROM-LST ovd.lst:1201 N_GEN 1116 КОМАНДА 06 30 01072 11072 ПБ РВВ2
// БЦ-ИНФОРМАЦИЯ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2640122733001072
    emit_word(W_0566, f);
    // --- WORD 0567 @ 011067 ---
// GENERATED/FROM-LST ovd.lst:1202 N_GEN 1117 КОМАНДА 05 24 01203 УИА
// БРК-ОВД(М5)
// GENERATED/FROM-LST ovd.lst:1203 N_GEN 1118 КОМАНДА 06 30 01072 11072 ПБ РВВ2
// КОМАНДЫ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2640120333001072
    emit_word(W_0567, f);
    // --- WORD 0568 @ 011070 ---
// GENERATED/FROM-LST ovd.lst:1204 N_GEN 1119 КОМАНДА 05 24 01165 УИА
// БРС-ОВД(М5) СОNSТ
// GENERATED/FROM-LST ovd.lst:1205 N_GEN 1120 КОМАНДА 06 30 01072 11072 ПБ РВВ2
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2640116533001072
    emit_word(W_0568, f);
    // --- WORD 0569 @ 011071 ---
// GENERATED/FROM-LST ovd.lst:1206 N_GEN 1121 КОМАНДА 06 30 01045 11045 ПБ СЧНОВ
// ЧТЕНИЕ ПО-НОВОМУ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300104502200000
    emit_word(W_0569, f);
    // === SECTION: РВВ2 ===
    // --- WORD 0570 @ 011072 ---
// GENERATED/FROM-LST ovd.lst:1208 N_GEN 1122 КОМАНДА 06 045 0005 РВВ2 СЛИ
// М5(М6) ВЫХОД
// GENERATED/FROM-LST ovd.lst:1209 N_GEN 1123 КОМАНДА 11 30 00000  ПБ    (М11)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3045000547000000
    emit_word(W_0570, f);
    // === SECTION: ВТТ1 ===
    // --- WORD 0571 @ 011073 ---
// GENERATED/FROM-LST ovd.lst:1210 N_GEN 1124 КОМАНДА 06 22 01105 11105 ВТТ1
// МОДА ВТТ М12:= ВЫХОД ИЗ БЛОКОВ РАСПАКОВКИ
// GENERATED/FROM-LST ovd.lst:1211 N_GEN 1125 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220110552400000
    emit_word(W_0571, f);
    // --- WORD 0572 @ 011074 ---
// GENERATED/FROM-LST ovd.lst:1212 N_GEN 1126 КОМАНДА 06 22 01077 11077 МОДА НЕИ
// GENERATED/FROM-LST ovd.lst:1213 N_GEN 1127 КОМАНДА 05 35 00000 ПИНО (М5)
// ВЫДАЧА МАССИВА
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220107727500000
    emit_word(W_0572, f);
    // === SECTION: ВИ ===
    // --- WORD 0573 @ 011075 ---
// GENERATED/FROM-LST ovd.lst:1214 N_GEN 1128 КОМАНДА 03 22 00007 ВИ МОДА 7(М3)
// ВЫДАЧА ИНДЕКСОВ
// GENERATED/FROM-LST ovd.lst:1215 N_GEN 1129 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1620000740100000
    emit_word(W_0573, f);
    // --- WORD 0574 @ 011076 ---
// GENERATED/FROM-LST ovd.lst:1216 N_GEN 1130 КОМАНДА 10 25 77777  СЛИА  -1(М10)
// GENERATED/FROM-LST ovd.lst:1217 N_GEN 1131 КОМАНДА 06 30 01111 11111 ПБ БРИ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4257777733001111
    emit_word(W_0574, f);
    // === SECTION: НЕИ ===
    // --- WORD 0575 @ 011077 ---
// GENERATED/FROM-LST ovd.lst:1218 N_GEN 1132 КОМАНДА 00 24 02000 НЕИ УИА ’2000’
// ВЫБОРКА ОЧЕРЕДНОГО СЛОВА
// GENERATED/FROM-LST ovd.lst:1219 N_GEN 1133 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200040100000
    emit_word(W_0575, f);
    // --- WORD 0576 @ 011100 ---
// GENERATED/FROM-LST ovd.lst:1220 N_GEN 1134 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ovd.lst:1221 N_GEN 1135 КОМАНДА 10 25 00001  СЛИА  1(М10)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000342500001
    emit_word(W_0576, f);
    // === SECTION: ВТТ2 ===
    // --- WORD 0577 @ 011101 ---
// GENERATED/FROM-LST ovd.lst:1222 N_GEN 1136 КОМАНДА 06 000 1570 11570 ВТТ2 ЗП
// R R:= <СЛОВО>
// GENERATED/FROM-LST ovd.lst:1223 N_GEN 1137 КОМАНДА 05 30 00000 ПБ (М5) НА
// БЛОКИ РАСПАКОВКИ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000157027000000
    emit_word(W_0577, f);
    // === SECTION: ВСЕМ ===
    // --- WORD 0578 @ 011102 ---
// GENERATED/FROM-LST ovd.lst:1224 N_GEN 1138 КОМАНДА 14 24 77761 ВСЕМ УИА
// -15(М14) ВЫДАЧА ВСЕХ ИР-ОВ
// GENERATED/FROM-LST ovd.lst:1225 N_GEN 1139 КОМАНДА 10 24 00016  УИА   14(М10)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6247776142400016
    emit_word(W_0578, f);
    // --- WORD 0579 @ 011103 ---
// GENERATED/FROM-LST ovd.lst:1226 N_GEN 1140 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST ovd.lst:1227 N_GEN 1141 КОМАНДА 01 24 00001  УИА   1(М1)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2640000006400001
    emit_word(W_0579, f);
    // --- WORD 0580 @ 011104 ---
// GENERATED/FROM-LST ovd.lst:1228 N_GEN 1142 КОМАНДА 06 010 1532 11532 СЧ ВСЕПР
// GENERATED/FROM-LST ovd.lst:1229 N_GEN 1143 КОМАНДА 06 000 1577 11577 ЗП БУФТТ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010153230001577
    emit_word(W_0580, f);
    // === SECTION: ВТТ ===
    // --- WORD 0581 @ 011105 ---
// GENERATED/FROM-LST ovd.lst:1230 N_GEN 1144 КОМАНДА 06 22 01073 11073 ВТТ МОДА
// ВТТ1
// GENERATED/FROM-LST ovd.lst:1231 N_GEN 1145 КОМАНДА 14 37 00000 ЦИКЛ (М14)
// ВЫДАЧА МАССИВА НЕ КОНЧИЛАСЬ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220107363700000
    emit_word(W_0581, f);
    // --- WORD 0582 @ 011106 ---
// GENERATED/FROM-LST ovd.lst:1232 N_GEN 1146 КОМАНДА 07 22 0000 МОДА
// ДВ-НРОТ(М7)
// GENERATED/FROM-LST ovd.lst:1233 N_GEN 1147 КОМАНДА 01 34 00000 ПИО (М1)
// ДИРЕКТИВУ ВЫПОЛНИЛИ
// GENERATED/FROM-LST/N2 L: +НРОТ/ОТКПР=010230 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620023007400000
    emit_word(W_0582, f);
    // === SECTION: ВНПС ===
    // --- WORD 0583 @ 011107 ---
// GENERATED/FROM-LST ovd.lst:1234 N_GEN 1148 КОМАНДА 01 25 77777 ВНПС СЛИА
// -1(М1) ВЫДАЧА НЕ ПОЛНОЙ СТРОКИ
// GENERATED/FROM-LST ovd.lst:1235 N_GEN 1149 КОМАНДА 07 22 0000 МОДА
// ДВ-НРОТ(М7)
// GENERATED/FROM-LST/N2 R: +НРОТ/ОТКПР=010230 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0657777736200230
    emit_word(W_0583, f);
    // --- WORD 0584 @ 011110 ---
// GENERATED/FROM-LST ovd.lst:1236 N_GEN 1150 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/FROM-LST ovd.lst:1237 N_GEN 1151 КОМАНДА 06 30 01231 11231 ПБ ТТ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4640000033001231
    emit_word(W_0584, f);
    // === SECTION: БРИ ===
    // --- WORD 0585 @ 011111 ---
// GENERATED/FROM-LST ovd.lst:1238 N_GEN 1152 КОМАНДА 00 036 0037 БРИ СДА 64-33
// РАСПАКОВКА ИР-А
// GENERATED/FROM-LST ovd.lst:1239 N_GEN 1153 КОМАНДА 06 021 1524 11524 РЗБ КРК2
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036003730211524
    emit_word(W_0585, f);
    // === SECTION: ВРК ===
    // --- WORD 0586 @ 011112 ---
// GENERATED/FROM-LST ovd.lst:1240 N_GEN 1154 КОМАНДА 00 015 0000 ВРК ИЛИ Е44П41
// GENERATED/FROM-LST ovd.lst:1241 N_GEN 1155 КОМАНДА 06 22 01577 11577 МОДА
// БУФТТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е44П41=000167 +extra 50000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015016732201577
    emit_word(W_0586, f);
    // --- WORD 0587 @ 011113 ---
// GENERATED/FROM-LST ovd.lst:1242 N_GEN 1156 КОМАНДА 01 000 0000  ЗП    (М1)
// GENERATED/FROM-LST ovd.lst:1243 N_GEN 1157 КОМАНДА 01 25 00001  СЛИА  1(М1)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400000006500001
    emit_word(W_0587, f);
    // === SECTION: ВС8 ===
    // --- WORD 0588 @ 011114 ---
// GENERATED/FROM-LST ovd.lst:1244 N_GEN 1158 КОМАНДА 00 042 0001 ВС8 СЧИ М1
// СТРОКА ИЗ 8 СЛОВ
// GENERATED/FROM-LST ovd.lst:1245 N_GEN 1159 КОМАНДА 00 012 0157  НТЖ   Е4
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000100120157
    emit_word(W_0588, f);
    // --- WORD 0589 @ 011115 ---
// GENERATED/FROM-LST ovd.lst:1246 N_GEN 1160 КОМАНДА 12 27 00000  ПЕ    (М12)
// GENERATED/FROM-LST ovd.lst:1247 N_GEN 1161 КОМАНДА 01 25 77777  СЛИА  -1(М1)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5270000006577777
    emit_word(W_0589, f);
    // --- WORD 0590 @ 011116 ---
// GENERATED/FROM-LST ovd.lst:1248 N_GEN 1162 КОМАНДА 12 044 0011 УИИ М11(М12)
// GENERATED/FROM-LST ovd.lst:1251 N_GEN 1163 КОМАНДА 06 30 01231 11231 ПБ ТТ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5044001133001231
    emit_word(W_0590, f);
    // === SECTION: БРЧ ===
    // --- WORD 0591 @ 011117 ---
// GENERATED/FROM-LST ovd.lst:1252 N_GEN 1164 КОМАНДА 16 24 00017 БРЧ УИА
// 15(М16)
// GENERATED/FROM-LST ovd.lst:1253 N_GEN 1165 КОМАНДА 06 22 01122 11122 МОДА
// БРЧ1
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240001732201122
    emit_word(W_0591, f);
    // --- WORD 0592 @ 011120 ---
// GENERATED/FROM-LST ovd.lst:1254 N_GEN 1166 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/FROM-LST ovd.lst:1255 N_GEN 1167 КОМАНДА 17 24 77775  УИА   -3(М17)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4640000076477775
    emit_word(W_0592, f);
    // === SECTION: БРЧ2 ===
    // --- WORD 0593 @ 011121 ---
// GENERATED/FROM-LST ovd.lst:1256 N_GEN 1168 КОМАНДА 00 042 0016 БРЧ2 СЧИ М16
// ЗАНЕСЕНИЕ СИМВОЛА (М16)
// GENERATED/FROM-LST ovd.lst:1257 N_GEN 1169 КОМАНДА 06 30 01173 11173 ПБ ЗС
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001633001173
    emit_word(W_0593, f);
    // === SECTION: БРЧ1 ===
    // --- WORD 0594 @ 011122 ---
// GENERATED/FROM-LST ovd.lst:1258 N_GEN 1170 КОМАНДА 06 22 01121 11121 БРЧ1
// МОДА БРЧ2
// GENERATED/FROM-LST ovd.lst:1259 N_GEN 1171 КОМАНДА 17 37 00000 ЦИКЛ (М17)
// ЗАПИСЬ 4-Х ПРОБЕЛОВ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220112177700000
    emit_word(W_0594, f);
    // --- WORD 0595 @ 011123 ---
// GENERATED/FROM-LST ovd.lst:1260 N_GEN 1172 КОМАНДА 06 010 1570 11570  СЧ    R
// GENERATED/FROM-LST ovd.lst:1261 N_GEN 1173 КОМАНДА 00 011 0112  И     Е41
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157000110112
    emit_word(W_0595, f);
    // --- WORD 0596 @ 011124 ---
// GENERATED/FROM-LST ovd.lst:1262 N_GEN 1174 КОМАНДА 06 26 01125 11125 ПО БРЧ3А
// ЧИСЛО R>0
// GENERATED/FROM-LST ovd.lst:1263 N_GEN 1175 КОМАНДА 16 24 00013 УИА 11(М16)
// М16:=МИНУС
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3260112572400013
    emit_word(W_0596, f);
    // === SECTION: БРЧ3А ===
    // --- WORD 0597 @ 011125 ---
// GENERATED/FROM-LST ovd.lst:1264 N_GEN 1176 КОМАНДА 11 25 00004 БРЧ3А СЛИА
// БРЧ3-БРЧ1(М11)
// GENERATED/FROM-LST ovd.lst:1265 N_GEN 1177 КОМАНДА 06 30 01121 11121 ПБ БРЧ2
// ЗАПИСЬ ЗНАКА ЧИСЛА
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4650000433001121
    emit_word(W_0597, f);
    // === SECTION: БРЧ3 ===
    // --- WORD 0598 @ 011126 ---
// GENERATED/FROM-LST ovd.lst:1266 N_GEN 1178 КОМАНДА 06 010 1570 11570 БРЧ3 СЧ
// R НОРМАЛИЗАЦИЯ |R|
// GENERATED/FROM-LST ovd.lst:1267 N_GEN 1179 КОМАНДА 00 037 0040 РЖА ’40’
// БЛОКИРОВКА АВОСТА
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157000370040
    emit_word(W_0598, f);
    // --- WORD 0599 @ 011127 ---
// GENERATED/FROM-LST ovd.lst:1268 N_GEN 1180 КОМАНДА 00 007 0000  ВЧАБ
// GENERATED/FROM-LST ovd.lst:1269 N_GEN 1181 КОМАНДА 00 037 0004 РЖА 4
// ЛОГИЧЕСКАЯ ГР.
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0007000000370004
    emit_word(W_0599, f);
    // --- WORD 0600 @ 011130 ---
// GENERATED/FROM-LST ovd.lst:1270 N_GEN 1182 КОМАНДА 15 24 77767  УИА   -9(М15)
// GENERATED/FROM-LST ovd.lst:1271 N_GEN 1183 КОМАНДА 11 25 00017 СЛИА
// БРЧ7-БРЧ3(М11)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6647776746500017
    emit_word(W_0600, f);
    // --- WORD 0601 @ 011131 ---
// GENERATED/FROM-LST ovd.lst:1272 N_GEN 1184 КОМАНДА 06 26 01142 11142 ПО БРЧ6
// R=0
// GENERATED/FROM-LST ovd.lst:1273 N_GEN 1185 КОМАНДА 17 24 00001 УИА 1(М17)
// М17:=1
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3260114276400001
    emit_word(W_0601, f);
    // === SECTION: БРЧ4 ===
    // --- WORD 0602 @ 011132 ---
// GENERATED/FROM-LST ovd.lst:1274 N_GEN 1186 КОМАНДА 06 000 1570 11570 БРЧ4 ЗП
// R
// GENERATED/FROM-LST ovd.lst:1275 N_GEN 1187 КОМАНДА 06 005 1530 11530 ВЧ Ч10Д
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000157030051530
    emit_word(W_0602, f);
    // --- WORD 0603 @ 011133 ---
// GENERATED/FROM-LST ovd.lst:1276 N_GEN 1188 КОМАНДА 06 27 01136 11136 ПЕ БРЧ5
// R<10
// GENERATED/FROM-LST ovd.lst:1277 N_GEN 1189 КОМАНДА 17 25 00012 СЛИА 10(М17)
// М17:=М17+10
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3270113676500012
    emit_word(W_0603, f);
    // --- WORD 0604 @ 011134 ---
// GENERATED/FROM-LST ovd.lst:1278 N_GEN 1190 КОМАНДА 06 010 1570 11570  СЧ    R
// GENERATED/FROM-LST ovd.lst:1279 N_GEN 1191 КОМАНДА 06 017 1531 11531 УМН
// Ч10М10
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157030171531
    emit_word(W_0604, f);
    // --- WORD 0605 @ 011135 ---
// GENERATED/FROM-LST ovd.lst:1280 N_GEN 1192 КОМАНДА 06 30 01132 11132 ПБ БРЧ4
// R:=R∧Е-10
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300113202200000
    emit_word(W_0605, f);
    // === SECTION: БРЧ5 ===
    // --- WORD 0606 @ 011136 ---
// GENERATED/FROM-LST ovd.lst:1282 N_GEN 1193 КОМАНДА 06 010 1570 11570 БРЧ5 СЧ
// R
// GENERATED/FROM-LST ovd.lst:1283 N_GEN 1194 КОМАНДА 00 005 0000  ВЧ    Ч1Д
// GENERATED/FROM-LST/N2 R: +ДИСП70/Ч1Д=000245 +extra 50000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3010157000050245
    emit_word(W_0606, f);
    // --- WORD 0607 @ 011137 ---
// GENERATED/FROM-LST ovd.lst:1284 N_GEN 1195 КОМАНДА 06 26 01142 11142 ПО БРЧ6
// R≥1
// GENERATED/FROM-LST ovd.lst:1285 N_GEN 1196 КОМАНДА 17 25 77777 СЛИА -1(М17)
// М17:=М17-1
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3260114276577777
    emit_word(W_0607, f);
    // --- WORD 0608 @ 011140 ---
// GENERATED/FROM-LST ovd.lst:1286 N_GEN 1197 КОМАНДА 06 010 1570 11570  СЧ    R
// GENERATED/FROM-LST ovd.lst:1287 N_GEN 1198 КОМАНДА 06 017 1530 11530 УМН Ч10Д
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157030171530
    emit_word(W_0608, f);
    // --- WORD 0609 @ 011141 ---
// GENERATED/FROM-LST ovd.lst:1288 N_GEN 1199 КОМАНДА 06 000 1570 11570  ЗП    R
// GENERATED/FROM-LST ovd.lst:1289 N_GEN 1200 КОМАНДА 06 30 01136 11136 ПБ БРЧ5
// R:=R∧10
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000157033001136
    emit_word(W_0609, f);
    // === SECTION: БРЧ6 ===
    // --- WORD 0610 @ 011142 ---
// GENERATED/FROM-LST ovd.lst:1290 N_GEN 1201 КОМАНДА 00 037 0003 БРЧ6 РЖА 3
// ПЕРЕВОД МАНТИССЫ -10 ЦИФР
// GENERATED/FROM-LST ovd.lst:1291 N_GEN 1202 КОМАНДА 06 010 1570 11570  СЧ    R
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0037000330101570
    emit_word(W_0610, f);
    // --- WORD 0611 @ 011143 ---
// GENERATED/FROM-LST ovd.lst:1292 N_GEN 1203 КОМАНДА 00 004 0000  СЛ    ПЕ64
// GENERATED/FROM-LST ovd.lst:1293 N_GEN 1204 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЭК9=000203 +extra 40000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0004020300110436
    emit_word(W_0611, f);
    // --- WORD 0612 @ 011144 ---
// GENERATED/FROM-LST ovd.lst:1294 N_GEN 1205 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST ovd.lst:1295 N_GEN 1206 КОМАНДА 06 30 01173 11173 ПБ ЗС
// ЗАПИСЬ ЦИФРЫ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001633001173
    emit_word(W_0612, f);
    // === SECTION: БРЧ7 ===
    // --- WORD 0613 @ 011145 ---
// GENERATED/FROM-LST ovd.lst:1296 N_GEN 1207 КОМАНДА 00 042 0016 БРЧ7 СЧИ М16
// GENERATED/FROM-LST ovd.lst:1297 N_GEN 1208 КОМАНДА 00 015 0000  ИЛИ   ПЕ64
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЭК9=000203 +extra 50000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001600150203
    emit_word(W_0613, f);
    // --- WORD 0614 @ 011146 ---
// GENERATED/FROM-LST ovd.lst:1298 N_GEN 1209 КОМАНДА 00 037 0000  РЖА   0
// GENERATED/FROM-LST ovd.lst:1299 N_GEN 1210 КОМАНДА 06 006 1570 11570  ВЧОБ  R
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0037000030061570
    emit_word(W_0614, f);
    // --- WORD 0615 @ 011147 ---
// GENERATED/FROM-LST ovd.lst:1300 N_GEN 1211 КОМАНДА 06 017 1530 11530 УМН Ч10Д
// GENERATED/FROM-LST ovd.lst:1301 N_GEN 1212 КОМАНДА 06 000 1570 11570  ЗП    R
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3017153030001570
    emit_word(W_0615, f);
    // --- WORD 0616 @ 011150 ---
// GENERATED/FROM-LST ovd.lst:1302 N_GEN 1213 КОМАНДА 06 22 01142 11142 МОДА
// БРЧ6
// GENERATED/FROM-LST ovd.lst:1303 N_GEN 1214 КОМАНДА 15 37 00000 ЦИКЛ (М15) ЗА
// ОЧЕРЕДНОЙ ЦИФРОЙ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220114267700000
    emit_word(W_0616, f);
    // --- WORD 0617 @ 011151 ---
// GENERATED/FROM-LST ovd.lst:1304 N_GEN 1215 КОМАНДА 16 24 00012 УИА 10(М16)
// М16:=ПЛЮС
// GENERATED/FROM-LST ovd.lst:1305 N_GEN 1216 КОМАНДА 11 25 00012 СЛИА
// БРЧ8А-БРЧ7(М11)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240001246500012
    emit_word(W_0617, f);
    // --- WORD 0618 @ 011152 ---
// GENERATED/FROM-LST ovd.lst:1306 N_GEN 1217 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/FROM-LST ovd.lst:1307 N_GEN 1218 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0037000300420017
    emit_word(W_0618, f);
    // --- WORD 0619 @ 011153 ---
// GENERATED/FROM-LST ovd.lst:1308 N_GEN 1219 КОМАНДА 00 011 0155  И     Е6
// GENERATED/FROM-LST ovd.lst:1309 N_GEN 1220 КОМАНДА 06 26 01121 11121 ПО БРЧ2
// ПОРЯДОК>0
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011015532601121
    emit_word(W_0619, f);
    // --- WORD 0620 @ 011154 ---
// GENERATED/FROM-LST ovd.lst:1310 N_GEN 1221 КОМАНДА 16 24 00013 УИА 11(М16)
// М16:=МИНУС
// GENERATED/FROM-LST ovd.lst:1311 N_GEN 1222 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240001300420017
    emit_word(W_0620, f);
    // --- WORD 0621 @ 011155 ---
// GENERATED/FROM-LST ovd.lst:1312 N_GEN 1223 КОМАНДА 00 012 0000  НТЖ   П77777
// GENERATED/FROM-LST ovd.lst:1313 N_GEN 1224 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 20000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012016600400017
    emit_word(W_0621, f);
    // --- WORD 0622 @ 011156 ---
// GENERATED/FROM-LST ovd.lst:1316 N_GEN 1225 КОМАНДА 17 25 00001  СЛИА  1(М17)
// GENERATED/FROM-LST ovd.lst:1317 N_GEN 1226 КОМАНДА 06 30 01121 11121 ПБ БРЧ2
// ЗАПИСЬ МИНУСА
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7650000133001121
    emit_word(W_0622, f);
    // === SECTION: БРЧ8А ===
    // --- WORD 0623 @ 011157 ---
// GENERATED/FROM-LST ovd.lst:1318 N_GEN 1227 КОМАНДА 17 044 0016 БРЧ8А УИИ
// М16(М17) ПОЛУЧЕНИЕ 1-ОЙ ЦИФРЫ ПОРЯДКА
// GENERATED/FROM-LST ovd.lst:1319 N_GEN 1228 КОМАНДА 16 25 77766 СЛИА -10(М16)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7444001672577766
    emit_word(W_0623, f);
    // --- WORD 0624 @ 011160 ---
// GENERATED/FROM-LST ovd.lst:1320 N_GEN 1229 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST ovd.lst:1321 N_GEN 1230 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001600360104
    emit_word(W_0624, f);
    // --- WORD 0625 @ 011161 ---
// GENERATED/FROM-LST ovd.lst:1322 N_GEN 1231 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST ovd.lst:1323 N_GEN 1232 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011016200120162
    emit_word(W_0625, f);
    // --- WORD 0626 @ 011162 ---
// GENERATED/FROM-LST ovd.lst:1324 N_GEN 1233 КОМАНДА 06 27 01163 11163 ПЕ БРЧ9
// ПОРЯДОК ≥10
// GENERATED/FROM-LST ovd.lst:1325 N_GEN 1234 КОМАНДА 16 25 00012  СЛИА  10(М16)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3270116372500012
    emit_word(W_0626, f);
    // === SECTION: БРЧ9 ===
    // --- WORD 0627 @ 011163 ---
// GENERATED/FROM-LST ovd.lst:1326 N_GEN 1235 КОМАНДА 06 22 01173 11173 БРЧ9
// МОДА ЗС ЗАПИСЬ 1-Й ЦИФРЫ ПОРЯДКА
// GENERATED/FROM-LST ovd.lst:1327 N_GEN 1236 КОМАНДА 11 31 00000  ПВ    (М11)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220117347100000
    emit_word(W_0627, f);
    // --- WORD 0628 @ 011164 ---
// GENERATED/FROM-LST ovd.lst:1328 N_GEN 1237 КОМАНДА 12 044 0011 УИИ М11(М12)
// М11:=ВЫХОД
// GENERATED/FROM-LST ovd.lst:1329 N_GEN 1238 КОМАНДА 06 30 01121 11121 ПБ БРЧ2
// ЗАПИСЬ 2-Й ЦИФРЫ ПОРЯДКА
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5044001133001121
    emit_word(W_0628, f);
    // === SECTION: БРС ===
    // --- WORD 0629 @ 011165 ---
// GENERATED/FROM-LST ovd.lst:1330 N_GEN 1239 КОМАНДА 17 24 77760 БРС УИА
// -16(М17) БЛОК РАСПАКОВКИ СОNSТАNТ
// GENERATED/FROM-LST ovd.lst:1331 N_GEN 1240 КОМАНДА 00 010 0000  СЧ    П17
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7647776000100436
    emit_word(W_0629, f);
    // --- WORD 0630 @ 011166 ---
// GENERATED/FROM-LST ovd.lst:1332 N_GEN 1241 КОМАНДА 06 22 01173 11173 МОДА ЗС
// GENERATED/FROM-LST ovd.lst:1333 N_GEN 1242 КОМАНДА 11 31 00000 ПВ (М11)
// ЗАПИСЬ ПРОБЕЛА
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220117347100000
    emit_word(W_0630, f);
    // --- WORD 0631 @ 011167 ---
// GENERATED/FROM-LST ovd.lst:1334 N_GEN 1243 КОМАНДА 06 010 1570 11570 СЧ R
// ВЫДЕЛЕНИЕ ЦИФРЫ
// GENERATED/FROM-LST ovd.lst:1335 N_GEN 1244 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157000360075
    emit_word(W_0631, f);
    // --- WORD 0632 @ 011170 ---
// GENERATED/FROM-LST ovd.lst:1336 N_GEN 1245 КОМАНДА 06 000 1570 11570  ЗП    R
// GENERATED/FROM-LST ovd.lst:1337 N_GEN 1246 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000157000310000
    emit_word(W_0632, f);
    // --- WORD 0633 @ 011171 ---
// GENERATED/FROM-LST ovd.lst:1338 N_GEN 1247 КОМАНДА 06 22 01173 11173 МОДА ЗС
// GENERATED/FROM-LST ovd.lst:1339 N_GEN 1248 КОМАНДА 17 37 00000 ЦИКЛ (М17)
// ЗАПИСЬ ЦИФРЫ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220117377700000
    emit_word(W_0633, f);
    // --- WORD 0634 @ 011172 ---
// GENERATED/FROM-LST ovd.lst:1340 N_GEN 1249 КОМАНДА 12 044 0011 УИИ М11(М12)
// М11:=ВЫХОД
// GENERATED/FROM-LST ovd.lst:1341 N_GEN 1250 КОМАНДА 00 010 0000  СЧ    П17
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5044001100100436
    emit_word(W_0634, f);
    // === SECTION: ЗС ===
    // --- WORD 0635 @ 011173 ---
// GENERATED/FROM-LST ovd.lst:1342 N_GEN 1251 КОМАНДА 13 25 00010 ЗС СЛИА 8(М13)
// ЗАНЕСЕНИЕ СИМВОЛА НА БУФЕР (М1,М13)
// GENERATED/FROM-LST ovd.lst:1343 N_GEN 1252 КОМАНДА 13 036 0100  СДА   64(М13)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5650001054360100
    emit_word(W_0635, f);
    // --- WORD 0636 @ 011174 ---
// GENERATED/FROM-LST ovd.lst:1344 N_GEN 1253 КОМАНДА 06 22 01577 11577 МОДА
// БУФТТ
// GENERATED/FROM-LST ovd.lst:1345 N_GEN 1254 КОМАНДА 01 015 0000  ИЛИ   (М1)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220157704150000
    emit_word(W_0636, f);
    // === SECTION: ЗС1 ===
    // --- WORD 0637 @ 011175 ---
// GENERATED/FROM-LST ovd.lst:1346 N_GEN 1255 КОМАНДА 06 22 01577 11577 ЗС1 МОДА
// БУФТТ
// GENERATED/FROM-LST ovd.lst:1347 N_GEN 1256 КОМАНДА 01 000 0000  ЗП    (М1)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220157704000000
    emit_word(W_0637, f);
    // --- WORD 0638 @ 011176 ---
// GENERATED/FROM-LST ovd.lst:1348 N_GEN 1257 КОМАНДА 11 22 00000  МОДА  (М11)
// GENERATED/FROM-LST ovd.lst:1349 N_GEN 1258 КОМАНДА 13 35 00000 ПИНО (М13)
// ВЫХОД - НЕПОЛНОЕ СЛОВО
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4620000057500000
    emit_word(W_0638, f);
    // --- WORD 0639 @ 011177 ---
// GENERATED/FROM-LST ovd.lst:1350 N_GEN 1259 КОМАНДА 13 24 77720 УИА -48(М13)
// СЛОВО ЗАПОЛНИЛОСЬ
// GENERATED/FROM-LST ovd.lst:1351 N_GEN 1260 КОМАНДА 01 25 00001  СЛИА  1(М1)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5647772006500001
    emit_word(W_0639, f);
    // --- WORD 0640 @ 011200 ---
// GENERATED/FROM-LST ovd.lst:1352 N_GEN 1261 КОМАНДА 11 22 00000  МОДА  (М11)
// GENERATED/FROM-LST ovd.lst:1353 N_GEN 1262 КОМАНДА 02 37 00000 ЦИКЛ (М2)
// БУФЕР ЕЩЕ НЕ ЗАПОЛНЕН
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4620000013700000
    emit_word(W_0640, f);
    // --- WORD 0641 @ 011201 ---
// GENERATED/FROM-LST ovd.lst:1354 N_GEN 1263 КОМАНДА 06 23 01575 11575 МОД СИМВ
// ВОССТАНОВЛЕНИЕ’РАЗМЕРА СТРОКИ’
// GENERATED/FROM-LST ovd.lst:1355 N_GEN 1264 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3230157512400000
    emit_word(W_0641, f);
    // --- WORD 0642 @ 011202 ---
// GENERATED/FROM-LST ovd.lst:1356 N_GEN 1265 КОМАНДА 01 25 77777  СЛИА  -1(М1)
// GENERATED/FROM-LST ovd.lst:1357 N_GEN 1266 КОМАНДА 06 30 01231 11231 ПБ ТТ
// ВЫДАТЬ СТРОКУ !
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0657777733001231
    emit_word(W_0642, f);
    // === SECTION: БРК ===
    // --- WORD 0643 @ 011203 ---
// GENERATED/FROM-LST ovd.lst:1358 N_GEN 1267 КОМАНДА 17 24 77777 БРК УИА
// -1(М17) БЛОК РАСПАКОВКИ КОМАНДЫ
// GENERATED/FROM-LST ovd.lst:1359 N_GEN 1268 КОМАНДА 06 010 1570 11570  СЧ    R
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7647777730101570
    emit_word(W_0643, f);
    // === SECTION: БРК1 ===
    // --- WORD 0644 @ 011204 ---
// GENERATED/FROM-LST ovd.lst:1360 N_GEN 1269 КОМАНДА 00 011 0107 БРК1 И Е44
// GENERATED/FROM-LST ovd.lst:1361 N_GEN 1270 КОМАНДА 06 22 01524 11524 МОДА
// КРК2
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011010732201524
    emit_word(W_0644, f);
    // --- WORD 0645 @ 011205 ---
// GENERATED/FROM-LST ovd.lst:1362 N_GEN 1271 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST ovd.lst:1363 N_GEN 1272 КОМАНДА 11 24 0000 УИА Е44П41(М11)
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е44П41=000167 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6640000046400167
    emit_word(W_0645, f);
    // --- WORD 0646 @ 011206 ---
// GENERATED/FROM-LST ovd.lst:1364 N_GEN 1273 КОМАНДА 06 27 01210 11210 ПЕ БРК2
// КОМАНДА 2-Й СТРУКТУРЫ
// GENERATED/FROM-LST ovd.lst:1365 N_GEN 1274 КОМАНДА 15 25 77777  СЛИА  -1(М15)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3270121066577777
    emit_word(W_0646, f);
    // --- WORD 0647 @ 011207 ---
// GENERATED/FROM-LST ovd.lst:1366 N_GEN 1275 КОМАНДА 06 22 01526 11526 МОДА
// Е36П33
// GENERATED/FROM-LST ovd.lst:1367 N_GEN 1276 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220152646400000
    emit_word(W_0647, f);
    // === SECTION: БРК2 ===
    // --- WORD 0648 @ 011210 ---
// GENERATED/FROM-LST ovd.lst:1368 N_GEN 1277 КОМАНДА 06 010 1570 11570 БРК2 СЧ
// R
// GENERATED/FROM-LST ovd.lst:1369 N_GEN 1278 КОМАНДА 06 021 1525 11525 РЗБ КРК
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157030211525
    emit_word(W_0648, f);
    // --- WORD 0649 @ 011211 ---
// GENERATED/FROM-LST ovd.lst:1370 N_GEN 1279 КОМАНДА 06 015 1527 11527 ИЛИ ПР14
// GENERATED/FROM-LST ovd.lst:1371 N_GEN 1280 КОМАНДА 06 22 01577 11577 МОДА
// БУФТТ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3015152732201577
    emit_word(W_0649, f);
    // --- WORD 0650 @ 011212 ---
// GENERATED/FROM-LST ovd.lst:1372 N_GEN 1281 КОМАНДА 01 000 0000  ЗП    (М1)
// GENERATED/FROM-LST ovd.lst:1373 N_GEN 1282 КОМАНДА 06 010 1570 11570  СЧ    R
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400000030101570
    emit_word(W_0650, f);
    // --- WORD 0651 @ 011213 ---
// GENERATED/FROM-LST ovd.lst:1374 N_GEN 1283 КОМАНДА 00 036 0067  СДА   64-9
// GENERATED/FROM-LST ovd.lst:1375 N_GEN 1284 КОМАНДА 15 021 0000  РЗБ   (М15)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036006764210000
    emit_word(W_0651, f);
    // --- WORD 0652 @ 011214 ---
// GENERATED/FROM-LST ovd.lst:1376 N_GEN 1285 КОМАНДА 11 015 0000  ИЛИ   (М11)
// GENERATED/FROM-LST ovd.lst:1377 N_GEN 1286 КОМАНДА 06 22 01577 11577 МОДА
// БУФТТ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4415000032201577
    emit_word(W_0652, f);
    // --- WORD 0653 @ 011215 ---
// GENERATED/FROM-LST ovd.lst:1378 N_GEN 1287 КОМАНДА 01 000 0001  ЗП    1(М1)
// GENERATED/FROM-LST ovd.lst:1381 N_GEN 1288 КОМАНДА 01 25 00002  СЛИА  2(М1)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400000106500002
    emit_word(W_0653, f);
    // --- WORD 0654 @ 011216 ---
// GENERATED/FROM-LST ovd.lst:1382 N_GEN 1289 КОМАНДА 06 010 1570 11570  СЧ    R
// GENERATED/FROM-LST ovd.lst:1383 N_GEN 1290 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157000360050
    emit_word(W_0654, f);
    // --- WORD 0655 @ 011217 ---
// GENERATED/FROM-LST ovd.lst:1384 N_GEN 1291 КОМАНДА 06 000 1570 11570  ЗП    R
// GENERATED/FROM-LST ovd.lst:1385 N_GEN 1292 КОМАНДА 06 22 01204 11204 МОДА
// БРК1
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000157032201204
    emit_word(W_0655, f);
    // --- WORD 0656 @ 011220 ---
// GENERATED/FROM-LST ovd.lst:1386 N_GEN 1293 КОМАНДА 17 37 00000 ЦИКЛ (М17)
// РАСПАКОВКА ПРАВОЙ КОМАНДЫ
// GENERATED/FROM-LST ovd.lst:1387 N_GEN 1294 КОМАНДА 06 22 01225 11225 МОДА
// БРК3
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7770000032201225
    emit_word(W_0656, f);
    // --- WORD 0657 @ 011221 ---
// GENERATED/FROM-LST ovd.lst:1388 N_GEN 1295 КОМАНДА 02 34 00000 ПИО (М2) В
// СТРОКЕ УЖЕ 2 КОМАНДЫ
// GENERATED/FROM-LST ovd.lst:1389 N_GEN 1296 КОМАНДА 06 22 01225 11225 МОДА
// БРК3
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1340000032201225
    emit_word(W_0657, f);
    // --- WORD 0658 @ 011222 ---
// GENERATED/FROM-LST ovd.lst:1390 N_GEN 1297 КОМАНДА 14 34 00000 ПИО (М14)
// ПОСЛЕДНЯЯ КОМАНДА
// GENERATED/FROM-LST ovd.lst:1391 N_GEN 1298 КОМАНДА 06 010 1553 11553 СЧ ПРОБ6
// 6 ПРОБЕЛОВ ДЛЯ КРАСОТЫ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6340000030101553
    emit_word(W_0658, f);
    // --- WORD 0659 @ 011223 ---
// GENERATED/FROM-LST ovd.lst:1392 N_GEN 1299 КОМАНДА 06 000 1603 11603 ЗП
// БУФТТ+4
// GENERATED/FROM-LST ovd.lst:1393 N_GEN 1300 КОМАНДА 01 25 00001  СЛИА  1(М1)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000160306500001
    emit_word(W_0659, f);
    // --- WORD 0660 @ 011224 ---
// GENERATED/FROM-LST ovd.lst:1394 N_GEN 1301 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/FROM-LST ovd.lst:1395 N_GEN 1302 КОМАНДА 12 30 00000  ПБ    (М12)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1240000053000000
    emit_word(W_0660, f);
    // === SECTION: БРК3 ===
    // --- WORD 0661 @ 011225 ---
// GENERATED/FROM-LST ovd.lst:1396 N_GEN 1303 КОМАНДА 12 044 0011 БРК3 УИИ
// М11(М12) ВЫДАЧА СТРОКИ КОМАНД
// GENERATED/FROM-LST ovd.lst:1397 N_GEN 1304 КОМАНДА 01 25 77777  СЛИА  -1(М1)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5044001106577777
    emit_word(W_0661, f);
    // --- WORD 0662 @ 011226 ---
// GENERATED/FROM-LST ovd.lst:1398 N_GEN 1305 КОМАНДА 02 24 77777  УИА   -1(М2)
// GENERATED/FROM-LST ovd.lst:1399 N_GEN 1306 КОМАНДА 06 30 01231 11231 ПБ ТТ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1247777733001231
    emit_word(W_0662, f);
    // === SECTION: БЦИ ===
    // --- WORD 0663 @ 011227 ---
// GENERATED/FROM-LST ovd.lst:1400 N_GEN 1307 КОМАНДА 13 24 00000 БЦИ УИА (М13)
// GENERATED/FROM-LST ovd.lst:1401 N_GEN 1308 КОМАНДА 12 044 0011 УИИ М11(М12)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5640000050440011
    emit_word(W_0663, f);
    // --- WORD 0664 @ 011230 ---
// GENERATED/FROM-LST ovd.lst:1402 N_GEN 1309 КОМАНДА 06 30 01175 11175 ПБ ЗС1
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300117502200000
    emit_word(W_0664, f);
    // === SECTION: ТТ ===
    // --- WORD 0665 @ 011231 ---
// GENERATED/FROM-LST ovd.lst:1404 N_GEN 1310 КОМАНДА 06 22 01577 11577 ТТ МОДА
// БУФТТ БЛОК ВЫДАЧИ
// GENERATED/FROM-LST ovd.lst:1405 N_GEN 1311 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220157772400000
    emit_word(W_0665, f);
    // --- WORD 0666 @ 011232 ---
// GENERATED/FROM-LST ovd.lst:1406 N_GEN 1312 КОМАНДА 06 010 1555 11555 СЧ
// СТРЕЛА
// GENERATED/FROM-LST ovd.lst:1407 N_GEN 1313 КОМАНДА 06 22 01577 11577 МОДА
// БУФТТ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010155532201577
    emit_word(W_0666, f);
    // --- WORD 0667 @ 011233 ---
// GENERATED/FROM-LST ovd.lst:1408 N_GEN 1314 КОМАНДА 01 000 0001  ЗП    1(М1)
// GENERATED/FROM-LST ovd.lst:1409 N_GEN 1315 КОМАНДА 06 22 01244 11244 МОДА ТТ3
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400000132201244
    emit_word(W_0667, f);
    // --- WORD 0668 @ 011234 ---
// GENERATED/FROM-LST ovd.lst:1410 N_GEN 1316 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST ovd.lst:1411 N_GEN 1317 КОМАНДА 15 044 0032 УИИ ’32’(М15)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6640000064440032
    emit_word(W_0668, f);
    // --- WORD 0669 @ 011235 ---
// GENERATED/FROM-LST ovd.lst:1412 N_GEN 1318 КОМАНДА 06 010 1577 11577 СЧ БУФТТ
// GENERATED/FROM-LST ovd.lst:1413 N_GEN 1319 КОМАНДА 00 012 0000  НТЖ   Е44П41
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е44П41=000167 +extra 20000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3010157700120167
    emit_word(W_0669, f);
    // --- WORD 0670 @ 011236 ---
// GENERATED/FROM-LST ovd.lst:1414 N_GEN 1320 КОМАНДА 00 011 0000  И     Е48П41
// GENERATED/FROM-LST ovd.lst:1415 N_GEN 1321 КОМАНДА 06 26 01241 11241 ПО ТТ1
// 1Й СИМВОЛ-ПРОБЕЛ
// GENERATED/FROM-LST/N2 L: +КИТ/Е48П41=072116 +extra 10000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0111211632601241
    emit_word(W_0670, f);
    // --- WORD 0671 @ 011237 ---
// GENERATED/FROM-LST ovd.lst:1416 N_GEN 1322 КОМАНДА 06 010 1554 11554 СЧ ПУСТО
// 5 ПУСТЫШЕК (143)
// GENERATED/FROM-LST ovd.lst:1417 N_GEN 1323 КОМАНДА 16 25 77777  СЛИА  -1(М16)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010155472577777
    emit_word(W_0671, f);
    // --- WORD 0672 @ 011240 ---
// GENERATED/FROM-LST ovd.lst:1418 N_GEN 1324 КОМАНДА 06 30 01242 11242 ПБ ТТ2
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300124202200000
    emit_word(W_0672, f);
    // === SECTION: ТТ1 ===
    // --- WORD 0673 @ 011241 ---
// GENERATED/FROM-LST ovd.lst:1420 N_GEN 1325 КОМАНДА 06 010 1577 11577 ТТ1 СЧ
// БУФТТ
// GENERATED/FROM-LST ovd.lst:1421 N_GEN 1326 КОМАНДА 00 012 0000  НТЖ   Е44П41
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е44П41=000167 +extra 20000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3010157700120167
    emit_word(W_0673, f);
    // === SECTION: ТТ2 ===
    // --- WORD 0674 @ 011242 ---
// GENERATED/FROM-LST ovd.lst:1422 N_GEN 1327 КОМАНДА 07 015 0000 ТТ2 ИЛИ
// НТ-НРОТ(М7) ЗАПИСЬ N ТТ
// GENERATED/FROM-LST ovd.lst:1423 N_GEN 1328 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST/N2 L: +НРОТ/НТ=010032 -НРОТ/НРОТ=010000 +extra 50000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415003270000000
    emit_word(W_0674, f);
    // --- WORD 0675 @ 011243 ---
// GENERATED/FROM-LST ovd.lst:1424 N_GEN 1329 КОМАНДА 00 010 0134  СЧ    Е23
// GENERATED/FROM-LST ovd.lst:1425 N_GEN 1330 КОМАНДА 00 30 0000 ПБ ТВ40 НА
// ВЫДАЧУ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТВ40=004442 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010013403004442
    emit_word(W_0675, f);
    // === SECTION: ТТ3 ===
    // --- WORD 0676 @ 011244 ---
// GENERATED/FROM-LST ovd.lst:1426 N_GEN 1331 КОМАНДА 06 010 1542 11542 ТТ3 СЧ
// РЕЖРАБ
// GENERATED/FROM-LST ovd.lst:1427 N_GEN 1332 КОМАНДА 00 037 0013  РЖА   ’13’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010154200370013
    emit_word(W_0676, f);
    // --- WORD 0677 @ 011245 ---
// GENERATED/FROM-LST ovd.lst:1428 N_GEN 1333 КОМАНДА 06 27 01251 11251 ПЕ ТТ3Б
// НА АЦПУ НЕ ВЫДАЕМ
// GENERATED/FROM-LST ovd.lst:1429 N_GEN 1334 КОМАНДА 16 010 0000 СЧ (М16)
// ВЫДАЧА - Э64
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3270125170100000
    emit_word(W_0677, f);
    // --- WORD 0678 @ 011246 ---
// GENERATED/FROM-LST ovd.lst:1430 N_GEN 1335 КОМАНДА 00 011 0000  И     Е40П1
// GENERATED/FROM-LST ovd.lst:1431 N_GEN 1336 КОМАНДА 00 015 0000  ИЛИ   Е44П41
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е40П1=000514 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е44П41=000167 +extra 50000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051400150167
    emit_word(W_0678, f);
    // --- WORD 0679 @ 011247 ---
// GENERATED/FROM-LST ovd.lst:1432 N_GEN 1337 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST ovd.lst:1433 N_GEN 1338 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7000000000420006
    emit_word(W_0679, f);
    // --- WORD 0680 @ 011250 ---
// GENERATED/FROM-LST ovd.lst:1434 N_GEN 1339 КОМАНДА 07 000 0000 ЗП
// Э64-НРОТ(М7)
// GENERATED/FROM-LST ovd.lst:1435 N_GEN 1340 КОМАНДА 00 064 5617 Э64
// ПЕЧ-ОВД+2048
// GENERATED/FROM-LST/N2 L: +НРОТ/Э64=010037 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400003700645617
    emit_word(W_0680, f);
    // === SECTION: ТТ3Б ===
    // --- WORD 0681 @ 011251 ---
// GENERATED/FROM-LST ovd.lst:1436 N_GEN 1341 КОМАНДА 16 24 77763 ТТ3Б УИА
// -13(М16) РОСПИСЬ ВЫДАННОГО БУФЕРА
// GENERATED/FROM-LST ovd.lst:1437 N_GEN 1342 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7247776300100000
    emit_word(W_0681, f);
    // === SECTION: ТТ3А ===
    // --- WORD 0682 @ 011252 ---
// GENERATED/FROM-LST ovd.lst:1438 N_GEN 1343 КОМАНДА 06 22 01576 11576 ТТ3А
// МОДА БУФТТ-1
// GENERATED/FROM-LST ovd.lst:1439 N_GEN 1344 КОМАНДА 16 000 0015  ЗП    13(М16)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220157670000015
    emit_word(W_0682, f);
    // --- WORD 0683 @ 011253 ---
// GENERATED/FROM-LST ovd.lst:1440 N_GEN 1345 КОМАНДА 06 22 01252 11252 МОДА
// ТТ3А
// GENERATED/FROM-LST ovd.lst:1441 N_GEN 1346 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220125273700000
    emit_word(W_0683, f);
    // --- WORD 0684 @ 011254 ---
// GENERATED/FROM-LST ovd.lst:1442 N_GEN 1347 КОМАНДА 01 24 00000  УИА   (М1)
// GENERATED/FROM-LST ovd.lst:1443 N_GEN 1348 КОМАНДА 11 30 00000  ПБ    (М11)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0640000047000000
    emit_word(W_0684, f);
    // === SECTION: ВЫПР5 ===
    // --- WORD 0685 @ 011255 ---
// GENERATED/FROM-LST ovd.lst:1446 N_GEN 1349 КОМАНДА 06 22 01020 11020 ВЫПР5
// МОДА ВЫДТТ
// GENERATED/FROM-LST ovd.lst:1447 N_GEN 1350 КОМАНДА 04 35 00000 ПИНО (М4)
// ВЫДАЧА СМ,РК,РМР
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220102023500000
    emit_word(W_0685, f);
    // --- WORD 0686 @ 011256 ---
// GENERATED/FROM-LST ovd.lst:1448 N_GEN 1351 КОМАНДА 16 044 0005 УИИ М5(М16)
// М5:= ВЫХОД ИЗ РАСЛО
// GENERATED/FROM-LST ovd.lst:1449 N_GEN 1352 КОМАНДА 06 22 00765 10765 МОДА
// ПСМ-2
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7044000532200765
    emit_word(W_0686, f);
    // --- WORD 0687 @ 011257 ---
// GENERATED/FROM-LST ovd.lst:1450 N_GEN 1353 КОМАНДА 05 25 00000  СЛИА  (М5)
// GENERATED/FROM-LST ovd.lst:1451 N_GEN 1354 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2650000076400000
    emit_word(W_0687, f);
    // === SECTION: РАСЛО ===
    // --- WORD 0688 @ 011260 ---
// GENERATED/FROM-LST ovd.lst:1453 N_GEN 1356 КОМАНДА 06 010 1575 11575 РАСЛО СЧ
// СИМВ
// GENERATED/FROM-LST ovd.lst:1454 N_GEN 1357 КОМАНДА 00 040 0016  УИ    М16
// COMMENT-SOURCE ovd.be:1351 БЛОК РАСШИФРОВКИ ЛИТЕРАЛЬНОГО ОПЕРАНДА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157500400016
    emit_word(W_0688, f);
    // --- WORD 0689 @ 011261 ---
// GENERATED/FROM-LST ovd.lst:1455 N_GEN 1358 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/FROM-LST ovd.lst:1456 N_GEN 1359 КОМАНДА 06 26 01356 11356 ПО ЛИТ
// УКАЗАТЕЛЬ ПРИСВАИВАНИЯ НЕ ЗАДАН
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010432601356
    emit_word(W_0689, f);
    // --- WORD 0690 @ 011262 ---
// GENERATED/FROM-LST ovd.lst:1457 N_GEN 1360 КОМАНДА 16 25 77737 СЛИА
// -’41’(М16)
// GENERATED/FROM-LST ovd.lst:1458 N_GEN 1361 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7257773700420016
    emit_word(W_0690, f);
    // --- WORD 0691 @ 011263 ---
// GENERATED/FROM-LST ovd.lst:1459 N_GEN 1362 КОМАНДА 16 25 77775  СЛИА  -3(М16)
// GENERATED/FROM-LST ovd.lst:1460 N_GEN 1363 КОМАНДА 06 27 01304 11304 ПЕ ЛИТ7
// НЕ БЦ-ИНФОРМАЦИЯ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7257777532701304
    emit_word(W_0691, f);
    // --- WORD 0692 @ 011264 ---
// GENERATED/FROM-LST ovd.lst:1461 N_GEN 1364 КОМАНДА 06 22 01444 11444  МОДА  С
// GENERATED/FROM-LST ovd.lst:1462 N_GEN 1365 КОМАНДА 11 31 00000 ПВ (М11) ЗА
// 1-ЫМ СИМВОЛОМ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220144447100000
    emit_word(W_0692, f);
    // === SECTION: БЦИ1А ===
    // --- WORD 0693 @ 011265 ---
// GENERATED/FROM-LST ovd.lst:1463 N_GEN 1366 КОМАНДА 11 25 00002 БЦИ1А СЛИА
// БЦИ2-БЦИ1А(М11)
// GENERATED/FROM-LST ovd.lst:1464 N_GEN 1367 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4650000200100000
    emit_word(W_0693, f);
    // === SECTION: БЦИ1 ===
    // --- WORD 0694 @ 011266 ---
// GENERATED/FROM-LST ovd.lst:1465 N_GEN 1368 КОМАНДА 06 000 1570 11570 БЦИ1 ЗП
// R R:=0, М16:=-6
// GENERATED/FROM-LST ovd.lst:1466 N_GEN 1369 КОМАНДА 16 24 77772  УИА   -6(М16)
// COMMENT-SOURCE ovd.be:1364 М16:=-6
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000157072477772
    emit_word(W_0694, f);
    // === SECTION: БЦИ2 ===
    // --- WORD 0695 @ 011267 ---
// GENERATED/FROM-LST ovd.lst:1467 N_GEN 1370 КОМАНДА 06 010 1575 11575 БЦИ2 СЧ
// СИМВ СБОРКА СЛОВА
// GENERATED/FROM-LST ovd.lst:1468 N_GEN 1371 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3010157500120546
    emit_word(W_0695, f);
    // --- WORD 0696 @ 011270 ---
// GENERATED/FROM-LST ovd.lst:1469 N_GEN 1372 КОМАНДА 06 26 01274 11274 ПО БЦИ3
// КОНЕЦ БЦ-ИНФОРМАЦИИ
// GENERATED/FROM-LST ovd.lst:1470 N_GEN 1373 КОМАНДА 06 22 01455 11455 МОДА ПР2
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3260127432201455
    emit_word(W_0696, f);
    // --- WORD 0697 @ 011271 ---
// GENERATED/FROM-LST ovd.lst:1471 N_GEN 1374 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST ovd.lst:1472 N_GEN 1375 КОМАНДА 12 24 00000 УИА (М12)
// М12:=0 - ЗАПИСЬ ТЕКСТА
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7370000052400000
    emit_word(W_0697, f);
    // --- WORD 0698 @ 011272 ---
// GENERATED/FROM-LST ovd.lst:1473 N_GEN 1376 КОМАНДА 07 22 0000 МОДА
// ОШ-НРОТ(М7)
// GENERATED/FROM-LST ovd.lst:1474 N_GEN 1377 КОМАНДА 14 35 00000 ПИНО (М14)
// РОСПИСЬ МАССИВА,ЗАПИСЬ НА СМ,МР,ИР
// GENERATED/FROM-LST/N2 L: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620026063500000
    emit_word(W_0698, f);
    // --- WORD 0699 @ 011273 ---
// GENERATED/FROM-LST ovd.lst:1475 N_GEN 1378 КОМАНДА 06 010 1570 11570 СЧ R
// ЗАПИСЬ ОЧЕРЕДНОГО СЛОВА ТЕКСТА
// GENERATED/FROM-LST ovd.lst:1476 N_GEN 1379 КОМАНДА 05 30 00000  ПБ    (М5)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157027000000
    emit_word(W_0699, f);
    // === SECTION: БЦИ3 ===
    // --- WORD 0700 @ 011274 ---
// GENERATED/FROM-LST ovd.lst:1477 N_GEN 1380 КОМАНДА 06 22 01354 11354 БЦИ3
// МОДА ЛИТНЕЧ
// GENERATED/FROM-LST ovd.lst:1478 N_GEN 1381 КОМАНДА 12 35 00000 ПИНО (М12)
// ВЫХОД - ОДНО НЕПОЛНОЕ СЛОВО
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220135453500000
    emit_word(W_0700, f);
    // --- WORD 0701 @ 011275 ---
// GENERATED/FROM-LST ovd.lst:1479 N_GEN 1382 КОМАНДА 00 042 0016 СЧИ М16
// ПОСЛЕДНЕЕ СЛОВО ТЕКСТА - НЕПОЛНОЕ
// GENERATED/FROM-LST ovd.lst:1480 N_GEN 1383 КОМАНДА 00 036 0075 СДА 64-3
// ДОПОЛНЯЕМ ПРОБЕЛАМИ СПРАВА
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001600360075
    emit_word(W_0701, f);
    // --- WORD 0702 @ 011276 ---
// GENERATED/FROM-LST ovd.lst:1481 N_GEN 1384 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST ovd.lst:1482 N_GEN 1385 КОМАНДА 06 010 1570 11570  СЧ    R
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001630101570
    emit_word(W_0702, f);
    // --- WORD 0703 @ 011277 ---
// GENERATED/FROM-LST ovd.lst:1483 N_GEN 1386 КОМАНДА 16 036 0100  СДА   64(М16)
// GENERATED/FROM-LST ovd.lst:1484 N_GEN 1387 КОМАНДА 06 000 1570 11570  ЗП    R
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7036010030001570
    emit_word(W_0703, f);
    // --- WORD 0704 @ 011300 ---
// GENERATED/FROM-LST ovd.lst:1485 N_GEN 1388 КОМАНДА 16 25 00060  СЛИА  48(М16)
// GENERATED/FROM-LST ovd.lst:1486 N_GEN 1389 КОМАНДА 06 010 1532 11532 СЧ ВСЕПР
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7250006030101532
    emit_word(W_0704, f);
    // --- WORD 0705 @ 011301 ---
// GENERATED/FROM-LST ovd.lst:1487 N_GEN 1390 КОМАНДА 16 036 0100  СДА   64(М16)
// GENERATED/FROM-LST ovd.lst:1488 N_GEN 1391 КОМАНДА 06 015 1570 11570  ИЛИ   R
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7036010030151570
    emit_word(W_0705, f);
    // --- WORD 0706 @ 011302 ---
// GENERATED/FROM-LST ovd.lst:1489 N_GEN 1392 КОМАНДА 05 30 00000  ПБ    (М5)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2700000002200000
    emit_word(W_0706, f);
    // === SECTION: БЦИН ===
    // --- WORD 0707 @ 011303 ---
// GENERATED/FROM-LST ovd.lst:1491 N_GEN 1393 КОМАНДА 10 25 00001 БЦИН СЛИА
// 1(М10) М10:= М10 +1
// GENERATED/FROM-LST ovd.lst:1492 N_GEN 1394 КОМАНДА 06 30 01266 11266 ПБ БЦИ1
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4250000133001266
    emit_word(W_0707, f);
    // === SECTION: ЛИТ7 ===
    // --- WORD 0708 @ 011304 ---
// GENERATED/FROM-LST ovd.lst:1493 N_GEN 1395 КОМАНДА 06 22 01464 11464 ЛИТ7
// МОДА ПР3
// GENERATED/FROM-LST ovd.lst:1494 N_GEN 1396 КОМАНДА 12 31 00000 ПВ (М12)
// ПРОГОН УКАЗАТЕЛЯ ПРИСВАИВАНИЯ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220146453100000
    emit_word(W_0708, f);
    // --- WORD 0709 @ 011305 ---
// GENERATED/FROM-LST ovd.lst:1495 N_GEN 1397 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST ovd.lst:1496 N_GEN 1398 КОМАНДА 06 26 01356 11356 ПО ЛИТ
// ЧИСЛА
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001632601356
    emit_word(W_0709, f);
    // --- WORD 0710 @ 011306 ---
// GENERATED/FROM-LST ovd.lst:1497 N_GEN 1399 КОМАНДА 00 012 0000  НТЖ   П6
// GENERATED/FROM-LST ovd.lst:1498 N_GEN 1400 КОМАНДА 06 26 01313 11313 ПО ЛИТ6
// КОМАНДА
// GENERATED/FROM-LST/N2 L: +ДИСП70/П6=000373 +extra 20000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012037332601313
    emit_word(W_0710, f);
    // --- WORD 0711 @ 011307 ---
// GENERATED/FROM-LST ovd.lst:1499 N_GEN 1401 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/FROM-LST ovd.lst:1500 N_GEN 1402 КОМАНДА 06 26 01043 11043 ПО ЗАПНО
// Н - ЗАПИСЬ ПО-НОВОМУ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012043632601043
    emit_word(W_0711, f);
    // --- WORD 0712 @ 011310 ---
// GENERATED/FROM-LST ovd.lst:1501 N_GEN 1403 КОМАНДА 00 012 0160  НТЖ   Е3
// GENERATED/FROM-LST ovd.lst:1502 N_GEN 1404 КОМАНДА 07 27 0000 ПЕ ОШ-НРОТ(М7)
// НЕВЕРНО ЗАДАН УКАЗАТЕЛЬ
// GENERATED/FROM-LST/N2 R: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012016036700260
    emit_word(W_0712, f);
    // === SECTION: ЛИТ1 ===
    // --- WORD 0713 @ 011311 ---
// GENERATED/FROM-LST ovd.lst:1503 N_GEN 1405 КОМАНДА 16 24 77760 ЛИТ1 УИА
// -16(М16) СБОРКА СОNSТ
// GENERATED/FROM-LST ovd.lst:1504 N_GEN 1406 КОМАНДА 06 22 01354 11354 МОДА
// ЛИТНЕЧ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7247776032201354
    emit_word(W_0713, f);
    // --- WORD 0714 @ 011312 ---
// GENERATED/FROM-LST ovd.lst:1505 N_GEN 1407 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST ovd.lst:1506 N_GEN 1408 КОМАНДА 06 30 01467 11467 ПБ ВОИН
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240000033001467
    emit_word(W_0714, f);
    // === SECTION: ЛИТ6 ===
    // --- WORD 0715 @ 011313 ---
// GENERATED/FROM-LST ovd.lst:1507 N_GEN 1409 КОМАНДА 07 22 0000 ЛИТ6 МОДА
// ОШ-НРОТ(М7)
// GENERATED/FROM-LST ovd.lst:1508 N_GEN 1410 КОМАНДА 17 34 00000 ПИО (М17)
// ЗАПИСЬ КОМАНДЫ НЕ ПО АДРЕСУ
// GENERATED/FROM-LST/N2 L: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620026077400000
    emit_word(W_0715, f);
    // --- WORD 0716 @ 011314 ---
// GENERATED/FROM-LST ovd.lst:1511 N_GEN 1411 КОМАНДА 17 24 77750 УИА -24(М17)
// GENERATED/FROM-LST ovd.lst:1512 N_GEN 1412 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7647775000100000
    emit_word(W_0716, f);
    // --- WORD 0717 @ 011315 ---
// GENERATED/FROM-LST ovd.lst:1513 N_GEN 1413 КОМАНДА 06 000 1572 11572 ЗП R2
// GENERATED/FROM-LST ovd.lst:1514 N_GEN 1414 КОМАНДА 06 000 1573 11573 ЗП R3
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000157230001573
    emit_word(W_0717, f);
    // --- WORD 0718 @ 011316 ---
// GENERATED/FROM-LST ovd.lst:1515 N_GEN 1415 КОМАНДА 06 010 1575 11575 СЧ СИМВ
// GENERATED/FROM-LST ovd.lst:1516 N_GEN 1416 КОМАНДА 06 012 1540 11540 НТЖ П53
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157530121540
    emit_word(W_0718, f);
    // --- WORD 0719 @ 011317 ---
// GENERATED/FROM-LST ovd.lst:1517 N_GEN 1417 КОМАНДА 06 27 01321 11321 ПЕ ЛИТ6А
// НЕ ЛЕВАЯ КОМАНДА
// GENERATED/FROM-LST ovd.lst:1518 N_GEN 1418 КОМАНДА 00 010 0000  СЧ    Е24П1
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е24П1=002650 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3270132100102650
    emit_word(W_0719, f);
    // --- WORD 0720 @ 011320 ---
// GENERATED/FROM-LST ovd.lst:1519 N_GEN 1419 КОМАНДА 06 000 1573 11573 ЗП R3
// GENERATED/FROM-LST ovd.lst:1520 N_GEN 1420 КОМАНДА 06 30 01324 11324 ПБ ЛИТ8А
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000157333001324
    emit_word(W_0720, f);
    // === SECTION: ЛИТ6А ===
    // --- WORD 0721 @ 011321 ---
// GENERATED/FROM-LST ovd.lst:1521 N_GEN 1421 КОМАНДА 00 012 0160 ЛИТ6А НТЖ Е3
// GENERATED/FROM-LST ovd.lst:1522 N_GEN 1422 КОМАНДА 06 27 01325 11325 ПЕ ЛИТ8
// ПОЛНАЯ КОМАНДА
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012016032701325
    emit_word(W_0721, f);
    // --- WORD 0722 @ 011322 ---
// GENERATED/FROM-LST ovd.lst:1523 N_GEN 1423 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST ovd.lst:1524 N_GEN 1424 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7640000000100163
    emit_word(W_0722, f);
    // --- WORD 0723 @ 011323 ---
// GENERATED/FROM-LST ovd.lst:1525 N_GEN 1425 КОМАНДА 00 012 0000  НТЖ   Е24П1
// GENERATED/FROM-LST ovd.lst:1526 N_GEN 1426 КОМАНДА 06 000 1573 11573 ЗП R3
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е24П1=002650 +extra 20000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012265030001573
    emit_word(W_0723, f);
    // === SECTION: ЛИТ8А ===
    // --- WORD 0724 @ 011324 ---
// GENERATED/FROM-LST ovd.lst:1527 N_GEN 1427 КОМАНДА 06 22 01464 11464 ЛИТ8А
// МОДА ПР3
// GENERATED/FROM-LST ovd.lst:1528 N_GEN 1428 КОМАНДА 12 31 00000 ПВ (М12)
// ПРОГОН СИМВОЛОВ П,Л
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220146453100000
    emit_word(W_0724, f);
    // === SECTION: ЛИТ8 ===
    // --- WORD 0725 @ 011325 ---
// GENERATED/FROM-LST ovd.lst:1529 N_GEN 1429 КОМАНДА 06 010 1575 11575 ЛИТ8 СЧ
// СИМВ СБОРКА ЗАПИСЫВАЕМОЙ КОМАНДЫ
// GENERATED/FROM-LST ovd.lst:1530 N_GEN 1430 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157500360101
    emit_word(W_0725, f);
    // --- WORD 0726 @ 011326 ---
// GENERATED/FROM-LST ovd.lst:1531 N_GEN 1431 КОМАНДА 07 27 0000 ПЕ ОШ-НРОТ(М7)
// 1-Я ЦИФРА >1
// GENERATED/FROM-LST ovd.lst:1532 N_GEN 1432 КОМАНДА 16 24 77776  УИА   -2(М16)
// GENERATED/FROM-LST/N2 L: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670026072477776
    emit_word(W_0726, f);
    // --- WORD 0727 @ 011327 ---
// GENERATED/FROM-LST ovd.lst:1533 N_GEN 1433 КОМАНДА 06 22 01467 11467 МОДА
// ВОИН
// GENERATED/FROM-LST ovd.lst:1534 N_GEN 1434 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220146753100000
    emit_word(W_0727, f);
    // --- WORD 0728 @ 011330 ---
// GENERATED/FROM-LST ovd.lst:1535 N_GEN 1435 КОМАНДА 11 25 00004 СЛИА
// ВОИН2-ПР3-1(М11)
// GENERATED/FROM-LST ovd.lst:1536 N_GEN 1436 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4650000400360102
    emit_word(W_0728, f);
    // --- WORD 0729 @ 011331 ---
// GENERATED/FROM-LST ovd.lst:1537 N_GEN 1437 КОМАНДА 07 27 0000 ПЕ ОШ-НРОТ(М7)
// 3-Я ЦИФРА >3
// GENERATED/FROM-LST ovd.lst:1538 N_GEN 1438 КОМАНДА 16 24 77772  УИА   -6(М16)
// GENERATED/FROM-LST/N2 L: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670026072477772
    emit_word(W_0729, f);
    // --- WORD 0730 @ 011332 ---
// GENERATED/FROM-LST ovd.lst:1539 N_GEN 1439 КОМАНДА 06 010 1570 11570  СЧ    R
// GENERATED/FROM-LST ovd.lst:1540 N_GEN 1440 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157000360076
    emit_word(W_0730, f);
    // --- WORD 0731 @ 011333 ---
// GENERATED/FROM-LST ovd.lst:1541 N_GEN 1441 КОМАНДА 06 22 01456 11456 МОДА ПР4
// GENERATED/FROM-LST ovd.lst:1542 N_GEN 1442 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220145653100000
    emit_word(W_0731, f);
    // --- WORD 0732 @ 011334 ---
// GENERATED/FROM-LST ovd.lst:1543 N_GEN 1443 КОМАНДА 06 22 01470 11470 МОДА
// ВОИН4
// GENERATED/FROM-LST ovd.lst:1544 N_GEN 1444 КОМАНДА 12 31 00000 ПВ (М12)
// ПРОПУСК ПРОБЕЛА МЕЖДУ КОП И А
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220147053100000
    emit_word(W_0732, f);
    // --- WORD 0733 @ 011335 ---
// GENERATED/FROM-LST ovd.lst:1545 N_GEN 1445 КОМАНДА 07 22 0000 МОДА
// ОШ-НРОТ(М7)
// GENERATED/FROM-LST ovd.lst:1546 N_GEN 1446 КОМАНДА 16 35 00000 ПИНО (М16)
// КОМАНДА СОДЕРЖИТ МЕНЬШЕ 9 ЦИФР
// GENERATED/FROM-LST/N2 L: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620026073500000
    emit_word(W_0733, f);
    // --- WORD 0734 @ 011336 ---
// GENERATED/FROM-LST ovd.lst:1547 N_GEN 1447 КОМАНДА 06 010 1570 11570  СЧ    R
// GENERATED/FROM-LST ovd.lst:1548 N_GEN 1448 КОМАНДА 17 036 0100  СДА   64(М17)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157074360100
    emit_word(W_0734, f);
    // --- WORD 0735 @ 011337 ---
// GENERATED/FROM-LST ovd.lst:1549 N_GEN 1449 КОМАНДА 06 015 1572 11572 ИЛИ R2
// GENERATED/FROM-LST ovd.lst:1550 N_GEN 1450 КОМАНДА 06 000 1572 11572 ЗП R2
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3015157230001572
    emit_word(W_0735, f);
    // --- WORD 0736 @ 011340 ---
// GENERATED/FROM-LST ovd.lst:1551 N_GEN 1451 КОМАНДА 17 25 00030  СЛИА  24(М17)
// GENERATED/FROM-LST ovd.lst:1552 N_GEN 1452 КОМАНДА 06 010 1575 11575 СЧ СИМВ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7650003030101575
    emit_word(W_0736, f);
    // --- WORD 0737 @ 011341 ---
// GENERATED/FROM-LST ovd.lst:1553 N_GEN 1453 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST ovd.lst:1554 N_GEN 1454 КОМАНДА 06 26 01325 11325 ПО ЛИТ8
// ЗАПИСЬ ПОЛНОЙ КОМАНДЫ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010332601325
    emit_word(W_0737, f);
    // --- WORD 0738 @ 011342 ---
// GENERATED/FROM-LST ovd.lst:1555 N_GEN 1455 КОМАНДА 06 22 01346 11346 МОДА
// ЛИТ9А
// GENERATED/FROM-LST ovd.lst:1556 N_GEN 1456 КОМАНДА 04 34 00000 ПИО (М4)
// ОПЕРАЦИЯ :=
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220134623400000
    emit_word(W_0738, f);
    // --- WORD 0739 @ 011343 ---
// GENERATED/FROM-LST ovd.lst:1557 N_GEN 1457 КОМАНДА 06 010 1572 11572 СЧ R2
// КОМАНДА ДЛЯ НЕСТАНДАРТНОГО ДЕЙСТВИЯ
// GENERATED/FROM-LST ovd.lst:1558 N_GEN 1458 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е24П1=002650 +extra 10000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3010157200112650
    emit_word(W_0739, f);
    // --- WORD 0740 @ 011344 ---
// GENERATED/FROM-LST ovd.lst:1559 N_GEN 1459 КОМАНДА 06 27 01346 11346 ПЕ ЛИТ9А
// ЭТО ПОЛНАЯ КОМАНДА
// GENERATED/FROM-LST ovd.lst:1560 N_GEN 1460 КОМАНДА 06 010 1541 11541 СЧ
// ЛЕМОДА ЗАПИСЬ 22-Й В ПРАВУЮ ПОЛОВИНУ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3270134630101541
    emit_word(W_0740, f);
    // --- WORD 0741 @ 011345 ---
// GENERATED/FROM-LST ovd.lst:1561 N_GEN 1461 КОМАНДА 06 015 1572 11572 ИЛИ R2
// GENERATED/FROM-LST ovd.lst:1562 N_GEN 1462 КОМАНДА 06 000 1572 11572 ЗП R2
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3015157230001572
    emit_word(W_0741, f);
    // === SECTION: ЛИТ9А ===
    // --- WORD 0742 @ 011346 ---
// GENERATED/FROM-LST ovd.lst:1563 N_GEN 1463 КОМАНДА 06 010 1573 11573 ЛИТ9А СЧ
// R3
// GENERATED/FROM-LST ovd.lst:1564 N_GEN 1464 КОМАНДА 06 26 01350 11350 ПО ЛИТ9
// ЗАПИСЬ ПОЛНОЙ КОМАНДЫ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157332601350
    emit_word(W_0742, f);
    // --- WORD 0743 @ 011347 ---
// GENERATED/FROM-LST ovd.lst:1565 N_GEN 1465 КОМАНДА 00 24 00000  УИА   0
// GENERATED/FROM-LST ovd.lst:1566 N_GEN 1466 КОМАНДА 10 011 0000  И     (М10)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000040110000
    emit_word(W_0743, f);
    // === SECTION: ЛИТ9 ===
    // --- WORD 0744 @ 011350 ---
// GENERATED/FROM-LST ovd.lst:1567 N_GEN 1467 КОМАНДА 00 24 00003 ЛИТ9 УИА 3
// ЗАПИСЬ ЧИСЛОМ
// GENERATED/FROM-LST ovd.lst:1568 N_GEN 1468 КОМАНДА 06 015 1572 11572 ИЛИ R2
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000330151572
    emit_word(W_0744, f);
    // --- WORD 0745 @ 011351 ---
// GENERATED/FROM-LST ovd.lst:1569 N_GEN 1469 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/FROM-LST ovd.lst:1570 N_GEN 1470 КОМАНДА 10 000 0000  ЗП    (М10)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200040000000
    emit_word(W_0745, f);
    // --- WORD 0746 @ 011352 ---
// GENERATED/FROM-LST ovd.lst:1571 N_GEN 1471 КОМАНДА 10 044 0016 УИИ М16(М10)
// GENERATED/FROM-LST ovd.lst:1572 N_GEN 1472 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4044001602400003
    emit_word(W_0746, f);
    // --- WORD 0747 @ 011353 ---
// GENERATED/FROM-LST ovd.lst:1573 N_GEN 1473 КОМАНДА 06 30 00365 10365 ПБ ЗПКОМ
// НА ЗАПИСЬ КОМАНДОЙ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300036502200000
    emit_word(W_0747, f);
    // === SECTION: ЛИТНЕЧ ===
    // --- WORD 0748 @ 011354 ---
// GENERATED/FROM-LST ovd.lst:1577 N_GEN 1474 КОМАНДА 06 010 1570 11570 ЛИТНЕЧ
// СЧ R М17=0 ПРИЗНАК НЕ ЧИСЛА
// GENERATED/FROM-LST ovd.lst:1578 N_GEN 1475 КОМАНДА 06 000 1572 11572 ЗП R2
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157030001572
    emit_word(W_0748, f);
    // --- WORD 0749 @ 011355 ---
// GENERATED/FROM-LST ovd.lst:1579 N_GEN 1476 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST ovd.lst:1580 N_GEN 1477 КОМАНДА 05 30 00000 ПБ (М5) ВЫХОД
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7640000027000000
    emit_word(W_0749, f);
    // === SECTION: ЛИТ ===
    // --- WORD 0750 @ 011356 ---
// GENERATED/FROM-LST ovd.lst:1581 N_GEN 1478 КОМАНДА 13 044 0012 ЛИТ УИИ
// М12(М13) УПРЯТЫВАНИЕ ДЛЯ ПРОВЕРКИ ЧИСЛО ЛИ ЭТ
// GENERATED/FROM-LST ovd.lst:1582 N_GEN 1479 КОМАНДА 01 044 0016  УИИ   М16(М1)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5444001204440016
    emit_word(W_0750, f);
    // --- WORD 0751 @ 011357 ---
// GENERATED/FROM-LST ovd.lst:1583 N_GEN 1480 КОМАНДА 06 010 1575 11575 СЧ СИМВ
// GENERATED/FROM-LST ovd.lst:1584 N_GEN 1481 КОМАНДА 06 000 1570 11570  ЗП    R
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157530001570
    emit_word(W_0751, f);
    // --- WORD 0752 @ 011360 ---
// GENERATED/FROM-LST ovd.lst:1585 N_GEN 1482 КОМАНДА 06 012 1533 11533 НТЖ П13
// GENERATED/FROM-LST ovd.lst:1586 N_GEN 1483 КОМАНДА 06 26 01362 11362 ПО ЛИТ2
// МИНУС
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3012153332601362
    emit_word(W_0752, f);
    // --- WORD 0753 @ 011361 ---
// GENERATED/FROM-LST ovd.lst:1587 N_GEN 1484 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST ovd.lst:1588 N_GEN 1485 КОМАНДА 06 27 01363 11363 ПЕ ЛИТ3
// НЕ ПЛЮС
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012016232701363
    emit_word(W_0753, f);
    // === SECTION: ЛИТ2 ===
    // --- WORD 0754 @ 011362 ---
// GENERATED/FROM-LST ovd.lst:1589 N_GEN 1486 КОМАНДА 06 22 01444 11444 ЛИТ2
// МОДА С ПРОПУСК СИМВОЛА
// GENERATED/FROM-LST ovd.lst:1590 N_GEN 1487 КОМАНДА 11 31 00000  ПВ    (М11)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220144447100000
    emit_word(W_0754, f);
    // === SECTION: ЛИТ3 ===
    // --- WORD 0755 @ 011363 ---
// GENERATED/FROM-LST ovd.lst:1591 N_GEN 1488 КОМАНДА 17 24 00001 ЛИТ3 УИА
// 1(М17)
// GENERATED/FROM-LST ovd.lst:1592 N_GEN 1489 КОМАНДА 06 010 1575 11575 СЧ СИМВ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7640000130101575
    emit_word(W_0755, f);
    // --- WORD 0756 @ 011364 ---
// GENERATED/FROM-LST ovd.lst:1593 N_GEN 1490 КОМАНДА 06 012 1534 11534 НТЖ П16
// GENERATED/FROM-LST ovd.lst:1594 N_GEN 1491 КОМАНДА 06 26 01367 11367 ПО ЛИТ4
// ВСТРЕТИЛАСЬ ТОЧКА => ЭТО ЧИСЛО
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3012153432601367
    emit_word(W_0756, f);
    // --- WORD 0757 @ 011365 ---
// GENERATED/FROM-LST ovd.lst:1595 N_GEN 1492 КОМАНДА 06 010 1575 11575 СЧ СИМВ
// GENERATED/FROM-LST ovd.lst:1596 N_GEN 1493 КОМАНДА 00 005 0000  ВЧ    П12
// GENERATED/FROM-LST/N2 R: +ДИСП70/П12=000547 +extra 50000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3010157500050547
    emit_word(W_0757, f);
    // --- WORD 0758 @ 011366 ---
// GENERATED/FROM-LST ovd.lst:1597 N_GEN 1494 КОМАНДА 06 27 01362 11362 ПЕ ЛИТ2
// ЦИФРА
// GENERATED/FROM-LST ovd.lst:1598 N_GEN 1495 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3270136246400000
    emit_word(W_0758, f);
    // === SECTION: ЛИТ4 ===
    // --- WORD 0759 @ 011367 ---
// GENERATED/FROM-LST ovd.lst:1599 N_GEN 1496 КОМАНДА 06 010 1570 11570 ЛИТ4 СЧ
// R ВОССТАНОВЛЕНИЕ ПОСЛЕ ПРОВЕРКИ
// GENERATED/FROM-LST ovd.lst:1600 N_GEN 1497 КОМАНДА 06 000 1575 11575 ЗП СИМВ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157030001575
    emit_word(W_0759, f);
    // --- WORD 0760 @ 011370 ---
// GENERATED/FROM-LST ovd.lst:1601 N_GEN 1498 КОМАНДА 12 044 0013 УИИ М13(М12)
// GENERATED/FROM-LST ovd.lst:1602 N_GEN 1499 КОМАНДА 16 044 0001  УИИ   М1(М16)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5044001370440001
    emit_word(W_0760, f);
    // --- WORD 0761 @ 011371 ---
// GENERATED/FROM-LST ovd.lst:1603 N_GEN 1500 КОМАНДА 06 22 01311 11311 МОДА
// ЛИТ1
// GENERATED/FROM-LST ovd.lst:1604 N_GEN 1501 КОМАНДА 11 34 00000 ПИО (М11) ЭТО
// СОNSТАNТА
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220131147400000
    emit_word(W_0761, f);
    // === SECTION: ЛИТ5 ===
    // --- WORD 0762 @ 011372 ---
// GENERATED/FROM-LST ovd.lst:1605 N_GEN 1502 КОМАНДА 17 24 00001 ЛИТ5 УИА
// 1(М17) М17=1 - ПРИЗНАК ЧИСЛА
// GENERATED/FROM-LST ovd.lst:1606 N_GEN 1503 КОМАНДА 12 24 00075 УИА ’75’(М12)
// Ю
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7640000152400075
    emit_word(W_0762, f);
    // --- WORD 0763 @ 011373 ---
// GENERATED/FROM-LST ovd.lst:1607 N_GEN 1504 КОМАНДА 03 010 0000 СЧ ТЕРЕЗА(М3)
// GENERATED/FROM-LST ovd.lst:1608 N_GEN 1505 КОМАНДА 06 011 1547 11547 И Е36Е35
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1410007530111547
    emit_word(W_0763, f);
    // --- WORD 0764 @ 011374 ---
// GENERATED/FROM-LST ovd.lst:1609 N_GEN 1506 КОМАНДА 06 26 01375 11375 ПО ЧИСЛО
// РАБОТА С ТТ
// GENERATED/FROM-LST ovd.lst:1610 N_GEN 1507 КОМАНДА 12 24 00020 УИА ’20’(М12)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3260137552400020
    emit_word(W_0764, f);
    // === SECTION: ЧИСЛО ===
    // --- WORD 0765 @ 011375 ---
// GENERATED/FROM-LST ovd.lst:1612 N_GEN 1509 КОМАНДА 06 22 01405 11405 ЧИСЛО
// МОДА Ч2 ЧИСЛА ИМЕЮТ ВИД: ЧЕП, П-ПОРЯДОК
// GENERATED/FROM-LST ovd.lst:1613 N_GEN 1510 КОМАНДА 11 24 00000 УИА (М11)
// Ч=Х.У - ТОЧКА ОБЯЗАТЕЛЬНА
// COMMENT-SOURCE ovd.be:1504 ПЕРЕВОД ЧИСЕЛ ИЗ 10 -> 2.
// COMMENT-SOURCE ovd.be:1505 П-ПОРЯДОК
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220140546400000
    emit_word(W_0765, f);
    // === SECTION: Ч1 ===
    // --- WORD 0766 @ 011376 ---
// GENERATED/FROM-LST ovd.lst:1614 N_GEN 1511 КОМАНДА 00 010 0000 Ч1 СЧ 0
// ОБРАБОТКА ЗНАКА
// GENERATED/FROM-LST ovd.lst:1615 N_GEN 1512 КОМАНДА 06 000 1572 11572 ЗП R2
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000030001572
    emit_word(W_0766, f);
    // --- WORD 0767 @ 011377 ---
// GENERATED/FROM-LST ovd.lst:1616 N_GEN 1513 КОМАНДА 06 010 1530 11530 СЧ Ч10Д
// GENERATED/FROM-LST ovd.lst:1617 N_GEN 1514 КОМАНДА 06 000 1573 11573 ЗП R3 R3
// = 10
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010153030001573
    emit_word(W_0767, f);
    // --- WORD 0768 @ 011400 ---
// GENERATED/FROM-LST ovd.lst:1618 N_GEN 1515 КОМАНДА 06 010 1575 11575 СЧ СИМВ
// GENERATED/FROM-LST ovd.lst:1619 N_GEN 1516 КОМАНДА 00 012 0000  НТЖ   П12
// GENERATED/FROM-LST/N2 R: +ДИСП70/П12=000547 +extra 20000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3010157500120547
    emit_word(W_0768, f);
    // --- WORD 0769 @ 011401 ---
// GENERATED/FROM-LST ovd.lst:1620 N_GEN 1517 КОМАНДА 06 26 01444 11444 ПО С
// ПРОПУСК ЗНАКА +
// GENERATED/FROM-LST ovd.lst:1621 N_GEN 1518 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3260144400120162
    emit_word(W_0769, f);
    // --- WORD 0770 @ 011402 ---
// GENERATED/FROM-LST ovd.lst:1622 N_GEN 1519 КОМАНДА 11 27 00000 ПЕ (М11) ЗНАКА
// НЕТ ≡ ЕСТЬ +
// GENERATED/FROM-LST ovd.lst:1623 N_GEN 1520 КОМАНДА 06 010 1573 11573 СЧ R3
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4670000030101573
    emit_word(W_0770, f);
    // --- WORD 0771 @ 011403 ---
// GENERATED/FROM-LST ovd.lst:1624 N_GEN 1521 КОМАНДА 00 014 0112  ЗНАК  Е41
// GENERATED/FROM-LST ovd.lst:1625 N_GEN 1522 КОМАНДА 06 000 1573 11573 ЗП R3 R3
// = -10
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0014011230001573
    emit_word(W_0771, f);
    // --- WORD 0772 @ 011404 ---
// GENERATED/FROM-LST ovd.lst:1626 N_GEN 1523 КОМАНДА 06 30 01444 11444 ПБ С
// ПРОПУСК ЗНАКА -
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300144402200000
    emit_word(W_0772, f);
    // === SECTION: Ч2 ===
    // --- WORD 0773 @ 011405 ---
// GENERATED/FROM-LST ovd.lst:1628 N_GEN 1524 КОМАНДА 00 042 0012 Ч2 СЧИ М12
// ОБРАБОТКА Ч
// GENERATED/FROM-LST ovd.lst:1629 N_GEN 1525 КОМАНДА 06 012 1575 11575 НТЖ СИМВ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001230121575
    emit_word(W_0773, f);
    // --- WORD 0774 @ 011406 ---
// GENERATED/FROM-LST ovd.lst:1630 N_GEN 1526 КОМАНДА 06 26 01425 11425 ПО Ч4
// ЧИСЛО С ПОРЯДКОМ
// GENERATED/FROM-LST ovd.lst:1631 N_GEN 1527 КОМАНДА 06 22 01412 11412 МОДА Ч3
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3260142532201412
    emit_word(W_0774, f);
    // --- WORD 0775 @ 011407 ---
// GENERATED/FROM-LST ovd.lst:1632 N_GEN 1528 КОМАНДА 16 34 00000 ПИО (М16)
// ОБРАБАТЫВАЕМ ДРОБНУЮ ЧАСТЬ
// GENERATED/FROM-LST ovd.lst:1633 N_GEN 1529 КОМАНДА 06 010 1575 11575 СЧ СИМВ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7340000030101575
    emit_word(W_0775, f);
    // --- WORD 0776 @ 011410 ---
// GENERATED/FROM-LST ovd.lst:1634 N_GEN 1530 КОМАНДА 06 012 1534 11534 НТЖ П16
// GENERATED/FROM-LST ovd.lst:1635 N_GEN 1531 КОМАНДА 06 27 01412 11412 ПЕ Ч3
// ОБРАБАТЫВАЕМ ЦЕЛУЮ ЧАСТЬ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3012153432701412
    emit_word(W_0776, f);
    // --- WORD 0777 @ 011411 ---
// GENERATED/FROM-LST ovd.lst:1636 N_GEN 1532 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST ovd.lst:1637 N_GEN 1533 КОМАНДА 06 30 01444 11444 ПБ С ЗА
// ПЕРВОЙ ЦИФРОЙ ДРОБНОЙ ЧАСТИ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000033001444
    emit_word(W_0777, f);
    // === SECTION: Ч3 ===
    // --- WORD 0778 @ 011412 ---
// GENERATED/FROM-LST ovd.lst:1638 N_GEN 1534 КОМАНДА 00 037 0003 Ч3 РЖА 3 R2,R3
// GENERATED/FROM-LST ovd.lst:1641 N_GEN 1535 КОМАНДА 06 010 1575 11575 СЧ СИМВ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0037000330101575
    emit_word(W_0778, f);
    // --- WORD 0779 @ 011413 ---
// GENERATED/FROM-LST ovd.lst:1642 N_GEN 1536 КОМАНДА 00 005 0000  ВЧ    П12
// GENERATED/FROM-LST ovd.lst:1643 N_GEN 1537 КОМАНДА 00 037 0022 РЖА ’22’
// ГР.СЛОЖЕНИЯ,БЛ.ОКРУГЛЕНИЯ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П12=000547 +extra 50000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0005054700370022
    emit_word(W_0779, f);
    // --- WORD 0780 @ 011414 ---
// GENERATED/FROM-LST ovd.lst:1644 N_GEN 1538 КОМАНДА 06 26 01422 11422 ПО Ч5
// СИМВОЛ-НЕ ЦИФРА
// GENERATED/FROM-LST ovd.lst:1645 N_GEN 1539 КОМАНДА 06 010 1575 11575 СЧ СИМВ
// R2=Ч∧Е(К+1),К-ЧИСЛО ЦИФР ПОСЛЕ ТОЧКИ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3260142230101575
    emit_word(W_0780, f);
    // --- WORD 0781 @ 011415 ---
// GENERATED/FROM-LST ovd.lst:1646 N_GEN 1540 КОМАНДА 00 013 0000  СЛЦ   ПЕ64
// GENERATED/FROM-LST ovd.lst:1647 N_GEN 1541 КОМАНДА 06 004 1572 11572 СЛ R2
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЭК9=000203 +extra 30000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0013020330041572
    emit_word(W_0781, f);
    // --- WORD 0782 @ 011416 ---
// GENERATED/FROM-LST ovd.lst:1648 N_GEN 1542 КОМАНДА 06 017 1530 11530 УМН Ч10Д
// GENERATED/FROM-LST ovd.lst:1649 N_GEN 1543 КОМАНДА 06 000 1572 11572 ЗП R2
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3017153030001572
    emit_word(W_0782, f);
    // --- WORD 0783 @ 011417 ---
// GENERATED/FROM-LST ovd.lst:1650 N_GEN 1544 КОМАНДА 06 22 01444 11444  МОДА  С
// GENERATED/FROM-LST ovd.lst:1651 N_GEN 1545 КОМАНДА 16 35 00000 ПИНО (М16) ЗА
// ОЧЕРЕДНОЙ ЦИФРОЙ ЦЕЛОЙ ЧАСТИ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220144473500000
    emit_word(W_0783, f);
    // --- WORD 0784 @ 011420 ---
// GENERATED/FROM-LST ovd.lst:1652 N_GEN 1546 КОМАНДА 06 010 1573 11573 СЧ R3
// R3=Е(К+1)
// GENERATED/FROM-LST ovd.lst:1653 N_GEN 1547 КОМАНДА 06 017 1530 11530 УМН Ч10Д
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157330171530
    emit_word(W_0784, f);
    // --- WORD 0785 @ 011421 ---
// GENERATED/FROM-LST ovd.lst:1654 N_GEN 1548 КОМАНДА 06 000 1573 11573 ЗП R3
// GENERATED/FROM-LST ovd.lst:1655 N_GEN 1549 КОМАНДА 06 30 01444 11444 ПБ С ЗА
// ЦИФРОЙ ДРОБНОЙ ЧАСТИ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000157333001444
    emit_word(W_0785, f);
    // === SECTION: Ч5 ===
    // --- WORD 0786 @ 011422 ---
// GENERATED/FROM-LST ovd.lst:1656 N_GEN 1550 КОМАНДА 06 010 1572 11572 Ч5 СЧ R2
// R2:=<R2>:<R3>
// GENERATED/FROM-LST ovd.lst:1657 N_GEN 1551 КОМАНДА 00 037 0022  РЖА   ’22’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157200370022
    emit_word(W_0786, f);
    // --- WORD 0787 @ 011423 ---
// GENERATED/FROM-LST ovd.lst:1658 N_GEN 1552 КОМАНДА 06 016 1573 11573 ДЕЛ R3
// GENERATED/FROM-LST ovd.lst:1659 N_GEN 1553 КОМАНДА 06 000 1572 11572 ЗП R2
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3016157330001572
    emit_word(W_0787, f);
    // === SECTION: Ч5А ===
    // --- WORD 0788 @ 011424 ---
// GENERATED/FROM-LST ovd.lst:1660 N_GEN 1554 КОМАНДА 00 037 0003 Ч5А РЖА 3
// GENERATED/FROM-LST ovd.lst:1661 N_GEN 1555 КОМАНДА 05 30 00000 ПБ (М5) ВЫХОД
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0037000327000000
    emit_word(W_0788, f);
    // === SECTION: Ч4 ===
    // --- WORD 0789 @ 011425 ---
// GENERATED/FROM-LST ovd.lst:1662 N_GEN 1556 КОМАНДА 05 044 0012 Ч4 УИИ М12(М5)
// ОБРАБОТКА ПОРЯДКА. М12:=ВЫХОД
// GENERATED/FROM-LST ovd.lst:1663 N_GEN 1557 КОМАНДА 06 22 01431 11431 МОДА Ч6
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2444001232201431
    emit_word(W_0789, f);
    // --- WORD 0790 @ 011426 ---
// GENERATED/FROM-LST ovd.lst:1664 N_GEN 1558 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST ovd.lst:1665 N_GEN 1559 КОМАНДА 16 24 0000 УИА Ч01Д(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/Ч01Д=002050 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2640000072402050
    emit_word(W_0790, f);
    // --- WORD 0791 @ 011427 ---
// GENERATED/FROM-LST ovd.lst:1666 N_GEN 1560 КОМАНДА 06 010 1572 11572 СЧ R2
// GENERATED/FROM-LST ovd.lst:1667 N_GEN 1561 КОМАНДА 06 27 01422 11422 ПЕ Ч5
// Ч≠0
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157232701422
    emit_word(W_0791, f);
    // --- WORD 0792 @ 011430 ---
// GENERATED/FROM-LST ovd.lst:1668 N_GEN 1562 КОМАНДА 00 010 0000  СЧ    Ч1Д
// GENERATED/FROM-LST ovd.lst:1669 N_GEN 1563 КОМАНДА 06 014 1573 11573 ЗНАК R3
// GENERATED/FROM-LST/N2 L: +ДИСП70/Ч1Д=000245 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010024530141573
    emit_word(W_0792, f);
    // === SECTION: Ч6 ===
    // --- WORD 0793 @ 011431 ---
// GENERATED/FROM-LST ovd.lst:1670 N_GEN 1564 КОМАНДА 06 000 1570 11570 Ч6 ЗП R
// R:=Ч
// GENERATED/FROM-LST ovd.lst:1671 N_GEN 1565 КОМАНДА 05 25 00003 СЛИА
// Ч6А-Ч6(М5)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000157026500003
    emit_word(W_0793, f);
    // --- WORD 0794 @ 011432 ---
// GENERATED/FROM-LST ovd.lst:1672 N_GEN 1566 КОМАНДА 06 22 01444 11444  МОДА  С
// GENERATED/FROM-LST ovd.lst:1673 N_GEN 1567 КОМАНДА 11 31 00000 ПВ (М11) ЗА
// ЗНАКОМ ПОРЯДКА
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220144447100000
    emit_word(W_0794, f);
    // === SECTION: Ч6Б ===
    // --- WORD 0795 @ 011433 ---
// GENERATED/FROM-LST ovd.lst:1674 N_GEN 1568 КОМАНДА 11 25 77757 Ч6Б СЛИА
// Ч3-Ч6Б(М11)
// GENERATED/FROM-LST ovd.lst:1675 N_GEN 1569 КОМАНДА 06 30 01376 11376 ПБ Ч1 НА
// ПЕРЕВОД ПОРЯДКА
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4657775733001376
    emit_word(W_0795, f);
    // === SECTION: Ч6А ===
    // --- WORD 0796 @ 011434 ---
// GENERATED/FROM-LST ovd.lst:1676 N_GEN 1570 КОМАНДА 00 037 0020 Ч6А РЖА ’20’
// GENERATED/FROM-LST ovd.lst:1677 N_GEN 1571 КОМАНДА 06 27 01436 11436 ПЕ Ч7
// ПОРЯДОК<0
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0037002032701436
    emit_word(W_0796, f);
    // --- WORD 0797 @ 011435 ---
// GENERATED/FROM-LST ovd.lst:1678 N_GEN 1572 КОМАНДА 06 22 01530 11530 МОДА
// Ч10Д
// GENERATED/FROM-LST ovd.lst:1679 N_GEN 1573 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220153072400000
    emit_word(W_0797, f);
    // === SECTION: Ч7 ===
    // --- WORD 0798 @ 011436 ---
// GENERATED/FROM-LST ovd.lst:1680 N_GEN 1574 КОМАНДА 06 010 1572 11572 Ч7 СЧ R2
// П:=П-1
// GENERATED/FROM-LST ovd.lst:1681 N_GEN 1575 КОМАНДА 00 007 0000  ВЧАБ  Ч1Д
// GENERATED/FROM-LST/N2 R: +ДИСП70/Ч1Д=000245 +extra 70000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3010157200070245
    emit_word(W_0798, f);
    // --- WORD 0799 @ 011437 ---
// GENERATED/FROM-LST ovd.lst:1682 N_GEN 1576 КОМАНДА 06 000 1572 11572 ЗП R2
// GENERATED/FROM-LST ovd.lst:1683 N_GEN 1577 КОМАНДА 06 26 01442 11442 ПО Ч8
// П≠0
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000157232601442
    emit_word(W_0799, f);
    // --- WORD 0800 @ 011440 ---
// GENERATED/FROM-LST ovd.lst:1684 N_GEN 1578 КОМАНДА 06 010 1570 11570 СЧ R
// ПЕРЕВОД ЗАКОНЧЕН
// GENERATED/FROM-LST ovd.lst:1685 N_GEN 1579 КОМАНДА 06 000 1572 11572 ЗП R2
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157030001572
    emit_word(W_0800, f);
    // --- WORD 0801 @ 011441 ---
// GENERATED/FROM-LST ovd.lst:1686 N_GEN 1580 КОМАНДА 12 044 0005  УИИ   М5(М12)
// GENERATED/FROM-LST ovd.lst:1687 N_GEN 1581 КОМАНДА 06 30 01424 11424 ПБ Ч5А
// ВЫХОД
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5044000533001424
    emit_word(W_0801, f);
    // === SECTION: Ч8 ===
    // --- WORD 0802 @ 011442 ---
// GENERATED/FROM-LST ovd.lst:1688 N_GEN 1582 КОМАНДА 06 010 1570 11570 Ч8 СЧ R
// УМНОЖЕНИЕ(ДЕЛЕНИЕ) НА 10
// GENERATED/FROM-LST ovd.lst:1689 N_GEN 1583 КОМАНДА 16 017 0000  УМН   (М16)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157070170000
    emit_word(W_0802, f);
    // --- WORD 0803 @ 011443 ---
// GENERATED/FROM-LST ovd.lst:1690 N_GEN 1584 КОМАНДА 06 000 1570 11570  ЗП    R
// GENERATED/FROM-LST ovd.lst:1691 N_GEN 1585 КОМАНДА 06 30 01436 11436 ПБ Ч7
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000157033001436
    emit_word(W_0803, f);
    // === SECTION: С ===
    // --- WORD 0804 @ 011444 ---
// GENERATED/FROM-LST ovd.lst:1693 N_GEN 1587 КОМАНДА 06 22 01446 11446 С МОДА
// СИ
// GENERATED/FROM-LST ovd.lst:1694 N_GEN 1588 КОМАНДА 13 35 00000  ПИНО  (М13)
// COMMENT-SOURCE ovd.be:1582 БЛОК ВЫБОРКИ ОЧЕРЕДНОГО СИМВОЛА ИЗ СТРОКИ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220144657500000
    emit_word(W_0804, f);
    // --- WORD 0805 @ 011445 ---
// GENERATED/FROM-LST ovd.lst:1695 N_GEN 1589 КОМАНДА 01 25 00001  СЛИА  1(М1)
// GENERATED/FROM-LST ovd.lst:1696 N_GEN 1590 КОМАНДА 13 24 00060  УИА   48(М13)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0650000156400060
    emit_word(W_0805, f);
    // === SECTION: СИ ===
    // --- WORD 0806 @ 011446 ---
// GENERATED/FROM-LST ovd.lst:1697 N_GEN 1591 КОМАНДА 13 25 77770 СИ СЛИА
// -8(М13)
// GENERATED/FROM-LST ovd.lst:1698 N_GEN 1592 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5657777004100000
    emit_word(W_0806, f);
    // --- WORD 0807 @ 011447 ---
// GENERATED/FROM-LST ovd.lst:1699 N_GEN 1593 КОМАНДА 13 036 0100  СДА   64(М13)
// GENERATED/FROM-LST ovd.lst:1700 N_GEN 1594 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5436010000110546
    emit_word(W_0807, f);
    // --- WORD 0808 @ 011450 ---
// GENERATED/FROM-LST ovd.lst:1701 N_GEN 1595 КОМАНДА 06 000 1575 11575 ЗП СИМВ
// GENERATED/FROM-LST ovd.lst:1702 N_GEN 1596 КОМАНДА 11 30 00000  ПБ    (М11)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000157547000000
    emit_word(W_0808, f);
    // === SECTION: ПРОГОН ===
    // --- WORD 0809 @ 011451 ---
// GENERATED/FROM-LST ovd.lst:1703 N_GEN 1597 КОМАНДА 06 22 01452 11452 ПРОГОН
// МОДА ПР1 БЛОК ПРОГОНА
// GENERATED/FROM-LST ovd.lst:1706 N_GEN 1598 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220145246400000
    emit_word(W_0809, f);
    // === SECTION: ПР1 ===
    // --- WORD 0810 @ 011452 ---
// GENERATED/FROM-LST ovd.lst:1707 N_GEN 1599 КОМАНДА 06 010 1575 11575 ПР1 СЧ
// СИМВ
// GENERATED/FROM-LST ovd.lst:1708 N_GEN 1600 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3010157500120436
    emit_word(W_0810, f);
    // --- WORD 0811 @ 011453 ---
// GENERATED/FROM-LST ovd.lst:1709 N_GEN 1601 КОМАНДА 06 26 01464 11464 ПО ПР3
// ПРОБЕЛ
// GENERATED/FROM-LST ovd.lst:1710 N_GEN 1602 КОМАНДА 06 010 1575 11575 СЧ СИМВ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3260146430101575
    emit_word(W_0811, f);
    // --- WORD 0812 @ 011454 ---
// GENERATED/FROM-LST ovd.lst:1711 N_GEN 1603 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST ovd.lst:1712 N_GEN 1604 КОМАНДА 12 26 00000 ПО (М12) КОНЕЦ
// СТРОКИ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012054652600000
    emit_word(W_0812, f);
    // === SECTION: ПР2 ===
    // --- WORD 0813 @ 011455 ---
// GENERATED/FROM-LST ovd.lst:1713 N_GEN 1605 КОМАНДА 06 010 1570 11570 ПР2 СЧ R
// GENERATED/FROM-LST ovd.lst:1714 N_GEN 1606 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157000360070
    emit_word(W_0813, f);
    // === SECTION: ПР4 ===
    // --- WORD 0814 @ 011456 ---
// GENERATED/FROM-LST ovd.lst:1715 N_GEN 1607 КОМАНДА 06 012 1575 11575 ПР4 НТЖ
// СИМВ
// GENERATED/FROM-LST ovd.lst:1716 N_GEN 1608 КОМАНДА 06 000 1570 11570  ЗП    R
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3012157530001570
    emit_word(W_0814, f);
    // --- WORD 0815 @ 011457 ---
// GENERATED/FROM-LST ovd.lst:1717 N_GEN 1609 КОМАНДА 06 30 01444 11444  ПБ    С
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300144402200000
    emit_word(W_0815, f);
    // === SECTION: ВОИН3 ===
    // --- WORD 0816 @ 011460 ---
// GENERATED/FROM-LST ovd.lst:1719 N_GEN 1610 КОМАНДА 06 010 1575 11575 ВОИН3 СЧ
// СИМВ
// GENERATED/FROM-LST ovd.lst:1720 N_GEN 1611 КОМАНДА 00 005 0000  ВЧ    П12
// GENERATED/FROM-LST/N2 R: +ДИСП70/П12=000547 +extra 50000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3010157500050547
    emit_word(W_0816, f);
    // --- WORD 0817 @ 011461 ---
// GENERATED/FROM-LST ovd.lst:1721 N_GEN 1612 КОМАНДА 07 27 0000 ПЕ ОШ-НРОТ(М7)
// ДЕСЯТИЧНАЯ ЦИФРА
// GENERATED/FROM-LST ovd.lst:1722 N_GEN 1613 КОМАНДА 00 012 0160  НТЖ   Е3
// GENERATED/FROM-LST/N2 L: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670026000120160
    emit_word(W_0817, f);
    // --- WORD 0818 @ 011462 ---
// GENERATED/FROM-LST ovd.lst:1723 N_GEN 1614 КОМАНДА 07 26 0000 ПО ОШ-НРОТ(М7)
// ТОЧКА ≡ ЧИСЛО
// GENERATED/FROM-LST ovd.lst:1724 N_GEN 1615 КОМАНДА 06 010 1575 11575 СЧ СИМВ
// GENERATED/FROM-LST/N2 L: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660026030101575
    emit_word(W_0818, f);
    // --- WORD 0819 @ 011463 ---
// GENERATED/FROM-LST ovd.lst:1725 N_GEN 1616 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/FROM-LST ovd.lst:1726 N_GEN 1617 КОМАНДА 12 27 00000 ПЕ (М12)
// ВЫХОД: СИМВ - ЗНАЧАЩИЙ (≠ ПРОБЕЛУ)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012043652700000
    emit_word(W_0819, f);
    // === SECTION: ПР3 ===
    // --- WORD 0820 @ 011464 ---
// GENERATED/FROM-LST ovd.lst:1727 N_GEN 1618 КОМАНДА 06 22 01444 11444 ПР3 МОДА
// С ПРОГОН СИМВ И ПОСЛЕДУЮЩИХ ПРОБЕЛОВ
// GENERATED/FROM-LST ovd.lst:1728 N_GEN 1619 КОМАНДА 11 31 00000  ПВ    (М11)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220144447100000
    emit_word(W_0820, f);
    // --- WORD 0821 @ 011465 ---
// GENERATED/FROM-LST ovd.lst:1729 N_GEN 1620 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/FROM-LST ovd.lst:1730 N_GEN 1621 КОМАНДА 06 26 01444 11444  ПО    С
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012043632601444
    emit_word(W_0821, f);
    // === SECTION: ПР3А ===
    // --- WORD 0822 @ 011466 ---
// GENERATED/FROM-LST ovd.lst:1731 N_GEN 1622 КОМАНДА 06 010 1575 11575 ПР3А СЧ
// СИМВ
// GENERATED/FROM-LST ovd.lst:1732 N_GEN 1623 КОМАНДА 12 30 00000  ПБ    (М12)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157553000000
    emit_word(W_0822, f);
    // === SECTION: ВОИН ===
    // --- WORD 0823 @ 011467 ---
// GENERATED/FROM-LST ovd.lst:1734 N_GEN 1625 КОМАНДА 00 010 0000 ВОИН СЧ 0
// М16=-(ОЖИДАЕМОЕ ЧИСЛО ЦИФР В ГРУППЕ)
// GENERATED/FROM-LST ovd.lst:1735 N_GEN 1626 КОМАНДА 06 000 1570 11570  ЗП    R
// COMMENT-SOURCE ovd.be:1620 БЛОК СБОРКИ ВОСЬМИРИЧНОЙ ИНФОРМАЦИИ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000030001570
    emit_word(W_0823, f);
    // === SECTION: ВОИН4 ===
    // --- WORD 0824 @ 011470 ---
// GENERATED/FROM-LST ovd.lst:1736 N_GEN 1627 КОМАНДА 06 22 01471 11471 ВОИН4
// МОДА ВОИН2
// GENERATED/FROM-LST ovd.lst:1737 N_GEN 1628 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220147146400000
    emit_word(W_0824, f);
    // === SECTION: ВОИН2 ===
    // --- WORD 0825 @ 011471 ---
// GENERATED/FROM-LST ovd.lst:1738 N_GEN 1629 КОМАНДА 06 010 1575 11575 ВОИН2 СЧ
// СИМВ
// GENERATED/FROM-LST ovd.lst:1739 N_GEN 1630 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010157500360103
    emit_word(W_0825, f);
    // --- WORD 0826 @ 011472 ---
// GENERATED/FROM-LST ovd.lst:1740 N_GEN 1631 КОМАНДА 06 27 01460 11460 ПЕ ВОИН3
// КОНЕЦ ГРУППЫ ВОСЬМИРИЧНЫХ ЦИФР
// GENERATED/FROM-LST ovd.lst:1741 N_GEN 1632 КОМАНДА 06 010 1570 11570  СЧ    R
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3270146030101570
    emit_word(W_0826, f);
    // --- WORD 0827 @ 011473 ---
// GENERATED/FROM-LST ovd.lst:1742 N_GEN 1633 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST ovd.lst:1743 N_GEN 1634 КОМАНДА 06 22 01456 11456 МОДА ПР4
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007532201456
    emit_word(W_0827, f);
    // --- WORD 0828 @ 011474 ---
// GENERATED/FROM-LST ovd.lst:1744 N_GEN 1635 КОМАНДА 16 37 00000 ЦИКЛ (М16)
// ЗАПИСЬ ОЧЕРЕДНОЙ ЦИФРЫ В R
// GENERATED/FROM-LST ovd.lst:1745 N_GEN 1636 КОМАНДА 07 30 0000 ПБ ОШ-НРОТ(М7)
// ЧИСЛО ЦИФР > ОЖИДАЕМОГО
// GENERATED/FROM-LST/N2 R: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7370000037000260
    emit_word(W_0828, f);
    // === SECTION: ПРОКС ===
    // --- WORD 0829 @ 011475 ---
// GENERATED/FROM-LST ovd.lst:1746 N_GEN 1637 КОМАНДА 06 22 01476 11476 ПРОКС
// МОДА ПРОКС+1 ПРОГОН КАВЫЧКИ И ПРАВОЙ СКОБКИ
// GENERATED/FROM-LST ovd.lst:1747 N_GEN 1638 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220147646400000
    emit_word(W_0829, f);
    // --- WORD 0830 @ 011476 ---
// GENERATED/FROM-LST ovd.lst:1748 N_GEN 1639 КОМАНДА 06 010 1575 11575 СЧ СИМВ
// GENERATED/FROM-LST ovd.lst:1749 N_GEN 1640 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3010157500120436
    emit_word(W_0830, f);
    // --- WORD 0831 @ 011477 ---
// GENERATED/FROM-LST ovd.lst:1750 N_GEN 1641 КОМАНДА 06 26 01444 11444 ПО С
// ПРОПУСК ПРОБЕЛА
// GENERATED/FROM-LST ovd.lst:1751 N_GEN 1642 КОМАНДА 06 010 1575 11575 СЧ СИМВ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3260144430101575
    emit_word(W_0831, f);
    // --- WORD 0832 @ 011500 ---
// GENERATED/FROM-LST ovd.lst:1752 N_GEN 1643 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST ovd.lst:1753 N_GEN 1644 КОМАНДА 12 26 00000 ПО (М12) КОНЕЦ
// СТРОКИ - ВЫХОД
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012054652600000
    emit_word(W_0832, f);
    // --- WORD 0833 @ 011501 ---
// GENERATED/FROM-LST ovd.lst:1754 N_GEN 1645 КОМАНДА 06 010 1575 11575 СЧ СИМВ
// GENERATED/FROM-LST ovd.lst:1755 N_GEN 1646 КОМАНДА 00 012 0000  НТЖ   П23
// GENERATED/FROM-LST/N2 R: +ДИСП70/П23=000450 +extra 20000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3010157500120450
    emit_word(W_0833, f);
    // --- WORD 0834 @ 011502 ---
// GENERATED/FROM-LST ovd.lst:1756 N_GEN 1647 КОМАНДА 06 26 01464 11464 ПО ПР3
// ПРОГОН СКОБКИ
// GENERATED/FROM-LST ovd.lst:1757 N_GEN 1648 КОМАНДА 00 012 0157  НТЖ   Е4
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3260146400120157
    emit_word(W_0834, f);
    // --- WORD 0835 @ 011503 ---
// GENERATED/FROM-LST ovd.lst:1758 N_GEN 1649 КОМАНДА 06 26 01464 11464 ПО ПР3
// ПРОГОН КАВЫЧКИ
// GENERATED/FROM-LST ovd.lst:1759 N_GEN 1650 КОМАНДА 07 30 0000 ПБ ОШ-НРОТ(М7)
// НЕТ НИ СКОБКИ,НИ КАВЫЧКИ
// GENERATED/FROM-LST/N2 R: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3260146437000260
    emit_word(W_0835, f);
    // === SECTION: УСЛАД1 ===
    // --- WORD 0836 @ 011504 ---
// GENERATED/FROM-LST ovd.lst:1760 N_GEN 1651 КОМАНДА 05 25 76505 УСЛАД1 СЛИА
// УСЛ3-УСЛАД1(М5)
// GENERATED/FROM-LST ovd.lst:1761 N_GEN 1652 КОМАНДА 06 010 1571 11571 СЧ R1
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2657650530101571
    emit_word(W_0836, f);
    // === SECTION: МАД ===
    // --- WORD 0837 @ 011505 ---
// GENERATED/FROM-LST ovd.lst:1762 N_GEN 1653 КОМАНДА 00 036 0117 МАД СДА 64+15
// ПОЛУЧЕНИЕ МАТЕМАТИЧЕСКОГО АДРЕСА
// GENERATED/FROM-LST ovd.lst:1763 N_GEN 1654 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036011700400016
    emit_word(W_0837, f);
    // --- WORD 0838 @ 011506 ---
// GENERATED/FROM-LST ovd.lst:1764 N_GEN 1655 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST ovd.lst:1765 N_GEN 1656 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036011700110436
    emit_word(W_0838, f);
    // --- WORD 0839 @ 011507 ---
// GENERATED/FROM-LST ovd.lst:1766 N_GEN 1657 КОМАНДА 06 26 01512 11512 ПО
// ПРОЧЛИ НЕТ ИР-А
// GENERATED/FROM-LST ovd.lst:1767 N_GEN 1658 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3260151200120436
    emit_word(W_0839, f);
    // --- WORD 0840 @ 011510 ---
// GENERATED/FROM-LST ovd.lst:1768 N_GEN 1659 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST ovd.lst:1771 N_GEN 1660 КОМАНДА 03 22 00007  МОДА  7(М3)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001516200007
    emit_word(W_0840, f);
    // --- WORD 0841 @ 011511 ---
// GENERATED/FROM-LST ovd.lst:1772 N_GEN 1661 КОМАНДА 15 23 00000  МОД   (М15)
// GENERATED/FROM-LST ovd.lst:1773 N_GEN 1662 КОМАНДА 16 25 00000  СЛИА  (М16)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6630000072500000
    emit_word(W_0841, f);
    // === SECTION: ПРОЧЛИ ===
    // --- WORD 0842 @ 011512 ---
// GENERATED/FROM-LST ovd.lst:1774 N_GEN 1663 КОМАНДА 15 24 0000 ПРОЧЛИ УИА
// ОШ-НРОТ(М15)
// GENERATED/FROM-LST ovd.lst:1775 N_GEN 1664 КОМАНДА 07 045 0015  СЛИ   М15(М7)
// GENERATED/FROM-LST/N2 L: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6640026034450015
    emit_word(W_0842, f);
    // --- WORD 0843 @ 011513 ---
// GENERATED/FROM-LST ovd.lst:1776 N_GEN 1665 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST ovd.lst:1777 N_GEN 1666 КОМАНДА 15 31 0000 ПВ ЗАПВЫХ(М15)
// GENERATED/FROM-LST/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001567115717
    emit_word(W_0843, f);
    // --- WORD 0844 @ 011514 ---
// GENERATED/FROM-LST ovd.lst:1778 N_GEN 1667 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST ovd.lst:1779 N_GEN 1668 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001600360112
    emit_word(W_0844, f);
    // --- WORD 0845 @ 011515 ---
// GENERATED/FROM-LST ovd.lst:1780 N_GEN 1669 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/FROM-LST ovd.lst:1781 N_GEN 1670 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST/N2 L: +ДИСП70/П37=000515 +extra 20000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012051500400015
    emit_word(W_0845, f);
    // --- WORD 0846 @ 011516 ---
// GENERATED/FROM-LST ovd.lst:1782 N_GEN 1671 КОМАНДА 03 010 0026 СЧ ’26’(М3)
// GENERATED/FROM-LST ovd.lst:1783 N_GEN 1672 КОМАНДА 03 012 0040 НТЖ ’40’(М3)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1410002614120040
    emit_word(W_0846, f);
    // --- WORD 0847 @ 011517 ---
// GENERATED/FROM-LST ovd.lst:1784 N_GEN 1673 КОМАНДА 15 011 0103 И Е48(М15)
// GENERATED/FROM-LST ovd.lst:1785 N_GEN 1674 КОМАНДА 07 27 0000 ПЕ
// ОБМЕН-НРОТ(М7) ЛИСТ В ОБМЕНЕ
// GENERATED/FROM-LST/N2 R: +НРОТ/NОSТОР=010246 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6411010336700246
    emit_word(W_0847, f);
    // --- WORD 0848 @ 011520 ---
// GENERATED/FROM-LST ovd.lst:1786 N_GEN 1675 КОМАНДА 00 24 02000 УИА ’2000’
// СЧИТЫВАНИЕ СЛОВА, ЗАПИСЬ В R4
// GENERATED/FROM-LST ovd.lst:1787 N_GEN 1676 КОМАНДА 16 010 0007  СЧ    7(М16)
// COMMENT-SOURCE ovd.be:1671 ЗАПИСЬ В R4
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200070100007
    emit_word(W_0848, f);
    // --- WORD 0849 @ 011521 ---
// GENERATED/FROM-LST ovd.lst:1788 N_GEN 1677 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST ovd.lst:1789 N_GEN 1678 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7010000002400003
    emit_word(W_0849, f);
    // --- WORD 0850 @ 011522 ---
// GENERATED/FROM-LST ovd.lst:1790 N_GEN 1679 КОМАНДА 06 000 1574 11574 ЗП R4
// GENERATED/FROM-LST ovd.lst:1791 N_GEN 1680 КОМАНДА 05 30 00000  ПБ    (М5)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000157427000000
    emit_word(W_0850, f);
    // === SECTION: КРК1 ===
    // --- WORD 0851 @ 011523 ---
// GENERATED/FROM-LST ovd.lst:1792 N_GEN 1681 КОМАНДА 0160000701 603407 КРК1
// КОНД П’707777’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0160000701603407
    emit_word(W_0851, f);
    // === SECTION: КРК2 ===
    // --- WORD 0852 @ 011524 ---
// GENERATED/FROM-LST ovd.lst:1793 N_GEN 1682 КОМАНДА 0000340701 603407 КРК2
// КОНД П’077777’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000340701603407
    emit_word(W_0852, f);
    // === SECTION: КРК ===
    // --- WORD 0853 @ 011525 ---
// GENERATED/FROM-LST ovd.lst:1794 N_GEN 1683 КОМАНДА 0000040700 001407 КРК КОНД
// П’017037’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000040700001407
    emit_word(W_0853, f);
    // === SECTION: Е36П33 ===
    // --- WORD 0854 @ 011526 ---
// GENERATED/FROM-LST ovd.lst:1795 N_GEN 1684 КОМАНДА 0000740000 000000 Е36П33
// КОНД М32В’17’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000740000000000
    emit_word(W_0854, f);
    // === SECTION: ПР14 ===
    // --- WORD 0855 @ 011527 ---
// GENERATED/FROM-LST ovd.lst:1796 N_GEN 1685 КОМАНДА 0360000003 600000 ПР14
// КОНД П’ 00 00’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360000003600000
    emit_word(W_0855, f);
    // === SECTION: Ч10Д ===
    // --- WORD 0856 @ 011530 ---
// GENERATED/FROM-LST ovd.lst:1797 N_GEN 1686 КОМАНДА 4212000000 000000 Ч10Д
// КОНД Е’10’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4212000000000000
    emit_word(W_0856, f);
    // === SECTION: Ч10М10 ===
    // --- WORD 0857 @ 011531 ---
// GENERATED/FROM-LST ovd.lst:1798 N_GEN 1687 КОМАНДА 1755574677 547300 Ч10М10
// КОНД Е’Е-10’В’176’ ОШ. ДЕЛЕНИЯ В ЭМУЛЯТОРЕ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1755574677547300
    emit_word(W_0857, f);
    // === SECTION: ВСЕПР ===
    // --- WORD 0858 @ 011532 ---
// GENERATED/FROM-LST ovd.lst:1799 N_GEN 1688 КОМАНДА 0360741703 607417 ВСЕПР
// КОНД П’ ’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360741703607417
    emit_word(W_0858, f);
    // === SECTION: П13 ===
    // --- WORD 0859 @ 011533 ---
// GENERATED/FROM-LST ovd.lst:1800 N_GEN 1689 КОМАНДА 0000000000 000013 П13 КОНД
// В’13’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000013
    emit_word(W_0859, f);
    // === SECTION: П16 ===
    // --- WORD 0860 @ 011534 ---
// GENERATED/FROM-LST ovd.lst:1801 N_GEN 1690 КОМАНДА 0000000000 000016 П16 КОНД
// В’16’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000016
    emit_word(W_0860, f);
    // === SECTION: П25 ===
    // --- WORD 0861 @ 011535 ---
// GENERATED/FROM-LST ovd.lst:1802 N_GEN 1691 КОМАНДА 0000000000 000025 П25 КОНД
// В’25’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000025
    emit_word(W_0861, f);
    // === SECTION: П26 ===
    // --- WORD 0862 @ 011536 ---
// GENERATED/FROM-LST ovd.lst:1803 N_GEN 1692 КОМАНДА 0000000000 000026 П26 КОНД
// В’26’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000026
    emit_word(W_0862, f);
    // === SECTION: П33 ===
    // --- WORD 0863 @ 011537 ---
// GENERATED/FROM-LST ovd.lst:1804 N_GEN 1693 КОМАНДА 0000000000 000033 П33 КОНД
// В’33’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000033
    emit_word(W_0863, f);
    // === SECTION: П53 ===
    // --- WORD 0864 @ 011540 ---
// GENERATED/FROM-LST ovd.lst:1805 N_GEN 1694 КОМАНДА 0000000000 000053 П53 КОНД
// В’53’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000053
    emit_word(W_0864, f);
    // === SECTION: ЛЕМОДА ===
    // --- WORD 0865 @ 011541 ---
// GENERATED/FROM-LST ovd.lst:1806 N_GEN 1695 КОМАНДА 0000000002 200000 ЛЕМОДА
// КОНД М15В’22’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000002200000
    emit_word(W_0865, f);
    // === SECTION: РЕЖРАБ ===
    // --- WORD 0866 @ 011542 ---
// GENERATED/FROM-LST ovd.lst:1807 N_GEN 1696 КОМАНДА 0000000000 000000 РЕЖРАБ
// КОНД В’0’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0866, f);
    // === SECTION: ШРОП ===
    // --- WORD 0867 @ 011543 ---
// GENERATED/FROM-LST ovd.lst:1809 N_GEN 1698 КОМАНДА 5433212202 000040 ШРОП
// КОНД Ю’101100011011010001010010000010000000000000100000
// COMMENT-SOURCE ovd.be:1693 ************* А ВГ ЗИ КЛ Н С У Ц Э V *
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 5433212202000040
    emit_word(W_0867, f);
    // === SECTION: СКОБЛ ===
    // --- WORD 0868 @ 011544 ---
// GENERATED/FROM-LST ovd.lst:1810 N_GEN 1699 КОМАНДА 0000000000 000022 СКОБЛ
// КОНД В’22’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000022
    emit_word(W_0868, f);
    // === SECTION: РМСИА ===
    // --- WORD 0869 @ 011545 ---
// GENERATED/FROM-LST ovd.lst:1811 N_GEN 1700 КОМАНДА 0003005414 224040 РМСИА
// КОНД П’РМСИА’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0003005414224040
    emit_word(W_0869, f);
    // === SECTION: ШКЗНУ ===
    // --- WORD 0870 @ 011546 ---
// GENERATED/FROM-LST ovd.lst:1812 N_GEN 1701 КОМАНДА 0000003507 416025 ШКЗНУ
// КОНД П’<>≠=’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000003507416025
    emit_word(W_0870, f);
    // === SECTION: Е36Е35 ===
    // --- WORD 0871 @ 011547 ---
// GENERATED/FROM-LST ovd.lst:1813 N_GEN 1702 КОМАНДА 0000600000 000000 Е36Е35
// КОНД М34В’3’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000600000000000
    emit_word(W_0871, f);
    // === SECTION: РАЗТРА ===
    // --- WORD 0872 @ 011550 ---
// GENERATED/FROM-LST ovd.lst:1814 N_GEN 1703 КОМАНДА 0000001100 000000 РАЗТРА
// КОНД М24В’11’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000001100000000
    emit_word(W_0872, f);
    // === SECTION: ФАТОШ ===
    // --- WORD 0873 @ 011551 ---
// GENERATED/FROM-LST ovd.lst:1817 N_GEN 1706 КОМАНДА 0100000172 020000 ФАТОШ
// КОНД М42В’1’М19В’75’М13В’1’
// COMMENT-SOURCE ovd.be:1700 ФАТОШ - ШКАЛА АВОСТОВ,ПОСЛЕ КОТОРЫХ ЗАДАЧА
// СНИМАЕТСЯ ПО ДИРЕ-
// COMMENT-SOURCE ovd.be:1701 ТИВЕ <ИДИ> : NN АВОСТОВ = 19,37÷40,42,48
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0100000172020000
    emit_word(W_0873, f);
    // === SECTION: СДКБ ===
    // --- WORD 0874 @ 011552 ---
// GENERATED/FROM-LST ovd.lst:1818 N_GEN 1707 КОМАНДА 1337745210 222061 СДКБ
// КОНД П’Н0КБДС’М32В’377’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1337745210222061
    emit_word(W_0874, f);
    // === SECTION: ПРОБ6 ===
    // --- WORD 0875 @ 011553 ---
// GENERATED/FROM-LST ovd.lst:1819 N_GEN 1708 КОМАНДА 0360741703 607417 ПРОБ6
// КОНД П’ ’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360741703607417
    emit_word(W_0875, f);
    // === SECTION: ПУСТО ===
    // --- WORD 0876 @ 011554 ---
// GENERATED/FROM-LST ovd.lst:1820 N_GEN 1709 КОМАНДА 0006154330 661543 ПУСТО
// КОНД М32В’143’М24В’143’М16В’143’М8В’143’В’143’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0006154330661543
    emit_word(W_0876, f);
    // === SECTION: СТРЕЛА ===
    // --- WORD 0877 @ 011555 ---
// GENERATED/FROM-LST ovd.lst:1821 N_GEN 1710 КОМАНДА 0420000000 000000 СТРЕЛА
// КОНД М40П’↑’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0420000000000000
    emit_word(W_0877, f);
    // === SECTION: МАХДВ ===
    // --- WORD 0878 @ 011556 ---
// GENERATED/FROM-LST ovd.lst:1822 N_GEN 1711 КОМАНДА 0000000000 077764 МАХДВ
// КОНД М15В’-1’В’-14’ СОNSТ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000077764
    emit_word(W_0878, f);
    // --- WORD 0879 @ 011557 ---
// GENERATED/FROM-LST ovd.lst:1823 N_GEN 1712 КОМАНДА 0000000000 077764 КОНД
// М15В’-1’В’-14’ ЧИСЛА
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000077764
    emit_word(W_0879, f);
    // --- WORD 0880 @ 011560 ---
// GENERATED/FROM-LST ovd.lst:1824 N_GEN 1713 КОМАНДА 0000000000 077734 КОНД
// М15В’-1’В’-44’ БЦИ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000077734
    emit_word(W_0880, f);
    // --- WORD 0881 @ 011561 ---
// GENERATED/FROM-LST ovd.lst:1825 N_GEN 1714 КОМАНДА 0000000000 077770 КОНД
// М15В’-1’В’-10’ КОМАНДЫ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000077770
    emit_word(W_0881, f);
    // --- WORD 0882 @ 011562 ---
// GENERATED/FROM-LST ovd.lst:1826 N_GEN 1715 КОМАНДА 0000000000 077762 КОНД
// М15В’-1’В’-16’ ПО-НОВОМУ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000077762
    emit_word(W_0882, f);
    // --- WORD 0883 @ 011563 ---
// GENERATED/FROM-LST ovd.lst:1828 N_GEN 1717 КОМАНДА 0000000000 077724 КОНД
// М15В’-1’В’-54’ С
// COMMENT-SOURCE ovd.be:1712 ДЛЯ VIDЕОТОN-А  -  11 СТРОК
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000077724
    emit_word(W_0883, f);
    // --- WORD 0884 @ 011564 ---
// GENERATED/FROM-LST ovd.lst:1829 N_GEN 1718 КОМАНДА 0000000000 077724 КОНД
// М15В’-1’В’-54’ Ч
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000077724
    emit_word(W_0884, f);
    // --- WORD 0885 @ 011565 ---
// GENERATED/FROM-LST ovd.lst:1830 N_GEN 1719 КОМАНДА 0000000000 077574 КОНД
// М15В’-1’В’-204’ Б
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000077574
    emit_word(W_0885, f);
    // --- WORD 0886 @ 011566 ---
// GENERATED/FROM-LST ovd.lst:1831 N_GEN 1720 КОМАНДА 0000000000 077752 КОНД
// М15В’-1’В’-26’ К
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000077752
    emit_word(W_0886, f);
    // --- WORD 0887 @ 011567 ---
// GENERATED/FROM-LST ovd.lst:1832 N_GEN 1721 КОМАНДА 0000000000 077762 КОНД
// М15В’-1’В’-16’ ПО-НОВОМУ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000077762
    emit_word(W_0887, f);
    // === SECTION: R ===
    // --- WORD 0888 @ 011570 ---
// GENERATED/FROM-LST ovd.lst:1833 N_GEN 1722 КОМАНДА 0000000000 000000 R КОНД
// В’0’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0888, f);
    // === SECTION: R1 ===
    // --- WORD 0889 @ 011571 ---
// GENERATED/FROM-LST ovd.lst:1836 N_GEN 1723 КОМАНДА 0000000000 000000 R1 КОНД
// В’0’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0889, f);
    // === SECTION: R2 ===
    // --- WORD 0890 @ 011572 ---
// GENERATED/FROM-LST ovd.lst:1837 N_GEN 1724 КОМАНДА 0000000000 000000 R2 КОНД
// В’0’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0890, f);
    // === SECTION: R3 ===
    // --- WORD 0891 @ 011573 ---
// GENERATED/FROM-LST ovd.lst:1838 N_GEN 1725 КОМАНДА 0000000000 000000 R3 КОНД
// В’0’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0891, f);
    // === SECTION: R4 ===
    // --- WORD 0892 @ 011574 ---
// GENERATED/FROM-LST ovd.lst:1839 N_GEN 1726 КОМАНДА 0000000000 000000 R4 КОНД
// В’0’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0892, f);
    // === SECTION: СИМВ ===
    // --- WORD 0893 @ 011575 ---
// GENERATED/FROM-LST ovd.lst:1840 N_GEN 1727 КОМАНДА 0000000000 000000 СИМВ
// КОНД В’0’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0893, f);
    // --- WORD 0894 @ 011576 ---
// GENERATED/FROM-LST ovd.lst:1841 N_GEN 1728 КОМАНДА 0000000000 000000 КОНД
// В’0’ НЕ РАЗДЕЛЯТЬ С БУФТТ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0894, f);
    // === SECTION: БУФТТ ===
    // --- WORD 0895 @ 011577 ---
// GENERATED/FROM-LST ovd.lst:1842 N_GEN 1729 КОМАНДА 0000000000 000000 БУФТТ
// КОНД (13)В’0’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0895, f);
    // --- WORD 0896 @ 011600 ---
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0896, f);
    // --- WORD 0897 @ 011601 ---
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0897, f);
    // --- WORD 0898 @ 011602 ---
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0898, f);
    // --- WORD 0899 @ 011603 ---
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0899, f);
    // --- WORD 0900 @ 011604 ---
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0900, f);
    // --- WORD 0901 @ 011605 ---
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0901, f);
    // --- WORD 0902 @ 011606 ---
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0902, f);
    // --- WORD 0903 @ 011607 ---
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0903, f);
    // --- WORD 0904 @ 011610 ---
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0904, f);
    // --- WORD 0905 @ 011611 ---
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0905, f);
    // --- WORD 0906 @ 011612 ---
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0906, f);
    // --- WORD 0907 @ 011613 ---
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0907, f);
    // === SECTION: РRINТ ===
    // --- WORD 0908 @ 011614 ---
// GENERATED/FROM-LST ovd.lst:1843 N_GEN 1730 КОМАНДА 15 000 0000 РRINТ ЗП
// Н(М15)
// GENERATED/FROM-LST ovd.lst:1844 N_GEN 1731 КОМАНДА 15 000 0000  ЗП    Н(М15)
// GENERATED/FROM-LST/N2 L: +МОТТ/Н=000011 +extra 00000
// GENERATED/FROM-LST/N2 R: +МОТТ/Н=000011 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6400001164000011
    emit_word(W_0908, f);
    // --- WORD 0909 @ 011615 ---
// GENERATED/FROM-LST ovd.lst:1845 N_GEN 1732 КОМАНДА 0000000040 000000 КОНД
// М23В’1’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000040000000
    emit_word(W_0909, f);
    // === SECTION: И16 ===
    // --- WORD 0910 @ 011616 ---
// GENERATED/FROM-LST ovd.lst:1846 N_GEN 1733 КОМАНДА 0000000000 000000 И16 КОНД
// В’0’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0910, f);
    // === SECTION: ПЕЧ ===
    // --- WORD 0911 @ 011617 ---
// GENERATED/FROM-LST ovd.lst:1847 N_GEN 1734 КОМАНДА 00 000 5577 ПЕЧ ЗП
// БУФТТ-ОВД+2048
// GENERATED/FROM-LST ovd.lst:1848 N_GEN 1735 КОМАНДА 00 000 5577 ЗП
// БУФТТ-ОВД+2048
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0000557700005577
    emit_word(W_0911, f);
    // --- WORD 0912 @ 011620 ---
// GENERATED/FROM-LST ovd.lst:1849 N_GEN 1736 КОМАНДА 0000000040 000000 КОНД
// М23В’1’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000040000000
    emit_word(W_0912, f);
    // === SECTION: ДИП74 ===
    // --- WORD 0913 @ 011621 ---
// GENERATED/FROM-LST ovd.lst:1863 N_GEN 1871 КОМАНДА 03 010 0000 ДИП74 СЧ
// ЗОНЫ(М3) ДЛЯ ОТЛАДКИ ПО ЛИСТИНГУ,ИР16:=АИПО
// GENERATED/FROM-LST ovd.lst:1864 N_GEN 1872 КОМАНДА 00 24 02000 УИА ’2000’
// АИПО: 16 070 0001, АИПО+1: ИНФ.СЛОВО
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЗОНЫ=000102 +extra 00000
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1410010202402000
    emit_word(W_0913, f);
    // --- WORD 0914 @ 011622 ---
// GENERATED/FROM-LST ovd.lst:1865 N_GEN 1873 КОМАНДА 00 000 4000  ЗП    ’4000’
// GENERATED/FROM-LST ovd.lst:1866 N_GEN 1874 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE ovd.be:1747 АИПО+1: ИНФ.СЛОВО
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0000400002400003
    emit_word(W_0914, f);
    // --- WORD 0915 @ 011623 ---
// GENERATED/FROM-LST ovd.lst:1867 N_GEN 1875 КОМАНДА 02 25 77776  СЛИА  -2(М2)
// GENERATED/FROM-LST ovd.lst:1868 N_GEN 1876 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1257777600420002
    emit_word(W_0915, f);
    // --- WORD 0916 @ 011624 ---
// GENERATED/FROM-LST ovd.lst:1869 N_GEN 1877 КОМАНДА 03 000 0010  ЗП    8(М3)
// GENERATED/FROM-LST ovd.lst:1870 N_GEN 1878 КОМАНДА 02 044 0016  УИИ   М16(М2)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1400001010440016
    emit_word(W_0916, f);
    // --- WORD 0917 @ 011625 ---
// GENERATED/FROM-LST ovd.lst:1871 N_GEN 1879 КОМАНДА 03 010 0044  СЧ    36(М3)
// GENERATED/FROM-LST ovd.lst:1872 N_GEN 1880 КОМАНДА 00 015 0112  ИЛИ   Е41
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1410004400150112
    emit_word(W_0917, f);
    // --- WORD 0918 @ 011626 ---
// GENERATED/FROM-LST ovd.lst:1873 N_GEN 1881 КОМАНДА 03 000 0044 ЗП 36(М3) ДЛЯ
// ПЕРЕПИСИ ПОСЛЕДНЕЙ ЗОНЫ АЦПУ
// GENERATED/FROM-LST ovd.lst:1874 N_GEN 1882 КОМАНДА 06 010 1633 11633 СЧ ГАЛЕ1
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1400004430101633
    emit_word(W_0918, f);
    // --- WORD 0919 @ 011627 ---
// GENERATED/FROM-LST ovd.lst:1875 N_GEN 1883 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/FROM-LST ovd.lst:1876 N_GEN 1884 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200070000000
    emit_word(W_0919, f);
    // --- WORD 0920 @ 011630 ---
// GENERATED/FROM-LST ovd.lst:1877 N_GEN 1885 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ovd.lst:1878 N_GEN 1886 КОМАНДА 06 22 00365 10365 МОДА
// ЗПКОМ
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000332200365
    emit_word(W_0920, f);
    // --- WORD 0921 @ 011631 ---
// GENERATED/FROM-LST ovd.lst:1880 N_GEN 1887 КОМАНДА 04 31 00000  ПВ    (М4)
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000023100000
    emit_word(W_0921, f);
    // --- WORD 0922 @ 011632 ---
// GENERATED/FROM-LST ovd.lst:1881 N_GEN 1888 КОМАНДА 06 010 1634 11634 СЧ ГАЛЕ2
// GENERATED/FROM-LST ovd.lst:1882 N_GEN 1889 КОМАНДА 06 30 00323 10323 ПБ
// ВЫПНД3
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010163433000323
    emit_word(W_0922, f);
    // === SECTION: ГАЛЕ1 ===
    // --- WORD 0923 @ 011633 ---
// GENERATED/FROM-LST ovd.lst:1883 N_GEN 1890 КОМАНДА 7070000100 000000 ГАЛЕ1
// КОНД М24В’70700001’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7070000100000000
    emit_word(W_0923, f);
    // --- WORD 0924 @ 011634 ---
// GENERATED/FROM-LST ovd.lst:1884 N_GEN 1891 КОМАНДА 0010000000 370002 ГАЛЕ2
// КОНД В’370002’М39В’1’
// GENERATED/FROM-LST: no ovd.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0010000000370002
    emit_word(W_0924, f);
    // --- WORD 0925 @ 011635 ---
// COMMENT-SOURCE ovd.be:1769 КОНЕЦ ЧАСТИ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000115
    emit_word(W_0925, f);
    fclose(f);
    return 0;
}
