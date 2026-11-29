// upryach_readable.c - editable C source for УПРЯЧЬ (Batch E).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/upryach.lst
// SHA256 LST : be8b85da35aef2af162cecefcb4aa67926071bded6bad6794a9f6ba28f511c4a
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/upryach.be
// SHA256 BE  : c5dbdf45d59a5c3db4a60b7cc8e75c2d1214258b834afb71ff8242e03b06917c
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/upryach.be.tab
// SHA256 TAB : 55bee35a4b9b9181b0b3b0eab10b3db97a73a21abeab94fcc250ca1058df612e
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/upryach.from_nano.bin
// SHA256 REF : f81bf9c46e1a820d57b08bfe6af420a10312b4aca9bab85f2fa408c87ef3651a
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/upryach.etalon.bin
// SHA256 ETALON:
// f81bf9c46e1a820d57b08bfe6af420a10312b4aca9bab85f2fa408c87ef3651a
// ЗОНА зонгп 430571 (0571, cache G0571-L1, offset 0o400).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: real upryach.be lines are tagged
// COMMENT-SOURCE upryach.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=000377 (255 words, 1530 bytes), base 010000(8), src 'upryach'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: upryach.lst / upryach.be; owner/address from upryach.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchE-port/upryach.readable.c.bin";
static const char *SYM_NETARKH = "НЕТАРХ"; // owner ТУПР; upryach.be ВНЕШ
static const char *SYM_TELZAD = "ТЕЛЗАД"; // owner ТУПР; upryach.be ВНЕШ
static const char *SYM_GLZAD = "ГЛЗАД"; // owner ТУПР; upryach.be ВНЕШ
static const char *SYM_KLEST = "КЛЕСТ"; // owner ДИСП70; upryach.be ВНЕШ
static const char *SYM_PODZAD = "ПОДЗАД"; // owner ТУПР; upryach.be ВНЕШ
static const char *SYM_TEKENQ = "ТЕКЕNQ"; // owner ТУПР; upryach.be ВНЕШ
static const char *SYM_TEKEK = "ТЕКЭК"; // owner ТУПР; upryach.be ВНЕШ
static const char *SYM_I = "И"; // owner ДИСП70; upryach.be ВНЕШ
static const char *SYM_TEREZA = "ТЕРЕЗА"; // owner ДИСП70; upryach.be ВНЕШ
static const char *SYM_SHIFRM = "ШИФРМ"; // owner ДИСП70; upryach.be ВНЕШ
static const char *SYM_PODCH = "ПОДЧ"; // owner ДИСП70; upryach.be ВНЕШ
static const char *SYM_KVNZAD = "КВНЗАД"; // owner ДИСП70; upryach.be ВНЕШ
static const char *SYM_EZAR = "ЕЗАР"; // owner ДИСП70; upryach.be ВНЕШ
static const char *SYM_EZP = "ЕЗП"; // owner ДИСП70; upryach.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; upryach.be ВНЕШ
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; upryach.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; upryach.be ВНЕШ
static const char *SYM_ST175 = "СТ175"; // owner ДИСП70; upryach.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; upryach.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; upryach.be ВНЕШ
static const char *SYM_NOMMB = "НОММБ"; // owner ДИСП70; upryach.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; upryach.be ВНЕШ
static const char *SYM_TOP = "ТОП"; // owner СОСТАВ; upryach.be ВНЕШ
static const char *SYM_TR5 = "ТР5"; // owner ДИСП70; upryach.be ВНЕШ
static const char *SYM_TUMB6 = "ТУМБ6"; // owner ДИСП70; upryach.be ВНЕШ
static const char *SYM_SHKIV = "ШКИВ"; // owner ДИСП70; upryach.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; upryach.be ВНЕШ
static const char *SYM_GRUP = "ГРУП"; // owner ДИСП70; upryach.be ВНЕШ
static const char *SYM_LEST = "ЛЕСТ"; // owner ДИСП70; upryach.be ВНЕШ
static const char *SYM_MALKAT = "МАЛКАТ"; // owner ДИСП70; upryach.be ВНЕШ
static const char *SYM_SHKKT = "ШККТ"; // owner ДИСП70; upryach.be ВНЕШ
static const char *SYM_SHZUPR = "ШЗУПР"; // owner ДИСП70; upryach.be ВНЕШ
static const char *SYM_ETUPR = "ЭТУПР"; // owner ДИСП70; upryach.be ВНЕШ
static const char *SYM_BUDUPR = "БУДУПР"; // owner ДИСП70; upryach.be ВНЕШ
static const char *SYM_UPRYAT = "УПРЯТ"; // owner ДИСП70; upryach.be ВНЕШ
static const char *SYM_SHKVOS = "ШКВОС"; // owner ДИСП70; upryach.be ВНЕШ
static const char *SYM_RABE16 = "РАБЕ16"; // owner ДИСП70; upryach.be ВНЕШ
static const char *SYM_BLISKN = "БЛИСКН"; // owner ДИСП70; upryach.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; upryach.be ВНЕШ
static const char *SYM_GASHZAN = "ГАШЗАН"; // owner ДИСП70; upryach.be ВНЕШ
static const char *SYM_ZAKHZAN = "ЗАХЗАН"; // owner ДИСП70; upryach.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; upryach.be ВНЕШ
static const char *SYM_DESHET = "ДЕШЭТ"; // owner ДНЕПР; upryach.be ВНЕШ
static const char *SYM_NACHUPR = "НАЧУПР"; // owner ДНЕПР; upryach.be ВНЕШ
static const char *SYM_RAB = "РАБ"; // owner ДНЕПР; upryach.be ВНЕШ
static const char *SYM_ISKBL = "ИСКБЛ"; // owner БОЭК1; upryach.be ВНЕШ
static const char *SYM_VSHGP = "ВШГП"; // owner ВИСП; upryach.be ВНЕШ
static const char *SYM_VKHOUPR = "ВХОУПР"; // owner ТУПР; upryach.be ВНЕШ
static const char *SYM_UPRI = "УПРИ"; // owner ХЛАМ; upryach.be ВНЕШ
static const char *SYM_SHKRZ = "ШКРЗ"; // owner КАЧКА; upryach.be ВНЕШ
static const char *SYM_NOMUS = "НОМУС"; // owner МОТТ; upryach.be ВНЕШ
static const char *TEXT_00 = "6 _ _ _ _ _";
// N_GEN 0080 upryach.lst:25 OBJECT 0140000000000000 [PROVED]
static const char *TEXT_01 = "_ 1 ‘ 2 _ _";
// N_GEN 0083 upryach.lst:28 OBJECT 0000043200400000 [PROVED]
static const char *TEXT_02 = "_ _ _ 2 _ /";
// N_GEN 0085 upryach.lst:30 OBJECT 0000000000400014 [PROVED]
static const char *TEXT_03 = "_ _ _ _ _ И";
// N_GEN 0088 upryach.lst:33 OBJECT 0000000000000050 [PROVED]
static const char *TEXT_04 = "0^ _ _ _ _ _";
// N_GEN 0089 upryach.lst:34 OBJECT 4000000000000000 [PROVED]
static const char *TEXT_05 = "_ _ _ _ _ ]";
// N_GEN 0094 upryach.lst:39 OBJECT 0000000000000030 [PROVED]
static const char *TEXT_06 = "_ 0^ _ ␤ _ ‘^";
// N_GEN 0095 upryach.lst:40 OBJECT 0010000037000232 [PROVED]
static const char *TEXT_07 = "_ 8^ ⏨ _ 6^ ∧^";
// N_GEN 0099 upryach.lst:44 OBJECT 0010402000103321 [TESTED]
static const char *TEXT_08 = "_ 6 ∧^ _ 6^ ∨^";
// N_GEN 0103 upryach.lst:48 OBJECT 0000332100103320 [TESTED]
static const char *TEXT_09 = "_ 7 В _ 7^ Г";
// N_GEN 0112 upryach.lst:58 OBJECT 0000344200103443 [TESTED]
static const char *TEXT_10 = "␤ _ У 9 _ _";
// N_GEN 0116 upryach.lst:62 OBJECT 3700006302200000 [PROVED]
static const char *TEXT_11 = "* 4^ (^ К _ _";
// N_GEN 0123 upryach.lst:70 OBJECT 0630222212400000 [TESTED]
static const char *TEXT_12 = "Э _ _ 9 _ _";
// N_GEN 0127 upryach.lst:74 OBJECT 1700000002200000 [TESTED]
static const char *TEXT_13 = "_ 6^ ⩾^ + 4 3";
// N_GEN 0131 upryach.lst:82 OBJECT 0010331702402003 [TESTED]
static const char *TEXT_14 = "1 Р _ 2 _ 1";
// N_GEN 0137 upryach.lst:88 OBJECT 0023000000400001 [PROVED]
static const char *TEXT_15 = "* 4^ (^ К _ _";
// N_GEN 0141 upryach.lst:92 OBJECT 0630222212400000 [TESTED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: upryach.lst КОМАНДА/N ГЕН; upryach.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 255 // ДЛИНА ПРОГ=000377
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000002_NETARKH = 2;
// 0000002(8) НЕТАРХ owner ТУПР; upryach.be ВНЕШ
static const int A_000003_TELZAD = 3;
// 0000003(8) ТЕЛЗАД owner ТУПР; upryach.be ВНЕШ
static const int A_000004_GLZAD = 4;
// 0000004(8) ГЛЗАД owner ТУПР; upryach.be ВНЕШ
static const int A_000004_KLEST = 4;
// 0000004(8) КЛЕСТ owner ДИСП70; upryach.be ВНЕШ
static const int A_000005_PODZAD = 5;
// 0000005(8) ПОДЗАД owner ТУПР; upryach.be ВНЕШ
static const int A_000006_TEKENQ = 6;
// 0000006(8) ТЕКЕNQ owner ТУПР; upryach.be ВНЕШ
static const int A_000010_TEKEK = 8;
// 0000010(8) ТЕКЭК owner ТУПР; upryach.be ВНЕШ
static const int A_000033_I = 27; // 0000033(8) И owner ДИСП70; upryach.be ВНЕШ
static const int A_000075_TEREZA = 61;
// 0000075(8) ТЕРЕЗА owner ДИСП70; upryach.be ВНЕШ
static const int A_000077_SHIFRM = 63;
// 0000077(8) ШИФРМ owner ДИСП70; upryach.be ВНЕШ
static const int A_000113_PODCH = 75;
// 0000113(8) ПОДЧ owner ДИСП70; upryach.be ВНЕШ
static const int A_000117_KVNZAD = 79;
// 0000117(8) КВНЗАД owner ДИСП70; upryach.be ВНЕШ
static const int A_000142_EZAR = 98;
// 0000142(8) ЕЗАР owner ДИСП70; upryach.be ВНЕШ
static const int A_000154_EZP = 108;
// 0000154(8) ЕЗП owner ДИСП70; upryach.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; upryach.be ВНЕШ
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; upryach.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; upryach.be ВНЕШ
static const int A_000175_ST175 = 125;
// 0000175(8) СТ175 owner ДИСП70; upryach.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; upryach.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; upryach.be ВНЕШ
static const int A_000603_NOMMB = 387;
// 0000603(8) НОММБ owner ДИСП70; upryach.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; upryach.be ВНЕШ
static const int A_002000_TOP = 1024;
// 0002000(8) ТОП owner СОСТАВ; upryach.be ВНЕШ
static const int A_002060_TR5 = 1072;
// 0002060(8) ТР5 owner ДИСП70; upryach.be ВНЕШ
static const int A_002061_TUMB6 = 1073;
// 0002061(8) ТУМБ6 owner ДИСП70; upryach.be ВНЕШ
static const int A_002077_SHKIV = 1087;
// 0002077(8) ШКИВ owner ДИСП70; upryach.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; upryach.be ВНЕШ
static const int A_002317_GRUP = 1231;
// 0002317(8) ГРУП owner ДИСП70; upryach.be ВНЕШ
static const int A_002330_LEST = 1240;
// 0002330(8) ЛЕСТ owner ДИСП70; upryach.be ВНЕШ
static const int A_003104_MALKAT = 1604;
// 0003104(8) МАЛКАТ owner ДИСП70; upryach.be ВНЕШ
static const int A_003315_SHKKT = 1741;
// 0003315(8) ШККТ owner ДИСП70; upryach.be ВНЕШ
static const int A_003317_SHZUPR = 1743;
// 0003317(8) ШЗУПР owner ДИСП70; upryach.be ВНЕШ
static const int A_003320_ETUPR = 1744;
// 0003320(8) ЭТУПР owner ДИСП70; upryach.be ВНЕШ
static const int A_003321_BUDUPR = 1745;
// 0003321(8) БУДУПР owner ДИСП70; upryach.be ВНЕШ
static const int A_003442_UPRYAT = 1826;
// 0003442(8) УПРЯТ owner ДИСП70; upryach.be ВНЕШ
static const int A_003443_SHKVOS = 1827;
// 0003443(8) ШКВОС owner ДИСП70; upryach.be ВНЕШ
static const int A_003444_RABE16 = 1828;
// 0003444(8) РАБЕ16 owner ДИСП70; upryach.be ВНЕШ
static const int A_004510_BLISKN = 2376;
// 0004510(8) БЛИСКН owner ДИСП70; upryach.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; upryach.be ВНЕШ
static const int A_004607_GASHZAN = 2439;
// 0004607(8) ГАШЗАН owner ДИСП70; upryach.be ВНЕШ
static const int A_004623_ZAKHZAN = 2451;
// 0004623(8) ЗАХЗАН owner ДИСП70; upryach.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; upryach.be ВНЕШ
static const int A_010000_DESHET = 4096;
// 0010000(8) ДЕШЭТ owner ДНЕПР; upryach.be ВНЕШ
static const int A_010167_NACHUPR = 4215;
// 0010167(8) НАЧУПР owner ДНЕПР; upryach.be ВНЕШ
static const int A_011576_RAB = 4990;
// 0011576(8) РАБ owner ДНЕПР; upryach.be ВНЕШ
static const int A_015355_ISKBL = 6893;
// 0015355(8) ИСКБЛ owner БОЭК1; upryach.be ВНЕШ
static const int A_017762_VSHGP = 8178;
// 0017762(8) ВШГП owner ВИСП; upryach.be ВНЕШ
static const int A_024000_VKHOUPR = 10240;
// 0024000(8) ВХОУПР owner ТУПР; upryach.be ВНЕШ
static const int A_066655_UPRI = 28077;
// 0066655(8) УПРИ owner ХЛАМ; upryach.be ВНЕШ
static const int A_072103_SHKRZ = 29763;
// 0072103(8) ШКРЗ owner КАЧКА; upryach.be ВНЕШ
static const int A_077026_NOMUS = 32278;
// 0077026(8) НОМУС owner МОТТ; upryach.be ВНЕШ
static const long long W_0000 = 0;
// N_GEN 0079 upryach.lst:24 OBJECT 0000000000000000 [PROVED]
static const long long W_0001 = 6597069766656;
// N_GEN 0080 upryach.lst:25 OBJECT 0140000000000000 [PROVED]
static const long long W_0002 = 0;
// N_GEN 0081 upryach.lst:26 OBJECT 0000000000000000 [PROVED]
static const long long W_0003 = 0;
// N_GEN upryach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0004 = 0;
// N_GEN upryach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0005 = 0;
// N_GEN upryach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0006 = 0;
// N_GEN upryach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0007 = 0;
// N_GEN upryach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0008 = 0;
// N_GEN upryach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0009 = 0;
// N_GEN upryach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0010 = 0;
// N_GEN upryach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0011 = 0;
// N_GEN upryach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0012 = 0;
// N_GEN upryach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0013 = 0;
// N_GEN upryach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0014 = 0;
// N_GEN upryach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0015 = 0;
// N_GEN upryach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0016 = 0;
// N_GEN upryach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0017 = 0;
// N_GEN upryach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0018 = 0;
// N_GEN upryach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0019 = 0;
// N_GEN upryach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0020 = 0;
// N_GEN upryach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0021 = 0;
// N_GEN upryach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0022 = 0;
// N_GEN upryach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0023 = 0;
// N_GEN 0082 upryach.lst:27 OBJECT 0000000000000000 [PROVED]
static const long long W_0024 = 4731305984;
// N_GEN 0083 upryach.lst:28 OBJECT 0000043200400000 [PROVED]
static const long long W_0025 = 0;
// N_GEN 0084 upryach.lst:29 OBJECT 0000000000000000 [PROVED]
static const long long W_0026 = 131084;
// N_GEN 0085 upryach.lst:30 OBJECT 0000000000400014 [PROVED]
static const long long W_0027 = 0;
// N_GEN upryach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0028 = 0;
// N_GEN upryach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0029 = 0;
// N_GEN upryach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0030 = 0;
// N_GEN upryach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0031 = 0;
// N_GEN upryach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0032 = 40;
// N_GEN 0088 upryach.lst:33 OBJECT 0000000000000050 [PROVED]
static const long long W_0033 = 140737488355328;
// N_GEN 0089 upryach.lst:34 OBJECT 4000000000000000 [PROVED]
static const long long W_0034 = 0;
// N_GEN 0090 upryach.lst:35 OBJECT 0000000000000000 [PROVED]
static const long long W_0035 = 0;
// N_GEN 0091 upryach.lst:36 OBJECT 0000000000000000 [PROVED]
static const long long W_0036 = 132120576;
// N_GEN 0092 upryach.lst:37 OBJECT 0000000770000000 [PROVED]
static const long long W_0037 = 0;
// N_GEN 0093 upryach.lst:38 OBJECT 0000000000000000 [PROVED]
static const long long W_0038 = 24;
// N_GEN 0094 upryach.lst:39 OBJECT 0000000000000030 [PROVED]
static const long long W_0039 = 549763940506;
// N_GEN 0095 upryach.lst:40 OBJECT 0010000037000232 [PROVED]
static const long long W_0040 = 584384022225;
// N_GEN 0099 upryach.lst:44 OBJECT 0010402000103321 [TESTED] N2 R:
// +ДИСП70/БУДУПР=003321 +extra 00000
static const long long W_0041 = 123145923100767;
// N_GEN 0101 upryach.lst:46 OBJECT 3400004500100137 [PROVED]
static const long long W_0042 = 29276276432;
// N_GEN 0103 upryach.lst:48 OBJECT 0000332100103320 [TESTED] N2 L:
// +ДИСП70/БУДУПР=003321 +extra 00000
static const long long W_0043 = 620455591936;
// N_GEN 0105 upryach.lst:50 OBJECT 0011016602200000 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0044 = 135240869781616;
// N_GEN 0106 upryach.lst:52 OBJECT 3660007000120160 [PROVED]
static const long long W_0045 = 135790525189654;
// N_GEN 0108 upryach.lst:54 OBJECT 3670006201107026 [TESTED] N2 R:
// +МОТТ/НОМУС=077026 +extra 00000
static const long long W_0046 = 2062859407482;
// N_GEN 0110 upryach.lst:56 OBJECT 0036011400110172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0047 = 30635231011;
// N_GEN 0112 upryach.lst:58 OBJECT 0000344200103443 [TESTED] N2 L:
// +ДИСП70/УПРЯТ=003442 +extra 00000
static const long long W_0048 = 135242010669056;
// N_GEN 0114 upryach.lst:60 OBJECT 3660017400230000 [PROVED]
static const long long W_0049 = 136340298072064;
// N_GEN 0116 upryach.lst:62 OBJECT 3700006302200000 [PROVED]
static const long long W_0050 = 579015401566;
// N_GEN 0117 upryach.lst:64 OBJECT 0010332000360136 [TESTED] N2 L:
// +ДИСП70/ЭТУПР=003320 +extra 00000
static const long long W_0051 = 2199040069750;
// N_GEN 0119 upryach.lst:66 OBJECT 0040000100110166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0052 = 895172476953;
// N_GEN 0121 upryach.lst:68 OBJECT 0015015434000031 [TESTED] N2 L:
// +ДИСП70/ЕЗП=000154 +extra 50000
static const long long W_0053 = 28057178603520;
// N_GEN 0123 upryach.lst:70 OBJECT 0630222212400000 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0054 = 133043118178304;
// N_GEN 0125 upryach.lst:72 OBJECT 3620020363100000 [PROVED]
static const long long W_0055 = 65970698256384;
// N_GEN 0127 upryach.lst:74 OBJECT 1700000002200000 [TESTED] N2 L:
// +ДНЕПР/ДЕШЭТ=010000 -ДНЕПР/ДНЕПР=010000 +extra 00000
static const long long W_0056 = 578999157763;
// N_GEN 0131 upryach.lst:82 OBJECT 0010331702402003 [TESTED] N2 L:
// +ДИСП70/ШЗУПР=003317 +extra 00000
static const long long W_0057 = 257287852327037;
// N_GEN 0134 upryach.lst:85 OBJECT 7240017702600175 [TESTED] N2 R:
// +ДИСП70/СТ175=000175 +extra 00000
static const long long W_0058 = 1305670189057;
// N_GEN 0137 upryach.lst:88 OBJECT 0023000000400001 [PROVED]
static const long long W_0059 = 895172476953;
// N_GEN 0139 upryach.lst:90 OBJECT 0015015434000031 [TESTED] N2 L:
// +ДИСП70/ЕЗП=000154 +extra 50000
static const long long W_0060 = 28057178603520;
// N_GEN 0141 upryach.lst:92 OBJECT 0630222212400000 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0061 = 204509304356901;
// N_GEN 0145 upryach.lst:96 OBJECT 5640001034100045 [TESTED] N2 L:
// +ТУПР/ТЕКЭК=000010 +extra 00000
static const long long W_0062 = 135241408741439;
// N_GEN 0147 upryach.lst:98 OBJECT 3660013010100077 [TESTED] N2 R:
// +ДИСП70/ШИФРМ=000077 +extra 00000
static const long long W_0063 = 123836699443295;
// N_GEN 0149 upryach.lst:100 OBJECT 3412037236600137 [PROVED]
static const long long W_0064 = 204509196616771;
// N_GEN 0151 upryach.lst:102 OBJECT 5640000201102103 [TESTED] N2 L:
// +ТУПР/НЕТАРХ=000002 +extra 00000
static const long long W_0065 = 620127518815;
// N_GEN 0153 upryach.lst:104 OBJECT 0011014236600137 [TESTED] N2 L:
// +ДИСП70/ЕЗАР=000142 +extra 10000
static const long long W_0066 = 204509232005195;
// N_GEN 0155 upryach.lst:106 OBJECT 5640000410100113 [TESTED] N2 L:
// +ТУПР/ГЛЗАД=000004 +extra 00000
static const long long W_0067 = 135791280947266;
// N_GEN 0157 upryach.lst:108 OBJECT 3670013704100102 [PROVED]
static const long long W_0068 = 688846995551;
// N_GEN 0159 upryach.lst:110 OBJECT 0012014236600137 [TESTED] N2 L:
// +ДИСП70/ЕЗАР=000142 +extra 20000
static const long long W_0069 = 204509248782363;
// N_GEN 0161 upryach.lst:112 OBJECT 5640000510100033 [TESTED] N2 L:
// +ТУПР/ПОДЗАД=000005 +extra 00000
static const long long W_0070 = 123764389675103;
// N_GEN 0163 upryach.lst:114 OBJECT 3411004436700137 [PROVED]
static const long long W_0071 = 204509215227965;
// N_GEN 0165 upryach.lst:116 OBJECT 5640000310100075 [TESTED] N2 L:
// +ТУПР/ТЕЛЗАД=000003 +extra 00000
static const long long W_0072 = 135791292055558;
// N_GEN 0167 upryach.lst:118 OBJECT 3670013756400006 [TESTED] N2 R:
// +ТУПР/ТЕКЕNQ=000006 +extra 00000
static const long long W_0073 = 35734547370072;
// N_GEN 0169 upryach.lst:120 OBJECT 1010003100110130 [PROVED]
static const long long W_0074 = 135791170355331;
// N_GEN 0171 upryach.lst:122 OBJECT 3670013036200203 [PROVED]
static const long long W_0075 = 9895618052096;
// N_GEN 0174 upryach.lst:126 OBJECT 0220000063100000 [PROVED]
static const long long W_0076 = 2062631829538;
// N_GEN 0175 upryach.lst:127 OBJECT 0036007634000042 [PROVED]
static const long long W_0077 = 2336479023390;
// N_GEN 0177 upryach.lst:129 OBJECT 0042000100110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0078 = 2199224721409;
// N_GEN 0179 upryach.lst:131 OBJECT 0040001400420001 [PROVED]
static const long long W_0079 = 2062725177457;
// N_GEN 0181 upryach.lst:133 OBJECT 0036010400060161 [PROVED]
static const long long W_0080 = 124039225988676;
// N_GEN 0183 upryach.lst:135 OBJECT 3415004200153104 [TESTED] N2 R:
// +ДИСП70/МАЛКАТ=003104 +extra 50000
static const long long W_0081 = 9895620151934;
// N_GEN 0185 upryach.lst:138 OBJECT 0220000073105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0082 = 10995169906700;
// N_GEN 0186 upryach.lst:139 OBJECT 0240000314450014 [PROVED]
static const long long W_0083 = 211656532558076;
// N_GEN 0188 upryach.lst:141 OBJECT 6010004034000374 [PROVED]
static const long long W_0084 = 211655995687165;
// N_GEN 0190 upryach.lst:143 OBJECT 6010000034000375 [TESTED] N2 L: NO ADDRESS
// for КИТ/СТПМК
static const long long W_0085 = 123695635943448;
// N_GEN 0192 upryach.lst:147 OBJECT 3410004234150030 [PROVED]
static const long long W_0086 = 762460651534;
// N_GEN 0194 upryach.lst:149 OBJECT 0013060614440016 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0087 = 257837473991294;
// N_GEN 0196 upryach.lst:151 OBJECT 7250016703005176 [TESTED] N2 L:
// +ДНЕПР/НАЧУПР=010167 -ДНЕПР/ДНЕПР=010000 +extra 00000
static const long long W_0088 = 549822959707;
// N_GEN 0201 upryach.lst:157 OBJECT 0010000400110133 [PROVED]
static const long long W_0089 = 135241531424806;
// N_GEN 0203 upryach.lst:159 OBJECT 3660013734100046 [PROVED]
static const long long W_0090 = 29283614757;
// N_GEN 0205 upryach.lst:161 OBJECT 0000332134100045 [TESTED] N2 L:
// +ДИСП70/БУДУПР=003321 +extra 00000
static const long long W_0091 = 135242112335938;
// N_GEN 0207 upryach.lst:163 OBJECT 3660020204100102 [PROVED]
static const long long W_0092 = 9895619108850;
// N_GEN 0209 upryach.lst:166 OBJECT 0220000067117762 [TESTED] N2 R:
// +ВИСП/ВШГП=017762 +extra 00000
static const long long W_0093 = 136341623472128;
// N_GEN 0210 upryach.lst:167 OBJECT 3700020202200000 [PROVED]
static const long long W_0094 = 133041574674432;
// N_GEN 0213 upryach.lst:172 OBJECT 3620004763100000 [PROVED]
static const long long W_0095 = 2336654819437;
// N_GEN 0216 upryach.lst:175 OBJECT 0042001336600155 [PROVED]
static const long long W_0096 = 578966048834;
// N_GEN 0219 upryach.lst:178 OBJECT 0010331504150102 [TESTED] N2 L:
// +ДИСП70/ШККТ=003315 +extra 00000
static const long long W_0097 = 18280488109773;
// N_GEN 0221 upryach.lst:180 OBJECT 0412010200003315 [TESTED] N2 R:
// +ДИСП70/ШККТ=003315 +extra 00000
static const long long W_0098 = 551682869582;
// N_GEN 0224 upryach.lst:183 OBJECT 0010016267104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0099 = 10995166732344;
// N_GEN 0226 upryach.lst:185 OBJECT 0240000300360070 [PROVED]
static const long long W_0100 = 2199073710142;
// N_GEN 0228 upryach.lst:187 OBJECT 0040000300360076 [PROVED]
static const long long W_0101 = 124039091769731;
// N_GEN 0230 upryach.lst:189 OBJECT 3415003200150603 [TESTED] N2 R:
// +ДИСП70/НОММБ=000603 +extra 50000
static const long long W_0102 = 123149545671294;
// N_GEN 0232 upryach.lst:191 OBJECT 3400037473105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0103 = 10995170344960;
// N_GEN 0234 upryach.lst:193 OBJECT 0240000316200000 [TESTED] N2 R:
// +ТУПР/ВХОУПР=024000 -ТУПР/ТУПР=024000 +extra 00000
static const long long W_0104 = 9895619100672;
// N_GEN 0236 upryach.lst:196 OBJECT 0220000067100000 [PROVED]
static const long long W_0105 = 133042752061440;
// N_GEN 0237 upryach.lst:197 OBJECT 3620015576400000 [PROVED]
static const long long W_0106 = 580391133254;
// N_GEN 0239 upryach.lst:199 OBJECT 0010344200360106 [TESTED] N2 L:
// +ДИСП70/УПРЯТ=003442 +extra 00000
static const long long W_0107 = 621033521288;
// N_GEN 0241 upryach.lst:201 OBJECT 0011023036700210 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0108 = 123699277332616;
// N_GEN 0243 upryach.lst:203 OBJECT 3410037337000210 [PROVED]
static const long long W_0109 = 11012346511360;
// N_GEN 0246 upryach.lst:206 OBJECT 0240200300100000 [PROVED]
static const long long W_0110 = 29250060325;
// N_GEN 0248 upryach.lst:208 OBJECT 0000331734100045 [TESTED] N2 L:
// +ДИСП70/ШЗУПР=003317 +extra 00000
static const long long W_0111 = 135241860677698;
// N_GEN 0250 upryach.lst:212 OBJECT 3660016304100102 [PROVED]
static const long long W_0112 = 9895619108850;
// N_GEN 0252 upryach.lst:215 OBJECT 0220000067117762 [TESTED] N2 R:
// +ВИСП/ВШГП=017762 +extra 00000
static const long long W_0113 = 649135325299;
// N_GEN 0253 upryach.lst:216 OBJECT 0011344336600163 [TESTED] N2 L:
// +ДИСП70/ШКВОС=003443 +extra 10000
static const long long W_0114 = 717846742819;
// N_GEN 0255 upryach.lst:218 OBJECT 0012344300003443 [TESTED] N2 L:
// +ДИСП70/ШКВОС=003443 +extra 20000
static const long long W_0115 = 10995166642288;
// N_GEN 0257 upryach.lst:220 OBJECT 0240000300100160 [PROVED]
static const long long W_0116 = 29267591212;
// N_GEN 0259 upryach.lst:222 OBJECT 0000332037000054 [TESTED] N2 L:
// +ДИСП70/ЭТУПР=003320 +extra 00000
static const long long W_0117 = 578966032450;
// N_GEN 0262 upryach.lst:225 OBJECT 0010331504110102 [TESTED] N2 L:
// +ДИСП70/ШККТ=003315 +extra 00000
static const long long W_0118 = 924005173027;
// N_GEN 0264 upryach.lst:227 OBJECT 0015344300003443 [TESTED] N2 L:
// +ДИСП70/ШКВОС=003443 +extra 50000
static const long long W_0119 = 551634863824;
// N_GEN 0266 upryach.lst:229 OBJECT 0010016000003320 [TESTED] N2 R:
// +ДИСП70/ЭТУПР=003320 +extra 00000
static const long long W_0120 = 2336512663614;
// N_GEN 0268 upryach.lst:231 OBJECT 0042000300360076 [PROVED]
static const long long W_0121 = 124039058207110;
// N_GEN 0270 upryach.lst:233 OBJECT 3415003000130606 [TESTED] N2 R:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0122 = 55250709544960;
// N_GEN 0272 upryach.lst:235 OBJECT 1444001672500000 [TESTED] N2 R:
// +ДНЕПР/ДЕШЭТ=010000 -ДНЕПР/ДНЕПР=010000 +extra 00000
static const long long W_0123 = 13239203725312;
// N_GEN 0274 upryach.lst:237 OBJECT 0300517602200000 [TESTED] N2 L:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0124 = 11012346511360;
// N_GEN 0275 upryach.lst:239 OBJECT 0240200300100000 [PROVED]
static const long long W_0125 = 29259466532;
// N_GEN 0277 upryach.lst:241 OBJECT 0000332000003444 [TESTED] N2 L:
// +ДИСП70/ЭТУПР=003320 +extra 00000
static const long long W_0126 = 17985208410;
// N_GEN 0279 upryach.lst:243 OBJECT 0000206000100132 [TESTED] N2 L:
// +ДИСП70/ТР5=002060 +extra 00000
static const long long W_0127 = 911590032447;
// N_GEN 0283 upryach.lst:247 OBJECT 0015207700002077 [TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 50000
static const long long W_0128 = 257286442459150;
// N_GEN 0285 upryach.lst:249 OBJECT 7240005300420016 [PROVED]
static const long long W_0129 = 18002542592;
// N_GEN 0287 upryach.lst:251 OBJECT 0000206102200000 [TESTED] N2 L:
// +ДИСП70/ТУМБ6=002061 +extra 00000
static const long long W_0130 = 551082002760;
// N_GEN 0288 upryach.lst:253 OBJECT 0010011703004510 [TESTED] N2 R:
// +ДИСП70/БЛИСКН=004510 +extra 00000
static const long long W_0131 = 2336479023226;
// N_GEN 0291 upryach.lst:259 OBJECT 0042000100110172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0132 = 2062564773920;
// N_GEN 0293 upryach.lst:261 OBJECT 0036007234150040 [PROVED]
static const long long W_0133 = 9895619103054;
// N_GEN 0295 upryach.lst:264 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0134 = 10995166732344;
// N_GEN 0296 upryach.lst:265 OBJECT 0240000300360070 [PROVED]
static const long long W_0135 = 2199086956544;
// N_GEN 0298 upryach.lst:267 OBJECT 0040000363000000 [PROVED]
static const long long W_0136 = 11012346531907;
// N_GEN 0304 upryach.lst:278 OBJECT 0240200300150103 [PROVED]
static const long long W_0137 = 28057175851087;
// N_GEN 0306 upryach.lst:280 OBJECT 0630222200000117 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0138 = 18143049195635;
// N_GEN 0308 upryach.lst:282 OBJECT 0410010200120163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0139 = 123149545537528;
// N_GEN 0310 upryach.lst:284 OBJECT 3400037472477770 [TESTED] N2 R: +literal
// 00001 -ДИСП70/КГРУП=000011 +extra 00000
static const long long W_0140 = 123699300701399;
// N_GEN 0312 upryach.lst:286 OBJECT 3410037470112327 [TESTED] N2 R:
// +ДИСП70/ГРУП=002317 -literal 00001 +extra 10000
static const long long W_0141 = 246311399522444;
// N_GEN 0314 upryach.lst:288 OBJECT 7000232736200214 [TESTED] N2 L:
// +ДИСП70/ГРУП=002317 -literal 00001 +extra 00000
static const long long W_0142 = 263333050220541;
// N_GEN 0316 upryach.lst:290 OBJECT 7370000072477775 [TESTED] N2 R: +literal
// 00001 -ДИСП70/КЛЕСТ=000004 +extra 00000
static const long long W_0143 = 123699300701403;
// N_GEN 0318 upryach.lst:292 OBJECT 3410037470112333 [TESTED] N2 R:
// +ДИСП70/ЛЕСТ=002330 -literal 00001 +extra 10000
static const long long W_0144 = 246311466631311;
// N_GEN 0320 upryach.lst:294 OBJECT 7000233336200217 [TESTED] N2 L:
// +ДИСП70/ЛЕСТ=002330 -literal 00001 +extra 00000
static const long long W_0145 = 263333035933762;
// N_GEN 0322 upryach.lst:296 OBJECT 7370000004100102 [PROVED]
static const long long W_0146 = 914207278299;
// N_GEN 0324 upryach.lst:298 OBJECT 0015233300002333 [TESTED] N2 L:
// +ДИСП70/ЛЕСТ=002330 +ДИСП70/КЛЕСТ=000004 +extra 50000
static const long long W_0147 = 28057175883855;
// N_GEN 0326 upryach.lst:300 OBJECT 0630222200100117 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0148 = 2062792298782;
// N_GEN 0328 upryach.lst:302 OBJECT 0036011000110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0149 = 414179262478;
// N_GEN 0330 upryach.lst:304 OBJECT 0006015700400016 [PROVED]
static const long long W_0150 = 18143063889103;
// N_GEN 0332 upryach.lst:306 OBJECT 0410010270152317 [TESTED] N2 R:
// +ДИСП70/ГРУП=002317 +extra 50000
static const long long W_0151 = 246311258030083;
// N_GEN 0334 upryach.lst:308 OBJECT 7000231702400003 [TESTED] N2 L:
// +ДИСП70/ГРУП=002317 +extra 00000
static const long long W_0152 = 277076930789376;
// N_GEN 0336 upryach.lst:310 OBJECT 7700000002200000 [PROVED]
static const long long W_0153 = 2336479109142;
// N_GEN 0337 upryach.lst:312 OBJECT 0042000100360026 [PROVED]
static const long long W_0154 = 52791565025439;
// N_GEN 0339 upryach.lst:314 OBJECT 1400157636600237 [TESTED] N2 L:
// +ДНЕПР/РАБ=011576 -ДНЕПР/ДНЕПР=010000 +extra 00000
static const long long W_0155 = 2336512663614;
// N_GEN 0341 upryach.lst:316 OBJECT 0042000300360076 [PROVED]
static const long long W_0156 = 53684910215264;
// N_GEN 0343 upryach.lst:318 OBJECT 1415157600150140 [TESTED] N2 L:
// +ДНЕПР/РАБ=011576 -ДНЕПР/ДНЕПР=010000 +extra 50000
static const long long W_0157 = 9895619103054;
// N_GEN 0345 upryach.lst:321 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0158 = 10995179978752;
// N_GEN 0346 upryach.lst:322 OBJECT 0240000363000000 [PROVED]
static const long long W_0159 = 551615622573;
// N_GEN 0348 upryach.lst:324 OBJECT 0010015666466655 [TESTED] N2 R:
// +ХЛАМ/УПРИ=066655 +extra 00000
static const long long W_0160 = 9895613860243;
// N_GEN 0350 upryach.lst:327 OBJECT 0220000043104623 [TESTED] N2 R:
// +ДИСП70/ЗАХЗАН=004623 +extra 00000
static const long long W_0161 = 195988049510404;
// N_GEN 0351 upryach.lst:328 OBJECT 5444000604440004 [PROVED]
static const long long W_0162 = 2336512663626;
// N_GEN 0353 upryach.lst:330 OBJECT 0042000300360112 [PROVED]
static const long long W_0163 = 2199174906882;
// N_GEN 0356 upryach.lst:333 OBJECT 0040001102402002 [PROVED]
static const long long W_0164 = 158896610738179;
// N_GEN 0358 upryach.lst:335 OBJECT 4410200002400003 [TESTED] N2 L:
// +СОСТАВ/ТОП=002000 +extra 00000
static const long long W_0165 = 9895620156141;
// N_GEN 0360 upryach.lst:338 OBJECT 0220000073115355 [TESTED] N2 R:
// +БОЭК1/ИСКБЛ=015355 +extra 00000
static const long long W_0166 = 551615760775;
// N_GEN 0361 upryach.lst:341 OBJECT 0010015667104607 [TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0167 = 108027206320129;
// N_GEN 0363 upryach.lst:343 OBJECT 3044001320440001 [PROVED]
static const long long W_0168 = 10995179978752;
// N_GEN 0365 upryach.lst:345 OBJECT 0240000363000000 [PROVED]
static const long long W_0169 = 0;
// N_GEN 0372 upryach.lst:352 OBJECT 0000000000000000 [PROVED]
static const long long W_0170 = 0;
// N_GEN 0373 upryach.lst:353 OBJECT 0000000000000000 [PROVED]
static const long long W_0171 = 0;
// N_GEN 0374 upryach.lst:354 OBJECT 0000000000000000 [PROVED]
static const long long W_0172 = 0;
// N_GEN 0375 upryach.lst:355 OBJECT 0000000000000000 [PROVED]
static const long long W_0173 = 0;
// N_GEN 0376 upryach.lst:356 OBJECT 0000000000000000 [PROVED]
static const long long W_0174 = 0;
// N_GEN 0377 upryach.lst:357 OBJECT 0000000000000000 [PROVED]
static const long long W_0175 = 0;
// N_GEN 0378 upryach.lst:358 OBJECT 0000000000000000 [PROVED]
static const long long W_0176 = 0;
// N_GEN 0379 upryach.lst:359 OBJECT 0000000000000000 [PROVED]
static const long long W_0177 = 0;
// N_GEN 0380 upryach.lst:360 OBJECT 0000000000000000 [PROVED]
static const long long W_0178 = 0;
// N_GEN 0381 upryach.lst:361 OBJECT 0000000000000000 [PROVED]
static const long long W_0179 = 0;
// N_GEN 0382 upryach.lst:362 OBJECT 0000000000000000 [PROVED]
static const long long W_0180 = 0;
// N_GEN 0383 upryach.lst:363 OBJECT 0000000000000000 [PROVED]
static const long long W_0181 = 0;
// N_GEN 0384 upryach.lst:364 OBJECT 0000000000000000 [PROVED]
static const long long W_0182 = 0;
// N_GEN 0385 upryach.lst:365 OBJECT 0000000000000000 [PROVED]
static const long long W_0183 = 0;
// N_GEN 0386 upryach.lst:366 OBJECT 0000000000000000 [PROVED]
static const long long W_0184 = 0;
// N_GEN 0387 upryach.lst:367 OBJECT 0000000000000000 [PROVED]
static const long long W_0185 = 0;
// N_GEN 0388 upryach.lst:368 OBJECT 0000000000000000 [PROVED]
static const long long W_0186 = 0;
// N_GEN 0389 upryach.lst:369 OBJECT 0000000000000000 [PROVED]
static const long long W_0187 = 0;
// N_GEN 0390 upryach.lst:370 OBJECT 0000000000000000 [PROVED]
static const long long W_0188 = 0;
// N_GEN 0391 upryach.lst:371 OBJECT 0000000000000000 [PROVED]
static const long long W_0189 = 0;
// N_GEN 0392 upryach.lst:372 OBJECT 0000000000000000 [PROVED]
static const long long W_0190 = 0;
// N_GEN 0393 upryach.lst:373 OBJECT 0000000000000000 [PROVED]
static const long long W_0191 = 281474976645120;
// N_GEN 0394 upryach.lst:374 OBJECT 7777777777600000 [PROVED]
static const long long W_0192 = 0;
// N_GEN 0395 upryach.lst:375 OBJECT 0000000000000000 [PROVED]
static const long long W_0193 = 281474709323775;
// N_GEN 0396 upryach.lst:376 OBJECT 7777776003777777 [PROVED]
static const long long W_0194 = 281474709323775;
// N_GEN 0397 upryach.lst:377 OBJECT 7777776003777777 [PROVED]
static const long long W_0195 = 281474709323775;
// N_GEN 0398 upryach.lst:378 OBJECT 7777776003777777 [PROVED]
static const long long W_0196 = 281474709323775;
// N_GEN 0399 upryach.lst:379 OBJECT 7777776003777777 [PROVED]
static const long long W_0197 = 281474976710655;
// N_GEN 0400 upryach.lst:380 OBJECT 7777777777777777 [PROVED]
static const long long W_0198 = 281474976710655;
// N_GEN 0401 upryach.lst:381 OBJECT 7777777777777777 [PROVED]
static const long long W_0199 = 281474976710655;
// N_GEN 0402 upryach.lst:382 OBJECT 7777777777777777 [PROVED]
static const long long W_0200 = 281474709323775;
// N_GEN 0403 upryach.lst:383 OBJECT 7777776003777777 [PROVED]
static const long long W_0201 = 281474976645120;
// N_GEN 0404 upryach.lst:384 OBJECT 7777777777600000 [PROVED]
static const long long W_0202 = 0;
// N_GEN 0405 upryach.lst:385 OBJECT 0000000000000000 [PROVED]
static const long long W_0203 = 0;
// N_GEN 0406 upryach.lst:386 OBJECT 0000000000000000 [PROVED]
static const long long W_0204 = 0;
// N_GEN 0407 upryach.lst:387 OBJECT 0000000000000000 [PROVED]
static const long long W_0205 = 0;
// N_GEN 0408 upryach.lst:388 OBJECT 0000000000000000 [PROVED]
static const long long W_0206 = 0;
// N_GEN 0409 upryach.lst:389 OBJECT 0000000000000000 [PROVED]
static const long long W_0207 = 0;
// N_GEN 0410 upryach.lst:390 OBJECT 0000000000000000 [PROVED]
static const long long W_0208 = 0;
// N_GEN 0411 upryach.lst:391 OBJECT 0000000000000000 [PROVED]
static const long long W_0209 = 0;
// N_GEN 0413 upryach.lst:393 OBJECT 0000000000000000 [PROVED]
static const long long W_0210 = 2147483392;
// N_GEN 0415 upryach.lst:395 OBJECT 0000017777777400 [PROVED]
static const long long W_0211 = 2147483392;
// N_GEN 0417 upryach.lst:397 OBJECT 0000017777777400 [PROVED]
static const long long W_0212 = 65280;
// N_GEN 0419 upryach.lst:399 OBJECT 0000000000177400 [PROVED]
static const long long W_0213 = 65280;
// N_GEN 0421 upryach.lst:401 OBJECT 0000000000177400 [PROVED]
static const long long W_0214 = 65280;
// N_GEN 0423 upryach.lst:403 OBJECT 0000000000177400 [PROVED]
static const long long W_0215 = 65280;
// N_GEN 0425 upryach.lst:407 OBJECT 0000000000177400 [PROVED]
static const long long W_0216 = 65280;
// N_GEN 0427 upryach.lst:409 OBJECT 0000000000177400 [PROVED]
static const long long W_0217 = 65280;
// N_GEN 0429 upryach.lst:411 OBJECT 0000000000177400 [PROVED]
static const long long W_0218 = 65280;
// N_GEN 0431 upryach.lst:413 OBJECT 0000000000177400 [PROVED]
static const long long W_0219 = 65280;
// N_GEN 0433 upryach.lst:415 OBJECT 0000000000177400 [PROVED]
static const long long W_0220 = 35183298412288;
// N_GEN 0435 upryach.lst:417 OBJECT 0777770000177400 [PROVED]
static const long long W_0221 = 65280;
// N_GEN 0438 upryach.lst:420 OBJECT 0000000000177400 [PROVED]
static const long long W_0222 = 65280;
// N_GEN 0441 upryach.lst:423 OBJECT 0000000000177400 [PROVED]
static const long long W_0223 = 65280;
// N_GEN 0444 upryach.lst:426 OBJECT 0000000000177400 [PROVED]
static const long long W_0224 = 65280;
// N_GEN 0446 upryach.lst:428 OBJECT 0000000000177400 [PROVED]
static const long long W_0225 = 536870656;
// N_GEN 0448 upryach.lst:430 OBJECT 0000003777777400 [PROVED]
static const long long W_0226 = 281474976710655;
// N_GEN 0450 upryach.lst:432 OBJECT 7777777777777777 [PROVED]
static const long long W_0227 = 281474976710655;
// N_GEN 0451 upryach.lst:433 OBJECT 7777777777777777 [PROVED]
static const long long W_0228 = 281474976710655;
// N_GEN 0452 upryach.lst:434 OBJECT 7777777777777777 [PROVED]
static const long long W_0229 = 281474976710655;
// N_GEN 0453 upryach.lst:435 OBJECT 7777777777777777 [PROVED]
static const long long W_0230 = 281474976710655;
// N_GEN 0455 upryach.lst:437 OBJECT 7777777777777777 [PROVED]
static const long long W_0231 = 0;
// N_GEN 0457 upryach.lst:439 OBJECT 0000000000000000 [PROVED]
static const long long W_0232 = 0;
// N_GEN 0459 upryach.lst:441 OBJECT 0000000000000000 [PROVED]
static const long long W_0233 = 0;
// N_GEN 0461 upryach.lst:443 OBJECT 0000000000000000 [PROVED]
static const long long W_0234 = 0;
// N_GEN 0463 upryach.lst:445 OBJECT 0000000000000000 [PROVED]
static const long long W_0235 = 0;
// N_GEN 0465 upryach.lst:447 OBJECT 0000000000000000 [PROVED]
static const long long W_0236 = 0;
// N_GEN 0467 upryach.lst:449 OBJECT 0000000000000000 [PROVED]
static const long long W_0237 = 0;
// N_GEN 0469 upryach.lst:451 OBJECT 0000000000000000 [PROVED]
static const long long W_0238 = 0;
// N_GEN 0471 upryach.lst:453 OBJECT 0000000000000000 [PROVED]
static const long long W_0239 = 0;
// N_GEN 0473 upryach.lst:455 OBJECT 0000000000000000 [PROVED]
static const long long W_0240 = 0;
// N_GEN 0475 upryach.lst:457 OBJECT 0000000000000000 [PROVED]
static const long long W_0241 = 0;
// N_GEN 0477 upryach.lst:459 OBJECT 0000000000000000 [PROVED]
static const long long W_0242 = 0;
// N_GEN 0479 upryach.lst:461 OBJECT 0000000000000000 [PROVED]
static const long long W_0243 = 0;
// N_GEN 0481 upryach.lst:463 OBJECT 0000000000000000 [PROVED]
static const long long W_0244 = 0;
// N_GEN 0483 upryach.lst:465 OBJECT 0000000000000000 [PROVED]
static const long long W_0245 = 0;
// N_GEN upryach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0246 = 0;
// N_GEN 0487 upryach.lst:471 OBJECT 0000000000000000 [PROVED]
static const long long W_0247 = 0;
// N_GEN 0489 upryach.lst:473 OBJECT 0000000000000000 [PROVED]
static const long long W_0248 = 281474976710655;
// N_GEN 0491 upryach.lst:475 OBJECT 7777777777777777 [PROVED]
static const long long W_0249 = 0;
// N_GEN 0493 upryach.lst:477 OBJECT 0000000000000000 [PROVED]
static const long long W_0250 = 72125956227072;
// N_GEN 0495 upryach.lst:479 OBJECT 2031444200000000 [PROVED]
static const long long W_0251 = 1914;
// N_GEN 0496 upryach.lst:480 OBJECT 0000000000003572 [PROVED]
static const long long W_0252 = 0;
// N_GEN 0498 upryach.lst:482 OBJECT 0000000000000000 [PROVED]
static const long long W_0253 = 0;
// N_GEN upryach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0254 = 0;
// N_GEN upryach.lst:0 OBJECT 0000000000000000 [ASSUMED]

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "(^")) return 0x92;
    if (!strcmp(tok, "*")) return 0x19;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "6^")) return 0x86;
    if (!strcmp(tok, "7")) return 0x07;
    if (!strcmp(tok, "7^")) return 0x87;
    if (!strcmp(tok, "8^")) return 0x88;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "]")) return 0x18;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "В")) return 0x22;
    if (!strcmp(tok, "Г")) return 0x23;
    if (!strcmp(tok, "И")) return 0x28;
    if (!strcmp(tok, "К")) return 0x2a;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "У")) return 0x33;
    if (!strcmp(tok, "Э")) return 0x3c;
    if (!strcmp(tok, "‘")) return 0x1a;
    if (!strcmp(tok, "‘^")) return 0x9a;
    if (!strcmp(tok, "∧^")) return 0xd1;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "⏨")) return 0x10;
    if (!strcmp(tok, "␤")) return 0x7c;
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
// GENERATED/FROM-LST upryach.lst:24 N_GEN 0079 КОМАНДА 0000000000 000000 КОНД
// В’0’
// COMMENT-SOURCE upryach.be:6 УПРЯТ. И ВОССТ ЗАДАЧ.
// COMMENT-SOURCE upryach.be:7 ПО ДИР. ОПЕРАТОРА "УПР" И "ВОССТ"
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST upryach.lst:25 N_GEN 0080 КОМАНДА 0140000000 000000 КОНД
// М41В’3’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0140000000000000
    // TEXT 6 _ _ _ _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST upryach.lst:26 N_GEN 0081 КОМАНДА 0000000000 000000 КОНД
