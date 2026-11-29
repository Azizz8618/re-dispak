// stat1s_readable.c - editable C source for СТАТ1С (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/stat1s.lst
// SHA256 LST : 7360007c023e2f158bdb22846b8edda4d6bbc30aa57821e5ecce525b6a75f45c
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/stat1s.be
// SHA256 BE  : c5ba912f5d4fa6e954adbbaf6bff3fe082bc4fc414f285dcd0f31e6d69eefcc0
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/stat1s.be.tab
// SHA256 TAB : 7a051e1eefa368e514609d29d7859be385785f0a7da9720b08c64fd5e6505e19
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/stat1s.from_nano.bin
// SHA256 REF : 07d9e46492165fbdbf612b9b8749f3f3cbe80f72ec6f444e9f2f3771a6902e27
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// COMMENT SOURCE: real stat1s.be lines are tagged
// COMMENT-SOURCE stat1s.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=00363 (243 words, 1458 bytes), base 011400(8), src 'stat1s'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: stat1s.lst / stat1s.be; owner/address from stat1s.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/switch-port/stat1s.readable.c.bin";
static const char *SYM_SHKRZST = "ШКРЗСТ"; // owner СОСТАВ; stat1s.be ВНЕШ
static const char *SYM_SHKZZST = "ШКЗЗСТ"; // owner СОСТАВ; stat1s.be ВНЕШ
static const char *SYM_NARMB = "НАРМБ"; // owner СОСТАВ; stat1s.be ВНЕШ
static const char *SYM_OSDV = "ОСДВ"; // owner СОСТАВ; stat1s.be ВНЕШ
static const char *SYM_KLYUCHST = "КЛЮЧСТ"; // owner СОСТАВ; stat1s.be ВНЕШ
static const char *SYM_GODST = "ГОДСТ"; // owner СОСТАВ; stat1s.be ВНЕШ
static const char *SYM_PODKACH = "ПОДКАЧ"; // owner СОСТАВ; stat1s.be ВНЕШ
static const char *SYM_OSHMB = "ОШМБ"; // owner СОСТАВ; stat1s.be ВНЕШ
static const char *SYM_YACHVR = "ЯЧВР"; // owner ДИСП70; stat1s.be ВНЕШ
static const char *SYM_EPUSK = "ЕПУСК"; // owner СОСТАВ; stat1s.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; stat1s.be ВНЕШ
static const char *SYM_STZON = "СТЗОН"; // owner ДИСП70; stat1s.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; stat1s.be ВНЕШ
static const char *SYM_E36P25 = "Е36П25"; // owner ДИСП70; stat1s.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; stat1s.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; stat1s.be ВНЕШ
static const char *SYM_P6 = "П6"; // owner ДИСП70; stat1s.be ВНЕШ
static const char *SYM_P5 = "П5"; // owner ДИСП70; stat1s.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; stat1s.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; stat1s.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; stat1s.be ВНЕШ
static const char *SYM_P30 = "П30"; // owner ДИСП70; stat1s.be ВНЕШ
static const char *SYM_SCHETCH = "СЧЕТЧ"; // owner СОСТАВ; stat1s.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; stat1s.be ВНЕШ
static const char *SYM_NOMML = "НОММЛ"; // owner ДИСП70; stat1s.be ВНЕШ
static const char *SYM_NARMD = "НАРМД"; // owner СОСТАВ; stat1s.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; stat1s.be ВНЕШ
static const char *SYM_VRMAT = "ВРМАТ"; // owner ДИСП70; stat1s.be ВНЕШ
static const char *SYM_VREMYA = "ВРЕМЯ"; // owner ДИСП70; stat1s.be ВНЕШ
static const char *SYM_STMG = "СТМГ"; // owner ДИСП70; stat1s.be ВНЕШ
static const char *SYM_STMD = "СТМД"; // owner ДИСП70; stat1s.be ВНЕШ
static const char *SYM_OBRMB = "ОБРМБ"; // owner ДИСП70; stat1s.be ВНЕШ
static const char *SYM_STUSTR = "СТУСТР"; // owner ДИСП70; stat1s.be ВНЕШ
static const char *SYM_SBOIMB = "СБОИМБ"; // owner ДИСП70; stat1s.be ВНЕШ
static const char *SYM_OAS = "ОАС"; // owner ДИСП70; stat1s.be ВНЕШ
static const char *SYM_PREDEL = "ПРЕДЕЛ"; // owner ДИСП70; stat1s.be ВНЕШ
static const char *SYM_SHKIV = "ШКИВ"; // owner ДИСП70; stat1s.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner ДИСП70; stat1s.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; stat1s.be ВНЕШ
static const char *SYM_PEREV = "ПЕРЕВ"; // owner ДИСП70; stat1s.be ВНЕШ
static const char *SYM_IZ10V8 = "ИЗ10В8"; // owner ДИСП70; stat1s.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; stat1s.be ВНЕШ
static const char *SYM_FIZZP = "ФИЗЗП"; // owner ВЗУ; stat1s.be ВНЕШ
static const char *SYM_KNTSST = "КНЦСТ"; // owner НОМБОБ; stat1s.be ВНЕШ
static const char *SYM_KUSST = "КУССТ"; // owner НОМБОБ; stat1s.be ВНЕШ
static const char *SYM_CHIP = "ЧИП"; // owner КАЧКА; stat1s.be ВНЕШ
static const char *SYM_E48P17 = "Е48П17"; // owner КАЧКА; stat1s.be ВНЕШ
static const char *SYM_ENQ = "ЕNQ"; // owner ДИСКИ; stat1s.be ВНЕШ
static const char *SYM_DEQ = "DЕQ"; // owner ДИСКИ; stat1s.be ВНЕШ
static const char *SYM_FLATER = "ФЛАТЕР"; // owner МОТТ; stat1s.be ВНЕШ
static const char *TEXT_00 = "_ +^ 1 V _ /";
// N_GEN 0080 stat1s.lst:21 OBJECT 0010500122400014 [LST-PROVED]
static const char *TEXT_01 = "_ ↑^ ‾ 2 _ 3";
// N_GEN 0088 stat1s.lst:29 OBJECT 0011051500400003 [LST-TESTED]
static const char *TEXT_02 = "V _ _ 9 _ _";
// N_GEN 0106 stat1s.lst:47 OBJECT 2240000002200000 [LST-PROVED]
static const char *TEXT_03 = "9 _ _ \"^ 9^ Д^";
// N_GEN 0121 stat1s.lst:64 OBJECT 0220000067104644 [LST-TESTED]
static const char *TEXT_04 = "_ А^ ↑^ Р^ ⏨^ _";
// N_GEN 0126 stat1s.lst:69 OBJECT 0012022154110000 [LST-TESTED]
static const char *TEXT_05 = "_ А^ ↑^ ␤ 3 Ж";
// N_GEN 0128 stat1s.lst:71 OBJECT 0012022137001446 [LST-TESTED]
static const char *TEXT_06 = "Ы 0^ ( Ы^ _ ;^";
// N_GEN 0130 stat1s.lst:73 OBJECT 1650002256400226 [LST-TESTED]
static const char *TEXT_07 = "2 А 3 \"^ 9^ Д^";
// N_GEN 0132 stat1s.lst:75 OBJECT 0042000367104644 [LST-TESTED]
static const char *TEXT_08 = "_ ∨^ ≡ ␤ 3 ]";
// N_GEN 0138 stat1s.lst:83 OBJECT 0015012537001430 [LST-PROVED]
static const char *TEXT_09 = "_ _ ↑^ + 4 3";
// N_GEN 0154 stat1s.lst:99 OBJECT 0000022102402003 [LST-TESTED]
static const char *TEXT_10 = "_ ∨^ ∧ _ 4 D";
// N_GEN 0160 stat1s.lst:105 OBJECT 0015012100002077 [LST-TESTED]
static const char *TEXT_11 = "+ 4 3 _ 0^ ⩾";
// N_GEN 0162 stat1s.lst:107 OBJECT 0240200300100117 [LST-PROVED]
static const char *TEXT_12 = "_ ÷^ D _ 4 D";
// N_GEN 0164 stat1s.lst:109 OBJECT 0015207700002077 [LST-TESTED]
static const char *TEXT_13 = "+ 4 3 ∨^ 0^ Д";
// N_GEN 0178 stat1s.lst:123 OBJECT 0240200364100044 [LST-PROVED]
static const char *TEXT_14 = "_ Р^ Z ∨^ _ Д";
// N_GEN 0180 stat1s.lst:125 OBJECT 0013011464000044 [LST-PROVED]
static const char *TEXT_15 = "+ _ 3 9 _ _";
// N_GEN 0182 stat1s.lst:127 OBJECT 0240000302200000 [LST-PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: stat1s.lst КОМАНДА/N ГЕН; stat1s.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 243 // ДЛИНА ПРОГ=00363
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000001_SHKRZST = 1;
// 0000001(8) ШКРЗСТ owner СОСТАВ; stat1s.be ВНЕШ
static const int A_000002_SHKZZST = 2;
// 0000002(8) ШКЗЗСТ owner СОСТАВ; stat1s.be ВНЕШ
static const int A_000003_NARMB = 3;
// 0000003(8) НАРМБ owner СОСТАВ; stat1s.be ВНЕШ
static const int A_000014_OSDV = 12;
// 0000014(8) ОСДВ owner СОСТАВ; stat1s.be ВНЕШ
static const int A_000015_KLYUCHST = 13;
// 0000015(8) КЛЮЧСТ owner СОСТАВ; stat1s.be ВНЕШ
static const int A_000016_GODST = 14;
// 0000016(8) ГОДСТ owner СОСТАВ; stat1s.be ВНЕШ
static const int A_000017_PODKACH = 15;
// 0000017(8) ПОДКАЧ owner СОСТАВ; stat1s.be ВНЕШ
static const int A_000020_OSHMB = 16;
// 0000020(8) ОШМБ owner СОСТАВ; stat1s.be ВНЕШ
static const int A_000066_YACHVR = 54;
// 0000066(8) ЯЧВР owner ДИСП70; stat1s.be ВНЕШ
static const int A_000121_EPUSK = 81;
// 0000121(8) ЕПУСК owner СОСТАВ; stat1s.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; stat1s.be ВНЕШ
static const int A_000177_STZON = 127;
// 0000177(8) СТЗОН owner ДИСП70; stat1s.be ВНЕШ
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; stat1s.be ВНЕШ
static const int A_000226_E36P25 = 150;
// 0000226(8) Е36П25 owner ДИСП70; stat1s.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; stat1s.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; stat1s.be ВНЕШ
static const int A_000373_P6 = 251;
// 0000373(8) П6 owner ДИСП70; stat1s.be ВНЕШ
static const int A_000375_P5 = 253;
// 0000375(8) П5 owner ДИСП70; stat1s.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; stat1s.be ВНЕШ
static const int A_000513_P3 = 331;
// 0000513(8) П3 owner ДИСП70; stat1s.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; stat1s.be ВНЕШ
static const int A_000526_P30 = 342;
// 0000526(8) П30 owner ДИСП70; stat1s.be ВНЕШ
static const int A_000532_SCHETCH = 346;
// 0000532(8) СЧЕТЧ owner СОСТАВ; stat1s.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; stat1s.be ВНЕШ
static const int A_000605_NOMML = 389;
// 0000605(8) НОММЛ owner ДИСП70; stat1s.be ВНЕШ
static const int A_000700_NARMD = 448;
// 0000700(8) НАРМД owner СОСТАВ; stat1s.be ВНЕШ
static const int A_001163_P7 = 627;
// 0001163(8) П7 owner ДИСП70; stat1s.be ВНЕШ
static const int A_001173_VRMAT = 635;
// 0001173(8) ВРМАТ owner ДИСП70; stat1s.be ВНЕШ
static const int A_001345_VREMYA = 741;
// 0001345(8) ВРЕМЯ owner ДИСП70; stat1s.be ВНЕШ
static const int A_001531_STMG = 857;
// 0001531(8) СТМГ owner ДИСП70; stat1s.be ВНЕШ
static const int A_001571_STMD = 889;
// 0001571(8) СТМД owner ДИСП70; stat1s.be ВНЕШ
static const int A_001731_OBRMB = 985;
// 0001731(8) ОБРМБ owner ДИСП70; stat1s.be ВНЕШ
static const int A_001737_STUSTR = 991;
// 0001737(8) СТУСТР owner ДИСП70; stat1s.be ВНЕШ
static const int A_001751_SBOIMB = 1001;
// 0001751(8) СБОИМБ owner ДИСП70; stat1s.be ВНЕШ
static const int A_001771_OAS = 1017;
// 0001771(8) ОАС owner ДИСП70; stat1s.be ВНЕШ
static const int A_002040_PREDEL = 1056;
// 0002040(8) ПРЕДЕЛ owner ДИСП70; stat1s.be ВНЕШ
static const int A_002077_SHKIV = 1087;
// 0002077(8) ШКИВ owner ДИСП70; stat1s.be ВНЕШ
static const int A_002650_E24P1 = 1448;
// 0002650(8) Е24П1 owner ДИСП70; stat1s.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; stat1s.be ВНЕШ
static const int A_004634_PEREV = 2460;
// 0004634(8) ПЕРЕВ owner ДИСП70; stat1s.be ВНЕШ
static const int A_004644_IZ10V8 = 2468;
// 0004644(8) ИЗ10В8 owner ДИСП70; stat1s.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; stat1s.be ВНЕШ
static const int A_005224_FIZZP = 2708;
// 0005224(8) ФИЗЗП owner ВЗУ; stat1s.be ВНЕШ
static const int A_011213_KNTSST = 4747;
// 0011213(8) КНЦСТ owner НОМБОБ; stat1s.be ВНЕШ
static const int A_011355_KUSST = 4845;
// 0011355(8) КУССТ owner НОМБОБ; stat1s.be ВНЕШ
static const int A_072040_CHIP = 29728;
// 0072040(8) ЧИП owner КАЧКА; stat1s.be ВНЕШ
static const int A_072050_E48P17 = 29736;
// 0072050(8) Е48П17 owner КАЧКА; stat1s.be ВНЕШ
static const int A_075105_ENQ = 31301;
// 0075105(8) ЕNQ owner ДИСКИ; stat1s.be ВНЕШ
static const int A_075150_DEQ = 31336;
// 0075150(8) DЕQ owner ДИСКИ; stat1s.be ВНЕШ
static const int A_077177_FLATER = 32383;
// 0077177(8) ФЛАТЕР owner МОТТ; stat1s.be ВНЕШ
static const long long W_0000 = 592727113740;
// N_GEN 0080 stat1s.lst:21 OBJECT 0010500122400014 [LST-PROVED]
static const long long W_0001 = 562195092453;
// N_GEN 0082 stat1s.lst:23 OBJECT 0010134534051745 [LST-TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0002 = 135803275576037;
// N_GEN 0084 stat1s.lst:25 OBJECT 3670145200001345 [LST-TESTED] N2 R:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0003 = 552188633176;
// N_GEN 0086 stat1s.lst:27 OBJECT 0010022100360130 [LST-TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0004 = 624062234627;
// N_GEN 0088 stat1s.lst:29 OBJECT 0011051500400003 [LST-TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0005 = 689098687246;
// N_GEN 0090 stat1s.lst:31 OBJECT 0012016136701416 [LST-PROVED]
static const long long W_0006 = 552188633172;
// N_GEN 0092 stat1s.lst:33 OBJECT 0010022100360124 [LST-TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0007 = 623280915433;
// N_GEN 0094 stat1s.lst:35 OBJECT 0011043634001751 [LST-TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0008 = 552195888102;
// N_GEN 0096 stat1s.lst:37 OBJECT 0010022134111746 [LST-TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0009 = 2062866764777;
// N_GEN 0098 stat1s.lst:39 OBJECT 0036011434151751 [LST-PROVED]
static const long long W_0010 = 624495987108;
// N_GEN 0100 stat1s.lst:41 OBJECT 0011054667104644 [LST-TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0011 = 123162101153798;
// N_GEN 0102 stat1s.lst:43 OBJECT 3400175122400006 [LST-PROVED]
static const long long W_0012 = 624036610830;
// N_GEN 0104 stat1s.lst:45 OBJECT 0011051336601416 [LST-TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0013 = 81363861045248;
// N_GEN 0106 stat1s.lst:47 OBJECT 2240000002200000 [LST-PROVED]
static const long long W_0014 = 123711939186754;
// N_GEN 0107 stat1s.lst:49 OBJECT 3410175614110102 [LST-PROVED]
static const long long W_0015 = 135253088436230;
// N_GEN 0109 stat1s.lst:51 OBJECT 3660142022500006 [LST-PROVED]
static const long long W_0016 = 123711957098531;
// N_GEN 0111 stat1s.lst:53 OBJECT 3410175720360043 [LST-PROVED]
static const long long W_0017 = 689634841586;
// N_GEN 0113 stat1s.lst:55 OBJECT 0012022134111762 [LST-TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 20000
static const long long W_0018 = 135253335244945;
// N_GEN 0115 stat1s.lst:57 OBJECT 3660143700100221 [LST-TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0019 = 123780722712669;
// N_GEN 0117 stat1s.lst:59 OBJECT 3411176200360135 [LST-PROVED]
static const long long W_0020 = 133057864138752;
// N_GEN 0119 stat1s.lst:61 OBJECT 3620176256400000 [LST-PROVED]
static const long long W_0021 = 9895619103140;
// N_GEN 0121 stat1s.lst:64 OBJECT 0220000067104644 [LST-TESTED] N2 R:
// +ДИСП70/ИЗ10В8=004644 +extra 00000
static const long long W_0022 = 757841299868;
// N_GEN 0122 stat1s.lst:65 OBJECT 0013016267104634 [LST-TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0023 = 124261725495373;
// N_GEN 0124 stat1s.lst:67 OBJECT 3420176000360115 [LST-PROVED]
static const long long W_0024 = 689639034880;
// N_GEN 0126 stat1s.lst:69 OBJECT 0012022154110000 [LST-TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 20000
static const long long W_0025 = 689635590950;
// N_GEN 0128 stat1s.lst:71 OBJECT 0012022137001446 [LST-TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 20000
static const long long W_0026 = 64321744404630;
// N_GEN 0130 stat1s.lst:73 OBJECT 1650002256400226 [LST-TESTED] N2 R:
// +ДИСП70/Е36П25=000226 +extra 00000
static const long long W_0027 = 2336526993828;
// N_GEN 0132 stat1s.lst:75 OBJECT 0042000367104644 [LST-TESTED] N2 R:
// +ДИСП70/ИЗ10В8=004644 +extra 00000
static const long long W_0028 = 757841299868;
// N_GEN 0134 stat1s.lst:77 OBJECT 0013016267104634 [LST-TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0029 = 124261725495378;
// N_GEN 0136 stat1s.lst:81 OBJECT 3420176000360122 [LST-PROVED]
static const long long W_0030 = 894787388184;
// N_GEN 0138 stat1s.lst:83 OBJECT 0015012537001430 [LST-PROVED]
static const long long W_0031 = 64870891979546;
// N_GEN 0140 stat1s.lst:85 OBJECT 1657775636201432 [LST-PROVED]
static const long long W_0032 = 68719484109801;
// N_GEN 0142 stat1s.lst:87 OBJECT 1750000034101751 [LST-PROVED]
static const long long W_0033 = 757841299868;
// N_GEN 0144 stat1s.lst:89 OBJECT 0013016267104634 [LST-TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0034 = 123162096427060;
// N_GEN 0146 stat1s.lst:91 OBJECT 3400175100360064 [LST-PROVED]
static const long long W_0035 = 124055449540008;
// N_GEN 0148 stat1s.lst:93 OBJECT 3415175100112650 [LST-TESTED] N2 R:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0036 = 124055583760529;
// N_GEN 0150 stat1s.lst:95 OBJECT 3415176100120221 [LST-TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 20000
static const long long W_0037 = 123780521304209;
// N_GEN 0152 stat1s.lst:97 OBJECT 3411174600120221 [LST-TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 20000
static const long long W_0038 = 2433352707;
// N_GEN 0154 stat1s.lst:99 OBJECT 0000022102402003 [LST-TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0039 = 5010062626883;
// N_GEN 0156 stat1s.lst:101 OBJECT 0110717700150103 [LST-TESTED] N2 L:
// +МОТТ/ФЛАТЕР=077177 +extra 00000
static const long long W_0040 = 4460306793535;
// N_GEN 0158 stat1s.lst:103 OBJECT 0100717700102077 [LST-TESTED] N2 L:
// +МОТТ/ФЛАТЕР=077177 +extra 00000
static const long long W_0041 = 894712153151;
// N_GEN 0160 stat1s.lst:105 OBJECT 0015012100002077 [LST-TESTED] N2 L:
// +СОСТАВ/ЕПУСК=000121 +extra 50000
static const long long W_0042 = 11012346511439;
// N_GEN 0162 stat1s.lst:107 OBJECT 0240200300100117 [LST-PROVED]
static const long long W_0043 = 911590032447;
// N_GEN 0164 stat1s.lst:109 OBJECT 0015207700002077 [LST-TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 50000
static const long long W_0044 = 10995181977597;
// N_GEN 0166 stat1s.lst:111 OBJECT 0240000372477775 [LST-PROVED]
static const long long W_0045 = 246841149095949;
// N_GEN 0168 stat1s.lst:113 OBJECT 7010005700400015 [LST-TESTED] N2 L: NO
// ADDRESS for ДИСП70/НПЗ
static const long long W_0046 = 229248761716808;
// N_GEN 0170 stat1s.lst:115 OBJECT 6410004300360110 [LST-PROVED]
static const long long W_0047 = 229592677867623;
// N_GEN 0172 stat1s.lst:117 OBJECT 6415006600360147 [LST-TESTED] N2 L:
// +ДИСП70/ЯЧВР=000066 +extra 50000
static const long long W_0048 = 135253717975076;
// N_GEN 0174 stat1s.lst:119 OBJECT 3660146564100044 [LST-PROVED]
static const long long W_0049 = 619724899125;
// N_GEN 0176 stat1s.lst:121 OBJECT 0011011236701465 [LST-PROVED]
static const long long W_0050 = 11012360142884;
// N_GEN 0178 stat1s.lst:123 OBJECT 0240200364100044 [LST-PROVED]
static const long long W_0051 = 757202944036;
// N_GEN 0180 stat1s.lst:125 OBJECT 0013011464000044 [LST-PROVED]
static const long long W_0052 = 10995167199232;
// N_GEN 0182 stat1s.lst:127 OBJECT 0240000302200000 [LST-PROVED]
static const long long W_0053 = 133054562533376;
// N_GEN 0183 stat1s.lst:129 OBJECT 3620145573700000 [LST-PROVED]
static const long long W_0054 = 552188547699;
// N_GEN 0185 stat1s.lst:131 OBJECT 0010022100111163 [LST-TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0055 = 345510039619;
// N_GEN 0187 stat1s.lst:133 OBJECT 0005016200150103 [LST-PROVED]
static const long long W_0056 = 1035003334720;
// N_GEN 0189 stat1s.lst:135 OBJECT 0017037300310100 [LST-TESTED] N2 L:
// +ДИСП70/П6=000373 +extra 70000
static const long long W_0057 = 123162012442624;
// N_GEN 0191 stat1s.lst:137 OBJECT 3400174400060000 [LST-PROVED]
static const long long W_0058 = 2199157506193;
// N_GEN 0193 stat1s.lst:139 OBJECT 0040001000100221 [LST-TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0059 = 123780528604139;
// N_GEN 0195 stat1s.lst:141 OBJECT 3411174634001753 [LST-PROVED]
static const long long W_0060 = 549770266958;
// N_GEN 0197 stat1s.lst:143 OBJECT 0010000067104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0061 = 2062523957250;
// N_GEN 0201 stat1s.lst:149 OBJECT 0036007000400002 [LST-PROVED]
static const long long W_0062 = 2062624543109;
// N_GEN 0203 stat1s.lst:151 OBJECT 0036007600150605 [LST-TESTED] N2 R:
// +ДИСП70/НОММЛ=000605 +extra 50000
static const long long W_0063 = 894987928553;
// N_GEN 0205 stat1s.lst:153 OBJECT 0015014134001751 [LST-PROVED]
static const long long W_0064 = 556296632901;
// N_GEN 0207 stat1s.lst:155 OBJECT 0010060567175105 [LST-TESTED] N2 L:
// +ДИСП70/НОММЛ=000605 +extra 00000
static const long long W_0065 = 133055966216192;
// N_GEN 0209 stat1s.lst:157 OBJECT 3620160146400000 [LST-PROVED]
static const long long W_0066 = 551886557306;
// N_GEN 0211 stat1s.lst:159 OBJECT 0010017700110172 [LST-TESTED] N2 L:
// +ДИСП70/СТЗОН=000177 +extra 00000
static const long long W_0067 = 135803812479318;
// N_GEN 0213 stat1s.lst:161 OBJECT 3670151200100526 [LST-TESTED] N2 R:
// +ДИСП70/П30=000526 +extra 00000
static const long long W_0068 = 133055517589504;
// N_GEN 0215 stat1s.lst:163 OBJECT 3620154667100000 [LST-PROVED]
static const long long W_0069 = 35734370878280;
// N_GEN 0217 stat1s.lst:165 OBJECT 1010001636701510 [LST-TESTED] N2 L:
// +СОСТАВ/ГОДСТ=000016 +extra 00000
static const long long W_0070 = 133055215599616;
// N_GEN 0219 stat1s.lst:167 OBJECT 3620152467100000 [LST-PROVED]
static const long long W_0071 = 123162003768193;
// N_GEN 0221 stat1s.lst:169 OBJECT 3400174337001601 [LST-PROVED]
static const long long W_0072 = 35734152643556;
// N_GEN 0223 stat1s.lst:171 OBJECT 1010000136301744 [LST-TESTED] N2 L:
// +СОСТАВ/ШКРЗСТ=000001 +extra 00000
static const long long W_0073 = 2062658080890;
// N_GEN 0225 stat1s.lst:173 OBJECT 0036010000110172 [LST-TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0074 = 123162171474812;
// N_GEN 0227 stat1s.lst:175 OBJECT 3400175536601574 [LST-PROVED]
static const long long W_0075 = 133055517589504;
// N_GEN 0229 stat1s.lst:177 OBJECT 3620154667100000 [LST-PROVED]
static const long long W_0076 = 562195096551;
// N_GEN 0231 stat1s.lst:179 OBJECT 0010134534061747 [LST-TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0077 = 135254929080465;
// N_GEN 0233 stat1s.lst:181 OBJECT 3660157600100221 [LST-TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0078 = 35871574234086;
// N_GEN 0235 stat1s.lst:183 OBJECT 1012000034111746 [LST-TESTED] N2 L: NO
// ADDRESS for СОСТАВ/СПЕЦ
static const long long W_0079 = 135254937174902;
// N_GEN 0237 stat1s.lst:185 OBJECT 3660157637001566 [LST-PROVED]
static const long long W_0080 = 35734161494138;
// N_GEN 0240 stat1s.lst:188 OBJECT 1010000200110172 [LST-TESTED] N2 L:
// +СОСТАВ/ШКЗЗСТ=000002 +extra 00000
static const long long W_0081 = 135254231786466;
// N_GEN 0242 stat1s.lst:190 OBJECT 3660152434121742 [LST-PROVED]
static const long long W_0082 = 135803999125506;
// N_GEN 0244 stat1s.lst:192 OBJECT 3670152510100002 [LST-TESTED] N2 R:
// +СОСТАВ/ШКЗЗСТ=000002 +extra 00000
static const long long W_0083 = 895400059002;
// N_GEN 0246 stat1s.lst:194 OBJECT 0015017200120172 [LST-TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 50000
static const long long W_0084 = 899099132758;
// N_GEN 0248 stat1s.lst:196 OBJECT 0015052637001526 [LST-TESTED] N2 L:
// +ДИСП70/П30=000526 +extra 50000
static const long long W_0085 = 35734161502322;
// N_GEN 0250 stat1s.lst:198 OBJECT 1010000200130162 [LST-TESTED] N2 L:
// +СОСТАВ/ШКЗЗСТ=000002 +extra 00000
static const long long W_0086 = 35184405680250;
// N_GEN 0252 stat1s.lst:200 OBJECT 1000000200110172 [LST-TESTED] N2 L:
// +СОСТАВ/ШКЗЗСТ=000002 +extra 00000
static const long long W_0087 = 123162163433814;
// N_GEN 0254 stat1s.lst:202 OBJECT 3400175500050526 [LST-TESTED] N2 R:
// +ДИСП70/П30=000526 +extra 50000
static const long long W_0088 = 2199260266498;
// N_GEN 0256 stat1s.lst:204 OBJECT 0040001610100002 [LST-TESTED] N2 R:
// +СОСТАВ/ШКЗЗСТ=000002 +extra 00000
static const long long W_0089 = 246910212080464;
// N_GEN 0258 stat1s.lst:206 OBJECT 7011010336701520 [LST-PROVED]
static const long long W_0090 = 123161997770754;
// N_GEN 0260 stat1s.lst:208 OBJECT 3400174310100002 [LST-TESTED] N2 R:
// +СОСТАВ/ШКЗЗСТ=000002 +extra 00000
static const long long W_0091 = 247185083990018;
// N_GEN 0262 stat1s.lst:212 OBJECT 7015010310000002 [LST-TESTED] N2 R:
// +СОСТАВ/ШКЗЗСТ=000002 +extra 00000
static const long long W_0092 = 35734152643556;
// N_GEN 0264 stat1s.lst:214 OBJECT 1010000136301744 [LST-TESTED] N2 L:
// +СОСТАВ/ШКРЗСТ=000001 +extra 00000
static const long long W_0093 = 2062665425901;
// N_GEN 0266 stat1s.lst:216 OBJECT 0036010034121755 [LST-PROVED]
static const long long W_0094 = 620530622528;
// N_GEN 0268 stat1s.lst:218 OBJECT 0011017240360100 [LST-TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0095 = 35871585730561;
// N_GEN 0270 stat1s.lst:220 OBJECT 1012000110000001 [LST-TESTED] N2 L:
// +СОСТАВ/ШКРЗСТ=000001 +extra 20000
static const long long W_0096 = 552188633176;
// N_GEN 0273 stat1s.lst:223 OBJECT 0010022100360130 [LST-TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0097 = 135254476095633;
// N_GEN 0275 stat1s.lst:225 OBJECT 3660154300100221 [LST-TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0098 = 35184607559680;
// N_GEN 0277 stat1s.lst:227 OBJECT 1000001602200000 [LST-TESTED] N2 L:
// +СОСТАВ/ГОДСТ=000016 +extra 00000
static const long long W_0099 = 123707639761556;
// N_GEN 0278 stat1s.lst:229 OBJECT 3410135573105224 [LST-TESTED] N2 L:
// +НОМБОБ/КУССТ=011355 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0100 = 10995173983213;
// N_GEN 0280 stat1s.lst:231 OBJECT 0240000334101755 [LST-PROVED]
static const long long W_0101 = 241892558700544;
// N_GEN 0282 stat1s.lst:233 OBJECT 6700000002200000 [LST-PROVED]
static const long long W_0102 = 2062262776809;
// N_GEN 0284 stat1s.lst:236 OBJECT 0036005034131751 [LST-PROVED]
static const long long W_0103 = 123157883947646;
// N_GEN 0286 stat1s.lst:238 OBJECT 3400135573105176 [LST-TESTED] N2 L:
// +НОМБОБ/КУССТ=011355 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0104 = 10995181976578;
// N_GEN 0288 stat1s.lst:240 OBJECT 0240000372476002 [LST-PROVED]
static const long long W_0105 = 123711837478925;
// N_GEN 0290 stat1s.lst:242 OBJECT 3410175010120015 [LST-TESTED] N2 R:
// +СОСТАВ/КЛЮЧСТ=000015 +extra 20000
static const long long W_0106 = 135804390245347;
// N_GEN 0292 stat1s.lst:244 OBJECT 3670155434101743 [LST-PROVED]
static const long long W_0107 = 241342817664004;
// N_GEN 0294 stat1s.lst:246 OBJECT 6670000072476004 [LST-PROVED]
static const long long W_0108 = 549758500864;
// N_GEN 0296 stat1s.lst:248 OBJECT 0010000012200000 [LST-PROVED]
static const long long W_0109 = 246307775644524;
// N_GEN 0298 stat1s.lst:250 OBJECT 7000177736201554 [LST-PROVED]
static const long long W_0110 = 263333034885265;
// N_GEN 0300 stat1s.lst:252 OBJECT 7370000000100221 [LST-TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0111 = 2062061458411;
// N_GEN 0302 stat1s.lst:254 OBJECT 0036003434151753 [LST-PROVED]
static const long long W_0112 = 895116902400;
// N_GEN 0304 stat1s.lst:256 OBJECT 0015015110000000 [LST-TESTED] N2 R: NO
// ADDRESS for СОСТАВ/СПЕЦ
static const long long W_0113 = 123711837437965;
// N_GEN 0306 stat1s.lst:258 OBJECT 3410175010000015 [LST-TESTED] N2 R:
// +СОСТАВ/КЛЮЧСТ=000015 +extra 00000
static const long long W_0114 = 123162010058752;
// N_GEN 0308 stat1s.lst:260 OBJECT 3400174367000000 [LST-PROVED]
static const long long W_0115 = 133055416926208;
// N_GEN 0311 stat1s.lst:263 OBJECT 3620154067100000 [LST-PROVED]
static const long long W_0116 = 692940637049;
// N_GEN 0313 stat1s.lst:265 OBJECT 0012052636601571 [LST-TESTED] N2 L:
// +ДИСП70/П30=000526 +extra 20000
static const long long W_0117 = 556296632901;
// N_GEN 0315 stat1s.lst:267 OBJECT 0010060567175105 [LST-TESTED] N2 L:
// +ДИСП70/НОММЛ=000605 +extra 00000
static const long long W_0118 = 555501552486;
// N_GEN 0317 stat1s.lst:269 OBJECT 0010052636201546 [LST-TESTED] N2 L:
// +ДИСП70/П30=000526 +extra 00000
static const long long W_0119 = 9895619100672;
// N_GEN 0319 stat1s.lst:272 OBJECT 0220000067100000 [LST-PROVED]
static const long long W_0120 = 123711919247702;
// N_GEN 0320 stat1s.lst:273 OBJECT 3410175500050526 [LST-TESTED] N2 R:
// +ДИСП70/П30=000526 +extra 50000
static const long long W_0121 = 2199260266498;
// N_GEN 0322 stat1s.lst:277 OBJECT 0040001610100002 [LST-TESTED] N2 R:
// +СОСТАВ/ШКЗЗСТ=000002 +extra 00000
static const long long W_0122 = 247185096613955;
// N_GEN 0324 stat1s.lst:279 OBJECT 7015010370120103 [LST-PROVED]
static const long long W_0123 = 35184406233088;
// N_GEN 0326 stat1s.lst:281 OBJECT 1000000202200000 [LST-TESTED] N2 L:
// +СОСТАВ/ШКЗЗСТ=000002 +extra 00000
static const long long W_0124 = 133055148490752;
// N_GEN 0327 stat1s.lst:283 OBJECT 3620152067100000 [LST-PROVED]
static const long long W_0125 = 133055517589504;
// N_GEN 0329 stat1s.lst:285 OBJECT 3620154667100000 [LST-PROVED]
static const long long W_0126 = 123711919268182;
// N_GEN 0331 stat1s.lst:287 OBJECT 3410175500120526 [LST-TESTED] N2 R:
// +ДИСП70/П30=000526 +extra 20000
static const long long W_0127 = 170424302338437;
// N_GEN 0333 stat1s.lst:289 OBJECT 4660000000100605 [LST-TESTED] N2 R:
// +ДИСП70/НОММЛ=000605 +extra 00000
static const long long W_0128 = 160803794483816;
// N_GEN 0335 stat1s.lst:291 OBJECT 4444001503075150 [LST-TESTED] N2 R:
// +ДИСКИ/DЕQ=075150 +extra 00000
static const long long W_0129 = 567472590922;
// N_GEN 0340 stat1s.lst:296 OBJECT 0010204000110112 [LST-TESTED] N2 L:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0130 = 135804836512771;
// N_GEN 0342 stat1s.lst:298 OBJECT 3670160702402003 [LST-PROVED]
static const long long W_0131 = 550997382176;
// N_GEN 0344 stat1s.lst:300 OBJECT 0010011200152040 [LST-TESTED] N2 R:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 50000
static const long long W_0132 = 17717395459;
// N_GEN 0346 stat1s.lst:302 OBJECT 0000204002400003 [LST-TESTED] N2 L:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0133 = 551670559066;
// N_GEN 0348 stat1s.lst:304 OBJECT 0010016210130532 [LST-TESTED] N2 R:
// +СОСТАВ/СЧЕТЧ=000532 +extra 30000
static const long long W_0134 = 35190177595392;
// N_GEN 0350 stat1s.lst:306 OBJECT 1000053202200000 [LST-TESTED] N2 L:
// +СОСТАВ/СЧЕТЧ=000532 +extra 00000
static const long long W_0135 = 81913499418624;
// N_GEN 0351 stat1s.lst:308 OBJECT 2247777102200000 [LST-PROVED]
static const long long W_0136 = 11012350706656;
// N_GEN 0352 stat1s.lst:310 OBJECT 0240200320101740 [LST-TESTED] N2 R:
// +ДИСП70/ОБРМБ=001731 +literal 00007 +extra 00000
static const long long W_0137 = 45080031309831;
// N_GEN 0354 stat1s.lst:312 OBJECT 1220000320130007 [LST-TESTED] N2 L:
// +СОСТАВ/НАРМБ=000003 +extra 00000
static const long long W_0138 = 45080031264775;
// N_GEN 0356 stat1s.lst:314 OBJECT 1220000320000007 [LST-TESTED] N2 L:
// +СОСТАВ/НАРМБ=000003 +extra 00000
static const long long W_0139 = 549760009184;
// N_GEN 0358 stat1s.lst:316 OBJECT 0010000020001740 [LST-TESTED] N2 R:
// +ДИСП70/ОБРМБ=001731 +literal 00007 +extra 00000
static const long long W_0140 = 10995174540168;
// N_GEN 0360 stat1s.lst:318 OBJECT 0240000336201610 [LST-PROVED]
static const long long W_0141 = 87411176144881;
// N_GEN 0362 stat1s.lst:320 OBJECT 2370000006477761 [LST-PROVED]
static const long long W_0142 = 11012347560952;
// N_GEN 0364 stat1s.lst:322 OBJECT 0240200304101770 [LST-TESTED] N2 R:
// +ДИСП70/СБОИМБ=001751 +literal 00017 +extra 00000
static const long long W_0143 = 621028114448;
// N_GEN 0366 stat1s.lst:324 OBJECT 0011023012200020 [LST-TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0144 = 18348354633744;
// N_GEN 0368 stat1s.lst:326 OBJECT 0413001712200020 [LST-TESTED] N2 R:
// +СОСТАВ/ОШМБ=000020 +extra 00000
static const long long W_0145 = 17592438785016;
// N_GEN 0370 stat1s.lst:328 OBJECT 0400001704101770 [LST-TESTED] N2 R:
// +ДИСП70/СБОИМБ=001751 +literal 00017 +extra 00000
static const long long W_0146 = 18296427512824;
// N_GEN 0372 stat1s.lst:330 OBJECT 0412177004001770 [LST-TESTED] N2 L:
// +ДИСП70/СБОИМБ=001751 +literal 00017 +extra 20000
static const long long W_0147 = 1717987573763;
// N_GEN 0374 stat1s.lst:332 OBJECT 0031000002400003 [LST-PROVED]
static const long long W_0148 = 5034375446544;
// N_GEN 0376 stat1s.lst:334 OBJECT 0111205012200020 [LST-TESTED] N2 L:
// +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_0149 = 18485793587216;
// N_GEN 0378 stat1s.lst:336 OBJECT 0415001712200020 [LST-PROVED]
static const long long W_0150 = 17592445633422;
// N_GEN 0380 stat1s.lst:338 OBJECT 0400001736201616 [LST-PROVED]
static const long long W_0151 = 34634616931331;
// N_GEN 0382 stat1s.lst:342 OBJECT 0770000002402003 [LST-PROVED]
static const long long W_0152 = 566484840496;
// N_GEN 0384 stat1s.lst:344 OBJECT 0010174510130060 [LST-TESTED] N2 L:
// +ДИСП70/СТУСТР=001737 +literal 00006 +extra 00000
static const long long W_0153 = 35185177428966;
// N_GEN 0386 stat1s.lst:346 OBJECT 1000006000101746 [LST-TESTED] N2 R:
// +ДИСП70/СТУСТР=001737 +literal 00007 +extra 00000
static const long long W_0154 = 35941110513713;
// N_GEN 0388 stat1s.lst:348 OBJECT 1013006110000061 [LST-PROVED]
static const long long W_0155 = 560409469015;
// N_GEN 0390 stat1s.lst:350 OBJECT 0010117300360127 [LST-TESTED] N2 L:
// +ДИСП70/ВРМАТ=001173 +extra 00000
static const long long W_0156 = 642770841612;
// N_GEN 0392 stat1s.lst:352 OBJECT 0011265010130014 [LST-TESTED] N2 L:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0157 = 35184573711392;
// N_GEN 0394 stat1s.lst:354 OBJECT 1000001401102040 [LST-TESTED] N2 L:
// +СОСТАВ/ОСДВ=000014 +extra 00000
static const long long W_0158 = 35940540088335;
// N_GEN 0396 stat1s.lst:356 OBJECT 1013001710000017 [LST-TESTED] N2 L:
// +СОСТАВ/ПОДКАЧ=000017 +extra 30000
static const long long W_0159 = 549755814885;
// N_GEN 0398 stat1s.lst:358 OBJECT 0010000000001745 [LST-TESTED] N2 R:
// +ДИСП70/СТУСТР=001737 +literal 00006 +extra 00000
static const long long W_0160 = 16743662203;
// N_GEN 0400 stat1s.lst:360 OBJECT 0000174600001173 [LST-TESTED] N2 L:
// +ДИСП70/СТУСТР=001737 +literal 00007 +extra 00000
static const long long W_0161 = 4415763284985;
// N_GEN 0402 stat1s.lst:362 OBJECT 0100204000101771 [LST-TESTED] N2 L:
// +КАЧКА/ЧИП=072040 +extra 00000
static const long long W_0162 = 895014142969;
// N_GEN 0404 stat1s.lst:364 OBJECT 0015014300001771 [LST-TESTED] N2 R:
// +ДИСП70/ОАС=001771 +extra 00000
static const long long W_0163 = 10995168739328;
// N_GEN 0406 stat1s.lst:366 OBJECT 0240000310100000 [LST-TESTED] N2 R: NO
// ADDRESS for СОСТАВ/СПЕЦ
static const long long W_0164 = 621042335745;
// N_GEN 0409 stat1s.lst:369 OBJECT 0011023100400001 [LST-TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0165 = 37727014387681;
// N_GEN 0411 stat1s.lst:371 OBJECT 1045000122477741 [LST-PROVED]
static const long long W_0166 = 566818283619;
// N_GEN 0413 stat1s.lst:373 OBJECT 0010177100120143 [LST-TESTED] N2 L:
// +ДИСП70/ОАС=001771 +extra 00000
static const long long W_0167 = 135255768564739;
// N_GEN 0415 stat1s.lst:375 OBJECT 3660166002402003 [LST-PROVED]
static const long long W_0168 = 566818263154;
// N_GEN 0417 stat1s.lst:377 OBJECT 0010177100050162 [LST-TESTED] N2 L:
// +ДИСП70/ОАС=001771 +extra 00000
static const long long W_0169 = 17070392300;
// N_GEN 0419 stat1s.lst:379 OBJECT 0000177136301754 [LST-TESTED] N2 L:
// +ДИСП70/ОАС=001771 +extra 00000
static const long long W_0170 = 565751841770;
// N_GEN 0421 stat1s.lst:381 OBJECT 0010167134001752 [LST-TESTED] N2 L:
// +ДИСП70/СТМГ=001531 +literal 00140 +extra 00000
static const long long W_0171 = 549763777516;
// N_GEN 0423 stat1s.lst:383 OBJECT 0010000036301754 [LST-PROVED]
static const long long W_0172 = 15989342211;
// N_GEN 0425 stat1s.lst:385 OBJECT 0000167102400003 [LST-TESTED] N2 L:
// +ДИСП70/СТМГ=001531 +literal 00140 +extra 00000
static const long long W_0173 = 123711902494834;
// N_GEN 0427 stat1s.lst:387 OBJECT 3410175400130162 [LST-PROVED]
static const long long W_0174 = 123162154566566;
// N_GEN 0429 stat1s.lst:389 OBJECT 3400175436201646 [LST-PROVED]
static const long long W_0175 = 98956054627277;
// N_GEN 0431 stat1s.lst:391 OBJECT 2640000037001715 [LST-PROVED]
static const long long W_0176 = 70933406221236;
// N_GEN 0433 stat1s.lst:393 OBJECT 2010157036601664 [LST-TESTED] N2 L:
// +ДИСП70/СТМГ=001531 +literal 00037 +extra 00000
static const long long W_0177 = 123162113114112;
// N_GEN 0435 stat1s.lst:395 OBJECT 3400175200100000 [LST-PROVED]
static const long long W_0178 = 70383650276301;
// N_GEN 0437 stat1s.lst:397 OBJECT 2000157036201715 [LST-TESTED] N2 L:
// +ДИСП70/СТМГ=001531 +literal 00037 +extra 00000
static const long long W_0179 = 9895610712064;
// N_GEN 0439 stat1s.lst:400 OBJECT 0220000027100000 [LST-PROVED]
static const long long W_0180 = 133056749862912;
// N_GEN 0440 stat1s.lst:401 OBJECT 3620166023700000 [LST-PROVED]
static const long long W_0181 = 81912559894528;
// N_GEN 0443 stat1s.lst:406 OBJECT 2247770102200000 [LST-PROVED]
static const long long W_0182 = 11012350706616;
// N_GEN 0444 stat1s.lst:408 OBJECT 0240200320101670 [LST-TESTED] N2 R:
// +ДИСП70/СТМД=001571 +literal 00077 +extra 00000
static const long long W_0183 = 135256110793697;
// N_GEN 0446 stat1s.lst:410 OBJECT 3660170434001741 [LST-PROVED]
static const long long W_0184 = 123780394386400;
// N_GEN 0448 stat1s.lst:412 OBJECT 3411173634001740 [LST-PROVED]
static const long long W_0185 = 549760009144;
// N_GEN 0450 stat1s.lst:414 OBJECT 0010000020001670 [LST-TESTED] N2 R:
// +ДИСП70/СТМД=001571 +literal 00077 +extra 00000
static const long long W_0186 = 10995171393599;
// N_GEN 0452 stat1s.lst:416 OBJECT 0240000322200077 [LST-PROVED]
static const long long W_0187 = 35741652190141;
// N_GEN 0454 stat1s.lst:418 OBJECT 1010070036701675 [LST-TESTED] N2 L:
// +СОСТАВ/НАРМД=000700 +extra 00000
static const long long W_0188 = 123711726027715;
// N_GEN 0456 stat1s.lst:420 OBJECT 3410174137001703 [LST-PROVED]
static const long long W_0189 = 123162120459230;
// N_GEN 0458 stat1s.lst:422 OBJECT 3400175234111736 [LST-PROVED]
static const long long W_0190 = 123849148171210;
// N_GEN 0460 stat1s.lst:424 OBJECT 3412174036701712 [LST-PROVED]
static const long long W_0191 = 123711725278175;
// N_GEN 0462 stat1s.lst:426 OBJECT 3410174134111737 [LST-PROVED]
static const long long W_0192 = 123918034666464;
// N_GEN 0464 stat1s.lst:428 OBJECT 3413175234001740 [LST-PROVED]
static const long long W_0193 = 619641013194;
// N_GEN 0466 stat1s.lst:430 OBJECT 0011010536701712 [LST-PROVED]
static const long long W_0194 = 123711701712896;
// N_GEN 0468 stat1s.lst:432 OBJECT 3410174002200000 [LST-PROVED]
static const long long W_0195 = 80265407889856;
// N_GEN 0469 stat1s.lst:434 OBJECT 2220007710000700 [LST-TESTED] N2 R:
// +СОСТАВ/НАРМД=000700 +extra 00000
static const long long W_0196 = 10995174540214;
// N_GEN 0471 stat1s.lst:436 OBJECT 0240000336201666 [LST-PROVED]
static const long long W_0197 = 87411175064579;
// N_GEN 0473 stat1s.lst:438 OBJECT 2370000002402003 [LST-PROVED]
static const long long W_0198 = 549755814905;
// N_GEN 0475 stat1s.lst:440 OBJECT 0010000000001771 [LST-TESTED] N2 R:
// +ДИСП70/ОАС=001771 +extra 00000
static const long long W_0199 = 551886820392;
// N_GEN 0477 stat1s.lst:442 OBJECT 0010017701112050 [LST-TESTED] N2 L:
// +ДИСП70/СТЗОН=000177 +extra 00000
static const long long W_0200 = 124055516610687;
// N_GEN 0479 stat1s.lst:444 OBJECT 3415175500000177 [LST-TESTED] N2 R:
// +ДИСП70/СТЗОН=000177 +extra 00000
static const long long W_0201 = 10995174736523;
// N_GEN 0481 stat1s.lst:446 OBJECT 0240000337001213 [LST-TESTED] N2 R:
// +НОМБОБ/КНЦСТ=011213 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0202 = 123711722684479;
// N_GEN 0485 stat1s.lst:450 OBJECT 3410174122200077 [LST-PROVED]
static const long long W_0203 = 35191896212420;
// N_GEN 0487 stat1s.lst:452 OBJECT 1000070036201704 [LST-TESTED] N2 L:
// +СОСТАВ/НАРМД=000700 +extra 00000
static const long long W_0204 = 98956047089664;
// N_GEN 0489 stat1s.lst:454 OBJECT 2640000002200000 [LST-PROVED]
static const long long W_0205 = 10995173983210;
// N_GEN 0491 stat1s.lst:457 OBJECT 0240000334101752 [LST-PROVED]
static const long long W_0206 = 17592188174336;
// N_GEN 0493 stat1s.lst:459 OBJECT 0400000010100000 [LST-TESTED] N2 R: NO
// ADDRESS for СОСТАВ/СПЕЦ
static const long long W_0207 = 757828943872;
// N_GEN 0495 stat1s.lst:461 OBJECT 0013016210000000 [LST-TESTED] N2 R: NO
// ADDRESS for СОСТАВ/СПЕЦ
static const long long W_0208 = 29137074950297;
// N_GEN 0497 stat1s.lst:463 OBJECT 0650000100110231 [LST-TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0209 = 100605321315306;
// N_GEN 0499 stat1s.lst:465 OBJECT 2670000034101752 [LST-PROVED]
static const long long W_0210 = 2063413059837;
// N_GEN 0501 stat1s.lst:467 OBJECT 0036015500120375 [LST-TESTED] N2 R:
// +ДИСП70/П5=000375 +extra 20000
static const long long W_0211 = 135806179348479;
// N_GEN 0503 stat1s.lst:471 OBJECT 3670172705007777 [LST-PROVED]
static const long long W_0212 = 123711902470258;
// N_GEN 0505 stat1s.lst:473 OBJECT 3410175400050162 [LST-PROVED]
static const long long W_0213 = 123162154009578;
// N_GEN 0507 stat1s.lst:475 OBJECT 3400175434101752 [LST-PROVED]
static const long long W_0214 = 133607507100601;
// N_GEN 0509 stat1s.lst:477 OBJECT 3630175400001671 [LST-TESTED] N2 R:
// +ДИСП70/СТМГ=001531 +literal 00140 +extra 00000
static const long long W_0215 = 35734135280605;
// N_GEN 0511 stat1s.lst:479 OBJECT 1010000034111735 [LST-TESTED] N2 L: NO
// ADDRESS for СОСТАВ/СПЕЦ
static const long long W_0216 = 757649638379;
// N_GEN 0513 stat1s.lst:481 OBJECT 0013014734001753 [LST-PROVED]
static const long long W_0217 = 133055731499008;
// N_GEN 0515 stat1s.lst:483 OBJECT 3620156347100000 [LST-PROVED]
static const long long W_0218 = 35734127939737;
// N_GEN 0517 stat1s.lst:485 OBJECT 1010000000110231 [LST-TESTED] N2 L: NO
// ADDRESS for СОСТАВ/СПЕЦ
static const long long W_0219 = 2199042281473;
// N_GEN 0519 stat1s.lst:487 OBJECT 0040000110450001 [LST-PROVED]
static const long long W_0220 = 101155070345216;
// N_GEN 0521 stat1s.lst:489 OBJECT 2700000002200000 [LST-PROVED]
static const long long W_0221 = 34359736320;
// N_GEN 0523 stat1s.lst:492 OBJECT 0000377777774000 [LST-PROVED]
static const long long W_0222 = 262080;
// N_GEN 0524 stat1s.lst:493 OBJECT 0000000000777700 [LST-PROVED]
static const long long W_0223 = 35184338534400;
// N_GEN 0525 stat1s.lst:494 OBJECT 0777777600000000 [LST-PROVED]
static const long long W_0224 = 0;
// N_GEN 0526 stat1s.lst:495 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0225 = 0;
// N_GEN 0527 stat1s.lst:496 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0226 = 55;
// N_GEN 0528 stat1s.lst:497 OBJECT 0000000000000067 [LST-PROVED]
static const long long W_0227 = 1;
// N_GEN 0529 stat1s.lst:498 OBJECT 0000000000000001 [LST-PROVED]
static const long long W_0228 = 0;
// N_GEN 0530 stat1s.lst:499 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0229 = 4320000;
// N_GEN 0531 stat1s.lst:500 OBJECT 0000000020365400 [LST-PROVED]
static const long long W_0230 = 34359672832;
// N_GEN 0532 stat1s.lst:501 OBJECT 0000377777600000 [LST-PROVED]
static const long long W_0231 = 1376256;
// N_GEN 0533 stat1s.lst:502 OBJECT 0000000005200000 [LST-PROVED]
static const long long W_0232 = 54091525602615;
// N_GEN 0534 stat1s.lst:503 OBJECT 1423105212636467 [LST-PROVED]
static const long long W_0233 = 0;
// N_GEN 0535 stat1s.lst:504 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0234 = 0;
// N_GEN 0536 stat1s.lst:505 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0235 = 0;
// N_GEN 0537 stat1s.lst:506 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0236 = 0;
// N_GEN 0538 stat1s.lst:507 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0237 = 0;
// N_GEN 0539 stat1s.lst:508 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0238 = 188021857058816;
// N_GEN 0540 stat1s.lst:509 OBJECT 5260050000000000 [LST-PROVED]
static const long long W_0239 = 13044328;
// N_GEN 0541 stat1s.lst:510 OBJECT 0000000061605150 [LST-PROVED]
static const long long W_0240 = 783;
// N_GEN 0542 stat1s.lst:511 OBJECT 0000000000001417 [LST-PROVED]
static const long long W_0241 = 553648128;
// N_GEN 0543 stat1s.lst:512 OBJECT 0000004100000000 [LST-PROVED]
static const long long W_0242 = 33822867456;
// N_GEN 0544 stat1s.lst:513 OBJECT 0000374000000000 [LST-PROVED]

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
    if (!strcmp(tok, "(")) return 0x12;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, "+^")) return 0x8a;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "9^")) return 0x89;
    if (!strcmp(tok, ";^")) return 0x96;
    if (!strcmp(tok, "]")) return 0x18;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "D")) return 0x3f;
    if (!strcmp(tok, "V")) return 0x4a;
    if (!strcmp(tok, "Z")) return 0x4c;
    if (!strcmp(tok, "÷^")) return 0xd4;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "Д")) return 0x24;
    if (!strcmp(tok, "Д^")) return 0xa4;
    if (!strcmp(tok, "Ж")) return 0x26;
    if (!strcmp(tok, "Р^")) return 0xb0;
    if (!strcmp(tok, "Ы")) return 0x3a;
    if (!strcmp(tok, "Ы^")) return 0xba;
    if (!strcmp(tok, "‾")) return 0x4d;
    if (!strcmp(tok, "↑^")) return 0x91;
    if (!strcmp(tok, "∧")) return 0x51;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "≡")) return 0x55;
    if (!strcmp(tok, "⏨^")) return 0x90;
    if (!strcmp(tok, "␤")) return 0x7c;
    if (!strcmp(tok, "⩾")) return 0x4f;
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
    // === SECTION: НАЧСТ ===
    // --- WORD 0000 @ 011400 ---
