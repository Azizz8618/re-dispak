// nrot_readable.c - editable C source for НРОТ (batchC).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/nrot.lst
// SHA256 LST : cb12b95e3a4b911307981e99d6bb5abe7d8948743bfcb2c2e0fa3a3b87470a63
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/nrot.be
// SHA256 BE  : 28aa9176c586b3ef60139f980b44cc4ca98e4c5ba4a5792d28c07502947925a6
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/nrot.be.tab
// SHA256 TAB : 34ac8d636d8a4bafbd5c3c165eb628773328fe0061e53bba692ab03db88b6116
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/nrot.from_nano.bin
// SHA256 REF : 14a09fe72a8da71ab67c003bd3803b5f84defaee5882728ef9f890d92447ea63
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/nrot.etalon.bin
// SHA256 ETALON:
// 14a09fe72a8da71ab67c003bd3803b5f84defaee5882728ef9f890d92447ea63
// ЗОНА зонгп 430573 (0573, cache G0573-L1, offset 0o0).
// NOTE: zone-cache etalon != REF; REF is the byte gate.
// ДЛИНА ПРОГ=00277 (191 words, 1146 bytes), base 010000(8), src 'nrot'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: nrot.lst / nrot.be; owner/address from nrot.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments from the autocode source are tagged [src.be:N] below.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchC-port/nrot.readable.c.bin";
static const char *SYM_DIP = "ДИП"; // owner МОТТ; nrot.be ВНЕШ
static const char *SYM_N = "Н"; // owner МОТТ; nrot.be ВНЕШ
static const char *SYM_IZAKHV = "ИЗАХВ"; // owner СОСТАВ; nrot.be ВНЕШ
static const char *SYM_TEREZA = "ТЕРЕЗА"; // owner ДИСП70; nrot.be ВНЕШ
static const char *SYM_AVOS = "АВОС"; // owner ДИСП70; nrot.be ВНЕШ
static const char *SYM_ENROT = "ЕНРОТ"; // owner СОСТАВ; nrot.be ВНЕШ
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; nrot.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; nrot.be ВНЕШ
static const char *SYM_E40P1 = "Е40П1"; // owner ДИСП70; nrot.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; nrot.be ВНЕШ
static const char *SYM_NOMMB1 = "НОММБ1"; // owner ДИСП70; nrot.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; nrot.be ВНЕШ
static const char *SYM_SHKOT = "ШКОТ"; // owner ДИСП70; nrot.be ВНЕШ
static const char *SYM_SHKIV = "ШКИВ"; // owner ДИСП70; nrot.be ВНЕШ
static const char *SYM_MSHGP = "МШГП"; // owner ДИСП70; nrot.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; nrot.be ВНЕШ
static const char *SYM_TSL = "ТСЛ"; // owner ДИСП70; nrot.be ВНЕШ
static const char *SYM_AVOSTA = "АВОСТА"; // owner ДИСП70; nrot.be ВНЕШ
static const char *SYM_ZANPRP = "ЗАНПРП"; // owner ДИСП70; nrot.be ВНЕШ
static const char *SYM_TV40 = "ТВ40"; // owner ДИСП70; nrot.be ВНЕШ
static const char *SYM_BLISKV = "БЛИСКВ"; // owner ДИСП70; nrot.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; nrot.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; nrot.be ВНЕШ
static const char *SYM_NACHN = "НАЧН"; // owner НРКОД; nrot.be ВНЕШ
static const char *SYM_ROP1 = "РОП1"; // owner ОВД; nrot.be ВНЕШ
static const char *SYM_ZAPVYKH = "ЗАПВЫХ"; // owner БОЭК1; nrot.be ВНЕШ
static const char *SYM_VSHGP = "ВШГП"; // owner ВИСП; nrot.be ВНЕШ
static const char *SYM_E48P41 = "Е48П41"; // owner КИТ; nrot.be ВНЕШ
static const char *SYM_SHKRDO = "ШКРДО"; // owner КИТ; nrot.be ВНЕШ
static const char *SYM_DSTOP = "ДСТОП"; // owner КИТ; nrot.be ВНЕШ
static const char *SYM_KOT = "КОТ"; // owner МОТТ; nrot.be ВНЕШ
static const char *SYM_SHKOTL = "ШКОТЛ"; // owner МОТТ; nrot.be ВНЕШ
static const char *SYM_SHZPRIM = "ШЗПРИМ"; // owner МОТТ; nrot.be ВНЕШ
static const char *SYM_SHTO = "ШТО"; // owner МОТТ; nrot.be ВНЕШ
static const char *TEXT_00 = "6 _ _ _ _ _";
// N_GEN 0011 nrot.lst:22 OBJECT 0140000000000000 [PROVED]
static const char *TEXT_01 = "_ _ _ _ _ 3";
// N_GEN 0013 nrot.lst:24 OBJECT 0000000000000003 [PROVED]
static const char *TEXT_02 = "_ _ _ 6 _ \"";
// N_GEN 0021 nrot.lst:32 OBJECT 0000000001400134 [PROVED]
static const char *TEXT_03 = "7 7 7 7 7 _";
// N_GEN 0023 nrot.lst:34 OBJECT 0160340701603400 [PROVED]
static const char *TEXT_04 = "_ _ _ _ 0^ _";
// N_GEN 0025 nrot.lst:36 OBJECT 0000000000100000 [PROVED]
static const char *TEXT_05 = "0^ _ _ _ _ _";
// N_GEN 0026 nrot.lst:37 OBJECT 4000000000000000 [PROVED]
static const char *TEXT_06 = "_ 4^ Е К _ _";
// N_GEN 0032 nrot.lst:43 OBJECT 0010204512400000 [TESTED]
static const char *TEXT_07 = "F^ 4^ (^ 2 _ 3";
// N_GEN 0038 nrot.lst:49 OBJECT 6010222200400003 [TESTED]
static const char *TEXT_08 = "9 _ _ \"^ 0^ _";
// N_GEN 0044 nrot.lst:56 OBJECT 0220000067100000 [PROVED]
static const char *TEXT_09 = "2 А , \"^ ’^ ⩾^";
// N_GEN 0047 nrot.lst:59 OBJECT 0042001567115717 [TESTED]
static const char *TEXT_10 = "А _ 8 + _ 3";
// N_GEN 0053 nrot.lst:65 OBJECT 1000001002400003 [TESTED]
static const char *TEXT_11 = "_ 0^ V 9 _ _";
// N_GEN 0057 nrot.lst:69 OBJECT 0010011202200000 [PROVED]
static const char *TEXT_12 = "А _ 7 + 4 3";
// N_GEN 0060 nrot.lst:73 OBJECT 1000000702402003 [TESTED]
static const char *TEXT_13 = "_ 4^ Е F^ ⏨^ I";
// N_GEN 0062 nrot.lst:75 OBJECT 0010204560110102 [TESTED]
static const char *TEXT_14 = "_ 4 Е 4 4^ V^";
// N_GEN 0066 nrot.lst:81 OBJECT 0000204501102312 [TESTED]
static const char *TEXT_15 = "F^ ∨^ I 4 4 V^";
// N_GEN 0068 nrot.lst:83 OBJECT 6015010201002312 [TESTED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: nrot.lst КОМАНДА/N ГЕН; nrot.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 191 // ДЛИНА ПРОГ=00277
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000001_DIP = 1; // 0000001(8) ДИП owner МОТТ; nrot.be ВНЕШ
static const int A_000011_N = 9; // 0000011(8) Н owner МОТТ; nrot.be ВНЕШ
static const int A_000031_IZAKHV = 25;
// 0000031(8) ИЗАХВ owner СОСТАВ; nrot.be ВНЕШ
static const int A_000075_TEREZA = 61;
// 0000075(8) ТЕРЕЗА owner ДИСП70; nrot.be ВНЕШ
static const int A_000104_AVOS = 68;
// 0000104(8) АВОС owner ДИСП70; nrot.be ВНЕШ
static const int A_000152_ENROT = 106;
// 0000152(8) ЕНРОТ owner СОСТАВ; nrot.be ВНЕШ
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; nrot.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; nrot.be ВНЕШ
static const int A_000514_E40P1 = 332;
// 0000514(8) Е40П1 owner ДИСП70; nrot.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; nrot.be ВНЕШ
static const int A_000604_NOMMB1 = 388;
// 0000604(8) НОММБ1 owner ДИСП70; nrot.be ВНЕШ
static const int A_001163_P7 = 627; // 0001163(8) П7 owner ДИСП70; nrot.be ВНЕШ
static const int A_002045_SHKOT = 1061;
// 0002045(8) ШКОТ owner ДИСП70; nrot.be ВНЕШ
static const int A_002077_SHKIV = 1087;
// 0002077(8) ШКИВ owner ДИСП70; nrot.be ВНЕШ
static const int A_002202_MSHGP = 1154;
// 0002202(8) МШГП owner ДИСП70; nrot.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; nrot.be ВНЕШ
static const int A_002365_TSL = 1269;
// 0002365(8) ТСЛ owner ДИСП70; nrot.be ВНЕШ
static const int A_003574_AVOSTA = 1916;
// 0003574(8) АВОСТА owner ДИСП70; nrot.be ВНЕШ
static const int A_004324_ZANPRP = 2260;
// 0004324(8) ЗАНПРП owner ДИСП70; nrot.be ВНЕШ
static const int A_004442_TV40 = 2338;
// 0004442(8) ТВ40 owner ДИСП70; nrot.be ВНЕШ
static const int A_004511_BLISKV = 2377;
// 0004511(8) БЛИСКВ owner ДИСП70; nrot.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; nrot.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; nrot.be ВНЕШ
static const int A_010000_NACHN = 4096;
// 0010000(8) НАЧН owner НРКОД; nrot.be ВНЕШ
static const int A_010000_ROP1 = 4096;
// 0010000(8) РОП1 owner ОВД; nrot.be ВНЕШ
static const int A_015717_ZAPVYKH = 7119;
// 0015717(8) ЗАПВЫХ owner БОЭК1; nrot.be ВНЕШ
static const int A_017762_VSHGP = 8178;
// 0017762(8) ВШГП owner ВИСП; nrot.be ВНЕШ
static const int A_072116_E48P41 = 29774;
// 0072116(8) Е48П41 owner КИТ; nrot.be ВНЕШ
static const int A_072312_SHKRDO = 29898;
// 0072312(8) ШКРДО owner КИТ; nrot.be ВНЕШ
static const int A_072313_DSTOP = 29899;
// 0072313(8) ДСТОП owner КИТ; nrot.be ВНЕШ
static const int A_076767_KOT = 32247;
// 0076767(8) КОТ owner МОТТ; nrot.be ВНЕШ
static const int A_077002_SHKOTL = 32258;
// 0077002(8) ШКОТЛ owner МОТТ; nrot.be ВНЕШ
static const int A_077011_SHZPRIM = 32265;
// 0077011(8) ШЗПРИМ owner МОТТ; nrot.be ВНЕШ
static const int A_077015_SHTO = 32269;
// 0077015(8) ШТО owner МОТТ; nrot.be ВНЕШ
static const long long W_0000 = 0;
// N_GEN 0010 nrot.lst:21 OBJECT 0000000000000000 [PROVED]
static const long long W_0001 = 6597069766656;
// N_GEN 0011 nrot.lst:22 OBJECT 0140000000000000 [PROVED]
static const long long W_0002 = 0;
// N_GEN 0012 nrot.lst:23 OBJECT 0000000000000000 [PROVED]
static const long long W_0003 = 0;
// N_GEN nrot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0004 = 0;
// N_GEN nrot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0005 = 3;
// N_GEN 0013 nrot.lst:24 OBJECT 0000000000000003 [PROVED]
static const long long W_0006 = 0;
// N_GEN 0014 nrot.lst:25 OBJECT 0000000000000000 [PROVED]
static const long long W_0007 = 0;
// N_GEN nrot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0008 = 0;
// N_GEN nrot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0009 = 0;
// N_GEN nrot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0010 = 0;
// N_GEN nrot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0011 = 0;
// N_GEN nrot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0012 = 0;
// N_GEN nrot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0013 = 0;
// N_GEN nrot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0014 = 0;
// N_GEN nrot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0015 = 0;
// N_GEN nrot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0016 = 0;
// N_GEN nrot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0017 = 0;
// N_GEN nrot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0018 = 0;
// N_GEN nrot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0019 = 0;
// N_GEN nrot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0020 = 0;
// N_GEN nrot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0021 = 0;
// N_GEN nrot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0022 = 0;
// N_GEN 0015 nrot.lst:26 OBJECT 0000000000000000 [PROVED]
static const long long W_0023 = 0;
// N_GEN 0016 nrot.lst:27 OBJECT 0000000000000000 [PROVED]
static const long long W_0024 = 64678276879;
// N_GEN 0017 nrot.lst:28 OBJECT 0000741710027417 [PROVED]
static const long long W_0025 = 0;
// N_GEN 0018 nrot.lst:29 OBJECT 0000000000000000 [PROVED]
static const long long W_0026 = 0;
// N_GEN 0019 nrot.lst:30 OBJECT 0000000000000000 [PROVED]
static const long long W_0027 = 0;
// N_GEN 0020 nrot.lst:31 OBJECT 0000000000000000 [PROVED]
static const long long W_0028 = 393308;
// N_GEN 0021 nrot.lst:32 OBJECT 0000000001400134 [PROVED]
static const long long W_0029 = 0;
// N_GEN 0022 nrot.lst:33 OBJECT 0000000000000000 [PROVED]
static const long long W_0030 = 7726764066560;
// N_GEN 0023 nrot.lst:34 OBJECT 0160340701603400 [PROVED]
static const long long W_0031 = 0;
// N_GEN 0024 nrot.lst:35 OBJECT 0000000000000000 [PROVED]
static const long long W_0032 = 32768;
// N_GEN 0025 nrot.lst:36 OBJECT 0000000000100000 [PROVED]
static const long long W_0033 = 140737488355328;
// N_GEN 0026 nrot.lst:37 OBJECT 4000000000000000 [PROVED]
static const long long W_0034 = 0;
// N_GEN 0027 nrot.lst:38 OBJECT 0000000000000000 [PROVED]
static const long long W_0035 = 65199935231;
// N_GEN 0028 nrot.lst:39 OBJECT 0000745616007377 [PROVED]
static const long long W_0036 = 0;
// N_GEN 0029 nrot.lst:40 OBJECT 0000000000000000 [PROVED]
static const long long W_0037 = 280409892192255;
// N_GEN 0030 nrot.lst:41 OBJECT 7760400400777777 [PROVED]
static const long long W_0038 = 0;
// N_GEN 0031 nrot.lst:42 OBJECT 0000000000000000 [PROVED]
static const long long W_0039 = 0;
// N_GEN nrot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0040 = 567559192576;
// N_GEN 0032 nrot.lst:43 OBJECT 0010204512400000 [TESTED] N2 L:
// +ДИСП70/ШКОТ=002045 +extra 00000
static const long long W_0041 = 135241087922176;
// N_GEN 0034 nrot.lst:45 OBJECT 3660010500230000 [PROVED]
static const long long W_0042 = 2199231922359;
// N_GEN 0036 nrot.lst:47 OBJECT 0040001434000267 [PROVED]
static const long long W_0043 = 211675617820675;
// N_GEN 0038 nrot.lst:49 OBJECT 6010222200400003 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0044 = 53327454920801;
// N_GEN 0040 nrot.lst:51 OBJECT 1410010400360141 [TESTED] N2 L:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0045 = 2199064739960;
// N_GEN 0042 nrot.lst:53 OBJECT 0040000236200170 [PROVED]
static const long long W_0046 = 9895619100672;
// N_GEN 0044 nrot.lst:56 OBJECT 0220000067100000 [PROVED]
static const long long W_0047 = 133041860771840;
// N_GEN 0045 nrot.lst:57 OBJECT 3620007066400000 [PROVED]
static const long long W_0048 = 2336694770639;
// N_GEN 0047 nrot.lst:59 OBJECT 0042001567115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0049 = 549772230648;
// N_GEN 0049 nrot.lst:61 OBJECT 0010000076477770 [TESTED] N2 R: -literal 00007
// -МОТТ/ДИП=000001 +extra 00000
static const long long W_0050 = 11012312465408;
// N_GEN 0051 nrot.lst:63 OBJECT 0240200076200000 [PROVED]
static const long long W_0051 = 35184506961923;
// N_GEN 0053 nrot.lst:65 OBJECT 1000001002400003 [TESTED] N2 L: +literal 00007
// +МОТТ/ДИП=000001 +extra 00000
static const long long W_0052 = 133041762566144;
// N_GEN 0055 nrot.lst:67 OBJECT 3620006277700000 [PROVED]
static const long long W_0053 = 550997917696;
// N_GEN 0057 nrot.lst:69 OBJECT 0010011202200000 [PROVED]
static const long long W_0054 = 895266456576;
// N_GEN 0058 nrot.lst:71 OBJECT 0015016202402000 [PROVED]
static const long long W_0055 = 35184490185731;
// N_GEN 0060 nrot.lst:73 OBJECT 1000000702402003 [TESTED] N2 L: +literal 00006
// +МОТТ/ДИП=000001 +extra 00000
static const long long W_0056 = 567569059906;
// N_GEN 0062 nrot.lst:75 OBJECT 0010204560110102 [TESTED] N2 L:
// +ДИСП70/ШКОТ=002045 +extra 00000
static const long long W_0057 = 135242480395301;
// N_GEN 0064 nrot.lst:77 OBJECT 3660023000122045 [TESTED] N2 R:
// +ДИСП70/ШКОТ=002045 +extra 20000
static const long long W_0058 = 17800922314;
// N_GEN 0066 nrot.lst:81 OBJECT 0000204501102312 [TESTED] N2 L:
// +ДИСП70/ШКОТ=002045 +extra 00000
static const long long W_0059 = 212000693290186;
// N_GEN 0068 nrot.lst:83 OBJECT 6015010201002312 [TESTED] N2 R:
// +КИТ/ШКРДО=072312 +extra 00000
static const long long W_0060 = 53327337435254;
// N_GEN 0070 nrot.lst:85 OBJECT 1410007500230166 [TESTED] N2 L:
// +ДИСП70/ТЕРЕЗА=000075 +extra 00000
static const long long W_0061 = 2199258259480;
// N_GEN 0072 nrot.lst:87 OBJECT 0040001600360030 [PROVED]
static const long long W_0062 = 123145753231427;
// N_GEN 0074 nrot.lst:89 OBJECT 3400003270100103 [PROVED]
static const long long W_0063 = 5351563070978;
// N_GEN 0076 nrot.lst:91 OBJECT 0115700201007002 [TESTED] N2 L:
// +МОТТ/ШКОТЛ=077002 +extra 50000
static const long long W_0064 = 10995173982393;
// N_GEN 0078 nrot.lst:93 OBJECT 0240000334100271 [PROVED]
static const long long W_0065 = 624052719642;
// N_GEN 0080 nrot.lst:95 OBJECT 0011051434150032 [TESTED] N2 L:
// +ДИСП70/Е40П1=000514 +extra 10000
static const long long W_0066 = 123148414025913;
// N_GEN 0082 nrot.lst:97 OBJECT 3400027136200271 [PROVED]
static const long long W_0067 = 257285728829592;
// N_GEN 0084 nrot.lst:99 OBJECT 7240000036200230 [PROVED]
static const long long W_0068 = 239693542981797;
// N_GEN 0086 nrot.lst:101 OBJECT 6640000037000245 [PROVED]
static const long long W_0069 = 5008158032041;
// N_GEN 0088 nrot.lst:103 OBJECT 0110701536600251 [TESTED] N2 L:
// +МОТТ/ШТО=077015 +extra 00000
static const long long W_0070 = 1305670189070;
// N_GEN 0090 nrot.lst:105 OBJECT 0023000000400016 [PROVED]
static const long long W_0071 = 258385230463043;
// N_GEN 0092 nrot.lst:107 OBJECT 7257777770100103 [PROVED]
static const long long W_0072 = 11012346785293;
// N_GEN 0094 nrot.lst:109 OBJECT 0240200301127015 [TESTED] N2 R:
// +МОТТ/ШТО=077015 +extra 20000
static const long long W_0073 = 4458394812419;
// N_GEN 0096 nrot.lst:111 OBJECT 0100701502400003 [TESTED] N2 L:
// +МОТТ/ШТО=077015 +extra 00000
static const long long W_0074 = 2336697212952;
// N_GEN 0098 nrot.lst:113 OBJECT 0042001600360030 [PROVED]
static const long long W_0075 = 123145753232629;
// N_GEN 0100 nrot.lst:115 OBJECT 3400003270102365 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0076 = 2062993625210;
// N_GEN 0102 nrot.lst:117 OBJECT 0036012400110172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0077 = 2199256073461;
// N_GEN 0104 nrot.lst:119 OBJECT 0040001570102365 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0078 = 5076500655607;
// N_GEN 0106 nrot.lst:121 OBJECT 0111676701126767 [TESTED] N2 L:
// +МОТТ/КОТ=076767 +extra 10000
static const long long W_0079 = 135791409496136;
// N_GEN 0108 nrot.lst:123 OBJECT 3670014656400110 [PROVED]
static const long long W_0080 = 46729228059651;
// N_GEN 0110 nrot.lst:125 OBJECT 1247777702402003 [PROVED]
static const long long W_0081 = 4968384860226;
// N_GEN 0112 nrot.lst:127 OBJECT 0110231264110102 [TESTED] N2 L:
// +КИТ/ШКРДО=072312 +extra 00000
static const long long W_0082 = 135241457247434;
// N_GEN 0114 nrot.lst:129 OBJECT 3660013301122312 [TESTED] N2 R:
// +КИТ/ШКРДО=072312 +extra 20000
static const long long W_0083 = 4418615674059;
// N_GEN 0116 nrot.lst:131 OBJECT 0100231201102313 [TESTED] N2 L:
// +КИТ/ШКРДО=072312 +extra 00000
static const long long W_0084 = 229318009225304;
// N_GEN 0118 nrot.lst:133 OBJECT 6411010236600130 [PROVED]
static const long long W_0085 = 5105827185867;
// N_GEN 0120 nrot.lst:135 OBJECT 0112231301002313 [TESTED] N2 L:
// +КИТ/ДСТОП=072313 +extra 20000
static const long long W_0086 = 229249281741954;
// N_GEN 0122 nrot.lst:137 OBJECT 6410010200152202 [TESTED] N2 R:
// +ДИСП70/МШГП=002202 +extra 50000
static const long long W_0087 = 19361497088;
// N_GEN 0124 nrot.lst:139 OBJECT 0000220202200000 [TESTED] N2 L:
// +ДИСП70/МШГП=002202 +extra 00000
static const long long W_0088 = 229249295466499;
// N_GEN 0125 nrot.lst:141 OBJECT 6410010264440003 [PROVED]
static const long long W_0089 = 9895619108850;
// N_GEN 0127 nrot.lst:146 OBJECT 0220000067117762 [TESTED] N2 R:
// +ВИСП/ВШГП=017762 +extra 00000
static const long long W_0090 = 55250677989376;
// N_GEN 0128 nrot.lst:147 OBJECT 1444001502200000 [PROVED]
static const long long W_0091 = 133042487066624;
// N_GEN 0129 nrot.lst:149 OBJECT 3620013613500000 [PROVED]
static const long long W_0092 = 246861658099749;
// N_GEN 0131 nrot.lst:151 OBJECT 7010236534110045 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0093 = 246311895498752;
// N_GEN 0133 nrot.lst:153 OBJECT 7000236502200000 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0094 = 229267803865091;
// N_GEN 0134 nrot.lst:155 OBJECT 6410222200400003 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0095 = 53327454920753;
// N_GEN 0136 nrot.lst:157 OBJECT 1410010400360061 [TESTED] N2 L:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0096 = 2062912847940;
// N_GEN 0138 nrot.lst:159 OBJECT 0036011714000104 [TESTED] N2 R:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0097 = 5007980142659;
// N_GEN 0140 nrot.lst:161 OBJECT 0110700270120103 [TESTED] N2 L:
// +МОТТ/ШКОТЛ=077002 +extra 00000
static const long long W_0098 = 4458209641535;
// N_GEN 0142 nrot.lst:163 OBJECT 0100700200102077 [TESTED] N2 L:
// +МОТТ/ШКОТЛ=077002 +extra 00000
static const long long W_0099 = 895131583551;
// N_GEN 0144 nrot.lst:165 OBJECT 0015015200002077 [TESTED] N2 L:
// +СОСТАВ/ЕНРОТ=000152 +extra 50000
static const long long W_0100 = 2336687652889;
// N_GEN 0146 nrot.lst:167 OBJECT 0042001534000031 [TESTED] N2 R:
// +СОСТАВ/ИЗАХВ=000031 +literal 00000 +extra 00000
static const long long W_0101 = 136342277783552;
// N_GEN 0148 nrot.lst:169 OBJECT 3700025102200000 [PROVED]
static const long long W_0102 = 229249289027611;
// N_GEN 0149 nrot.lst:171 OBJECT 6410010234000033 [PROVED]
static const long long W_0103 = 1305677398041;
// N_GEN 0151 nrot.lst:173 OBJECT 0023000034000031 [TESTED] N2 R:
// +СОСТАВ/ИЗАХВ=000031 +extra 00000
static const long long W_0104 = 229267811074082;
// N_GEN 0153 nrot.lst:175 OBJECT 6410222234000042 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0105 = 2199073726477;
// N_GEN 0155 nrot.lst:177 OBJECT 0040000300420015 [PROVED]
static const long long W_0106 = 123148387845365;
// N_GEN 0157 nrot.lst:179 OBJECT 3400026772302365 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0107 = 28587453613258;
// N_GEN 0159 nrot.lst:181 OBJECT 0640001101102312 [TESTED] N2 L: +МОТТ/Н=000011
// +extra 00000
static const long long W_0108 = 229318009225338;
// N_GEN 0161 nrot.lst:183 OBJECT 6411010236600172 [PROVED]
static const long long W_0109 = 53327454920801;
// N_GEN 0163 nrot.lst:185 OBJECT 1410010400360141 [TESTED] N2 L:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0110 = 2199064182813;
// N_GEN 0165 nrot.lst:187 OBJECT 0040000234100035 [PROVED]
static const long long W_0111 = 135791646640462;
// N_GEN 0167 nrot.lst:189 OBJECT 3670016467104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0112 = 2062523957254;
// N_GEN 0169 nrot.lst:191 OBJECT 0036007000400006 [PROVED]
static const long long W_0113 = 2062631882780;
// N_GEN 0171 nrot.lst:193 OBJECT 0036007634150034 [PROVED]
static const long long W_0114 = 899870097437;
// N_GEN 0173 nrot.lst:195 OBJECT 0015060434000035 [TESTED] N2 L:
// +ДИСП70/НОММБ1=000604 +extra 50000
static const long long W_0115 = 9895620151934;
// N_GEN 0175 nrot.lst:198 OBJECT 0220000073105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0116 = 10995169394691;
// N_GEN 0176 nrot.lst:199 OBJECT 0240000312500003 [TESTED] N2 R: +literal 00002
// +МОТТ/ДИП=000001 +extra 00000
static const long long W_0117 = 115448735203328;
// N_GEN 0178 nrot.lst:201 OBJECT 3220000066400000 [TESTED] N2 L:
// +ОВД/РОП1=010000 -ОВД/ОВД=010000 +extra 00000
static const long long W_0118 = 204509968105830;
// N_GEN 0180 nrot.lst:203 OBJECT 5640006000100546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 00000
static const long long W_0119 = 18485724839947;
// N_GEN 0182 nrot.lst:205 OBJECT 0415001304000013 [PROVED]
static const long long W_0120 = 133593749389312;
// N_GEN 0184 nrot.lst:207 OBJECT 3630026776400000 [PROVED]
static const long long W_0121 = 13232056631296;
// N_GEN 0186 nrot.lst:211 OBJECT 0300432402200000 [TESTED] N2 L:
// +ДИСП70/ЗАНПРП=004324 +extra 00000
static const long long W_0122 = 18141949239484;
// N_GEN 0187 nrot.lst:213 OBJECT 0410000034120274 [PROVED]
static const long long W_0123 = 2062800355504;
// N_GEN 0189 nrot.lst:215 OBJECT 0036011036700260 [PROVED]
static const long long W_0124 = 11012349657113;
// N_GEN 0191 nrot.lst:217 OBJECT 0240200314100031 [PROVED]
static const long long W_0125 = 619959779494;
// N_GEN 0193 nrot.lst:219 OBJECT 0011013036700246 [PROVED]
static const long long W_0126 = 53326397870707;
// N_GEN 0195 nrot.lst:221 OBJECT 1410000500111163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0127 = 135792471082114;
// N_GEN 0197 nrot.lst:223 OBJECT 3670024600102202 [TESTED] N2 R:
// +ДИСП70/МШГП=002202 +extra 00000
static const long long W_0128 = 229386720642178;
// N_GEN 0199 nrot.lst:225 OBJECT 6412010200002202 [TESTED] N2 R:
// +ДИСП70/МШГП=002202 +extra 00000
static const long long W_0129 = 4968384876610;
// N_GEN 0201 nrot.lst:227 OBJECT 0110231264150102 [TESTED] N2 L:
// +КИТ/ШКРДО=072312 +extra 00000
static const long long W_0130 = 4418615674059;
// N_GEN 0203 nrot.lst:229 OBJECT 0100231201102313 [TESTED] N2 L:
// +КИТ/ШКРДО=072312 +extra 00000
static const long long W_0131 = 229592879334603;
// N_GEN 0205 nrot.lst:231 OBJECT 6415010201002313 [TESTED] N2 R:
// +КИТ/ДСТОП=072313 +extra 00000
static const long long W_0132 = 10995169787907;
// N_GEN 0207 nrot.lst:233 OBJECT 0240000314100003 [PROVED]
static const long long W_0133 = 2062111805470;
// N_GEN 0209 nrot.lst:235 OBJECT 0036003734210036 [PROVED]
static const long long W_0134 = 124041850519591;
// N_GEN 0211 nrot.lst:237 OBJECT 3415027634000047 [PROVED]
static const long long W_0135 = 123695468171290;
// N_GEN 0213 nrot.lst:239 OBJECT 3410003034150032 [PROVED]
static const long long W_0136 = 123145947775128;
// N_GEN 0215 nrot.lst:241 OBJECT 3400004636200230 [PROVED]
static const long long W_0137 = 239693542981796;
// N_GEN 0217 nrot.lst:243 OBJECT 6640000037000244 [PROVED]
static const long long W_0138 = 551300106530;
// N_GEN 0219 nrot.lst:245 OBJECT 0010013403004442 [TESTED] N2 R:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0139 = 239693538033732;
// N_GEN 0221 nrot.lst:247 OBJECT 6640000014100104 [TESTED] N2 L: +literal 00001
// -МОТТ/ДИП=000001 +extra 00000
static const long long W_0140 = 2063211823106;
// N_GEN 0223 nrot.lst:249 OBJECT 0036014100400002 [PROVED]
static const long long W_0141 = 222101348843520;
// N_GEN 0225 nrot.lst:251 OBJECT 6240000000100000 [PROVED]
static const long long W_0142 = 11012298244096;
// N_GEN 0227 nrot.lst:253 OBJECT 0240200010000000 [PROVED]
static const long long W_0143 = 11012298289152;
// N_GEN 0229 nrot.lst:255 OBJECT 0240200010130000 [PROVED]
static const long long W_0144 = 35184385261568;
// N_GEN 0231 nrot.lst:257 OBJECT 1000000062200000 [PROVED]
static const long long W_0145 = 35734145335299;
// N_GEN 0233 nrot.lst:259 OBJECT 1010000102400003 [PROVED]
static const long long W_0146 = 222651129331855;
// N_GEN 0235 nrot.lst:261 OBJECT 6250000136200217 [PROVED]
static const long long W_0147 = 245740856737943;
// N_GEN 0237 nrot.lst:263 OBJECT 6770000036200227 [PROVED]
static const long long W_0148 = 68169724723200;
// N_GEN 0239 nrot.lst:265 OBJECT 1740000016400000 [PROVED]
static const long long W_0149 = 240243223592960;
// N_GEN 0241 nrot.lst:267 OBJECT 6647777400100000 [PROVED]
static const long long W_0150 = 222651129528463;
// N_GEN 0243 nrot.lst:269 OBJECT 6250000137000217 [PROVED]
static const long long W_0151 = 135792093298845;
// N_GEN 0245 nrot.lst:271 OBJECT 3670021737000235 [PROVED]
static const long long W_0152 = 133044009304064;
// N_GEN 0247 nrot.lst:273 OBJECT 3620027072400000 [PROVED]
static const long long W_0153 = 123695611813955;
// N_GEN 0249 nrot.lst:277 OBJECT 3410004100120103 [PROVED]
static const long long W_0154 = 53533029171233;
// N_GEN 0251 nrot.lst:279 OBJECT 1413004114000041 [PROVED]
static const long long W_0155 = 550887227425;
// N_GEN 0253 nrot.lst:281 OBJECT 0010010334000041 [PROVED]
static const long long W_0156 = 133041592336384;
// N_GEN 0255 nrot.lst:283 OBJECT 3620005066400000 [PROVED]
static const long long W_0157 = 123695494455400;
// N_GEN 0257 nrot.lst:285 OBJECT 3410003200360150 [PROVED]
static const long long W_0158 = 2199225238531;
// N_GEN 0259 nrot.lst:287 OBJECT 0040001402402003 [PROVED]
static const long long W_0159 = 5008095498307;
// N_GEN 0261 nrot.lst:289 OBJECT 0110701160150103 [TESTED] N2 L:
// +МОТТ/ШЗПРИМ=077011 +extra 00000
static const long long W_0160 = 211794551639561;
// N_GEN 0263 nrot.lst:291 OBJECT 6012010301007011 [TESTED] N2 R:
// +МОТТ/ШЗПРИМ=077011 +extra 00000
static const long long W_0161 = 10995174539304;
// N_GEN 0265 nrot.lst:293 OBJECT 0240000336200050 [PROVED]
static const long long W_0162 = 244091596079104;
// N_GEN 0267 nrot.lst:295 OBJECT 6740000070100000 [PROVED]
static const long long W_0163 = 124039099056166;
// N_GEN 0269 nrot.lst:297 OBJECT 3415003234000046 [PROVED]
static const long long W_0164 = 133041559830528;
// N_GEN 0271 nrot.lst:299 OBJECT 3620004672400000 [PROVED]
static const long long W_0165 = 231172764074122;
// N_GEN 0273 nrot.lst:301 OBJECT 6444003237000212 [PROVED]
static const long long W_0166 = 133044093190144;
// N_GEN 0275 nrot.lst:303 OBJECT 3620027572400000 [PROVED]
static const long long W_0167 = 4966298157095;
// N_GEN 0277 nrot.lst:305 OBJECT 0110211634000047 [TESTED] N2 L:
// +КИТ/Е48П41=072116 +extra 00000
static const long long W_0168 = 136342059679744;
// N_GEN 0279 nrot.lst:307 OBJECT 3700023402200000 [PROVED]
static const long long W_0169 = 123695552725164;
// N_GEN 0280 nrot.lst:309 OBJECT 3410003536600254 [PROVED]
static const long long W_0170 = 9895619103054;
// N_GEN 0282 nrot.lst:312 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0171 = 549763153949;
// N_GEN 0283 nrot.lst:313 OBJECT 0010000034000035 [PROVED]
static const long long W_0172 = 133043845988352;
// N_GEN 0285 nrot.lst:315 OBJECT 3620025713400000 [PROVED]
static const long long W_0173 = 195988202602509;
// N_GEN 0287 nrot.lst:317 OBJECT 5444001714440015 [PROVED]
static const long long W_0174 = 9895620151164;
// N_GEN 0289 nrot.lst:320 OBJECT 0220000073103574 [TESTED] N2 R:
// +ДИСП70/АВОСТА=003574 +extra 00000
static const long long W_0175 = 551534987593;
// N_GEN 0290 nrot.lst:321 OBJECT 0010015203004511 [TESTED] N2 L:
// +СОСТАВ/ЕНРОТ=000152 +extra 00000
static const long long W_0176 = 123695652720666;
// N_GEN 0292 nrot.lst:323 OBJECT 3410004334150032 [PROVED]
static const long long W_0177 = 136341724135424;
// N_GEN 0294 nrot.lst:325 OBJECT 3700021002200000 [PROVED]
static const long long W_0178 = 123698118959133;
// N_GEN 0295 nrot.lst:327 OBJECT 3410026634120035 [PROVED]
static const long long W_0179 = 123145801072648;
// N_GEN 0297 nrot.lst:329 OBJECT 3400003556500010 [PROVED]
static const long long W_0180 = 195988030261886;
// N_GEN 0299 nrot.lst:331 OBJECT 5444000473105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0181 = 72842836967424;
// N_GEN 0301 nrot.lst:333 OBJECT 2044001333000000 [TESTED] N2 R:
// +НРКОД/НАЧН=010000 -НРКОД/НРКОД=010000 +extra 00000
static const long long W_0182 = 100;
// N_GEN 0304 nrot.lst:336 OBJECT 0000000000000144 [PROVED]
static const long long W_0183 = 0;
// N_GEN nrot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0184 = 47529852928;
// N_GEN 0306 nrot.lst:338 OBJECT 0000542100000000 [PROVED]
static const long long W_0185 = 198410182692;
// N_GEN 0307 nrot.lst:341 OBJECT 0002706212620044 [PROVED]
static const long long W_0186 = 60645643857457;
// N_GEN 0308 nrot.lst:342 OBJECT 1562405203627061 [PROVED]
static const long long W_0187 = 18756374826767;
// N_GEN nrot.lst:0 OBJECT 0420741703607417 [PROVED]
static const long long W_0188 = 54091593023232;
// N_GEN 0309 nrot.lst:344 OBJECT 1423105613777400 [PROVED]
static const long long W_0189 = 198125036845;
// N_GEN 0310 nrot.lst:345 OBJECT 0002704113022455 [PROVED]
static const long long W_0190 = 17;
// N_GEN 0453 nrot.lst:364 OBJECT 0000000000000021 [PROVED]

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "\"")) return 0x5c;
    if (!strcmp(tok, "\"^")) return 0xdc;
    if (!strcmp(tok, "(^")) return 0x92;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "7")) return 0x07;
    if (!strcmp(tok, "8")) return 0x08;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F^")) return 0xc0;
    if (!strcmp(tok, "I")) return 0x42;
    if (!strcmp(tok, "V")) return 0x4a;
    if (!strcmp(tok, "V^")) return 0xca;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "Е")) return 0x25;
    if (!strcmp(tok, "К")) return 0x2a;
    if (!strcmp(tok, "’^")) return 0x9b;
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
    // FROM-LST/N2 tags are generated metadata; REF is the byte gate.
    // === SECTION: ИПЗ ===
    // --- WORD 0000 @ 010000 ---