// (21)В’0’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0005, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0013, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0014, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0015, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0019, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0021, f);
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0022, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST upryach.lst:27 N_GEN 0082 КОМАНДА 0000000000 000000 КОНД
// В’0’ ЗАНЯТО ЗАПВЫХ
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0023, f);
    // === SECTION: КУСДН ===
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST upryach.lst:28 N_GEN 0083 КОМАНДА 0000043200 400000 КУСДН
// КОНД М24В’432’М17В’1’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000043200400000
    // TEXT _ 1 ‘ 2 _ _
    emit_text_word(TEXT_01, f);
    // === SECTION: NЗАДМ ===
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST upryach.lst:29 N_GEN 0084 КОМАНДА 0000000000 000000 NЗАДМ
// КОНД В’0’ 25 ЯЧЕЙКА ИПЗ ДЛЯ Э64
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0025, f);
    // === SECTION: КУСТУ ===
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST upryach.lst:30 N_GEN 0085 КОМАНДА 0000000000 400014 КУСТУ
// КОНД М17В’1’М2В’3’ КУС ЧТ. ТУПР
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000400014
    // TEXT _ _ _ 2 _ /
    emit_text_word(TEXT_02, f);
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0027, f);
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0028, f);
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0029, f);
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0030, f);
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0031, f);
    // === SECTION: ЛИСТУП ===
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST upryach.lst:33 N_GEN 0088 КОМАНДА 0000000000 000050 ЛИСТУП
// КОНД В’50’ 32 ЯЧЕЙКА ИПЗ
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000050
    // TEXT _ _ _ _ _ И
    emit_text_word(TEXT_03, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST upryach.lst:34 N_GEN 0089 КОМАНДА 4000000000 000000 КОНД
// М47В’1’ ВРЕМЯ
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_04, f);
    // === SECTION: РЯ1 ===
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST upryach.lst:35 N_GEN 0090 КОМАНДА 0000000000 000000 РЯ1
// КОНД В’0’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0034, f);
    // === SECTION: КОТАРХ ===
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST upryach.lst:36 N_GEN 0091 КОМАНДА 0000000000 000000 КОТАРХ
// КОНД В’0’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0035, f);
    // === SECTION: Е27П22 ===
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST upryach.lst:37 N_GEN 0092 КОМАНДА 0000000770 000000 Е27П22
// КОНД М21В’77’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000770000000
    emit_word(W_0036, f);
    // === SECTION: РБУД ===
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST upryach.lst:38 N_GEN 0093 КОМАНДА 0000000000 000000 РБУД
// КОНД В’0’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0037, f);
    // === SECTION: БУД0ЭТ ===
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST upryach.lst:39 N_GEN 0094 КОМАНДА 0000000000 000030 БУД0ЭТ
// КОНД В’30’ БУДИЛЬНИК НА 2 МИН.
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000030
    // TEXT _ _ _ _ _ ]
    emit_text_word(TEXT_05, f);
    // === SECTION: ОТКЛУ ===
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST upryach.lst:40 N_GEN 0095 КОМАНДА 00 010 0000 ОТКЛУ СЧ 0
// GENERATED/FROM-LST upryach.lst:41 N_GEN 0096 КОМАНДА 07 30 00232 10232 ПБ
// СОХОТК
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000037000232
    // TEXT _ 0^ _ ␤ _ ‘^
    emit_text_word(TEXT_06, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST upryach.lst:44 N_GEN 0099 КОМАНДА 00 010 4020 СЧ ’4000’+16
// ДЛЯ ОТЛАДКИ ШЕБАНОВ
// GENERATED/FROM-LST upryach.lst:45 N_GEN 0100 КОМАНДА 00 010 0000 СЧ БУДУПР
// GENERATED/N2 R: +ДИСП70/БУДУПР=003321 +extra 00000
// COMMENT-SOURCE upryach.be:28 В  Х  О  Д    *
// PROVENANCE lst-reloc TESTED  OBJECT 0010402000103321
    // TEXT _ 8^ ⏨ _ 6^ ∧^
    emit_text_word(TEXT_07, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST upryach.lst:46 N_GEN 0101 КОМАНДА 07 000 0045 10045 ЗП
// РБУД РБУД:=БУДУПР
// GENERATED/FROM-LST upryach.lst:47 N_GEN 0102 КОМАНДА 00 010 0137  СЧ    Е20
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400004500100137
    emit_word(W_0041, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST upryach.lst:48 N_GEN 0103 КОМАНДА 00 000 0000 ЗП БУДУПР
// ДОСТАТОЧНО БОЛЬШОЙ
// GENERATED/FROM-LST upryach.lst:49 N_GEN 0104 КОМАНДА 00 010 0000  СЧ    ЭТУПР
// GENERATED/N2 L: +ДИСП70/БУДУПР=003321 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЭТУПР=003320 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000332100103320
    // TEXT _ 6 ∧^ _ 6^ ∨^
    emit_text_word(TEXT_08, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST upryach.lst:50 N_GEN 0105 КОМАНДА 00 011 0000 И П77777
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016602200000
    emit_word(W_0043, f);
    // === SECTION: ВХВОС ===
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST upryach.lst:52 N_GEN 0106 КОМАНДА 07 26 00070 10070 ВХВОС
// ПО НУЛЭТ
// GENERATED/FROM-LST upryach.lst:53 N_GEN 0107 КОМАНДА 00 012 0160  НТЖ   Е3
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660007000120160
    emit_word(W_0044, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST upryach.lst:54 N_GEN 0108 КОМАНДА 07 27 00062 10062 ПЕ
// НЕВОСТ
// GENERATED/FROM-LST upryach.lst:55 N_GEN 0109 КОМАНДА 00 010 0000  СЧ    НОМУС
// GENERATED/N2 R: +МОТТ/НОМУС=077026 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3670006201107026
    emit_word(W_0045, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST upryach.lst:56 N_GEN 0110 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST upryach.lst:57 N_GEN 0111 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036011400110172
    emit_word(W_0046, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST upryach.lst:58 N_GEN 0112 КОМАНДА 00 000 0000 ЗП УПРЯТ
// УПРЯТ := N ЛОГ ЛИНИИ 2-ОГО МАРШРУТА
// GENERATED/FROM-LST upryach.lst:59 N_GEN 0113 КОМАНДА 00 010 0000 СЧ ШКВОС 4
// ЭТАП НАЧАЛО ВОСТ.
// GENERATED/N2 L: +ДИСП70/УПРЯТ=003442 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШКВОС=003443 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000344200103443
    // TEXT _ 7 В _ 7^ Г
    emit_text_word(TEXT_09, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST upryach.lst:60 N_GEN 0114 КОМАНДА 07 26 00174 10174 ПО ЕND
// GENERATED/FROM-LST upryach.lst:61 N_GEN 0115 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660017400230000
    emit_word(W_0048, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST upryach.lst:62 N_GEN 0116 КОМАНДА 07 30 00063 10063 ПБ
// НОМЗАД
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700006302200000
    // TEXT ␤ _ У 9 _ _
    emit_text_word(TEXT_10, f);
    // === SECTION: НЕВОСТ ===
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST upryach.lst:64 N_GEN 0117 КОМАНДА 00 010 0000 НЕВОСТ СЧ
// ЭТУПР
// GENERATED/FROM-LST upryach.lst:65 N_GEN 0118 КОМАНДА 00 036 0136  СДА   64+30
// GENERATED/N2 L: +ДИСП70/ЭТУПР=003320 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010332000360136
    emit_word(W_0050, f);
    // === SECTION: НОМЗАД ===
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST upryach.lst:66 N_GEN 0119 КОМАНДА 00 040 0001 НОМЗАД УИ М1
// М1 := НОМЕР ЗАД.М.
// GENERATED/FROM-LST upryach.lst:67 N_GEN 0120 КОМАНДА 00 011 0000 И П77777
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040000100110166
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST upryach.lst:68 N_GEN 0121 КОМАНДА 00 015 0000  ИЛИ   ЕЗП
// GENERATED/FROM-LST upryach.lst:69 N_GEN 0122 КОМАНДА 07 000 0031 10031 ЗП
// NЗАДМ 25 ЯЧ.ИПЗ ДЛЯ Э64
// GENERATED/N2 L: +ДИСП70/ЕЗП=000154 +extra 50000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015015434000031
    emit_word(W_0052, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST upryach.lst:70 N_GEN 0123 КОМАНДА 01 23 0000 МОД
// ТУСП-1(М1)
// GENERATED/FROM-LST upryach.lst:71 N_GEN 0124 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0630222212400000
    // TEXT * 4^ (^ К _ _
    emit_text_word(TEXT_11, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST upryach.lst:72 N_GEN 0125 КОМАНДА 07 22 00203 10203 МОДА
// ЗАПЛУ
// GENERATED/FROM-LST upryach.lst:73 N_GEN 0126 КОМАНДА 14 31 00000  ПВ    (М14)
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620020363100000
    emit_word(W_0054, f);
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST upryach.lst:74 N_GEN 0127 КОМАНДА 03 30 0000 ПБ
// ДЕШЭТ-Д(М3)
// GENERATED/N2 L: +ДНЕПР/ДЕШЭТ=010000 -ДНЕПР/ДНЕПР=010000 +extra 00000
// COMMENT-SOURCE upryach.be:58 Н А Ч А Л О   У П Р Я Т Ы В А Н И Я
// PROVENANCE lst-reloc TESTED  OBJECT 1700000002200000
    // TEXT Э _ _ 9 _ _
    emit_text_word(TEXT_12, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST upryach.lst:82 N_GEN 0131 КОМАНДА 00 010 0000  СЧ    ШЗУПР
// GENERATED/FROM-LST upryach.lst:84 N_GEN 0133 КОМАНДА 00 24 02003 УИА 1027 *
// GENERATED/N2 L: +ДИСП70/ШЗУПР=003317 +extra 00000
// COMMENT-SOURCE upryach.be:62 ********  О Т Л А Д К А  ******
// PROVENANCE lst-reloc TESTED  OBJECT 0010331702402003
    // TEXT _ 6^ ⩾^ + 4 3
    emit_text_word(TEXT_13, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST upryach.lst:85 N_GEN 0134 КОМАНДА 16 24 00177 УИА 127(М16)
// GENERATED/FROM-LST upryach.lst:86 N_GEN 0135 КОМАНДА 00 26  0000  ПО    СТ175
// GENERATED/N2 R: +ДИСП70/СТ175=000175 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240017702600175
    emit_word(W_0057, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST upryach.lst:88 N_GEN 0137 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST upryach.lst:89 N_GEN 0138 КОМАНДА 00 040 0001 УИ М1 М1:=
// НОМЕР ЗАДАЧИ
// COMMENT-SOURCE upryach.be:66 ********  О Т Л А Д К А  ******
// PROVENANCE lst-code PROVED  OBJECT 0023000000400001
    // TEXT 1 Р _ 2 _ 1
    emit_text_word(TEXT_14, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST upryach.lst:90 N_GEN 0139 КОМАНДА 00 015 0000  ИЛИ   ЕЗП
// GENERATED/FROM-LST upryach.lst:91 N_GEN 0140 КОМАНДА 07 000 0031 10031 ЗП
// NЗАДМ 25 ЯЧ.ИПЗ ДЛЯ Э64
// GENERATED/N2 L: +ДИСП70/ЕЗП=000154 +extra 50000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015015434000031
    emit_word(W_0059, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST upryach.lst:92 N_GEN 0141 КОМАНДА 01 23 0000 МОД
// ТУСП-1(М1)
// GENERATED/FROM-LST upryach.lst:93 N_GEN 0142 КОМАНДА 02 24 00000 УИА (М2)
// М2:= АДРЕС ИПЗ
// GENERATED/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0630222212400000
    // TEXT * 4^ (^ К _ _
    emit_text_word(TEXT_15, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST upryach.lst:96 N_GEN 0145 КОМАНДА 13 24 0000 УИА
// ТЕКЭК(М13)
// GENERATED/FROM-LST upryach.lst:97 N_GEN 0146 КОМАНДА 07 010 0045 10045 СЧ
// РБУД
// GENERATED/N2 L: +ТУПР/ТЕКЭК=000010 +extra 00000
// COMMENT-SOURCE upryach.be:73 --- Б Л О К П Р О В Е Р К И В О З М О Ж Н О С Т
// И ---*
// COMMENT-SOURCE upryach.be:74 ---- У П Р Я Т Ы В А Н И Я З А Д А Ч И ----*
// PROVENANCE lst-reloc TESTED  OBJECT 5640001034100045
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST upryach.lst:98 N_GEN 0147 КОМАНДА 07 26 00130 10130 ПО
// ПОВТОР СРАБОТАЛ БУДИЛЬНИК
// GENERATED/FROM-LST upryach.lst:99 N_GEN 0148 КОМАНДА 02 010 0000 СЧ ШИФРМ(М2)
// GENERATED/N2 R: +ДИСП70/ШИФРМ=000077 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660013010100077
    emit_word(W_0062, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST upryach.lst:100 N_GEN 0149 КОМАНДА 07 012 0372 10372 НТЖ
// ШИФРАЗ
// GENERATED/FROM-LST upryach.lst:101 N_GEN 0150 КОМАНДА 07 26 00137 10137 ПО
// НЕТ СЧИТМАЕМ,ЧТО РАЗМЕТКА
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3412037236600137
    emit_word(W_0063, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST upryach.lst:102 N_GEN 0151 КОМАНДА 13 24 0000 УИА
// НЕТАРХ(М13)
// GENERATED/FROM-LST upryach.lst:103 N_GEN 0152 КОМАНДА 00 010 0000  СЧ    ШКРЗ
// GENERATED/N2 L: +ТУПР/НЕТАРХ=000002 +extra 00000
// GENERATED/N2 R: +КАЧКА/ШКРЗ=072103 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640000201102103
    emit_word(W_0064, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST upryach.lst:104 N_GEN 0153 КОМАНДА 00 011 0000  И     ЕЗАР
// GENERATED/FROM-LST upryach.lst:105 N_GEN 0154 КОМАНДА 07 26 00137 10137 ПО
// НЕТ
// GENERATED/N2 L: +ДИСП70/ЕЗАР=000142 +extra 10000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011014236600137
    emit_word(W_0065, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST upryach.lst:106 N_GEN 0155 КОМАНДА 13 24 0000 УИА
// ГЛЗАД(М13)
// GENERATED/FROM-LST upryach.lst:107 N_GEN 0156 КОМАНДА 02 010 0000 СЧ ПОДЧ(М2)
// GENERATED/N2 L: +ТУПР/ГЛЗАД=000004 +extra 00000
// GENERATED/N2 R: +ДИСП70/ПОДЧ=000113 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640000410100113
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST upryach.lst:108 N_GEN 0157 КОМАНДА 07 27 00137 10137 ПЕ
// НЕТ
// GENERATED/FROM-LST upryach.lst:109 N_GEN 0158 КОМАНДА 01 010 0102 СЧ
// Е48-1(М1)
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670013704100102
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST upryach.lst:110 N_GEN 0159 КОМАНДА 00 012 0000  НТЖ   ЕЗАР
// GENERATED/FROM-LST upryach.lst:111 N_GEN 0160 КОМАНДА 07 26 00137 10137 ПО
// НЕТ АРХИВ ВРЕМЕННО НЕ УПРЯТЫВАЕМ
// GENERATED/N2 L: +ДИСП70/ЕЗАР=000142 +extra 20000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012014236600137
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST upryach.lst:112 N_GEN 0161 КОМАНДА 13 24 0000 УИА
// ПОДЗАД(М13)
// GENERATED/FROM-LST upryach.lst:113 N_GEN 0162 КОМАНДА 02 010 0000 СЧ И(М2)
// GENERATED/N2 L: +ТУПР/ПОДЗАД=000005 +extra 00000
// GENERATED/N2 R: +ДИСП70/И=000033 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640000510100033
    emit_word(W_0069, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST upryach.lst:114 N_GEN 0163 КОМАНДА 07 011 0044 10044 И
// Е27П22
// GENERATED/FROM-LST upryach.lst:115 N_GEN 0164 КОМАНДА 07 27 00137 10137 ПЕ
// НЕТ
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3411004436700137
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST upryach.lst:116 N_GEN 0165 КОМАНДА 13 24 0000 УИА
// ТЕЛЗАД(М13)
// GENERATED/FROM-LST upryach.lst:117 N_GEN 0166 КОМАНДА 02 010 0000 СЧ
// ТЕРЕЗА(М2)
// GENERATED/N2 L: +ТУПР/ТЕЛЗАД=000003 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640000310100075
    emit_word(W_0071, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST upryach.lst:118 N_GEN 0167 КОМАНДА 07 27 00137 10137 ПЕ
// НЕТ
// GENERATED/FROM-LST upryach.lst:119 N_GEN 0168 КОМАНДА 13 24 0000 УИА
// ТЕКЕNQ(М13)
// GENERATED/N2 R: +ТУПР/ТЕКЕNQ=000006 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3670013756400006
    emit_word(W_0072, f);
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST upryach.lst:120 N_GEN 0169 КОМАНДА 02 010 0031 СЧ 25(М2)
// GENERATED/FROM-LST upryach.lst:121 N_GEN 0170 КОМАНДА 00 011 0130  И     Е27
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010003100110130
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST upryach.lst:122 N_GEN 0171 КОМАНДА 07 27 00130 10130 ПЕ
// ПОВТОР ЕСТЬ ЗАХВАТ
// GENERATED/FROM-LST upryach.lst:124 N_GEN 0173 КОМАНДА 07 22 00203 10203 МОДА
// ЗАПЛУ
// COMMENT-SOURCE upryach.be:102 --- З А Д А Ч У М О Ж Н О У П Р Я Т А Т Ь ---*
// PROVENANCE lst-code PROVED  OBJECT 3670013036200203
    emit_word(W_0074, f);
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST upryach.lst:126 N_GEN 0174 КОМАНДА 14 31 00000 ПВ (М14)
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063100000
    emit_word(W_0075, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST upryach.lst:127 N_GEN 0175 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST upryach.lst:128 N_GEN 0176 КОМАНДА 07 000 0042 10042 ЗП
// РЯ1
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007634000042
    emit_word(W_0076, f);
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST upryach.lst:129 N_GEN 0177 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST upryach.lst:130 N_GEN 0178 КОМАНДА 00 011 0000  И     П17
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000100110436
    emit_word(W_0077, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST upryach.lst:131 N_GEN 0179 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST upryach.lst:132 N_GEN 0180 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001400420001
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST upryach.lst:133 N_GEN 0181 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/FROM-LST upryach.lst:134 N_GEN 0182 КОМАНДА 00 006 0161 ВЧОБ Е2
// СЕКТОР МАЛ КАТ
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010400060161
    emit_word(W_0079, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST upryach.lst:135 N_GEN 0183 КОМАНДА 07 015 0042 10042 ИЛИ
// РЯ1
// GENERATED/FROM-LST upryach.lst:136 N_GEN 0184 КОМАНДА 00 015 0000 ИЛИ МАЛКАТ
// GENERATED/N2 R: +ДИСП70/МАЛКАТ=003104 +extra 50000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415004200153104
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST upryach.lst:138 N_GEN 0185 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16) ЧТЕНИЕ М.К.
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073105176
    emit_word(W_0081, f);
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST upryach.lst:139 N_GEN 0186 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST upryach.lst:140 N_GEN 0187 КОМАНДА 03 045 0014 СЛИ М14(М3)
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000314450014
    emit_word(W_0082, f);
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST upryach.lst:141 N_GEN 0188 КОМАНДА 14 010 0040 СЧ ИН(М14)
// GENERATED/FROM-LST upryach.lst:142 N_GEN 0189 КОМАНДА 07 000 0374 10374 ЗП
// РЯУПР РЯУПР := ССЫЛКА ИЗ МАЛ.КАТ.
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010004034000374
    emit_word(W_0083, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST upryach.lst:143 N_GEN 0190 КОМАНДА 14 010 0000 СЧ
// СТПМК(М14)
// GENERATED/FROM-LST upryach.lst:146 N_GEN 0191 КОМАНДА 07 000 0375 10375 ЗП
// СТПАС СТ ПАСПОРТ
// GENERATED/N2 L: NO ADDRESS for КИТ/СТПМК
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6010000034000375
    emit_word(W_0084, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST upryach.lst:147 N_GEN 0192 КОМАНДА 07 010 0042 10042 СЧ
// РЯ1
// GENERATED/FROM-LST upryach.lst:148 N_GEN 0193 КОМАНДА 07 015 0030 10030 ИЛИ
// КУСДН
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410004234150030
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST upryach.lst:149 N_GEN 0194 КОМАНДА 00 013 0000 СЛЦ НОММЛ1
// GENERATED/FROM-LST upryach.lst:150 N_GEN 0195 КОМАНДА 03 044 0016 УИИ М16(М3)
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013060614440016
    emit_word(W_0086, f);
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST upryach.lst:151 N_GEN 0196 КОМАНДА 16 25 0000 СЛИА
// НАЧУПР-Д(М16)
// GENERATED/FROM-LST upryach.lst:152 N_GEN 0197 КОМАНДА 00 30 0000 ПБ ФИЗОБМ
// ЧТЕНИЕ ДНЕПРА
// GENERATED/N2 L: +ДНЕПР/НАЧУПР=010167 -ДНЕПР/ДНЕПР=010000 +extra 00000
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7250016703005176
    emit_word(W_0087, f);
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST upryach.lst:157 N_GEN 0201 КОМАНДА 00 010 0004  СЧ    4
// GENERATED/FROM-LST upryach.lst:158 N_GEN 0202 КОМАНДА 00 011 0133  И     Е24
// COMMENT-SOURCE upryach.be:130 24 Р  4 ТР-А  АВТОМАТ.ПОВТ.ДИРЕКТИВЫ УПР
// PROVENANCE lst-code PROVED  OBJECT 0010000400110133
    emit_word(W_0088, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST upryach.lst:159 N_GEN 0203 КОМАНДА 07 26 00137 10137 ПО
// НЕТ
// GENERATED/FROM-LST upryach.lst:160 N_GEN 0204 КОМАНДА 07 010 0046 10046 СЧ
// БУД0ЭТ
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660013734100046
    emit_word(W_0089, f);
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST upryach.lst:161 N_GEN 0205 КОМАНДА 00 000 0000 ЗП БУДУПР
// GENERATED/FROM-LST upryach.lst:162 N_GEN 0206 КОМАНДА 07 010 0045 10045 СЧ
// РБУД
// GENERATED/N2 L: +ДИСП70/БУДУПР=003321 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000332134100045
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST upryach.lst:163 N_GEN 0207 КОМАНДА 07 26 00202 10202 ПО
// ВЫХОД СРАБОТАЛ БУДИЛЬНИК
// GENERATED/FROM-LST upryach.lst:164 N_GEN 0208 КОМАНДА 01 010 0102 СЧ
// Е48-1(М1)
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660020204100102
    emit_word(W_0091, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST upryach.lst:166 N_GEN 0209 КОМАНДА 15 31 0000 ПВ ВШГП(М15)
// GENERATED/N2 R: +ВИСП/ВШГП=017762 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067117762
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST upryach.lst:167 N_GEN 0210 КОМАНДА 07 30 00202 10202 ПБ
// ВЫХОД
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700020202200000
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST upryach.lst:172 N_GEN 0213 КОМАНДА 07 22 00047 10047 МОДА
// ОТКЛУ
// GENERATED/FROM-LST upryach.lst:173 N_GEN 0214 КОМАНДА 14 31 00000 ПВ (М14)
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620004763100000
    emit_word(W_0094, f);
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST upryach.lst:175 N_GEN 0216 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST upryach.lst:176 N_GEN 0217 КОМАНДА 07 26 00155 10155 ПО
// НОРВЫХ
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001336600155
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST upryach.lst:178 N_GEN 0219 КОМАНДА 00 010 0000  СЧ    ШККТ
// GENERATED/FROM-LST upryach.lst:179 N_GEN 0220 КОМАНДА 01 015 0102 ИЛИ
// Е48-1(М1)
// GENERATED/N2 L: +ДИСП70/ШККТ=003315 +extra 00000
// COMMENT-SOURCE upryach.be:148 УИА 1027
// PROVENANCE lst-reloc TESTED  OBJECT 0010331504150102
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST upryach.lst:180 N_GEN 0221 КОМАНДА 01 012 0102 НТЖ
// Е48-1(М1)
// GENERATED/FROM-LST upryach.lst:181 N_GEN 0222 КОМАНДА 00 000 0000  ЗП    ШККТ
// GENERATED/N2 R: +ДИСП70/ШККТ=003315 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0412010200003315
    emit_word(W_0097, f);
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST upryach.lst:183 N_GEN 0224 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST upryach.lst:184 N_GEN 0225 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE upryach.be:153 УИА 3
// PROVENANCE lst-reloc TESTED  OBJECT 0010016267104516
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST upryach.lst:185 N_GEN 0226 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST upryach.lst:186 N_GEN 0227 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300360070
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST upryach.lst:187 N_GEN 0228 КОМАНДА 00 040 0003 УИ М3 М3 :=
// БАЗА ТУПР
// GENERATED/FROM-LST upryach.lst:188 N_GEN 0229 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000300360076
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST upryach.lst:189 N_GEN 0230 КОМАНДА 07 015 0032 10032 ИЛИ
// КУСТУ
// GENERATED/FROM-LST upryach.lst:190 N_GEN 0231 КОМАНДА 00 015 0000 ИЛИ НОММБ
// GENERATED/N2 R: +ДИСП70/НОММБ=000603 +extra 50000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415003200150603
    emit_word(W_0101, f);
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST upryach.lst:191 N_GEN 0232 КОМАНДА 07 000 0374 10374 ЗП
// РЯУПР РЯУПР := КУС ТУПР
// GENERATED/FROM-LST upryach.lst:192 N_GEN 0233 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400037473105176
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST upryach.lst:193 N_GEN 0234 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST upryach.lst:194 N_GEN 0235 КОМАНДА 03 22 0000 МОДА
// ВХОУПР-Т(М3)
// GENERATED/N2 R: +ТУПР/ВХОУПР=024000 -ТУПР/ТУПР=024000 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240000316200000
    emit_word(W_0103, f);
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST upryach.lst:196 N_GEN 0236 КОМАНДА 15 31 00000 ПВ (М15)
// УХОД В ТУПР
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067100000
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST upryach.lst:197 N_GEN 0237 КОМАНДА 07 22 00155 10155 МОДА
// НОРВЫХ
// GENERATED/FROM-LST upryach.lst:198 N_GEN 0238 КОМАНДА 17 24 00000 УИА (М17)
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620015576400000
    emit_word(W_0105, f);
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST upryach.lst:199 N_GEN 0239 КОМАНДА 00 010 0000 СЧ УПРЯТ
// GENERATED/FROM-LST upryach.lst:200 N_GEN 0240 КОМАНДА 00 036 0106  СДА   64+6
// GENERATED/N2 L: +ДИСП70/УПРЯТ=003442 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010344200360106
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST upryach.lst:201 N_GEN 0241 КОМАНДА 00 011 0000 И П7777
// GENERATED/FROM-LST upryach.lst:202 N_GEN 0242 КОМАНДА 07 27 00210 10210 ПЕ
// ИЗКВКЛ
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023036700210
    emit_word(W_0107, f);
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST upryach.lst:203 N_GEN 0243 КОМАНДА 07 010 0373 10373 СЧ
// СТАНКК
// GENERATED/FROM-LST upryach.lst:204 N_GEN 0244 КОМАНДА 07 30 00210 10210 ПБ
// ИЗКВКЛ
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410037337000210
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST upryach.lst:206 N_GEN 0246 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST upryach.lst:207 N_GEN 0247 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200300100000
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST upryach.lst:208 N_GEN 0248 КОМАНДА 00 000 0000 ЗП ШЗУПР
// GENERATED/FROM-LST upryach.lst:211 N_GEN 0249 КОМАНДА 07 010 0045 10045 СЧ
// РБУД
// GENERATED/N2 L: +ДИСП70/ШЗУПР=003317 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000331734100045
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST upryach.lst:212 N_GEN 0250 КОМАНДА 07 26 00163 10163 ПО
// ДИРУПР СРАБОТАЛ БУДИЛЬНИК
// GENERATED/FROM-LST upryach.lst:213 N_GEN 0251 КОМАНДА 01 010 0102 СЧ
// Е48-1(М1)
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660016304100102
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST upryach.lst:215 N_GEN 0252 КОМАНДА 15 31 0000 ПВ ВШГП(М15)
// GENERATED/N2 R: +ВИСП/ВШГП=017762 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067117762
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST upryach.lst:216 N_GEN 0253 КОМАНДА 00 011 0000 И ШКВОС
// GENERATED/FROM-LST upryach.lst:217 N_GEN 0254 КОМАНДА 07 26 00163 10163 ПО
// ДИРУПР
// GENERATED/N2 L: +ДИСП70/ШКВОС=003443 +extra 10000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011344336600163
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST upryach.lst:218 N_GEN 0255 КОМАНДА 00 012 0000 НТЖ ШКВОС
// GENERATED/FROM-LST upryach.lst:219 N_GEN 0256 КОМАНДА 00 000 0000 ЗП ШКВОС
// GENERATED/N2 L: +ДИСП70/ШКВОС=003443 +extra 20000
// GENERATED/N2 R: +ДИСП70/ШКВОС=003443 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012344300003443
    emit_word(W_0114, f);
    // === SECTION: ДИРУПР ===
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST upryach.lst:220 N_GEN 0257 КОМАНДА 00 24 00003 ДИРУПР УИА
// 3
// GENERATED/FROM-LST upryach.lst:221 N_GEN 0258 КОМАНДА 00 010 0160  СЧ    Е3
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300100160
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST upryach.lst:222 N_GEN 0259 КОМАНДА 00 000 0000 ЗП ЭТУПР
// ЭТУПР :=4 НАЧАЛО ВОССТАНОВЛЕНИЯ
// GENERATED/FROM-LST upryach.lst:223 N_GEN 0260 КОМАНДА 07 30 00054 10054 ПБ
// ВХВОС
// GENERATED/N2 L: +ДИСП70/ЭТУПР=003320 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000332037000054
    emit_word(W_0116, f);
    // === SECTION: ВХКТ ===
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST upryach.lst:225 N_GEN 0262 КОМАНДА 00 010 0000 ВХКТ СЧ
// ШККТ
// GENERATED/FROM-LST upryach.lst:226 N_GEN 0263 КОМАНДА 01 011 0102 И Е48-1(М1)
// GENERATED/N2 L: +ДИСП70/ШККТ=003315 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010331504110102
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST upryach.lst:227 N_GEN 0264 КОМАНДА 00 015 0000 ИЛИ ШКВОС
// GENERATED/FROM-LST upryach.lst:228 N_GEN 0265 КОМАНДА 00 000 0000 ЗП ШКВОС
// GENERATED/N2 L: +ДИСП70/ШКВОС=003443 +extra 50000
// GENERATED/N2 R: +ДИСП70/ШКВОС=003443 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015344300003443
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST upryach.lst:229 N_GEN 0266 КОМАНДА 00 010 0160  СЧ    Е3
// GENERATED/FROM-LST upryach.lst:230 N_GEN 0267 КОМАНДА 00 000 0000 ЗП ЭТУПР
// GENERATED/N2 R: +ДИСП70/ЭТУПР=003320 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010016000003320
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST upryach.lst:231 N_GEN 0268 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST upryach.lst:232 N_GEN 0269 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000300360076
    emit_word(W_0120, f);
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST upryach.lst:233 N_GEN 0270 КОМАНДА 07 015 0030 10030 ИЛИ
// КУСДН
// GENERATED/FROM-LST upryach.lst:234 N_GEN 0271 КОМАНДА 00 013 0000 СЛЦ НОММЛ1
// GENERATED/N2 R: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415003000130606
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST upryach.lst:235 N_GEN 0272 КОМАНДА 03 044 0016 УИИ М16(М3)
// GENERATED/FROM-LST upryach.lst:236 N_GEN 0273 КОМАНДА 16 25 0000 СЛИА
// ДЕШЭТ-Д(М16)
// GENERATED/N2 R: +ДНЕПР/ДЕШЭТ=010000 -ДНЕПР/ДНЕПР=010000 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1444001672500000
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST upryach.lst:237 N_GEN 0274 КОМАНДА 00 30 0000 ПБ ФИЗОБМ
// ЧТЕНИЕ ДНЕПРА
// GENERATED/N2 L: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300517602200000
    emit_word(W_0123, f);
    // === SECTION: ЕND ===
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST upryach.lst:239 N_GEN 0275 КОМАНДА 00 24 02003 ЕND УИА
// 1027 Е16 - С В О Б О Д Е Н
// GENERATED/FROM-LST upryach.lst:240 N_GEN 0276 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200300100000
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST upryach.lst:241 N_GEN 0277 КОМАНДА 00 000 0000 ЗП ЭТУПР
// GENERATED/FROM-LST upryach.lst:242 N_GEN 0278 КОМАНДА 00 000 0000 ЗП РАБЕ16
// GENERATED/N2 L: +ДИСП70/ЭТУПР=003320 +extra 00000
// GENERATED/N2 R: +ДИСП70/РАБЕ16=003444 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000332000003444
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST upryach.lst:243 N_GEN 0279 КОМАНДА 00 000 0000  ЗП    ТР5
// GENERATED/FROM-LST upryach.lst:246 N_GEN 0282 КОМАНДА 00 010 0132  СЧ    Е25
// GENERATED/N2 L: +ДИСП70/ТР5=002060 +extra 00000
// COMMENT-SOURCE upryach.be:210 СЧ ШОЧКТ
// COMMENT-SOURCE upryach.be:211 ПО ВЫХОД         НЕТ ЖДУЩИХ КТ
// PROVENANCE lst-reloc TESTED  OBJECT 0000206000100132
    emit_word(W_0126, f);
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST upryach.lst:247 N_GEN 0283 КОМАНДА 00 015 0000  ИЛИ   ШКИВ
// GENERATED/FROM-LST upryach.lst:248 N_GEN 0284 КОМАНДА 00 000 0000 ЗП ШКИВ
// ВЫЗВАН ПРИКАЗ
// GENERATED/N2 L: +ДИСП70/ШКИВ=002077 +extra 50000
// GENERATED/N2 R: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015207700002077
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST upryach.lst:249 N_GEN 0285 КОМАНДА 16 24 00053 УИА
// ’53’(М16)
// GENERATED/FROM-LST upryach.lst:250 N_GEN 0286 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240005300420016
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST upryach.lst:251 N_GEN 0287 КОМАНДА 00 000 0000 ЗП ТУМБ6
// GENERATED/N2 L: +ДИСП70/ТУМБ6=002061 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000206102200000
    emit_word(W_0129, f);
    // === SECTION: ВЫХОД ===
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST upryach.lst:253 N_GEN 0288 КОМАНДА 00 010 0117 ВЫХОД СЧ
// Е36
// GENERATED/FROM-LST upryach.lst:254 N_GEN 0289 КОМАНДА 00 30 0000 ПБ БЛИСКН
// GENERATED/N2 R: +ДИСП70/БЛИСКН=004510 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010011703004510
    emit_word(W_0130, f);
    // === SECTION: ЗАПЛУ ===
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST upryach.lst:259 N_GEN 0291 КОМАНДА 00 042 0001 ЗАПЛУ СЧИ
// М1
// GENERATED/FROM-LST upryach.lst:260 N_GEN 0292 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000100110172
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST upryach.lst:261 N_GEN 0293 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/FROM-LST upryach.lst:262 N_GEN 0294 КОМАНДА 07 015 0040 10040 ИЛИ
// ЛИСТУП
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007234150040
    emit_word(W_0132, f);
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST upryach.lst:264 N_GEN 0295 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST upryach.lst:265 N_GEN 0296 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST upryach.lst:266 N_GEN 0297 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300360070
    emit_word(W_0134, f);
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST upryach.lst:267 N_GEN 0298 КОМАНДА 00 040 0003 УИ М3 М3 :=
// БАЗА ЛИСТА УПРЯТЫВАНИЯ
// GENERATED/FROM-LST upryach.lst:268 N_GEN 0299 КОМАНДА 14 30 00000 ПБ (М14)
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000363000000
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST upryach.lst:278 N_GEN 0304 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST upryach.lst:279 N_GEN 0305 КОМАНДА 00 015 0103  ИЛИ   Е48
// COMMENT-SOURCE upryach.be:231 ПОД-МА ИЗМЕНЕНИЯ КВАНТА И КЛАССС ЗАДАЧИ
// PROVENANCE lst-code PROVED  OBJECT 0240200300150103
    emit_word(W_0136, f);
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST upryach.lst:280 N_GEN 0306 КОМАНДА 01 23 0000 МОД
// ТУСП-1(М1)
// GENERATED/FROM-LST upryach.lst:281 N_GEN 0307 КОМАНДА 00 000 0000 ЗП КВНЗАД
// GENERATED/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСП70/КВНЗАД=000117 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0630222200000117
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST upryach.lst:282 N_GEN 0308 КОМАНДА 01 010 0102 СЧ
// Е48-1(М1)
// GENERATED/FROM-LST upryach.lst:283 N_GEN 0309 КОМАНДА 00 012 0000 НТЖ ВСЕЕД
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410010200120163
    emit_word(W_0138, f);
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST upryach.lst:284 N_GEN 0310 КОМАНДА 07 000 0374 10374 ЗП
// РЯУПР
// GENERATED/FROM-LST upryach.lst:285 N_GEN 0311 КОМАНДА 16 24 0000 УИА
// 1-КГРУП(М16)
// GENERATED/N2 R: +literal 00001 -ДИСП70/КГРУП=000011 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400037472477770
    emit_word(W_0139, f);
    // === SECTION: ЧИСТГР ===
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST upryach.lst:286 N_GEN 0312 КОМАНДА 07 010 0374 10374
// ЧИСТГР СЧ РЯУПР
// GENERATED/FROM-LST upryach.lst:287 N_GEN 0313 КОМАНДА 16+011 0073 И
// ГРУП-1+КГРУП(М16)
// GENERATED/N2 R: +ДИСП70/ГРУП=002317 -literal 00001 +extra 10000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410037470112327
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST upryach.lst:288 N_GEN 0314 КОМАНДА 16+000 0073 ЗП
// ГРУП-1+КГРУП(М16)
// GENERATED/FROM-LST upryach.lst:289 N_GEN 0315 КОМАНДА 07 22 00214 10214 МОДА
// ЧИСТГР
// GENERATED/N2 L: +ДИСП70/ГРУП=002317 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000232736200214
    emit_word(W_0141, f);
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST upryach.lst:290 N_GEN 0316 КОМАНДА 16 37 00000 ЦИКЛ (М16)
// GENERATED/FROM-LST upryach.lst:291 N_GEN 0317 КОМАНДА 16 24 0000 УИА
// 1-КЛЕСТ(М16)
// GENERATED/N2 R: +literal 00001 -ДИСП70/КЛЕСТ=000004 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7370000072477775
    emit_word(W_0142, f);
    // === SECTION: ЧИСТЛ ===
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST upryach.lst:292 N_GEN 0318 КОМАНДА 07 010 0374 10374 ЧИСТЛ
// СЧ РЯУПР
// GENERATED/FROM-LST upryach.lst:293 N_GEN 0319 КОМАНДА 16+011 0074 И
// ЛЕСТ-1+КЛЕСТ(М16)
// GENERATED/N2 R: +ДИСП70/ЛЕСТ=002330 -literal 00001 +extra 10000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410037470112333
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST upryach.lst:294 N_GEN 0320 КОМАНДА 16+000 0074 ЗП
// ЛЕСТ-1+КЛЕСТ(М16)
// GENERATED/FROM-LST upryach.lst:295 N_GEN 0321 КОМАНДА 07 22 00217 10217 МОДА
// ЧИСТЛ
// GENERATED/N2 L: +ДИСП70/ЛЕСТ=002330 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000233336200217
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST upryach.lst:296 N_GEN 0322 КОМАНДА 16 37 00000 ЦИКЛ (М16)
// GENERATED/FROM-LST upryach.lst:297 N_GEN 0323 КОМАНДА 01 010 0102 СЧ
// Е48-1(М1)
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370000004100102
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST upryach.lst:298 N_GEN 0324 КОМАНДА 00-01500001 ИЛИ
// ЛЕСТ+КЛЕСТ-1
// GENERATED/FROM-LST upryach.lst:299 N_GEN 0325 КОМАНДА 00-00000001 ЗП
// ЛЕСТ+КЛЕСТ-1
// GENERATED/N2 L: +ДИСП70/ЛЕСТ=002330 +ДИСП70/КЛЕСТ=000004 +extra 50000
// GENERATED/N2 R: +ДИСП70/ЛЕСТ=002330 +ДИСП70/КЛЕСТ=000004 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015233300002333
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST upryach.lst:300 N_GEN 0326 КОМАНДА 01 23 0000 МОД
// ТУСП-1(М1)
// GENERATED/FROM-LST upryach.lst:301 N_GEN 0327 КОМАНДА 00 010 0000 СЧ КВНЗАД
// GENERATED/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСП70/КВНЗАД=000117 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0630222200100117
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST upryach.lst:302 N_GEN 0328 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST upryach.lst:303 N_GEN 0329 КОМАНДА 00 011 0000  И     П17
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036011000110436
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST upryach.lst:304 N_GEN 0330 КОМАНДА 00 006 0157  ВЧОБ  Е4
// GENERATED/FROM-LST upryach.lst:305 N_GEN 0331 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0006015700400016
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST upryach.lst:306 N_GEN 0332 КОМАНДА 01 010 0102 СЧ
// Е48-1(М1)
// GENERATED/FROM-LST upryach.lst:307 N_GEN 0333 КОМАНДА 16 015 0000 ИЛИ
// ГРУП(М16)
// GENERATED/N2 R: +ДИСП70/ГРУП=002317 +extra 50000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410010270152317
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST upryach.lst:308 N_GEN 0334 КОМАНДА 16 000 0000 ЗП
// ГРУП(М16)
// GENERATED/FROM-LST upryach.lst:309 N_GEN 0335 КОМАНДА 00 24 00003  УИА   3
// GENERATED/N2 L: +ДИСП70/ГРУП=002317 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000231702400003
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST upryach.lst:310 N_GEN 0336 КОМАНДА 17 30 00000 ПБ (М17)
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7700000002200000
    emit_word(W_0152, f);
    // === SECTION: СОХЛУ ===
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST upryach.lst:312 N_GEN 0337 КОМАНДА 00 042 0001 СОХЛУ СЧИ
// М1
// GENERATED/FROM-LST upryach.lst:313 N_GEN 0338 КОМАНДА 00 036 0026 СДА 64-42
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000100360026
    emit_word(W_0153, f);
    // === SECTION: СОХОТК ===
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST upryach.lst:314 N_GEN 0339 КОМАНДА 03 000 0000 СОХОТК ЗП
// РАБ-Д(М3)
// GENERATED/FROM-LST upryach.lst:315 N_GEN 0340 КОМАНДА 07 26 00237 10237 ПО
// ОТКЛИС
// GENERATED/N2 L: +ДНЕПР/РАБ=011576 -ДНЕПР/ДНЕПР=010000 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400157636600237
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST upryach.lst:316 N_GEN 0341 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST upryach.lst:317 N_GEN 0342 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000300360076
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST upryach.lst:318 N_GEN 0343 КОМАНДА 03 015 0000 ИЛИ
// РАБ-Д(М3)
// GENERATED/FROM-LST upryach.lst:319 N_GEN 0344 КОМАНДА 00 015 0140  ИЛИ   Е19
// GENERATED/N2 L: +ДНЕПР/РАБ=011576 -ДНЕПР/ДНЕПР=010000 +extra 50000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1415157600150140
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST upryach.lst:321 N_GEN 0345 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_0157, f);
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST upryach.lst:322 N_GEN 0346 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST upryach.lst:323 N_GEN 0347 КОМАНДА 14 30 00000 ПБ (М14)
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000363000000
    emit_word(W_0158, f);
    // === SECTION: ОТКЛИС ===
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST upryach.lst:324 N_GEN 0348 КОМАНДА 00 010 0156 ОТКЛИС СЧ
// Е5
// GENERATED/FROM-LST upryach.lst:325 N_GEN 0349 КОМАНДА 15 24 0000 УИА
// УПРИ(М15)
// GENERATED/N2 R: +ХЛАМ/УПРИ=066655 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010015666466655
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST upryach.lst:327 N_GEN 0350 КОМАНДА 10 31 0000 ПВ
// ЗАХЗАН(М10)
// GENERATED/N2 R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000043104623
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST upryach.lst:328 N_GEN 0351 КОМАНДА 13 044 0006 УИИ М6(М13)
// GENERATED/FROM-LST upryach.lst:329 N_GEN 0352 КОМАНДА 01 044 0004 УИИ М4(М1)
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5444000604440004
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST upryach.lst:330 N_GEN 0353 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST upryach.lst:331 N_GEN 0354 КОМАНДА 00 036 0112 СДА 64+10
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000300360112
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST upryach.lst:333 N_GEN 0356 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST upryach.lst:334 N_GEN 0357 КОМАНДА 00 24 02002  УИА   1026
// COMMENT-SOURCE upryach.be:285 СЛЦ НЛОС
// PROVENANCE lst-code PROVED  OBJECT 0040001102402002
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST upryach.lst:335 N_GEN 0358 КОМАНДА 11 010 0000 СЧ ТОП(М11)
// GENERATED/FROM-LST upryach.lst:336 N_GEN 0359 КОМАНДА 00 24 00003  УИА   3
// GENERATED/N2 L: +СОСТАВ/ТОП=002000 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4410200002400003
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST upryach.lst:338 N_GEN 0360 КОМАНДА 16 31 0000 ПВ
// ИСКБЛ(М16)
// GENERATED/N2 R: +БОЭК1/ИСКБЛ=015355 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073115355
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST upryach.lst:341 N_GEN 0361 КОМАНДА 00 010 0156  СЧ    Е5
// GENERATED/FROM-LST upryach.lst:342 N_GEN 0362 КОМАНДА 15 31 0000 ПВ
// ГАШЗАН(М15)
// GENERATED/N2 R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010015667104607
    emit_word(W_0166, f);
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST upryach.lst:343 N_GEN 0363 КОМАНДА 06 044 0013 УИИ М13(М6)
// GENERATED/FROM-LST upryach.lst:344 N_GEN 0364 КОМАНДА 04 044 0001 УИИ М1(М4)
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3044001320440001
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST upryach.lst:345 N_GEN 0365 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST upryach.lst:346 N_GEN 0366 КОМАНДА 14 30 00000 ПБ (М14)
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000363000000
    emit_word(W_0168, f);
    // === SECTION: ИПЗ000 ===
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST upryach.lst:352 N_GEN 0372 КОМАНДА 0000000000 000000
// ИПЗ000 КОНД В’0’
// COMMENT-SOURCE upryach.be:297 К О Н С Т А Н Т Ы
// COMMENT-SOURCE upryach.be:299 КОНСТАНТЫ ВЫДЕЛЕНИЯ  И П З
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0169, f);
    // === SECTION: ИПЗ001 ===
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST upryach.lst:353 N_GEN 0373 КОМАНДА 0000000000 000000
// ИПЗ001 КОНД В’0’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0170, f);
    // === SECTION: ИПЗ002 ===
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST upryach.lst:354 N_GEN 0374 КОМАНДА 0000000000 000000
// ИПЗ002 КОНД В’0’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0171, f);
    // === SECTION: ИПЗ003 ===
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST upryach.lst:355 N_GEN 0375 КОМАНДА 0000000000 000000
// ИПЗ003 КОНД В’0’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0172, f);
    // === SECTION: ИПЗ004 ===
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST upryach.lst:356 N_GEN 0376 КОМАНДА 0000000000 000000
// ИПЗ004 КОНД В’0’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0173, f);
    // === SECTION: ИПЗ005 ===
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST upryach.lst:357 N_GEN 0377 КОМАНДА 0000000000 000000
// ИПЗ005 КОНД В’0’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0174, f);
    // === SECTION: ИПЗ006 ===
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST upryach.lst:358 N_GEN 0378 КОМАНДА 0000000000 000000
// ИПЗ006 КОНД В’0’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0175, f);
    // === SECTION: ИПЗ007 ===
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST upryach.lst:359 N_GEN 0379 КОМАНДА 0000000000 000000
// ИПЗ007 КОНД В’0’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0176, f);
    // === SECTION: ИПЗ010 ===
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST upryach.lst:360 N_GEN 0380 КОМАНДА 0000000000 000000
// ИПЗ010 КОНД В’0’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0177, f);
    // === SECTION: ИПЗ011 ===
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST upryach.lst:361 N_GEN 0381 КОМАНДА 0000000000 000000
// ИПЗ011 КОНД В’0’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0178, f);
    // === SECTION: ИПЗ012 ===
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST upryach.lst:362 N_GEN 0382 КОМАНДА 0000000000 000000
// ИПЗ012 КОНД В’0’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0179, f);
    // === SECTION: ИПЗ013 ===
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST upryach.lst:363 N_GEN 0383 КОМАНДА 0000000000 000000
// ИПЗ013 КОНД В’0’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0180, f);
    // === SECTION: ИПЗ014 ===
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST upryach.lst:364 N_GEN 0384 КОМАНДА 0000000000 000000
// ИПЗ014 КОНД В’0’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0181, f);
    // === SECTION: ИПЗ015 ===
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST upryach.lst:365 N_GEN 0385 КОМАНДА 0000000000 000000
// ИПЗ015 КОНД В’0’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0182, f);
    // === SECTION: ИПЗ016 ===
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST upryach.lst:366 N_GEN 0386 КОМАНДА 0000000000 000000
// ИПЗ016 КОНД В’0’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0183, f);
    // === SECTION: ИПЗ017 ===
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST upryach.lst:367 N_GEN 0387 КОМАНДА 0000000000 000000
// ИПЗ017 КОНД В’0’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0184, f);
    // === SECTION: ИПЗ020 ===
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST upryach.lst:368 N_GEN 0388 КОМАНДА 0000000000 000000
// ИПЗ020 КОНД В’0’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0185, f);
    // === SECTION: ИПЗ021 ===
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST upryach.lst:369 N_GEN 0389 КОМАНДА 0000000000 000000
// ИПЗ021 КОНД В’0’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0186, f);
    // === SECTION: ИПЗ022 ===
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST upryach.lst:370 N_GEN 0390 КОМАНДА 0000000000 000000
// ИПЗ022 КОНД В’0’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0187, f);
    // === SECTION: ИПЗ023 ===
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST upryach.lst:371 N_GEN 0391 КОМАНДА 0000000000 000000
// ИПЗ023 КОНД В’0’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0188, f);
    // === SECTION: ИПЗ024 ===
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST upryach.lst:372 N_GEN 0392 КОМАНДА 0000000000 000000
// ИПЗ024 КОНД В’0’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0189, f);
    // === SECTION: ИПЗ025 ===
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST upryach.lst:373 N_GEN 0393 КОМАНДА 0000000000 000000
// ИПЗ025 КОНД В’0’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0190, f);
    // === SECTION: ИПЗ026 ===
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST upryach.lst:374 N_GEN 0394 КОМАНДА 7777777777 600000
// ИПЗ026 КОНД М16В’-1’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777600000
    emit_word(W_0191, f);
    // === SECTION: ИПЗ027 ===
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST upryach.lst:375 N_GEN 0395 КОМАНДА 0000000000 000000
// ИПЗ027 КОНД В’0’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0192, f);
    // === SECTION: ИПЗ030 ===
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST upryach.lst:376 N_GEN 0396 КОМАНДА 7777776003 777777
// ИПЗ030 КОНД В’-1’М20В’377’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777776003777777
    emit_word(W_0193, f);
    // === SECTION: ИПЗ031 ===
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST upryach.lst:377 N_GEN 0397 КОМАНДА 7777776003 777777
// ИПЗ031 КОНД В’-1’М20В’377’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777776003777777
    emit_word(W_0194, f);
    // === SECTION: ИПЗ032 ===
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST upryach.lst:378 N_GEN 0398 КОМАНДА 7777776003 777777
// ИПЗ032 КОНД В’-1’М20В’377’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777776003777777
    emit_word(W_0195, f);
    // === SECTION: ИПЗ033 ===
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST upryach.lst:379 N_GEN 0399 КОМАНДА 7777776003 777777
// ИПЗ033 КОНД В’-1’М20В’377’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777776003777777
    emit_word(W_0196, f);
    // === SECTION: ИПЗ034 ===
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST upryach.lst:380 N_GEN 0400 КОМАНДА 7777777777 777777
// ИПЗ034 КОНД В’-1’ ЗАЩИТА
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777777777
    emit_word(W_0197, f);
    // === SECTION: ИПЗ035 ===
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST upryach.lst:381 N_GEN 0401 КОМАНДА 7777777777 777777
// ИПЗ035 КОНД В’-1’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777777777
    emit_word(W_0198, f);
    // === SECTION: ИПЗ036 ===
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST upryach.lst:382 N_GEN 0402 КОМАНДА 7777777777 777777
// ИПЗ036 КОНД В’-1’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777777777
    emit_word(W_0199, f);
    // === SECTION: ИПЗ037 ===
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST upryach.lst:383 N_GEN 0403 КОМАНДА 7777776003 777777
// ИПЗ037 КОНД В’-1’М20В’377’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777776003777777
    emit_word(W_0200, f);
    // === SECTION: ИПЗ040 ===
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST upryach.lst:384 N_GEN 0404 КОМАНДА 7777777777 600000
// ИПЗ040 КОНД М16В’-1’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777600000
    emit_word(W_0201, f);
    // === SECTION: ИПЗ041 ===
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST upryach.lst:385 N_GEN 0405 КОМАНДА 0000000000 000000
// ИПЗ041 КОНД В’0’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0202, f);
    // === SECTION: ИПЗ042 ===
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST upryach.lst:386 N_GEN 0406 КОМАНДА 0000000000 000000
// ИПЗ042 КОНД В’0’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0203, f);
    // === SECTION: ИПЗ043 ===
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST upryach.lst:387 N_GEN 0407 КОМАНДА 0000000000 000000
// ИПЗ043 КОНД В’0’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0204, f);
    // === SECTION: ИПЗ044 ===
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST upryach.lst:388 N_GEN 0408 КОМАНДА 0000000000 000000
// ИПЗ044 КОНД В’0’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0205, f);
    // === SECTION: ИПЗ045 ===
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST upryach.lst:389 N_GEN 0409 КОМАНДА 0000000000 000000
// ИПЗ045 КОНД В’0’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0206, f);
    // === SECTION: ИПЗ046 ===
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST upryach.lst:390 N_GEN 0410 КОМАНДА 0000000000 000000
// ИПЗ046 КОНД В’0’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0207, f);
    // === SECTION: ИПЗ047 ===
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST upryach.lst:391 N_GEN 0411 КОМАНДА 0000000000 000000
// ИПЗ047 КОНД В’0’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0208, f);
    // === SECTION: ИПЗ050 ===
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST upryach.lst:393 N_GEN 0413 КОМАНДА 0000000000 000000
// ИПЗ050 КОНД В’0’
// COMMENT-SOURCE upryach.be:342 УКАЗД
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0209, f);
    // === SECTION: ИПЗ051 ===
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST upryach.lst:395 N_GEN 0415 КОМАНДА 0000017777 777400
// ИПЗ051 КОНД М16В’77777’М6В’1774’
// COMMENT-SOURCE upryach.be:344 ШЗНМБ   16 ЯЧЕЕК (51-70)
// PROVENANCE lst-data PROVED  OBJECT 0000017777777400
    emit_word(W_0210, f);
    // === SECTION: ИПЗ052 ===
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST upryach.lst:397 N_GEN 0417 КОМАНДА 0000017777 777400
// ИПЗ052 КОНД М16В’77777’М6В’1774’
// COMMENT-SOURCE upryach.be:346 ШЗНМБ +1
// PROVENANCE lst-data PROVED  OBJECT 0000017777777400
    emit_word(W_0211, f);
    // === SECTION: ИПЗ053 ===
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST upryach.lst:399 N_GEN 0419 КОМАНДА 0000000000 177400
// ИПЗ053 КОНД М6В’1774’
// COMMENT-SOURCE upryach.be:348 ШЗНМБ +2
// PROVENANCE lst-data PROVED  OBJECT 0000000000177400
    emit_word(W_0212, f);
    // === SECTION: ИПЗ054 ===
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST upryach.lst:401 N_GEN 0421 КОМАНДА 0000000000 177400
// ИПЗ054 КОНД М6В’1774’
// COMMENT-SOURCE upryach.be:350 ШЗНМБ +3
// PROVENANCE lst-data PROVED  OBJECT 0000000000177400
    emit_word(W_0213, f);
    // === SECTION: ИПЗ055 ===
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST upryach.lst:403 N_GEN 0423 КОМАНДА 0000000000 177400
// ИПЗ055 КОНД М6В’1774’
// COMMENT-SOURCE upryach.be:352 ШЗНМБ +4
// PROVENANCE lst-data PROVED  OBJECT 0000000000177400
    emit_word(W_0214, f);
    // === SECTION: ИПЗ056 ===
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST upryach.lst:407 N_GEN 0425 КОМАНДА 0000000000 177400
// ИПЗ056 КОНД М6В’1774’
// COMMENT-SOURCE upryach.be:354 ШЗНМБ +5
// PROVENANCE lst-data PROVED  OBJECT 0000000000177400
    emit_word(W_0215, f);
    // === SECTION: ИПЗ057 ===
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST upryach.lst:409 N_GEN 0427 КОМАНДА 0000000000 177400
// ИПЗ057 КОНД М6В’1774’
// COMMENT-SOURCE upryach.be:356 ШЗНМБ +6
// PROVENANCE lst-data PROVED  OBJECT 0000000000177400
    emit_word(W_0216, f);
    // === SECTION: ИПЗ060 ===
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST upryach.lst:411 N_GEN 0429 КОМАНДА 0000000000 177400
// ИПЗ060 КОНД М6В’1774’
// COMMENT-SOURCE upryach.be:358 ШЗНМБ +7
// PROVENANCE lst-data PROVED  OBJECT 0000000000177400
    emit_word(W_0217, f);
    // === SECTION: ИПЗ061 ===
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST upryach.lst:413 N_GEN 0431 КОМАНДА 0000000000 177400
// ИПЗ061 КОНД М6В’1774’
// COMMENT-SOURCE upryach.be:360 ШЗНМБ +8
// PROVENANCE lst-data PROVED  OBJECT 0000000000177400
    emit_word(W_0218, f);
    // === SECTION: ИПЗ062 ===
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST upryach.lst:415 N_GEN 0433 КОМАНДА 0000000000 177400
// ИПЗ062 КОНД М6В’1774’
// COMMENT-SOURCE upryach.be:362 ШЗНМБ +9
// PROVENANCE lst-data PROVED  OBJECT 0000000000177400
    emit_word(W_0219, f);
    // === SECTION: ИПЗ063 ===
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST upryach.lst:417 N_GEN 0435 КОМАНДА 0777770000 177400
// ИПЗ063 КОНД М6В’1774’М30В’77777’
// COMMENT-SOURCE upryach.be:364 ШЗНМБ +Л
// PROVENANCE lst-data PROVED  OBJECT 0777770000177400
    emit_word(W_0220, f);
    // === SECTION: ИПЗ064 ===
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST upryach.lst:420 N_GEN 0438 КОМАНДА 0000000000 177400
// ИПЗ064 КОНД М6В’1774’
// COMMENT-SOURCE upryach.be:366 ШЗНМБ + 11
// COMMENT-SOURCE upryach.be:367 АРХМБ
// PROVENANCE lst-data PROVED  OBJECT 0000000000177400
    emit_word(W_0221, f);
    // === SECTION: ИПЗ065 ===
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST upryach.lst:423 N_GEN 0441 КОМАНДА 0000000000 177400
// ИПЗ065 КОНД М6В’1774’
// COMMENT-SOURCE upryach.be:369 ШЗНМБ + 12
// COMMENT-SOURCE upryach.be:370 АРХМЛ
// PROVENANCE lst-data PROVED  OBJECT 0000000000177400
    emit_word(W_0222, f);
    // === SECTION: ИПЗ066 ===
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST upryach.lst:426 N_GEN 0444 КОМАНДА 0000000000 177400
// ИПЗ066 КОНД М6В’1774’
// COMMENT-SOURCE upryach.be:372 ШЗНМБ+13
// COMMENT-SOURCE upryach.be:373 ЯЧВВР
// PROVENANCE lst-data PROVED  OBJECT 0000000000177400
    emit_word(W_0223, f);
    // === SECTION: ИПЗ067 ===
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST upryach.lst:428 N_GEN 0446 КОМАНДА 0000000000 177400
// ИПЗ067 КОНД М6В’1774’
// COMMENT-SOURCE upryach.be:375 ШЗНМБ +14
// PROVENANCE lst-data PROVED  OBJECT 0000000000177400
    emit_word(W_0224, f);
    // === SECTION: ИПЗ070 ===
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST upryach.lst:430 N_GEN 0448 КОМАНДА 0000003777 777400
// ИПЗ070 КОНД М16В’17777’М6В’1774’
// COMMENT-SOURCE upryach.be:377 ШЗНМБ +15
// PROVENANCE lst-data PROVED  OBJECT 0000003777777400
    emit_word(W_0225, f);
    // === SECTION: ИПЗ071 ===
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST upryach.lst:432 N_GEN 0450 КОМАНДА 7777777777 777777
// ИПЗ071 КОНД В’-1’
// COMMENT-SOURCE upryach.be:379 ОБЩТОМ (4ЯЧ 71-74)
// PROVENANCE lst-data PROVED  OBJECT 7777777777777777
    emit_word(W_0226, f);
    // === SECTION: ИПЗ072 ===
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST upryach.lst:433 N_GEN 0451 КОМАНДА 7777777777 777777
// ИПЗ072 КОНД В’-1’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777777777
    emit_word(W_0227, f);
    // === SECTION: ИПЗ073 ===
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST upryach.lst:434 N_GEN 0452 КОМАНДА 7777777777 777777
// ИПЗ073 КОНД В’-1’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777777777
    emit_word(W_0228, f);
    // === SECTION: ИПЗ074 ===
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST upryach.lst:435 N_GEN 0453 КОМАНДА 7777777777 777777
// ИПЗ074 КОНД В’-1’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777777777
    emit_word(W_0229, f);
    // === SECTION: ИПЗ075 ===
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST upryach.lst:437 N_GEN 0455 КОМАНДА 7777777777 777777
// ИПЗ075 КОНД В’-1’
// COMMENT-SOURCE upryach.be:384 ТЕРЕЗА
// PROVENANCE lst-data PROVED  OBJECT 7777777777777777
    emit_word(W_0230, f);
    // === SECTION: ИПЗ076 ===
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST upryach.lst:439 N_GEN 0457 КОМАНДА 0000000000 000000
// ИПЗ076 КОНД В’0’
// COMMENT-SOURCE upryach.be:386 СОБЫТ
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0231, f);
    // === SECTION: ИПЗ077 ===
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST upryach.lst:441 N_GEN 0459 КОМАНДА 0000000000 000000
// ИПЗ077 КОНД В’0’
// COMMENT-SOURCE upryach.be:388 ШИФРМ
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0232, f);
    // === SECTION: ИПЗ100 ===
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST upryach.lst:443 N_GEN 0461 КОМАНДА 0000000000 000000
// ИПЗ100 КОНД В’0’
// COMMENT-SOURCE upryach.be:390 ЛИСТБМ
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0233, f);
    // === SECTION: ИПЗ101 ===
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST upryach.lst:445 N_GEN 0463 КОМАНДА 0000000000 000000
// ИПЗ101 КОНД В’0’
// COMMENT-SOURCE upryach.be:392 МДР
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0234, f);
    // === SECTION: ИПЗ102 ===
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST upryach.lst:447 N_GEN 0465 КОМАНДА 0000000000 000000
// ИПЗ102 КОНД В’0’
// COMMENT-SOURCE upryach.be:394 ЗОНЫ
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0235, f);
    // === SECTION: ИПЗ103 ===
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST upryach.lst:449 N_GEN 0467 КОМАНДА 0000000000 000000
// ИПЗ103 КОНД В’0’
// COMMENT-SOURCE upryach.be:396 ИНФСЛП - ИНФОР. СЛОВО ОБМЕНА
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0236, f);
    // === SECTION: ИПЗ104 ===
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST upryach.lst:451 N_GEN 0469 КОМАНДА 0000000000 000000
// ИПЗ104 КОНД В’0’
// COMMENT-SOURCE upryach.be:398 АВОС
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0237, f);
    // === SECTION: ИПЗ105 ===
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST upryach.lst:453 N_GEN 0471 КОМАНДА 0000000000 000000
// ИПЗ105 КОНД В’0’
// COMMENT-SOURCE upryach.be:400 МАСГЛ
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0238, f);
    // === SECTION: ИПЗ106 ===
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST upryach.lst:455 N_GEN 0473 КОМАНДА 0000000000 000000
// ИПЗ106 КОНД В’0’
// COMMENT-SOURCE upryach.be:402 СУММАВ
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0239, f);
    // === SECTION: ИПЗ107 ===
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST upryach.lst:457 N_GEN 0475 КОМАНДА 0000000000 000000
// ИПЗ107 КОНД В’0’
// COMMENT-SOURCE upryach.be:404 ЖДЕТ
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0240, f);
    // === SECTION: ИПЗ110 ===
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST upryach.lst:459 N_GEN 0477 КОМАНДА 0000000000 000000
// ИПЗ110 КОНД В’0’
// COMMENT-SOURCE upryach.be:406 ШПЭГ
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0241, f);
    // === SECTION: ИПЗ111 ===
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST upryach.lst:461 N_GEN 0479 КОМАНДА 0000000000 000000
// ИПЗ111 КОНД В’0’
// COMMENT-SOURCE upryach.be:408 МОДЛИ
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0242, f);
    // === SECTION: ИПЗ112 ===
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST upryach.lst:463 N_GEN 0481 КОМАНДА 0000000000 000000
// ИПЗ112 КОНД В’0’
// COMMENT-SOURCE upryach.be:410 ЛИСОСТ
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0243, f);
    // === SECTION: ИПЗ113 ===
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST upryach.lst:465 N_GEN 0483 КОМАНДА 0000000000 000000
// ИПЗ113 КОНД В’0’
// COMMENT-SOURCE upryach.be:412 ПОДЧ
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0244, f);
    // === SECTION: ИПЗ114 ===
    // --- WORD 0245 @ 010365 ---
// COMMENT-SOURCE upryach.be:414 ОБЩМЛ
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0245, f);
    // === SECTION: ИПЗ115 ===
    // --- WORD 0246 @ 010366 ---
// GENERATED/FROM-LST upryach.lst:471 N_GEN 0487 КОМАНДА 0000000000 000000
// ИПЗ115 КОНД В’0’
// COMMENT-SOURCE upryach.be:416 ИНФ
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0246, f);
    // === SECTION: ИПЗ116 ===
    // --- WORD 0247 @ 010367 ---
// GENERATED/FROM-LST upryach.lst:473 N_GEN 0489 КОМАНДА 0000000000 000000
// ИПЗ116 КОНД В’0’
// COMMENT-SOURCE upryach.be:418 ШП,ПРМЗОН
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0247, f);
    // === SECTION: ИПЗ117 ===
    // --- WORD 0248 @ 010370 ---
// GENERATED/FROM-LST upryach.lst:475 N_GEN 0491 КОМАНДА 7777777777 777777
// ИПЗ117 КОНД В’-1’
// COMMENT-SOURCE upryach.be:420 КВНЗАД
// PROVENANCE lst-data PROVED  OBJECT 7777777777777777
    emit_word(W_0248, f);
    // === SECTION: ИПЗ120 ===
    // --- WORD 0249 @ 010371 ---
// GENERATED/FROM-LST upryach.lst:477 N_GEN 0493 КОМАНДА 0000000000 000000
// ИПЗ120 КОНД В’0’
// COMMENT-SOURCE upryach.be:422 ИНФАВ
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0249, f);
    // === SECTION: ШИФРАЗ ===
    // --- WORD 0250 @ 010372 ---
// GENERATED/FROM-LST upryach.lst:479 N_GEN 0495 КОМАНДА 2031444200 000000
// ШИФРАЗ КОНД Х’419922000000’ ШИФР РАЗМЕТКИ
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2031444200000000
    emit_word(W_0250, f);
    // === SECTION: СТАНКК ===
    // --- WORD 0251 @ 010373 ---
// GENERATED/FROM-LST upryach.lst:480 N_GEN 0496 КОМАНДА 0000000000 003572
// СТАНКК КОНД М8В’7’В’172’
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000003572
    emit_word(W_0251, f);
    // === SECTION: РЯУПР ===
    // --- WORD 0252 @ 010374 ---
// GENERATED/FROM-LST upryach.lst:482 N_GEN 0498 КОМАНДА 0000000000 000000 РЯУПР
// КОНД В’0’
// COMMENT-SOURCE upryach.be:427 Р А Б О Ч И Е
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0252, f);
    // === SECTION: СТПАС ===
    // --- WORD 0253 @ 010375 ---
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0253, f);
    // === SECTION: УПЛ ===
    // --- WORD 0254 @ 010376 ---
// GENERATED/FROM-LST: no upryach.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0254, f);
    fclose(f);
    return 0;
}