// GENERATED/FROM-LST stat1s.lst:21 N_GEN 0080 КОМАНДА 00 010 5001 НАЧСТ СЧ
// ’5001’
// GENERATED/FROM-LST stat1s.lst:22 N_GEN 0081 КОМАНДА 04 24 00014 УИА 12(М4) 30
// ДНЕЙ В МЕСЯЦЕ
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010500122400014
    // TEXT _ +^ 1 V _ /
    emit_text_word(TEXT_00, f);
    // --- WORD 0001 @ 011401 ---
// GENERATED/FROM-LST stat1s.lst:23 N_GEN 0082 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// GENERATED/FROM-LST stat1s.lst:24 N_GEN 0083 КОМАНДА 07 005 1745 11745 ВЧ
// СУТКИ
// GENERATED/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010134534051745
    emit_word(W_0001, f);
    // --- WORD 0002 @ 011402 ---
// GENERATED/FROM-LST stat1s.lst:25 N_GEN 0084 КОМАНДА 07 27 01452 11452 ПЕ ДАТ
// СУТКИ НЕ КОНЧИЛИСЬ
// GENERATED/FROM-LST stat1s.lst:26 N_GEN 0085 КОМАНДА 00 000 0000  ЗП    ВРЕМЯ
// GENERATED/N2 R: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670145200001345
    emit_word(W_0002, f);
    // --- WORD 0003 @ 011403 ---
