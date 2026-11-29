// e71tk_readable.c - editable C source for Э71ТК (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/e71tk.lst
// SHA256 LST : a2b35b89466467a2d47923039de20b554b28b6f10304116c474f9ce659ddb12f
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/e71tk.be
// SHA256 BE  : 2b957ae74be743fb397aa03813311b138b11fe1ebdbba81bed9c7d786c3b5db7
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/e71tk.be.tab
// SHA256 TAB : 34ced466c7a93d642b1936355cd21100a04d2ef6c44c622ba6db8a713b806645
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/e71tk.from_nano.bin
// SHA256 REF : 2a039919cd7ae6d5fba4370095db174e6ce3293dd7f71898f1e696ea2c0f17b6
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// COMMENT SOURCE: real e71tk.be lines are tagged
// COMMENT-SOURCE e71tk.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=00400 (256 words, 1536 bytes), base 010000(8), src 'e71tk'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: e71tk.lst / e71tk.be; owner/address from e71tk.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/svc-port/e71tk.readable.c.bin";
static const char *SYM_AT = "АТ"; // owner СОСТАВ; e71tk.be ВНЕШ
static const char *SYM_TEREZA = "ТЕРЕЗА"; // owner ДИСП70; e71tk.be ВНЕШ
static const char *SYM_AVOS = "АВОС"; // owner СОСТАВ; e71tk.be ВНЕШ
static const char *SYM_ESLV = "ЕСЛВ"; // owner МОТТ; e71tk.be ВНЕШ
static const char *SYM_EPRIG = "ЕПРИГ"; // owner МОТТ; e71tk.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; e71tk.be ВНЕШ
static const char *SYM_E15P1 = "Е15П1"; // owner ДИСП70; e71tk.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; e71tk.be ВНЕШ
static const char *SYM_E46P48 = "Е46П48"; // owner ДИСП70; e71tk.be ВНЕШ
static const char *SYM_E18P16 = "Е18П16"; // owner ДИСП70; e71tk.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; e71tk.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; e71tk.be ВНЕШ
static const char *SYM_P60 = "П60"; // owner ДИСП70; e71tk.be ВНЕШ
static const char *SYM_E46E45 = "Е46Е45"; // owner ДИСП70; e71tk.be ВНЕШ
static const char *SYM_SHKIV = "ШКИВ"; // owner ДИСП70; e71tk.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; e71tk.be ВНЕШ
static const char *SYM_TSL = "ТСЛ"; // owner ДИСП70; e71tk.be ВНЕШ
static const char *SYM_TAS = "ТАС"; // owner ДИСП70; e71tk.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner ДИСП70; e71tk.be ВНЕШ
static const char *SYM_AVOSTA = "АВОСТА"; // owner ДИСП70; e71tk.be ВНЕШ
static const char *SYM_TV40 = "ТВ40"; // owner ДИСП70; e71tk.be ВНЕШ
static const char *SYM_BLISKV = "БЛИСКВ"; // owner ДИСП70; e71tk.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; e71tk.be ВНЕШ
static const char *SYM_DLYAE71 = "ДЛЯЭ71"; // owner ТЕРМ; e71tk.be ВНЕШ
static const char *SYM_ZAPVYKH = "ЗАПВЫХ"; // owner БОЭК1; e71tk.be ВНЕШ
static const char *SYM_VSHGP = "ВШГП"; // owner ВИСП; e71tk.be ВНЕШ
static const char *SYM_E48P17 = "Е48П17"; // owner КАЧКА; e71tk.be ВНЕШ
static const char *SYM_TBL = "ТБЛ"; // owner КИТ; e71tk.be ВНЕШ
static const char *SYM_E48E24 = "Е48Е24"; // owner МОТТ; e71tk.be ВНЕШ
static const char *SYM_KOT = "КОТ"; // owner МОТТ; e71tk.be ВНЕШ
static const char *SYM_MYZHDEM = "МЫЖДЕМ"; // owner МОТТ; e71tk.be ВНЕШ
static const char *SYM_SHKOTL = "ШКОТЛ"; // owner МОТТ; e71tk.be ВНЕШ
static const char *SYM_SHZNKT = "ШЗНКТ"; // owner МОТТ; e71tk.be ВНЕШ
static const char *SYM_SHKE71 = "ШКЭ71"; // owner МОТТ; e71tk.be ВНЕШ
static const char *SYM_SHKVE71 = "ШКВЭ71"; // owner МОТТ; e71tk.be ВНЕШ
static const char *SYM_SHKVYD = "ШКВЫД"; // owner МОТТ; e71tk.be ВНЕШ
static const char *SYM_SHZPRIM = "ШЗПРИМ"; // owner МОТТ; e71tk.be ВНЕШ
static const char *SYM_TAYNA = "ТАЙНА"; // owner МОТТ; e71tk.be ВНЕШ
static const char *SYM_SHKOKVD = "ШКОКВД"; // owner МОТТ; e71tk.be ВНЕШ
static const char *SYM_SHKZAK = "ШКЗАК"; // owner МОТТ; e71tk.be ВНЕШ
static const char *SYM_SHKAS = "ШКАС"; // owner МОТТ; e71tk.be ВНЕШ
static const char *SYM_SHKUSTR = "ШКУСТР"; // owner МОТТ; e71tk.be ВНЕШ
static const char *SYM_SHSVYAT = "ШСВЯТ"; // owner МОТТ; e71tk.be ВНЕШ
static const char *SYM_GTSL = "ГТСЛ"; // owner МОТТ; e71tk.be ВНЕШ
static const char *SYM_SHKAL = "ШКАЛ"; // owner МОТТ; e71tk.be ВНЕШ
static const char *TEXT_00 = "6 _ _ _ _ _";
// N_GEN 0010 e71tk.lst:25 OBJECT 0140000000000000 [LST-PROVED]
static const char *TEXT_01 = "_ _ _ _ 1 F";
// N_GEN 0017 e71tk.lst:32 OBJECT 0000000000000500 [LST-PROVED]
static const char *TEXT_02 = "Р Р^ Б Р _ Б";
// N_GEN 0048 e71tk.lst:63 OBJECT 1413004114000041 [LST-PROVED]
static const char *TEXT_03 = "_ _ _ _ _ ;";
// N_GEN 0059 e71tk.lst:74 OBJECT 0000000000000026 [LST-PROVED]
static const char *TEXT_04 = "0^ _ _ _ _ _";
// N_GEN 0060 e71tk.lst:75 OBJECT 4000000000000000 [LST-PROVED]
static const char *TEXT_05 = "2 _ 2 А 0^ I";
// N_GEN 0075 e71tk.lst:92 OBJECT 0040000210100102 [LST-PROVED]
static const char *TEXT_06 = "Й 4^ (^ Ы _ _";
// N_GEN 0078 e71tk.lst:95 OBJECT 1230222216400000 [LST-TESTED]
static const char *TEXT_07 = "Р _ 2 Щ 0^ 8";
// N_GEN 0080 e71tk.lst:97 OBJECT 1400000216300010 [LST-PROVED]
static const char *TEXT_08 = "⩽ 0^ _ 9 _ _";
// N_GEN 0085 e71tk.lst:102 OBJECT 2350000002200000 [LST-PROVED]
static const char *TEXT_09 = "+ 4 3 Р 0^ Ц";
// N_GEN 0087 e71tk.lst:105 OBJECT 0240200314100066 [LST-PROVED]
static const char *TEXT_10 = "Р 0^ Ю _ =^ И^";
// N_GEN 0093 e71tk.lst:111 OBJECT 1410007500112650 [LST-TESTED]
static const char *TEXT_11 = "Р 0^ Ю 4 >^ 6^";
// N_GEN 0099 e71tk.lst:117 OBJECT 1410007501117206 [LST-TESTED]
static const char *TEXT_12 = "Р _ _ ␤ _ ‘";
// N_GEN 0106 e71tk.lst:124 OBJECT 1400000037000032 [LST-PROVED]
static const char *TEXT_13 = "Р ∨^ Ц Р _ Ц";
// N_GEN 0128 e71tk.lst:148 OBJECT 1415006614000066 [LST-PROVED]
static const char *TEXT_14 = "Р 0^ Ю ␤ _ I";
// N_GEN 0130 e71tk.lst:150 OBJECT 1410007537000102 [LST-TESTED]
static const char *TEXT_15 = "Р 0^ Ц _ ⏨^ |";
// N_GEN 0141 e71tk.lst:161 OBJECT 1410006600110130 [LST-PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: e71tk.lst КОМАНДА/N ГЕН; e71tk.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 256 // ДЛИНА ПРОГ=00400
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000050_AT = 40; // 0000050(8) АТ owner СОСТАВ; e71tk.be ВНЕШ
static const int A_000075_TEREZA = 61;
// 0000075(8) ТЕРЕЗА owner ДИСП70; e71tk.be ВНЕШ
static const int A_000104_AVOS = 68;
// 0000104(8) АВОС owner СОСТАВ; e71tk.be ВНЕШ
static const int A_000117_ESLV = 79;
// 0000117(8) ЕСЛВ owner МОТТ; e71tk.be ВНЕШ
static const int A_000122_EPRIG = 82;
// 0000122(8) ЕПРИГ owner МОТТ; e71tk.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; e71tk.be ВНЕШ
static const int A_000166_E15P1 = 118;
// 0000166(8) Е15П1 owner ДИСП70; e71tk.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; e71tk.be ВНЕШ
static const int A_000220_E46P48 = 144;
// 0000220(8) Е46П48 owner ДИСП70; e71tk.be ВНЕШ
static const int A_000222_E18P16 = 146;
// 0000222(8) Е18П16 owner ДИСП70; e71tk.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; e71tk.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; e71tk.be ВНЕШ
static const int A_000531_P60 = 345;
// 0000531(8) П60 owner ДИСП70; e71tk.be ВНЕШ
static const int A_000542_E46E45 = 354;
// 0000542(8) Е46Е45 owner ДИСП70; e71tk.be ВНЕШ
static const int A_002077_SHKIV = 1087;
// 0002077(8) ШКИВ owner ДИСП70; e71tk.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; e71tk.be ВНЕШ
static const int A_002365_TSL = 1269;
// 0002365(8) ТСЛ owner ДИСП70; e71tk.be ВНЕШ
static const int A_002445_TAS = 1317;
// 0002445(8) ТАС owner ДИСП70; e71tk.be ВНЕШ
static const int A_002650_E24P1 = 1448;
// 0002650(8) Е24П1 owner ДИСП70; e71tk.be ВНЕШ
static const int A_003574_AVOSTA = 1916;
// 0003574(8) АВОСТА owner ДИСП70; e71tk.be ВНЕШ
static const int A_004442_TV40 = 2338;
// 0004442(8) ТВ40 owner ДИСП70; e71tk.be ВНЕШ
static const int A_004511_BLISKV = 2377;
// 0004511(8) БЛИСКВ owner ДИСП70; e71tk.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; e71tk.be ВНЕШ
static const int A_007275_DLYAE71 = 3773;
// 0007275(8) ДЛЯЭ71 owner ТЕРМ; e71tk.be ВНЕШ
static const int A_015717_ZAPVYKH = 7119;
// 0015717(8) ЗАПВЫХ owner БОЭК1; e71tk.be ВНЕШ
static const int A_017762_VSHGP = 8178;
// 0017762(8) ВШГП owner ВИСП; e71tk.be ВНЕШ
static const int A_072050_E48P17 = 29736;
// 0072050(8) Е48П17 owner КАЧКА; e71tk.be ВНЕШ
static const int A_072366_TBL = 29942;
// 0072366(8) ТБЛ owner КИТ; e71tk.be ВНЕШ
static const int A_076766_E48E24 = 32246;
// 0076766(8) Е48Е24 owner МОТТ; e71tk.be ВНЕШ
static const int A_076767_KOT = 32247;
// 0076767(8) КОТ owner МОТТ; e71tk.be ВНЕШ
static const int A_076772_MYZHDEM = 32250;
// 0076772(8) МЫЖДЕМ owner МОТТ; e71tk.be ВНЕШ
static const int A_077002_SHKOTL = 32258;
// 0077002(8) ШКОТЛ owner МОТТ; e71tk.be ВНЕШ
static const int A_077003_SHZNKT = 32259;
// 0077003(8) ШЗНКТ owner МОТТ; e71tk.be ВНЕШ
static const int A_077005_SHKE71 = 32261;
// 0077005(8) ШКЭ71 owner МОТТ; e71tk.be ВНЕШ
static const int A_077006_SHKVE71 = 32262;
// 0077006(8) ШКВЭ71 owner МОТТ; e71tk.be ВНЕШ
static const int A_077010_SHKVYD = 32264;
// 0077010(8) ШКВЫД owner МОТТ; e71tk.be ВНЕШ
static const int A_077011_SHZPRIM = 32265;
// 0077011(8) ШЗПРИМ owner МОТТ; e71tk.be ВНЕШ
static const int A_077013_TAYNA = 32267;
// 0077013(8) ТАЙНА owner МОТТ; e71tk.be ВНЕШ
static const int A_077014_SHKOKVD = 32268;
// 0077014(8) ШКОКВД owner МОТТ; e71tk.be ВНЕШ
static const int A_077016_SHKZAK = 32270;
// 0077016(8) ШКЗАК owner МОТТ; e71tk.be ВНЕШ
static const int A_077023_SHKAS = 32275;
// 0077023(8) ШКАС owner МОТТ; e71tk.be ВНЕШ
static const int A_077027_SHKUSTR = 32279;
// 0077027(8) ШКУСТР owner МОТТ; e71tk.be ВНЕШ
static const int A_077031_SHSVYAT = 32281;
// 0077031(8) ШСВЯТ owner МОТТ; e71tk.be ВНЕШ
static const int A_077033_GTSL = 32283;
// 0077033(8) ГТСЛ owner МОТТ; e71tk.be ВНЕШ
static const int A_077206_SHKAL = 32390;
// 0077206(8) ШКАЛ owner МОТТ; e71tk.be ВНЕШ
static const long long W_0000 = 0;
// N_GEN 0009 e71tk.lst:24 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0001 = 6597069766656;
// N_GEN 0010 e71tk.lst:25 OBJECT 0140000000000000 [LST-PROVED]
static const long long W_0002 = 0;
// N_GEN 0011 e71tk.lst:26 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0003 = 0;
// N_GEN e71tk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0004 = 0;
// N_GEN e71tk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0005 = 0;
// N_GEN e71tk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0006 = 0;
// N_GEN e71tk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0007 = 0;
// N_GEN e71tk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0008 = 0;
// N_GEN e71tk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0009 = 0;
// N_GEN e71tk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0010 = 0;
// N_GEN e71tk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0011 = 0;
// N_GEN e71tk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0012 = 0;
// N_GEN e71tk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0013 = 0;
// N_GEN e71tk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0014 = 0;
// N_GEN e71tk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0015 = 0;
// N_GEN e71tk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0016 = 0;
// N_GEN e71tk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0017 = 0;
// N_GEN e71tk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0018 = 0;
// N_GEN e71tk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0019 = 0;
// N_GEN e71tk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0020 = 0;
// N_GEN e71tk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0021 = 0;
// N_GEN e71tk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0022 = 320;
// N_GEN 0017 e71tk.lst:32 OBJECT 0000000000000500 [LST-PROVED]
static const long long W_0023 = 0;
// N_GEN 0020 e71tk.lst:35 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0024 = 133042247991296;
// N_GEN 0028 e71tk.lst:43 OBJECT 3620011773500000 [LST-PROVED]
static const long long W_0025 = 55250692900732;
// N_GEN 0030 e71tk.lst:45 OBJECT 1444001573103574 [LST-TESTED] N2 R:
// +ДИСП70/АВОСТА=003574 +extra 00000
static const long long W_0026 = 53326361960434;
// N_GEN 0040 e71tk.lst:55 OBJECT 1410000267117762 [LST-TESTED] N2 R:
// +ВИСП/ВШГП=017762 +extra 00000
static const long long W_0027 = 123695611813955;
// N_GEN 0045 e71tk.lst:60 OBJECT 3410004100120103 [LST-PROVED]
static const long long W_0028 = 53533029171233;
// N_GEN 0048 e71tk.lst:63 OBJECT 1413004114000041 [LST-PROVED]
static const long long W_0029 = 550887227425;
// N_GEN 0050 e71tk.lst:65 OBJECT 0010010334000041 [LST-PROVED]
static const long long W_0030 = 551518210377;
// N_GEN 0052 e71tk.lst:67 OBJECT 0010015103004511 [LST-TESTED] N2 R:
// +ДИСП70/БЛИСКВ=004511 +extra 00000
static const long long W_0031 = 0;
// N_GEN e71tk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0032 = 22;
// N_GEN 0059 e71tk.lst:74 OBJECT 0000000000000026 [LST-PROVED]
static const long long W_0033 = 140737488355328;
// N_GEN 0060 e71tk.lst:75 OBJECT 4000000000000000 [LST-PROVED]
static const long long W_0034 = 0;
// N_GEN 0061 e71tk.lst:76 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0035 = 12536992759808;
// N_GEN 0062 e71tk.lst:77 OBJECT 0266337700000000 [LST-PROVED]
static const long long W_0036 = 0;
// N_GEN 0064 e71tk.lst:81 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0037 = 0;
// N_GEN 0065 e71tk.lst:82 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0038 = 0;
// N_GEN 0066 e71tk.lst:83 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0039 = 8589934591;
// N_GEN 0067 e71tk.lst:84 OBJECT 0000077777777777 [LST-PROVED]
static const long long W_0040 = 620530237495;
// N_GEN 0069 e71tk.lst:86 OBJECT 0011017237000067 [LST-TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0041 = 0;
// N_GEN e71tk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0042 = 0;
// N_GEN e71tk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0043 = 0;
// N_GEN e71tk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0044 = 0;
// N_GEN e71tk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0045 = 0;
// N_GEN e71tk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0046 = 0;
// N_GEN e71tk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0047 = 0;
// N_GEN e71tk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0048 = 0;
// N_GEN e71tk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0049 = 0;
// N_GEN e71tk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0050 = 0;
// N_GEN e71tk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0051 = 0;
// N_GEN e71tk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0052 = 0;
// N_GEN e71tk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0053 = 0;
// N_GEN e71tk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0054 = 0;
// N_GEN e71tk.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0055 = 2199058939970;
// N_GEN 0075 e71tk.lst:92 OBJECT 0040000210100102 [LST-PROVED]
static const long long W_0056 = 45649365696512;
// N_GEN 0078 e71tk.lst:95 OBJECT 1230222216400000 [LST-TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0057 = 52776595456008;
// N_GEN 0080 e71tk.lst:97 OBJECT 1400000216300010 [LST-PROVED]
static const long long W_0058 = 81363868385349;
// N_GEN 0083 e71tk.lst:100 OBJECT 2240000036200105 [LST-PROVED]
static const long long W_0059 = 86311663370240;
// N_GEN 0085 e71tk.lst:102 OBJECT 2350000002200000 [LST-PROVED]
static const long long W_0060 = 11012349657142;
// N_GEN 0087 e71tk.lst:105 OBJECT 0240200314100066 [LST-PROVED]
static const long long W_0061 = 619959779402;
// N_GEN 0090 e71tk.lst:108 OBJECT 0011013036700112 [LST-PROVED]
static const long long W_0062 = 53327337395624;
// N_GEN 0093 e71tk.lst:111 OBJECT 1410007500112650 [LST-TESTED] N2 L:
// +ДИСП70/ТЕРЕЗА=000075 +extra 00000
static const long long W_0063 = 274879106220057;
// N_GEN 0096 e71tk.lst:114 OBJECT 7640010736700031 [LST-PROVED]
static const long long W_0064 = 53327337660038;
// N_GEN 0099 e71tk.lst:117 OBJECT 1410007501117206 [LST-TESTED] N2 L:
// +ДИСП70/ТЕРЕЗА=000075 +extra 00000
static const long long W_0065 = 2063063896125;
// N_GEN 0102 e71tk.lst:120 OBJECT 0036013014150075 [LST-TESTED] N2 R:
// +ДИСП70/ТЕРЕЗА=000075 +extra 50000
static const long long W_0066 = 52776566259738;
// N_GEN 0106 e71tk.lst:124 OBJECT 1400000037000032 [LST-PROVED]
static const long long W_0067 = 81913640419362;
// N_GEN 0109 e71tk.lst:127 OBJECT 2250000134100042 [LST-PROVED]
static const long long W_0068 = 620093997116;
// N_GEN 0112 e71tk.lst:130 OBJECT 0011014036700074 [LST-PROVED]
static const long long W_0069 = 274878867587084;
// N_GEN 0116 e71tk.lst:134 OBJECT 7640007120440014 [LST-PROVED]
static const long long W_0070 = 133043479937024;
// N_GEN 0119 e71tk.lst:137 OBJECT 3620023127100000 [LST-PROVED]
static const long long W_0071 = 123145872777331;
// N_GEN 0122 e71tk.lst:140 OBJECT 3400004200120163 [LST-TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0072 = 135790944354392;
// N_GEN 0124 e71tk.lst:142 OBJECT 3670011300100130 [LST-PROVED]
static const long long W_0073 = 53670820446262;
// N_GEN 0128 e71tk.lst:148 OBJECT 1415006614000066 [LST-PROVED]
static const long long W_0074 = 53327345483842;
// N_GEN 0130 e71tk.lst:150 OBJECT 1410007537000102 [LST-TESTED] N2 L:
// +ДИСП70/ТЕРЕЗА=000075 +extra 00000
static const long long W_0075 = 619691343984;
// N_GEN 0134 e71tk.lst:154 OBJECT 0011011036700160 [LST-PROVED]
static const long long W_0076 = 53327219953752;
// N_GEN 0141 e71tk.lst:161 OBJECT 1410006600110130 [LST-PROVED]
static const long long W_0077 = 135241278291968;
// N_GEN 0143 e71tk.lst:163 OBJECT 3660012026400000 [LST-PROVED]
static const long long W_0078 = 257835283513458;
// N_GEN 0147 e71tk.lst:167 OBJECT 7247776437000162 [LST-PROVED]
static const long long W_0079 = 551693320273;
// N_GEN 0151 e71tk.lst:171 OBJECT 0010016337000121 [LST-TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0080 = 123695628673064;
// N_GEN 0154 e71tk.lst:174 OBJECT 3410004200360050 [LST-PROVED]
static const long long W_0081 = 123145940501507;
// N_GEN 0158 e71tk.lst:178 OBJECT 3400004602402003 [LST-PROVED]
static const long long W_0082 = 53327337659909;
// N_GEN 0162 e71tk.lst:182 OBJECT 1410007501117005 [LST-TESTED] N2 L:
// +ДИСП70/ТЕРЕЗА=000075 +extra 00000
static const long long W_0083 = 123764418281472;
// N_GEN 0164 e71tk.lst:184 OBJECT 3411004614000000 [LST-PROVED]
static const long long W_0084 = 53464783687718;
// N_GEN 0167 e71tk.lst:187 OBJECT 1412007534110046 [LST-TESTED] N2 L:
// +ДИСП70/ТЕРЕЗА=000075 +extra 20000
static const long long W_0085 = 123145930440738;
// N_GEN 0170 e71tk.lst:190 OBJECT 3400004534100042 [LST-PROVED]
static const long long W_0086 = 619976556787;
// N_GEN 0173 e71tk.lst:193 OBJECT 0011013136700363 [LST-PROVED]
static const long long W_0087 = 133042512986112;
// N_GEN 0176 e71tk.lst:196 OBJECT 3620013756400000 [LST-PROVED]
static const long long W_0088 = 133042748915712;
// N_GEN 0178 e71tk.lst:198 OBJECT 3620015562400000 [LST-PROVED]
static const long long W_0089 = 123695628587098;
// N_GEN 0180 e71tk.lst:200 OBJECT 3410004200110132 [LST-PROVED]
static const long long W_0090 = 135241470246911;
// N_GEN 0182 e71tk.lst:202 OBJECT 3660013362577777 [LST-PROVED]
static const long long W_0091 = 123695692185600;
// N_GEN 0186 e71tk.lst:206 OBJECT 3410004562600000 [LST-PROVED]
static const long long W_0092 = 1305670189058;
// N_GEN 0190 e71tk.lst:212 OBJECT 0023000000400002 [LST-PROVED]
static const long long W_0093 = 123695681019970;
// N_GEN 0193 e71tk.lst:215 OBJECT 3410004510120102 [LST-PROVED]
static const long long W_0094 = 123145935388672;
// N_GEN 0195 e71tk.lst:217 OBJECT 3400004557000000 [LST-PROVED]
static const long long W_0095 = 35755401715191;
// N_GEN 0198 e71tk.lst:220 OBJECT 1010236401116767 [LST-TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0096 = 135241459082484;
// N_GEN 0202 e71tk.lst:224 OBJECT 3660013310122364 [LST-TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 20000
static const long long W_0097 = 35205645701184;
// N_GEN 0205 e71tk.lst:227 OBJECT 1000236400310100 [LST-TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0098 = 133042607620096;
// N_GEN 0207 e71tk.lst:229 OBJECT 3620014527400000 [LST-PROVED]
static const long long W_0099 = 2062188617206;
// N_GEN 0209 e71tk.lst:231 OBJECT 0036004401216766 [LST-TESTED] N2 R:
// +МОТТ/Е48Е24=076766 +extra 10000
static const long long W_0100 = 37247021482092;
// N_GEN 0213 e71tk.lst:235 OBJECT 1036007737000154 [LST-PROVED]
static const long long W_0101 = 2062560526336;
// N_GEN 0215 e71tk.lst:237 OBJECT 0036007214000000 [LST-PROVED]
static const long long W_0102 = 2336498962432;
// N_GEN 0219 e71tk.lst:241 OBJECT 0042000214150000 [LST-PROVED]
static const long long W_0103 = 52776560264436;
// N_GEN 0221 e71tk.lst:243 OBJECT 1400000010102364 [LST-TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0104 = 2063329255473;
// N_GEN 0223 e71tk.lst:245 OBJECT 0036015000360061 [LST-TESTED] N2 L: +literal
// 00100 +СОСТАВ/АТ=000050 +extra 60000
static const long long W_0105 = 53669914476544;
// N_GEN 0225 e71tk.lst:247 OBJECT 1415000014000000 [LST-PROVED]
static const long long W_0106 = 35755401449618;
// N_GEN 0228 e71tk.lst:250 OBJECT 1010236400110222 [LST-TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0107 = 2062157926400;
// N_GEN 0230 e71tk.lst:252 OBJECT 0036004214150000 [LST-PROVED]
static const long long W_0108 = 52776566259738;
// N_GEN 0232 e71tk.lst:254 OBJECT 1400000037000032 [LST-PROVED]
static const long long W_0109 = 53326322008090;
// N_GEN 0235 e71tk.lst:257 OBJECT 1410000036600032 [LST-PROVED]
static const long long W_0110 = 53327219970135;
// N_GEN 0238 e71tk.lst:260 OBJECT 1410006600150127 [LST-PROVED]
static const long long W_0111 = 52777472229403;
// N_GEN 0240 e71tk.lst:262 OBJECT 1400006637000033 [LST-PROVED]
static const long long W_0112 = 123695628587079;
// N_GEN 0244 e71tk.lst:266 OBJECT 3410004200110107 [LST-PROVED]
static const long long W_0113 = 257285728993415;
// N_GEN 0249 e71tk.lst:271 OBJECT 7240000036700207 [LST-PROVED]
static const long long W_0114 = 274879105499170;
// N_GEN 0252 e71tk.lst:276 OBJECT 7640010734100042 [LST-PROVED]
static const long long W_0115 = 248353464029306;
// N_GEN 0256 e71tk.lst:280 OBJECT 7036011400110172 [LST-TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0116 = 2199064870936;
// N_GEN 0259 e71tk.lst:283 OBJECT 0040000236600030 [LST-PROVED]
static const long long W_0117 = 418113093657;
// N_GEN 0263 e71tk.lst:287 OBJECT 0006053136700031 [LST-TESTED] N2 L:
// +ДИСП70/П60=000531 +extra 60000
static const long long W_0118 = 5008250953239;
// N_GEN 0265 e71tk.lst:289 OBJECT 0110702301157027 [LST-TESTED] N2 L:
// +МОТТ/ШКАС=077023 +extra 00000
static const long long W_0119 = 35803962736665;
// N_GEN 0267 e71tk.lst:291 OBJECT 1011010236600031 [LST-PROVED]
static const long long W_0120 = 53396064895001;
// N_GEN 0269 e71tk.lst:293 OBJECT 1411007536600031 [LST-TESTED] N2 L:
// +ДИСП70/ТЕРЕЗА=000075 +extra 10000
static const long long W_0121 = 133042281545728;
// N_GEN 0273 e71tk.lst:297 OBJECT 3620012173500000 [LST-PROVED]
static const long long W_0122 = 5076743323673;
// N_GEN 0277 e71tk.lst:301 OBJECT 0111700536700031 [LST-TESTED] N2 L:
// +МОТТ/ШКЭ71=077005 +extra 10000
static const long long W_0123 = 5008066403852;
// N_GEN 0280 e71tk.lst:304 OBJECT 0110701001157014 [LST-TESTED] N2 L:
// +МОТТ/ШКВЫД=077010 +extra 00000
static const long long W_0124 = 5351766265922;
// N_GEN 0282 e71tk.lst:306 OBJECT 0115701610110102 [LST-TESTED] N2 L:
// +МОТТ/ШКЗАК=077016 +extra 50000
static const long long W_0125 = 135242195796995;
// N_GEN 0284 e71tk.lst:308 OBJECT 3660020702402003 [LST-PROVED]
static const long long W_0126 = 2336532463624;
// N_GEN 0288 e71tk.lst:312 OBJECT 0042000414000010 [LST-PROVED]
static const long long W_0127 = 53326347820538;
// N_GEN 0290 e71tk.lst:314 OBJECT 1410000201156772 [LST-TESTED] N2 R:
// +МОТТ/МЫЖДЕМ=076772 +extra 50000
static const long long W_0128 = 4458083516443;
// N_GEN 0293 e71tk.lst:317 OBJECT 0100677237000033 [LST-TESTED] N2 L:
// +МОТТ/МЫЖДЕМ=076772 +extra 00000
static const long long W_0129 = 5077078835389;
// N_GEN 0298 e71tk.lst:322 OBJECT 0111703136600275 [LST-TESTED] N2 L:
// +МОТТ/ШСВЯТ=077031 +extra 10000
static const long long W_0130 = 35755401535592;
// N_GEN 0303 e71tk.lst:327 OBJECT 1010236400360150 [LST-TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0131 = 2199127097353;
// N_GEN 0306 e71tk.lst:330 OBJECT 0040000614100011 [LST-PROVED]
static const long long W_0132 = 2061909402917;
// N_GEN 0309 e71tk.lst:333 OBJECT 0036002330122445 [LST-TESTED] N2 R:
// +ДИСП70/ТАС=002445 +extra 20000
static const long long W_0133 = 620897543461;
// N_GEN 0311 e71tk.lst:335 OBJECT 0011022030122445 [LST-TESTED] N2 L:
// +ДИСП70/Е46П48=000220 +extra 10000
static const long long W_0134 = 105575219986621;
// N_GEN 0313 e71tk.lst:337 OBJECT 3000244537000275 [LST-TESTED] N2 L:
// +ДИСП70/ТАС=002445 +extra 00000
static const long long W_0135 = 274878895357976;
// N_GEN 0317 e71tk.lst:343 OBJECT 7640007272400030 [LST-PROVED]
static const long long W_0136 = 133043211337728;
// N_GEN 0321 e71tk.lst:347 OBJECT 3620021126400000 [LST-PROVED]
static const long long W_0137 = 213580325617698;
// N_GEN 0324 e71tk.lst:350 OBJECT 6044001334100042 [LST-PROVED]
static const long long W_0138 = 248353262702744;
// N_GEN 0328 e71tk.lst:354 OBJECT 7036010000110230 [LST-TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0139 = 2199231954978;
// N_GEN 0331 e71tk.lst:357 OBJECT 0040001434100042 [LST-PROVED]
static const long long W_0140 = 248353598247198;
// N_GEN 0333 e71tk.lst:359 OBJECT 7036012400110436 [LST-TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0141 = 135242346176798;
// N_GEN 0336 e71tk.lst:362 OBJECT 3660022000120436 [LST-TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0142 = 2199245094912;
// N_GEN 0341 e71tk.lst:367 OBJECT 0040001516200000 [LST-PROVED]
static const long long W_0143 = 239143909752832;
// N_GEN 0343 e71tk.lst:369 OBJECT 6630000762500000 [LST-PROVED]
static const long long W_0144 = 258384837804185;
// N_GEN 0348 e71tk.lst:374 OBJECT 7257775036200231 [LST-PROVED]
static const long long W_0145 = 261683773341717;
// N_GEN 0351 e71tk.lst:377 OBJECT 7340000026500025 [LST-PROVED]
static const long long W_0146 = 2336654098469;
// N_GEN 0356 e71tk.lst:382 OBJECT 0042001334000045 [LST-PROVED]
static const long long W_0147 = 2336679919650;
// N_GEN 0358 e71tk.lst:384 OBJECT 0042001476400042 [LST-PROVED]
static const long long W_0148 = 123489528545305;
// N_GEN 0360 e71tk.lst:386 OBJECT 3405004536700031 [LST-PROVED]
static const long long W_0149 = 757840117761;
// N_GEN 0363 e71tk.lst:389 OBJECT 0013016262500001 [LST-PROVED]
static const long long W_0150 = 2199181611030;
// N_GEN 0365 e71tk.lst:391 OBJECT 0040001134050026 [LST-PROVED]
static const long long W_0151 = 135792263037248;
// N_GEN 0368 e71tk.lst:394 OBJECT 3670023146400500 [LST-PROVED]
static const long long W_0152 = 203409664377152;
// N_GEN 0372 e71tk.lst:398 OBJECT 5620000062400500 [LST-PROVED]
static const long long W_0153 = 2336670875689;
// N_GEN 0375 e71tk.lst:401 OBJECT 0042001434000051 [LST-PROVED]
static const long long W_0154 = 133041340678144;
// N_GEN 0379 e71tk.lst:407 OBJECT 3620003166400000 [LST-PROVED]
static const long long W_0155 = 2336694770639;
// N_GEN 0381 e71tk.lst:409 OBJECT 0042001567115717 [LST-TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0156 = 10995128893440;
// N_GEN 0384 e71tk.lst:412 OBJECT 0240000060100000 [LST-PROVED]
static const long long W_0157 = 10995172638720;
// N_GEN 0387 e71tk.lst:415 OBJECT 0240000327000000 [LST-PROVED]
static const long long W_0158 = 123695628587079;
// N_GEN 0390 e71tk.lst:417 OBJECT 3410004200110107 [LST-PROVED]
static const long long W_0159 = 123146015015080;
// N_GEN 0393 e71tk.lst:420 OBJECT 3400005236600250 [LST-PROVED]
static const long long W_0160 = 275427452584003;
// N_GEN 0397 e71tk.lst:424 OBJECT 7647776336200103 [LST-PROVED]
static const long long W_0161 = 239693548634138;
// N_GEN 0400 e71tk.lst:427 OBJECT 6640000064440032 [LST-PROVED]
static const long long W_0162 = 10995132596224;
// N_GEN 0402 e71tk.lst:429 OBJECT 0240000076200000 [LST-PROVED]
static const long long W_0163 = 194064021061635;
// N_GEN 0405 e71tk.lst:432 OBJECT 5410001502400003 [LST-PROVED]
static const long long W_0164 = 133041610555405;
// N_GEN 0408 e71tk.lst:435 OBJECT 3620005174000015 [LST-PROVED]
static const long long W_0165 = 133043641614336;
// N_GEN 0410 e71tk.lst:437 OBJECT 3620024277700000 [LST-PROVED]
static const long long W_0166 = 551307247657;
// N_GEN 0412 e71tk.lst:439 OBJECT 0010013436200051 [LST-PROVED]
static const long long W_0167 = 257285721688354;
// N_GEN 0414 e71tk.lst:441 OBJECT 7240000003004442 [LST-TESTED] N2 R:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0168 = 45651020349440;
// N_GEN 0421 e71tk.lst:448 OBJECT 1230236466400000 [LST-TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0169 = 187466514730505;
// N_GEN 0423 e71tk.lst:450 OBJECT 5247776301107011 [LST-TESTED] N2 R:
// +МОТТ/ШЗПРИМ=077011 +extra 00000
static const long long W_0170 = 36078832848393;
// N_GEN 0426 e71tk.lst:453 OBJECT 1015010201007011 [LST-TESTED] N2 R:
// +МОТТ/ШЗПРИМ=077011 +extra 00000
static const long long W_0171 = 5008017903682;
// N_GEN 0431 e71tk.lst:458 OBJECT 0110700510150102 [LST-TESTED] N2 L:
// +МОТТ/ШКЭ71=077005 +extra 00000
static const long long W_0172 = 4458259972174;
// N_GEN 0434 e71tk.lst:461 OBJECT 0100700500100116 [LST-TESTED] N2 L:
// +МОТТ/ШКЭ71=077005 +extra 00000
static const long long W_0173 = 894618865698;
// N_GEN 0436 e71tk.lst:463 OBJECT 0015011334110042 [LST-PROVED]
static const long long W_0174 = 36098999115255;
// N_GEN 0438 e71tk.lst:465 OBJECT 1015236401156767 [LST-TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 50000
static const long long W_0175 = 5145221924084;
// N_GEN 0440 e71tk.lst:467 OBJECT 0112676710002364 [LST-TESTED] N2 L:
// +МОТТ/КОТ=076767 +extra 20000
static const long long W_0176 = 619733622859;
// N_GEN 0443 e71tk.lst:472 OBJECT 0011011300120113 [LST-PROVED]
static const long long W_0177 = 231172338737207;
// N_GEN 0446 e71tk.lst:475 OBJECT 6444000110360067 [LST-PROVED]
static const long long W_0178 = 5351630179846;
// N_GEN 0449 e71tk.lst:478 OBJECT 0115700601007006 [LST-TESTED] N2 L:
// +МОТТ/ШКВЭ71=077006 +extra 50000
static const long long W_0179 = 35803962769537;
// N_GEN 0452 e71tk.lst:481 OBJECT 1011010236700201 [LST-PROVED]
static const long long W_0180 = 35755401465935;
// N_GEN 0455 e71tk.lst:484 OBJECT 1010236400150117 [LST-TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0181 = 894731027700;
// N_GEN 0459 e71tk.lst:488 OBJECT 0015012210002364 [LST-TESTED] N2 L:
// +МОТТ/ЕПРИГ=000122 +extra 50000
static const long long W_0182 = 551064490060;
// N_GEN 0461 e71tk.lst:490 OBJECT 0010011600150114 [LST-PROVED]
static const long long W_0183 = 123764356120762;
// N_GEN 0463 e71tk.lst:492 OBJECT 3411004236700272 [LST-PROVED]
static const long long W_0184 = 123695645982720;
// N_GEN 0466 e71tk.lst:495 OBJECT 3410004302400000 [LST-PROVED]
static const long long W_0185 = 193514047144963;
// N_GEN 0470 e71tk.lst:499 OBJECT 5400000002402003 [LST-PROVED]
static const long long W_0186 = 123695628587085;
// N_GEN 0472 e71tk.lst:501 OBJECT 3410004200110115 [LST-PROVED]
static const long long W_0187 = 135243101408779;
// N_GEN 0475 e71tk.lst:504 OBJECT 3660027501107013 [LST-TESTED] N2 R:
// +МОТТ/ТАЙНА=077013 +extra 00000
static const long long W_0188 = 35872674418187;
// N_GEN 0480 e71tk.lst:509 OBJECT 1012010201007013 [LST-TESTED] N2 R:
// +МОТТ/ТАЙНА=077013 +extra 00000
static const long long W_0189 = 10995169427455;
// N_GEN 0484 e71tk.lst:513 OBJECT 0240000312577777 [LST-PROVED]
static const long long W_0190 = 2336646881329;
// N_GEN 0488 e71tk.lst:517 OBJECT 0042001300360061 [LST-PROVED]
static const long long W_0191 = 894484611110;
// N_GEN 0492 e71tk.lst:521 OBJECT 0015010334000046 [LST-PROVED]
static const long long W_0192 = 549758959683;
// N_GEN 0496 e71tk.lst:525 OBJECT 0010000014000103 [LST-PROVED]
static const long long W_0193 = 2336683458637;
// N_GEN 0499 e71tk.lst:528 OBJECT 0042001514000115 [LST-PROVED]
static const long long W_0194 = 39603735822313;
// N_GEN 0503 e71tk.lst:532 OBJECT 1100236646577751 [LST-TESTED] N2 L:
// +КИТ/ТБЛ=072366 +extra 00000
static const long long W_0195 = 123695703044128;
// N_GEN 0507 e71tk.lst:538 OBJECT 3410004634130040 [LST-PROVED]
static const long long W_0196 = 228698468942178;
// N_GEN 0510 e71tk.lst:541 OBJECT 6400000300100542 [LST-TESTED] N2 R:
// +ДИСП70/Е46Е45=000542 +extra 00000
static const long long W_0197 = 228698418610521;
// N_GEN 0513 e71tk.lst:544 OBJECT 6400000000100531 [LST-TESTED] N2 R:
// +ДИСП70/П60=000531 +extra 00000
static const long long W_0198 = 228698485719040;
// N_GEN 0515 e71tk.lst:546 OBJECT 6400000400100000 [LST-PROVED]
static const long long W_0199 = 228698450722790;
// N_GEN 0517 e71tk.lst:548 OBJECT 6400000172477746 [LST-PROVED]
static const long long W_0200 = 238594037907487;
// N_GEN 0522 e71tk.lst:553 OBJECT 6620000070000037 [LST-PROVED]
static const long long W_0201 = 133044278099968;
// N_GEN 0524 e71tk.lst:555 OBJECT 3620031073700000 [LST-PROVED]
static const long long W_0202 = 240243827679245;
// N_GEN 0526 e71tk.lst:557 OBJECT 6650004000420015 [LST-PROVED]
static const long long W_0203 = 123145930440738;
// N_GEN 0529 e71tk.lst:560 OBJECT 3400004534100042 [LST-PROVED]
static const long long W_0204 = 619741675730;
// N_GEN 0531 e71tk.lst:562 OBJECT 0011011336700322 [LST-PROVED]
static const long long W_0205 = 2336637321270;
// N_GEN 0534 e71tk.lst:565 OBJECT 0042001234000066 [LST-PROVED]
static const long long W_0206 = 29137224634046;
// N_GEN 0537 e71tk.lst:568 OBJECT 0650001173107276 [LST-TESTED] N2 R:
// +ТЕРМ/ДЛЯЭ71=007275 +literal 00001 +extra 00000
static const long long W_0207 = 10995174539331;
// N_GEN 0543 e71tk.lst:574 OBJECT 0240000336200103 [LST-PROVED]
static const long long W_0208 = 208907217240118;
// N_GEN 0545 e71tk.lst:576 OBJECT 5740000036300066 [LST-PROVED]
static const long long W_0209 = 186916984848596;
// N_GEN 0549 e71tk.lst:580 OBJECT 5240000037000324 [LST-PROVED]
static const long long W_0210 = 2336621265133;
// N_GEN 0556 e71tk.lst:587 OBJECT 0042001136600355 [LST-PROVED]
static const long long W_0211 = 620161106157;
// N_GEN 0559 e71tk.lst:590 OBJECT 0011014436700355 [LST-PROVED]
static const long long W_0212 = 176492897861847;
// N_GEN 0562 e71tk.lst:593 OBJECT 5010236436700327 [LST-TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0213 = 53327446114520;
// N_GEN 0567 e71tk.lst:598 OBJECT 1410010336700330 [LST-PROVED]
static const long long W_0214 = 2336633126979;
// N_GEN 0570 e71tk.lst:603 OBJECT 0042001214000103 [LST-PROVED]
static const long long W_0215 = 5034380853469;
// N_GEN 0574 e71tk.lst:607 OBJECT 0111205036700335 [LST-TESTED] N2 L:
// +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_0216 = 133044475232256;
// N_GEN 0577 e71tk.lst:610 OBJECT 3620032453700000 [LST-PROVED]
static const long long W_0217 = 63223053811712;
// N_GEN 0579 e71tk.lst:612 OBJECT 1630010352400000 [LST-PROVED]
static const long long W_0218 = 549770266958;
// N_GEN 0582 e71tk.lst:615 OBJECT 0010000067104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0219 = 2062524142632;
// N_GEN 0585 e71tk.lst:618 OBJECT 0036007001152050 [LST-TESTED] N2 R:
// +КАЧКА/Е48П17=072050 +extra 50000
static const long long W_0220 = 175943134609411;
// N_GEN 0589 e71tk.lst:622 OBJECT 5000236402400003 [LST-TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0221 = 1307649900558;
// N_GEN 0591 e71tk.lst:624 OBJECT 0023016600400016 [LST-TESTED] N2 L:
// +ДИСП70/Е15П1=000166 +extra 30000
static const long long W_0222 = 2062574288909;
// N_GEN 0595 e71tk.lst:628 OBJECT 0036007300400015 [LST-PROVED]
static const long long W_0223 = 11012361191491;
// N_GEN 0597 e71tk.lst:630 OBJECT 0240200370100103 [LST-PROVED]
static const long long W_0224 = 176630339208436;
// N_GEN 0599 e71tk.lst:632 OBJECT 5012236450002364 [LST-TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 20000
static const long long W_0225 = 10995177719028;
// N_GEN 0601 e71tk.lst:634 OBJECT 0240000352302364 [LST-TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0226 = 240243290808333;
// N_GEN 0603 e71tk.lst:636 OBJECT 6650000000420015 [LST-PROVED]
static const long long W_0227 = 39603739443201;
// N_GEN 0605 e71tk.lst:638 OBJECT 1100236664440001 [LST-TESTED] N2 L:
// +КИТ/ТБЛ=072366 +extra 00000
static const long long W_0228 = 123833125896424;
// N_GEN 0607 e71tk.lst:640 OBJECT 3412004536600350 [LST-PROVED]
static const long long W_0229 = 2336684081229;
// N_GEN 0610 e71tk.lst:643 OBJECT 0042001516300115 [LST-PROVED]
static const long long W_0230 = 19955789;
// N_GEN 0612 e71tk.lst:645 OBJECT 0000000114100115 [LST-PROVED]
static const long long W_0231 = 228698460258497;
// N_GEN 0616 e71tk.lst:649 OBJECT 6400000237000301 [LST-PROVED]
static const long long W_0232 = 170423769202765;
// N_GEN 0618 e71tk.lst:651 OBJECT 4657774016300115 [LST-PROVED]
static const long long W_0233 = 549806190701;
// N_GEN 0621 e71tk.lst:654 OBJECT 0010000300130155 [LST-PROVED]
static const long long W_0234 = 63223210442755;
// N_GEN 0623 e71tk.lst:656 OBJECT 1630011500000003 [LST-PROVED]
static const long long W_0235 = 257834958389239;
// N_GEN 0625 e71tk.lst:658 OBJECT 7247774106577767 [LST-PROVED]
static const long long W_0236 = 549763940552;
// N_GEN 0627 e71tk.lst:660 OBJECT 0010000037000310 [LST-PROVED]
static const long long W_0237 = 63223225778176;
// N_GEN 0631 e71tk.lst:666 OBJECT 1630011572400000 [LST-PROVED]
static const long long W_0238 = 256736025542656;
// N_GEN 0635 e71tk.lst:670 OBJECT 7230000346500000 [LST-PROVED]
static const long long W_0239 = 2336620597286;
// N_GEN 0638 e71tk.lst:673 OBJECT 0042001134150046 [LST-PROVED]
static const long long W_0240 = 246290662883395;
// N_GEN 0640 e71tk.lst:675 OBJECT 7000000336200103 [LST-PROVED]
static const long long W_0241 = 257285723030773;
// N_GEN 0642 e71tk.lst:677 OBJECT 7240000010102365 [LST-TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0242 = 39603726454461;
// N_GEN 0644 e71tk.lst:679 OBJECT 1100236603007275 [LST-TESTED] N2 L:
// +КИТ/ТБЛ=072366 +extra 00000
static const long long W_0243 = 133045181612032;
// N_GEN 0651 e71tk.lst:686 OBJECT 3620037662400000 [LST-PROVED]
static const long long W_0244 = 133042446041088;
// N_GEN 0654 e71tk.lst:689 OBJECT 3620013357100000 [LST-PROVED]
static const long long W_0245 = 35755401715227;
// N_GEN 0657 e71tk.lst:692 OBJECT 1010236401117033 [LST-TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0246 = 35205645897219;
// N_GEN 0660 e71tk.lst:695 OBJECT 1000236401107003 [LST-TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0247 = 35872674418179;
// N_GEN 0662 e71tk.lst:697 OBJECT 1012010201007003 [LST-TESTED] N2 R:
// +МОТТ/ШЗНКТ=077003 +extra 00000
static const long long W_0248 = 5076685164034;
// N_GEN 0664 e71tk.lst:699 OBJECT 0111700201007002 [LST-TESTED] N2 L:
// +МОТТ/ШКОТЛ=077002 +extra 10000
static const long long W_0249 = 5007985381437;
// N_GEN 0666 e71tk.lst:701 OBJECT 0110700314110075 [LST-TESTED] N2 L:
// +МОТТ/ШЗНКТ=077003 +extra 00000
static const long long W_0250 = 52777584689152;
// N_GEN 0668 e71tk.lst:703 OBJECT 1400007514000000 [LST-TESTED] N2 L:
// +ДИСП70/ТЕРЕЗА=000075 +extra 00000
static const long long W_0251 = 5076692992091;
// N_GEN 0672 e71tk.lst:707 OBJECT 0111700236700133 [LST-TESTED] N2 L:
// +МОТТ/ШКОТЛ=077002 +extra 10000
static const long long W_0252 = 53327462174759;
// N_GEN 0674 e71tk.lst:709 OBJECT 1410010434110047 [LST-TESTED] N2 L:
// +СОСТАВ/АВОС=000104 +extra 00000
static const long long W_0253 = 52777707110491;
// N_GEN 0677 e71tk.lst:712 OBJECT 1400010437000133 [LST-TESTED] N2 L:
// +СОСТАВ/АВОС=000104 +extra 00000
static const long long W_0254 = 567992701007;
// N_GEN 0680 e71tk.lst:715 OBJECT 0010207700150117 [LST-TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0255 = 18244960282;
// N_GEN 0682 e71tk.lst:717 OBJECT 0000207737000032 [LST-TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 00000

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
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "6^")) return 0x86;
    if (!strcmp(tok, "8")) return 0x08;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, ";")) return 0x16;
    if (!strcmp(tok, "=^")) return 0x95;
    if (!strcmp(tok, ">^")) return 0x9e;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "I")) return 0x42;
    if (!strcmp(tok, "|")) return 0x58;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "Б")) return 0x21;
    if (!strcmp(tok, "И^")) return 0xa8;
    if (!strcmp(tok, "Й")) return 0x29;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "Р^")) return 0xb0;
    if (!strcmp(tok, "Ц")) return 0x36;
    if (!strcmp(tok, "Щ")) return 0x39;
    if (!strcmp(tok, "Ы")) return 0x3a;
    if (!strcmp(tok, "Ю")) return 0x3d;
    if (!strcmp(tok, "‘")) return 0x1a;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "⏨^")) return 0x90;
    if (!strcmp(tok, "␤")) return 0x7c;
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
    // === SECTION: ИПЗ ===
    // --- WORD 0000 @ 010000 ---