// GENERATED/FROM-LST nrot.lst:21 N_GEN 0010 КОМАНДА 0000000000 000000 ИПЗ КОНД
// В’0’
// COMMENT-SOURCE nrot.be:1 ОТЛАДЧИК ОС ДИСПАК. БЛОК ПОДКЛЮЧЕНИЯ ЗАДАЧИ И
// РЕАКЦИИ НА
// COMMENT-SOURCE nrot.be:2 ЗАВЕРШЕНИЕ ПРИЕМА И НА ОБРЫВ СВЯЗИ С ТЕРМИНАЛОМ
// (НЕРЕЗИДЕНТ)
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST nrot.lst:22 N_GEN 0011 КОМАНДА 0140000000 000000 КОНД
// М41В’3’
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0140000000000000
    // TEXT 6 _ _ _ _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST nrot.lst:23 N_GEN 0012 КОМАНДА 0000000000 000000 КОНД
// (3)В’0’
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST nrot.lst:24 N_GEN 0013 КОМАНДА 0000000000 000003 КОНД В’3’
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000003
    // TEXT _ _ _ _ _ 3
    emit_text_word(TEXT_01, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST nrot.lst:25 N_GEN 0014 КОМАНДА 0000000000 000000 КОНД
// (16)В’0’
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0013, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0014, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0015, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0019, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0021, f);
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST nrot.lst:26 N_GEN 0015 КОМАНДА 0000000000 000000 КОНД В’0’
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0022, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST nrot.lst:27 N_GEN 0016 КОМАНДА 0000000000 000000 КОНД В’0’
// НЕ ЗАНИМАТЬ
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0023, f);
    // === SECTION: АП ===
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST nrot.lst:28 N_GEN 0017 КОМАНДА 0000741710 027417 АП КОНД
// П’0 АП ’
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000741710027417
    emit_word(W_0024, f);
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST nrot.lst:29 N_GEN 0018 КОМАНДА 0000000000 000000 КОНД В’0’
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0025, f);
    // === SECTION: НТ ===
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST nrot.lst:30 N_GEN 0019 КОМАНДА 0000000000 000000 НТ КОНД
// В’0’
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0026, f);
    // === SECTION: НЗ ===
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST nrot.lst:31 N_GEN 0020 КОМАНДА 0000000000 000000 НЗ КОНД
// В’0’
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0027, f);
    // === SECTION: КУСОВД ===
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST nrot.lst:32 N_GEN 0021 КОМАНДА 0000000001 400134 КУСОВД
// КОНД М2В’27’М17В’3’
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000001400134
    // TEXT _ _ _ 6 _ "
    emit_text_word(TEXT_02, f);
    // === SECTION: ПРОВД ===
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST nrot.lst:33 N_GEN 0022 КОМАНДА 0000000000 000000 ПРОВД
// КОНД В’0’
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0029, f);
    // === SECTION: РАД ===
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST nrot.lst:34 N_GEN 0023 КОМАНДА 0160340701 603400 РАД КОНД
// М8П’77777’
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0160340701603400
    // TEXT 7 7 7 7 7 _
    emit_text_word(TEXT_03, f);
    // === SECTION: Э64 ===
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST nrot.lst:35 N_GEN 0024 КОМАНДА 0000000000 000000 Э64 КОНД
// В’0’
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0031, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST nrot.lst:36 N_GEN 0025 КОМАНДА 0000000000 100000 КОНД
// М15В’1’ ДЛЯ Э64 !!!!!
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000100000
    // TEXT _ _ _ _ 0^ _
    emit_text_word(TEXT_04, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST nrot.lst:37 N_GEN 0026 КОМАНДА 4000000000 000000 КОНД
// М47В’1’
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_05, f);
    // === SECTION: КТУС ===
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST nrot.lst:38 N_GEN 0027 КОМАНДА 0000000000 000000 КТУС КОНД
// В’0’
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0034, f);
    // === SECTION: ОШ1 ===
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST nrot.lst:39 N_GEN 0028 КОМАНДА 0000745616 007377 ОШ1 КОНД
// М8П’0 ОШ.’В’377’
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000745616007377
    emit_word(W_0035, f);
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST nrot.lst:40 N_GEN 0029 КОМАНДА 0000000000 000000 КОНД В’0’
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0036, f);
    // === SECTION: КГТСЛ ===
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST nrot.lst:41 N_GEN 0030 КОМАНДА 7760400400 777777 КГТСЛ
// КОНД М40В’377’М26В’1’М35В’1’В’777777’
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7760400400777777
    emit_word(W_0037, f);
    // === SECTION: БУВ ===
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST nrot.lst:42 N_GEN 0031 КОМАНДА 0000000000 000000 БУВ КОНД
// (2)В’0’
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0038, f);
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0039, f);
    // === SECTION: НАЧАЛО ===
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST nrot.lst:43 N_GEN 0032 КОМАНДА 00 010 0000 НАЧАЛО СЧ ШКОТ
// * В Е G I N *
// GENERATED/FROM-LST nrot.lst:44 N_GEN 0033 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШКОТ=002045 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010204512400000
    // TEXT _ 4^ Е К _ _
    emit_text_word(TEXT_06, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST nrot.lst:45 N_GEN 0034 КОМАНДА 07 26 00105 10105 ПО АШТО
// НЕТ ВНОВЬ ВКЛЮЧАЕМЫХ ЗАДАЧ
// GENERATED/FROM-LST nrot.lst:46 N_GEN 0035 КОМАНДА 00 023 0000 НЕД 0 N ЗАДАЧИ
// В ТСЛ ЗАНОСИТ ’БОП’ !
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660010500230000
    emit_word(W_0041, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST nrot.lst:47 N_GEN 0036 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST nrot.lst:48 N_GEN 0037 КОМАНДА 07 000 0267 10267  ЗП    Р
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001434000267
    emit_word(W_0042, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST nrot.lst:49 N_GEN 0038 КОМАНДА 14 010 0000 СЧ ТУСП-1(М14)
// GENERATED/FROM-LST nrot.lst:50 N_GEN 0039 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6010222200400003
    // TEXT F^ 4^ (^ 2 _ 3
    emit_text_word(TEXT_07, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST nrot.lst:51 N_GEN 0040 КОМАНДА 03 010 0000  СЧ    АВОС(М3)
// GENERATED/FROM-LST nrot.lst:52 N_GEN 0041 КОМАНДА 00 036 0141  СДА   64+33
// GENERATED/FROM-LST/N2 L: +ДИСП70/АВОС=000104 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1410010400360141
    emit_word(W_0044, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST nrot.lst:53 N_GEN 0042 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST nrot.lst:54 N_GEN 0043 КОМАНДА 07 22 00170 10170 МОДА
// МАТПР
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000236200170
    emit_word(W_0045, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST nrot.lst:56 N_GEN 0044 КОМАНДА 15 31 00000  ПВ    (М15)
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000067100000
    // TEXT 9 _ _ "^ 0^ _
    emit_text_word(TEXT_08, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST nrot.lst:57 N_GEN 0045 КОМАНДА 07 22 00070 10070 МОДА ИС1
// GENERATED/FROM-LST nrot.lst:58 N_GEN 0046 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620007066400000
    emit_word(W_0047, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST nrot.lst:59 N_GEN 0047 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST nrot.lst:60 N_GEN 0048 КОМАНДА 15 31 0000 ПВ ЗАПВЫХ(М15)
// GENERATED/FROM-LST/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001567115717
    // TEXT 2 А , "^ ’^ ⩾^
    emit_text_word(TEXT_09, f);
    // === SECTION: РИПО1 ===
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST nrot.lst:61 N_GEN 0049 КОМАНДА 00 010 0000 РИПО1 СЧ 0 СМ:=
// 0
// GENERATED/FROM-LST nrot.lst:62 N_GEN 0050 КОМАНДА 17 24 0000 УИА -7-ДИП(М17)
// GENERATED/FROM-LST/N2 R: -literal 00007 -МОТТ/ДИП=000001 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010000076477770
    emit_word(W_0049, f);
    // === SECTION: РИПО ===
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST nrot.lst:63 N_GEN 0051 КОМАНДА 00 24 02000 РИПО УИА ’2000’
// РОСПИСЬ ПЕРВЫХ 8 СЛОВ ИПО
// GENERATED/FROM-LST nrot.lst:64 N_GEN 0052 КОМАНДА 17 22 00000  МОДА  (М17)
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200076200000
    emit_word(W_0050, f);
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST nrot.lst:65 N_GEN 0053 КОМАНДА 02 000 0000 ЗП 7+ДИП(М2)
// GENERATED/FROM-LST nrot.lst:66 N_GEN 0054 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST/N2 L: +literal 00007 +МОТТ/ДИП=000001 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1000001002400003
    // TEXT А _ 8 + _ 3
    emit_text_word(TEXT_10, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST nrot.lst:67 N_GEN 0055 КОМАНДА 07 22 00062 10062 МОДА РИПО
// GENERATED/FROM-LST nrot.lst:68 N_GEN 0056 КОМАНДА 17 37 00000  ЦИКЛ  (М17)
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620006277700000
    emit_word(W_0052, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST nrot.lst:69 N_GEN 0057 КОМАНДА 00 010 0112 СЧ Е41 ВЫДАВАТЬ
// СИТУАЦИЮ НА ЭКРАН
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010011202200000
    // TEXT _ 0^ V 9 _ _
    emit_text_word(TEXT_11, f);
    // === SECTION: РР ===
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST nrot.lst:71 N_GEN 0058 КОМАНДА 00 015 0162 РР ИЛИ Е1 Э70
// ИГНОРИРОВАТЬ ПРИ ТРАССИРРОВКЕ
// GENERATED/FROM-LST nrot.lst:72 N_GEN 0059 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015016202402000
    emit_word(W_0054, f);
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST nrot.lst:73 N_GEN 0060 КОМАНДА 02 000 0000 ЗП 6+ДИП(М2)
// GENERATED/FROM-LST nrot.lst:74 N_GEN 0061 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST/N2 L: +literal 00006 +МОТТ/ДИП=000001 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1000000702402003
    // TEXT А _ 7 + 4 3
    emit_text_word(TEXT_12, f);
    // === SECTION: ИС1 ===
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST nrot.lst:75 N_GEN 0062 КОМАНДА 00 010 0000 ИС1 СЧ ШКОТ
// GENERATED/FROM-LST nrot.lst:76 N_GEN 0063 КОМАНДА 14 011 0102 И Е48-1(М14)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШКОТ=002045 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010204560110102
    // TEXT _ 4^ Е F^ ⏨^ I
    emit_text_word(TEXT_13, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST nrot.lst:77 N_GEN 0064 КОМАНДА 07 26 00230 10230 ПО ОТКПР
// БЫЛА ДИРЕКТИВА И П О
// GENERATED/FROM-LST nrot.lst:78 N_GEN 0065 КОМАНДА 00 012 0000  НТЖ   ШКОТ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКОТ=002045 +extra 20000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660023000122045
    emit_word(W_0057, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST nrot.lst:81 N_GEN 0066 КОМАНДА 00 000 0000  ЗП    ШКОТ
// GENERATED/FROM-LST nrot.lst:82 N_GEN 0067 КОМАНДА 00 010 0000  СЧ    ШКРДО
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШКОТ=002045 +extra 00000
// GENERATED/FROM-LST/N2 R: +КИТ/ШКРДО=072312 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000204501102312
    // TEXT _ 4 Е 4 4^ V^
    emit_text_word(TEXT_14, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST nrot.lst:83 N_GEN 0068 КОМАНДА 14 015 0102 ИЛИ Е48-1(М14)
// РАЗРЕШЕНИЕ НАБОРА ДИРЕКТИВ
// GENERATED/FROM-LST nrot.lst:84 N_GEN 0069 КОМАНДА 00 000 0000  ЗП    ШКРДО
// GENERATED/FROM-LST/N2 R: +КИТ/ШКРДО=072312 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6015010201002312
    // TEXT F^ ∨^ I 4 4 V^
    emit_text_word(TEXT_15, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST nrot.lst:85 N_GEN 0070 КОМАНДА 03 010 0000 СЧ ТЕРЕЗА(М3)
// GENERATED/FROM-LST nrot.lst:86 N_GEN 0071 КОМАНДА 00 023 0000  НЕД   П77777
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77777=000166 +extra 30000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1410007500230166
    emit_word(W_0060, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST nrot.lst:87 N_GEN 0072 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST nrot.lst:88 N_GEN 0073 КОМАНДА 00 036 0030  СДА   64-40
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001600360030
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST nrot.lst:89 N_GEN 0074 КОМАНДА 07 000 0032 10032  ЗП    НТ
// GENERATED/FROM-LST nrot.lst:90 N_GEN 0075 КОМАНДА 16 010 0103  СЧ    Е48(М16)
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400003270100103
    emit_word(W_0062, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST nrot.lst:91 N_GEN 0076 КОМАНДА 00 015 0000  ИЛИ   ШКОТЛ
// GENERATED/FROM-LST nrot.lst:92 N_GEN 0077 КОМАНДА 00 000 0000 ЗП ШКОТЛ ЗАПИСЬ
// В ШКАЛУ ОТЛАДОЧНЫХ ТТ
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКОТЛ=077002 +extra 50000
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКОТЛ=077002 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0115700201007002
    emit_word(W_0063, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST nrot.lst:93 N_GEN 0078 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST nrot.lst:94 N_GEN 0079 КОМАНДА 07 010 0271 10271 СЧ НАТЕ
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000334100271
    emit_word(W_0064, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST nrot.lst:95 N_GEN 0080 КОМАНДА 00 011 0000  И     Е40П1
// GENERATED/FROM-LST nrot.lst:96 N_GEN 0081 КОМАНДА 07 015 0032 10032  ИЛИ   НТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е40П1=000514 +extra 10000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051434150032
    emit_word(W_0065, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST nrot.lst:97 N_GEN 0082 КОМАНДА 07 000 0271 10271 ЗП НАТЕ
// GENERATED/FROM-LST nrot.lst:98 N_GEN 0083 КОМАНДА 07 22 00271 10271 МОДА НАТЕ
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400027136200271
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST nrot.lst:99 N_GEN 0084 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST nrot.lst:100 N_GEN 0085 КОМАНДА 07 22 00230 10230 МОДА
// ОТКПР
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000036200230
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST nrot.lst:101 N_GEN 0086 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST nrot.lst:102 N_GEN 0087 КОМАНДА 07 30 00245 10245 ПБ ВТ1А
// ВЫДАЧА НАЧ.ТЕКСТА,РАЗРЕШЕНИЕ ПРИЕМА
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6640000037000245
    emit_word(W_0068, f);
    // === SECTION: АШТО ===
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST nrot.lst:103 N_GEN 0088 КОМАНДА 00 010 0000 АШТО СЧ ШТО
// АНАЛИЗ ШКАЛЫ ОТЛ. ТТ-ОВ
// GENERATED/FROM-LST nrot.lst:104 N_GEN 0089 КОМАНДА 07 26 00251 10251 ПО ЗР
// GENERATED/FROM-LST/N2 L: +МОТТ/ШТО=077015 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110701536600251
    emit_word(W_0069, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST nrot.lst:105 N_GEN 0090 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST nrot.lst:106 N_GEN 0091 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0023000000400016
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST nrot.lst:107 N_GEN 0092 КОМАНДА 16 25 77777 СЛИА -1(М16)
// М16:= N ТЕРМИНАЛА.’0’ -> ШТО
// GENERATED/FROM-LST nrot.lst:108 N_GEN 0093 КОМАНДА 16 010 0103 СЧ Е48(М16)
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7257777770100103
    emit_word(W_0071, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST nrot.lst:109 N_GEN 0094 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST nrot.lst:110 N_GEN 0095 КОМАНДА 00 012 0000  НТЖ   ШТО
// GENERATED/FROM-LST/N2 R: +МОТТ/ШТО=077015 +extra 20000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200301127015
    emit_word(W_0072, f);
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST nrot.lst:111 N_GEN 0096 КОМАНДА 00 000 0000  ЗП    ШТО
// GENERATED/FROM-LST nrot.lst:112 N_GEN 0097 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST/N2 L: +МОТТ/ШТО=077015 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0100701502400003
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST nrot.lst:113 N_GEN 0098 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST nrot.lst:114 N_GEN 0099 КОМАНДА 00 036 0030  СДА   64-40
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001600360030
    emit_word(W_0074, f);
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST nrot.lst:115 N_GEN 0100 КОМАНДА 07 000 0032 10032 ЗП НТ
// GENERATED/FROM-LST nrot.lst:116 N_GEN 0101 КОМАНДА 16 010 0000 СЧ ТСЛ(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400003270102365
    emit_word(W_0075, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST nrot.lst:117 N_GEN 0102 КОМАНДА 00 036 0124  СДА   64+20
// GENERATED/FROM-LST nrot.lst:118 N_GEN 0103 КОМАНДА 00 011 0000 И П77 ПОД 48
// З-Ч
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036012400110172
    emit_word(W_0076, f);
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST nrot.lst:119 N_GEN 0104 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST nrot.lst:120 N_GEN 0105 КОМАНДА 16 010 0000 СЧ ТСЛ(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040001570102365
    emit_word(W_0077, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST nrot.lst:121 N_GEN 0106 КОМАНДА 00 011 0000  И     КОТ
// GENERATED/FROM-LST nrot.lst:122 N_GEN 0107 КОМАНДА 00 012 0000  НТЖ   КОТ
// GENERATED/FROM-LST/N2 L: +МОТТ/КОТ=076767 +extra 10000
// GENERATED/FROM-LST/N2 R: +МОТТ/КОТ=076767 +extra 20000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0111676701126767
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST nrot.lst:123 N_GEN 0108 КОМАНДА 07 27 00146 10146 ПЕ ПРИЕМ
// ПРИНЯЛИ ДИРЕКТИВУ
// GENERATED/FROM-LST nrot.lst:124 N_GEN 0109 КОМАНДА 13 24 00110 УИА 72(М13)
// ОБРЫВ СВЯЗИ
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670014656400110
    emit_word(W_0079, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST nrot.lst:125 N_GEN 0110 КОМАНДА 02 24 77777  УИА   -1(М2)
// GENERATED/FROM-LST nrot.lst:126 N_GEN 0111 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1247777702402003
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST nrot.lst:127 N_GEN 0112 КОМАНДА 00 010 0000  СЧ    ШКРДО
// GENERATED/FROM-LST nrot.lst:128 N_GEN 0113 КОМАНДА 15 011 0102 И Е48-1(М15)
// GENERATED/FROM-LST/N2 L: +КИТ/ШКРДО=072312 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110231264110102
    emit_word(W_0081, f);
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST nrot.lst:129 N_GEN 0114 КОМАНДА 07 26 00133 10133 ПО ИСКМ
// ЗАДАЧА В РЕШЕНИИ
// GENERATED/FROM-LST nrot.lst:130 N_GEN 0115 КОМАНДА 00 012 0000 НТЖ ШКРДО
// ГАШЕНИЕ Е ЗАДАЧИ В ШКРДО
// GENERATED/FROM-LST/N2 R: +КИТ/ШКРДО=072312 +extra 20000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660013301122312
    emit_word(W_0082, f);
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST nrot.lst:131 N_GEN 0116 КОМАНДА 00 000 0000  ЗП    ШКРДО
// GENERATED/FROM-LST nrot.lst:132 N_GEN 0117 КОМАНДА 00 010 0000  СЧ    ДСТОП
// GENERATED/FROM-LST/N2 L: +КИТ/ШКРДО=072312 +extra 00000
// GENERATED/FROM-LST/N2 R: +КИТ/ДСТОП=072313 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0100231201102313
    emit_word(W_0083, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST nrot.lst:133 N_GEN 0118 КОМАНДА 15 011 0102 И Е48-1(М15)
// GENERATED/FROM-LST nrot.lst:134 N_GEN 0119 КОМАНДА 07 26 00130 10130 ПО ОБР
// ДИРЕКТИВЫ <СТОП> НЕ БЫЛО
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6411010236600130
    emit_word(W_0084, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST nrot.lst:135 N_GEN 0120 КОМАНДА 00 012 0000 НТЖ ДСТОП
// ГАШЕНИЕ Е ЗАДАЧИ В ДСТОП
// GENERATED/FROM-LST nrot.lst:136 N_GEN 0121 КОМАНДА 00 000 0000 ЗП ДСТОП Е
// ЗАДАЧИ -> МШГ
// GENERATED/FROM-LST/N2 L: +КИТ/ДСТОП=072313 +extra 20000
// GENERATED/FROM-LST/N2 R: +КИТ/ДСТОП=072313 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0112231301002313
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST nrot.lst:137 N_GEN 0122 КОМАНДА 15 010 0102 СЧ Е48-1(М15)
// GENERATED/FROM-LST nrot.lst:138 N_GEN 0123 КОМАНДА 00 015 0000  ИЛИ   МШГП
// GENERATED/FROM-LST/N2 R: +ДИСП70/МШГП=002202 +extra 50000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6410010200152202
    emit_word(W_0086, f);
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST nrot.lst:139 N_GEN 0124 КОМАНДА 00 000 0000  ЗП    МШГП
// GENERATED/FROM-LST/N2 L: +ДИСП70/МШГП=002202 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000220202200000
    emit_word(W_0087, f);
    // === SECTION: ОБР ===
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST nrot.lst:141 N_GEN 0125 КОМАНДА 15 010 0102 ОБР СЧ
// Е48-1(М15) Е ЗАДАЧИ В ШГ
// GENERATED/FROM-LST nrot.lst:142 N_GEN 0126 КОМАНДА 15 044 0003  УИИ   М3(М15)
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6410010264440003
    emit_word(W_0088, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST nrot.lst:146 N_GEN 0127 КОМАНДА 15 31 0000 ПВ ВШГП(М15)
// GENERATED/FROM-LST/N2 R: +ВИСП/ВШГП=017762 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067117762
    emit_word(W_0089, f);
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST nrot.lst:147 N_GEN 0128 КОМАНДА 03 044 0015  УИИ   М15(М3)
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1444001502200000
    emit_word(W_0090, f);
    // === SECTION: ИСКМ ===
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST nrot.lst:149 N_GEN 0129 КОМАНДА 07 22 00136 10136 ИСКМ
// МОДА ИСК
// GENERATED/FROM-LST nrot.lst:150 N_GEN 0130 КОМАНДА 02 35 00000 ПИНО (М2)
// ЗАДАЧУ СНИМАЕМ
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620013613500000
    emit_word(W_0091, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST nrot.lst:151 N_GEN 0131 КОМАНДА 16 010 0000 СЧ ТСЛ(М16)
// ГАШЕНИЕ ТСЛ
// GENERATED/FROM-LST nrot.lst:152 N_GEN 0132 КОМАНДА 07 011 0045 10045 И КГТСЛ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7010236534110045
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST nrot.lst:153 N_GEN 0133 КОМАНДА 16 000 0000 ЗП ТСЛ(М16)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7000236502200000
    emit_word(W_0093, f);
    // === SECTION: ИСК ===
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST nrot.lst:155 N_GEN 0134 КОМАНДА 15 010 0000 ИСК СЧ
// ТУСП-1(М15)
// GENERATED/FROM-LST nrot.lst:156 N_GEN 0135 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6410222200400003
    emit_word(W_0094, f);
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST nrot.lst:157 N_GEN 0136 КОМАНДА 03 010 0000 СЧ АВОС(М3)
// GENERATED/FROM-LST nrot.lst:158 N_GEN 0137 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST/N2 L: +ДИСП70/АВОС=000104 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1410010400360061
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST nrot.lst:159 N_GEN 0138 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST nrot.lst:160 N_GEN 0139 КОМАНДА 03 000 0000 ЗП АВОС(М3)
// GENERATED/FROM-LST/N2 R: +ДИСП70/АВОС=000104 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036011714000104
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST nrot.lst:161 N_GEN 0140 КОМАНДА 00 010 0000  СЧ    ШКОТЛ
// GENERATED/FROM-LST nrot.lst:162 N_GEN 0141 КОМАНДА 16 012 0103 НТЖ Е48(М16)
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКОТЛ=077002 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110700270120103
    emit_word(W_0097, f);
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST nrot.lst:163 N_GEN 0142 КОМАНДА 00 000 0000  ЗП    ШКОТЛ
// GENERATED/FROM-LST nrot.lst:164 N_GEN 0143 КОМАНДА 00 010 0000  СЧ    ШКИВ
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКОТЛ=077002 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0100700200102077
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST nrot.lst:165 N_GEN 0144 КОМАНДА 00 015 0000  ИЛИ   ЕНРОТ
// GENERATED/FROM-LST nrot.lst:166 N_GEN 0145 КОМАНДА 00 000 0000  ЗП    ШКИВ
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЕНРОТ=000152 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015015200002077
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST nrot.lst:167 N_GEN 0146 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST nrot.lst:168 N_GEN 0147 КОМАНДА 07 000 0000 10000 ЗП
// ИЗАХВ+ИПЗ
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ИЗАХВ=000031 +literal 00000 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001534000031
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST nrot.lst:169 N_GEN 0148 КОМАНДА 07 30 00251 10251 ПБ ЗР
// ОБСЛУЖИВАЕМ ТОЛЬКО ОДНУ ЗАДАЧУ
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700025102200000
    emit_word(W_0101, f);
    // === SECTION: ПРИЕМ ===
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST nrot.lst:171 N_GEN 0149 КОМАНДА 15 010 0102 ПРИЕМ СЧ
// Е48-1(М15) ПОДГОТОВКА К РАБОТЕ БЛОКА ОВД
// GENERATED/FROM-LST nrot.lst:172 N_GEN 0150 КОМАНДА 07 000 0033 10033 ЗП НЗ
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6410010234000033
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST nrot.lst:173 N_GEN 0151 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST nrot.lst:174 N_GEN 0152 КОМАНДА 07 000 0000 ЗП ИЗАХВ(М7)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ИЗАХВ=000031 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0023000034000031
    emit_word(W_0103, f);
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST nrot.lst:175 N_GEN 0153 КОМАНДА 15 010 0000 СЧ ТУСП-1(М15)
// GENERATED/FROM-LST nrot.lst:176 N_GEN 0154 КОМАНДА 07 000 0042 10042 ЗП КТУС
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6410222234000042
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST nrot.lst:177 N_GEN 0155 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST nrot.lst:178 N_GEN 0156 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000300420015
    emit_word(W_0105, f);
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST nrot.lst:179 N_GEN 0157 КОМАНДА 07 000 0267 10267  ЗП    Р
// GENERATED/FROM-LST nrot.lst:180 N_GEN 0158 КОМАНДА 16 23 0000 МОД ТСЛ(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400026772302365
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST nrot.lst:181 N_GEN 0159 КОМАНДА 01 24 0000 УИА Н(М1) М3:=
// АИПЗ. М1:= А БУФЕРА ПРИЕМА
// GENERATED/FROM-LST nrot.lst:182 N_GEN 0160 КОМАНДА 00 010 0000  СЧ    ШКРДО
// GENERATED/FROM-LST/N2 L: +МОТТ/Н=000011 +extra 00000
// GENERATED/FROM-LST/N2 R: +КИТ/ШКРДО=072312 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0640001101102312
    emit_word(W_0107, f);
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST nrot.lst:183 N_GEN 0161 КОМАНДА 15 011 0102 И Е48-1(М15)
// GENERATED/FROM-LST nrot.lst:184 N_GEN 0162 КОМАНДА 07 26 00172 10172 ПО ЗАРЕШ
// ЗАДАЧА РЕШАЕТСЯ
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6411010236600172
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST nrot.lst:185 N_GEN 0163 КОМАНДА 03 010 0000 СЧ АВОС(М3)
// GENERATED/FROM-LST nrot.lst:186 N_GEN 0164 КОМАНДА 00 036 0141  СДА   64+33
// GENERATED/FROM-LST/N2 L: +ДИСП70/АВОС=000104 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1410010400360141
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST nrot.lst:187 N_GEN 0165 КОМАНДА 00 040 0002 УИ М2 М2:=
// АИПО
// GENERATED/FROM-LST nrot.lst:188 N_GEN 0166 КОМАНДА 07 010 0035 10035 СЧ ПРОВД
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000234100035
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST nrot.lst:189 N_GEN 0167 КОМАНДА 07 27 00164 10164 ПЕ ВОВД
// БЛОК ОВД В ПАМЯТИ
// GENERATED/FROM-LST nrot.lst:190 N_GEN 0168 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ДАЙ ЛИСТ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670016467104516
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST nrot.lst:191 N_GEN 0169 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST nrot.lst:192 N_GEN 0170 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007000400006
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST nrot.lst:193 N_GEN 0171 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST nrot.lst:194 N_GEN 0172 КОМАНДА 07 015 0034 10034 ИЛИ
// КУСОВД
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007634150034
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST nrot.lst:195 N_GEN 0173 КОМАНДА 00 015 0000  ИЛИ   НОММБ1
// GENERATED/FROM-LST nrot.lst:196 N_GEN 0174 КОМАНДА 07 000 0035 10035 ЗП ПРОВД
// GENERATED/FROM-LST/N2 L: +ДИСП70/НОММБ1=000604 +extra 50000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015060434000035
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST nrot.lst:198 N_GEN 0175 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// ЧТЕНИЕ ОВД
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000073105176
    emit_word(W_0115, f);
    // === SECTION: ВОВД ===
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST nrot.lst:199 N_GEN 0176 КОМАНДА 00 24 00003 ВОВД УИА 3
// GENERATED/FROM-LST nrot.lst:200 N_GEN 0177 КОМАНДА 02 25 0000 СЛИА 2+ДИП(М2)
// GENERATED/FROM-LST/N2 R: +literal 00002 +МОТТ/ДИП=000001 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240000312500003
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST nrot.lst:201 N_GEN 0178 КОМАНДА 06 22 0000 МОДА
// РОП1-ОВД(М6)
// GENERATED/FROM-LST nrot.lst:202 N_GEN 0179 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST/N2 L: +ОВД/РОП1=010000 -ОВД/ОВД=010000 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3220000066400000
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST nrot.lst:203 N_GEN 0180 КОМАНДА 13 24 00060  УИА   48(М13)
// GENERATED/FROM-LST nrot.lst:204 N_GEN 0181 КОМАНДА 00 010 0000  СЧ    П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5640006000100546
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST nrot.lst:205 N_GEN 0182 КОМАНДА 01 015 0013  ИЛИ   11(М1)
// GENERATED/FROM-LST nrot.lst:206 N_GEN 0183 КОМАНДА 01 000 0013  ЗП    11(М1)
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0415001304000013
    emit_word(W_0119, f);
    // === SECTION: МАТПР ===
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST nrot.lst:207 N_GEN 0184 КОМАНДА 07 23 00267 10267 МАТПР
// МОД Р
// GENERATED/FROM-LST nrot.lst:208 N_GEN 0185 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3630026776400000
    emit_word(W_0120, f);
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST nrot.lst:211 N_GEN 0186 КОМАНДА 00 30  0000  ПБ    ЗАНПРП
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЗАНПРП=004324 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0300432402200000
    emit_word(W_0121, f);
    // === SECTION: ЗАРЕШ ===
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST nrot.lst:213 N_GEN 0187 КОМАНДА 01 010 0000 ЗАРЕШ СЧ (М1)
// ВО ВРЕМЯ РЕШЕНИЯ ЗАДАЧИ РАЗРЕШЕНА
// GENERATED/FROM-LST nrot.lst:214 N_GEN 0188 КОМАНДА 07 012 0274 10274 НТЖ СТОП
// ТОЛЬКО ДИРЕКТИВА <СТОП>
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410000034120274
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST nrot.lst:215 N_GEN 0189 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST nrot.lst:216 N_GEN 0190 КОМАНДА 07 27 00260 10260 ПЕ ОШ НЕ
// <СТОП>
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036011036700260
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST nrot.lst:217 N_GEN 0191 КОМАНДА 00 24 02003 УИА ’2003’
// УСТ. БЛПР
// GENERATED/FROM-LST nrot.lst:218 N_GEN 0192 КОМАНДА 03 010 0031  СЧ    25(М3)
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200314100031
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST nrot.lst:219 N_GEN 0193 КОМАНДА 00 011 0130  И     Е27
// GENERATED/FROM-LST nrot.lst:220 N_GEN 0194 КОМАНДА 07 27 00246 10246 ПЕ
// NОSТОР
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011013036700246
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST nrot.lst:221 N_GEN 0195 КОМАНДА 03 010 0005  СЧ    5(М3)
// GENERATED/FROM-LST nrot.lst:222 N_GEN 0196 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1410000500111163
    emit_word(W_0126, f);
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST nrot.lst:223 N_GEN 0197 КОМАНДА 07 27 00246 10246 ПЕ
// NОSТОР ЗАДАЧА В ОБМЕНЕ
// GENERATED/FROM-LST nrot.lst:224 N_GEN 0198 КОМАНДА 00 010 0000  СЧ    МШГП
// GENERATED/FROM-LST/N2 R: +ДИСП70/МШГП=002202 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670024600102202
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST nrot.lst:225 N_GEN 0199 КОМАНДА 15 012 0102 НТЖ Е48-1(М15)
// РА ДИРЕКТИВ,УСТАНОВКА ПРИЗНАКА’СТОП’
// GENERATED/FROM-LST nrot.lst:226 N_GEN 0200 КОМАНДА 00 000 0000  ЗП    МШГП
// GENERATED/FROM-LST/N2 R: +ДИСП70/МШГП=002202 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6412010200002202
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST nrot.lst:227 N_GEN 0201 КОМАНДА 00 010 0000  СЧ    ШКРДО
// GENERATED/FROM-LST nrot.lst:228 N_GEN 0202 КОМАНДА 15 015 0102 ИЛИ Е48-1(М15)
// GENERATED/FROM-LST/N2 L: +КИТ/ШКРДО=072312 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110231264150102
    emit_word(W_0129, f);
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST nrot.lst:229 N_GEN 0203 КОМАНДА 00 000 0000  ЗП    ШКРДО
// GENERATED/FROM-LST nrot.lst:230 N_GEN 0204 КОМАНДА 00 010 0000  СЧ    ДСТОП
// GENERATED/FROM-LST/N2 L: +КИТ/ШКРДО=072312 +extra 00000
// GENERATED/FROM-LST/N2 R: +КИТ/ДСТОП=072313 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0100231201102313
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST nrot.lst:231 N_GEN 0205 КОМАНДА 15 015 0102 ИЛИ Е48-1(М15)
// GENERATED/FROM-LST nrot.lst:232 N_GEN 0206 КОМАНДА 00 000 0000  ЗП    ДСТОП
// GENERATED/FROM-LST/N2 R: +КИТ/ДСТОП=072313 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6415010201002313
    emit_word(W_0131, f);
    // === SECTION: ГДЕ ===
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST nrot.lst:233 N_GEN 0207 КОМАНДА 00 24 00003 ГДЕ УИА 3
// GENERATED/FROM-LST nrot.lst:234 N_GEN 0208 КОМАНДА 03 010 0003  СЧ    3(М3)
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000314100003
    emit_word(W_0132, f);
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST nrot.lst:235 N_GEN 0209 КОМАНДА 00 036 0037  СДА   64-33
// GENERATED/FROM-LST nrot.lst:236 N_GEN 0210 КОМАНДА 07 021 0036 10036 РЗБ РАД
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036003734210036
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST nrot.lst:237 N_GEN 0211 КОМАНДА 07 015 0276 10276 ИЛИ П21
// GENERATED/FROM-LST nrot.lst:238 N_GEN 0212 КОМАНДА 07 000 0047 10047 ЗП БУВ+1
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415027634000047
    emit_word(W_0134, f);
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST nrot.lst:239 N_GEN 0213 КОМАНДА 07 010 0030 10030 СЧ АП
// GENERATED/FROM-LST nrot.lst:240 N_GEN 0214 КОМАНДА 07 015 0032 10032 ИЛИ НТ
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003034150032
    emit_word(W_0135, f);
    // === SECTION: ВС1 ===
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST nrot.lst:241 N_GEN 0215 КОМАНДА 07 000 0046 10046 ВС1 ЗП
// БУВ
// GENERATED/FROM-LST nrot.lst:242 N_GEN 0216 КОМАНДА 07 22 00230 10230 МОДА
// ОТКПР
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400004636200230
    emit_word(W_0136, f);
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST nrot.lst:243 N_GEN 0217 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST nrot.lst:244 N_GEN 0218 КОМАНДА 07 30 00244 10244 ПБ ВТ1
// ВЫДАЧА СООБЩЕНИЯ
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6640000037000244
    emit_word(W_0137, f);
    // === SECTION: ВТ ===
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST nrot.lst:245 N_GEN 0219 КОМАНДА 00 010 0134 ВТ СЧ Е23
// GENERATED/FROM-LST nrot.lst:246 N_GEN 0220 КОМАНДА 00 30 0000 ПБ ТВ40 НА
// ВЫДАЧУ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТВ40=004442 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010013403004442
    emit_word(W_0138, f);
    // === SECTION: ОТК2 ===
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST nrot.lst:247 N_GEN 0221 КОМАНДА 15 24 0000 ОТК2 УИА
// 1-ДИП(М15) СУММИРОВАНИЕ ИНФОРМАЦИИ НА ИПО
// GENERATED/FROM-LST nrot.lst:248 N_GEN 0222 КОМАНДА 03 010 0000 СЧ АВОС(М3)
// GENERATED/FROM-LST/N2 L: +literal 00001 -МОТТ/ДИП=000001 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/АВОС=000104 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6640000014100104
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST nrot.lst:249 N_GEN 0223 КОМАНДА 00 036 0141  СДА   64+33
// GENERATED/FROM-LST nrot.lst:250 N_GEN 0224 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036014100400002
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST nrot.lst:251 N_GEN 0225 КОМАНДА 14 24 00000  УИА   (М14)
// GENERATED/FROM-LST nrot.lst:252 N_GEN 0226 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6240000000100000
    emit_word(W_0141, f);
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST nrot.lst:253 N_GEN 0227 КОМАНДА 00 24 02000 УИА ’2000’
// М2:= АИПО; НУЛЕВОЕ СЛОВО:≡ 0
// GENERATED/FROM-LST nrot.lst:254 N_GEN 0228 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200010000000
    emit_word(W_0142, f);
    // === SECTION: КСИ ===
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST nrot.lst:255 N_GEN 0229 КОМАНДА 00 24 02000 КСИ УИА ’2000’
// ЦИКЛИЧЕСКОЕ СЛОЖЕНИЕ
// GENERATED/FROM-LST nrot.lst:256 N_GEN 0230 КОМАНДА 02 013 0000  СЛЦ   (М2)
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200010130000
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST nrot.lst:257 N_GEN 0231 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/FROM-LST nrot.lst:258 N_GEN 0232 КОМАНДА 14 22 00000  МОДА  (М14)
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1000000062200000
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST nrot.lst:259 N_GEN 0233 КОМАНДА 02 010 0001  СЧ    1(М2)
// GENERATED/FROM-LST nrot.lst:260 N_GEN 0234 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1010000102400003
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST nrot.lst:261 N_GEN 0235 КОМАНДА 14 25 00001  СЛИА  1(М14)
// GENERATED/FROM-LST nrot.lst:262 N_GEN 0236 КОМАНДА 07 22 00217 10217 МОДА КСИ
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6250000136200217
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST nrot.lst:263 N_GEN 0237 КОМАНДА 15 37 00000 ЦИКЛ (М15)
// СУММИРОВАНИЕ ОСНОВНОГО МАССИВА
// GENERATED/FROM-LST nrot.lst:264 N_GEN 0238 КОМАНДА 07 22 00227 10227 МОДА
// КСИ1
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6770000036200227
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST nrot.lst:265 N_GEN 0239 КОМАНДА 03 34 00000 ПИО (М3)
// КОМАНДЫ ПЕРЕСКОЧИЛИ - ОСН.ПОЛЕ RЕАDУ
// GENERATED/FROM-LST nrot.lst:266 N_GEN 0240 КОМАНДА 03 24 00000  УИА   (М3)
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1740000016400000
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST nrot.lst:267 N_GEN 0241 КОМАНДА 15 24 77774 УИА -4(М15)
// ПЕРЕСКОК
// GENERATED/FROM-LST nrot.lst:268 N_GEN 0242 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6647777400100000
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST nrot.lst:269 N_GEN 0243 КОМАНДА 14 25 00001  СЛИА  1(М14)
// GENERATED/FROM-LST nrot.lst:270 N_GEN 0244 КОМАНДА 07 30 00217 10217 ПБ КСИ
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6250000137000217
    emit_word(W_0150, f);
    // === SECTION: КСИ1 ===
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST nrot.lst:271 N_GEN 0245 КОМАНДА 07 27 00217 10217 КСИ1 ПЕ
// КСИ ИНФОРМАЦИЯ ОБ УЗЛАХ
// GENERATED/FROM-LST nrot.lst:272 N_GEN 0246 КОМАНДА 07 30 00235 10235 ПБ ОТК1
// ’-’НЕ ВЫДАВАТЬ - < ИДИ > ИЛИ < ВЫП >
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670021737000235
    emit_word(W_0151, f);
    // === SECTION: ОТКПР ===
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST nrot.lst:273 N_GEN 0247 КОМАНДА 07 22 00270 10270 ОТКПР
// МОДА МИС РАЗРЕШЕНИЕ НАБОРА ОЧЕРЕДНОЙ ОПЕРАЦИИ
// GENERATED/FROM-LST nrot.lst:276 N_GEN 0248 КОМАНДА 16 24 00000 УИА (М16) ( -
// )
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620027072400000
    emit_word(W_0152, f);
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST nrot.lst:277 N_GEN 0249 КОМАНДА 07 010 0041 СЧ 33(М7)
// ВРЕМЯ РАБОТЫ -> ПОЛЬЗОВАТЕЛЮ
// GENERATED/FROM-LST nrot.lst:278 N_GEN 0250 КОМАНДА 00 012 0103  НТЖ   Е48
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410004100120103
    emit_word(W_0153, f);
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST nrot.lst:279 N_GEN 0251 КОМАНДА 03 013 0041  СЛЦ   33(М3)
// GENERATED/FROM-LST nrot.lst:280 N_GEN 0252 КОМАНДА 03 000 0041  ЗП    33(М3)
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1413004114000041
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST nrot.lst:281 N_GEN 0253 КОМАНДА 00 010 0103  СЧ    Е48
// GENERATED/FROM-LST nrot.lst:282 N_GEN 0254 КОМАНДА 07 000 0041  ЗП    33(М7)
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010010334000041
    emit_word(W_0155, f);
    // === SECTION: НАЧ ===
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST nrot.lst:283 N_GEN 0255 КОМАНДА 07 22 00050 10050 НАЧ МОДА
// НАЧАЛО ПОСЛЕ ТВ40 (Е23) -> НАЧАЛО
// GENERATED/FROM-LST nrot.lst:284 N_GEN 0256 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620005066400000
    emit_word(W_0156, f);
    // === SECTION: ОТК1 ===
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST nrot.lst:285 N_GEN 0257 КОМАНДА 07 010 0032 10032 ОТК1 СЧ
// НТ ГАШЕНИЕ ’ШЗПРИМ’
// GENERATED/FROM-LST nrot.lst:286 N_GEN 0258 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003200360150
    emit_word(W_0157, f);
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST nrot.lst:287 N_GEN 0259 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST nrot.lst:288 N_GEN 0260 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001402402003
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST nrot.lst:289 N_GEN 0261 КОМАНДА 00 010 0000  СЧ    ШЗПРИМ
// GENERATED/FROM-LST nrot.lst:290 N_GEN 0262 КОМАНДА 14 015 0103 ИЛИ Е48(М14)
// GENERATED/FROM-LST/N2 L: +МОТТ/ШЗПРИМ=077011 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110701160150103
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST nrot.lst:291 N_GEN 0263 КОМАНДА 14 012 0103 НТЖ Е48(М14)
// GENERATED/FROM-LST nrot.lst:292 N_GEN 0264 КОМАНДА 00 000 0000  ЗП    ШЗПРИМ
// GENERATED/FROM-LST/N2 R: +МОТТ/ШЗПРИМ=077011 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6012010301007011
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST nrot.lst:293 N_GEN 0265 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST nrot.lst:294 N_GEN 0266 КОМАНДА 07 22 00050 10050 МОДА
// НАЧАЛО
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000336200050
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST nrot.lst:295 N_GEN 0267 КОМАНДА 15 34 00000 ПИО (М15) ’-’
// НЕ ВЫДАЕМ
// GENERATED/FROM-LST nrot.lst:296 N_GEN 0268 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6740000070100000
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST nrot.lst:297 N_GEN 0269 КОМАНДА 07 015 0032 10032 ИЛИ НТ
// GENERATED/FROM-LST nrot.lst:298 N_GEN 0270 КОМАНДА 07 000 0046 10046 ЗП БУВ
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415003234000046
    emit_word(W_0163, f);
    // === SECTION: ВТ1 ===
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST nrot.lst:299 N_GEN 0271 КОМАНДА 07 22 00046 10046 ВТ1 МОДА
// БУВ
// GENERATED/FROM-LST nrot.lst:300 N_GEN 0272 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620004672400000
    emit_word(W_0164, f);
    // === SECTION: ВТ1А ===
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST nrot.lst:301 N_GEN 0273 КОМАНДА 15 044 0032 ВТ1А УИИ
// ’32’(М15) М32:= ВОЗВРАТ
// GENERATED/FROM-LST nrot.lst:302 N_GEN 0274 КОМАНДА 07 30 00212 10212 ПБ ВТ
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6444003237000212
    emit_word(W_0165, f);
    // === SECTION: NОSТОР ===
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST nrot.lst:303 N_GEN 0275 КОМАНДА 07 22 00275 10275 NОSТОР
// МОДА ОБМЕН ОПЕРАЦИЯ < С Т О П > НЕВОЗМОЖНА -
// GENERATED/FROM-LST nrot.lst:304 N_GEN 0276 КОМАНДА 16 24 00000 УИА (М16) -
// ВЫДАЧА СООБЩЕНИЯ ’ОБМЕН’
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620027572400000
    emit_word(W_0166, f);
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST nrot.lst:305 N_GEN 0277 КОМАНДА 00 010 0000  СЧ    Е48П41
// GENERATED/FROM-LST nrot.lst:306 N_GEN 0278 КОМАНДА 07 000 0047 10047 ЗП БУВ+1
// GENERATED/FROM-LST/N2 L: +КИТ/Е48П41=072116 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110211634000047
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST nrot.lst:307 N_GEN 0279 КОМАНДА 07 30 00234 10234 ПБ НАЧ
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700023402200000
    emit_word(W_0168, f);
    // === SECTION: ЗР ===
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST nrot.lst:309 N_GEN 0280 КОМАНДА 07 010 0035 10035 ЗР СЧ
// ПРОВД ЗАВЕРШЕНИЕ РАБОТЫ
// GENERATED/FROM-LST nrot.lst:310 N_GEN 0281 КОМАНДА 07 26 00254 10254 ПО ЗР1
// ОВД НЕТ В ОП
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003536600254
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST nrot.lst:312 N_GEN 0282 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ВОЗЬМИ ЛИСТ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST nrot.lst:313 N_GEN 0283 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST nrot.lst:314 N_GEN 0284 КОМАНДА 07 000 0035 10035 ЗП ПРОВД
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000034000035
    emit_word(W_0171, f);
    // === SECTION: ЗР1 ===
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST nrot.lst:315 N_GEN 0285 КОМАНДА 07 22 00257 10257 ЗР1 МОДА
// ЗР2
// GENERATED/FROM-LST nrot.lst:316 N_GEN 0286 КОМАНДА 02 34 00000 ПИО (М2)
// ЗАДАЧУ ПОЛЬЗОВАТЕЛЯ НЕ СНИМАЕМ
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620025713400000
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST nrot.lst:317 N_GEN 0287 КОМАНДА 13 044 0017 УИИ М17(М13)
// М17:=ПРИЧИНА СНЯТИЯ;М15:=АИПЗ
// GENERATED/FROM-LST nrot.lst:318 N_GEN 0288 КОМАНДА 03 044 0015  УИИ   М15(М3)
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5444001714440015
    emit_word(W_0173, f);
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST nrot.lst:320 N_GEN 0289 КОМАНДА 16 31 0000 ПВ АВОСТА(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/АВОСТА=003574 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000073103574
    emit_word(W_0174, f);
    // === SECTION: ЗР2 ===
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST nrot.lst:321 N_GEN 0290 КОМАНДА 00 010 0000 ЗР2 СЧ ЕНРОТ
// GENERATED/FROM-LST nrot.lst:322 N_GEN 0291 КОМАНДА 00 30  0000  ПБ    БЛИСКВ
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЕНРОТ=000152 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/БЛИСКВ=004511 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010015203004511
    emit_word(W_0175, f);
    // === SECTION: ОШ ===
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST nrot.lst:323 N_GEN 0292 КОМАНДА 07 010 0043 10043 ОШ СЧ
// ОШ1 ВЫДАЧА СООБЩЕНИЯ ОБ ОШИБКЕ
// GENERATED/FROM-LST nrot.lst:324 N_GEN 0293 КОМАНДА 07 015 0032 10032 ИЛИ НТ
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410004334150032
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST nrot.lst:325 N_GEN 0294 КОМАНДА 07 30 00210 10210 ПБ ВС1
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700021002200000
    emit_word(W_0177, f);
    // === SECTION: ВЫЗКОД ===
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST nrot.lst:327 N_GEN 0295 КОМАНДА 07 010 0266 10266 ВЫЗКОД
// СЧ КУСКОД
// GENERATED/FROM-LST nrot.lst:328 N_GEN 0296 КОМАНДА 07 012 0035 10035 НТЖ
// ПРОВД
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410026634120035
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST nrot.lst:329 N_GEN 0297 КОМАНДА 07 000 0035 10035 ЗП ПРОВД
// GENERATED/FROM-LST nrot.lst:330 N_GEN 0298 КОМАНДА 13 25 00010  СЛИА  8(М13)
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400003556500010
    emit_word(W_0179, f);
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST nrot.lst:331 N_GEN 0299 КОМАНДА 13 044 0004  УИИ   М4(М13)
// GENERATED/FROM-LST nrot.lst:332 N_GEN 0300 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5444000473105176
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST nrot.lst:333 N_GEN 0301 КОМАНДА 04 044 0013  УИИ   М13(М4)
// GENERATED/FROM-LST nrot.lst:334 N_GEN 0302 КОМАНДА 06 30 0000 ПБ
// НАЧН-НРКОД(М6)
// GENERATED/FROM-LST/N2 R: +НРКОД/НАЧН=010000 -НРКОД/НРКОД=010000 +extra 00000
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2044001333000000
    emit_word(W_0181, f);
    // === SECTION: КУСКОД ===
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST nrot.lst:336 N_GEN 0304 КОМАНДА 0000000000 000144 КУСКОД
// КОНД М2В’16’М2В’27’ КУС НРКОДА
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000144
    emit_word(W_0182, f);
    // === SECTION: Р ===
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0183, f);
    // === SECTION: МИС ===
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST nrot.lst:338 N_GEN 0306 КОМАНДА 0000542100 000000 МИС КОНД
// М32П’0-’М24В’21’ СВС: В’172’
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000542100000000
    emit_word(W_0184, f);
    // === SECTION: НАТЕ ===
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST nrot.lst:341 N_GEN 0307 КОМАНДА 0002706212 620044 НАТЕ
// КОНД П’ОТЛАД’
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0002706212620044
    emit_word(W_0185, f);
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST nrot.lst:342 N_GEN 0308 КОМАНДА 1562405203 627061 ТЕКСТ
// П’ЧИК ОС↑’
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1562405203627061
    emit_word(W_0186, f);
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0420741703607417
    emit_word(W_0187, f);
    // === SECTION: СТОП ===
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST nrot.lst:344 N_GEN 0309 КОМАНДА 1423105613 777400 СТОП
// КОНД М16П’СТОП’М8В’377’
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1423105613777400
    emit_word(W_0188, f);
    // === SECTION: ОБМЕН ===
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST nrot.lst:345 N_GEN 0310 КОМАНДА 0002704113 022455 ОБМЕН
// КОНД П’ОБМЕН’
// GENERATED/FROM-LST: no nrot.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0002704113022455
    emit_word(W_0189, f);
    // === SECTION: П21 ===
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST nrot.lst:364 N_GEN 0453 КОМАНДА 0000000000 000021 П21 КОНД
// В’21’
// COMMENT-SOURCE nrot.be:327 В ВАШЕМ ФИНИШЕ ОШИБКА ИЛИ ЕГО НЕТ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000021
    emit_word(W_0190, f);
    fclose(f);
    return 0;
}