// GENERATED/FROM-LST stat1s.lst:27 N_GEN 0086 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST stat1s.lst:28 N_GEN 0087 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010022100360130
    emit_word(W_0003, f);
    // --- WORD 0004 @ 011404 ---
// GENERATED/FROM-LST stat1s.lst:29 N_GEN 0088 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST stat1s.lst:30 N_GEN 0089 КОМАНДА 00 040 0003 УИ М3 МЕСЯЦ
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051500400003
    // TEXT _ ↑^ ‾ 2 _ 3
    emit_text_word(TEXT_01, f);
    // --- WORD 0005 @ 011405 ---
// GENERATED/FROM-LST stat1s.lst:31 N_GEN 0090 КОМАНДА 00 012 0161  НТЖ   Е2
// GENERATED/FROM-LST stat1s.lst:32 N_GEN 0091 КОМАНДА 07 27 01416 11416 ПЕ ИЗМД
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0012016136701416
    emit_word(W_0005, f);
    // --- WORD 0006 @ 011406 ---
// GENERATED/FROM-LST stat1s.lst:33 N_GEN 0092 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST stat1s.lst:34 N_GEN 0093 КОМАНДА 00 036 0124  СДА   64+20
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010022100360124
    emit_word(W_0006, f);
    // --- WORD 0007 @ 011407 ---
// GENERATED/FROM-LST stat1s.lst:35 N_GEN 0094 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST stat1s.lst:36 N_GEN 0095 КОМАНДА 07 000 1751 11751 ЗП РАБ
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011043634001751
    emit_word(W_0007, f);
    // --- WORD 0008 @ 011410 ---
// GENERATED/FROM-LST stat1s.lst:37 N_GEN 0096 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST stat1s.lst:38 N_GEN 0097 КОМАНДА 07 011 1746 11746 И
// Е35П17
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010022134111746
    emit_word(W_0008, f);
    // --- WORD 0009 @ 011411 ---