// GENERATED/FROM-LST e71tk.lst:24 N_GEN 0009 КОМАНДА 0000000000 000000 ИПЗ КОНД
// В’0’
// COMMENT-SOURCE e71tk.be:1 адрес загрузки модуля
// COMMENT-SOURCE e71tk.be:2 М7 – база модуля (используется
// COMMENT-SOURCE e71tk.be:3 для адресации внутри Э71ТК)
// COMMENT-SOURCE e71tk.be:5 ИНДИВИДУАЛЬНОЕ ПОЛЕ ЗАДАЧИ (ИПЗ) МОДУЛЯ Э71ТК
// COMMENT-SOURCE e71tk.be:6 СТРУКТУРА СТАНДАРТНАЯ ДЛЯ НЕРЕЗИДЕНТА,
// COMMENT-SOURCE e71tk.be:7 НО С УВЕЛИЧЕННЫМ ОБЪЁМОМ ПОД МОДИФИКАТОРЫ
// COMMENT-SOURCE e71tk.be:9 0-е слово: СМ (сохраняется сумматор)
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST e71tk.lst:25 N_GEN 0010 КОМАНДА 0140000000 000000 КОНД
// М41В’3’
// COMMENT-SOURCE e71tk.be:10 1-е слово: РК=3 (режим АУ)
// PROVENANCE lst-data LST-PROVED  OBJECT 0140000000000000
    // TEXT 6 _ _ _ _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST e71tk.lst:26 N_GEN 0011 КОМАНДА 0000000000 000000 КОНД
// (20)В’0’
// COMMENT-SOURCE e71tk.be:11 М32,
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST: no e71tk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST: no e71tk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST: no e71tk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0005, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST: no e71tk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST: no e71tk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST: no e71tk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST: no e71tk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST: no e71tk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST: no e71tk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST: no e71tk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST: no e71tk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0013, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST: no e71tk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0014, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST: no e71tk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0015, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST: no e71tk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST: no e71tk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST: no e71tk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST: no e71tk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0019, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST: no e71tk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST: no e71tk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0021, f);
    // === SECTION: L ===
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST e71tk.lst:32 N_GEN 0017 КОМАНДА 0000000000 000500 L КОНД
// В’500’
// COMMENT-SOURCE e71tk.be:12 М27, М21, М20, М17..М2
// COMMENT-SOURCE e71tk.be:13 (всего 20 слов, заполнены 0)
// COMMENT-SOURCE e71tk.be:15 L – МАКСИМАЛЬНАЯ ДЛИНА СООБЩЕНИЯ ДЛЯ ВЫДАЧИ
// COMMENT-SOURCE e71tk.be:17 максимальная длина сообщения
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000500
    // TEXT _ _ _ _ 1 F
    emit_text_word(TEXT_01, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST e71tk.lst:35 N_GEN 0020 КОМАНДА 0000000000 000000 КОНД
// В’0’
// COMMENT-SOURCE e71tk.be:18 500₈ слов (320 десятичных)
// COMMENT-SOURCE e71tk.be:20 23-е слово ИПЗ: не занимать
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0023, f);
    // === SECTION: ОШШ ===
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST e71tk.lst:43 N_GEN 0028 КОМАНДА 07 22 00117 10117 ОШШ МОДА
// NЕW
// GENERATED/FROM-LST e71tk.lst:44 N_GEN 0029 КОМАНДА 16 35 00000  ПИНО  (М16)
// COMMENT-SOURCE e71tk.be:21 (резерв для выравнивания)
// COMMENT-SOURCE e71tk.be:24 ОШШ – ПРОВЕРКА НОМЕРА ТЕРМИНАЛА ПРИ ОШИБКЕ
// COMMENT-SOURCE e71tk.be:25 ЕСЛИ М16=0 (СТАРЫЙ ОПРОС), ПЕРЕХОД К NEW
// COMMENT-SOURCE e71tk.be:26 ИНАЧЕ – ВЫЗОВ АВОСТА (АВАРИЙНОЕ ЗАВЕРШЕНИЕ)
// COMMENT-SOURCE e71tk.be:28 проверка: если М16=0
// PROVENANCE lst-code LST-PROVED  OBJECT 3620011773500000
    emit_word(W_0024, f);
    // === SECTION: ОШ ===
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST e71tk.lst:45 N_GEN 0030 КОМАНДА 03 044 0015 ОШ УИИ М15(М3)
// GENERATED/FROM-LST e71tk.lst:46 N_GEN 0031 КОМАНДА 16 31 0000 ПВ АВОСТА(М16),
// ВЫЗВАТЬ АВОСТА АВАРИЙНОЕ
// GENERATED/N2 R: +ДИСП70/АВОСТА=003574 +extra 00000
// COMMENT-SOURCE e71tk.be:29 (новый опрос) → переход к NEW
// COMMENT-SOURCE e71tk.be:30 сохранить адрес ИПЗ задачи в М15
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1444001573103574
    emit_word(W_0025, f);
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST e71tk.lst:55 N_GEN 0040 КОМАНДА 03 010 0002 СЧ 2(М3)
// ЕД.ЗАДАЧИ ПОЛЬЗ.
// GENERATED/FROM-LST e71tk.lst:58 N_GEN 0043 КОМАНДА 15 31 0000 ПВ ВШГП(М15)
// GENERATED/N2 R: +ВИСП/ВШГП=017762 +extra 00000
// COMMENT-SOURCE e71tk.be:31 вызвать АВОСТА – аварийное
// COMMENT-SOURCE e71tk.be:32 завершение задачи
// COMMENT-SOURCE e71tk.be:34 ВХД – ВХОД ПОСЛЕ ОПРОСА ТЕРМИНАЛОВ.
// COMMENT-SOURCE e71tk.be:35 ВОССТАНАВЛИВАЕТ ГОТОВНОСТЬ ЗАДАЧИ В ШГП,
// COMMENT-SOURCE e71tk.be:36 ОБНУЛЯЕТ ПРИЗНАК ЗАНЯТОСТИ В 33-М СЛОВЕ ИПЗ
// COMMENT-SOURCE e71tk.be:37 И ПЕРЕДАЁТ УПРАВЛЕНИЕ НА БЛИСКВ.
// COMMENT-SOURCE e71tk.be:39 вход после завершения опроса
// COMMENT-SOURCE e71tk.be:41 , загрузить 2-е слово ИПЗ
// COMMENT-SOURCE e71tk.be:42 (РМР, содержит № задачи)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1410000267117762
    emit_word(W_0026, f);
    // === SECTION: ВХД2 ===
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST e71tk.lst:60 N_GEN 0045 КОМАНДА 07 010 0041 ВХД2 СЧ 33(М7)
// GENERATED/FROM-LST e71tk.lst:61 N_GEN 0046 КОМАНДА 00 012 0103  НТЖ   Е48
// COMMENT-SOURCE e71tk.be:43 установить задачу в шкалу
// COMMENT-SOURCE e71tk.be:44 готовности пользователя (ШГП)
// COMMENT-SOURCE e71tk.be:45 загрузить 33-е слово ИПЗ Э71ТК
// PROVENANCE lst-code LST-PROVED  OBJECT 3410004100120103
    emit_word(W_0027, f);
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST e71tk.lst:63 N_GEN 0048 КОМАНДА 03 013 0041  СЛЦ   33(М3)
// GENERATED/FROM-LST e71tk.lst:64 N_GEN 0049 КОМАНДА 03 000 0041  ЗП    33(М3)
// COMMENT-SOURCE e71tk.be:46 сбросить 48-й разряд (признак
// COMMENT-SOURCE e71tk.be:47 активности модуля)
// COMMENT-SOURCE e71tk.be:48 добавить 33-е слово ИПЗ задачи
// PROVENANCE lst-code LST-PROVED  OBJECT 1413004114000041
    // TEXT Р Р^ Б Р _ Б
    emit_text_word(TEXT_02, f);
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST e71tk.lst:65 N_GEN 0050 КОМАНДА 00 010 0103  СЧ    Е48
// GENERATED/FROM-LST e71tk.lst:66 N_GEN 0051 КОМАНДА 07 000 0041  ЗП    33(М7)
// COMMENT-SOURCE e71tk.be:49 сохранить обновлённое значение
// COMMENT-SOURCE e71tk.be:50 установить 48-й разряд
// PROVENANCE lst-code LST-PROVED  OBJECT 0010010334000041
    emit_word(W_0029, f);
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST e71tk.lst:67 N_GEN 0052 КОМАНДА 00 010 0151  СЧ    Е10
// GENERATED/FROM-LST e71tk.lst:68 N_GEN 0053 КОМАНДА 00 30  0000  ПБ    БЛИСКВ
// GENERATED/N2 R: +ДИСП70/БЛИСКВ=004511 +extra 00000
// COMMENT-SOURCE e71tk.be:51 отметить модуль как активный
// COMMENT-SOURCE e71tk.be:52 загрузить код события Е10
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010015103004511
    emit_word(W_0030, f);
    // --- WORD 0031 @ 010037 ---
// COMMENT-SOURCE e71tk.be:53 исключить нерезидент без
// COMMENT-SOURCE e71tk.be:54 освобождения листов (остаётся
// COMMENT-SOURCE e71tk.be:55 в памяти)
// COMMENT-SOURCE e71tk.be:58 резерв
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0031, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST e71tk.lst:74 N_GEN 0059 КОМАНДА 0000000000 000026 КОНД
// В’26’ 40 ЯЧ.ИПЗ(48-17 Р.Р. РАВНЫ 26 ЯЧ.ИПЗ
// GENERATED/FROM-LST: no e71tk.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000026
    // TEXT _ _ _ _ _ ;
    emit_text_word(TEXT_03, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST e71tk.lst:75 N_GEN 0060 КОМАНДА 4000000000 000000 КОНД
// М47В’1’
// COMMENT-SOURCE e71tk.be:60 константа 47-го разряда
// PROVENANCE lst-data LST-PROVED  OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_04, f);
    // === SECTION: ИС ===
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST e71tk.lst:76 N_GEN 0061 КОМАНДА 0000000000 000000 ИС КОНД
// В’0’
// COMMENT-SOURCE e71tk.be:61 информационное слово (ИС)
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0034, f);
    // === SECTION: МИНУС ===
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST e71tk.lst:77 N_GEN 0062 КОМАНДА 0266337700 000000 МИНУС
// КОНД М40П’-’М32В’146’М24Х’FF’ СТАНД.ПРИГЛ.
// GENERATED/FROM-LST: no e71tk.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0266337700000000
    emit_word(W_0035, f);
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST e71tk.lst:81 N_GEN 0064 КОМАНДА 0000000000 000000 КОНД
// В’0’ 44 ЯЧ.ИПЗ - ИСПОЛЬЗУЕТ ТВ40
// COMMENT-SOURCE e71tk.be:63 , стандартное приглашение "-"
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0036, f);
    // === SECTION: Р ===
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST e71tk.lst:82 N_GEN 0065 КОМАНДА 0000000000 000000 Р КОНД
// В’0’
// COMMENT-SOURCE e71tk.be:65 рабочая ячейка Р
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0037, f);
    // === SECTION: Р1 ===
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST e71tk.lst:83 N_GEN 0066 КОМАНДА 0000000000 000000 Р1 КОНД
// В’0’
// COMMENT-SOURCE e71tk.be:66 рабочая ячейка Р1
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0038, f);
    // === SECTION: О48П34 ===
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST e71tk.lst:84 N_GEN 0067 КОМАНДА 0000077777 777777 О48П34
// КОНД М33В’-1’В’-1’
// COMMENT-SOURCE e71tk.be:67 маска 48-34 разрядов (все 1)
// PROVENANCE lst-data LST-PROVED  OBJECT 0000077777777777
    emit_word(W_0039, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST e71tk.lst:86 N_GEN 0069 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST e71tk.lst:87 N_GEN 0070 КОМАНДА 07 30 00067 10067 ПБ ВЕGIN
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE e71tk.be:69 загрузить маску 77₈
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011017237000067
    emit_word(W_0040, f);
    // === SECTION: БОПТТ ===
    // --- WORD 0041 @ 010051 ---
// COMMENT-SOURCE e71tk.be:70 переход к основной логике
// COMMENT-SOURCE e71tk.be:71 (обработка запроса)
// COMMENT-SOURCE e71tk.be:72 буфер для процедуры ПМВЫД (5 слов)
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0041, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST: no e71tk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0042, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST: no e71tk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0043, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST: no e71tk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0044, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST: no e71tk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0045, f);
    // --- WORD 0046 @ 010056 ---