// GENERATED/FROM-LST stat1s.lst:39 N_GEN 0098 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST stat1s.lst:40 N_GEN 0099 КОМАНДА 07 015 1751 11751 ИЛИ РАБ
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036011434151751
    emit_word(W_0009, f);
    // --- WORD 0010 @ 011412 ---
// GENERATED/FROM-LST stat1s.lst:41 N_GEN 0100 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST stat1s.lst:42 N_GEN 0101 КОМАНДА 15 31 0000 ПВ ИЗ10В8(М15)
// GENERATED/N2 L: +ДИСП70/П377=000546 +extra 10000
// GENERATED/N2 R: +ДИСП70/ИЗ10В8=004644 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011054667104644
    emit_word(W_0010, f);
    // --- WORD 0011 @ 011413 ---
// GENERATED/FROM-LST stat1s.lst:43 N_GEN 0102 КОМАНДА 07 000 1751 11751 ЗП РАБ
// GENERATED/FROM-LST stat1s.lst:44 N_GEN 0103 КОМАНДА 04 24 00006 УИА 6(М4) 29
// ДНЕЙ В МЕСЯЦЕ
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400175122400006
    emit_word(W_0011, f);
    // --- WORD 0012 @ 011414 ---
// GENERATED/FROM-LST stat1s.lst:45 N_GEN 0104 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST stat1s.lst:46 N_GEN 0105 КОМАНДА 07 26 01416 11416 ПО ИЗМД
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051336601416
    emit_word(W_0012, f);
    // --- WORD 0013 @ 011415 ---
// GENERATED/FROM-LST stat1s.lst:47 N_GEN 0106 КОМАНДА 04 24 00000 УИА 0(М4) 28
// ДНЕЙ В МЕСЯЦЕ
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2240000002200000
    // TEXT V _ _ 9 _ _
    emit_text_word(TEXT_02, f);
    // === SECTION: ИЗМД ===
    // --- WORD 0014 @ 011416 ---
// GENERATED/FROM-LST stat1s.lst:49 N_GEN 0107 КОМАНДА 07 010 1756 11756 ИЗМД СЧ
// ШК
// GENERATED/FROM-LST stat1s.lst:50 N_GEN 0108 КОМАНДА 03 011 0102 И Е48-1(М3)
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410175614110102
    emit_word(W_0014, f);
    // --- WORD 0015 @ 011417 ---
// GENERATED/FROM-LST stat1s.lst:51 N_GEN 0109 КОМАНДА 07 26 01420 11420 ПО НЕ31
// GENERATED/FROM-LST stat1s.lst:52 N_GEN 0110 КОМАНДА 04 25 00006 СЛИА 6(М4) 31
// ДЕНЬ В МЕСЯЦЕ
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660142022500006
    emit_word(W_0015, f);
    // === SECTION: НЕ31 ===
    // --- WORD 0016 @ 011420 ---
// GENERATED/FROM-LST stat1s.lst:53 N_GEN 0111 КОМАНДА 07 010 1757 11757 НЕ31 СЧ
// ЧИСЛОД
// GENERATED/FROM-LST stat1s.lst:54 N_GEN 0112 КОМАНДА 04 036 0043 СДА 64-29(М4)
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410175720360043
    emit_word(W_0016, f);
    // --- WORD 0017 @ 011421 ---
// GENERATED/FROM-LST stat1s.lst:55 N_GEN 0113 КОМАНДА 00 012 0000  НТЖ   ГОД
// GENERATED/FROM-LST stat1s.lst:56 N_GEN 0114 КОМАНДА 07 011 1762 11762 И
// Е35П30
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 20000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012022134111762
    emit_word(W_0017, f);
    // --- WORD 0018 @ 011422 ---
// GENERATED/FROM-LST stat1s.lst:57 N_GEN 0115 КОМАНДА 07 26 01437 11437 ПО
// КОНМЕС
// GENERATED/FROM-LST stat1s.lst:58 N_GEN 0116 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660143700100221
    emit_word(W_0018, f);
    // --- WORD 0019 @ 011423 ---
// GENERATED/FROM-LST stat1s.lst:59 N_GEN 0117 КОМАНДА 07 011 1762 11762 И
// Е35П30
// GENERATED/FROM-LST stat1s.lst:60 N_GEN 0118 КОМАНДА 00 036 0135  СДА   64+29
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3411176200360135
    emit_word(W_0019, f);
    // --- WORD 0020 @ 011424 ---
// GENERATED/FROM-LST stat1s.lst:61 N_GEN 0119 КОМАНДА 07 22 01762 11762 МОДА
// Е35П30
// GENERATED/FROM-LST stat1s.lst:62 N_GEN 0120 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620176256400000
    emit_word(W_0020, f);
    // --- WORD 0021 @ 011425 ---
// GENERATED/FROM-LST stat1s.lst:64 N_GEN 0121 КОМАНДА 15 31 0000 ПВ ИЗ10В8(М15)
// GENERATED/N2 R: +ДИСП70/ИЗ10В8=004644 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000067104644
    // TEXT 9 _ _ "^ 9^ Д^
    emit_text_word(TEXT_03, f);
    // --- WORD 0022 @ 011426 ---
// GENERATED/FROM-LST stat1s.lst:65 N_GEN 0122 КОМАНДА 00 013 0162 СЛЦ Е1 +1
// ДЕНЬ
// GENERATED/FROM-LST stat1s.lst:66 N_GEN 0123 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// GENERATED/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0013016267104634
    emit_word(W_0022, f);
    // --- WORD 0023 @ 011427 ---
// GENERATED/FROM-LST stat1s.lst:67 N_GEN 0124 КОМАНДА 07 020 1760 11760 СБР КОН
// GENERATED/FROM-LST stat1s.lst:68 N_GEN 0125 КОМАНДА 00 036 0115  СДА   64+13
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3420176000360115
    emit_word(W_0023, f);
    // === SECTION: ИЗМ ===
    // --- WORD 0024 @ 011430 ---
// GENERATED/FROM-LST stat1s.lst:69 N_GEN 0126 КОМАНДА 00 012 0000 ИЗМ НТЖ ГОД
// GENERATED/FROM-LST stat1s.lst:70 N_GEN 0127 КОМАНДА 13 011 0000  И     (М13)
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 20000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012022154110000
    // TEXT _ А^ ↑^ Р^ ⏨^ _
    emit_text_word(TEXT_04, f);
    // --- WORD 0025 @ 011431 ---
// GENERATED/FROM-LST stat1s.lst:71 N_GEN 0128 КОМАНДА 00 012 0000 НТЖ ГОД НОВОЕ
// ЧИСЛО(МЕСЯЦ)
// GENERATED/FROM-LST stat1s.lst:72 N_GEN 0129 КОМАНДА 07 30 01446 11446 ПБ
// КОНЕЦ
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 20000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012022137001446
    // TEXT _ А^ ↑^ ␤ 3 Ж
    emit_text_word(TEXT_05, f);
    // === SECTION: МЕСЯ ===
    // --- WORD 0026 @ 011432 ---
// GENERATED/FROM-LST stat1s.lst:73 N_GEN 0130 КОМАНДА 03 25 00022 МЕСЯ СЛИА
// ’22’(М3)
// GENERATED/FROM-LST stat1s.lst:74 N_GEN 0131 КОМАНДА 13 24 0000 УИА
// Е36П25(М13)
// GENERATED/N2 R: +ДИСП70/Е36П25=000226 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1650002256400226
    // TEXT Ы 0^ ( Ы^ _ ;^
    emit_text_word(TEXT_06, f);
    // --- WORD 0027 @ 011433 ---
// GENERATED/FROM-LST stat1s.lst:75 N_GEN 0132 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST stat1s.lst:76 N_GEN 0133 КОМАНДА 15 31 0000 ПВ ИЗ10В8(М15)
// GENERATED/N2 R: +ДИСП70/ИЗ10В8=004644 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042000367104644
    // TEXT 2 А 3 "^ 9^ Д^
    emit_text_word(TEXT_07, f);
    // --- WORD 0028 @ 011434 ---
// GENERATED/FROM-LST stat1s.lst:77 N_GEN 0134 КОМАНДА 00 013 0162 СЛЦ Е1 +1
// МЕСЯЦ
// GENERATED/FROM-LST stat1s.lst:78 N_GEN 0135 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// GENERATED/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0013016267104634
    emit_word(W_0028, f);
    // --- WORD 0029 @ 011435 ---
// GENERATED/FROM-LST stat1s.lst:81 N_GEN 0136 КОМАНДА 07 020 1760 11760 СБР КОН
// GENERATED/FROM-LST stat1s.lst:82 N_GEN 0137 КОМАНДА 00 036 0122  СДА   64+18
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3420176000360122
    emit_word(W_0029, f);
    // --- WORD 0030 @ 011436 ---
// GENERATED/FROM-LST stat1s.lst:83 N_GEN 0138 КОМАНДА 00 015 0125  ИЛИ   Е30
// GENERATED/FROM-LST stat1s.lst:84 N_GEN 0139 КОМАНДА 07 30 01430 11430 ПБ ИЗМ
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0015012537001430
    // TEXT _ ∨^ ≡ ␤ 3 ]
    emit_text_word(TEXT_08, f);
    // === SECTION: КОНМЕС ===
    // --- WORD 0031 @ 011437 ---
// GENERATED/FROM-LST stat1s.lst:85 N_GEN 0140 КОМАНДА 03 25 77756 КОНМЕС СЛИА
// -’22’(М3)
// GENERATED/FROM-LST stat1s.lst:86 N_GEN 0141 КОМАНДА 07 22 01432 11432 МОДА
// МЕСЯ
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1657775636201432
    emit_word(W_0031, f);
    // --- WORD 0032 @ 011440 ---
// GENERATED/FROM-LST stat1s.lst:87 N_GEN 0142 КОМАНДА 03 35 00000  ПИНО  (М3)
// GENERATED/FROM-LST stat1s.lst:88 N_GEN 0143 КОМАНДА 07 010 1751 11751 СЧ РАБ
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1750000034101751
    emit_word(W_0032, f);
    // --- WORD 0033 @ 011441 ---
// GENERATED/FROM-LST stat1s.lst:89 N_GEN 0144 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST stat1s.lst:90 N_GEN 0145 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// GENERATED/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0013016267104634
    emit_word(W_0033, f);
    // --- WORD 0034 @ 011442 ---
// GENERATED/FROM-LST stat1s.lst:91 N_GEN 0146 КОМАНДА 07 000 1751 11751 ЗП РАБ
// GENERATED/FROM-LST stat1s.lst:92 N_GEN 0147 КОМАНДА 00 036 0064  СДА   64-12
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400175100360064
    emit_word(W_0034, f);
    // --- WORD 0035 @ 011443 ---
// GENERATED/FROM-LST stat1s.lst:93 N_GEN 0148 КОМАНДА 07 015 1751 11751 ИЛИ РАБ
// GENERATED/FROM-LST stat1s.lst:94 N_GEN 0149 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 R: +ДИСП70/Е24П1=002650 +extra 10000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3415175100112650
    emit_word(W_0035, f);
    // --- WORD 0036 @ 011444 ---
// GENERATED/FROM-LST stat1s.lst:95 N_GEN 0150 КОМАНДА 07 015 1761 11761 ИЛИ
// ЯНВ01
// GENERATED/FROM-LST stat1s.lst:96 N_GEN 0151 КОМАНДА 00 012 0000  НТЖ   ГОД
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 20000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3415176100120221
    emit_word(W_0036, f);
    // --- WORD 0037 @ 011445 ---
// GENERATED/FROM-LST stat1s.lst:97 N_GEN 0152 КОМАНДА 07 011 1746 11746 И
// Е35П17
// GENERATED/FROM-LST stat1s.lst:98 N_GEN 0153 КОМАНДА 00 012 0000  НТЖ   ГОД
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 20000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3411174600120221
    emit_word(W_0037, f);
    // === SECTION: КОНЕЦ ===
    // --- WORD 0038 @ 011446 ---
// GENERATED/FROM-LST stat1s.lst:99 N_GEN 0154 КОМАНДА 00 000 0000 КОНЕЦ ЗП ГОД
// GENERATED/FROM-LST stat1s.lst:100 N_GEN 0155 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000022102402003
    // TEXT _ _ ↑^ + 4 3
    emit_text_word(TEXT_09, f);
    // --- WORD 0039 @ 011447 ---
// GENERATED/FROM-LST stat1s.lst:101 N_GEN 0156 КОМАНДА 00 010 0000 СЧ ФЛАТЕР
// GENERATED/FROM-LST stat1s.lst:102 N_GEN 0157 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/N2 L: +МОТТ/ФЛАТЕР=077177 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110717700150103
    emit_word(W_0039, f);
    // --- WORD 0040 @ 011450 ---
// GENERATED/FROM-LST stat1s.lst:103 N_GEN 0158 КОМАНДА 00 000 0000 ЗП ФЛАТЕР
// GENERATED/FROM-LST stat1s.lst:104 N_GEN 0159 КОМАНДА 00 010 0000  СЧ    ШКИВ
// GENERATED/N2 L: +МОТТ/ФЛАТЕР=077177 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100717700102077
    emit_word(W_0040, f);
    // --- WORD 0041 @ 011451 ---
// GENERATED/FROM-LST stat1s.lst:105 N_GEN 0160 КОМАНДА 00 015 0000  ИЛИ   ЕПУСК
// GENERATED/FROM-LST stat1s.lst:106 N_GEN 0161 КОМАНДА 00 000 0000  ЗП    ШКИВ
// GENERATED/N2 L: +СОСТАВ/ЕПУСК=000121 +extra 50000
// GENERATED/N2 R: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015012100002077
    // TEXT _ ∨^ ∧ _ 4 D
    emit_text_word(TEXT_10, f);
    // === SECTION: ДАТ ===
    // --- WORD 0042 @ 011452 ---
// GENERATED/FROM-LST stat1s.lst:107 N_GEN 0162 КОМАНДА 00 24 02003 ДАТ УИА
// ’2003’
// GENERATED/FROM-LST stat1s.lst:108 N_GEN 0163 КОМАНДА 00 010 0117  СЧ    Е36
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200300100117
    // TEXT + 4 3 _ 0^ ⩾
    emit_text_word(TEXT_11, f);
    // --- WORD 0043 @ 011453 ---
// GENERATED/FROM-LST stat1s.lst:109 N_GEN 0164 КОМАНДА 00 015 0000  ИЛИ   ШКИВ
// GENERATED/FROM-LST stat1s.lst:110 N_GEN 0165 КОМАНДА 00 000 0000  ЗП    ШКИВ
// GENERATED/N2 L: +ДИСП70/ШКИВ=002077 +extra 50000
// GENERATED/N2 R: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015207700002077
    // TEXT _ ÷^ D _ 4 D
    emit_text_word(TEXT_12, f);
    // --- WORD 0044 @ 011454 ---
// GENERATED/FROM-LST stat1s.lst:111 N_GEN 0166 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST stat1s.lst:112 N_GEN 0167 КОМАНДА 16 24 77775 УИА -3(М16)
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000372477775
    emit_word(W_0044, f);
    // === SECTION: ДАТ2 ===
    // --- WORD 0045 @ 011455 ---
// GENERATED/FROM-LST stat1s.lst:113 N_GEN 0168 КОМАНДА 16+010 0057 ДАТ2 СЧ
// ТУСП+НПЗ+МЧПЗ(М16)
// GENERATED/FROM-LST stat1s.lst:114 N_GEN 0169 КОМАНДА 00 040 0015 УИ М15 А ИПЗ
// GENERATED/N2 L: NO ADDRESS for ДИСП70/НПЗ
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7010005700400015
    emit_word(W_0045, f);
    // --- WORD 0046 @ 011456 ---
// GENERATED/FROM-LST stat1s.lst:115 N_GEN 0170 КОМАНДА 15 010 0043 СЧ 35(М15)
// GENERATED/FROM-LST stat1s.lst:116 N_GEN 0171 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6410004300360110
    emit_word(W_0046, f);
    // --- WORD 0047 @ 011457 ---
// GENERATED/FROM-LST stat1s.lst:117 N_GEN 0172 КОМАНДА 15 015 0000 ИЛИ
// ЯЧВР(М15)
// GENERATED/FROM-LST stat1s.lst:118 N_GEN 0173 КОМАНДА 00 036 0147  СДА   64+39
// GENERATED/N2 L: +ДИСП70/ЯЧВР=000066 +extra 50000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6415006600360147
    emit_word(W_0047, f);
    // --- WORD 0048 @ 011460 ---
// GENERATED/FROM-LST stat1s.lst:119 N_GEN 0174 КОМАНДА 07 26 01465 11465 ПО
// ДАТ1
// GENERATED/FROM-LST stat1s.lst:120 N_GEN 0175 КОМАНДА 15 010 0044 СЧ 36(М15)
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660146564100044
    emit_word(W_0048, f);
    // --- WORD 0049 @ 011461 ---
// GENERATED/FROM-LST stat1s.lst:121 N_GEN 0176 КОМАНДА 00 011 0112  И     Е41
// GENERATED/FROM-LST stat1s.lst:122 N_GEN 0177 КОМАНДА 07 27 01465 11465 ПЕ
// ДАТ1
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011011236701465
    emit_word(W_0049, f);
    // --- WORD 0050 @ 011462 ---
// GENERATED/FROM-LST stat1s.lst:123 N_GEN 0178 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST stat1s.lst:124 N_GEN 0179 КОМАНДА 15 010 0044 СЧ 36(М15)
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200364100044
    // TEXT + 4 3 ∨^ 0^ Д
    emit_text_word(TEXT_13, f);
    // --- WORD 0051 @ 011463 ---
// GENERATED/FROM-LST stat1s.lst:125 N_GEN 0180 КОМАНДА 00 013 0114 СЛЦ Е39
// СОХРАН.ПЕЧАТИ ДЛЯ СЧЕТН.ЗАДАЧ
// GENERATED/FROM-LST stat1s.lst:126 N_GEN 0181 КОМАНДА 15 000 0044 ЗП 36(М15)
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0013011464000044
    // TEXT _ Р^ Z ∨^ _ Д
    emit_text_word(TEXT_14, f);
    // --- WORD 0052 @ 011464 ---
// GENERATED/FROM-LST stat1s.lst:127 N_GEN 0182 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000302200000
    // TEXT + _ 3 9 _ _
    emit_text_word(TEXT_15, f);
    // === SECTION: ДАТ1 ===
    // --- WORD 0053 @ 011465 ---
// GENERATED/FROM-LST stat1s.lst:129 N_GEN 0183 КОМАНДА 07 22 01455 11455 ДАТ1
// МОДА ДАТ2
// GENERATED/FROM-LST stat1s.lst:130 N_GEN 0184 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620145573700000
    emit_word(W_0053, f);
    // --- WORD 0054 @ 011466 ---
// GENERATED/FROM-LST stat1s.lst:131 N_GEN 0185 КОМАНДА 00 010 0000 СЧ ГОД
// ФОРМ-Е КОНСТ.СДВИГА
// GENERATED/FROM-LST stat1s.lst:132 N_GEN 0186 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010022100111163
    emit_word(W_0054, f);
    // --- WORD 0055 @ 011467 ---
// GENERATED/FROM-LST stat1s.lst:133 N_GEN 0187 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/FROM-LST stat1s.lst:134 N_GEN 0188 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0005016200150103
    emit_word(W_0055, f);
    // --- WORD 0056 @ 011470 ---
// GENERATED/FROM-LST stat1s.lst:135 N_GEN 0189 КОМАНДА 00 017 0000  УМН   П6
// GENERATED/FROM-LST stat1s.lst:136 N_GEN 0190 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/N2 L: +ДИСП70/П6=000373 +extra 70000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0017037300310100
    emit_word(W_0056, f);
    // --- WORD 0057 @ 011471 ---
// GENERATED/FROM-LST stat1s.lst:137 N_GEN 0191 КОМАНДА 07 000 1744 11744 ЗП
// КСДВ
// GENERATED/FROM-LST stat1s.lst:138 N_GEN 0192 КОМАНДА 00 006 0000  ВЧОБ  0
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400174400060000
    emit_word(W_0057, f);
    // --- WORD 0058 @ 011472 ---
// GENERATED/FROM-LST stat1s.lst:139 N_GEN 0193 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST stat1s.lst:140 N_GEN 0194 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001000100221
    emit_word(W_0058, f);
    // --- WORD 0059 @ 011473 ---
// GENERATED/FROM-LST stat1s.lst:141 N_GEN 0195 КОМАНДА 07 011 1746 11746 И
// Е35П17
// GENERATED/FROM-LST stat1s.lst:142 N_GEN 0196 КОМАНДА 07 000 1753 11753 ЗП
// ДАТА
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3411174634001753
    emit_word(W_0059, f);
    // --- WORD 0060 @ 011474 ---
// GENERATED/FROM-LST stat1s.lst:143 N_GEN 0197 КОМАНДА 00 010 0000 СЧ 0 ЗАПРОС
// ЛИСТА ПОД РАБ.ЗОНУ СТ-КИ
// GENERATED/FROM-LST stat1s.lst:146 N_GEN 0198 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000067104516
    emit_word(W_0060, f);
    // --- WORD 0061 @ 011475 ---
// GENERATED/FROM-LST stat1s.lst:149 N_GEN 0201 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST stat1s.lst:150 N_GEN 0202 КОМАНДА 00 040 0002  УИ    М2
// COMMENT-SOURCE stat1s.be:125 НТЖ 0
// COMMENT-SOURCE stat1s.be:126 ПО В-Н(М7)    НЕТ ЛИСТОВ
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007000400002
    emit_word(W_0061, f);
    // --- WORD 0062 @ 011476 ---
// GENERATED/FROM-LST stat1s.lst:151 N_GEN 0203 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST stat1s.lst:152 N_GEN 0204 КОМАНДА 00 015 0000  ИЛИ   НОММЛ
// GENERATED/N2 R: +ДИСП70/НОММЛ=000605 +extra 50000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036007600150605
    emit_word(W_0062, f);
    // --- WORD 0063 @ 011477 ---
// GENERATED/FROM-LST stat1s.lst:153 N_GEN 0205 КОМАНДА 00 015 0141  ИЛИ   Е18
// GENERATED/FROM-LST stat1s.lst:154 N_GEN 0206 КОМАНДА 07 000 1751 11751 ЗП РАБ
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0015014134001751
    emit_word(W_0063, f);
    // --- WORD 0064 @ 011500 ---
// GENERATED/FROM-LST stat1s.lst:155 N_GEN 0207 КОМАНДА 00 010 0000  СЧ    НОММЛ
// GENERATED/FROM-LST stat1s.lst:156 N_GEN 0208 КОМАНДА 15 31 0000 ПВ ЕNQ(М15)
// GENERATED/N2 L: +ДИСП70/НОММЛ=000605 +extra 00000
// GENERATED/N2 R: +ДИСКИ/ЕNQ=075105 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010060567175105
    emit_word(W_0064, f);
    // --- WORD 0065 @ 011501 ---
// GENERATED/FROM-LST stat1s.lst:157 N_GEN 0209 КОМАНДА 07 22 01601 11601 МОДА
// НОРМ
// GENERATED/FROM-LST stat1s.lst:158 N_GEN 0210 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620160146400000
    emit_word(W_0065, f);
    // --- WORD 0066 @ 011502 ---
// GENERATED/FROM-LST stat1s.lst:159 N_GEN 0211 КОМАНДА 00 010 0000  СЧ    СТЗОН
// GENERATED/FROM-LST stat1s.lst:160 N_GEN 0212 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 L: +ДИСП70/СТЗОН=000177 +extra 00000
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010017700110172
    emit_word(W_0066, f);
    // --- WORD 0067 @ 011503 ---
// GENERATED/FROM-LST stat1s.lst:161 N_GEN 0213 КОМАНДА 07 27 01512 11512 ПЕ
// ЧТТЕКЗ
// GENERATED/FROM-LST stat1s.lst:162 N_GEN 0214 КОМАНДА 00 010 0000  СЧ    П30
// GENERATED/N2 R: +ДИСП70/П30=000526 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670151200100526
    emit_word(W_0067, f);
    // --- WORD 0068 @ 011504 ---
// GENERATED/FROM-LST stat1s.lst:163 N_GEN 0215 КОМАНДА 07 22 01546 11546 МОДА
// ЧТЗОНЫ
// GENERATED/FROM-LST stat1s.lst:164 N_GEN 0216 КОМАНДА 15 31 00000 ПВ (М15)
// ЧТ.30-Й ЗОНЫ(КАТАЛОГ)
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620154667100000
    emit_word(W_0068, f);
    // --- WORD 0069 @ 011505 ---
// GENERATED/FROM-LST stat1s.lst:165 N_GEN 0217 КОМАНДА 02 010 0000 СЧ ГОДСТ(М2)
// GENERATED/FROM-LST stat1s.lst:166 N_GEN 0218 КОМАНДА 07 27 01510 11510 ПЕ
// ЕСТЬ30 30-Я ЗОНА НЕ ЧИСТИЛАСЬ
// GENERATED/N2 L: +СОСТАВ/ГОДСТ=000016 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1010001636701510
    emit_word(W_0069, f);
    // --- WORD 0070 @ 011506 ---
// GENERATED/FROM-LST stat1s.lst:167 N_GEN 0219 КОМАНДА 07 22 01524 11524 МОДА
// НАЧС30
// GENERATED/FROM-LST stat1s.lst:168 N_GEN 0220 КОМАНДА 15 31 00000 ПВ (М15)
// 30-Я ЗОНА - РАБОЧАЯ
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620152467100000
    emit_word(W_0070, f);
    // --- WORD 0071 @ 011507 ---
// GENERATED/FROM-LST stat1s.lst:169 N_GEN 0221 КОМАНДА 07 000 1743 11743 ЗП
// ЧИСТ ЧИСТКА НЕ НУЖНА
// GENERATED/FROM-LST stat1s.lst:170 N_GEN 0222 КОМАНДА 07 30 01601 11601 ПБ
// НОРМ
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400174337001601
    emit_word(W_0071, f);
    // === SECTION: ЕСТЬ30 ===
    // --- WORD 0072 @ 011510 ---
// GENERATED/FROM-LST stat1s.lst:171 N_GEN 0223 КОМАНДА 02 010 0000 ЕСТЬ30 СЧ
// ШКРЗСТ(М2)
// GENERATED/FROM-LST stat1s.lst:172 N_GEN 0224 КОМАНДА 07 23 01744 11744 МОД
// КСДВ
// GENERATED/N2 L: +СОСТАВ/ШКРЗСТ=000001 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1010000136301744
    emit_word(W_0072, f);
    // --- WORD 0073 @ 011511 ---
// GENERATED/FROM-LST stat1s.lst:173 N_GEN 0225 КОМАНДА 00 036 0100  СДА   64
// GENERATED/FROM-LST stat1s.lst:174 N_GEN 0226 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036010000110172
    emit_word(W_0073, f);
    // === SECTION: ЧТТЕКЗ ===
    // --- WORD 0074 @ 011512 ---
// GENERATED/FROM-LST stat1s.lst:175 N_GEN 0227 КОМАНДА 07 000 1755 11755 ЧТТЕКЗ
// ЗП ЗОНЫСТ
// GENERATED/FROM-LST stat1s.lst:176 N_GEN 0228 КОМАНДА 07 26 01574 11574 ПО
// ДАЙНОВ НЕТ ТЕК.ЗОНЫ
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400175536601574
    emit_word(W_0074, f);
    // --- WORD 0075 @ 011513 ---
// GENERATED/FROM-LST stat1s.lst:177 N_GEN 0229 КОМАНДА 07 22 01546 11546 МОДА
// ЧТЗОНЫ ЧТ.ТЕК.ЗОНЫ ЭВМ
// GENERATED/FROM-LST stat1s.lst:178 N_GEN 0230 КОМАНДА 15 31 00000  ПВ    (М15)
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620154667100000
    emit_word(W_0075, f);
    // --- WORD 0076 @ 011514 ---
// GENERATED/FROM-LST stat1s.lst:179 N_GEN 0231 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// GENERATED/FROM-LST stat1s.lst:180 N_GEN 0232 КОМАНДА 07 006 1747 11747 ВЧОБ
// ГРСУТ
// GENERATED/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010134534061747
    emit_word(W_0076, f);
    // --- WORD 0077 @ 011515 ---
// GENERATED/FROM-LST stat1s.lst:181 N_GEN 0233 КОМАНДА 07 26 01576 11576 ПО
// ГОТОВА ВРЕМЯ < ПЕРЕХОДНОГО
// GENERATED/FROM-LST stat1s.lst:182 N_GEN 0234 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660157600100221
    emit_word(W_0077, f);
    // --- WORD 0078 @ 011516 ---
// GENERATED/FROM-LST stat1s.lst:183 N_GEN 0235 КОМАНДА 02 012 0000 НТЖ СПЕЦ(М2)
// GENERATED/FROM-LST stat1s.lst:184 N_GEN 0236 КОМАНДА 07 011 1746 11746 И
// Е35П17
// GENERATED/N2 L: NO ADDRESS for СОСТАВ/СПЕЦ
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1012000034111746
    emit_word(W_0078, f);
    // --- WORD 0079 @ 011517 ---
// GENERATED/FROM-LST stat1s.lst:185 N_GEN 0237 КОМАНДА 07 26 01576 11576 ПО
// ГОТОВА ДАТУ УЖЕ СМЕНИЛИ
// GENERATED/FROM-LST stat1s.lst:186 N_GEN 0238 КОМАНДА 07 30 01566 11566 ПБ
// НОВАЯ НОВАЯ ДАТА - НОВАЯ ЗОНА
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660157637001566
    emit_word(W_0079, f);
    // === SECTION: ДРУГАЯ ===
    // --- WORD 0080 @ 011520 ---
// GENERATED/FROM-LST stat1s.lst:188 N_GEN 0240 КОМАНДА 02 010 0000 ДРУГАЯ СЧ
// ШКЗЗСТ(М2)
// GENERATED/FROM-LST stat1s.lst:189 N_GEN 0241 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 L: +СОСТАВ/ШКЗЗСТ=000002 +extra 00000
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE stat1s.be:165 **   ВЫБОР НОВОЙ ЗОНЫ С ЗАПИСЬЮ КАТАЛОГА НА МД
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1010000200110172
    emit_word(W_0080, f);
    // --- WORD 0081 @ 011521 ---
// GENERATED/FROM-LST stat1s.lst:190 N_GEN 0242 КОМАНДА 07 26 01524 11524 ПО
// НАЧС30 ШКАЛА=0, 30 -> СТРЕЛКУ
// GENERATED/FROM-LST stat1s.lst:191 N_GEN 0243 КОМАНДА 07 012 1742 11742 НТЖ
// В67
// COMMENT-SOURCE stat1s.be:168 30 -> СТРЕЛКУ
// PROVENANCE lst-code LST-PROVED  OBJECT 3660152434121742
    emit_word(W_0081, f);
    // --- WORD 0082 @ 011522 ---
// GENERATED/FROM-LST stat1s.lst:192 N_GEN 0244 КОМАНДА 07 27 01525 11525 ПЕ
// НЕ67
// GENERATED/FROM-LST stat1s.lst:193 N_GEN 0245 КОМАНДА 02 010 0000 СЧ
// ШКЗЗСТ(М2) ПОСЛЕ 67-Й ИДЕТ 30-Я
// GENERATED/N2 R: +СОСТАВ/ШКЗЗСТ=000002 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670152510100002
    emit_word(W_0082, f);
    // --- WORD 0083 @ 011523 ---
// GENERATED/FROM-LST stat1s.lst:194 N_GEN 0246 КОМАНДА 00 015 0000  ИЛИ   П77
// GENERATED/FROM-LST stat1s.lst:195 N_GEN 0247 КОМАНДА 00 012 0000  НТЖ   П77
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 50000
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 20000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015017200120172
    emit_word(W_0083, f);
    // === SECTION: НАЧС30 ===
    // --- WORD 0084 @ 011524 ---
// GENERATED/FROM-LST stat1s.lst:196 N_GEN 0248 КОМАНДА 00 015 0000 НАЧС30 ИЛИ
// П30
// GENERATED/FROM-LST stat1s.lst:197 N_GEN 0249 КОМАНДА 07 30 01526 11526 ПБ
// ПРОВ
// GENERATED/N2 L: +ДИСП70/П30=000526 +extra 50000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015052637001526
    emit_word(W_0084, f);
    // === SECTION: НЕ67 ===
    // --- WORD 0085 @ 011525 ---
// GENERATED/FROM-LST stat1s.lst:198 N_GEN 0250 КОМАНДА 02 010 0000 НЕ67 СЧ
// ШКЗЗСТ(М2)
// GENERATED/FROM-LST stat1s.lst:199 N_GEN 0251 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/N2 L: +СОСТАВ/ШКЗЗСТ=000002 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1010000200130162
    emit_word(W_0085, f);
    // === SECTION: ПРОВ ===
    // --- WORD 0086 @ 011526 ---
// GENERATED/FROM-LST stat1s.lst:200 N_GEN 0252 КОМАНДА 02 000 0000 ПРОВ ЗП
// ШКЗЗСТ(М2) N НОВОЙ ЗОНЫ В 1-6 РР
// GENERATED/FROM-LST stat1s.lst:201 N_GEN 0253 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 L: +СОСТАВ/ШКЗЗСТ=000002 +extra 00000
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1000000200110172
    emit_word(W_0086, f);
    // --- WORD 0087 @ 011527 ---
// GENERATED/FROM-LST stat1s.lst:202 N_GEN 0254 КОМАНДА 07 000 1755 11755 ЗП
// ЗОНЫСТ
// GENERATED/FROM-LST stat1s.lst:203 N_GEN 0255 КОМАНДА 00 005 0000  ВЧ    П30
// GENERATED/N2 R: +ДИСП70/П30=000526 +extra 50000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400175500050526
    emit_word(W_0087, f);
    // --- WORD 0088 @ 011530 ---
// GENERATED/FROM-LST stat1s.lst:204 N_GEN 0256 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST stat1s.lst:205 N_GEN 0257 КОМАНДА 02 010 0000 СЧ
// ШКЗЗСТ(М2)
// GENERATED/N2 R: +СОСТАВ/ШКЗЗСТ=000002 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001610100002
    emit_word(W_0088, f);
    // --- WORD 0089 @ 011531 ---
// GENERATED/FROM-LST stat1s.lst:206 N_GEN 0258 КОМАНДА 16 011 0103 И Е48(М16)
// GENERATED/FROM-LST stat1s.lst:207 N_GEN 0259 КОМАНДА 07 27 01520 11520 ПЕ
// ДРУГАЯ ЗОНА ЗАНЯТА
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7011010336701520
    emit_word(W_0089, f);
    // --- WORD 0090 @ 011532 ---
// GENERATED/FROM-LST stat1s.lst:208 N_GEN 0260 КОМАНДА 07 000 1743 11743 ЗП
// ЧИСТ НУЖНА ЧИСТКА
// GENERATED/FROM-LST stat1s.lst:211 N_GEN 0261 КОМАНДА 02 010 0000 СЧ
// ШКЗЗСТ(М2)
// GENERATED/N2 R: +СОСТАВ/ШКЗЗСТ=000002 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400174310100002
    emit_word(W_0090, f);
    // --- WORD 0091 @ 011533 ---
// GENERATED/FROM-LST stat1s.lst:212 N_GEN 0262 КОМАНДА 16 015 0103 ИЛИ Е48(М16)
// GENERATED/FROM-LST stat1s.lst:213 N_GEN 0263 КОМАНДА 02 000 0000 ЗП
// ШКЗЗСТ(М2) ОТМЕТИЛИ В ШКАЛЕ
// GENERATED/N2 R: +СОСТАВ/ШКЗЗСТ=000002 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7015010310000002
    emit_word(W_0091, f);
    // --- WORD 0092 @ 011534 ---
// GENERATED/FROM-LST stat1s.lst:214 N_GEN 0264 КОМАНДА 02 010 0000 СЧ
// ШКРЗСТ(М2)
// GENERATED/FROM-LST stat1s.lst:215 N_GEN 0265 КОМАНДА 07 23 01744 11744 МОД
// КСДВ
// GENERATED/N2 L: +СОСТАВ/ШКРЗСТ=000001 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1010000136301744
    emit_word(W_0092, f);
    // --- WORD 0093 @ 011535 ---
// GENERATED/FROM-LST stat1s.lst:216 N_GEN 0266 КОМАНДА 00 036 0100  СДА   64
// GENERATED/FROM-LST stat1s.lst:217 N_GEN 0267 КОМАНДА 07 012 1755 11755 НТЖ
// ЗОНЫСТ
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036010034121755
    emit_word(W_0093, f);
    // --- WORD 0094 @ 011536 ---
// GENERATED/FROM-LST stat1s.lst:218 N_GEN 0268 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST stat1s.lst:219 N_GEN 0269 КОМАНДА 10 036 0100 СДА 64(М10)
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011017240360100
    emit_word(W_0094, f);
    // --- WORD 0095 @ 011537 ---
// GENERATED/FROM-LST stat1s.lst:220 N_GEN 0270 КОМАНДА 02 012 0000 НТЖ
// ШКРЗСТ(М2)
// GENERATED/FROM-LST stat1s.lst:221 N_GEN 0271 КОМАНДА 02 000 0000 ЗП
// ШКРЗСТ(М2)
// GENERATED/N2 L: +СОСТАВ/ШКРЗСТ=000001 +extra 20000
// GENERATED/N2 R: +СОСТАВ/ШКРЗСТ=000001 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1012000110000001
    emit_word(W_0095, f);
    // === SECTION: НАДИСК ===
    // --- WORD 0096 @ 011540 ---
// GENERATED/FROM-LST stat1s.lst:223 N_GEN 0273 КОМАНДА 00 010 0000 НАДИСК СЧ
// ГОД
// GENERATED/FROM-LST stat1s.lst:224 N_GEN 0274 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// COMMENT-SOURCE stat1s.be:198 **   ЗАПИСЬ НА МД СЧИТАННОЙ ЗОНЫ С АСТРОН.ДАТОЙ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010022100360130
    emit_word(W_0096, f);
    // --- WORD 0097 @ 011541 ---
// GENERATED/FROM-LST stat1s.lst:225 N_GEN 0275 КОМАНДА 07 26 01543 11543 ПО
// НАЗАП
// GENERATED/FROM-LST stat1s.lst:226 N_GEN 0276 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660154300100221
    emit_word(W_0097, f);
    // --- WORD 0098 @ 011542 ---
// GENERATED/FROM-LST stat1s.lst:227 N_GEN 0277 КОМАНДА 02 000 0000 ЗП ГОДСТ(М2)
// ДАТА АСТРОНОМИЧЕСКАЯ
// GENERATED/N2 L: +СОСТАВ/ГОДСТ=000016 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1000001602200000
    emit_word(W_0098, f);
    // === SECTION: НАЗАП ===
    // --- WORD 0099 @ 011543 ---
// GENERATED/FROM-LST stat1s.lst:229 N_GEN 0278 КОМАНДА 07 010 0000 НАЗАП СЧ
// КУССТ-Н(М7)
// GENERATED/FROM-LST stat1s.lst:230 N_GEN 0279 КОМАНДА 16 31 0000 ПВ ФИЗЗП(М16)
// ЗП ЗОНЫ НА МД
// GENERATED/N2 L: +НОМБОБ/КУССТ=011355 -НОМБОБ/НОМБОБ=010000 +extra 00000
// GENERATED/N2 R: +ВЗУ/ФИЗЗП=005224 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410135573105224
    emit_word(W_0099, f);
    // --- WORD 0100 @ 011544 ---
// GENERATED/FROM-LST stat1s.lst:231 N_GEN 0280 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST stat1s.lst:232 N_GEN 0281 КОМАНДА 07 010 1755 11755 СЧ
// ЗОНЫСТ
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000334101755
    emit_word(W_0100, f);
    // --- WORD 0101 @ 011545 ---