// COMMENT-SOURCE e71tk.be:73 дополнительные 9 слов
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0046, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST: no e71tk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0047, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST: no e71tk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0048, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST: no e71tk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0049, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST: no e71tk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0050, f);
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST: no e71tk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST: no e71tk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0052, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST: no e71tk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0053, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST: no e71tk.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0054, f);
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST e71tk.lst:92 N_GEN 0075 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST e71tk.lst:94 N_GEN 0077 КОМАНДА 02 010 0102 СЧ Е48-1(М2)
// COMMENT-SOURCE e71tk.be:74 начало основной логики
// COMMENT-SOURCE e71tk.be:75 М2 := код операции из СМ (младшие
// COMMENT-SOURCE e71tk.be:76 разряды)
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000210100102
    // TEXT 2 _ 2 А 0^ I
    emit_text_word(TEXT_05, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST e71tk.lst:95 N_GEN 0078 КОМАНДА 02 23 0000 МОД ТУСП-1(М2)
// GENERATED/FROM-LST e71tk.lst:96 N_GEN 0079 КОМАНДА 03 24 00000  УИА   (М3)
// GENERATED/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE e71tk.be:77 маска бита терминала
// COMMENT-SOURCE e71tk.be:78 адрес ИПЗ задачи из таблицы ТУСП
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1230222216400000
    // TEXT Й 4^ (^ Ы _ _
    emit_text_word(TEXT_06, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST e71tk.lst:97 N_GEN 0080 КОМАНДА 03 000 0002  ЗП    2(М3)
// GENERATED/FROM-LST e71tk.lst:99 N_GEN 0082 КОМАНДА 03 23 00010  МОД   8(М3)
// COMMENT-SOURCE e71tk.be:79 М3 := адрес ИПЗ задачи
// COMMENT-SOURCE e71tk.be:80 сохранить единицу задачи в 2-м
// COMMENT-SOURCE e71tk.be:81 слове ИПЗ (РМР)
// PROVENANCE lst-code LST-PROVED  OBJECT 1400000216300010
    // TEXT Р _ 2 Щ 0^ 8
    emit_text_word(TEXT_07, f);
    // === SECTION: УИА (М ===
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST e71tk.lst:100 N_GEN 0083 КОМАНДА 04 24 00000 УИА (М4) М4:=
// <М16> , М4 := СОХРАН ННОЕ ЗНАЧЕНИЕ М16
// GENERATED/FROM-LST e71tk.lst:101 N_GEN 0084 КОМАНДА 07 22 00105 10105 МОДА
// АИС
// COMMENT-SOURCE e71tk.be:82 загрузить 8-е слово ИПЗ (М16)
// COMMENT-SOURCE e71tk.be:83 М4 := сохранённое значение М16
// PROVENANCE lst-code LST-PROVED  OBJECT 2240000036200105
    emit_word(W_0058, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST e71tk.lst:102 N_GEN 0085 КОМАНДА 04 35 00000 ПИНО (М4)
// <М16> ≠ 0 , ЕСЛИ М16 НЕ 0 ПРОДОЛЖИТЬ СЛЖИ Ь
// COMMENT-SOURCE e71tk.be:84 адрес таблицы информационных слов
// COMMENT-SOURCE e71tk.be:85 если М16 не 0 → продолжить с
// COMMENT-SOURCE e71tk.be:86 обработки инф. слов (АИС)
// PROVENANCE lst-code LST-PROVED  OBJECT 2350000002200000
    // TEXT ⩽ 0^ _ 9 _ _
    emit_text_word(TEXT_08, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST e71tk.lst:105 N_GEN 0087 КОМАНДА 00 24 02003 ОПРПОД УИА
// ’2003’ О П Р О С П О Д К Л Ю Ч Е Н И Я
// GENERATED/FROM-LST e71tk.lst:107 N_GEN 0089 КОМАНДА 03 010 0066 СЧ ЯЧОПР(М3)
// COMMENT-SOURCE e71tk.be:88 , блокировка прерываний
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200314100066
    // TEXT + 4 3 Р 0^ Ц
    emit_text_word(TEXT_09, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST e71tk.lst:108 N_GEN 0090 КОМАНДА 00 011 0130  И     ЕОПР
// GENERATED/FROM-LST e71tk.lst:109 N_GEN 0091 КОМАНДА 07 27 00112 10112 ПЕ
// ОПРП2 ЕСТЬ ПРИЗНАК ’NЕW’
// COMMENT-SOURCE e71tk.be:89 загрузить ячейку опроса (66-е сл.)
// COMMENT-SOURCE e71tk.be:90 проверить признак "NEW" (E27)
// PROVENANCE lst-code LST-PROVED  OBJECT 0011013036700112
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST e71tk.lst:111 N_GEN 0093 КОМАНДА 03 010 0000 ОПРП1 СЧ
// ТЕРЕЗА(М3) СТАРЫЙ ОПРОС
// GENERATED/FROM-LST e71tk.lst:113 N_GEN 0095 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 L: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е24П1=002650 +extra 10000
// COMMENT-SOURCE e71tk.be:92 , если есть – переход к новому опросу
// COMMENT-SOURCE e71tk.be:94 , загрузить шкалу терминалов задачи
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1410007500112650
    // TEXT Р 0^ Ю _ =^ И^
    emit_text_word(TEXT_10, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST e71tk.lst:114 N_GEN 0096 КОМАНДА 17 24 00107 УИА
// ’107’(М17)
// GENERATED/FROM-LST e71tk.lst:115 N_GEN 0097 КОМАНДА 07 27 00031 10031 ПЕ ОШ N
// ТЕРМИНАЛА > 24
// COMMENT-SOURCE e71tk.be:95 маска 24-1 разрядов (все терминалы)
// COMMENT-SOURCE e71tk.be:96 код ошибки 107
// PROVENANCE lst-code LST-PROVED  OBJECT 7640010736700031
    emit_word(W_0063, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST e71tk.lst:117 N_GEN 0099 КОМАНДА 03 010 0000 СЧ ТЕРЕЗА(М3)
// GENERATED/FROM-LST e71tk.lst:118 N_GEN 0100 КОМАНДА 00 011 0000 И ШКВИД
// 48-25РР. - ТЕРМИНАЛЫ, 24-1 - ВИДЕОТОНЫ
// GENERATED/N2 L: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// GENERATED/N2 R: +МОТТ/ШКАЛ=077206 +extra 10000
// COMMENT-SOURCE e71tk.be:98 , если номер терминала >24 → ошибка
// COMMENT-SOURCE e71tk.be:99 загрузить шкалу ещё раз
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1410007501117206
    // TEXT Р 0^ Ю 4 >^ 6^
    emit_text_word(TEXT_11, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST e71tk.lst:120 N_GEN 0102 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST e71tk.lst:122 N_GEN 0104 КОМАНДА 03 015 0000 ИЛИ
// ТЕРЕЗА(М3)
// GENERATED/N2 R: +ДИСП70/ТЕРЕЗА=000075 +extra 50000
// COMMENT-SOURCE e71tk.be:100 24-1 - ВИДЕОТОНЫ
// COMMENT-SOURCE e71tk.be:101 , выделить только видеотоны (ШКВИД)
// COMMENT-SOURCE e71tk.be:102 сдвинуть вправо на 24 (оставить
// COMMENT-SOURCE e71tk.be:103 только видеотоны)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036013014150075
    emit_word(W_0065, f);
    // === SECTION: ОПРП3 ===
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST e71tk.lst:124 N_GEN 0106 КОМАНДА 03 000 0000 ОПРП3 ЗП (М3)
// GENERATED/FROM-LST e71tk.lst:125 N_GEN 0107 КОМАНДА 07 30 00032 10032 ПБ ВХД
// COMMENT-SOURCE e71tk.be:104 объединить с исходной шкалой
// COMMENT-SOURCE e71tk.be:105 (получаем только не-видеотоны)
// COMMENT-SOURCE e71tk.be:106 сохранить в 0-е слово ИПЗ (СМ)
// PROVENANCE lst-code LST-PROVED  OBJECT 1400000037000032
    // TEXT Р _ _ ␤ _ ‘
    emit_text_word(TEXT_12, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST e71tk.lst:127 N_GEN 0109 КОМАНДА 04 25 00001 ОЧИС1 СЛИА
// 1(М4)
// GENERATED/FROM-LST e71tk.lst:129 N_GEN 0111 КОМАНДА 07 010 0042 10042 СЧ ИС
// COMMENT-SOURCE e71tk.be:107 вернуться к завершению опроса
// COMMENT-SOURCE e71tk.be:109 обработали очередное инф. слово
// COMMENT-SOURCE e71tk.be:110 (увеличить М4 на 1)
// PROVENANCE lst-code LST-PROVED  OBJECT 2250000134100042
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST e71tk.lst:130 N_GEN 0112 КОМАНДА 00 011 0140  И     Е19
// GENERATED/FROM-LST e71tk.lst:132 N_GEN 0114 КОМАНДА 07 27 00074 10074 ПЕ
// ОПРПОД ОНО ПОСЛЕДНЕЕ
// COMMENT-SOURCE e71tk.be:111 загрузить информационное слово
// COMMENT-SOURCE e71tk.be:112 проверить 19-й разряд (признак
// COMMENT-SOURCE e71tk.be:113 "последнее инф. слово"?)
// PROVENANCE lst-code LST-PROVED  OBJECT 0011014036700074
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST e71tk.lst:134 N_GEN 0116 КОМАНДА 17 24 00071 АИС УИА
// 57(М17) М17:= N ПРИЧИНЫ
// GENERATED/FROM-LST e71tk.lst:136 N_GEN 0118 КОМАНДА 04 044 0014 УИИ М14(М4)
// COMMENT-SOURCE e71tk.be:115 если установлен → возврат к опросу
// COMMENT-SOURCE e71tk.be:117 код ошибки 57 (нарушение защиты)
// PROVENANCE lst-code LST-PROVED  OBJECT 7640007120440014
    emit_word(W_0069, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST e71tk.lst:137 N_GEN 0119 КОМАНДА 07 22 00231 10231 МОДА
// ПМ2
// GENERATED/FROM-LST e71tk.lst:138 N_GEN 0120 КОМАНДА 05 31 00000 ПВ (М5)
// ПРОВЕРКА НА ЧУЖОЙ ЛИСТ
// COMMENT-SOURCE e71tk.be:118 сохранить текущий адрес инф. слова
// COMMENT-SOURCE e71tk.be:119 адрес процедуры проверки (ПМ2)
// PROVENANCE lst-code LST-PROVED  OBJECT 3620023127100000
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST e71tk.lst:140 N_GEN 0122 КОМАНДА 07 000 0042 10042 ЗП ИС
// GENERATED/FROM-LST e71tk.lst:141 N_GEN 0123 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// COMMENT-SOURCE e71tk.be:121 вызов проверки принадлежности листа
// COMMENT-SOURCE e71tk.be:122 сохранить результат (инф. слово)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400004200120163
    emit_word(W_0071, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST e71tk.lst:142 N_GEN 0124 КОМАНДА 07 27 00113 10113 ПЕ АИС1
// НЕ УСТАНОВКА ПРИЗНАКА ’NЕW’
// GENERATED/FROM-LST e71tk.lst:147 N_GEN 0127 КОМАНДА 00 010 0130  СЧ    ЕОПР
// COMMENT-SOURCE e71tk.be:123 инвертировать все разряды
// COMMENT-SOURCE e71tk.be:125 если результат не все 1 → АИС1
// COMMENT-SOURCE e71tk.be:126 УИА ’2003’
// PROVENANCE lst-code LST-PROVED  OBJECT 3670011300100130
    emit_word(W_0072, f);
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST e71tk.lst:148 N_GEN 0128 КОМАНДА 03 015 0066 ИЛИ ЯЧОПР(М3)
// GENERATED/FROM-LST e71tk.lst:149 N_GEN 0129 КОМАНДА 03 000 0066 ЗП ЯЧОПР(М3)
// COMMENT-SOURCE e71tk.be:127 загрузить бит "новый опрос" (Е27)
// COMMENT-SOURCE e71tk.be:128 добавить к ячейке опроса задачи
// PROVENANCE lst-code LST-PROVED  OBJECT 1415006614000066
    // TEXT Р ∨^ Ц Р _ Ц
    emit_text_word(TEXT_13, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST e71tk.lst:150 N_GEN 0130 КОМАНДА 03 010 0000 ОПРП2 СЧ
// ТЕРЕЗА(М3) НОВЫЙ ОПРОС
// GENERATED/FROM-LST e71tk.lst:152 N_GEN 0132 КОМАНДА 07 30 00102 10102 ПБ
// ОПРП3
// GENERATED/N2 L: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// COMMENT-SOURCE e71tk.be:129 установить признак "NEW"
// COMMENT-SOURCE e71tk.be:131 загрузить шкалу терминалов задачи
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1410007537000102
    // TEXT Р 0^ Ю ␤ _ I
    emit_text_word(TEXT_14, f);
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST e71tk.lst:154 N_GEN 0134 КОМАНДА 00 011 0110 АИС1 И Е43
// GENERATED/FROM-LST e71tk.lst:156 N_GEN 0136 КОМАНДА 07 27 00160 10160 ПЕ
// НЕОПР ВЫДАЧА ИЛИ ПРИЕМ
// COMMENT-SOURCE e71tk.be:132 переход к общей обработке опроса
// COMMENT-SOURCE e71tk.be:133 (формирование СМ и возврат ВХД)
// COMMENT-SOURCE e71tk.be:134 проверить 43-й разряд (признак
// COMMENT-SOURCE e71tk.be:135 "выдача или приём"?)
// PROVENANCE lst-code LST-PROVED  OBJECT 0011011036700160
    emit_word(W_0075, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST e71tk.lst:161 N_GEN 0141 КОМАНДА 03 010 0066 СЧ ЯЧОПР(М3)
// GENERATED/FROM-LST e71tk.lst:162 N_GEN 0142 КОМАНДА 00 011 0130  И     ЕОПР
// COMMENT-SOURCE e71tk.be:137 если установлен → спецобработка в/в
// COMMENT-SOURCE e71tk.be:139 ОПРОС ИЛИ ОТКАЗ. СТАРЫЙ ИЛИ НОВЫЙ *
// COMMENT-SOURCE e71tk.be:141 загрузить ячейку опроса задачи
// PROVENANCE lst-code LST-PROVED  OBJECT 1410006600110130
    // TEXT Р 0^ Ц _ ⏨^ |
    emit_text_word(TEXT_15, f);
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST e71tk.lst:163 N_GEN 0143 КОМАНДА 07 26 00120 10120 ПО ОLD
// СТАРЫЙ: <М5> = 0
// GENERATED/FROM-LST e71tk.lst:165 N_GEN 0145 КОМАНДА 05 24 00000 УИА (М5)
// НОВЫЙ: М5 := 0
// COMMENT-SOURCE e71tk.be:142 проверить признак "NEW"
// COMMENT-SOURCE e71tk.be:144 если не NEW → старый опрос (М5=0)
// PROVENANCE lst-code LST-PROVED  OBJECT 3660012026400000
    emit_word(W_0077, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST e71tk.lst:167 N_GEN 0147 КОМАНДА 16 24 77764 УИА -12(М16)
// GENERATED/FROM-LST e71tk.lst:169 N_GEN 0149 КОМАНДА 07 30 00162 10162 ПБ
// ПКОРР
// COMMENT-SOURCE e71tk.be:146 иначе новый опрос: тоже М5=0
// COMMENT-SOURCE e71tk.be:147 М16 := -12 (счётчик для цикла
// COMMENT-SOURCE e71tk.be:148 обработки нового опроса)
// PROVENANCE lst-code LST-PROVED  OBJECT 7247776437000162
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST e71tk.lst:171 N_GEN 0151 КОМАНДА 00 010 0000 NЕW СЧ ВСЕЕД
// ОПРАШИВАЮТСЯ ВСЕ ПОДКЛЮЧЕННЫЕ
// GENERATED/FROM-LST e71tk.lst:173 N_GEN 0153 КОМАНДА 07 30 00121 10121 ПБ ФОМА
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// COMMENT-SOURCE e71tk.be:149 переход к проверке корректности
// COMMENT-SOURCE e71tk.be:150 (ПКОРР)
// COMMENT-SOURCE e71tk.be:152 загрузить все 1 (полная маска)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010016337000121
    emit_word(W_0079, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST e71tk.lst:174 N_GEN 0154 КОМАНДА 07 010 0042 10042 ОLD СЧ
// ИС ВЫДЕЛЕНИЕ ОПРАШИВАЕМЫХ ИЗ ИС
// GENERATED/FROM-LST e71tk.lst:176 N_GEN 0156 КОМАНДА 00 036 0050  СДА   64-24
// COMMENT-SOURCE e71tk.be:153 переход к формированию маски опроса
// COMMENT-SOURCE e71tk.be:155 загрузить информационное слово
// PROVENANCE lst-code LST-PROVED  OBJECT 3410004200360050
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST e71tk.lst:178 N_GEN 0158 КОМАНДА 07 000 0046 10046 ФОМА ЗП
// Р1 МАСКА ОПРОСА ГОТОВА
// GENERATED/FROM-LST e71tk.lst:180 N_GEN 0160 КОМАНДА 00 24 02003 УИА ’2003’ У
// С Т. Б Л П Р
// COMMENT-SOURCE e71tk.be:156 сдвинуть влево на 24 (выделить
// COMMENT-SOURCE e71tk.be:157 маску опрашиваемых терминалов)
// COMMENT-SOURCE e71tk.be:159 сохранить маску опроса в Р1
// PROVENANCE lst-code LST-PROVED  OBJECT 3400004602402003
    emit_word(W_0081, f);
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST e71tk.lst:182 N_GEN 0162 КОМАНДА 03 010 0000 СЧ ТЕРЕЗА(М3)
// GENERATED/FROM-LST e71tk.lst:183 N_GEN 0163 КОМАНДА 00 011 0000  И     ШКЭ71
// GENERATED/N2 L: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// GENERATED/N2 R: +МОТТ/ШКЭ71=077005 +extra 10000
// COMMENT-SOURCE e71tk.be:161 блокировка прерываний
// COMMENT-SOURCE e71tk.be:162 загрузить шкалу терминалов задачи
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1410007501117005
    emit_word(W_0082, f);
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST e71tk.lst:184 N_GEN 0164 КОМАНДА 07 011 0046 10046 И Р1
// GENERATED/FROM-LST e71tk.lst:185 N_GEN 0165 КОМАНДА 03 000 0000 ЗП (М3)
// РАБОТАЮЩИЕ -> СМ
// COMMENT-SOURCE e71tk.be:163 занятые под Э71
// COMMENT-SOURCE e71tk.be:164 из них – только опрашиваемые
// PROVENANCE lst-code LST-PROVED  OBJECT 3411004614000000
    emit_word(W_0083, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST e71tk.lst:187 N_GEN 0167 КОМАНДА 03 012 0000 НТЖ
// ТЕРЕЗА(М3)
// GENERATED/FROM-LST e71tk.lst:188 N_GEN 0168 КОМАНДА 07 011 0046 10046 И Р1
// GENERATED/N2 L: +ДИСП70/ТЕРЕЗА=000075 +extra 20000
// COMMENT-SOURCE e71tk.be:166 сохранить работающие в 0-е слово ИПЗ
// COMMENT-SOURCE e71tk.be:167 сбросить работающие из шкалы
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1412007534110046
    emit_word(W_0084, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST e71tk.lst:190 N_GEN 0170 КОМАНДА 07 000 0045 10045 ЗП Р
// ШКАЛА ОПРОСА ГОТОВА
// GENERATED/FROM-LST e71tk.lst:192 N_GEN 0172 КОМАНДА 07 010 0042 10042 СЧ ИС
// COMMENT-SOURCE e71tk.be:168 оставить только опрашиваемые,
// COMMENT-SOURCE e71tk.be:169 но не работающие
// COMMENT-SOURCE e71tk.be:171 сохранить шкалу готовых к опросу в Р
// PROVENANCE lst-code LST-PROVED  OBJECT 3400004534100042
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST e71tk.lst:193 N_GEN 0173 КОМАНДА 00 011 0131  И     Е26
// GENERATED/FROM-LST e71tk.lst:194 N_GEN 0174 КОМАНДА 07 27 00363 10363 ПЕ
// ОТКАЗ ОТКАЗ ОТ ТЕРМИНАЛОВ
// COMMENT-SOURCE e71tk.be:172 загрузить инф. слово
// COMMENT-SOURCE e71tk.be:173 проверить бит Е26 (отказ?)
// PROVENANCE lst-code LST-PROVED  OBJECT 0011013136700363
    emit_word(W_0086, f);
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST e71tk.lst:196 N_GEN 0176 КОМАНДА 07 22 00137 10137 МОДА
// ОПОР3
// GENERATED/FROM-LST e71tk.lst:197 N_GEN 0177 КОМАНДА 13 24 00000 УИА (М13)
// М13:= ОПОР3
// COMMENT-SOURCE e71tk.be:175 если установлен → отказ
// COMMENT-SOURCE e71tk.be:176 адрес обработчика опроса (ОПОР3)
// PROVENANCE lst-code LST-PROVED  OBJECT 3620013756400000
    emit_word(W_0087, f);
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST e71tk.lst:198 N_GEN 0178 КОМАНДА 07 22 00155 10155 МОДА
// ОПОР4
// GENERATED/FROM-LST e71tk.lst:199 N_GEN 0179 КОМАНДА 14 24 00000 УИА (М14)
// М14:= ОПОР4
// COMMENT-SOURCE e71tk.be:178 адрес завершения опроса (ОПОР4)
// PROVENANCE lst-code LST-PROVED  OBJECT 3620015562400000
    emit_word(W_0088, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST e71tk.lst:200 N_GEN 0180 КОМАНДА 07 010 0042 10042 СЧ ИС
// GENERATED/FROM-LST e71tk.lst:201 N_GEN 0181 КОМАНДА 00 011 0132  И     Е25
// COMMENT-SOURCE e71tk.be:180 загрузить инф. слово
// PROVENANCE lst-code LST-PROVED  OBJECT 3410004200110132
    emit_word(W_0089, f);
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST e71tk.lst:202 N_GEN 0182 КОМАНДА 07 26 00133 10133 ПО
// ОПОР2 ОПРОС ’БЕЗ ПРОВАЛА’
// GENERATED/FROM-LST e71tk.lst:204 N_GEN 0184 КОМАНДА 14 25 77777 СЛИА
// ОПОР3Б-ОПОР4(М14)
// COMMENT-SOURCE e71tk.be:181 проверить бит Е25 (провал?)
// COMMENT-SOURCE e71tk.be:183 если 0 → опрос без провала
// PROVENANCE lst-code LST-PROVED  OBJECT 3660013362577777
    emit_word(W_0090, f);
    // === SECTION: ОПОР2 ===
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST e71tk.lst:206 N_GEN 0186 КОМАНДА 07 010 0045 10045 ОПОР2
// СЧ Р
// GENERATED/FROM-LST e71tk.lst:207 N_GEN 0187 КОМАНДА 14 26 00000 ПО (М14)
// ОПРОСИЛИ ВСЕХ
// COMMENT-SOURCE e71tk.be:184 иначе скорректировать М14:
// COMMENT-SOURCE e71tk.be:185 М14 := ОПОР3Б (опрос с провалом)
// COMMENT-SOURCE e71tk.be:186 загрузить шкалу готовых к опросу
// PROVENANCE lst-code LST-PROVED  OBJECT 3410004562600000
    emit_word(W_0091, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST e71tk.lst:212 N_GEN 0190 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST e71tk.lst:213 N_GEN 0191 КОМАНДА 00 040 0002 УИ М2 М2:= N
// ТЕРМИНАЛА
// COMMENT-SOURCE e71tk.be:188 если пусто → все опрошены (переход
// COMMENT-SOURCE e71tk.be:189 по М14: ОПОР4 или ОПОР3Б)
// COMMENT-SOURCE e71tk.be:190 найти старший бит в шкале
// PROVENANCE lst-code LST-PROVED  OBJECT 0023000000400002
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST e71tk.lst:215 N_GEN 0193 КОМАНДА 07 010 0045 10045 СЧ Р
// GENERATED/FROM-LST e71tk.lst:216 N_GEN 0194 КОМАНДА 02 012 0102 НТЖ Е48-1(М2)
// ГАШЕНИЕ В ШКАЛЕ ОПРОСА
// COMMENT-SOURCE e71tk.be:192 М2 := номер очередного терминала
// COMMENT-SOURCE e71tk.be:193 сбросить бит терминала в шкале
// PROVENANCE lst-code LST-PROVED  OBJECT 3410004510120102
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST e71tk.lst:217 N_GEN 0195 КОМАНДА 07 000 0045 10045 ЗП Р
// GENERATED/FROM-LST e71tk.lst:218 N_GEN 0196 КОМАНДА 13 30 00000  ПБ    (М13)
// COMMENT-SOURCE e71tk.be:195 обновить шкалу опроса
// PROVENANCE lst-code LST-PROVED  OBJECT 3400004557000000
    emit_word(W_0094, f);
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST e71tk.lst:220 N_GEN 0198 КОМАНДА 02 010 0000 ОПОР3 СЧ
// ТСЛ-1(М2) ПРОСМОТР ТСЛ
// GENERATED/FROM-LST e71tk.lst:223 N_GEN 0201 КОМАНДА 00 011 0000  И     КОТ
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// GENERATED/N2 R: +МОТТ/КОТ=076767 +extra 10000
// COMMENT-SOURCE e71tk.be:196 переход к обработчику (ОПОР3 или
// COMMENT-SOURCE e71tk.be:197 ОПОР3Б в зависимости от М13)
// COMMENT-SOURCE e71tk.be:199 загрузить ТСЛ терминала (ТСЛ-1
// COMMENT-SOURCE e71tk.be:200 т.к. нумерация с 1)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1010236401116767
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST e71tk.lst:224 N_GEN 0202 КОМАНДА 07 26 00133 10133 ПО
// ОПОР2 НЕТ КОДА ОТВЕТА
// GENERATED/FROM-LST e71tk.lst:226 N_GEN 0204 КОМАНДА 02 012 0000 НТЖ ТСЛ-1(М2)
// GENERATED/N2 R: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 20000
// COMMENT-SOURCE e71tk.be:201 проверить поле "код ответа"
// COMMENT-SOURCE e71tk.be:203 если 0 → код не готов, вернуться
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660013310122364
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST e71tk.lst:227 N_GEN 0205 КОМАНДА 02 000 0000 ЗП ТСЛ-1(М2)
// GENERATED/FROM-LST e71tk.lst:228 N_GEN 0206 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// COMMENT-SOURCE e71tk.be:204 сбросить код ответа в ТСЛ
// COMMENT-SOURCE e71tk.be:205 обновить ТСЛ (очистить КОТ)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1000236400310100
    emit_word(W_0097, f);
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST e71tk.lst:229 N_GEN 0207 КОМАНДА 07 22 00145 10145 МОДА
// ОПОР3А
// GENERATED/FROM-LST e71tk.lst:230 N_GEN 0208 КОМАНДА 05 34 00000 ПИО (М5) NЕW
// COMMENT-SOURCE e71tk.be:206 извлечь сброшенный код из РМР
// COMMENT-SOURCE e71tk.be:207 адрес для нового опроса
// PROVENANCE lst-code LST-PROVED  OBJECT 3620014527400000
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST e71tk.lst:231 N_GEN 0209 КОМАНДА 00 036 0044  СДА   64-28
// GENERATED/FROM-LST e71tk.lst:233 N_GEN 0211 КОМАНДА 00 021 0000 РЗБ Е48Е24
// ОТВЕТ ПО СТАРОМУ
// GENERATED/N2 R: +МОТТ/Е48Е24=076766 +extra 10000
// COMMENT-SOURCE e71tk.be:208 если М5=0 → новый опрос
// COMMENT-SOURCE e71tk.be:209 иначе старый: сдвинуть для
// COMMENT-SOURCE e71tk.be:210 размещения в старом формате
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036004401216766
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST e71tk.lst:235 N_GEN 0213 КОМАНДА 02 036 0077 СДА 64-1(М2)
// GENERATED/FROM-LST e71tk.lst:236 N_GEN 0214 КОМАНДА 07 30 00154 10154 ПБ
// ОПОР3Б
// COMMENT-SOURCE e71tk.be:212 разобрать по маске 48-24
// COMMENT-SOURCE e71tk.be:213 сдвинуть по номеру терминала
// PROVENANCE lst-code LST-PROVED  OBJECT 1036007737000154
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST e71tk.lst:237 N_GEN 0215 КОМАНДА 00 036 0072 ОПОР3А СДА
// 64-6 ОТВЕТ ПО НОВОМУ
// GENERATED/FROM-LST e71tk.lst:239 N_GEN 0217 КОМАНДА 03 000 0000 ЗП (М3) 48-46
// - ТИП.25-26 - КОТ.1-15 - НОМЕР
// COMMENT-SOURCE e71tk.be:214 переход к сохранению ответа
// COMMENT-SOURCE e71tk.be:216 новый: сдвинуть на 6 разрядов
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007214000000
    emit_word(W_0101, f);
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST e71tk.lst:241 N_GEN 0219 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST e71tk.lst:242 N_GEN 0220 КОМАНДА 03 015 0000  ИЛИ   (М3)
// COMMENT-SOURCE e71tk.be:218 записать в 0-е слово ИПЗ
// COMMENT-SOURCE e71tk.be:219 загрузить номер терминала
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000214150000
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST e71tk.lst:243 N_GEN 0221 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST e71tk.lst:244 N_GEN 0222 КОМАНДА 02 010 0000 СЧ ТСЛ-1(М2)
// GENERATED/N2 R: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// COMMENT-SOURCE e71tk.be:220 добавить к ответу
// COMMENT-SOURCE e71tk.be:221 обновить
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1400000010102364
    emit_word(W_0103, f);
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST e71tk.lst:245 N_GEN 0223 КОМАНДА 00 036 0000  СДА   64+АТ
// GENERATED/FROM-LST e71tk.lst:246 N_GEN 0224 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/N2 L: +literal 00100 +СОСТАВ/АТ=000050 +extra 60000
// COMMENT-SOURCE e71tk.be:222 загрузить ТСЛ
// COMMENT-SOURCE e71tk.be:223 выделить физический номер линии
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036015000360061
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST e71tk.lst:247 N_GEN 0225 КОМАНДА 03 015 0000 ИЛИ (М3)
// 21-16 - ФИЗ.N ТЕРМИНАЛА
// GENERATED/FROM-LST e71tk.lst:249 N_GEN 0227 КОМАНДА 03 000 0000  ЗП    (М3)
// COMMENT-SOURCE e71tk.be:224 сдвинуть в позицию 21-16
// COMMENT-SOURCE e71tk.be:226 добавить к ответу
// PROVENANCE lst-code LST-PROVED  OBJECT 1415000014000000
    emit_word(W_0105, f);
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST e71tk.lst:250 N_GEN 0228 КОМАНДА 02 010 0000 СЧ ТСЛ-1(М2)
// GENERATED/FROM-LST e71tk.lst:251 N_GEN 0229 КОМАНДА 00 011 0000  И     Q
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е18П16=000222 +extra 10000
// COMMENT-SOURCE e71tk.be:227 обновить
// COMMENT-SOURCE e71tk.be:228 загрузить ТСЛ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1010236400110222
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST e71tk.lst:252 N_GEN 0230 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/FROM-LST e71tk.lst:253 N_GEN 0231 КОМАНДА 03 015 0000  ИЛИ   (М3)
// COMMENT-SOURCE e71tk.be:229 выделить поле Q
// COMMENT-SOURCE e71tk.be:230 сдвинуть в старшие разряды (48-43)
// PROVENANCE lst-code LST-PROVED  OBJECT 0036004214150000
    emit_word(W_0107, f);
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST e71tk.lst:254 N_GEN 0232 КОМАНДА 03 000 0000 ОПОР3Б ЗП
// (М3) КОД ОТВЕТА -> СМ
// GENERATED/FROM-LST e71tk.lst:256 N_GEN 0234 КОМАНДА 07 30 00032 10032 ПБ ВХД
// COMMENT-SOURCE e71tk.be:231 добавить к ответу
// COMMENT-SOURCE e71tk.be:233 сохранить полный ответ в СМ
// PROVENANCE lst-code LST-PROVED  OBJECT 1400000037000032
    emit_word(W_0108, f);
    // === SECTION: ОПОР4 ===
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST e71tk.lst:257 N_GEN 0235 КОМАНДА 03 010 0000 ОПОР4 СЧ (М3)
// GENERATED/FROM-LST e71tk.lst:258 N_GEN 0236 КОМАНДА 07 26 00032 10032 ПО ВХД
// НЕТ РАБОТАЮЩИХ И НЕ НОВЫЙ ОТЛАДЧИК
// COMMENT-SOURCE e71tk.be:234 вернуться к завершению опроса
// COMMENT-SOURCE e71tk.be:235 загрузить 0-е слово ИПЗ (СМ)
// PROVENANCE lst-code LST-PROVED  OBJECT 1410000036600032
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST e71tk.lst:260 N_GEN 0238 КОМАНДА 03 010 0066 СЧ ЯЧОК(М3)
// GENERATED/FROM-LST e71tk.lst:261 N_GEN 0239 КОМАНДА 00 015 0127  ИЛИ   ЕОК
// COMMENT-SOURCE e71tk.be:237 если 0 → нет активных терминалов
// COMMENT-SOURCE e71tk.be:238 загрузить ячейку закрытия (66-е сл.)
// PROVENANCE lst-code LST-PROVED  OBJECT 1410006600150127
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST e71tk.lst:262 N_GEN 0240 КОМАНДА 03 000 0066 ЗП ЯЧОК(М3)
// GENERATED/FROM-LST e71tk.lst:263 N_GEN 0241 КОМАНДА 07 30 00033 10033 ПБ ВХД2
// ЗАДАЧУ Н Е О Т К Р Ы В А Е М
// COMMENT-SOURCE e71tk.be:239 установить признак закрытия задачи
// COMMENT-SOURCE e71tk.be:240 обновить
// PROVENANCE lst-code LST-PROVED  OBJECT 1400006637000033
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST e71tk.lst:266 N_GEN 0244 КОМАНДА 07 010 0042 10042 НЕОПР
// СЧ ИС
// GENERATED/FROM-LST e71tk.lst:269 N_GEN 0247 КОМАНДА 00 011 0107  И     Е44
// COMMENT-SOURCE e71tk.be:242 переход к ВХД2 (завершение с
// COMMENT-SOURCE e71tk.be:243 закрытием задачи)
// COMMENT-SOURCE e71tk.be:244 загрузить информационное слово
// COMMENT-SOURCE e71tk.be:245 (разряды с 24-го содержат адрес
// COMMENT-SOURCE e71tk.be:246 массива или признак операции)
// PROVENANCE lst-code LST-PROVED  OBJECT 3410004200110107
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST e71tk.lst:271 N_GEN 0249 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST e71tk.lst:272 N_GEN 0250 КОМАНДА 07 27 00207 10207 ПЕ ПМ
// COMMENT-SOURCE e71tk.be:247 проверить 44-й разряд (признак
// COMMENT-SOURCE e71tk.be:248 выдачи на операторский терминал)
// COMMENT-SOURCE e71tk.be:249 М16 := 0 (сбросить)
// PROVENANCE lst-code LST-PROVED  OBJECT 7240000036700207
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST e71tk.lst:276 N_GEN 0252 КОМАНДА 17 24 00107 ПКОРР УИА
// ’107’(М17)
// GENERATED/FROM-LST e71tk.lst:278 N_GEN 0254 КОМАНДА 07 010 0042 10042 СЧ ИС
// М2:= N ТЕРМИНАЛА
// COMMENT-SOURCE e71tk.be:250 если бит 44 установлен → выдача
// COMMENT-SOURCE e71tk.be:251 на операторский терминал (ПМ)
// COMMENT-SOURCE e71tk.be:252 код ошибки 107 (некорректный номер
// COMMENT-SOURCE e71tk.be:253 терминала)
// PROVENANCE lst-code LST-PROVED  OBJECT 7640010734100042
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST e71tk.lst:280 N_GEN 0256 КОМАНДА 16 036 0114 СДА
// 64+12(М16)
// GENERATED/FROM-LST e71tk.lst:282 N_GEN 0258 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE e71tk.be:255 загрузить инф. слово
// COMMENT-SOURCE e71tk.be:256 сдвинуть вправо на 12+М16 (выделить
// COMMENT-SOURCE e71tk.be:257 номер терминала из инф. слова)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7036011400110172
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST e71tk.lst:283 N_GEN 0259 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST e71tk.lst:284 N_GEN 0260 КОМАНДА 07 26 00030 10030 ПО ОШШ
// N ТЕРМИНАЛА = 0
// COMMENT-SOURCE e71tk.be:258 оставить 6 бит
// COMMENT-SOURCE e71tk.be:259 М2 := номер терминала (0-47)
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000236600030
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST e71tk.lst:287 N_GEN 0263 КОМАНДА 00 006 0000  ВЧОБ  П60
// GENERATED/FROM-LST e71tk.lst:288 N_GEN 0264 КОМАНДА 07 27 00031 10031 ПЕ ОШ
// GENERATED/N2 L: +ДИСП70/П60=000531 +extra 60000
// COMMENT-SOURCE e71tk.be:261 если 0 → ошибка (недопустимый
// COMMENT-SOURCE e71tk.be:262 номер терминала)
// COMMENT-SOURCE e71tk.be:263 не превышает ли 48 (60₈)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0006053136700031
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST e71tk.lst:289 N_GEN 0265 КОМАНДА 00 010 0000  СЧ    ШКАС
// GENERATED/FROM-LST e71tk.lst:290 N_GEN 0266 КОМАНДА 00 015 0000  ИЛИ   ШКУСТР
// GENERATED/N2 L: +МОТТ/ШКАС=077023 +extra 00000
// GENERATED/N2 R: +МОТТ/ШКУСТР=077027 +extra 50000
// COMMENT-SOURCE e71tk.be:264 если больше → ошибка
// COMMENT-SOURCE e71tk.be:265 проверить шкалу АС-терминалов
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110702301157027
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST e71tk.lst:291 N_GEN 0267 КОМАНДА 02 011 0102 И Е48-1(М2),
// ВЫДЕЛИТЬ БИТ ДАННОГО ТЕРМИНАЛА
// GENERATED/FROM-LST e71tk.lst:292 N_GEN 0268 КОМАНДА 07 26 00031 10031 ПО ОШ
// COMMENT-SOURCE e71tk.be:266 добавить прямые терминалы
// COMMENT-SOURCE e71tk.be:267 выделить бит данного терминала
// PROVENANCE lst-code LST-PROVED  OBJECT 1011010236600031
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST e71tk.lst:293 N_GEN 0269 КОМАНДА 03 011 0000 И ТЕРЕЗА(М3)
// GENERATED/FROM-LST e71tk.lst:295 N_GEN 0271 КОМАНДА 07 26 00031 10031 ПО ОШ
// НЕТ ТЕРМИНАЛА У ЗАДАЧИ
// GENERATED/N2 L: +ДИСП70/ТЕРЕЗА=000075 +extra 10000
// COMMENT-SOURCE e71tk.be:268 если терминал не активен → ошибка
// COMMENT-SOURCE e71tk.be:269 проверить наличие терминала в шкале
// COMMENT-SOURCE e71tk.be:270 задачи (ТЕРЕЗА)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1411007536600031
    emit_word(W_0120, f);
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST e71tk.lst:297 N_GEN 0273 КОМАНДА 07 22 00121 10121 МОДА
// ФОМА
// GENERATED/FROM-LST e71tk.lst:299 N_GEN 0275 КОМАНДА 16 35 00000 ПИНО (М16)
// НОВЫЙ ОПРОС
// COMMENT-SOURCE e71tk.be:272 если нет → ошибка
// COMMENT-SOURCE e71tk.be:273 подготовка перехода к формированию
// COMMENT-SOURCE e71tk.be:274 маски опроса (ФОМА)
// PROVENANCE lst-code LST-PROVED  OBJECT 3620012173500000
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST e71tk.lst:301 N_GEN 0277 КОМАНДА 00 011 0000  И     ШКЭ71
// GENERATED/FROM-LST e71tk.lst:302 N_GEN 0278 КОМАНДА 07 27 00031 10031 ПЕ ОШ
// ТЕРМИНАЛ В РАБОТЕ
// GENERATED/N2 L: +МОТТ/ШКЭ71=077005 +extra 10000
// COMMENT-SOURCE e71tk.be:276 если М16≠0 → это новый опрос
// COMMENT-SOURCE e71tk.be:277 занят ли терминал под Э71
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0111700536700031
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST e71tk.lst:304 N_GEN 0280 КОМАНДА 00 010 0000  СЧ    ШКВЫД
// GENERATED/FROM-LST e71tk.lst:305 N_GEN 0281 КОМАНДА 00 015 0000  ИЛИ   ШКОКВД
// GENERATED/N2 L: +МОТТ/ШКВЫД=077010 +extra 00000
// GENERATED/N2 R: +МОТТ/ШКОКВД=077014 +extra 50000
// COMMENT-SOURCE e71tk.be:279 если занят → ошибка
// COMMENT-SOURCE e71tk.be:280 проверить шкалу выдачи
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110701001157014
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST e71tk.lst:306 N_GEN 0282 КОМАНДА 00 015 0000  ИЛИ   ШКЗАК
// GENERATED/FROM-LST e71tk.lst:307 N_GEN 0283 КОМАНДА 02 011 0102 И Е48-1(М2)
// GENERATED/N2 L: +МОТТ/ШКЗАК=077016 +extra 50000
// COMMENT-SOURCE e71tk.be:281 или завершения выдачи
// COMMENT-SOURCE e71tk.be:282 или заявок на выдачу
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0115701610110102
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST e71tk.lst:308 N_GEN 0284 КОМАНДА 07 26 00207 10207 ПО ПМ
// МОЖНО РАБОТАТЬ
// GENERATED/FROM-LST e71tk.lst:311 N_GEN 0287 КОМАНДА 00 24 02003  УИА   ’2003’
// COMMENT-SOURCE e71tk.be:283 бит данного терминала
// COMMENT-SOURCE e71tk.be:285 если терминал не занят → можно
// COMMENT-SOURCE e71tk.be:286 начинать операцию ввода-вывода
// PROVENANCE lst-code LST-PROVED  OBJECT 3660020702402003
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST e71tk.lst:312 N_GEN 0288 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST e71tk.lst:313 N_GEN 0289 КОМАНДА 03 000 0010  ЗП    8(М3)
// COMMENT-SOURCE e71tk.be:287 иначе блокировка прерываний
// COMMENT-SOURCE e71tk.be:288 сохранить текущий адрес инф. слова
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000414000010
    emit_word(W_0126, f);
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST e71tk.lst:314 N_GEN 0290 КОМАНДА 03 010 0002 СЧ 2(М3)
// ЕД.ЗАДАЧИ ПОЛЬЗ.
// GENERATED/FROM-LST e71tk.lst:316 N_GEN 0292 КОМАНДА 00 015 0000  ИЛИ   МЫЖДЕМ
// GENERATED/N2 R: +МОТТ/МЫЖДЕМ=076772 +extra 50000
// COMMENT-SOURCE e71tk.be:289 в 8-е слово ИПЗ (М16)
// COMMENT-SOURCE e71tk.be:291 загрузить 2-е слово ИПЗ (РМР)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1410000201156772
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST e71tk.lst:317 N_GEN 0293 КОМАНДА 00 000 0000  ЗП    МЫЖДЕМ
// GENERATED/FROM-LST e71tk.lst:319 N_GEN 0295 КОМАНДА 07 30 00033 10033 ПБ ВХД2
// GENERATED/N2 L: +МОТТ/МЫЖДЕМ=076772 +extra 00000
// COMMENT-SOURCE e71tk.be:292 добавить в шкалу ожидающих
// COMMENT-SOURCE e71tk.be:293 задача будет ждать освобождения
// COMMENT-SOURCE e71tk.be:294 терминала
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100677237000033
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST e71tk.lst:322 N_GEN 0298 КОМАНДА 00 011 0000 ПРОСВЯ И
// ШСВЯТ
// GENERATED/FROM-LST e71tk.lst:325 N_GEN 0301 КОМАНДА 07 26 00275 10275 ПО
// РЕКОРД НА ВЫДАЧУ
// GENERATED/N2 L: +МОТТ/ШСВЯТ=077031 +extra 10000
// COMMENT-SOURCE e71tk.be:295 переход к завершению (закрыть задачу
// COMMENT-SOURCE e71tk.be:296 до освобождения терминала)
// COMMENT-SOURCE e71tk.be:298 проверить шкалу связных линий
// COMMENT-SOURCE e71tk.be:299 (терминалы, подключённые через
// COMMENT-SOURCE e71tk.be:300 модем или спец. связь)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0111703136600275
    emit_word(W_0129, f);
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST e71tk.lst:327 N_GEN 0303 КОМАНДА 02 010 0000 СЧ ТСЛ-1(М2)
// GENERATED/FROM-LST e71tk.lst:328 N_GEN 0304 КОМАНДА 00 036 0000  СДА   64+АТ
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// GENERATED/N2 R: +literal 00100 +СОСТАВ/АТ=000050 +extra 60000
// COMMENT-SOURCE e71tk.be:302 если не связная → сразу к выдаче
// COMMENT-SOURCE e71tk.be:303 загрузить ТСЛ терминала
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1010236400360150
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST e71tk.lst:330 N_GEN 0306 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST e71tk.lst:331 N_GEN 0307 КОМАНДА 03 010 0011 СЧ 9(М3)
// <М15> ИЗ ИПЗ
// COMMENT-SOURCE e71tk.be:304 выделить поле физического номера
// COMMENT-SOURCE e71tk.be:305 линии (сдвиг на АТ разрядов)
// COMMENT-SOURCE e71tk.be:306 М6 := физический номер линии
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000614100011
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST e71tk.lst:333 N_GEN 0309 КОМАНДА 00 036 0023  СДА   64-45
// GENERATED/FROM-LST e71tk.lst:334 N_GEN 0310 КОМАНДА 06 012 0000 НТЖ ТАС(М6)
// GENERATED/N2 R: +ДИСП70/ТАС=002445 +extra 20000
// COMMENT-SOURCE e71tk.be:308 загрузить 9-е слово ИПЗ (М15)
// COMMENT-SOURCE e71tk.be:309 выделить поле "N ЭВМ-адресата"
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036002330122445
    emit_word(W_0132, f);
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST e71tk.lst:335 N_GEN 0311 КОМАНДА 00 011 0000  И     Е48П46
// GENERATED/FROM-LST e71tk.lst:336 N_GEN 0312 КОМАНДА 06 012 0000 НТЖ ТАС(М6)
// GENERATED/N2 L: +ДИСП70/Е46П48=000220 +extra 10000
// GENERATED/N2 R: +ДИСП70/ТАС=002445 +extra 20000
// COMMENT-SOURCE e71tk.be:310 сравнить с текущим значением в ТАС
// COMMENT-SOURCE e71tk.be:311 маска поля N ЭВМ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011022030122445
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST e71tk.lst:337 N_GEN 0313 КОМАНДА 06 000 0000 ЗП ТАС(М6)
// ТАС(N)[48:46 Р.]:=N ЭВМ-АДРЕСАТА
// GENERATED/FROM-LST e71tk.lst:341 N_GEN 0315 КОМАНДА 07 30 00275 10275 ПБ
// РЕКОРД
// GENERATED/N2 L: +ДИСП70/ТАС=002445 +extra 00000
// COMMENT-SOURCE e71tk.be:312 обновить N ЭВМ в ТАС
// COMMENT-SOURCE e71tk.be:314 сохранить обновлённую ТАС
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3000244537000275
    emit_word(W_0134, f);
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST e71tk.lst:343 N_GEN 0317 КОМАНДА 17 24 00072 ПМ УИА
// 58(М17) ПРОВЕРКА МАССИВА
// GENERATED/FROM-LST e71tk.lst:345 N_GEN 0319 КОМАНДА 16 24 00030 УИА 24(М16)
// COMMENT-SOURCE e71tk.be:315 перейти к выдаче (РЕКОРД)
// COMMENT-SOURCE e71tk.be:318 код ошибки 58 (неверный массив)
// PROVENANCE lst-code LST-PROVED  OBJECT 7640007272400030
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST e71tk.lst:347 N_GEN 0321 КОМАНДА 07 22 00211 10211 МОДА
// ПМ1
// GENERATED/FROM-LST e71tk.lst:348 N_GEN 0322 КОМАНДА 05 24 00000  УИА   (М5)
// COMMENT-SOURCE e71tk.be:319 М16 := 24 (смещение для первого
// COMMENT-SOURCE e71tk.be:320 прохода по инф. слову)
// COMMENT-SOURCE e71tk.be:321 адрес подпрограммы ПМ1
// PROVENANCE lst-code LST-PROVED  OBJECT 3620021126400000
    emit_word(W_0136, f);
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST e71tk.lst:350 N_GEN 0324 КОМАНДА 14 044 0013 ПМ1 УИИ
// М13(М14) А НАЧ -> М13.А КОН -> М14
// GENERATED/FROM-LST e71tk.lst:353 N_GEN 0327 КОМАНДА 07 010 0042 10042 СЧ ИС
// COMMENT-SOURCE e71tk.be:322 М5 := 0 (индекс для ПМ1/ПМ3)
// COMMENT-SOURCE e71tk.be:325 М13 := адрес начала массива,
// COMMENT-SOURCE e71tk.be:326 М14 := адрес конца (из М14)
// PROVENANCE lst-code LST-PROVED  OBJECT 6044001334100042
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST e71tk.lst:354 N_GEN 0328 КОМАНДА 16 036 0100 СДА 64(М16)
// GENERATED/FROM-LST e71tk.lst:356 N_GEN 0330 КОМАНДА 00 011 0000  И     П7777
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE e71tk.be:327 загрузить информационное слово
// COMMENT-SOURCE e71tk.be:328 сдвинуть для выделения поля (А нач
// COMMENT-SOURCE e71tk.be:329 или А кон в зависимости от М16)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7036010000110230
    emit_word(W_0138, f);
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST e71tk.lst:357 N_GEN 0331 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST e71tk.lst:358 N_GEN 0332 КОМАНДА 07 010 0042 10042 СЧ ИС
// COMMENT-SOURCE e71tk.be:330 оставить 15 бит
// COMMENT-SOURCE e71tk.be:331 М14 := адрес (начала или конца)
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001434100042
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST e71tk.lst:359 N_GEN 0333 КОМАНДА 16 036 0124 СДА
// 64+20(М16)
// GENERATED/FROM-LST e71tk.lst:361 N_GEN 0335 КОМАНДА 00 011 0000  И     П17
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 10000
// COMMENT-SOURCE e71tk.be:332 загрузить инф. слово ещё раз
// COMMENT-SOURCE e71tk.be:333 сдвинуть вправо для выделения поля
// COMMENT-SOURCE e71tk.be:334 индекс-регистра (20 разрядов)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7036012400110436
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST e71tk.lst:362 N_GEN 0336 КОМАНДА 07 26 00220 10220 ПО ПМ4
// ИР НЕ УКАЗАН
// GENERATED/FROM-LST e71tk.lst:364 N_GEN 0338 КОМАНДА 00 012 0000 НТЖ П17
// А:=А+<ИР>
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 20000
// COMMENT-SOURCE e71tk.be:335 оставить 5 бит (номер ИР)
// COMMENT-SOURCE e71tk.be:337 если ИР=0 → пропустить модификацию
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660022000120436
    emit_word(W_0141, f);
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST e71tk.lst:367 N_GEN 0341 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST e71tk.lst:368 N_GEN 0342 КОМАНДА 03 22 00000  МОДА  (М3)
// COMMENT-SOURCE e71tk.be:339 инвертировать для получения
// COMMENT-SOURCE e71tk.be:340 абсолютного значения?
// COMMENT-SOURCE e71tk.be:341 М15 := номер индекс-регистра
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001516200000
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST e71tk.lst:369 N_GEN 0343 КОМАНДА 15 23 00007  МОД   7(М15)
// GENERATED/FROM-LST e71tk.lst:371 N_GEN 0345 КОМАНДА 14 25 00000  СЛИА  (М14)
// COMMENT-SOURCE e71tk.be:342 база – адрес ИПЗ задачи
// COMMENT-SOURCE e71tk.be:343 загрузить значение ИР (7-е слово ИПЗ
// COMMENT-SOURCE e71tk.be:344 и далее)
// PROVENANCE lst-code LST-PROVED  OBJECT 6630000762500000
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST e71tk.lst:374 N_GEN 0348 КОМАНДА 16 25 77750 СЛИА -24(М16)
// GENERATED/FROM-LST e71tk.lst:376 N_GEN 0350 КОМАНДА 07 22 00231 10231 МОДА
// ПМ2
// COMMENT-SOURCE e71tk.be:345 А кон := А кон + значение ИР
// COMMENT-SOURCE e71tk.be:348 уменьшить М16 на 24 (для второго
// COMMENT-SOURCE e71tk.be:349 прохода М16 станет =0)
// PROVENANCE lst-code LST-PROVED  OBJECT 7257775036200231
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST e71tk.lst:377 N_GEN 0351 КОМАНДА 16 34 00000 ПИО (М16)
// ’ВЫТАЩИЛИ’ А НАЧ
// GENERATED/FROM-LST e71tk.lst:379 N_GEN 0353 КОМАНДА 05 25 00025 СЛИА
// ПМ3-ПМ1(М5)
// COMMENT-SOURCE e71tk.be:350 адрес возврата после проверки
// COMMENT-SOURCE e71tk.be:352 если М16=0 → оба адреса получены
// PROVENANCE lst-code LST-PROVED  OBJECT 7340000026500025
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST e71tk.lst:382 N_GEN 0356 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST e71tk.lst:383 N_GEN 0357 КОМАНДА 07 000 0045 10045 ЗП Р
// COMMENT-SOURCE e71tk.be:353 иначе установить М5 для перехода
// COMMENT-SOURCE e71tk.be:354 к ПМ3 (обработка операторского
// COMMENT-SOURCE e71tk.be:355 терминала)
// COMMENT-SOURCE e71tk.be:356 загрузить адрес начала
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001334000045
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST e71tk.lst:384 N_GEN 0358 КОМАНДА 00 042 0014 СЧИ М14 А КОН
// , ЗАГРУЗИТЬ АДРЕС КОНЦА
// GENERATED/FROM-LST e71tk.lst:385 N_GEN 0359 КОМАНДА 17 24 00042 УИА 34(М17)
// COMMENT-SOURCE e71tk.be:357 сохранить в Р (для проверки)
// COMMENT-SOURCE e71tk.be:358 загрузить адрес конца
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001476400042
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST e71tk.lst:386 N_GEN 0360 КОМАНДА 07 005 0045 10045 ВЧ Р
// GENERATED/FROM-LST e71tk.lst:387 N_GEN 0361 КОМАНДА 07 27 00031 10031 ПЕ ОШ А
// НАЧ. > А КОН
// COMMENT-SOURCE e71tk.be:359 код ошибки 34 (А нач > А кон)
// COMMENT-SOURCE e71tk.be:360 сравнить А кон с А нач
// PROVENANCE lst-code LST-PROVED  OBJECT 3405004536700031
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST e71tk.lst:389 N_GEN 0363 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST e71tk.lst:390 N_GEN 0364 КОМАНДА 14 25 00001  СЛИА  1(М14)
// COMMENT-SOURCE e71tk.be:362 если А нач > А кон → ошибка
// COMMENT-SOURCE e71tk.be:363 добавить 1 (длина = конец - начало + 1)
// PROVENANCE lst-code LST-PROVED  OBJECT 0013016262500001
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST e71tk.lst:391 N_GEN 0365 КОМАНДА 00 040 0011 УИ М11 М11:=
// ДЛИНА МАССИВА
// GENERATED/FROM-LST e71tk.lst:393 N_GEN 0367 КОМАНДА 07 005 0026 10026 ВЧ L
// COMMENT-SOURCE e71tk.be:364 скорректировать адрес конца
// COMMENT-SOURCE e71tk.be:366 М11 := длина массива
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001134050026
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST e71tk.lst:394 N_GEN 0368 КОМАНДА 07 27 00231 10231 ПЕ ПМ2
// ДЛИНА МАССИВА (LМ) ≤ МАХ
// GENERATED/FROM-LST e71tk.lst:396 N_GEN 0370 КОМАНДА 11 24 00500 УИА
// ’500’(М11) LМ := МАХ
// COMMENT-SOURCE e71tk.be:367 сравнить с максимальной длиной (L)
// COMMENT-SOURCE e71tk.be:369 если меньше или равно → ПМ2
// PROVENANCE lst-code LST-PROVED  OBJECT 3670023146400500
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST e71tk.lst:398 N_GEN 0372 КОМАНДА 13 22 00000 МОДА (М13) А
// КОН:= А НАЧ + LМ
// GENERATED/FROM-LST e71tk.lst:399 N_GEN 0373 КОМАНДА 14 24 00500 УИА
// ’500’(М14)
// COMMENT-SOURCE e71tk.be:371 иначе ограничить длину (500₈ слов)
// PROVENANCE lst-code LST-PROVED  OBJECT 5620000062400500
    emit_word(W_0152, f);
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST e71tk.lst:401 N_GEN 0375 КОМАНДА 00 042 0014 ПМ2 СЧИ М14
// ПРОВЕРКА НА ЧУЖОЙ ЛИСТ
// GENERATED/FROM-LST e71tk.lst:403 N_GEN 0377 КОМАНДА 07 000 0051  ЗП    41(М7)
// COMMENT-SOURCE e71tk.be:373 скорректировать адрес конца
// COMMENT-SOURCE e71tk.be:376 загрузить адрес конца для проверки
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001434000051
    emit_word(W_0153, f);
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST e71tk.lst:407 N_GEN 0379 КОМАНДА 07 22 00031 10031 МОДА ОШ
// GENERATED/FROM-LST e71tk.lst:408 N_GEN 0380 КОМАНДА 15 24 00000  УИА   (М15)
// COMMENT-SOURCE e71tk.be:377 сохранить в 41-м слове ИПЗ (для
// COMMENT-SOURCE e71tk.be:378 последующей передачи в ДЛЯЭ71)
// COMMENT-SOURCE e71tk.be:379 адрес возврата при ошибке
// PROVENANCE lst-code LST-PROVED  OBJECT 3620003166400000
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST e71tk.lst:409 N_GEN 0381 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST e71tk.lst:410 N_GEN 0382 КОМАНДА 15 31 0000 ПВ ЗАПВЫХ(М15)
// GENERATED/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// COMMENT-SOURCE e71tk.be:380 М15 := 0 (тип проверки?)
// COMMENT-SOURCE e71tk.be:381 загрузить 0
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001567115717
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST e71tk.lst:412 N_GEN 0384 КОМАНДА 00 24 00000  УИА   0
// GENERATED/FROM-LST e71tk.lst:413 N_GEN 0385 КОМАНДА 14 010 0000  СЧ    (М14)
// COMMENT-SOURCE e71tk.be:382 вызов ЗАПВЫХ (проверка принадлежности
// COMMENT-SOURCE e71tk.be:383 листа задаче)
// COMMENT-SOURCE e71tk.be:384 сброс
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000060100000
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST e71tk.lst:415 N_GEN 0387 КОМАНДА -  ПРЕ   ’2003’
// GENERATED/FROM-LST e71tk.lst:416 N_GEN 0389 КОМАНДА 05 30 00000  ПБ    (М5)
// COMMENT-SOURCE e71tk.be:385 загрузить слово по адресу конца
// COMMENT-SOURCE e71tk.be:386 (проверка доступности)
// COMMENT-SOURCE e71tk.be:387 блокировка прерываний с защитой
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000327000000
    emit_word(W_0157, f);
    // === SECTION: ПМ3 ===
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST e71tk.lst:417 N_GEN 0390 КОМАНДА 07 010 0042 10042 ПМ3 СЧ
// ИС
// GENERATED/FROM-LST e71tk.lst:418 N_GEN 0391 КОМАНДА 00 011 0107  И     Е44
// COMMENT-SOURCE e71tk.be:388 иначе ПМ3)
// COMMENT-SOURCE e71tk.be:389 загрузить информационное слово
// PROVENANCE lst-code LST-PROVED  OBJECT 3410004200110107
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST e71tk.lst:420 N_GEN 0393 КОМАНДА 07 000 0052  ЗП    42(М7)
// GENERATED/FROM-LST e71tk.lst:422 N_GEN 0395 КОМАНДА 07 26 00250 10250 ПО Э71
// НЕ ВЫДАЧА НА ОПЕРАТОРСКИЙ
// COMMENT-SOURCE e71tk.be:390 проверить 44-й разряд (выдача на
// COMMENT-SOURCE e71tk.be:391 операторский терминал?)
// COMMENT-SOURCE e71tk.be:392 сохранить в 42-е слово ИПЗ (признак
// COMMENT-SOURCE e71tk.be:393 выдачи на опер. терминал)
// PROVENANCE lst-code LST-PROVED  OBJECT 3400005236600250
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST e71tk.lst:424 N_GEN 0397 КОМАНДА 17 24 77763 УИА -13(М17)
// GENERATED/FROM-LST e71tk.lst:426 N_GEN 0399 КОМАНДА 07 22 00103 10103 МОДА
// ОЧИС1
// COMMENT-SOURCE e71tk.be:395 если бит 44 не установлен → Э71
// COMMENT-SOURCE e71tk.be:396 М17 := -13 (число слов для переноса
// COMMENT-SOURCE e71tk.be:397 из поля математика в Э71ТК)
// PROVENANCE lst-code LST-PROVED  OBJECT 7647776336200103
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST e71tk.lst:427 N_GEN 0400 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST e71tk.lst:428 N_GEN 0401 КОМАНДА 15 044 0032 УИИ ’32’(М15)
// COMMENT-SOURCE e71tk.be:398 адрес возврата = ОЧИС1
// COMMENT-SOURCE e71tk.be:399 М15 := 0 (индекс для цикла)
// PROVENANCE lst-code LST-PROVED  OBJECT 6640000064440032
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST e71tk.lst:429 N_GEN 0402 КОМАНДА 00 24 00000 ПЕРТ УИА 0
// ПЕРЕНОС С ПОЛЯ МАТЕМАТИКА В Э71ТК
// GENERATED/FROM-LST e71tk.lst:431 N_GEN 0404 КОМАНДА 17 22 00000  МОДА  (М17)
// COMMENT-SOURCE e71tk.be:400 сохранить адрес возврата в М32
// COMMENT-SOURCE e71tk.be:402 начать перенос данных
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000076200000
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST e71tk.lst:432 N_GEN 0405 КОМАНДА 13 010 0015 СЧ 13(М13)
// GENERATED/FROM-LST e71tk.lst:434 N_GEN 0407 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE e71tk.be:403 адрес смещения в поле математика
// COMMENT-SOURCE e71tk.be:404 загрузить слово из поля математика
// COMMENT-SOURCE e71tk.be:405 (13-е слово относительно М13)
// PROVENANCE lst-code LST-PROVED  OBJECT 5410001502400003
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST e71tk.lst:435 N_GEN 0408 КОМАНДА 07 22 00051 10051 МОДА
// БОПТТ
// GENERATED/FROM-LST e71tk.lst:436 N_GEN 0409 КОМАНДА 17 000 0015 ЗП 13(М17)
// COMMENT-SOURCE e71tk.be:406 разрешить прерывания
// COMMENT-SOURCE e71tk.be:407 адрес буфера БОПТТ в Э71ТК
// PROVENANCE lst-code LST-PROVED  OBJECT 3620005174000015
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST e71tk.lst:437 N_GEN 0410 КОМАНДА 07 22 00242 10242 МОДА
// ПЕРТ
// GENERATED/FROM-LST e71tk.lst:438 N_GEN 0411 КОМАНДА 17 37 00000  ЦИКЛ  (М17)
// COMMENT-SOURCE e71tk.be:408 записать в буфер Э71ТК
// COMMENT-SOURCE e71tk.be:409 цикл по числу слов
// PROVENANCE lst-code LST-PROVED  OBJECT 3620024277700000
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST e71tk.lst:439 N_GEN 0412 КОМАНДА 00 010 0134  СЧ    Е23
// GENERATED/FROM-LST e71tk.lst:440 N_GEN 0413 КОМАНДА 07 22 00051 10051 МОДА
// БОПТТ
// COMMENT-SOURCE e71tk.be:410 повторить для всех 13 слов
// COMMENT-SOURCE e71tk.be:411 загрузить код вызова нерезидента Е23
// PROVENANCE lst-code LST-PROVED  OBJECT 0010013436200051
    emit_word(W_0166, f);
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST e71tk.lst:441 N_GEN 0414 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST e71tk.lst:442 N_GEN 0415 КОМАНДА 00 30 0000 ПБ ТВ40
// ВЫДАЧА, ВЫЗОВ НЕРЕЗИДЕНТА ДЛЯ ВЫДАЧИ НА
// GENERATED/N2 R: +ДИСП70/ТВ40=004442 +extra 00000
// COMMENT-SOURCE e71tk.be:412 адрес буфера для выдачи
// COMMENT-SOURCE e71tk.be:413 М16 := 0
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7240000003004442
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST e71tk.lst:448 N_GEN 0421 КОМАНДА 02 23 0000 МОД ТСЛ-1(М2)
// GENERATED/FROM-LST e71tk.lst:449 N_GEN 0422 КОМАНДА 15 24 00000 УИА (М15) М15
// := АДРЕС НАЧАЛЬНОГО РЕКОРДА
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// COMMENT-SOURCE e71tk.be:414 вызов нерезидента для выдачи на
// COMMENT-SOURCE e71tk.be:415 операторский терминал
// COMMENT-SOURCE e71tk.be:417 Э    7 1
// COMMENT-SOURCE e71tk.be:419 вход для экстракода 71 (обмен)
// COMMENT-SOURCE e71tk.be:420 получить адрес начального рекорда
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1230236466400000
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST e71tk.lst:450 N_GEN 0423 КОМАНДА 12 24 77763 УИА -13(М12),
// М12 := -13 (ЧИСЛО ПОПЫТОК)
// GENERATED/FROM-LST e71tk.lst:451 N_GEN 0424 КОМАНДА 00 010 0000 СЧ ШЗПРИМ
// ’1’->ШЗПРИМ:
// GENERATED/N2 R: +МОТТ/ШЗПРИМ=077011 +extra 00000
// COMMENT-SOURCE e71tk.be:422 М12 := -13 (число попыток)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5247776301107011
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST e71tk.lst:453 N_GEN 0426 КОМАНДА 02 015 0102 ИЛИ Е48-1(М2)
// I - ДО ВЫДАЧИ ’РАЗРЕШЕНИЯ’
// GENERATED/FROM-LST e71tk.lst:456 N_GEN 0429 КОМАНДА 00 000 0000 ЗП ШЗПРИМ О -
// ДО КОНЦА ПОДГОТОВКИ МАССИВА
// GENERATED/N2 R: +МОТТ/ШЗПРИМ=077011 +extra 00000
// COMMENT-SOURCE e71tk.be:424 загрузить шкалу запрета приёма
// COMMENT-SOURCE e71tk.be:426 установить бит запрета для данного
// COMMENT-SOURCE e71tk.be:427 терминала (запретить приём)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1015010201007011
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST e71tk.lst:458 N_GEN 0431 КОМАНДА 00 010 0000  СЧ    ШКЭ71
// GENERATED/FROM-LST e71tk.lst:459 N_GEN 0432 КОМАНДА 02 015 0102 ИЛИ Е48-1(М2)
// ’1’ -> ШКЭ71 = З А Х В А Т
// GENERATED/N2 L: +МОТТ/ШКЭ71=077005 +extra 00000
// COMMENT-SOURCE e71tk.be:429 обновить шкалу
// COMMENT-SOURCE e71tk.be:430 отметить терминал как занятый
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110700510150102
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST e71tk.lst:461 N_GEN 0434 КОМАНДА 00 000 0000  ЗП    ШКЭ71
// GENERATED/FROM-LST e71tk.lst:462 N_GEN 0435 КОМАНДА 00 010 0116  СЧ    Е37
// GENERATED/N2 L: +МОТТ/ШКЭ71=077005 +extra 00000
// COMMENT-SOURCE e71tk.be:432 под Э71
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100700500100116
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST e71tk.lst:463 N_GEN 0436 КОМАНДА 00 015 0113  ИЛИ   Е40
// GENERATED/FROM-LST e71tk.lst:464 N_GEN 0437 КОМАНДА 07 011 0042 10042 И ИС
// COMMENT-SOURCE e71tk.be:434 загрузить биты служебных флагов
// PROVENANCE lst-code LST-PROVED  OBJECT 0015011334110042
    emit_word(W_0173, f);
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST e71tk.lst:465 N_GEN 0438 КОМАНДА 02 015 0000 ИЛИ ТСЛ-1(М2)
// GENERATED/FROM-LST e71tk.lst:466 N_GEN 0439 КОМАНДА 00 015 0000  ИЛИ   КОТ
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 50000
// GENERATED/N2 R: +МОТТ/КОТ=076767 +extra 50000
// COMMENT-SOURCE e71tk.be:436 выделить разрешённые в инф. слове
// COMMENT-SOURCE e71tk.be:437 добавить текущие флаги ТСЛ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1015236401156767
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST e71tk.lst:467 N_GEN 0440 КОМАНДА 00 012 0000 НТЖ КОТ
// ГАШЕНИЕ КОТ-А ( НА ВСЯКИЙ СЛУЧАЙ )
// GENERATED/FROM-LST e71tk.lst:471 N_GEN 0442 КОМАНДА 02 000 0000 ЗП ТСЛ-1(М2)
// GENERATED/N2 L: +МОТТ/КОТ=076767 +extra 20000
// GENERATED/N2 R: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// COMMENT-SOURCE e71tk.be:438 добавить код ответа (если был)
// COMMENT-SOURCE e71tk.be:440 сбросить код ответа
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0112676710002364
    emit_word(W_0175, f);
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST e71tk.lst:472 N_GEN 0443 КОМАНДА 00 011 0113  И     Е40
// GENERATED/FROM-LST e71tk.lst:474 N_GEN 0445 КОМАНДА 00 012 0113  НТЖ   Е40
// COMMENT-SOURCE e71tk.be:441 обновить ТСЛ
// COMMENT-SOURCE e71tk.be:442 проверить бит 40 (направление:
// COMMENT-SOURCE e71tk.be:443 приём или выдача)
// PROVENANCE lst-code LST-PROVED  OBJECT 0011011300120113
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST e71tk.lst:475 N_GEN 0446 КОМАНДА 15 044 0001 УИИ М1(М15),
// М1 := АДРЕС НАЧАЛЬНОГО РЕКОРДА
// GENERATED/FROM-LST e71tk.lst:476 N_GEN 0447 КОМАНДА 02 036 0067 СДА 64-9(М2)
// COMMENT-SOURCE e71tk.be:444 инвертировать бит
// COMMENT-SOURCE e71tk.be:445 М1 := адрес начального рекорда
// PROVENANCE lst-code LST-PROVED  OBJECT 6444000110360067
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST e71tk.lst:478 N_GEN 0449 КОМАНДА 00 015 0000 ИЛИ ШКВЭ71
// УСТАНОВКА Е В ШКВЭ71
// GENERATED/FROM-LST e71tk.lst:480 N_GEN 0451 КОМАНДА 00 000 0000  ЗП    ШКВЭ71
// GENERATED/N2 L: +МОТТ/ШКВЭ71=077006 +extra 50000
// GENERATED/N2 R: +МОТТ/ШКВЭ71=077006 +extra 00000
// COMMENT-SOURCE e71tk.be:446 сдвинуть для установки в шкалу
// COMMENT-SOURCE e71tk.be:447 выдачи Э71 (ШКВЭ71)
// COMMENT-SOURCE e71tk.be:449 установить бит в шкале
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0115700601007006
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST e71tk.lst:481 N_GEN 0452 КОМАНДА 02 011 0102 И Е48-1(М2)
// GENERATED/FROM-LST e71tk.lst:482 N_GEN 0453 КОМАНДА 07 27 00201 10201 ПЕ
// ПРОСВЯ *** В Ы Д А Ч А ***
// COMMENT-SOURCE e71tk.be:451 установлен ли бит выдачи
// PROVENANCE lst-code LST-PROVED  OBJECT 1011010236700201
    emit_word(W_0179, f);
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST e71tk.lst:484 N_GEN 0455 КОМАНДА 02 010 0000 СЧ ТСЛ-1(М2)
// *** П Р И Е М ***
// GENERATED/FROM-LST e71tk.lst:486 N_GEN 0457 КОМАНДА 00 015 0000 ИЛИ ЕСЛВ ЕСЛВ
// -> ТСЛ ДЛЯ ВЫДАЧИ ПРИГЛАШЕНИЯ
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// GENERATED/N2 R: +МОТТ/ЕСЛВ=000117 +extra 50000
// COMMENT-SOURCE e71tk.be:453 если 1 → выдача (переход к ПРОСВЯ)
// COMMENT-SOURCE e71tk.be:455 иначе приём: загрузить ТСЛ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1010236400150117
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST e71tk.lst:488 N_GEN 0459 КОМАНДА 00 015 0000  ИЛИ   ЕПРИГ
// GENERATED/FROM-LST e71tk.lst:489 N_GEN 0460 КОМАНДА 02 000 0000 ЗП ТСЛ-1(М2)
// GENERATED/N2 L: +МОТТ/ЕПРИГ=000122 +extra 50000
// GENERATED/N2 R: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// COMMENT-SOURCE e71tk.be:457 установить бит служебной выдачи
// COMMENT-SOURCE e71tk.be:458 и бит приглашения
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015012210002364
    emit_word(W_0181, f);
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST e71tk.lst:490 N_GEN 0461 КОМАНДА 00 010 0116  СЧ    Е37
// GENERATED/FROM-LST e71tk.lst:491 N_GEN 0462 КОМАНДА 00 015 0114  ИЛИ   Е39
// COMMENT-SOURCE e71tk.be:459 обновить ТСЛ
// COMMENT-SOURCE e71tk.be:460 загрузить биты для приглашения
// PROVENANCE lst-code LST-PROVED  OBJECT 0010011600150114
    emit_word(W_0182, f);
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST e71tk.lst:492 N_GEN 0463 КОМАНДА 07 011 0042 10042 И ИС
// GENERATED/FROM-LST e71tk.lst:493 N_GEN 0464 КОМАНДА 07 27 00272 10272 ПЕ INS
// ПРИГЛАШЕНИЕ НЕСТАНДАРТНОЕ
// COMMENT-SOURCE e71tk.be:462 проверить разрешения в инф. слове
// PROVENANCE lst-code LST-PROVED  OBJECT 3411004236700272
    emit_word(W_0183, f);
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST e71tk.lst:495 N_GEN 0466 КОМАНДА 07 010 0043 10043 СЧ
// МИНУС
// GENERATED/FROM-LST e71tk.lst:497 N_GEN 0468 КОМАНДА 00 24 00000 УИА 0 ЗАПИСЬ
// ’-’ МАТЕМАТИКУ
// COMMENT-SOURCE e71tk.be:464 если не стандартное → INS
// COMMENT-SOURCE e71tk.be:465 иначе загрузить стандартное
// COMMENT-SOURCE e71tk.be:466 приглашение "-"
// PROVENANCE lst-code LST-PROVED  OBJECT 3410004302400000
    emit_word(W_0184, f);
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST e71tk.lst:499 N_GEN 0470 КОМАНДА 13 000 0000  ЗП    (М13)
// GENERATED/FROM-LST e71tk.lst:500 N_GEN 0471 КОМАНДА 00 24 02003  УИА   ’2003’
// COMMENT-SOURCE e71tk.be:468 записать в начало буфера
// COMMENT-SOURCE e71tk.be:469 сохранить "-" в 0-е слово буфера
// PROVENANCE lst-code LST-PROVED  OBJECT 5400000002402003
    emit_word(W_0185, f);
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST e71tk.lst:501 N_GEN 0472 КОМАНДА 07 010 0042 10042 INS СЧ
// ИС ПРИЕМ СЕКРЕТНЫЙ
// GENERATED/FROM-LST e71tk.lst:503 N_GEN 0474 КОМАНДА 00 011 0115  И     Е38
// COMMENT-SOURCE e71tk.be:470 блокировка прерываний
// COMMENT-SOURCE e71tk.be:472 проверить инф. слово
// PROVENANCE lst-code LST-PROVED  OBJECT 3410004200110115
    emit_word(W_0186, f);
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST e71tk.lst:504 N_GEN 0475 КОМАНДА 07 26 00275 10275 ПО
// РЕКОРД НЕТ
// GENERATED/FROM-LST e71tk.lst:506 N_GEN 0477 КОМАНДА 00 010 0000 СЧ ТАЙНА ’1’
// -> ТАЙНА
// GENERATED/N2 R: +МОТТ/ТАЙНА=077013 +extra 00000
// COMMENT-SOURCE e71tk.be:473 бит 38 (секретный приём)
// COMMENT-SOURCE e71tk.be:474 если не секретный → к формированию
// COMMENT-SOURCE e71tk.be:475 рекордов
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660027501107013
    emit_word(W_0187, f);
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST e71tk.lst:509 N_GEN 0480 КОМАНДА 02 012 0102 НТЖ Е48-1(М2)
// GENERATED/FROM-LST e71tk.lst:510 N_GEN 0481 КОМАНДА 00 000 0000  ЗП    ТАЙНА
// GENERATED/N2 R: +МОТТ/ТАЙНА=077013 +extra 00000
// COMMENT-SOURCE e71tk.be:477 иначе установить бит секретности
// COMMENT-SOURCE e71tk.be:478 (запрет эха)
// COMMENT-SOURCE e71tk.be:479 сбросить бит в ТАЙНА?
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1012010201007013
    emit_word(W_0188, f);
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST e71tk.lst:513 N_GEN 0484 КОМАНДА 00 24 00003 УИА 3 ЗАХВАТ
// БУФЕРА ДЛЯ ВЫДАЧИ ИДЕТ
// GENERATED/FROM-LST e71tk.lst:515 N_GEN 0486 КОМАНДА 02 25 77777 СЛИА -1(М2)
// *** ДИНАМИЧЕСКИ ***
// COMMENT-SOURCE e71tk.be:480 обновить шкалу ТАЙНА
// COMMENT-SOURCE e71tk.be:481 начало формирования цепочки
// COMMENT-SOURCE e71tk.be:482 рекордов для приёма/выдачи
// COMMENT-SOURCE e71tk.be:484 разрешить прерывания
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000312577777
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST e71tk.lst:517 N_GEN 0488 КОМАНДА 00 042 0013 СЧИ М13 М11 -
// ДЛИНА МАССИВА (L)
// GENERATED/FROM-LST e71tk.lst:519 N_GEN 0490 КОМАНДА 00 036 0061 СДА 64-15 М12
// - ЦИКЛ ПО ТРР
// COMMENT-SOURCE e71tk.be:486 М2 := М2-1 (для индексации)
// COMMENT-SOURCE e71tk.be:488 загрузить адрес начала буфера
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001300360061
    emit_word(W_0190, f);
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST e71tk.lst:521 N_GEN 0492 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST e71tk.lst:523 N_GEN 0494 КОМАНДА 07 000 0046 10046 ЗП Р1
// COMMENT-SOURCE e71tk.be:490 сдвинуть для выделения номера
// COMMENT-SOURCE e71tk.be:491 установить 48-й разряд (признак
// COMMENT-SOURCE e71tk.be:492 занятости?)
// PROVENANCE lst-code LST-PROVED  OBJECT 0015010334000046
    emit_word(W_0191, f);
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST e71tk.lst:525 N_GEN 0496 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST e71tk.lst:526 N_GEN 0497 КОМАНДА 03 000 0103 ЗП Е48(М3)
// COMMENT-SOURCE e71tk.be:493 сохранить в Р1 (заголовок
// COMMENT-SOURCE e71tk.be:494 рекорда)
// COMMENT-SOURCE e71tk.be:495 очистить СМ
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000014000103
    emit_word(W_0192, f);
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST e71tk.lst:528 N_GEN 0499 КОМАНДА 00 042 0015 РЕК1 СЧИ М15
// ПЕРВЫЙ РЕКОРД БУФЕРА (МАКРОРЕКОРД)
// GENERATED/FROM-LST e71tk.lst:530 N_GEN 0501 КОМАНДА 03 000 0115 ЗП Е38(М3) А
// НАЧАЛА МАКРОРЕКОРДА
// COMMENT-SOURCE e71tk.be:496 сбросить адрес свободной строки
// COMMENT-SOURCE e71tk.be:497 ТРР в ИПЗ задачи
// COMMENT-SOURCE e71tk.be:499 загрузить адрес начала рекорда
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001514000115
    emit_word(W_0193, f);
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST e71tk.lst:532 N_GEN 0503 КОМАНДА 02 000 0000 ЗП ТБЛ(М2)
// ТБЛ - А НАЧАЛА РЕКОРДА
// GENERATED/FROM-LST e71tk.lst:536 N_GEN 0505 КОМАНДА 11 25 77751 СЛИА -23(М11)
// L := L-23
// GENERATED/N2 L: +КИТ/ТБЛ=072366 +extra 00000
// COMMENT-SOURCE e71tk.be:501 сохранить как начало макрорекорда
// COMMENT-SOURCE e71tk.be:503 обновить таблицу буферов линий
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1100236646577751
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST e71tk.lst:538 N_GEN 0507 КОМАНДА 07 010 0046 10046 СЧ Р1
// GENERATED/FROM-LST e71tk.lst:539 N_GEN 0508 КОМАНДА 07 013 0040  СЛЦ   32(М7)
// COMMENT-SOURCE e71tk.be:505 уменьшить оставшуюся длину на 23
// COMMENT-SOURCE e71tk.be:506 загрузить заголовок
// PROVENANCE lst-code LST-PROVED  OBJECT 3410004634130040
    emit_word(W_0195, f);
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST e71tk.lst:541 N_GEN 0510 КОМАНДА 15 000 0003  ЗП    3(М15)
// GENERATED/FROM-LST e71tk.lst:542 N_GEN 0511 КОМАНДА 00 010 0000 СЧ Е46Е45
// СЧЕТЧИК, НОМСИМ, ВН, ДЛ -> "НУЛЬ"
// GENERATED/N2 R: +ДИСП70/Е46Е45=000542 +extra 00000
// COMMENT-SOURCE e71tk.be:507 добавить константу 32 (размер
// COMMENT-SOURCE e71tk.be:508 рекорда?)
// COMMENT-SOURCE e71tk.be:509 записать в поле ДЛ (длина рекорда)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6400000300100542
    emit_word(W_0196, f);
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST e71tk.lst:544 N_GEN 0513 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/FROM-LST e71tk.lst:545 N_GEN 0514 КОМАНДА 00 010 0000  СЧ    П60
// GENERATED/N2 R: +ДИСП70/П60=000531 +extra 00000
// COMMENT-SOURCE e71tk.be:510 ДЛ -> "НУЛЬ"
// COMMENT-SOURCE e71tk.be:511 начальное значение счётчика
// COMMENT-SOURCE e71tk.be:512 записать в начало рекорда
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6400000000100531
    emit_word(W_0197, f);
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST e71tk.lst:546 N_GEN 0515 КОМАНДА 15 000 0004  ЗП    4(М15)
// GENERATED/FROM-LST e71tk.lst:547 N_GEN 0516 КОМАНДА 00 010 0000  СЧ
// COMMENT-SOURCE e71tk.be:513 константа 60₈
// COMMENT-SOURCE e71tk.be:514 записать в поле НОМСИМ
// PROVENANCE lst-code LST-PROVED  OBJECT 6400000400100000
    emit_word(W_0198, f);
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST e71tk.lst:548 N_GEN 0517 КОМАНДА 15 000 0001  ЗП    1(М15)
// GENERATED/FROM-LST e71tk.lst:550 N_GEN 0519 КОМАНДА 16 24 77746 УИА -26(М16)
// COMMENT-SOURCE e71tk.be:515 очистить
// COMMENT-SOURCE e71tk.be:516 сбросить ссылку на следующий
// COMMENT-SOURCE e71tk.be:517 рекорд (пока нет)
// PROVENANCE lst-code LST-PROVED  OBJECT 6400000172477746
    emit_word(W_0199, f);
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST e71tk.lst:553 N_GEN 0522 КОМАНДА 15 22 00000  МОДА  (М15)
// GENERATED/FROM-LST e71tk.lst:554 N_GEN 0523 КОМАНДА 16 000 0037 ЗП 31(М16)
// COMMENT-SOURCE e71tk.be:518 М16 := -26 (число слов для
// COMMENT-SOURCE e71tk.be:519 очистки)
// COMMENT-SOURCE e71tk.be:520 РОСПИСЬ РЕКОРДА НУЛЯМИ
// COMMENT-SOURCE e71tk.be:521 адрес начала рекорда
// PROVENANCE lst-code LST-PROVED  OBJECT 6620000070000037
    emit_word(W_0200, f);
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST e71tk.lst:555 N_GEN 0524 КОМАНДА 07 22 00310 10310 МОДА
// РОСРЕК
// GENERATED/FROM-LST e71tk.lst:556 N_GEN 0525 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// COMMENT-SOURCE e71tk.be:522 записать 0 в слово рекорда
// COMMENT-SOURCE e71tk.be:523 цикл
// PROVENANCE lst-code LST-PROVED  OBJECT 3620031073700000
    emit_word(W_0201, f);
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST e71tk.lst:557 N_GEN 0526 КОМАНДА 15 25 00040 СЛИА
// ’40’(М15)
// GENERATED/FROM-LST e71tk.lst:559 N_GEN 0528 КОМАНДА 00 042 0015  СЧИ   М15
// COMMENT-SOURCE e71tk.be:524 повторить для всех 26 слов
// COMMENT-SOURCE e71tk.be:526 вычислить адрес следующего рекорда?
// PROVENANCE lst-code LST-PROVED  OBJECT 6650004000420015
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST e71tk.lst:560 N_GEN 0529 КОМАНДА 07 000 0045 10045 ЗП Р
// GENERATED/FROM-LST e71tk.lst:561 N_GEN 0530 КОМАНДА 07 010 0042 10042 СЧ ИС
// COMMENT-SOURCE e71tk.be:527 загрузить адрес
// COMMENT-SOURCE e71tk.be:528 сохранить в Р
// PROVENANCE lst-code LST-PROVED  OBJECT 3400004534100042
    emit_word(W_0203, f);
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST e71tk.lst:562 N_GEN 0531 КОМАНДА 00 011 0113  И     Е40
// GENERATED/FROM-LST e71tk.lst:563 N_GEN 0532 КОМАНДА 07 27 00322 10322 ПЕ
// ПРИЕМ
// COMMENT-SOURCE e71tk.be:529 загрузить инф. слово
// COMMENT-SOURCE e71tk.be:530 проверить бит 40 (выдача?)
// PROVENANCE lst-code LST-PROVED  OBJECT 0011011336700322
    emit_word(W_0204, f);
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST e71tk.lst:565 N_GEN 0534 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST e71tk.lst:567 N_GEN 0536 КОМАНДА 07 000 0066 ЗП ’66’(М7)
// COMMENT-SOURCE e71tk.be:531 если 0 → приём (формирование
// COMMENT-SOURCE e71tk.be:532 буфера для приёма)
// COMMENT-SOURCE e71tk.be:533 для выдачи: загрузить номер
// COMMENT-SOURCE e71tk.be:534 попытки?
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001234000066
    emit_word(W_0205, f);
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST e71tk.lst:568 N_GEN 0537 КОМАНДА 01 25 00011  СЛИА  Н(М1)
// GENERATED/FROM-LST e71tk.lst:571 N_GEN 0540 КОМАНДА 16 31 0000 ПВ
// ДЛЯЭ71+1(М16)
// GENERATED/N2 R: +ТЕРМ/ДЛЯЭ71=007275 +literal 00001 +extra 00000
// COMMENT-SOURCE e71tk.be:535 сохранить в 66-е слово ИПЗ
// COMMENT-SOURCE e71tk.be:536 вычислить адрес начала данных
// COMMENT-SOURCE e71tk.be:537 в рекорде (Н = 9)
// COMMENT-SOURCE e71tk.be:538 ЗАПРЕК НОП ,
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0650001173107276
    emit_word(W_0206, f);
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST e71tk.lst:574 N_GEN 0543 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST e71tk.lst:575 N_GEN 0544 КОМАНДА 07 22 00103 10103 МОДА
// ОЧИС1
// COMMENT-SOURCE e71tk.be:540 вызов ДЛЯЭ71 (перекодировка и
// COMMENT-SOURCE e71tk.be:541 заполнение рекорда данными)
// COMMENT-SOURCE e71tk.be:542 разрешить прерывания
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000336200103
    emit_word(W_0207, f);
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST e71tk.lst:576 N_GEN 0545 КОМАНДА 13 34 00000 ПИО (М13) М13
// = 0 - ВСЕ ПЕРЕПИСАЛИ В РЕКОРДЫ
// GENERATED/FROM-LST e71tk.lst:579 N_GEN 0548 КОМАНДА 07 23 00066 10066 МОД
// БОПТТ+13
// COMMENT-SOURCE e71tk.be:543 адрес возврата
// COMMENT-SOURCE e71tk.be:545 если М13=0 → все данные
// COMMENT-SOURCE e71tk.be:546 перенесены
// PROVENANCE lst-code LST-PROVED  OBJECT 5740000036300066
    emit_word(W_0208, f);
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST e71tk.lst:580 N_GEN 0549 КОМАНДА 12 24 00000  УИА   0(М12)
// GENERATED/FROM-LST e71tk.lst:581 N_GEN 0550 КОМАНДА 07 30 00324 10324 ПБ
// ПОИСК
// COMMENT-SOURCE e71tk.be:547 иначе загрузить следующий адрес
// COMMENT-SOURCE e71tk.be:548 М12 := 0 (сброс счётчика)
// PROVENANCE lst-code LST-PROVED  OBJECT 5240000037000324
    emit_word(W_0209, f);
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST e71tk.lst:587 N_GEN 0556 КОМАНДА 00 042 0011 СЧИ М11
// УДОВЛЕТВОРИЛИ
// GENERATED/FROM-LST e71tk.lst:589 N_GEN 0558 КОМАНДА 07 26 00355 10355 ПО
// РАВНО ДА (L = 0)
// COMMENT-SOURCE e71tk.be:549 переход к поиску свободного
// COMMENT-SOURCE e71tk.be:550 рекорда для продолжения
// COMMENT-SOURCE e71tk.be:552 П Р И Е М
// COMMENT-SOURCE e71tk.be:554 вход для операции "приём"
// COMMENT-SOURCE e71tk.be:556 , загрузить оставшуюся длину (М11)
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001136600355
    emit_word(W_0210, f);
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST e71tk.lst:590 N_GEN 0559 КОМАНДА 00 011 0144  И     Е15
// GENERATED/FROM-LST e71tk.lst:591 N_GEN 0560 КОМАНДА 07 27 00355 10355 ПЕ
// ХВАТИТ ДА (L < 0)
// COMMENT-SOURCE e71tk.be:557 если 0 – массив полностью принят
// COMMENT-SOURCE e71tk.be:558 проверить бит 15 (знак?)
// PROVENANCE lst-code LST-PROVED  OBJECT 0011014436700355
    emit_word(W_0211, f);
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST e71tk.lst:593 N_GEN 0562 КОМАНДА 12 010 0000 ПОИСК СЧ
// ТСЛ-1(М12) ПОИСК ОЧЕРЕДНОГО РЕКОРДА
// GENERATED/FROM-LST e71tk.lst:596 N_GEN 0565 КОМАНДА 07 27 00327 10327 ПЕ П1
// ЛИСТ ИСПОЛЬЗУЕТСЯ ПОД БУФЕРА
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// COMMENT-SOURCE e71tk.be:559 если отрицательное – больше чем
// COMMENT-SOURCE e71tk.be:560 нужно, переход к завершению
// COMMENT-SOURCE e71tk.be:562 , загрузить строку ТРР (ТСЛ-1
// COMMENT-SOURCE e71tk.be:563 используется как шкала рекордов)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5010236436700327
    emit_word(W_0212, f);
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST e71tk.lst:598 N_GEN 0567 КОМАНДА 03 010 0103 СЧ Е48(М3)
// GENERATED/FROM-LST e71tk.lst:601 N_GEN 0568 КОМАНДА 07 27 00330 10330 ПЕ П2
// АДРЕС СВОБОДНОЙ ТРР УЖЕ ИЗВЕСТЕН
// COMMENT-SOURCE e71tk.be:565 , если не 0 – лист уже используется
// COMMENT-SOURCE e71tk.be:566 проверить адрес свободной ТРР
// PROVENANCE lst-code LST-PROVED  OBJECT 1410010336700330
    emit_word(W_0213, f);
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST e71tk.lst:603 N_GEN 0570 КОМАНДА 00 042 0012 СЧИ М12
// Е48(М3) := АДРЕС 1Й СВОБ. СТРОКИ ТРР
// GENERATED/FROM-LST e71tk.lst:605 N_GEN 0572 КОМАНДА 03 000 0103 ЗП Е48(М3)
// (ВСЕГДА НА МЕТКУ "П2")
// COMMENT-SOURCE e71tk.be:568 , если не 0 – можно сразу к захвату
// COMMENT-SOURCE e71tk.be:570 , иначе запомнить текущий М12 как
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001214000103
    emit_word(W_0214, f);
    // === SECTION: П1 ===
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST e71tk.lst:607 N_GEN 0574 КОМАНДА 00 011 0000 П1 И Е48П17
// GENERATED/FROM-LST e71tk.lst:608 N_GEN 0575 КОМАНДА 07 27 00335 10335 ПЕ РЕК4
// ЕСТЬ СВОБОДНЫЕ РЕКОРДЫ
// GENERATED/N2 L: +КАЧКА/Е48П17=072050 +extra 10000
// COMMENT-SOURCE e71tk.be:572 , адрес первой свободной строки
// COMMENT-SOURCE e71tk.be:573 выделить биты занятости рекордов
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0111205036700335
    emit_word(W_0215, f);
    // === SECTION: П2 ===
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST e71tk.lst:610 N_GEN 0577 КОМАНДА 07 22 00324 10324 П2 МОДА
// ПОИСК
// GENERATED/FROM-LST e71tk.lst:611 N_GEN 0578 КОМАНДА 12 37 00000  ЦИКЛ  (М12)
// COMMENT-SOURCE e71tk.be:575 , если есть свободные – к захвату
// COMMENT-SOURCE e71tk.be:576 цикл по всем строкам ТРР
// PROVENANCE lst-code LST-PROVED  OBJECT 3620032453700000
    emit_word(W_0216, f);
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST e71tk.lst:612 N_GEN 0579 КОМАНДА 03 23 00103 МОД Е48(М3)
// Е48 -> М12
// GENERATED/FROM-LST e71tk.lst:614 N_GEN 0581 КОМАНДА 12 24 00000  УИА   0(М12)
// COMMENT-SOURCE e71tk.be:577 повторить для следующей строки
// COMMENT-SOURCE e71tk.be:579 , загрузить сохранённый адрес в М12
// PROVENANCE lst-code LST-PROVED  OBJECT 1630010352400000
    emit_word(W_0217, f);
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST e71tk.lst:615 N_GEN 0582 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST e71tk.lst:616 N_GEN 0583 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ДАЙ ЛИСТ
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE e71tk.be:580 если 0 (не было свободных)
// COMMENT-SOURCE e71tk.be:581 очистить СМ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000067104516
    emit_word(W_0218, f);
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST e71tk.lst:618 N_GEN 0585 КОМАНДА 00 036 0070 СДА 64-8
// ЗАПИСЬ СТРОКИ ТРР
// GENERATED/FROM-LST e71tk.lst:620 N_GEN 0587 КОМАНДА 00 015 0000  ИЛИ   Е48П17
// GENERATED/N2 R: +КАЧКА/Е48П17=072050 +extra 50000
// COMMENT-SOURCE e71tk.be:583 , запросить новый лист ОЗУ через ТБУФ
// COMMENT-SOURCE e71tk.be:585 , преобразовать ответ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036007001152050
    emit_word(W_0219, f);
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST e71tk.lst:622 N_GEN 0589 КОМАНДА 12 000 0000 ЗП ТСЛ-1(М12)
// GENERATED/FROM-LST e71tk.lst:623 N_GEN 0590 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// COMMENT-SOURCE e71tk.be:586 установить биты занятости всех
// COMMENT-SOURCE e71tk.be:587 32 рекордов
// COMMENT-SOURCE e71tk.be:588 сохранить в ТРР
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5000236402400003
    emit_word(W_0220, f);
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST e71tk.lst:624 N_GEN 0591 КОМАНДА 00 023 0000 РЕК4 НЕД
// П77777 М15: = Ф НАЧ. ОЧЕРЕДНОГО РЕКОРДА
// GENERATED/FROM-LST e71tk.lst:626 N_GEN 0593 КОМАНДА 00 040 0016 УИ М16 М6 - А
// НАЧ. ПРЕДЫДУЩЕГО РЕКОРДА
// GENERATED/N2 L: +ДИСП70/Е15П1=000166 +extra 30000
// COMMENT-SOURCE e71tk.be:589 разрешить прерывания
// COMMENT-SOURCE e71tk.be:591 , найти старший свободный бит
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0023016600400016
    emit_word(W_0221, f);
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST e71tk.lst:628 N_GEN 0595 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/FROM-LST e71tk.lst:629 N_GEN 0596 КОМАНДА 00 040 0015  УИ    М15
// COMMENT-SOURCE e71tk.be:593 , М16 – номер рекорда
// COMMENT-SOURCE e71tk.be:594 сдвинуть для вычисления номера
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007300400015
    emit_word(W_0222, f);
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST e71tk.lst:630 N_GEN 0597 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST e71tk.lst:631 N_GEN 0598 КОМАНДА 16 010 0103 СЧ Е48(М16)
// COMMENT-SOURCE e71tk.be:595 М15 – номер рекорда
// COMMENT-SOURCE e71tk.be:596 блокировка прерываний
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200370100103
    emit_word(W_0223, f);
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST e71tk.lst:632 N_GEN 0599 КОМАНДА 12 012 0000 НТЖ
// ТСЛ-1(М12)
// GENERATED/FROM-LST e71tk.lst:633 N_GEN 0600 КОМАНДА 12 000 0000 ЗП ТСЛ-1(М12)
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 20000
// GENERATED/N2 R: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// COMMENT-SOURCE e71tk.be:597 сбросить бит занятости
// COMMENT-SOURCE e71tk.be:598 в шкале ТРР
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5012236450002364
    emit_word(W_0224, f);
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST e71tk.lst:634 N_GEN 0601 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST e71tk.lst:635 N_GEN 0602 КОМАНДА 12 23 0000 МОД ТСЛ-1(М12)
// GENERATED/N2 R: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// COMMENT-SOURCE e71tk.be:600 разрешить прерывания
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240000352302364
    emit_word(W_0225, f);
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST e71tk.lst:636 N_GEN 0603 КОМАНДА 15 25 00000  СЛИА  0(М15)
// GENERATED/FROM-LST e71tk.lst:637 N_GEN 0604 КОМАНДА 00 042 0015  СЧИ   М15
// COMMENT-SOURCE e71tk.be:601 вычислить адрес начала рекорда
// COMMENT-SOURCE e71tk.be:602 добавить смещение номера рекорда
// PROVENANCE lst-code LST-PROVED  OBJECT 6650000000420015
    emit_word(W_0226, f);
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST e71tk.lst:638 N_GEN 0605 КОМАНДА 02 000 0000 ЗП ТБЛ(М2)
// GENERATED/FROM-LST e71tk.lst:639 N_GEN 0606 КОМАНДА 15 044 0001 УИИ М1(М15)
// GENERATED/N2 L: +КИТ/ТБЛ=072366 +extra 00000
// COMMENT-SOURCE e71tk.be:603 загрузить адрес
// COMMENT-SOURCE e71tk.be:604 сохранить в ТБЛ как текущий
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1100236664440001
    emit_word(W_0227, f);
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST e71tk.lst:640 N_GEN 0607 КОМАНДА 07 012 0045 10045 НТЖ Р
// GENERATED/FROM-LST e71tk.lst:641 N_GEN 0608 КОМАНДА 07 26 00350 10350 ПО РЕК5
// ПОЛУЧИЛСЯ МАКРОРЕКОРД
// COMMENT-SOURCE e71tk.be:605 М1 := адрес рекорда
// COMMENT-SOURCE e71tk.be:606 сравнить с ожидаемым адресом
// PROVENANCE lst-code LST-PROVED  OBJECT 3412004536600350
    emit_word(W_0228, f);
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST e71tk.lst:643 N_GEN 0610 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST e71tk.lst:644 N_GEN 0611 КОМАНДА 03 23 00115 МОД Е38(М3)
// COMMENT-SOURCE e71tk.be:608 , если совпадает – макрорекорд
// COMMENT-SOURCE e71tk.be:609 иначе установить ссылку на
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001516300115
    emit_word(W_0229, f);
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST e71tk.lst:645 N_GEN 0612 КОМАНДА 00 000 0001 ЗП 1 УСТ.
// ССЫЛКИ "ВНИЗ"
// GENERATED/FROM-LST e71tk.lst:647 N_GEN 0614 КОМАНДА 03 010 0115 СЧ Е38(М3)
// УСТ. ССЫЛКИ "ВВЕРХ"
// COMMENT-SOURCE e71tk.be:610 новый рекорд
// COMMENT-SOURCE e71tk.be:612 , в предыдущий рекорд
// PROVENANCE lst-code LST-PROVED  OBJECT 0000000114100115
    emit_word(W_0230, f);
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST e71tk.lst:649 N_GEN 0616 КОМАНДА 15 000 0002  ЗП    2(М15)
// GENERATED/FROM-LST e71tk.lst:650 N_GEN 0617 КОМАНДА 07 30 00301 10301 ПБ РЕК1
// COMMENT-SOURCE e71tk.be:614 , загрузить адрес начала макрорекорда
// COMMENT-SOURCE e71tk.be:615 записать обратную ссылку
// PROVENANCE lst-code LST-PROVED  OBJECT 6400000237000301
    emit_word(W_0231, f);
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST e71tk.lst:651 N_GEN 0618 КОМАНДА 11 25 77740 РЕК5 СЛИА
// -32(М11) L := L-32
// GENERATED/FROM-LST e71tk.lst:653 N_GEN 0620 КОМАНДА 03 23 00115 МОД Е38(М3)
// COMMENT-SOURCE e71tk.be:616 продолжить формирование цепочки
// COMMENT-SOURCE e71tk.be:618 , уменьшить оставшуюся длину
// PROVENANCE lst-code LST-PROVED  OBJECT 4657774016300115
    emit_word(W_0232, f);
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST e71tk.lst:654 N_GEN 0621 КОМАНДА 00 010 0003  СЧ    3
// GENERATED/FROM-LST e71tk.lst:655 N_GEN 0622 КОМАНДА 00 013 0155  СЛЦ   Е6
// COMMENT-SOURCE e71tk.be:619 скорректировать длину макрорекорда
// COMMENT-SOURCE e71tk.be:620 загрузить текущую длину
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000300130155
    emit_word(W_0233, f);
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST e71tk.lst:656 N_GEN 0623 КОМАНДА 03 23 00115 МОД Е38(М3)
// GENERATED/FROM-LST e71tk.lst:657 N_GEN 0624 КОМАНДА 00 000 0003  ЗП    3
// COMMENT-SOURCE e71tk.be:621 добавить 6 (новый рекорд)
// PROVENANCE lst-code LST-PROVED  OBJECT 1630011500000003
    emit_word(W_0234, f);
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST e71tk.lst:658 N_GEN 0625 КОМАНДА 16 24 77741 УИА -31(М16)
// GENERATED/FROM-LST e71tk.lst:659 N_GEN 0626 КОМАНДА 01 25 77767  СЛИА  -9(М1)
// COMMENT-SOURCE e71tk.be:623 обновить
// COMMENT-SOURCE e71tk.be:624 М16 := -31 (число слов для очистки)
// PROVENANCE lst-code LST-PROVED  OBJECT 7247774106577767
    emit_word(W_0235, f);
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST e71tk.lst:660 N_GEN 0627 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST e71tk.lst:661 N_GEN 0628 КОМАНДА 07 30 00310 10310 ПБ
// РОСРЕК
// COMMENT-SOURCE e71tk.be:625 отступить на 9 слов назад (поле Н)
// COMMENT-SOURCE e71tk.be:626 очистить СМ
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000037000310
    emit_word(W_0236, f);
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST e71tk.lst:666 N_GEN 0631 КОМАНДА 03 23 00115 ХВАТИТ МОД
// Е38(М3) ЗАВЕРШЕНИЕ ПОДГОТОВКИ БУФЕРА ДЛЯ I
// GENERATED/FROM-LST e71tk.lst:668 N_GEN 0633 КОМАНДА 16 24 00000 УИА 0(М16)
// ПОДПРАВКА ДЛИНЫ ПОСЛЕДНЕГО РЕКОРДА
// COMMENT-SOURCE e71tk.be:627 перейти к росписи нулями нового
// COMMENT-SOURCE e71tk.be:628 рекорда
// COMMENT-SOURCE e71tk.be:629 массив принят точно по размеру
// COMMENT-SOURCE e71tk.be:631 , загрузить адрес начала макрорекорда
// PROVENANCE lst-code LST-PROVED  OBJECT 1630011572400000
    emit_word(W_0237, f);
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST e71tk.lst:670 N_GEN 0635 КОМАНДА 16 23 00003 МОД 3(М16)
// (ЧТОБЫ НЕ ПРИНЯТЬ ЛИШНЕГО)
// GENERATED/FROM-LST e71tk.lst:672 N_GEN 0637 КОМАНДА 11 25 00000  СЛИА  0(М11)
// COMMENT-SOURCE e71tk.be:633 , М16 := 0
// COMMENT-SOURCE e71tk.be:635 , модифицировать длину
// PROVENANCE lst-code LST-PROVED  OBJECT 7230000346500000
    emit_word(W_0238, f);
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST e71tk.lst:673 N_GEN 0638 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST e71tk.lst:674 N_GEN 0639 КОМАНДА 07 015 0046 10046 ИЛИ Р1
// COMMENT-SOURCE e71tk.be:636 прибавить оставшуюся длину
// COMMENT-SOURCE e71tk.be:637 загрузить итоговую длину
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001134150046
    emit_word(W_0239, f);
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST e71tk.lst:675 N_GEN 0640 КОМАНДА 16 000 0003  ЗП    3(М16)
// GENERATED/FROM-LST e71tk.lst:676 N_GEN 0641 КОМАНДА 07 22 00103 10103 МОДА
// ОЧИС1
// COMMENT-SOURCE e71tk.be:638 добавить заголовок
// COMMENT-SOURCE e71tk.be:639 записать в поле ДЛ
// PROVENANCE lst-code LST-PROVED  OBJECT 7000000336200103
    emit_word(W_0240, f);
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST e71tk.lst:677 N_GEN 0642 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST e71tk.lst:678 N_GEN 0643 КОМАНДА 02 010 0000 СЧ ТСЛ(М2)
// GENERATED/N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
// COMMENT-SOURCE e71tk.be:640 адрес возврата
// COMMENT-SOURCE e71tk.be:641 М16 := 0
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7240000010102365
    emit_word(W_0241, f);
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST e71tk.lst:679 N_GEN 0644 КОМАНДА 02 000 0000 ЗП ТБЛ(М2)
// GENERATED/FROM-LST e71tk.lst:680 N_GEN 0645 КОМАНДА 00 30  0000  ПБ    ДЛЯЭ71
// GENERATED/N2 L: +КИТ/ТБЛ=072366 +extra 00000
// GENERATED/N2 R: +ТЕРМ/ДЛЯЭ71=007275 +extra 00000
// COMMENT-SOURCE e71tk.be:642 загрузить ТСЛ терминала
// COMMENT-SOURCE e71tk.be:643 обновить ТБЛ (адрес начала рекорда)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1100236603007275
    emit_word(W_0242, f);
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST e71tk.lst:686 N_GEN 0651 КОМАНДА 07 22 00376 10376 ОТКАЗ
// МОДА ОТКЗ М14:= ОТКЗ
// GENERATED/FROM-LST e71tk.lst:688 N_GEN 0653 КОМАНДА 14 24 00000  УИА   (М14)
// COMMENT-SOURCE e71tk.be:644 перейти к выдаче приглашения
// COMMENT-SOURCE e71tk.be:645 (завершение подготовки буфера)
// COMMENT-SOURCE e71tk.be:651 , адрес возврата = ОТКЗ
// PROVENANCE lst-code LST-PROVED  OBJECT 3620037662400000
    emit_word(W_0243, f);
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST e71tk.lst:689 N_GEN 0654 КОМАНДА 07 22 00133 10133 МОДА
// ОПОР2 ЗА НОМЕРОМ ТЕРМИНАЛА
// GENERATED/FROM-LST e71tk.lst:691 N_GEN 0656 КОМАНДА 13 31 00000  ПВ    (М13)
// COMMENT-SOURCE e71tk.be:652 установить
// COMMENT-SOURCE e71tk.be:654 , вызов ОПОР2 для получения номера
// PROVENANCE lst-code LST-PROVED  OBJECT 3620013357100000
    emit_word(W_0244, f);
    // --- WORD 0245 @ 010365 ---
// GENERATED/FROM-LST e71tk.lst:692 N_GEN 0657 КОМАНДА 02 010 0000 СЧ ТСЛ-1(М2)
// GENERATED/FROM-LST e71tk.lst:693 N_GEN 0658 КОМАНДА 00 011 0000 И ГТСЛ
// ГАШЕНИЕ N ЗАДАЧИ В ТСЛ
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// GENERATED/N2 R: +МОТТ/ГТСЛ=077033 +extra 10000
// COMMENT-SOURCE e71tk.be:655 очередного терминала
// COMMENT-SOURCE e71tk.be:656 загрузить ТСЛ терминала
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1010236401117033
    emit_word(W_0245, f);
    // --- WORD 0246 @ 010366 ---
// GENERATED/FROM-LST e71tk.lst:695 N_GEN 0660 КОМАНДА 02 000 0000 ЗП ТСЛ-1(М2)
// GENERATED/FROM-LST e71tk.lst:696 N_GEN 0661 КОМАНДА 00 010 0000  СЧ    ШЗНКТ
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// GENERATED/N2 R: +МОТТ/ШЗНКТ=077003 +extra 00000
// COMMENT-SOURCE e71tk.be:658 , очистить номер задачи в ТСЛ
// COMMENT-SOURCE e71tk.be:659 обновить
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1000236401107003
    emit_word(W_0246, f);
    // --- WORD 0247 @ 010367 ---
// GENERATED/FROM-LST e71tk.lst:697 N_GEN 0662 КОМАНДА 02 012 0102 НТЖ Е48-1(М2)
// GENERATED/FROM-LST e71tk.lst:698 N_GEN 0663 КОМАНДА 00 000 0000 ЗП ШЗНКТ
// ТЕРМИНАЛЫ ОСВОБОЖДЕНЫ
// GENERATED/N2 R: +МОТТ/ШЗНКТ=077003 +extra 00000
// COMMENT-SOURCE e71tk.be:660 сбросить бит в шкале занятых
// COMMENT-SOURCE e71tk.be:661 терминалов (обычных)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1012010201007003
    emit_word(W_0247, f);
    // --- WORD 0248 @ 010370 ---
// GENERATED/FROM-LST e71tk.lst:699 N_GEN 0664 КОМАНДА 00 011 0000  И     ШКОТЛ
// GENERATED/FROM-LST e71tk.lst:700 N_GEN 0665 КОМАНДА 00 000 0000  ЗП    ШКОТЛ
// GENERATED/N2 L: +МОТТ/ШКОТЛ=077002 +extra 10000
// GENERATED/N2 R: +МОТТ/ШКОТЛ=077002 +extra 00000
// COMMENT-SOURCE e71tk.be:663 выделить терминал отладчика
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0111700201007002
    emit_word(W_0248, f);
    // --- WORD 0249 @ 010371 ---
// GENERATED/FROM-LST e71tk.lst:701 N_GEN 0666 КОМАНДА 00 010 0000  СЧ    ШЗНКТ
// GENERATED/FROM-LST e71tk.lst:702 N_GEN 0667 КОМАНДА 03 011 0000 И ТЕРЕЗА(М3)
// GENERATED/N2 L: +МОТТ/ШЗНКТ=077003 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТЕРЕЗА=000075 +extra 10000
// COMMENT-SOURCE e71tk.be:664 сбросить бит
// COMMENT-SOURCE e71tk.be:665 загрузить обновлённую шкалу
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110700314110075
    emit_word(W_0249, f);
    // --- WORD 0250 @ 010372 ---
// GENERATED/FROM-LST e71tk.lst:703 N_GEN 0668 КОМАНДА 03 000 0000 ЗП ТЕРЕЗА(М3)
// GENERATED/FROM-LST e71tk.lst:704 N_GEN 0669 КОМАНДА 03 000 0000 ЗП (М3)
// ОСТАВШИЕСЯ -> СМ
// GENERATED/N2 L: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// COMMENT-SOURCE e71tk.be:666 обновить шкалу терминалов задачи
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1400007514000000
    emit_word(W_0250, f);
    // --- WORD 0251 @ 010373 ---
// GENERATED/FROM-LST e71tk.lst:707 N_GEN 0672 КОМАНДА 00 011 0000  И     ШКОТЛ
// GENERATED/FROM-LST e71tk.lst:708 N_GEN 0673 КОМАНДА 07 27 00133 10133 ПЕ
// ОПОР2
// GENERATED/N2 L: +МОТТ/ШКОТЛ=077002 +extra 10000
// COMMENT-SOURCE e71tk.be:669 , сохранить оставшиеся терминалы
// COMMENT-SOURCE e71tk.be:670 в 0-е слово ИПЗ
// COMMENT-SOURCE e71tk.be:671 остались ли отладчики
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0111700236700133
    emit_word(W_0251, f);
    // --- WORD 0252 @ 010374 ---
// GENERATED/FROM-LST e71tk.lst:709 N_GEN 0674 КОМАНДА 03 010 0000 СЧ АВОС(М3)
// GENERATED/FROM-LST e71tk.lst:711 N_GEN 0676 КОМАНДА 07 011 0047 10047 И
// О48П34
// GENERATED/N2 L: +СОСТАВ/АВОС=000104 +extra 00000
// COMMENT-SOURCE e71tk.be:672 если да – продолжить отказ
// COMMENT-SOURCE e71tk.be:673 иначе очистить поле АВОС (68-е
// COMMENT-SOURCE e71tk.be:674 слово ИПЗ)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1410010434110047
    emit_word(W_0252, f);
    // --- WORD 0253 @ 010375 ---
// GENERATED/FROM-LST e71tk.lst:712 N_GEN 0677 КОМАНДА 03 000 0000 ЗП АВОС(М3)
// GENERATED/FROM-LST e71tk.lst:713 N_GEN 0678 КОМАНДА 07 30 00133 10133 ПБ
// ОПОР2 ЗА N ОЧЕРЕДНОГО ТЕРМИНАЛА
// GENERATED/N2 L: +СОСТАВ/АВОС=000104 +extra 00000
// COMMENT-SOURCE e71tk.be:675 маска 48-34 разрядов
// COMMENT-SOURCE e71tk.be:676 обновить
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1400010437000133
    emit_word(W_0253, f);
    // === SECTION: ОТКЗ ===
    // --- WORD 0254 @ 010376 ---
// GENERATED/FROM-LST e71tk.lst:715 N_GEN 0680 КОМАНДА 00 010 0000 ОТКЗ СЧ ШКИВ
// GENERATED/FROM-LST e71tk.lst:716 N_GEN 0681 КОМАНДА 00 015 0117  ИЛИ   Е36
// GENERATED/N2 L: +ДИСП70/ШКИВ=002077 +extra 00000
// COMMENT-SOURCE e71tk.be:678 , продолжить для следующего
// COMMENT-SOURCE e71tk.be:679 загрузить шкалу инициатив
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010207700150117
    emit_word(W_0254, f);
    // --- WORD 0255 @ 010377 ---
// GENERATED/FROM-LST e71tk.lst:717 N_GEN 0682 КОМАНДА 00 000 0000 ЗП ШКИВ
// ВЫЗВАТЬ ПЛАНИРОВЩИК
// GENERATED/FROM-LST e71tk.lst:719 N_GEN 0684 КОМАНДА 07 30 00032 10032 ПБ ВХД
// GENERATED/N2 L: +ДИСП70/ШКИВ=002077 +extra 00000
// COMMENT-SOURCE e71tk.be:680 установить бит E36 (вызов
// COMMENT-SOURCE e71tk.be:682 , планировщика)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000207737000032
    emit_word(W_0255, f);
    fclose(f);
    return 0;
}