// GENERATED/FROM-LST stat1s.lst:233 N_GEN 0282 КОМАНДА 15 30 00000  ПБ    (М15)
// COMMENT-SOURCE stat1s.be:209 ** ЧТЕНИЕ ЗОНЫ С КОНТРОЛЕМ И ЧИСТКОЙ(ПО ЗАКАЗУ)
// PROVENANCE lst-code LST-PROVED  OBJECT 6700000002200000
    emit_word(W_0101, f);
    // === SECTION: ЧТЗОНЫ ===
    // --- WORD 0102 @ 011546 ---
// GENERATED/FROM-LST stat1s.lst:236 N_GEN 0284 КОМАНДА 00 036 0050 ЧТЗОНЫ СДА
// 64-24
// GENERATED/FROM-LST stat1s.lst:237 N_GEN 0285 КОМАНДА 07 013 1751 11751 СЛЦ
// РАБ
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036005034131751
    emit_word(W_0102, f);
    // --- WORD 0103 @ 011547 ---
// GENERATED/FROM-LST stat1s.lst:238 N_GEN 0286 КОМАНДА 07 000 0000 ЗП
// КУССТ-Н(М7)
// GENERATED/FROM-LST stat1s.lst:239 N_GEN 0287 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16)
// GENERATED/N2 L: +НОМБОБ/КУССТ=011355 -НОМБОБ/НОМБОБ=010000 +extra 00000
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400135573105176
    emit_word(W_0103, f);
    // --- WORD 0104 @ 011550 ---
// GENERATED/FROM-LST stat1s.lst:240 N_GEN 0288 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST stat1s.lst:241 N_GEN 0289 КОМАНДА 16 24 76002 УИА
// -1022(М16)
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000372476002
    emit_word(W_0104, f);
    // --- WORD 0105 @ 011551 ---
// GENERATED/FROM-LST stat1s.lst:242 N_GEN 0290 КОМАНДА 07 010 1750 11750 СЧ
// КЛЮЧ
// GENERATED/FROM-LST stat1s.lst:243 N_GEN 0291 КОМАНДА 02 012 0000 НТЖ
// КЛЮЧСТ(М2)
// GENERATED/N2 R: +СОСТАВ/КЛЮЧСТ=000015 +extra 20000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410175010120015
    emit_word(W_0105, f);
    // --- WORD 0106 @ 011552 ---
// GENERATED/FROM-LST stat1s.lst:244 N_GEN 0292 КОМАНДА 07 27 01554 11554 ПЕ
// РОСПИС КЛЮЧ В ЗОНЕ ИСПОРЧЕН
// GENERATED/FROM-LST stat1s.lst:245 N_GEN 0293 КОМАНДА 07 010 1743 11743 СЧ
// ЧИСТ
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3670155434101743
    emit_word(W_0106, f);
    // --- WORD 0107 @ 011553 ---
// GENERATED/FROM-LST stat1s.lst:246 N_GEN 0294 КОМАНДА 15 27 00000 ПЕ (М15) НЕТ
// ЗАКАЗА НА ЧИСТКУ
// GENERATED/FROM-LST stat1s.lst:247 N_GEN 0295 КОМАНДА 16 24 76004 УИА
// -1020(М16)
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6670000072476004
    emit_word(W_0107, f);
    // === SECTION: РОСПИС ===
    // --- WORD 0108 @ 011554 ---
// GENERATED/FROM-LST stat1s.lst:248 N_GEN 0296 КОМАНДА 00 010 0000 РОСПИС СЧ 0
// GENERATED/FROM-LST stat1s.lst:249 N_GEN 0297 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000012200000
    emit_word(W_0108, f);
    // --- WORD 0109 @ 011555 ---
// GENERATED/FROM-LST stat1s.lst:250 N_GEN 0298 КОМАНДА 16 000 1777 ЗП 1023(М16)
// GENERATED/FROM-LST stat1s.lst:251 N_GEN 0299 КОМАНДА 07 22 01554 11554 МОДА
// РОСПИС
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7000177736201554
    emit_word(W_0109, f);
    // --- WORD 0110 @ 011556 ---
// GENERATED/FROM-LST stat1s.lst:252 N_GEN 0300 КОМАНДА 16 37 00000 ЦИКЛ (М16)
// НУЛЕНИЕ ЗОНЫ
// GENERATED/FROM-LST stat1s.lst:253 N_GEN 0301 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7370000000100221
    emit_word(W_0110, f);
    // --- WORD 0111 @ 011557 ---
// GENERATED/FROM-LST stat1s.lst:254 N_GEN 0302 КОМАНДА 00 036 0034  СДА   64-36
// GENERATED/FROM-LST stat1s.lst:255 N_GEN 0303 КОМАНДА 07 015 1753 11753 ИЛИ
// ДАТА
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036003434151753
    emit_word(W_0111, f);
    // --- WORD 0112 @ 011560 ---
// GENERATED/FROM-LST stat1s.lst:256 N_GEN 0304 КОМАНДА 00 015 0151  ИЛИ   Е10
// GENERATED/FROM-LST stat1s.lst:257 N_GEN 0305 КОМАНДА 02 000 0000 ЗП СПЕЦ(М2)
// ДАТА МАШИННАЯ
// GENERATED/N2 R: NO ADDRESS for СОСТАВ/СПЕЦ
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015015110000000
    emit_word(W_0112, f);
    // --- WORD 0113 @ 011561 ---
// GENERATED/FROM-LST stat1s.lst:258 N_GEN 0306 КОМАНДА 07 010 1750 11750 СЧ
// КЛЮЧ
// GENERATED/FROM-LST stat1s.lst:259 N_GEN 0307 КОМАНДА 02 000 0000 ЗП
// КЛЮЧСТ(М2)
// GENERATED/N2 R: +СОСТАВ/КЛЮЧСТ=000015 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410175010000015
    emit_word(W_0113, f);
    // --- WORD 0114 @ 011562 ---
// GENERATED/FROM-LST stat1s.lst:260 N_GEN 0308 КОМАНДА 07 000 1743 11743 ЗП
// ЧИСТ ЧИСТКУ ПРОИЗВЕЛИ
// GENERATED/FROM-LST stat1s.lst:261 N_GEN 0309 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400174367000000
    emit_word(W_0114, f);
    // === SECTION: ПОЛНАЯ ===
    // --- WORD 0115 @ 011563 ---
// GENERATED/FROM-LST stat1s.lst:263 N_GEN 0311 КОМАНДА 07 22 01540 11540 ПОЛНАЯ
// МОДА НАДИСК
// GENERATED/FROM-LST stat1s.lst:264 N_GEN 0312 КОМАНДА 15 31 00000 ПВ (М15) ЗП
// ПОЛНОЙ ЗОНЫ
// COMMENT-SOURCE stat1s.be:236 ** ВАРИАНТЫ ПЕРЕХОДА К НОВОЙ ЗОНЕ
// PROVENANCE lst-code LST-PROVED  OBJECT 3620154067100000
    emit_word(W_0115, f);
    // --- WORD 0116 @ 011564 ---
// GENERATED/FROM-LST stat1s.lst:265 N_GEN 0313 КОМАНДА 00 012 0000  НТЖ   П30
// GENERATED/FROM-LST stat1s.lst:266 N_GEN 0314 КОМАНДА 07 26 01571 11571 ПО
// ОСВОБ РАБОТАЛИ С 30-Й ЗОНОЙ,ЕNQ ЕСТЬ
// GENERATED/N2 L: +ДИСП70/П30=000526 +extra 20000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012052636601571
    emit_word(W_0116, f);
    // --- WORD 0117 @ 011565 ---
// GENERATED/FROM-LST stat1s.lst:267 N_GEN 0315 КОМАНДА 00 010 0000  СЧ    НОММЛ
// GENERATED/FROM-LST stat1s.lst:268 N_GEN 0316 КОМАНДА 15 31 0000 ПВ ЕNQ(М15)
// GENERATED/N2 L: +ДИСП70/НОММЛ=000605 +extra 00000
// GENERATED/N2 R: +ДИСКИ/ЕNQ=075105 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010060567175105
    emit_word(W_0117, f);
    // === SECTION: НОВАЯ ===
    // --- WORD 0118 @ 011566 ---
// GENERATED/FROM-LST stat1s.lst:269 N_GEN 0317 КОМАНДА 00 010 0000 НОВАЯ СЧ П30
// GENERATED/FROM-LST stat1s.lst:270 N_GEN 0318 КОМАНДА 07 22 01546 11546 МОДА
// ЧТЗОНЫ
// GENERATED/N2 L: +ДИСП70/П30=000526 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010052636201546
    emit_word(W_0118, f);
    // --- WORD 0119 @ 011567 ---
// GENERATED/FROM-LST stat1s.lst:272 N_GEN 0319 КОМАНДА 15 31 00000 ПВ (М15)
// ЧТ.30-Й ЗОНЫ(КАТАЛОГ)
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000067100000
    emit_word(W_0119, f);
    // --- WORD 0120 @ 011570 ---
// GENERATED/FROM-LST stat1s.lst:273 N_GEN 0320 КОМАНДА 07 010 1755 11755 СЧ
// ЗОНЫСТ
// GENERATED/FROM-LST stat1s.lst:276 N_GEN 0321 КОМАНДА 00 005 0000  ВЧ    П30
// GENERATED/N2 R: +ДИСП70/П30=000526 +extra 50000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410175500050526
    emit_word(W_0120, f);
    // === SECTION: ОСВОБ ===
    // --- WORD 0121 @ 011571 ---
// GENERATED/FROM-LST stat1s.lst:277 N_GEN 0322 КОМАНДА 00 040 0016 ОСВОБ УИ М16
// GENERATED/FROM-LST stat1s.lst:278 N_GEN 0323 КОМАНДА 02 010 0000 СЧ
// ШКЗЗСТ(М2)
// GENERATED/N2 R: +СОСТАВ/ШКЗЗСТ=000002 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001610100002
    emit_word(W_0121, f);
    // --- WORD 0122 @ 011572 ---
// GENERATED/FROM-LST stat1s.lst:279 N_GEN 0324 КОМАНДА 16 015 0103 ИЛИ Е48(М16)
// GENERATED/FROM-LST stat1s.lst:280 N_GEN 0325 КОМАНДА 16 012 0103 НТЖ Е48(М16)
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7015010370120103
    emit_word(W_0122, f);
    // --- WORD 0123 @ 011573 ---
// GENERATED/FROM-LST stat1s.lst:281 N_GEN 0326 КОМАНДА 02 000 0000 ЗП
// ШКЗЗСТ(М2) ОСВОБ.ЗОНУ В ШКАЛЕ
// GENERATED/N2 L: +СОСТАВ/ШКЗЗСТ=000002 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1000000202200000
    emit_word(W_0123, f);
    // === SECTION: ДАЙНОВ ===
    // --- WORD 0124 @ 011574 ---
// GENERATED/FROM-LST stat1s.lst:283 N_GEN 0327 КОМАНДА 07 22 01520 11520 ДАЙНОВ
// МОДА ДРУГАЯ
// GENERATED/FROM-LST stat1s.lst:284 N_GEN 0328 КОМАНДА 15 31 00000 ПВ (М15)
// ЗАПРОС НОВОЙ ЗОНЫ
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620152067100000
    emit_word(W_0124, f);
    // --- WORD 0125 @ 011575 ---
// GENERATED/FROM-LST stat1s.lst:285 N_GEN 0329 КОМАНДА 07 22 01546 11546 МОДА
// ЧТЗОНЫ
// GENERATED/FROM-LST stat1s.lst:286 N_GEN 0330 КОМАНДА 15 31 00000 ПВ (М15)
// ЧТ.НОВОЙ ЗОНЫ С ЧИСТКОЙ
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620154667100000
    emit_word(W_0125, f);
    // === SECTION: ГОТОВА ===
    // --- WORD 0126 @ 011576 ---
// GENERATED/FROM-LST stat1s.lst:287 N_GEN 0331 КОМАНДА 07 010 1755 11755 ГОТОВА
// СЧ ЗОНЫСТ
// GENERATED/FROM-LST stat1s.lst:288 N_GEN 0332 КОМАНДА 00 012 0000  НТЖ   П30
// GENERATED/N2 R: +ДИСП70/П30=000526 +extra 20000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410175500120526
    emit_word(W_0126, f);
    // --- WORD 0127 @ 011577 ---
// GENERATED/FROM-LST stat1s.lst:289 N_GEN 0333 КОМАНДА 11 26 00000 ПО (М11)
// РАБ.С 30-Й ЗОНОЙ,МД НЕ ОСВОБ.
// GENERATED/FROM-LST stat1s.lst:290 N_GEN 0334 КОМАНДА 00 010 0000  СЧ    НОММЛ
// GENERATED/N2 R: +ДИСП70/НОММЛ=000605 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4660000000100605
    emit_word(W_0127, f);
    // --- WORD 0128 @ 011600 ---
// GENERATED/FROM-LST stat1s.lst:291 N_GEN 0335 КОМАНДА 11 044 0015 УИИ М15(М11)
// GENERATED/FROM-LST stat1s.lst:292 N_GEN 0336 КОМАНДА 00 30  0000  ПБ    DЕQ
// GENERATED/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4444001503075150
    emit_word(W_0128, f);
    // --- WORD 0129 @ 011601 ---
// GENERATED/FROM-LST stat1s.lst:296 N_GEN 0340 КОМАНДА 00 010 0000 СЧ ПРЕДЕЛ
// GENERATED/FROM-LST stat1s.lst:297 N_GEN 0341 КОМАНДА 00 011 0112  И     Е41
// GENERATED/N2 L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// COMMENT-SOURCE stat1s.be:264 СЧ ГОД
// COMMENT-SOURCE stat1s.be:265 ЗП ДАТГЕН(М2)    ДАТА ДЛЯ ПЕРЕВЫЗОВА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010204000110112
    emit_word(W_0129, f);
    // --- WORD 0130 @ 011602 ---
// GENERATED/FROM-LST stat1s.lst:298 N_GEN 0342 КОМАНДА 07 27 01607 11607 ПЕ
// МБСТ0
// GENERATED/FROM-LST stat1s.lst:299 N_GEN 0343 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3670160702402003
    emit_word(W_0130, f);
    // --- WORD 0131 @ 011603 ---
// GENERATED/FROM-LST stat1s.lst:300 N_GEN 0344 КОМАНДА 00 010 0112  СЧ    Е41
// GENERATED/FROM-LST stat1s.lst:301 N_GEN 0345 КОМАНДА 00 015 0000 ИЛИ ПРЕДЕЛ
// GENERATED/N2 R: +ДИСП70/ПРЕДЕЛ=002040 +extra 50000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010011200152040
    emit_word(W_0131, f);
    // --- WORD 0132 @ 011604 ---
// GENERATED/FROM-LST stat1s.lst:302 N_GEN 0346 КОМАНДА 00 000 0000 ЗП ПРЕДЕЛ
// GENERATED/FROM-LST stat1s.lst:303 N_GEN 0347 КОМАНДА 00 24 00003  УИА   3
// GENERATED/N2 L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000204002400003
    emit_word(W_0132, f);
    // --- WORD 0133 @ 011605 ---
// GENERATED/FROM-LST stat1s.lst:304 N_GEN 0348 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST stat1s.lst:305 N_GEN 0349 КОМАНДА 02 013 0000 СЛЦ
// СЧЕТЧ(М2)
// GENERATED/N2 R: +СОСТАВ/СЧЕТЧ=000532 +extra 30000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010016210130532
    emit_word(W_0133, f);
    // --- WORD 0134 @ 011606 ---
// GENERATED/FROM-LST stat1s.lst:306 N_GEN 0350 КОМАНДА 02 000 0000 ЗП СЧЕТЧ(М2)
// GENERATED/N2 L: +СОСТАВ/СЧЕТЧ=000532 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1000053202200000
    emit_word(W_0134, f);
    // === SECTION: МБСТ0 ===
    // --- WORD 0135 @ 011607 ---
// GENERATED/FROM-LST stat1s.lst:308 N_GEN 0351 КОМАНДА 04 24 77771 МБСТ0 УИА
// -7(М4)
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2247777102200000
    emit_word(W_0135, f);
    // === SECTION: МБСТ ===
    // --- WORD 0136 @ 011610 ---
// GENERATED/FROM-LST stat1s.lst:310 N_GEN 0352 КОМАНДА 00 24 02003 МБСТ УИА
// ’2003’ ПЕРЕНОС МБ СТ-КИ
// GENERATED/FROM-LST stat1s.lst:311 N_GEN 0353 КОМАНДА 04 010 0000 СЧ
// ОБРМБ+7(М4)
// GENERATED/N2 R: +ДИСП70/ОБРМБ=001731 +literal 00007 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200320101740
    emit_word(W_0136, f);
    // --- WORD 0137 @ 011611 ---
// GENERATED/FROM-LST stat1s.lst:312 N_GEN 0354 КОМАНДА 02 22 0000 МОДА
// НАРМБ(М2)
// GENERATED/FROM-LST stat1s.lst:313 N_GEN 0355 КОМАНДА 04 013 0007  СЛЦ   7(М4)
// GENERATED/N2 L: +СОСТАВ/НАРМБ=000003 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1220000320130007
    emit_word(W_0137, f);
    // --- WORD 0138 @ 011612 ---
// GENERATED/FROM-LST stat1s.lst:314 N_GEN 0356 КОМАНДА 02 22 0000 МОДА
// НАРМБ(М2)
// GENERATED/FROM-LST stat1s.lst:315 N_GEN 0357 КОМАНДА 04 000 0007  ЗП    7(М4)
// GENERATED/N2 L: +СОСТАВ/НАРМБ=000003 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1220000320000007
    emit_word(W_0138, f);
    // --- WORD 0139 @ 011613 ---
// GENERATED/FROM-LST stat1s.lst:316 N_GEN 0358 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST stat1s.lst:317 N_GEN 0359 КОМАНДА 04 000 0000 ЗП
// ОБРМБ+7(М4)
// GENERATED/N2 R: +ДИСП70/ОБРМБ=001731 +literal 00007 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000020001740
    emit_word(W_0139, f);
    // --- WORD 0140 @ 011614 ---
// GENERATED/FROM-LST stat1s.lst:318 N_GEN 0360 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST stat1s.lst:319 N_GEN 0361 КОМАНДА 07 22 01610 11610 МОДА
// МБСТ
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000336201610
    emit_word(W_0140, f);
    // --- WORD 0141 @ 011615 ---
// GENERATED/FROM-LST stat1s.lst:320 N_GEN 0362 КОМАНДА 04 37 00000  ЦИКЛ  (М4)
// GENERATED/FROM-LST stat1s.lst:321 N_GEN 0363 КОМАНДА 01 24 77761 УИА -15(М1)
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2370000006477761
    emit_word(W_0141, f);
    // === SECTION: МБСБОИ ===
    // --- WORD 0142 @ 011616 ---
// GENERATED/FROM-LST stat1s.lst:322 N_GEN 0364 КОМАНДА 00 24 02003 МБСБОИ УИА
// 1027
// GENERATED/FROM-LST stat1s.lst:323 N_GEN 0365 КОМАНДА 01 010 0000 СЧ
// СБОИМБ+15(М1)
// GENERATED/N2 R: +ДИСП70/СБОИМБ=001751 +literal 00017 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200304101770
    emit_word(W_0142, f);
    // --- WORD 0143 @ 011617 ---
// GENERATED/FROM-LST stat1s.lst:324 N_GEN 0366 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST stat1s.lst:325 N_GEN 0367 КОМАНДА 02 22 0000 МОДА ОШМБ(М2)
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/N2 R: +СОСТАВ/ОШМБ=000020 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023012200020
    emit_word(W_0143, f);
    // --- WORD 0144 @ 011620 ---
// GENERATED/FROM-LST stat1s.lst:326 N_GEN 0368 КОМАНДА 01 013 0017 СЛЦ 15(М1)
// GENERATED/FROM-LST stat1s.lst:327 N_GEN 0369 КОМАНДА 02 22 0000 МОДА ОШМБ(М2)
// GENERATED/N2 R: +СОСТАВ/ОШМБ=000020 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0413001712200020
    emit_word(W_0144, f);
    // --- WORD 0145 @ 011621 ---
// GENERATED/FROM-LST stat1s.lst:328 N_GEN 0370 КОМАНДА 01 000 0017 ЗП 15(М1)
// GENERATED/FROM-LST stat1s.lst:329 N_GEN 0371 КОМАНДА 01 010 0000 СЧ
// СБОИМБ+15(М1)
// GENERATED/N2 R: +ДИСП70/СБОИМБ=001751 +literal 00017 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0400001704101770
    emit_word(W_0145, f);
    // --- WORD 0146 @ 011622 ---
// GENERATED/FROM-LST stat1s.lst:330 N_GEN 0372 КОМАНДА 01 012 0000 НТЖ
// СБОИМБ+15(М1)
// GENERATED/FROM-LST stat1s.lst:331 N_GEN 0373 КОМАНДА 01 000 0000 ЗП
// СБОИМБ+15(М1)
// GENERATED/N2 L: +ДИСП70/СБОИМБ=001751 +literal 00017 +extra 20000
// GENERATED/N2 R: +ДИСП70/СБОИМБ=001751 +literal 00017 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0412177004001770
    emit_word(W_0146, f);
    // --- WORD 0147 @ 011623 ---
// GENERATED/FROM-LST stat1s.lst:332 N_GEN 0374 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST stat1s.lst:333 N_GEN 0375 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0031000002400003
    emit_word(W_0147, f);
    // --- WORD 0148 @ 011624 ---
// GENERATED/FROM-LST stat1s.lst:334 N_GEN 0376 КОМАНДА 00 011 0000 И Е48П17
// GENERATED/FROM-LST stat1s.lst:335 N_GEN 0377 КОМАНДА 02 22 00020 МОДА 16(М2)
// GENERATED/N2 L: +КАЧКА/Е48П17=072050 +extra 10000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0111205012200020
    emit_word(W_0148, f);
    // --- WORD 0149 @ 011625 ---
// GENERATED/FROM-LST stat1s.lst:336 N_GEN 0378 КОМАНДА 01 015 0017 ИЛИ 15(М1)
// GENERATED/FROM-LST stat1s.lst:337 N_GEN 0379 КОМАНДА 02 22 00020 МОДА 16(М2)
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0415001712200020
    emit_word(W_0149, f);
    // --- WORD 0150 @ 011626 ---
// GENERATED/FROM-LST stat1s.lst:338 N_GEN 0380 КОМАНДА 01 000 0017 ЗП 15(М1)
// GENERATED/FROM-LST stat1s.lst:341 N_GEN 0381 КОМАНДА 07 22 01616 11616 МОДА
// МБСБОИ
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0400001736201616
    emit_word(W_0150, f);
    // --- WORD 0151 @ 011627 ---
// GENERATED/FROM-LST stat1s.lst:342 N_GEN 0382 КОМАНДА 01 37 00000  ЦИКЛ  (М1)
// GENERATED/FROM-LST stat1s.lst:343 N_GEN 0383 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0770000002402003
    emit_word(W_0151, f);
    // --- WORD 0152 @ 011630 ---
// GENERATED/FROM-LST stat1s.lst:344 N_GEN 0384 КОМАНДА 00 010 0000 СЧ СТУСТР+6
// GENERATED/FROM-LST stat1s.lst:345 N_GEN 0385 КОМАНДА 02 013 0060 СЛЦ ’60’(М2)
// GENERATED/N2 L: +ДИСП70/СТУСТР=001737 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010174510130060
    emit_word(W_0152, f);
    // --- WORD 0153 @ 011631 ---
// GENERATED/FROM-LST stat1s.lst:346 N_GEN 0386 КОМАНДА 02 000 0060 ЗП ’60’(М2)
// GENERATED/FROM-LST stat1s.lst:347 N_GEN 0387 КОМАНДА 00 010 0000 СЧ СТУСТР+7
// GENERATED/N2 R: +ДИСП70/СТУСТР=001737 +literal 00007 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1000006000101746
    emit_word(W_0153, f);
    // --- WORD 0154 @ 011632 ---
// GENERATED/FROM-LST stat1s.lst:348 N_GEN 0388 КОМАНДА 02 013 0061 СЛЦ ’61’(М2)
// GENERATED/FROM-LST stat1s.lst:349 N_GEN 0389 КОМАНДА 02 000 0061 ЗП ’61’(М2)
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1013006110000061
    emit_word(W_0154, f);
    // --- WORD 0155 @ 011633 ---
// GENERATED/FROM-LST stat1s.lst:350 N_GEN 0390 КОМАНДА 00 010 0000  СЧ    ВРМАТ
// GENERATED/FROM-LST stat1s.lst:351 N_GEN 0391 КОМАНДА 00 036 0127  СДА   64+23
// GENERATED/N2 L: +ДИСП70/ВРМАТ=001173 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010117300360127
    emit_word(W_0155, f);
    // --- WORD 0156 @ 011634 ---
// GENERATED/FROM-LST stat1s.lst:352 N_GEN 0392 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST stat1s.lst:353 N_GEN 0393 КОМАНДА 02 013 0000 СЛЦ ОСДВ(М2)
// GENERATED/N2 L: +ДИСП70/Е24П1=002650 +extra 10000
// GENERATED/N2 R: +СОСТАВ/ОСДВ=000014 +extra 30000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011265010130014
    emit_word(W_0156, f);
    // --- WORD 0157 @ 011635 ---
// GENERATED/FROM-LST stat1s.lst:354 N_GEN 0394 КОМАНДА 02 000 0000 ЗП ОСДВ(М2)
// Т НА ОС
// GENERATED/FROM-LST stat1s.lst:355 N_GEN 0395 КОМАНДА 00 010 0000  СЧ    ЧИП
// GENERATED/N2 L: +СОСТАВ/ОСДВ=000014 +extra 00000
// GENERATED/N2 R: +КАЧКА/ЧИП=072040 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1000001401102040
    emit_word(W_0157, f);
    // --- WORD 0158 @ 011636 ---
// GENERATED/FROM-LST stat1s.lst:356 N_GEN 0396 КОМАНДА 02 013 0000 СЛЦ
// ПОДКАЧ(М2)
// GENERATED/FROM-LST stat1s.lst:357 N_GEN 0397 КОМАНДА 02 000 0000 ЗП
// ПОДКАЧ(М2)
// GENERATED/N2 L: +СОСТАВ/ПОДКАЧ=000017 +extra 30000
// GENERATED/N2 R: +СОСТАВ/ПОДКАЧ=000017 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1013001710000017
    emit_word(W_0158, f);
    // --- WORD 0159 @ 011637 ---
// GENERATED/FROM-LST stat1s.lst:358 N_GEN 0398 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST stat1s.lst:359 N_GEN 0399 КОМАНДА 00 000 0000 ЗП СТУСТР+6
// GENERATED/N2 R: +ДИСП70/СТУСТР=001737 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000000001745
    emit_word(W_0159, f);
    // --- WORD 0160 @ 011640 ---
// GENERATED/FROM-LST stat1s.lst:360 N_GEN 0400 КОМАНДА 00 000 0000 ЗП СТУСТР+7
// GENERATED/FROM-LST stat1s.lst:361 N_GEN 0401 КОМАНДА 00 000 0000  ЗП    ВРМАТ
// GENERATED/N2 L: +ДИСП70/СТУСТР=001737 +literal 00007 +extra 00000
// GENERATED/N2 R: +ДИСП70/ВРМАТ=001173 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000174600001173
    emit_word(W_0160, f);
    // --- WORD 0161 @ 011641 ---
// GENERATED/FROM-LST stat1s.lst:362 N_GEN 0402 КОМАНДА 00 000 0000  ЗП    ЧИП
// GENERATED/FROM-LST stat1s.lst:363 N_GEN 0403 КОМАНДА 00 010 0000  СЧ    ОАС
// GENERATED/N2 L: +КАЧКА/ЧИП=072040 +extra 00000
// GENERATED/N2 R: +ДИСП70/ОАС=001771 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100204000101771
    emit_word(W_0161, f);
    // --- WORD 0162 @ 011642 ---
// GENERATED/FROM-LST stat1s.lst:364 N_GEN 0404 КОМАНДА 00 015 0143  ИЛИ   Е16
// GENERATED/FROM-LST stat1s.lst:365 N_GEN 0405 КОМАНДА 00 000 0000  ЗП    ОАС
// GENERATED/N2 R: +ДИСП70/ОАС=001771 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015014300001771
    emit_word(W_0162, f);
    // --- WORD 0163 @ 011643 ---
// GENERATED/FROM-LST stat1s.lst:366 N_GEN 0406 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST stat1s.lst:368 N_GEN 0408 КОМАНДА 02 010 0000 СЧ СПЕЦ(М2)
// GENERATED/N2 R: NO ADDRESS for СОСТАВ/СПЕЦ
// COMMENT-SOURCE stat1s.be:333 Б Л О К ЗАПОЛНЕНИЯ БУФЕРА НАКОПЛЕНИЯ ИНФ. ПО МД
// И МЛ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240000310100000
    emit_word(W_0163, f);
    // --- WORD 0164 @ 011644 ---
// GENERATED/FROM-LST stat1s.lst:369 N_GEN 0409 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST stat1s.lst:370 N_GEN 0410 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023100400001
    emit_word(W_0164, f);
    // --- WORD 0165 @ 011645 ---
// GENERATED/FROM-LST stat1s.lst:371 N_GEN 0411 КОМАНДА 02 045 0001 СЛИ М1(М2)
// АДР. СВОБОДНОГО СЛОВА
// GENERATED/FROM-LST stat1s.lst:372 N_GEN 0412 КОМАНДА 04 24 77741 УИА -31(М4)
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1045000122477741
    emit_word(W_0165, f);
    // === SECTION: ПАБ ===
    // --- WORD 0166 @ 011646 ---
// GENERATED/FROM-LST stat1s.lst:373 N_GEN 0413 КОМАНДА 00 010 0000 ПАБ СЧ ОАС
// ПЕРЕНОС ИНФ. ПО СБОЯМ МЛ И МД
// GENERATED/FROM-LST stat1s.lst:374 N_GEN 0414 КОМАНДА 00 012 0143  НТЖ   Е16
// GENERATED/N2 L: +ДИСП70/ОАС=001771 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010177100120143
    emit_word(W_0166, f);
    // --- WORD 0167 @ 011647 ---
// GENERATED/FROM-LST stat1s.lst:375 N_GEN 0415 КОМАНДА 07 26 01660 11660 ПО
// ПЕНА1
// GENERATED/FROM-LST stat1s.lst:376 N_GEN 0416 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660166002402003
    emit_word(W_0167, f);
    // --- WORD 0168 @ 011650 ---
// GENERATED/FROM-LST stat1s.lst:377 N_GEN 0417 КОМАНДА 00 010 0000  СЧ    ОАС
// GENERATED/FROM-LST stat1s.lst:378 N_GEN 0418 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/N2 L: +ДИСП70/ОАС=001771 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010177100050162
    emit_word(W_0168, f);
    // --- WORD 0169 @ 011651 ---
// GENERATED/FROM-LST stat1s.lst:379 N_GEN 0419 КОМАНДА 00 000 0000  ЗП    ОАС
// GENERATED/FROM-LST stat1s.lst:380 N_GEN 0420 КОМАНДА 07 23 01754 11754 МОД Р
// GENERATED/N2 L: +ДИСП70/ОАС=001771 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000177136301754
    emit_word(W_0169, f);
    // --- WORD 0170 @ 011652 ---
// GENERATED/FROM-LST stat1s.lst:381 N_GEN 0421 КОМАНДА 00 010 0000 СЧ
// СТМГ+’140’
// GENERATED/FROM-LST stat1s.lst:382 N_GEN 0422 КОМАНДА 07 000 1752 11752 ЗП
// РАБ1
// GENERATED/N2 L: +ДИСП70/СТМГ=001531 +literal 00140 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010167134001752
    emit_word(W_0170, f);
    // --- WORD 0171 @ 011653 ---
// GENERATED/FROM-LST stat1s.lst:383 N_GEN 0423 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST stat1s.lst:384 N_GEN 0424 КОМАНДА 07 23 01754 11754 МОД Р
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000036301754
    emit_word(W_0171, f);
    // --- WORD 0172 @ 011654 ---
// GENERATED/FROM-LST stat1s.lst:385 N_GEN 0425 КОМАНДА 00 000 0000 ЗП
// СТМГ+’140’
// GENERATED/FROM-LST stat1s.lst:386 N_GEN 0426 КОМАНДА 00 24 00003  УИА   3
// GENERATED/N2 L: +ДИСП70/СТМГ=001531 +literal 00140 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000167102400003
    emit_word(W_0172, f);
    // --- WORD 0173 @ 011655 ---
// GENERATED/FROM-LST stat1s.lst:387 N_GEN 0427 КОМАНДА 07 010 1754 11754 СЧ Р
// GENERATED/FROM-LST stat1s.lst:388 N_GEN 0428 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410175400130162
    emit_word(W_0173, f);
    // --- WORD 0174 @ 011656 ---
// GENERATED/FROM-LST stat1s.lst:389 N_GEN 0429 КОМАНДА 07 000 1754 11754 ЗП Р
// GENERATED/FROM-LST stat1s.lst:390 N_GEN 0430 КОМАНДА 07 22 01646 11646 МОДА
// ПАБ
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400175436201646
    emit_word(W_0174, f);
    // --- WORD 0175 @ 011657 ---
// GENERATED/FROM-LST stat1s.lst:391 N_GEN 0431 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST stat1s.lst:392 N_GEN 0432 КОМАНДА 07 30 01715 11715 ПБ
// ЗПМД
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2640000037001715
    emit_word(W_0175, f);
    // === SECTION: ПЕНА1 ===
    // --- WORD 0176 @ 011660 ---
// GENERATED/FROM-LST stat1s.lst:393 N_GEN 0433 КОМАНДА 04 010 0000 ПЕНА1 СЧ
// СТМГ+31(М4)
// GENERATED/FROM-LST stat1s.lst:394 N_GEN 0434 КОМАНДА 07 26 01664 11664 ПО
// ПЕНА2
// GENERATED/N2 L: +ДИСП70/СТМГ=001531 +literal 00037 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2010157036601664
    emit_word(W_0176, f);
    // --- WORD 0177 @ 011661 ---
// GENERATED/FROM-LST stat1s.lst:395 N_GEN 0435 КОМАНДА 07 000 1752 11752 ЗП
// РАБ1
// GENERATED/FROM-LST stat1s.lst:396 N_GEN 0436 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400175200100000
    emit_word(W_0177, f);
    // --- WORD 0178 @ 011662 ---
// GENERATED/FROM-LST stat1s.lst:397 N_GEN 0437 КОМАНДА 04 000 0000 ЗП
// СТМГ+31(М4)
// GENERATED/FROM-LST stat1s.lst:398 N_GEN 0438 КОМАНДА 07 22 01715 11715 МОДА
// ЗПМД
// GENERATED/N2 L: +ДИСП70/СТМГ=001531 +literal 00037 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2000157036201715
    emit_word(W_0178, f);
    // --- WORD 0179 @ 011663 ---
// GENERATED/FROM-LST stat1s.lst:400 N_GEN 0439 КОМАНДА 05 31 00000  ПВ    (М5)
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000027100000
    emit_word(W_0179, f);
    // === SECTION: ПЕНА2 ===
    // --- WORD 0180 @ 011664 ---
// GENERATED/FROM-LST stat1s.lst:401 N_GEN 0440 КОМАНДА 07 22 01660 11660 ПЕНА2
// МОДА ПЕНА1
// GENERATED/FROM-LST stat1s.lst:402 N_GEN 0441 КОМАНДА 04 37 00000  ЦИКЛ  (М4)
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620166023700000
    emit_word(W_0180, f);
    // --- WORD 0181 @ 011665 ---
// GENERATED/FROM-LST stat1s.lst:406 N_GEN 0443 КОМАНДА 04 24 77701 УИА -63(М4)
// COMMENT-SOURCE stat1s.be:368 ** ПЕРЕНОС СТ-КИ ПО НАРАБОТКЕ МД ***
// PROVENANCE lst-code LST-PROVED  OBJECT 2247770102200000
    emit_word(W_0181, f);
    // === SECTION: ЦК1 ===
    // --- WORD 0182 @ 011666 ---
// GENERATED/FROM-LST stat1s.lst:408 N_GEN 0444 КОМАНДА 00 24 02003 ЦК1 УИА
// ’2003’
// GENERATED/FROM-LST stat1s.lst:409 N_GEN 0445 КОМАНДА 04 010 0000 СЧ
// СТМД+63(М4)
// GENERATED/N2 R: +ДИСП70/СТМД=001571 +literal 00077 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200320101670
    emit_word(W_0182, f);
    // --- WORD 0183 @ 011667 ---
// GENERATED/FROM-LST stat1s.lst:410 N_GEN 0446 КОМАНДА 07 26 01704 11704 ПО
// КЦК1 НАРАБОТКИ НЕТ
// GENERATED/FROM-LST stat1s.lst:411 N_GEN 0447 КОМАНДА 07 000 1741 11741 ЗП
// ПРОМ1
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660170434001741
    emit_word(W_0183, f);
    // --- WORD 0184 @ 011670 ---
// GENERATED/FROM-LST stat1s.lst:412 N_GEN 0448 КОМАНДА 07 011 1736 11736 И
// МАСУСТ
// GENERATED/FROM-LST stat1s.lst:413 N_GEN 0449 КОМАНДА 07 000 1740 11740 ЗП
// ПРОМ
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3411173634001740
    emit_word(W_0184, f);
    // --- WORD 0185 @ 011671 ---
// GENERATED/FROM-LST stat1s.lst:414 N_GEN 0450 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST stat1s.lst:415 N_GEN 0451 КОМАНДА 04 000 0000 ЗП
// СТМД+63(М4) 0 - НИЕ В ДИСПЕ
// GENERATED/N2 R: +ДИСП70/СТМД=001571 +literal 00077 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000020001670
    emit_word(W_0185, f);
    // --- WORD 0186 @ 011672 ---
// GENERATED/FROM-LST stat1s.lst:416 N_GEN 0452 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST stat1s.lst:417 N_GEN 0453 КОМАНДА 04 22 00077 МОДА 63(М4)
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000322200077
    emit_word(W_0186, f);
    // --- WORD 0187 @ 011673 ---
// GENERATED/FROM-LST stat1s.lst:418 N_GEN 0454 КОМАНДА 02 010 0000 СЧ НАРМД(М2)
// GENERATED/FROM-LST stat1s.lst:419 N_GEN 0455 КОМАНДА 07 27 01675 11675 ПЕ
// МЕТ1
// GENERATED/N2 L: +СОСТАВ/НАРМД=000700 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1010070036701675
    emit_word(W_0187, f);
    // --- WORD 0188 @ 011674 ---
// GENERATED/FROM-LST stat1s.lst:420 N_GEN 0456 КОМАНДА 07 010 1741 11741 СЧ
// ПРОМ1 ВКЛЮЧИЛИ НОВОЕ УСТР-ВО
// GENERATED/FROM-LST stat1s.lst:421 N_GEN 0457 КОМАНДА 07 30 01703 11703 ПБ
// МЕТ2
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410174137001703
    emit_word(W_0188, f);
    // === SECTION: МЕТ1 ===
    // --- WORD 0189 @ 011675 ---
// GENERATED/FROM-LST stat1s.lst:422 N_GEN 0458 КОМАНДА 07 000 1752 11752 МЕТ1
// ЗП РАБ1
// GENERATED/FROM-LST stat1s.lst:423 N_GEN 0459 КОМАНДА 07 011 1736 11736 И
// МАСУСТ
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400175234111736
    emit_word(W_0189, f);
    // --- WORD 0190 @ 011676 ---
// GENERATED/FROM-LST stat1s.lst:424 N_GEN 0460 КОМАНДА 07 012 1740 11740 НТЖ
// ПРОМ
// GENERATED/FROM-LST stat1s.lst:425 N_GEN 0461 КОМАНДА 07 27 01712 11712 ПЕ
// ЗАМЕН НА УСТР-ВЕ ЗАМЕНИЛИ БОБИНУ
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3412174036701712
    emit_word(W_0190, f);
    // --- WORD 0191 @ 011677 ---
// GENERATED/FROM-LST stat1s.lst:426 N_GEN 0462 КОМАНДА 07 010 1741 11741 СЧ
// ПРОМ1
// GENERATED/FROM-LST stat1s.lst:427 N_GEN 0463 КОМАНДА 07 011 1737 11737 И
// МАСКНР
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410174134111737
    emit_word(W_0191, f);
    // --- WORD 0192 @ 011700 ---
// GENERATED/FROM-LST stat1s.lst:428 N_GEN 0464 КОМАНДА 07 013 1752 11752 СЛЦ
// РАБ1
// GENERATED/FROM-LST stat1s.lst:429 N_GEN 0465 КОМАНДА 07 000 1740 11740 ЗП
// ПРОМ
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3413175234001740
    emit_word(W_0192, f);
    // --- WORD 0193 @ 011701 ---
// GENERATED/FROM-LST stat1s.lst:430 N_GEN 0466 КОМАНДА 00 011 0105  И     Е46
// GENERATED/FROM-LST stat1s.lst:431 N_GEN 0467 КОМАНДА 07 27 01712 11712 ПЕ
// ЗАМЕН + - НИЕ НАРАБОТКИ НЕВОЗМОЖНО
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011010536701712
    emit_word(W_0193, f);
    // --- WORD 0194 @ 011702 ---
// GENERATED/FROM-LST stat1s.lst:432 N_GEN 0468 КОМАНДА 07 010 1740 11740 СЧ
// ПРОМ
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410174002200000
    emit_word(W_0194, f);
    // === SECTION: МЕТ2 ===
    // --- WORD 0195 @ 011703 ---
// GENERATED/FROM-LST stat1s.lst:434 N_GEN 0469 КОМАНДА 04 22 00077 МЕТ2 МОДА
// 63(М4)
// GENERATED/FROM-LST stat1s.lst:435 N_GEN 0470 КОМАНДА 02 000 0000 ЗП НАРМД(М2)
// GENERATED/N2 R: +СОСТАВ/НАРМД=000700 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2220007710000700
    emit_word(W_0195, f);
    // === SECTION: КЦК1 ===
    // --- WORD 0196 @ 011704 ---
// GENERATED/FROM-LST stat1s.lst:436 N_GEN 0471 КОМАНДА 00 24 00003 КЦК1 УИА 3
// GENERATED/FROM-LST stat1s.lst:437 N_GEN 0472 КОМАНДА 07 22 01666 11666 МОДА
// ЦК1
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000336201666
    emit_word(W_0196, f);
    // --- WORD 0197 @ 011705 ---
// GENERATED/FROM-LST stat1s.lst:438 N_GEN 0473 КОМАНДА 04 37 00000  ЦИКЛ  (М4)
// GENERATED/FROM-LST stat1s.lst:439 N_GEN 0474 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2370000002402003
    emit_word(W_0197, f);
    // --- WORD 0198 @ 011706 ---
// GENERATED/FROM-LST stat1s.lst:440 N_GEN 0475 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST stat1s.lst:441 N_GEN 0476 КОМАНДА 00 000 0000  ЗП    ОАС
// GENERATED/N2 R: +ДИСП70/ОАС=001771 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000000001771
    emit_word(W_0198, f);
    // --- WORD 0199 @ 011707 ---
// GENERATED/FROM-LST stat1s.lst:442 N_GEN 0477 КОМАНДА 00 010 0000  СЧ    СТЗОН
// GENERATED/FROM-LST stat1s.lst:443 N_GEN 0478 КОМАНДА 00 011 0000 И Е48П17
// GENERATED/N2 L: +ДИСП70/СТЗОН=000177 +extra 00000
// GENERATED/N2 R: +КАЧКА/Е48П17=072050 +extra 10000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010017701112050
    emit_word(W_0199, f);
    // --- WORD 0200 @ 011710 ---
// GENERATED/FROM-LST stat1s.lst:444 N_GEN 0479 КОМАНДА 07 015 1755 11755 ИЛИ
// ЗОНЫСТ
// GENERATED/FROM-LST stat1s.lst:445 N_GEN 0480 КОМАНДА 00 000 0000  ЗП    СТЗОН
// GENERATED/N2 R: +ДИСП70/СТЗОН=000177 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3415175500000177
    emit_word(W_0200, f);
    // --- WORD 0201 @ 011711 ---
// GENERATED/FROM-LST stat1s.lst:446 N_GEN 0481 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST stat1s.lst:448 N_GEN 0483 КОМАНДА 07 30 0000 ПБ
// КНЦСТ-Н(М7)
// GENERATED/N2 R: +НОМБОБ/КНЦСТ=011213 -НОМБОБ/НОМБОБ=010000 +extra 00000
// COMMENT-SOURCE stat1s.be:408 ВЫХОД В СТАТ2 ЧЕРЕЗ НОМБОБ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240000337001213
    emit_word(W_0201, f);
    // === SECTION: ЗАМЕН ===
    // --- WORD 0202 @ 011712 ---
// GENERATED/FROM-LST stat1s.lst:450 N_GEN 0485 КОМАНДА 07 010 1741 11741 ЗАМЕН
// СЧ ПРОМ1 ИЗ СТМД->НАРМД
// GENERATED/FROM-LST stat1s.lst:451 N_GEN 0486 КОМАНДА 04 22 00077 МОДА 63(М4)
// COMMENT-SOURCE stat1s.be:410 ** ЗАМЕНА СЛОВА НАРАБОТКИ ***
// PROVENANCE lst-code LST-PROVED  OBJECT 3410174122200077
    emit_word(W_0202, f);
    // --- WORD 0203 @ 011713 ---
// GENERATED/FROM-LST stat1s.lst:452 N_GEN 0487 КОМАНДА 02 000 0000 ЗП НАРМД(М2)
// GENERATED/FROM-LST stat1s.lst:453 N_GEN 0488 КОМАНДА 07 22 01704 11704 МОДА
// КЦК1
// GENERATED/N2 L: +СОСТАВ/НАРМД=000700 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1000070036201704
    emit_word(W_0203, f);
    // --- WORD 0204 @ 011714 ---
// GENERATED/FROM-LST stat1s.lst:454 N_GEN 0489 КОМАНДА 05 24 00000  УИА   (М5)
// COMMENT-SOURCE stat1s.be:416 Б Л О К  ЗАНЕСЕНИЯ СЛОВА СТ-КИ НА БУФЕР
// PROVENANCE lst-code LST-PROVED  OBJECT 2640000002200000
    emit_word(W_0204, f);
    // === SECTION: ЗПМД ===
    // --- WORD 0205 @ 011715 ---
// GENERATED/FROM-LST stat1s.lst:457 N_GEN 0491 КОМАНДА 00 24 00003 ЗПМД УИА 3 И
// ЗАПИСИ ЗОНЫ. ВЫХОД ПО М5
// GENERATED/FROM-LST stat1s.lst:458 N_GEN 0492 КОМАНДА 07 010 1752 11752 СЧ
// РАБ1
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000334101752
    emit_word(W_0205, f);
    // --- WORD 0206 @ 011716 ---
// GENERATED/FROM-LST stat1s.lst:459 N_GEN 0493 КОМАНДА 01 000 0000  ЗП    (М1)
// GENERATED/FROM-LST stat1s.lst:460 N_GEN 0494 КОМАНДА 02 010 0000 СЧ СПЕЦ(М2)
// GENERATED/N2 R: NO ADDRESS for СОСТАВ/СПЕЦ
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0400000010100000
    emit_word(W_0206, f);
    // --- WORD 0207 @ 011717 ---
// GENERATED/FROM-LST stat1s.lst:461 N_GEN 0495 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST stat1s.lst:462 N_GEN 0496 КОМАНДА 02 000 0000 ЗП СПЕЦ(М2)
// GENERATED/N2 R: NO ADDRESS for СОСТАВ/СПЕЦ
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0013016210000000
    emit_word(W_0207, f);
    // --- WORD 0208 @ 011720 ---
// GENERATED/FROM-LST stat1s.lst:463 N_GEN 0497 КОМАНДА 01 25 00001  СЛИА  1(М1)
// GENERATED/FROM-LST stat1s.lst:464 N_GEN 0498 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0650000100110231
    emit_word(W_0208, f);
    // --- WORD 0209 @ 011721 ---
// GENERATED/FROM-LST stat1s.lst:465 N_GEN 0499 КОМАНДА 05 27 00000 ПЕ (М5) ЗОНА
// НЕ ЗАПОЛНЕНА
// GENERATED/FROM-LST stat1s.lst:466 N_GEN 0500 КОМАНДА 07 010 1752 11752 СЧ
// РАБ1
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2670000034101752
    emit_word(W_0209, f);
    // --- WORD 0210 @ 011722 ---
// GENERATED/FROM-LST stat1s.lst:467 N_GEN 0501 КОМАНДА 00 036 0155  СДА   64+45
// GENERATED/FROM-LST stat1s.lst:468 N_GEN 0502 КОМАНДА 00 012 0000  НТЖ   П5
// GENERATED/N2 R: +ДИСП70/П5=000375 +extra 20000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036015500120375
    emit_word(W_0210, f);
    // --- WORD 0211 @ 011723 ---
// GENERATED/FROM-LST stat1s.lst:471 N_GEN 0503 КОМАНДА 07 27 01727 11727 ПЕ
// НЕСБМД ПОСЛ. СЛОВО НЕ СБОЙ МД
// GENERATED/FROM-LST stat1s.lst:472 N_GEN 0504 КОМАНДА 01 100 7777 ЗП -1(М1)
// ПРИ СБОЕ НУЛИМ ПОСЛ. СЛОВО
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3670172705007777
    emit_word(W_0211, f);
    // --- WORD 0212 @ 011724 ---
// GENERATED/FROM-LST stat1s.lst:473 N_GEN 0505 КОМАНДА 07 010 1754 11754 СЧ Р
// GENERATED/FROM-LST stat1s.lst:474 N_GEN 0506 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410175400050162
    emit_word(W_0212, f);
    // --- WORD 0213 @ 011725 ---
// GENERATED/FROM-LST stat1s.lst:475 N_GEN 0507 КОМАНДА 07 000 1754 11754 ЗП Р
// GENERATED/FROM-LST stat1s.lst:476 N_GEN 0508 КОМАНДА 07 010 1752 11752 СЧ
// РАБ1
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400175434101752
    emit_word(W_0213, f);
    // --- WORD 0214 @ 011726 ---
// GENERATED/FROM-LST stat1s.lst:477 N_GEN 0509 КОМАНДА 07 23 01754 11754 МОД Р
// GENERATED/FROM-LST stat1s.lst:478 N_GEN 0510 КОМАНДА 00 000 0000 ЗП
// СТМГ+’140’
// GENERATED/N2 R: +ДИСП70/СТМГ=001531 +literal 00140 +extra 00000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3630175400001671
    emit_word(W_0214, f);
    // === SECTION: НЕСБМД ===
    // --- WORD 0215 @ 011727 ---
// GENERATED/FROM-LST stat1s.lst:479 N_GEN 0511 КОМАНДА 02 010 0000 НЕСБМД СЧ
// СПЕЦ(М2)
// GENERATED/FROM-LST stat1s.lst:480 N_GEN 0512 КОМАНДА 07 011 1735 11735 И
// Е35П12
// GENERATED/N2 L: NO ADDRESS for СОСТАВ/СПЕЦ
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1010000034111735
    emit_word(W_0215, f);
    // --- WORD 0216 @ 011730 ---
// GENERATED/FROM-LST stat1s.lst:481 N_GEN 0513 КОМАНДА 00 013 0147  СЛЦ   Е12
// GENERATED/FROM-LST stat1s.lst:482 N_GEN 0514 КОМАНДА 07 000 1753 11753 ЗП
// ДАТА
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0013014734001753
    emit_word(W_0216, f);
    // --- WORD 0217 @ 011731 ---
// GENERATED/FROM-LST stat1s.lst:483 N_GEN 0515 КОМАНДА 07 22 01563 11563 МОДА
// ПОЛНАЯ
// GENERATED/FROM-LST stat1s.lst:484 N_GEN 0516 КОМАНДА 11 31 00000  ПВ    (М11)
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620156347100000
    emit_word(W_0217, f);
    // --- WORD 0218 @ 011732 ---
// GENERATED/FROM-LST stat1s.lst:485 N_GEN 0517 КОМАНДА 02 010 0000 СЧ СПЕЦ(М2)
// GENERATED/FROM-LST stat1s.lst:486 N_GEN 0518 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 L: NO ADDRESS for СОСТАВ/СПЕЦ
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1010000000110231
    emit_word(W_0218, f);
    // --- WORD 0219 @ 011733 ---
// GENERATED/FROM-LST stat1s.lst:487 N_GEN 0519 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST stat1s.lst:488 N_GEN 0520 КОМАНДА 02 045 0001 СЛИ М1(М2)
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000110450001
    emit_word(W_0219, f);
    // --- WORD 0220 @ 011734 ---
// GENERATED/FROM-LST stat1s.lst:489 N_GEN 0521 КОМАНДА 05 30 00000  ПБ    (М5)
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2700000002200000
    emit_word(W_0220, f);
    // === SECTION: Е35П12 ===
    // --- WORD 0221 @ 011735 ---
// GENERATED/FROM-LST stat1s.lst:492 N_GEN 0523 КОМАНДА 0000377777 774000 Е35П12
// КОНД М11В’77777777’
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000377777774000
    emit_word(W_0221, f);
    // === SECTION: МАСУСТ ===
    // --- WORD 0222 @ 011736 ---
// GENERATED/FROM-LST stat1s.lst:493 N_GEN 0524 КОМАНДА 0000000000 777700 МАСУСТ
// КОНД М6В’7777’
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000777700
    emit_word(W_0222, f);
    // === SECTION: МАСКНР ===
    // --- WORD 0223 @ 011737 ---
// GENERATED/FROM-LST stat1s.lst:494 N_GEN 0525 КОМАНДА 0777777600 000000 МАСКНР
// КОНД М25В’3777777’
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0777777600000000
    emit_word(W_0223, f);
    // === SECTION: ПРОМ ===
    // --- WORD 0224 @ 011740 ---
// GENERATED/FROM-LST stat1s.lst:495 N_GEN 0526 КОМАНДА 0000000000 000000 ПРОМ
// КОНД В’0’
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0224, f);
    // === SECTION: ПРОМ1 ===
    // --- WORD 0225 @ 011741 ---
// GENERATED/FROM-LST stat1s.lst:496 N_GEN 0527 КОМАНДА 0000000000 000000 ПРОМ1
// КОНД В’0’
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0225, f);
    // === SECTION: В67 ===
    // --- WORD 0226 @ 011742 ---
// GENERATED/FROM-LST stat1s.lst:497 N_GEN 0528 КОМАНДА 0000000000 000067 В67
// КОНД В’67’
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000067
    emit_word(W_0226, f);
    // === SECTION: ЧИСТ ===
    // --- WORD 0227 @ 011743 ---
// GENERATED/FROM-LST stat1s.lst:498 N_GEN 0529 КОМАНДА 0000000000 000001 ЧИСТ
// КОНД В’1’
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000001
    emit_word(W_0227, f);
    // === SECTION: КСДВ ===
    // --- WORD 0228 @ 011744 ---
// GENERATED/FROM-LST stat1s.lst:499 N_GEN 0530 КОМАНДА 0000000000 000000 КСДВ
// КОНД В’0’
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0228, f);
    // === SECTION: СУТКИ ===
    // --- WORD 0229 @ 011745 ---
// GENERATED/FROM-LST stat1s.lst:500 N_GEN 0531 КОМАНДА 0000000020 365400 СУТКИ
// КОНД М6В’203654’
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000020365400
    emit_word(W_0229, f);
    // === SECTION: Е35П17 ===
    // --- WORD 0230 @ 011746 ---
// GENERATED/FROM-LST stat1s.lst:501 N_GEN 0532 КОМАНДА 0000377777 600000 Е35П17
// КОНД М16В’1777777’
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000377777600000
    emit_word(W_0230, f);
    // === SECTION: ГРСУТ ===
    // --- WORD 0231 @ 011747 ---
// GENERATED/FROM-LST stat1s.lst:502 N_GEN 0533 КОМАНДА 0000000005 200000 ГРСУТ
// КОНД В’5200000’
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000005200000
    emit_word(W_0231, f);
    // === SECTION: КЛЮЧ ===
    // --- WORD 0232 @ 011750 ---
// GENERATED/FROM-LST stat1s.lst:503 N_GEN 0534 КОМАНДА 1423105212 636467 КЛЮЧ
// КОНД П’СТКЛЮЧ’
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1423105212636467
    emit_word(W_0232, f);
    // === SECTION: РАБ ===
    // --- WORD 0233 @ 011751 ---
// GENERATED/FROM-LST stat1s.lst:504 N_GEN 0535 КОМАНДА 0000000000 000000 РАБ
// КОНД В’0’
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0233, f);
    // === SECTION: РАБ1 ===
    // --- WORD 0234 @ 011752 ---
// GENERATED/FROM-LST stat1s.lst:505 N_GEN 0536 КОМАНДА 0000000000 000000 РАБ1
// КОНД В’0’
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0234, f);
    // === SECTION: ДАТА ===
    // --- WORD 0235 @ 011753 ---
// GENERATED/FROM-LST stat1s.lst:506 N_GEN 0537 КОМАНДА 0000000000 000000 ДАТА
// КОНД В’0’
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0235, f);
    // === SECTION: Р ===
    // --- WORD 0236 @ 011754 ---
// GENERATED/FROM-LST stat1s.lst:507 N_GEN 0538 КОМАНДА 0000000000 000000 Р КОНД
// В’0’
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0236, f);
    // === SECTION: ЗОНЫСТ ===
    // --- WORD 0237 @ 011755 ---
// GENERATED/FROM-LST stat1s.lst:508 N_GEN 0539 КОМАНДА 0000000000 000000 ЗОНЫСТ
// КОНД В’0’
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0237, f);
    // === SECTION: ШК ===
    // --- WORD 0238 @ 011756 ---
// GENERATED/FROM-LST stat1s.lst:509 N_GEN 0540 КОМАНДА 5260050000 000000 ШК
// КОНД М39В’526’М30В’5’
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 5260050000000000
    emit_word(W_0238, f);
    // === SECTION: ЧИСЛОД ===
    // --- WORD 0239 @ 011757 ---
// GENERATED/FROM-LST stat1s.lst:510 N_GEN 0541 КОМАНДА 0000000061 605150 ЧИСЛОД
// КОНД В’61605150’
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000061605150
    emit_word(W_0239, f);
    // === SECTION: КОН ===
    // --- WORD 0240 @ 011760 ---
// GENERATED/FROM-LST stat1s.lst:511 N_GEN 0542 КОМАНДА 0000000000 001417 КОН
// КОНД В’1417’
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000001417
    emit_word(W_0240, f);
    // === SECTION: ЯНВ01 ===
    // --- WORD 0241 @ 011761 ---
// GENERATED/FROM-LST stat1s.lst:512 N_GEN 0543 КОМАНДА 0000004100 000000 ЯНВ01
// КОНД М29В’1’М24В’1’
// GENERATED/FROM-LST: no stat1s.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000004100000000
    emit_word(W_0241, f);
    // === SECTION: Е35П30 ===
    // --- WORD 0242 @ 011762 ---
// GENERATED/FROM-LST stat1s.lst:513 N_GEN 0544 КОМАНДА 0000374000 000000 Е35П30
// КОНД М29В’77’
// COMMENT-SOURCE stat1s.be:489 В ВАШЕМ ФИНИШЕ ОШИБКА ИЛИ ЕГОНЕТ
// PROVENANCE lst-data LST-PROVED  OBJECT 0000374000000000
    emit_word(W_0242, f);
    fclose(f);
    return 0;
}
