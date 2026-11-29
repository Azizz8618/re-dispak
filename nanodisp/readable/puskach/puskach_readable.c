// puskach_readable.c - editable C source for ПУСКАЧ (W6).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/puskach.lst
// SHA256 LST : 0eeef058f8aefebd805d4efa5db322c8275803a5f3b28c2e474908db215aedeb
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/puskach.be
// SHA256 BE  : 1b4f50623dab5adec56f3a5056ceb49c2256fc1b96daee8efb7bbc3726864ce1
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/puskach.be.tab
// SHA256 TAB : 96372fdfbb0b49f51f69d8d77021393522b52d2dfdcefe7822b8e077c5548dc0
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/puskach.from_nano.bin
// SHA256 REF : b6747250e67859a6753f965f64eee860ea52033b7f4e4f2f69701c4d0378a79e
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/puskach.etalon.bin
// SHA256 ETALON:
// b6747250e67859a6753f965f64eee860ea52033b7f4e4f2f69701c4d0378a79e
// ЗОНА зонгп 430416 (0416, cache G0416-L1, offset 0o0).
// NOTE: zone-cache etalon != REF; REF is the byte gate.
// ДЛИНА ПРОГ=00451 (297 words, 1782 bytes), base 010000(8), src 'puskach'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: puskach.lst / puskach.be; owner/address from puskach.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments from the autocode source are tagged [src.be:N] below.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/w6-port/puskach.readable.c.bin";
static const char *SYM_MCHPZ = "МЧПЗ"; // owner ДИСП70; puskach.be ВНЕШ
static const char *SYM_SHIFRM = "ШИФРМ"; // owner ДИСП70; puskach.be ВНЕШ
static const char *SYM_EVYD = "ЕВЫД"; // owner МОТТ; puskach.be ВНЕШ
static const char *SYM_ESTOP = "ЕСТОП"; // owner ДИСП70; puskach.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; puskach.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; puskach.be ВНЕШ
static const char *SYM_E46P48 = "Е46П48"; // owner ДИСП70; puskach.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; puskach.be ВНЕШ
static const char *SYM_SHKOK = "ШКОК"; // owner ДИСП70; puskach.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; puskach.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; puskach.be ВНЕШ
static const char *SYM_P12 = "П12"; // owner ДИСП70; puskach.be ВНЕШ
static const char *SYM_E76 = "Э76"; // owner ДИСП70; puskach.be ВНЕШ
static const char *SYM_E77 = "Э77"; // owner ДИСП70; puskach.be ВНЕШ
static const char *SYM_NOMMB1 = "НОММБ1"; // owner ДИСП70; puskach.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; puskach.be ВНЕШ
static const char *SYM_B = "Б"; // owner ДИСП70; puskach.be ВНЕШ
static const char *SYM_MGRP = "МГРП"; // owner ДИСП70; puskach.be ВНЕШ
static const char *SYM_PREDEL = "ПРЕДЕЛ"; // owner ДИСП70; puskach.be ВНЕШ
static const char *SYM_SHKIV = "ШКИВ"; // owner ДИСП70; puskach.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; puskach.be ВНЕШ
static const char *SYM_TSL = "ТСЛ"; // owner ДИСП70; puskach.be ВНЕШ
static const char *SYM_E48P25 = "Е48П25"; // owner ДИСП70; puskach.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner ДИСП70; puskach.be ВНЕШ
static const char *SYM_SHARSIS = "ШАРСИС"; // owner ДИСП70; puskach.be ВНЕШ
static const char *SYM_SOBA40 = "СОБА40"; // owner ДИСП70; puskach.be ВНЕШ
static const char *SYM_OTKAZN = "ОТКАЗН"; // owner ДИСП70; puskach.be ВНЕШ
static const char *SYM_PUSGRA = "ПУСГРА"; // owner ДИСП70; puskach.be ВНЕШ
static const char *SYM_TV40 = "ТВ40"; // owner ДИСП70; puskach.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; puskach.be ВНЕШ
static const char *SYM_PEREV = "ПЕРЕВ"; // owner ДИСП70; puskach.be ВНЕШ
static const char *SYM_ZAPVET = "ЗАПВЕТ"; // owner ДИСП70; puskach.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; puskach.be ВНЕШ
static const char *SYM_ZAGL7B = "ЗАГЛ7Б"; // owner ВЗУ; puskach.be ВНЕШ
static const char *SYM_KP = "КП"; // owner СКОР2; puskach.be ВНЕШ
static const char *SYM_AN = "АН"; // owner СКОР2; puskach.be ВНЕШ
static const char *SYM_DS = "ДС"; // owner СКОР2; puskach.be ВНЕШ
static const char *SYM_PR = "ПР"; // owner СКОР2; puskach.be ВНЕШ
static const char *SYM_PODKL = "ПОДКЛ"; // owner СКОР2; puskach.be ВНЕШ
static const char *SYM_KIG = "КИГ"; // owner СКОР2; puskach.be ВНЕШ
static const char *SYM_NASHKPU = "НАШКПУ"; // owner СКОР1; puskach.be ВНЕШ
static const char *SYM_FZ1 = "ФЗ1"; // owner СКОР2; puskach.be ВНЕШ
static const char *SYM_ZAPVYKH = "ЗАПВЫХ"; // owner БОЭК1; puskach.be ВНЕШ
static const char *SYM_VSHGP = "ВШГП"; // owner ВИСП; puskach.be ВНЕШ
static const char *SYM_E48P41 = "Е48П41"; // owner КИТ; puskach.be ВНЕШ
static const char *SYM_ENQ = "ЕNQ"; // owner ДИСКИ; puskach.be ВНЕШ
static const char *SYM_DEQ = "DЕQ"; // owner ДИСКИ; puskach.be ВНЕШ
static const char *SYM_SHZPRIM = "ШЗПРИМ"; // owner МОТТ; puskach.be ВНЕШ
static const char *SYM_SHKZAK = "ШКЗАК"; // owner МОТТ; puskach.be ВНЕШ
static const char *SYM_SHKORAB = "ШКОРАБ"; // owner МОТТ; puskach.be ВНЕШ
static const char *SYM_SHKAS = "ШКАС"; // owner МОТТ; puskach.be ВНЕШ
static const char *TEXT_00 = "6 _ _ _ _ _";
// N_GEN 0160 puskach.lst:103 OBJECT 0140000000000000 [PROVED]
static const char *TEXT_01 = "_ Н К Л Ю ↑";
// N_GEN 0168 puskach.lst:111 OBJECT 0002645212636421 [PROVED]
static const char *TEXT_02 = "3 7 7 _ _ _";
// N_GEN 0169 puskach.lst:112 OBJECT 0060340700000000 [PROVED]
static const char *TEXT_03 = "_ О Ш И Б ↑";
// N_GEN 0170 puskach.lst:113 OBJECT 0002707012020421 [PROVED]
static const char *TEXT_04 = "_ П Л А Н ↑";
// N_GEN 0171 puskach.lst:114 OBJECT 0002745310026421 [PROVED]
static const char *TEXT_05 = "0^ _ _ _ _ _";
// N_GEN 0176 puskach.lst:119 OBJECT 4000000000000000 [PROVED]
static const char *TEXT_06 = "_ Н В В Е ↑";
// N_GEN 0177 puskach.lst:120 OBJECT 0002644210422421 [PROVED]
static const char *TEXT_07 = "_ Ж Д И . ↑";
// N_GEN 0178 puskach.lst:121 OBJECT 0002304412007021 [PROVED]
static const char *TEXT_08 = "З _ _ / _ _";
// N_GEN 0180 puskach.lst:123 OBJECT 1160000003000000 [PROVED]
static const char *TEXT_09 = "*^ *^ *^ *^ *^ *^";
// N_GEN 0181 puskach.lst:124 OBJECT 4631463146314631 [PROVED]
static const char *TEXT_10 = "V _ _ 9 _ _";
// N_GEN 0202 puskach.lst:147 OBJECT 2240000002200000 [PROVED]
static const char *TEXT_11 = "␤ _ Н 9 _ _";
// N_GEN 0212 puskach.lst:159 OBJECT 3700005502200000 [PROVED]
static const char *TEXT_12 = "― _ =^ Ы^ _ _";
// N_GEN 0218 puskach.lst:166 OBJECT 2620022556400000 [TESTED]
static const char *TEXT_13 = "( ∨ + А^ 0^ 6";
// N_GEN 0256 puskach.lst:204 OBJECT 0445001250100006 [PROVED]
static const char *TEXT_14 = "_ ⏨^ ÷ Ь^ 0^ _";
// N_GEN 0258 puskach.lst:206 OBJECT 0011012456700000 [PROVED]
static const char *TEXT_15 = "⩽ 0^ _ А^ 0^ _";
// N_GEN 0264 puskach.lst:214 OBJECT 2350000050100000 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: puskach.lst КОМАНДА/N ГЕН; puskach.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 297 // ДЛИНА ПРОГ=00451
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000056_MCHPZ = 46;
// 0000056(8) МЧПЗ owner ДИСП70; puskach.be ВНЕШ
static const int A_000077_SHIFRM = 63;
// 0000077(8) ШИФРМ owner ДИСП70; puskach.be ВНЕШ
static const int A_000110_EVYD = 72;
// 0000110(8) ЕВЫД owner МОТТ; puskach.be ВНЕШ
static const int A_000136_ESTOP = 94;
// 0000136(8) ЕСТОП owner ДИСП70; puskach.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; puskach.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; puskach.be ВНЕШ
static const int A_000220_E46P48 = 144;
// 0000220(8) Е46П48 owner ДИСП70; puskach.be ВНЕШ
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; puskach.be ВНЕШ
static const int A_000233_SHKOK = 155;
// 0000233(8) ШКОК owner ДИСП70; puskach.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; puskach.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; puskach.be ВНЕШ
static const int A_000547_P12 = 359;
// 0000547(8) П12 owner ДИСП70; puskach.be ВНЕШ
static const int A_000576_E76 = 382;
// 0000576(8) Э76 owner ДИСП70; puskach.be ВНЕШ
static const int A_000577_E77 = 383;
// 0000577(8) Э77 owner ДИСП70; puskach.be ВНЕШ
static const int A_000604_NOMMB1 = 388;
// 0000604(8) НОММБ1 owner ДИСП70; puskach.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; puskach.be ВНЕШ
static const int A_001426_B = 790; // 0001426(8) Б owner ДИСП70; puskach.be ВНЕШ
static const int A_001455_MGRP = 813;
// 0001455(8) МГРП owner ДИСП70; puskach.be ВНЕШ
static const int A_002040_PREDEL = 1056;
// 0002040(8) ПРЕДЕЛ owner ДИСП70; puskach.be ВНЕШ
static const int A_002077_SHKIV = 1087;
// 0002077(8) ШКИВ owner ДИСП70; puskach.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; puskach.be ВНЕШ
static const int A_002365_TSL = 1269;
// 0002365(8) ТСЛ owner ДИСП70; puskach.be ВНЕШ
static const int A_002647_E48P25 = 1447;
// 0002647(8) Е48П25 owner ДИСП70; puskach.be ВНЕШ
static const int A_002650_E24P1 = 1448;
// 0002650(8) Е24П1 owner ДИСП70; puskach.be ВНЕШ
static const int A_003005_SHARSIS = 1541;
// 0003005(8) ШАРСИС owner ДИСП70; puskach.be ВНЕШ
static const int A_003014_SOBA40 = 1548;
// 0003014(8) СОБА40 owner ДИСП70; puskach.be ВНЕШ
static const int A_003462_OTKAZN = 1842;
// 0003462(8) ОТКАЗН owner ДИСП70; puskach.be ВНЕШ
static const int A_003775_PUSGRA = 2045;
// 0003775(8) ПУСГРА owner ДИСП70; puskach.be ВНЕШ
static const int A_004442_TV40 = 2338;
// 0004442(8) ТВ40 owner ДИСП70; puskach.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; puskach.be ВНЕШ
static const int A_004634_PEREV = 2460;
// 0004634(8) ПЕРЕВ owner ДИСП70; puskach.be ВНЕШ
static const int A_004715_ZAPVET = 2509;
// 0004715(8) ЗАПВЕТ owner ДИСП70; puskach.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; puskach.be ВНЕШ
static const int A_007043_ZAGL7B = 3619;
// 0007043(8) ЗАГЛ7Б owner ВЗУ; puskach.be ВНЕШ
static const int A_010000_KP = 4096;
// 0010000(8) КП owner СКОР2; puskach.be ВНЕШ
static const int A_010001_AN = 4097;
// 0010001(8) АН owner СКОР2; puskach.be ВНЕШ
static const int A_010021_DS = 4113;
// 0010021(8) ДС owner СКОР2; puskach.be ВНЕШ
static const int A_010172_PR = 4218;
// 0010172(8) ПР owner СКОР2; puskach.be ВНЕШ
static const int A_010225_PODKL = 4245;
// 0010225(8) ПОДКЛ owner СКОР2; puskach.be ВНЕШ
static const int A_010267_KIG = 4279;
// 0010267(8) КИГ owner СКОР2; puskach.be ВНЕШ
static const int A_010306_NASHKPU = 4294;
// 0010306(8) НАШКПУ owner СКОР1; puskach.be ВНЕШ
static const int A_010353_FZ1 = 4331;
// 0010353(8) ФЗ1 owner СКОР2; puskach.be ВНЕШ
static const int A_015717_ZAPVYKH = 7119;
// 0015717(8) ЗАПВЫХ owner БОЭК1; puskach.be ВНЕШ
static const int A_017762_VSHGP = 8178;
// 0017762(8) ВШГП owner ВИСП; puskach.be ВНЕШ
static const int A_072116_E48P41 = 29774;
// 0072116(8) Е48П41 owner КИТ; puskach.be ВНЕШ
static const int A_075105_ENQ = 31301;
// 0075105(8) ЕNQ owner ДИСКИ; puskach.be ВНЕШ
static const int A_075150_DEQ = 31336;
// 0075150(8) DЕQ owner ДИСКИ; puskach.be ВНЕШ
static const int A_077011_SHZPRIM = 32265;
// 0077011(8) ШЗПРИМ owner МОТТ; puskach.be ВНЕШ
static const int A_077016_SHKZAK = 32270;
// 0077016(8) ШКЗАК owner МОТТ; puskach.be ВНЕШ
static const int A_077017_SHKORAB = 32271;
// 0077017(8) ШКОРАБ owner МОТТ; puskach.be ВНЕШ
static const int A_077023_SHKAS = 32275;
// 0077023(8) ШКАС owner МОТТ; puskach.be ВНЕШ
static const long long W_0000 = 0;
// N_GEN 0159 puskach.lst:102 OBJECT 0000000000000000 [PROVED]
static const long long W_0001 = 6597069766656;
// N_GEN 0160 puskach.lst:103 OBJECT 0140000000000000 [PROVED]
static const long long W_0002 = 0;
// N_GEN 0161 puskach.lst:104 OBJECT 0000000000000000 [PROVED]
static const long long W_0003 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0004 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0005 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0006 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0007 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0008 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0009 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0010 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0011 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0012 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0013 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0014 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0015 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0016 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0017 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0018 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0019 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0020 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0021 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0022 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0023 = 0;
// N_GEN 0162 puskach.lst:105 OBJECT 0000000000000000 [PROVED]
static const long long W_0024 = 0;
// N_GEN 0167 puskach.lst:110 OBJECT 0000000000000000 [PROVED]
static const long long W_0025 = 193981005073;
// N_GEN 0168 puskach.lst:111 OBJECT 0002645212636421 [PROVED]
static const long long W_0026 = 3328717094912;
// N_GEN 0169 puskach.lst:112 OBJECT 0060340700000000 [PROVED]
static const long long W_0027 = 198510649617;
// N_GEN 0170 puskach.lst:113 OBJECT 0002707012020421 [PROVED]
static const long long W_0028 = 202586991889;
// N_GEN 0171 puskach.lst:114 OBJECT 0002745310026421 [PROVED]
static const long long W_0029 = 281474976710655;
// N_GEN 0172 puskach.lst:115 OBJECT 7777777777777777 [PROVED]
static const long long W_0030 = 0;
// N_GEN 0173 puskach.lst:116 OBJECT 0000000000000000 [PROVED]
static const long long W_0031 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0032 = 0;
// N_GEN 0175 puskach.lst:118 OBJECT 0000000000000000 [PROVED]
static const long long W_0033 = 140737488355328;
// N_GEN 0176 puskach.lst:119 OBJECT 4000000000000000 [PROVED]
static const long long W_0034 = 193846191377;
// N_GEN 0177 puskach.lst:120 OBJECT 0002644210422421 [PROVED]
static const long long W_0035 = 163815362065;
// N_GEN 0178 puskach.lst:121 OBJECT 0002304412007021 [PROVED]
static const long long W_0036 = 0;
// N_GEN 0179 puskach.lst:122 OBJECT 0000000000000000 [PROVED]
static const long long W_0037 = 42880954269696;
// N_GEN 0180 puskach.lst:123 OBJECT 1160000003000000 [PROVED]
static const long long W_0038 = 168884986026393;
// N_GEN 0181 puskach.lst:124 OBJECT 4631463146314631 [PROVED]
static const long long W_0039 = 281200635674623;
// N_GEN 0182 puskach.lst:125 OBJECT 7774003777777777 [PROVED]
static const long long W_0040 = 620529451032;
// N_GEN 0193 puskach.lst:136 OBJECT 0011017234000030 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0041 = 133053797761024;
// N_GEN 0200 puskach.lst:143 OBJECT 3620140026400000 [PROVED]
static const long long W_0042 = 81363861045248;
// N_GEN 0202 puskach.lst:147 OBJECT 2240000002200000 [PROVED]
static const long long W_0043 = 2336546218046;
// N_GEN 0203 puskach.lst:149 OBJECT 0042000500360076 [PROVED]
static const long long W_0044 = 124041306354052;
// N_GEN 0205 puskach.lst:151 OBJECT 3415023600130604 [TESTED] N2 R:
// +ДИСП70/НОММБ1=000604 +extra 30000
static const long long W_0045 = 123148545703950;
// N_GEN 0207 puskach.lst:153 OBJECT 3400030124440016 [PROVED]
static const long long W_0046 = 13239203725312;
// N_GEN 0209 puskach.lst:155 OBJECT 0300517602200000 [TESTED] N2 L:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0047 = 123698296172658;
// N_GEN 0210 puskach.lst:157 OBJECT 3410030100130162 [PROVED]
static const long long W_0048 = 136340197408768;
// N_GEN 0212 puskach.lst:159 OBJECT 3700005502200000 [PROVED]
static const long long W_0049 = 97859046866944;
// N_GEN 0218 puskach.lst:166 OBJECT 2620022556400000 [TESTED] N2 L:
// +СКОР2/ПОДКЛ=010225 -СКОР2/СКОР2=010000 +extra 00000
static const long long W_0050 = 556313410117;
// N_GEN 0220 puskach.lst:168 OBJECT 0010060667175105 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 00000
static const long long W_0051 = 123697859965018;
// N_GEN 0222 puskach.lst:170 OBJECT 3410024700130132 [PROVED]
static const long long W_0052 = 123148580847489;
// N_GEN 0224 puskach.lst:172 OBJECT 3400030332477601 [PROVED]
static const long long W_0053 = 123697875421822;
// N_GEN 0231 puskach.lst:179 OBJECT 3410024773105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0054 = 27487797018879;
// N_GEN 0233 puskach.lst:181 OBJECT 0620000030100377 [PROVED]
static const long long W_0055 = 10995173990438;
// N_GEN 0235 puskach.lst:183 OBJECT 0240000334120046 [PROVED]
static const long long W_0056 = 135240911224886;
// N_GEN 0237 puskach.lst:185 OBJECT 3660007236200066 [PROVED]
static const long long W_0057 = 122595558817792;
// N_GEN 0239 puskach.lst:187 OBJECT 3370000057000000 [PROVED]
static const long long W_0058 = 27487797018751;
// N_GEN 0246 puskach.lst:194 OBJECT 0620000030100177 [PROVED]
static const long long W_0059 = 123835860615224;
// N_GEN 0248 puskach.lst:196 OBJECT 3412031036700070 [PROVED]
static const long long W_0060 = 123698345183870;
// N_GEN 0250 puskach.lst:198 OBJECT 3410030373105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0061 = 117100119203846;
// N_GEN 0252 puskach.lst:200 OBJECT 3250017700420006 [PROVED]
static const long long W_0062 = 2062607843338;
// N_GEN 0254 puskach.lst:202 OBJECT 0036007500400012 [PROVED]
static const long long W_0063 = 20134984974342;
// N_GEN 0256 puskach.lst:204 OBJECT 0445001250100006 [PROVED]
static const long long W_0064 = 619896864768;
// N_GEN 0258 puskach.lst:206 OBJECT 0011012456700000 [PROVED]
static const long long W_0065 = 123698337022146;
// N_GEN 0260 puskach.lst:208 OBJECT 3410030334000302 [PROVED]
static const long long W_0066 = 108027176353892;
// N_GEN 0262 puskach.lst:212 OBJECT 3044001136200144 [PROVED]
static const long long W_0067 = 86311673298944;
// N_GEN 0264 puskach.lst:214 OBJECT 2350000050100000 [PROVED]
static const long long W_0068 = 123764442398720;
// N_GEN 0266 puskach.lst:216 OBJECT 3411004750000000 [PROVED]
static const long long W_0069 = 176471716974675;
// N_GEN 0268 puskach.lst:218 OBJECT 5010000600150123 [PROVED]
static const long long W_0070 = 688597762054;
// N_GEN 0270 puskach.lst:220 OBJECT 0012012350000006 [PROVED]
static const long long W_0071 = 619993301067;
// N_GEN 0272 puskach.lst:222 OBJECT 0011013236600113 [PROVED]
static const long long W_0072 = 575742446029;
// N_GEN 0274 puskach.lst:224 OBJECT 0010301473104715 [TESTED] N2 L:
// +ДИСП70/СОБА40=003014 +extra 00000
static const long long W_0073 = 551198709253;
// N_GEN 0276 puskach.lst:226 OBJECT 0010012600153005 [TESTED] N2 R:
// +ДИСП70/ШАРСИС=003005 +extra 50000
static const long long W_0074 = 25854279680;
// N_GEN 0278 puskach.lst:228 OBJECT 0000300502200000 [TESTED] N2 L:
// +ДИСП70/ШАРСИС=003005 +extra 00000
static const long long W_0075 = 123695468871760;
// N_GEN 0280 puskach.lst:231 OBJECT 3410003036700120 [PROVED]
static const long long W_0076 = 5008252768322;
// N_GEN 0282 puskach.lst:233 OBJECT 0110702310110102 [TESTED] N2 L:
// +МОТТ/ШКАС=077023 +extra 00000
static const long long W_0077 = 135241274524916;
// N_GEN 0284 puskach.lst:235 OBJECT 3660012010102364 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0078 = 5035010416715;
// N_GEN 0286 puskach.lst:237 OBJECT 0111211600360113 [TESTED] N2 L:
// +КИТ/Е48П41=072116 +extra 10000
static const long long W_0079 = 894653169750;
// N_GEN 0288 puskach.lst:239 OBJECT 0015011537000126 [PROVED]
static const long long W_0080 = 552188633107;
// N_GEN 0295 puskach.lst:246 OBJECT 0010022100360023 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0081 = 123148534054919;
// N_GEN 0297 puskach.lst:248 OBJECT 3400030050100007 [PROVED]
static const long long W_0082 = 895769157776;
// N_GEN 0299 puskach.lst:250 OBJECT 0015022000120220 [TESTED] N2 L:
// +ДИСП70/Е46П48=000220 +extra 50000
static const long long W_0083 = 124041887219719;
// N_GEN 0301 puskach.lst:252 OBJECT 3415030050000007 [PROVED]
static const long long W_0084 = 123695468871767;
// N_GEN 0303 puskach.lst:254 OBJECT 3410003036700127 [PROVED]
static const long long W_0085 = 2336495886371;
// N_GEN 0305 puskach.lst:256 OBJECT 0042000200360043 [PROVED]
static const long long W_0086 = 176815224127488;
// N_GEN 0307 puskach.lst:258 OBJECT 5015000050000000 [PROVED]
static const long long W_0087 = 11012346512447;
// N_GEN 0309 puskach.lst:260 OBJECT 0240200300102077 [TESTED] N2 R:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0088 = 895187943546;
// N_GEN 0311 puskach.lst:262 OBJECT 0015015527000172 [TESTED] N2 R:
// +СКОР2/ПР=010172 -СКОР2/СКОР2=010000 +extra 00000
static const long long W_0089 = 2336682409984;
// N_GEN 0317 puskach.lst:268 OBJECT 0042001510000000 [PROVED]
static const long long W_0090 = 133591065460802;
// N_GEN 0324 puskach.lst:277 OBJECT 3630003000100102 [PROVED]
static const long long W_0091 = 9895619108850;
// N_GEN 0326 puskach.lst:280 OBJECT 0220000067117762 [TESTED] N2 R:
// +ВИСП/ВШГП=017762 +extra 00000
static const long long W_0092 = 549763153944;
// N_GEN 0327 puskach.lst:281 OBJECT 0010000034000030 [PROVED]
static const long long W_0093 = 123698453119174;
// N_GEN 0330 puskach.lst:284 OBJECT 3410031226700306 [TESTED] N2 R:
// +СКОР1/НАШКПУ=010306 -СКОР1/СКОР1=010000 +extra 00000
static const long long W_0094 = 551675756747;
// N_GEN 0332 puskach.lst:286 OBJECT 0010016234000313 [PROVED]
static const long long W_0095 = 136340163854336;
// N_GEN 0334 puskach.lst:288 OBJECT 3700005302200000 [PROVED]
static const long long W_0096 = 123698329722977;
// N_GEN 0339 puskach.lst:294 OBJECT 3410030300120141 [PROVED]
static const long long W_0097 = 9895620151934;
// N_GEN 0341 puskach.lst:297 OBJECT 0220000073105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0098 = 556313410152;
// N_GEN 0346 puskach.lst:302 OBJECT 0010060667175150 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 00000
static const long long W_0099 = 10995178930176;
// N_GEN 0348 puskach.lst:304 OBJECT 0240000357000000 [PROVED]
static const long long W_0100 = 117645638369333;
// N_GEN 0354 puskach.lst:310 OBJECT 3257760237000065 [PROVED]
static const long long W_0101 = 257286182011009;
// N_GEN 0360 puskach.lst:316 OBJECT 7240003337000201 [PROVED]
static const long long W_0102 = 257289151578242;
// N_GEN 0366 puskach.lst:322 OBJECT 7240031437000202 [PROVED]
static const long long W_0103 = 257288413380737;
// N_GEN 0372 puskach.lst:328 OBJECT 7240024037000201 [PROVED]
static const long long W_0104 = 90503793672313;
// N_GEN 0378 puskach.lst:334 OBJECT 2445001636200171 [PROVED]
static const long long W_0105 = 204509170892932;
// N_GEN 0380 puskach.lst:336 OBJECT 5640000037000204 [PROVED]
static const long long W_0106 = 257286305611777;
// N_GEN 0386 puskach.lst:344 OBJECT 7240004266400001 [PROVED]
static const long long W_0107 = 136341606694912;
// N_GEN 0388 puskach.lst:346 OBJECT 3700020102200000 [PROVED]
static const long long W_0108 = 2336697212952;
// N_GEN 0394 puskach.lst:353 OBJECT 0042001600360030 [PROVED]
static const long long W_0109 = 124313977016616;
// N_GEN 0396 puskach.lst:355 OBJECT 3421003234150450 [PROVED]
static const long long W_0110 = 123148741674016;
// N_GEN 0398 puskach.lst:357 OBJECT 3400031500102040 [TESTED] N2 R:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0111 = 620127518836;
// N_GEN 0400 puskach.lst:359 OBJECT 0011014236600164 [PROVED]
static const long long W_0112 = 123697742532894;
// N_GEN 0402 puskach.lst:361 OBJECT 3410024000150436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 50000
static const long long W_0113 = 123148730695915;
// N_GEN 0404 puskach.lst:363 OBJECT 3400031426200353 [TESTED] N2 R:
// +СКОР2/ФЗ1=010353 -СКОР2/СКОР2=010000 +extra 00000
static const long long W_0114 = 204509178101964;
// N_GEN 0406 puskach.lst:365 OBJECT 5640000072400314 [PROVED]
static const long long W_0115 = 136341623472128;
// N_GEN 0408 puskach.lst:367 OBJECT 3700020202200000 [PROVED]
static const long long W_0116 = 123697784160369;
// N_GEN 0409 puskach.lst:369 OBJECT 3410024237000161 [PROVED]
static const long long W_0117 = 123149085114489;
// N_GEN 0416 puskach.lst:376 OBJECT 3400034136200171 [PROVED]
static const long long W_0118 = 222101348843675;
// N_GEN 0418 puskach.lst:378 OBJECT 6240000000100233 [TESTED] N2 R:
// +ДИСП70/ШКОК=000233 +extra 00000
static const long long W_0119 = 133591065464898;
// N_GEN 0420 puskach.lst:380 OBJECT 3630003000110102 [PROVED]
static const long long W_0120 = 100605605183671;
// N_GEN 0422 puskach.lst:382 OBJECT 2670002127000267 [TESTED] N2 L:
// +СКОР2/ДС=010021 -СКОР2/СКОР2=010000 +extra 00000
static const long long W_0121 = 11012353851416;
// N_GEN 0429 puskach.lst:389 OBJECT 0240200334100030 [PROVED]
static const long long W_0122 = 135791246609929;
// N_GEN 0431 puskach.lst:391 OBJECT 3670013501107011 [TESTED] N2 R:
// +МОТТ/ШЗПРИМ=077011 +extra 00000
static const long long W_0123 = 36078834720834;
// N_GEN 0433 puskach.lst:393 OBJECT 1015010210120102 [PROVED]
static const long long W_0124 = 4458327346702;
// N_GEN 0435 puskach.lst:395 OBJECT 0100701101107016 [TESTED] N2 L:
// +МОТТ/ШЗПРИМ=077011 +extra 00000
static const long long W_0125 = 35803962736733;
// N_GEN 0437 puskach.lst:397 OBJECT 1011010236600135 [PROVED]
static const long long W_0126 = 5008183578696;
// N_GEN 0439 puskach.lst:399 OBJECT 0110701700150110 [TESTED] N2 L:
// +МОТТ/ШКОРАБ=077017 +extra 00000
static const long long W_0127 = 4458435838045;
// N_GEN 0441 puskach.lst:401 OBJECT 0100701737000135 [TESTED] N2 L:
// +МОТТ/ШКОРАБ=077017 +extra 00000
static const long long W_0128 = 257286154616836;
// N_GEN 0449 puskach.lst:411 OBJECT 7240003166400004 [PROVED]
static const long long W_0129 = 133042949193728;
// N_GEN 0451 puskach.lst:413 OBJECT 3620017156400000 [PROVED]
static const long long W_0130 = 125688165203992;
// N_GEN 0453 puskach.lst:415 OBJECT 3445001634100030 [PROVED]
static const long long W_0131 = 135792119382019;
// N_GEN 0455 puskach.lst:417 OBJECT 3670022102400003 [PROVED]
static const long long W_0132 = 37658327449599;
// N_GEN 0457 puskach.lst:419 OBJECT 1044000316577777 [PROVED]
static const long long W_0133 = 2336512663576;
// N_GEN 0459 puskach.lst:421 OBJECT 0042000300360030 [PROVED]
static const long long W_0134 = 123148574164046;
// N_GEN 0461 puskach.lst:423 OBJECT 3400030301102116 [TESTED] N2 R:
// +КИТ/Е48П41=072116 +extra 00000
static const long long W_0135 = 247183958123598;
// N_GEN 0463 puskach.lst:425 OBJECT 7015000001122116 [TESTED] N2 R:
// +КИТ/Е48П41=072116 +extra 20000
static const long long W_0136 = 124041927118915;
// N_GEN 0465 puskach.lst:427 OBJECT 3415030300150103 [PROVED]
static const long long W_0137 = 246290616303642;
// N_GEN 0467 puskach.lst:429 OBJECT 7000000054440032 [PROVED]
static const long long W_0138 = 551300106530;
// N_GEN 0469 puskach.lst:431 OBJECT 0010013403004442 [TESTED] N2 R:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0139 = 123697874372942;
// N_GEN 0476 puskach.lst:438 OBJECT 3410024767104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0140 = 10995168346057;
// N_GEN 0478 puskach.lst:440 OBJECT 0240000306477711 [PROVED]
static const long long W_0141 = 549756403712;
// N_GEN 0481 puskach.lst:442 OBJECT 0010000002200000 [PROVED]
static const long long W_0142 = 27488720781482;
// N_GEN 0482 puskach.lst:444 OBJECT 0620006734000252 [PROVED]
static const long long W_0143 = 133043291389952;
// N_GEN 0484 puskach.lst:446 OBJECT 3620021607700000 [PROVED]
static const long long W_0144 = 551115556658;
// N_GEN 0486 puskach.lst:448 OBJECT 0010012103003462 [TESTED] N2 R:
// +ДИСП70/ОТКАЗН=003462 +extra 00000
static const long long W_0145 = 11012354605145;
// N_GEN 0492 puskach.lst:454 OBJECT 0240200337000131 [PROVED]
static const long long W_0146 = 133043470696448;
// N_GEN 0499 puskach.lst:461 OBJECT 3620023063700000 [PROVED]
static const long long W_0147 = 169874576539643;
// N_GEN 0501 puskach.lst:463 OBJECT 4650000162477773 [PROVED]
static const long long W_0148 = 2336618467329;
// N_GEN 0503 puskach.lst:465 OBJECT 0042001124050001 [TESTED] N2 R:
// +СКОР2/АН=010001 -СКОР2/СКОР2=010000 +extra 50000
static const long long W_0149 = 693217825054;
// N_GEN 0505 puskach.lst:467 OBJECT 0012054700110436 [TESTED] N2 L:
// +ДИСП70/П12=000547 +extra 20000
static const long long W_0150 = 135241634185216;
// N_GEN 0507 puskach.lst:471 OBJECT 3660014544100000 [PROVED]
static const long long W_0151 = 123148574457856;
// N_GEN 0509 puskach.lst:473 OBJECT 3400030302200000 [PROVED]
static const long long W_0152 = 123698329804856;
// N_GEN 0510 puskach.lst:475 OBJECT 3410030300360070 [PROVED]
static const long long W_0153 = 123148573970432;
// N_GEN 0512 puskach.lst:477 OBJECT 3400030300310000 [PROVED]
static const long long W_0154 = 123148689997824;
// N_GEN 0514 puskach.lst:479 OBJECT 3400031173000000 [PROVED]
static const long long W_0155 = 43019184646196;
// N_GEN 0520 puskach.lst:485 OBJECT 1162005716024064 [PROVED]
static const long long W_0156 = 198393859584;
// N_GEN 0521 puskach.lst:486 OBJECT 0002706114407000 [PROVED]
static const long long W_0157 = 16682327019025;
// N_GEN 0522 puskach.lst:487 OBJECT 0362605013207021 [PROVED]
static const long long W_0158 = 131106;
// N_GEN 0523 puskach.lst:488 OBJECT 0000000000400042 [PROVED]
static const long long W_0159 = 194215687185;
// N_GEN 0524 puskach.lst:489 OBJECT 0002647012032021 [PROVED]
static const long long W_0160 = 211295285009;
// N_GEN 0525 puskach.lst:490 OBJECT 0003046213427421 [PROVED]
static const long long W_0161 = 270479860432896;
// N_GEN 0526 puskach.lst:491 OBJECT 7540000000000000 [PROVED]
static const long long W_0162 = 225005757283;
// N_GEN 0527 puskach.lst:492 OBJECT 0003214330661543 [PROVED]
static const long long W_0163 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0164 = 9126805504;
// N_GEN 0534 puskach.lst:499 OBJECT 0000104000000000 [PROVED]
static const long long W_0165 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0166 = 1476395008;
// N_GEN 0536 puskach.lst:501 OBJECT 0000013000000000 [PROVED]
static const long long W_0167 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0168 = 4915855360;
// N_GEN 0538 puskach.lst:503 OBJECT 0000044500400000 [PROVED]
static const long long W_0169 = 72127675328085;
// N_GEN 0543 puskach.lst:508 OBJECT 2031461035663125 [PROVED]
static const long long W_0170 = 0;
// N_GEN 0550 puskach.lst:515 OBJECT 0000000000000000 [PROVED]
static const long long W_0171 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0172 = 0;
// N_GEN 0552 puskach.lst:517 OBJECT 0000000000000000 [PROVED]
static const long long W_0173 = 0;
// N_GEN 0554 puskach.lst:519 OBJECT 0000000000000000 [PROVED]
static const long long W_0174 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0175 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0176 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0177 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0178 = 0;
// N_GEN 0556 puskach.lst:521 OBJECT 0000000000000000 [PROVED]
static const long long W_0179 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0180 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0181 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0182 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0183 = 0;
// N_GEN 0558 puskach.lst:523 OBJECT 0000000000000000 [PROVED]
static const long long W_0184 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0185 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0186 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0187 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0188 = 0;
// N_GEN 0560 puskach.lst:525 OBJECT 0000000000000000 [PROVED]
static const long long W_0189 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0190 = 0;
// N_GEN 0562 puskach.lst:527 OBJECT 0000000000000000 [PROVED]
static const long long W_0191 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0192 = 0;
// N_GEN 0568 puskach.lst:533 OBJECT 0000000000000000 [PROVED]
static const long long W_0193 = 0;
// N_GEN 0569 puskach.lst:536 OBJECT 0000000000000000 [PROVED]
static const long long W_0194 = 0;
// N_GEN 0570 puskach.lst:537 OBJECT 0000000000000000 [PROVED]
static const long long W_0195 = 0;
// N_GEN 0571 puskach.lst:538 OBJECT 0000000000000000 [PROVED]
static const long long W_0196 = 0;
// N_GEN 0572 puskach.lst:539 OBJECT 0000000000000000 [PROVED]
static const long long W_0197 = 0;
// N_GEN 0573 puskach.lst:540 OBJECT 0000000000000000 [PROVED]
static const long long W_0198 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0199 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0200 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0201 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0202 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0203 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0204 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0205 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0206 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0207 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0208 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0209 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0210 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0211 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0212 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0213 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0214 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0215 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0216 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0217 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0218 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0219 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0220 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0221 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0222 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0223 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0224 = 0;
// N_GEN puskach.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0225 = 0;
// N_GEN 0581 puskach.lst:548 OBJECT 0000000000000000 [PROVED]
static const long long W_0226 = 345510576128;
// N_GEN 0593 puskach.lst:560 OBJECT 0005016202200000 [PROVED]
static const long long W_0227 = 124179970129934;
// N_GEN 0594 puskach.lst:562 OBJECT 3417034700400016 [PROVED]
static const long long W_0228 = 1719068061928;
// N_GEN 0596 puskach.lst:564 OBJECT 0031010034170350 [PROVED]
static const long long W_0229 = 2199290675267;
// N_GEN 0598 puskach.lst:566 OBJECT 0040001774100103 [PROVED]
static const long long W_0230 = 241892558700544;
// N_GEN 0600 puskach.lst:568 OBJECT 6700000002200000 [PROVED]
static const long long W_0231 = 140760394847574;
// N_GEN 0601 puskach.lst:570 OBJECT 4000252525252526 [PROVED]
static const long long W_0232 = 140737488355376;
// N_GEN 0602 puskach.lst:571 OBJECT 4000000000000060 [PROVED]
static const long long W_0233 = 36422013296683;
// N_GEN 0607 puskach.lst:576 OBJECT 1022005112420053 [PROVED]
static const long long W_0234 = 241192677393;
// N_GEN 0608 puskach.lst:577 OBJECT 0003405015030021 [PROVED]
static const long long W_0235 = 146569436945;
// N_GEN 0609 puskach.lst:578 OBJECT 0002104016017421 [PROVED]
static const long long W_0236 = 181114058513;
// N_GEN 0610 puskach.lst:579 OBJECT 0002505317233421 [PROVED]
static const long long W_0237 = 206796893713;
// N_GEN 0611 puskach.lst:580 OBJECT 0003004603427021 [PROVED]
static const long long W_0238 = 206796893201;
// N_GEN 0612 puskach.lst:581 OBJECT 0003004603426021 [PROVED]
static const long long W_0239 = 72127952715776;
// N_GEN 0613 puskach.lst:582 OBJECT 2031463100000000 [PROVED]
static const long long W_0240 = 3000;
// N_GEN 0614 puskach.lst:583 OBJECT 0000000000005670 [PROVED]
static const long long W_0241 = 12000;
// N_GEN 0615 puskach.lst:584 OBJECT 0000000000027340 [PROVED]
static const long long W_0242 = 257286191251456;
// N_GEN 0620 puskach.lst:589 OBJECT 7240003402200000 [PROVED]
static const long long W_0243 = 239693626867841;
// N_GEN 0621 puskach.lst:591 OBJECT 6640000537000201 [PROVED]
static const long long W_0244 = 133041734156288;
// N_GEN 0628 puskach.lst:598 OBJECT 3620006123400000 [PROVED]
static const long long W_0245 = 257289654894721;
// N_GEN 0630 puskach.lst:602 OBJECT 7240035237000201 [PROVED]
static const long long W_0246 = 2336627657116;
// N_GEN 0636 puskach.lst:608 OBJECT 0042001167104634 [TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0247 = 123905233649864;
// N_GEN 0638 puskach.lst:610 OBJECT 3413035734000310 [PROVED]
static const long long W_0248 = 176484542775345;
// N_GEN 0640 puskach.lst:612 OBJECT 5010140236600061 [PROVED]
static const long long W_0249 = 123148668273411;
// N_GEN 0642 puskach.lst:614 OBJECT 3400031050101403 [PROVED]
static const long long W_0250 = 135240762819330;
// N_GEN 0644 puskach.lst:616 OBJECT 3660006150101402 [PROVED]
static const long long W_0251 = 2062651794179;
// N_GEN 0646 puskach.lst:618 OBJECT 0036007750121403 [PROVED]
static const long long W_0252 = 176609099292675;
// N_GEN 0648 puskach.lst:620 OBJECT 5012000250120003 [PROVED]
static const long long W_0253 = 87960938348593;
// N_GEN 0650 puskach.lst:622 OBJECT 2400000037000061 [TESTED] N2 L:
// +СКОР2/КП=010000 -СКОР2/СКОР2=010000 +extra 00000
static const long long W_0254 = 10995174572056;
// N_GEN 0658 puskach.lst:630 OBJECT 0240000336300030 [PROVED]
static const long long W_0255 = 10464992559104;
// N_GEN 0661 puskach.lst:632 OBJECT 0230222212400000 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0256 = 35734127945127;
// N_GEN 0663 puskach.lst:634 OBJECT 1010000000122647 [TESTED] N2 R:
// +ДИСП70/Е48П25=002647 +extra 20000
static const long long W_0257 = 2062923988993;
// N_GEN 0665 puskach.lst:636 OBJECT 0036011766400001 [PROVED]
static const long long W_0258 = 135791181922304;
// N_GEN 0667 puskach.lst:638 OBJECT 3670013112300000 [PROVED]
static const long long W_0259 = 257285728829721;
// N_GEN 0669 puskach.lst:640 OBJECT 7240000036200431 [PROVED]
static const long long W_0260 = 239693534994445;
// N_GEN 0671 puskach.lst:642 OBJECT 6640000000420015 [PROVED]
static const long long W_0261 = 9895619107791;
// N_GEN 0673 puskach.lst:645 OBJECT 0220000067115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0262 = 563395727454;
// N_GEN 0674 puskach.lst:646 OBJECT 0010145500110136 [TESTED] N2 L:
// +ДИСП70/МГРП=001455 +extra 00000
static const long long W_0263 = 239693626835033;
// N_GEN 0676 puskach.lst:648 OBJECT 6640000536700131 [PROVED]
static const long long W_0264 = 240243224150016;
// N_GEN 0678 puskach.lst:650 OBJECT 6647777402200000 [PROVED]
static const long long W_0265 = 10995130499076;
// N_GEN 0683 puskach.lst:656 OBJECT 0240000066200004 [PROVED]
static const long long W_0266 = 246840361091075;
// N_GEN 0685 puskach.lst:658 OBJECT 7010000002400003 [PROVED]
static const long long W_0267 = 238594097676492;
// N_GEN 0687 puskach.lst:660 OBJECT 6620000434000314 [PROVED]
static const long long W_0268 = 133045367570432;
// N_GEN 0689 puskach.lst:662 OBJECT 3620041167700000 [PROVED]
static const long long W_0269 = 123698531062118;
// N_GEN 0691 puskach.lst:666 OBJECT 3410031700150546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 50000
static const long long W_0270 = 123148782567632;
// N_GEN 0693 puskach.lst:668 OBJECT 3400031734100320 [PROVED]
static const long long W_0271 = 135240718786675;
// N_GEN 0695 puskach.lst:670 OBJECT 3660005700120163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0272 = 135244702318796;
// N_GEN 0697 puskach.lst:672 OBJECT 3660043434100314 [PROVED]
static const long long W_0273 = 2063068078235;
// N_GEN 0699 puskach.lst:674 OBJECT 0036013034120233 [PROVED]
static const long long W_0274 = 642782986242;
// N_GEN 0701 puskach.lst:676 OBJECT 0011265066400002 [TESTED] N2 L:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0275 = 135791193522130;
// N_GEN 0703 puskach.lst:678 OBJECT 3670013166477722 [TESTED] N2 R:
// -ДИСП70/МЧПЗ=000056 +extra 00000
static const long long W_0276 = 239164212248576;
// N_GEN 0709 puskach.lst:684 OBJECT 6630230172400000 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
static const long long W_0277 = 246841424781520;
// N_GEN 0711 puskach.lst:686 OBJECT 7010007734120320 [TESTED] N2 L:
// +ДИСП70/ШИФРМ=000077 +extra 00000
static const long long W_0278 = 135244669321492;
// N_GEN 0713 puskach.lst:688 OBJECT 3660043236200424 [PROVED]
static const long long W_0279 = 245740863094786;
// N_GEN 0715 puskach.lst:690 OBJECT 6770000066400002 [PROVED]
static const long long W_0280 = 136340935606272;
// N_GEN 0717 puskach.lst:692 OBJECT 3700013102200000 [PROVED]
static const long long W_0281 = 239693610090585;
// N_GEN 0722 puskach.lst:698 OBJECT 6640000437000131 [PROVED]
static const long long W_0282 = 550887227588;
// N_GEN 0728 puskach.lst:704 OBJECT 0010010334000304 [PROVED]
static const long long W_0283 = 136340230963200;
// N_GEN 0730 puskach.lst:706 OBJECT 3700005702200000 [PROVED]
static const long long W_0284 = 567472590935;
// N_GEN 0735 puskach.lst:712 OBJECT 0010204000110127 [TESTED] N2 L:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0285 = 135244813042691;
// N_GEN 0737 puskach.lst:714 OBJECT 3660044302402003 [PROVED]
static const long long W_0286 = 138536845604;
// N_GEN 0739 puskach.lst:716 OBJECT 0002010134100444 [PROVED]
static const long long W_0287 = 34316779813;
// N_GEN 0741 puskach.lst:718 OBJECT 0000377534100445 [TESTED] N2 L:
// +ДИСП70/ПУСГРА=003775 +extra 00000
static const long long W_0288 = 6416269606;
// N_GEN 0743 puskach.lst:720 OBJECT 0000057634100446 [TESTED] N2 L:
// +ДИСП70/Э76=000576 +extra 00000
static const long long W_0289 = 762472860286;
// N_GEN 0745 puskach.lst:722 OBJECT 0013060673105176 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0290 = 240243282018393;
// N_GEN 0747 puskach.lst:724 OBJECT 6647777737000131 [PROVED]
static const long long W_0291 = 239762262458457;
// N_GEN 0749 puskach.lst:726 OBJECT 6641000037000131 [PROVED]
static const long long W_0292 = 563027381795;
// N_GEN 0755 puskach.lst:734 OBJECT 0010142703007043 [TESTED] N2 L:
// +ДИСП70/Б=001426 +literal 00001 +extra 00000
static const long long W_0293 = 13200565796864;
// N_GEN 0761 puskach.lst:740 OBJECT 0300057702200000 [TESTED] N2 L:
// +ДИСП70/Э77=000577 +extra 00000
static const long long W_0294 = 834697216;
// N_GEN 0762 puskach.lst:742 OBJECT 0000006160074000 [PROVED]
static const long long W_0295 = 81363872776192;
// N_GEN 0763 puskach.lst:743 OBJECT 2240000057000000 [PROVED]
static const long long W_0296 = 1114112;
// N_GEN puskach.lst:0 OBJECT 0000000004200000 [PROVED]

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "(")) return 0x12;
    if (!strcmp(tok, "*^")) return 0x99;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "7")) return 0x07;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "=^")) return 0x95;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "V")) return 0x4a;
    if (!strcmp(tok, "÷")) return 0x54;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "Б")) return 0x21;
    if (!strcmp(tok, "В")) return 0x22;
    if (!strcmp(tok, "Д")) return 0x24;
    if (!strcmp(tok, "Е")) return 0x25;
    if (!strcmp(tok, "Ж")) return 0x26;
    if (!strcmp(tok, "З")) return 0x27;
    if (!strcmp(tok, "И")) return 0x28;
    if (!strcmp(tok, "К")) return 0x2a;
    if (!strcmp(tok, "Л")) return 0x2b;
    if (!strcmp(tok, "Н")) return 0x2d;
    if (!strcmp(tok, "О")) return 0x2e;
    if (!strcmp(tok, "П")) return 0x2f;
    if (!strcmp(tok, "Ш")) return 0x38;
    if (!strcmp(tok, "Ы^")) return 0xba;
    if (!strcmp(tok, "Ь^")) return 0xbb;
    if (!strcmp(tok, "Ю")) return 0x3d;
    if (!strcmp(tok, "―")) return 0x59;
    if (!strcmp(tok, "↑")) return 0x11;
    if (!strcmp(tok, "∨")) return 0x50;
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
    // FROM-LST/N2 tags are generated metadata; REF is the byte gate.
    // === SECTION: ИПЗ ===
    // --- WORD 0000 @ 010000 ---
// GENERATED/FROM-LST puskach.lst:102 N_GEN 0159 КОМАНДА 0000000000 000000 ИПЗ
// КОНД В’0’
// COMMENT-SOURCE puskach.be:61 П77    – 77₈ = 63₁₀ (МАСКА 6 БИТ)
// COMMENT-SOURCE puskach.be:62 П377   – 377₈ = 255₁₀ (МАСКА 8 БИТ)
// COMMENT-SOURCE puskach.be:63 НОММБ1 – НОМЕР ПРОГРАММНОГО МБ
// COMMENT-SOURCE puskach.be:64 НОММЛ1 – НОМЕР ЛЕНТЫ ВВОДА
// COMMENT-SOURCE puskach.be:65 КУСЛСВ – КУС ДЛЯ ЧТЕНИЯ СВЯЗИ
// COMMENT-SOURCE puskach.be:68 НАЧАЛО МОДУЛЯ ПУСКАЧ
// COMMENT-SOURCE puskach.be:70 НАЧАЛО МОДУЛЯ
// COMMENT-SOURCE puskach.be:71 ИСПОЛЬЗОВАНИЕ БАЗЫ ПУСКАЧ
// COMMENT-SOURCE puskach.be:72 ДИРЕКТИВА БЛОКА
// COMMENT-SOURCE puskach.be:73 ДИРЕКТИВА
// COMMENT-SOURCE puskach.be:74 ДИРЕКТИВА
// COMMENT-SOURCE puskach.be:75 НЕРЕЗИДЕНТ ДЛЯ ЗАПУСКА       , КОММЕНТАРИЙ
// COMMENT-SOURCE puskach.be:76 ПОЛЬЗ. ПРОГРАММ.              , КОММЕНТАРИЙ
// COMMENT-SOURCE puskach.be:78 ГЛОБАЛЬНЫЕ ПЕРЕМЕННЫЕ
// COMMENT-SOURCE puskach.be:79 УСТАНОВКА ПРИЗНАКА К-71
// COMMENT-SOURCE puskach.be:82 ИПЗ – ИНДИВИДУАЛЬНОЕ ПОЛЕ ЗАДАЧИ ПУСКАЧА
// COMMENT-SOURCE puskach.be:83 СТРУКТУРА: СМ, РК, М33-М1, М27, М21
// COMMENT-SOURCE puskach.be:85 СЛОВО 0: СУММАТОР
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST puskach.lst:103 N_GEN 0160 КОМАНДА 0140000000 000000 КОНД
// М41В’3’
// COMMENT-SOURCE puskach.be:86 СЛОВО 1: РК=3
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0140000000000000
    // TEXT 6 _ _ _ _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST puskach.lst:104 N_GEN 0161 КОМАНДА 0000000000 000000 КОНД
// (21)В’0’
// COMMENT-SOURCE puskach.be:87 СЛОВА 2-22: М33-М1 (ОБНУЛЕНЫ)
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0005, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0013, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0014, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0015, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0019, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0021, f);
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0022, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST puskach.lst:105 N_GEN 0162 КОМАНДА 0000000000 000000 КОНД
// В’0’ НЕ ЗАНИМАТЬ
// COMMENT-SOURCE puskach.be:88 СЛОВО 23: НЕ ЗАНИМАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0023, f);
    // === SECTION: ЗАДА ===
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST puskach.lst:110 N_GEN 0167 КОМАНДА 0000000000 000000 ЗАДА
// КОНД В’0’
// COMMENT-SOURCE puskach.be:91 РАБОЧИЕ ЯЧЕЙКИ И КОНСТАНТЫ ПУСКАЧА
// COMMENT-SOURCE puskach.be:93 НОМЕР ЗАДАЧИ (0 – НЕТ)
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0024, f);
    // === SECTION: П ===
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST puskach.lst:111 N_GEN 0168 КОМАНДА 0002645212 636421 П
// ТЕКСТ П’0НКЛЮ↑’
// COMMENT-SOURCE puskach.be:94 СООБЩЕНИЕ "НКЛЮ"
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0002645212636421
    // TEXT _ Н К Л Ю ↑
    emit_text_word(TEXT_01, f);
    // === SECTION: ЛУ377 ===
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST puskach.lst:112 N_GEN 0169 КОМАНДА 0060340700 000000 ЛУ377
// КОНД П’377000’
// COMMENT-SOURCE puskach.be:95 МАСКА 377
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0060340700000000
    // TEXT 3 7 7 _ _ _
    emit_text_word(TEXT_02, f);
    // === SECTION: СБ ===
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST puskach.lst:113 N_GEN 0170 КОМАНДА 0002707012 020421 СБ
// КОНД П’0ОШИБ↑’
// COMMENT-SOURCE puskach.be:96 СООБЩЕНИЕ "ОШИБ"
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0002707012020421
    // TEXT _ О Ш И Б ↑
    emit_text_word(TEXT_03, f);
    // === SECTION: ПЛАН ===
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST puskach.lst:114 N_GEN 0171 КОМАНДА 0002745310 026421 ПЛАН
// КОНД П’0ПЛАН↑’
// COMMENT-SOURCE puskach.be:97 СООБЩЕНИЕ "ПЛАН"
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0002745310026421
    // TEXT _ П Л А Н ↑
    emit_text_word(TEXT_04, f);
    // === SECTION: ВР ===
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST puskach.lst:115 N_GEN 0172 КОМАНДА 7777777777 777777 ВР
// КОНД В’-1’
// COMMENT-SOURCE puskach.be:98 ВРЕМЯ РАСПИСАНИЯ (-1)
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7777777777777777
    emit_word(W_0029, f);
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST puskach.lst:116 N_GEN 0173 КОМАНДА 0000000000 000000 КОНД
// В’0’
// COMMENT-SOURCE puskach.be:99 РЕЗЕРВ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0030, f);
    // --- WORD 0031 @ 010037 ---
// COMMENT-SOURCE puskach.be:100 ПРИПИСКА
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0031, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST puskach.lst:118 N_GEN 0175 КОМАНДА 0000000000 000000 КОНД
// В’0’
// COMMENT-SOURCE puskach.be:101 РЕЗЕРВ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0032, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST puskach.lst:119 N_GEN 0176 КОМАНДА 4000000000 000000 КОНД
// М47В’1’
// COMMENT-SOURCE puskach.be:102 ПРИЗНАК
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_05, f);
    // === SECTION: НВВД ===
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST puskach.lst:120 N_GEN 0177 КОМАНДА 0002644210 422421 НВВД
// КОНД П’0НВВЕ↑’
// COMMENT-SOURCE puskach.be:103 СООБЩЕНИЕ "НВВЕ"
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0002644210422421
    // TEXT _ Н В В Е ↑
    emit_text_word(TEXT_06, f);
    // === SECTION: ЖДИ1 ===
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST puskach.lst:121 N_GEN 0178 КОМАНДА 0002304412 007021 ЖДИ1
// КОНД П’0ЖДИ.↑’
// COMMENT-SOURCE puskach.be:104 СООБЩЕНИЕ "ЖДИ."
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0002304412007021
    // TEXT _ Ж Д И . ↑
    emit_text_word(TEXT_07, f);
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST puskach.lst:122 N_GEN 0179 КОМАНДА 0000000000 000000 КОНД
// В’0’
// COMMENT-SOURCE puskach.be:105 РЕЗЕРВ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0036, f);
    // === SECTION: З ===
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST puskach.lst:123 N_GEN 0180 КОМАНДА 1160000003 000000 З
// КОНД М16П’З00/’
// COMMENT-SOURCE puskach.be:106 КОНСТАНТА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1160000003000000
    // TEXT З _ _ / _ _
    emit_text_word(TEXT_08, f);
    // === SECTION: Т9 ===
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST puskach.lst:124 N_GEN 0181 КОМАНДА 4631463146 314631 Т9
// КОНД Х’999999999999’
// COMMENT-SOURCE puskach.be:107 МАСКА РАЗДЕЛА "ТЕЛЕ"
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4631463146314631
    // TEXT *^ *^ *^ *^ *^ *^
    emit_text_word(TEXT_09, f);
    // === SECTION: О38П30 ===
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST puskach.lst:125 N_GEN 0182 КОМАНДА 7774003777 777777
// О38П30 КОНД М29В’777’В’-1’
// COMMENT-SOURCE puskach.be:108 МАСКА БИТОВ 38-30
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7774003777777777
    emit_word(W_0039, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST puskach.lst:136 N_GEN 0193 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST puskach.lst:137 N_GEN 0194 КОМАНДА 07 000 0030 10030 ЗП
// ЗАДА
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE puskach.be:109 КОММЕНТАРИЙ
// COMMENT-SOURCE puskach.be:110 КОММЕНТАРИЙ
// COMMENT-SOURCE puskach.be:111 КОММЕНТАРИЙ
// COMMENT-SOURCE puskach.be:112 КОММЕНТАРИЙ
// COMMENT-SOURCE puskach.be:113 КОММЕНТАРИЙ
// COMMENT-SOURCE puskach.be:116 ВХОД В МОДУЛЬ: ВЫДЕЛЕНИЕ НОМЕРА ЗАДАЧИ
// COMMENT-SOURCE puskach.be:117 ВЫЗОВ СКОР1 ИЛИ СКОР2
// COMMENT-SOURCE puskach.be:119 ВЫДЕЛИТЬ НОМЕР ЗАДАЧИ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011017234000030
    emit_word(W_0040, f);
    // === SECTION: МОДА ’ ===
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST puskach.lst:143 N_GEN 0200 КОМАНДА 07 22 01400 МОДА
// ’1400’(М7) П У С К А Ч:’ХОЧУ С К О Р 1’ , АДРЕС СКОР1
// GENERATED/FROM-LST puskach.lst:146 N_GEN 0201 КОМАНДА 05 24 00000  УИА   (М5)
// COMMENT-SOURCE puskach.be:120 СОХРАНИТЬ В ЗАДА
// COMMENT-SOURCE puskach.be:121 КОММЕНТАРИЙ
// COMMENT-SOURCE puskach.be:122 КОММЕНТАРИЙ
// COMMENT-SOURCE puskach.be:123 КОММЕНТАРИЙ
// COMMENT-SOURCE puskach.be:124 КОММЕНТАРИЙ
// COMMENT-SOURCE puskach.be:125 КОММЕНТАРИЙ
// COMMENT-SOURCE puskach.be:126 АДРЕС СКОР1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620140026400000
    emit_word(W_0041, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST puskach.lst:147 N_GEN 0202 КОМАНДА 04 24 00000  УИА   (М4)
// COMMENT-SOURCE puskach.be:127 М5=АДРЕС СКОР1
// COMMENT-SOURCE puskach.be:128 СБРОС М4
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2240000002200000
    // TEXT V _ _ 9 _ _
    emit_text_word(TEXT_10, f);
    // === SECTION: С1 ===
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST puskach.lst:149 N_GEN 0203 КОМАНДА 00 042 0005 С1 СЧИ М5
// GENERATED/FROM-LST puskach.lst:150 N_GEN 0204 КОМАНДА 00 036 0076  СДА   64-2
// COMMENT-SOURCE puskach.be:129 СЧИТАТЬ М5
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000500360076
    emit_word(W_0043, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST puskach.lst:151 N_GEN 0205 КОМАНДА 07 015 0236 10236 ИЛИ
// ИНСКОР
// GENERATED/FROM-LST puskach.lst:152 N_GEN 0206 КОМАНДА 00 013 0000 СЛЦ НОММБ1
// GENERATED/FROM-LST/N2 R: +ДИСП70/НОММБ1=000604 +extra 30000
// COMMENT-SOURCE puskach.be:130 СДВИГ
// COMMENT-SOURCE puskach.be:131 ДОБАВИТЬ КЛЮЧ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415023600130604
    emit_word(W_0044, f);
    // === SECTION: ВЫЗСК2 ===
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST puskach.lst:153 N_GEN 0207 КОМАНДА 07 000 0301 10301
// ВЫЗСК2 ЗП ИНСКО1
// GENERATED/FROM-LST puskach.lst:154 N_GEN 0208 КОМАНДА 05 044 0016 УИИ М16(М5)
// COMMENT-SOURCE puskach.be:132 ДОБАВИТЬ НОМЕР МБ
// COMMENT-SOURCE puskach.be:133 СОХРАНИТЬ КУС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400030124440016
    emit_word(W_0045, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST puskach.lst:155 N_GEN 0209 КОМАНДА 00 30 0000 ПБ ФИЗОБМ
// GENERATED/FROM-LST/N2 L: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE puskach.be:134 М16=М5
// COMMENT-SOURCE puskach.be:135 ЧТЕНИЕ СКОР1
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0300517602200000
    emit_word(W_0046, f);
    // === SECTION: С2 СЧ И ===
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST puskach.lst:157 N_GEN 0210 КОМАНДА 07 010 0301 10301 С2 СЧ
// ИНСКО1 П У С К А Ч:’ХОЧУ С К О Р 2’ , КУС СКОР2
// GENERATED/FROM-LST puskach.lst:158 N_GEN 0211 КОМАНДА 00 013 0162  СЛЦ   Е1
// COMMENT-SOURCE puskach.be:136 КУС СКОР2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410030100130162
    emit_word(W_0047, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST puskach.lst:159 N_GEN 0212 КОМАНДА 07 30 00055 10055 ПБ
// ВЫЗСК2
// COMMENT-SOURCE puskach.be:137 +1
// COMMENT-SOURCE puskach.be:138 ЧТЕНИЕ СКОР2
// COMMENT-SOURCE puskach.be:141 ДА1 – НАЧАЛО РАБОТЫ С ДИСКОМ ВВОДА
// COMMENT-SOURCE puskach.be:142 УСТАНОВКА АДРЕСА ВОЗВРАТА ДЛЯ ПОДКЛ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700005502200000
    // TEXT ␤ _ Н 9 _ _
    emit_text_word(TEXT_11, f);
    // === SECTION: ДА1 ===
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST puskach.lst:166 N_GEN 0218 КОМАНДА 05 22 0000 ДА1 МОДА
// ПОДКЛ-СК2(М5)
// GENERATED/FROM-LST puskach.lst:167 N_GEN 0219 КОМАНДА 13 24 00000 УИА (М13)
// GENERATED/FROM-LST/N2 L: +СКОР2/ПОДКЛ=010225 -СКОР2/СКОР2=010000 +extra 00000
// COMMENT-SOURCE puskach.be:144 АДРЕС ПОДКЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2620022556400000
    // TEXT ― _ =^ Ы^ _ _
    emit_text_word(TEXT_12, f);
    // === SECTION: РСК ===
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST puskach.lst:168 N_GEN 0220 КОМАНДА 00 010 0000 РСК СЧ
// НОММЛ1
// GENERATED/FROM-LST puskach.lst:169 N_GEN 0221 КОМАНДА 15 31 0000 ПВ ЕNQ(М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/НОММЛ1=000606 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСКИ/ЕNQ=075105 +extra 00000
// COMMENT-SOURCE puskach.be:145 М13=АДРЕС ПОДКЛ
// COMMENT-SOURCE puskach.be:146 ЗАГРУЗИТЬ НОМЕР МЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010060667175105
    emit_word(W_0050, f);
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST puskach.lst:170 N_GEN 0222 КОМАНДА 07 010 0247 10247 СЧ
// ИНФКАТ
// GENERATED/FROM-LST puskach.lst:171 N_GEN 0223 КОМАНДА 00 013 0132  СЛЦ   Е25
// COMMENT-SOURCE puskach.be:147 ЗАХВАТИТЬ МЛ
// COMMENT-SOURCE puskach.be:148 ЗАГРУЗИТЬ КУС КАТАЛОГА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410024700130132
    emit_word(W_0051, f);
    // === SECTION: ЗП Р ===
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST puskach.lst:172 N_GEN 0224 КОМАНДА 07 000 0303 10303 ЗП Р
// К У С БОЛЬШОГО КАТАЛОГА . , СОХРАНИТЬ В РАНИ Ь
// GENERATED/FROM-LST puskach.lst:173 N_GEN 0225 КОМАНДА 06 24 77601 УИА
// -127(М6)
// COMMENT-SOURCE puskach.be:149 +25
// COMMENT-SOURCE puskach.be:150 СОХРАНИТЬ В Р
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400030332477601
    emit_word(W_0052, f);
    // === SECTION: ЧТ ===
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST puskach.lst:179 N_GEN 0231 КОМАНДА 07 010 0247 10247 ЧТ СЧ
// ИНФКАТ
// GENERATED/FROM-LST puskach.lst:180 N_GEN 0232 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16)
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE puskach.be:151 СЧЁТЧИК ЦИКЛА
// COMMENT-SOURCE puskach.be:154 ЧТ – ЧТЕНИЕ КАТАЛОГА ШИФРОВ
// COMMENT-SOURCE puskach.be:155 ЦИКЛ ПО ЗАПИСЯМ КАТАЛОГА
// COMMENT-SOURCE puskach.be:157 ЗАГРУЗИТЬ КУС КАТАЛОГА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410024773105176
    emit_word(W_0053, f);
    // === SECTION: ПЗ ===
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST puskach.lst:181 N_GEN 0233 КОМАНДА 01 22 00000 ПЗ МОДА
// (М1) БАЗОВЫЙ АДРЕС Б.К В МОЗУ. , М1=БАЗА
// GENERATED/FROM-LST puskach.lst:182 N_GEN 0234 КОМАНДА 06 010 0377 СЧ
// КЛЮЧТК+127(М6)
// COMMENT-SOURCE puskach.be:158 ЧТЕНИЕ КАТАЛОГА
// COMMENT-SOURCE puskach.be:159 М1=БАЗА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620000030100377
    emit_word(W_0054, f);
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST puskach.lst:183 N_GEN 0235 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST puskach.lst:184 N_GEN 0236 КОМАНДА 07 012 0046 10046 НТЖ
// Т9 ЗАДАЧА С РАЗДЕЛОМ ’ТЕЛЕ’ , ПРОВЕРИТЬ ТЕЛЕ ТЬ ЕЛ
// COMMENT-SOURCE puskach.be:160 ЗАГРУЗИТЬ ЗАПИСЬ
// COMMENT-SOURCE puskach.be:161 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000334120046
    emit_word(W_0055, f);
    // === SECTION: ПЗ1 ===
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST puskach.lst:185 N_GEN 0237 КОМАНДА 07 26 00072 10072 ПЗ1
// ПО ЗСТ
// GENERATED/FROM-LST puskach.lst:186 N_GEN 0238 КОМАНДА 07 22 00066 10066 МОДА
// ПЗ
// COMMENT-SOURCE puskach.be:162 ПРОВЕРИТЬ ТЕЛЕ
// COMMENT-SOURCE puskach.be:163 ЕСЛИ СОВПАЛО – ЗСТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660007236200066
    emit_word(W_0056, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST puskach.lst:187 N_GEN 0239 КОМАНДА 06 37 00000  ЦИКЛ  (М6)
// GENERATED/FROM-LST puskach.lst:188 N_GEN 0240 КОМАНДА 13 30 00000 ПБ (М13)
// COMMENT-SOURCE puskach.be:164 ПОВТОРИТЬ
// COMMENT-SOURCE puskach.be:165 ЦИКЛ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3370000057000000
    emit_word(W_0057, f);
    // === SECTION: ЗСТ ===
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST puskach.lst:194 N_GEN 0246 КОМАНДА 01 22 00000 ЗСТ МОДА
// (М1)
// GENERATED/FROM-LST puskach.lst:195 N_GEN 0247 КОМАНДА 06 010 0177 СЧ
// ШИФТК+127(М6)
// COMMENT-SOURCE puskach.be:166 ВОЗВРАТ
// COMMENT-SOURCE puskach.be:169 ЗСТ – ПОИСК ЗАДАЧИ ПО ШИФРУ
// COMMENT-SOURCE puskach.be:170 СРАВНЕНИЕ ШИФРА С ТАБЛИЦЕЙ ШИФТК
// COMMENT-SOURCE puskach.be:172 М1=БАЗА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620000030100177
    emit_word(W_0058, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST puskach.lst:196 N_GEN 0248 КОМАНДА 07 012 0310 10310 НТЖ Ш
// GENERATED/FROM-LST puskach.lst:197 N_GEN 0249 КОМАНДА 07 27 00070 10070 ПЕ
// ПЗ1 ШИФР НЕ СОВПАЛ , НЕ СОВПАЛ
// COMMENT-SOURCE puskach.be:173 ЗАГРУЗИТЬ ШИФР
// COMMENT-SOURCE puskach.be:174 СРАВНИТЬ С Ш
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3412031036700070
    emit_word(W_0059, f);
    // === SECTION: ЧТ1 ===
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST puskach.lst:198 N_GEN 0250 КОМАНДА 07 010 0303 10303 ЧТ1
// СЧ Р
// GENERATED/FROM-LST puskach.lst:199 N_GEN 0251 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16) ЧТЕНИЕ БОЛЬШОГО КАТАЛОГА , ЧТЕНИЕ
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE puskach.be:175 НЕ СОВПАЛ
// COMMENT-SOURCE puskach.be:176 ЗАГРУЗИТЬ КУС БОЛЬШОГО КАТАЛОГА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410030373105176
    emit_word(W_0060, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST puskach.lst:200 N_GEN 0252 КОМАНДА 06 25 00177 СЛИА
// 127(М6)
// GENERATED/FROM-LST puskach.lst:201 N_GEN 0253 КОМАНДА 00 042 0006  СЧИ   М6
// COMMENT-SOURCE puskach.be:177 ЧТЕНИЕ
// COMMENT-SOURCE puskach.be:178 УВЕЛИЧИТЬ СМЕЩЕНИЕ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3250017700420006
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST puskach.lst:202 N_GEN 0254 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST puskach.lst:203 N_GEN 0255 КОМАНДА 00 040 0012  УИ    М12
// COMMENT-SOURCE puskach.be:179 СЧИТАТЬ М6
// COMMENT-SOURCE puskach.be:180 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007500400012
    emit_word(W_0062, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST puskach.lst:204 N_GEN 0256 КОМАНДА 01 045 0012 СЛИ М12(М1)
// GENERATED/FROM-LST puskach.lst:205 N_GEN 0257 КОМАНДА 12 010 0006 СЧ
// ЯЧКАТ+6(М12)
// COMMENT-SOURCE puskach.be:181 СОХРАНИТЬ В М12
// COMMENT-SOURCE puskach.be:182 М12=М12+М1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0445001250100006
    // TEXT ( ∨ + А^ 0^ 6
    emit_text_word(TEXT_13, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST puskach.lst:206 N_GEN 0258 КОМАНДА 00 011 0124  И     Е31
// GENERATED/FROM-LST puskach.lst:207 N_GEN 0259 КОМАНДА 13 27 00000 ПЕ (М13)
// COMMENT-SOURCE puskach.be:183 ЗАГРУЗИТЬ ЗАПИСЬ
// COMMENT-SOURCE puskach.be:184 ПРОВЕРИТЬ БИТ 31
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011012456700000
    // TEXT _ ⏨^ ÷ Ь^ 0^ _
    emit_text_word(TEXT_14, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST puskach.lst:208 N_GEN 0260 КОМАНДА 07 010 0303 10303 СЧ Р
// КУС Б.К.
// GENERATED/FROM-LST puskach.lst:211 N_GEN 0261 КОМАНДА 07 000 0302 10302 ЗП
// ИНФ ПРИЗН.ДЛЯ Б З (ОДНОТЕРМИН.З-ЧА) , СОХРАНИТЬ
// COMMENT-SOURCE puskach.be:185 ЗАНЯТА – ВОЗВРАТ
// COMMENT-SOURCE puskach.be:186 ЗАГРУЗИТЬ КУС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410030334000302
    emit_word(W_0065, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST puskach.lst:212 N_GEN 0262 КОМАНДА 06 044 0011 УИИ М11(М6)
// GENERATED/FROM-LST puskach.lst:213 N_GEN 0263 КОМАНДА 07 22 00144 10144 МОДА
// НЧТ
// COMMENT-SOURCE puskach.be:187 СОХРАНИТЬ
// COMMENT-SOURCE puskach.be:188 М11=М6
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3044001136200144
    emit_word(W_0066, f);
    // === SECTION: ПИНО ( ===
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST puskach.lst:214 N_GEN 0264 КОМАНДА 04 35 00000 ПИНО (М4)
// ПОИСК СЛЕДУЮЩЕЙ ЗАДАЧИ В РЕШЕНИЕ , ЕСЛИ М4>0
// GENERATED/FROM-LST puskach.lst:215 N_GEN 0265 КОМАНДА 12 010 0000 СЧ
// ЯЧКАТ(М12)
// COMMENT-SOURCE puskach.be:189 АДРЕС
// COMMENT-SOURCE puskach.be:190 ЕСЛИ М4>0
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2350000050100000
    // TEXT ⩽ 0^ _ А^ 0^ _
    emit_text_word(TEXT_15, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST puskach.lst:216 N_GEN 0266 КОМАНДА 07 011 0047 10047 И
// О38П30
// GENERATED/FROM-LST puskach.lst:217 N_GEN 0267 КОМАНДА 12 000 0000 ЗП
// ЯЧКАТ(М12)
// COMMENT-SOURCE puskach.be:191 ЗАГРУЗИТЬ ЗАПИСЬ
// COMMENT-SOURCE puskach.be:192 ОЧИСТИТЬ БИТЫ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3411004750000000
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST puskach.lst:218 N_GEN 0268 КОМАНДА 12 010 0006 СЧ
// ЯЧКАТ+6(М12)
// GENERATED/FROM-LST puskach.lst:219 N_GEN 0269 КОМАНДА 00 015 0123  ИЛИ   Е32
// COMMENT-SOURCE puskach.be:193 СОХРАНИТЬ
// COMMENT-SOURCE puskach.be:194 ЗАГРУЗИТЬ ЗАПИСЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5010000600150123
    emit_word(W_0069, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST puskach.lst:220 N_GEN 0270 КОМАНДА 00 012 0123  НТЖ   Е32
// GENERATED/FROM-LST puskach.lst:221 N_GEN 0271 КОМАНДА 12 000 0006 ЗП
// ЯЧКАТ+6(М12)
// COMMENT-SOURCE puskach.be:195 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE puskach.be:196 СБРОСИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012012350000006
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST puskach.lst:222 N_GEN 0272 КОМАНДА 00 011 0132  И     Е25
// GENERATED/FROM-LST puskach.lst:223 N_GEN 0273 КОМАНДА 07 26 00113 10113 ПО
// БЕЗАРХ
// COMMENT-SOURCE puskach.be:197 СОХРАНИТЬ
// COMMENT-SOURCE puskach.be:198 ПРОВЕРИТЬ БИТ 25
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011013236600113
    emit_word(W_0071, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST puskach.lst:224 N_GEN 0274 КОМАНДА 00 010 0000 СЧ СОБА40
// GENERATED/FROM-LST puskach.lst:225 N_GEN 0275 КОМАНДА 16 31 0000 ПВ
// ЗАПВЕТ(М16)
// GENERATED/FROM-LST/N2 L: +ДИСП70/СОБА40=003014 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// COMMENT-SOURCE puskach.be:199 ЕСЛИ 0 – БЕЗАРХ
// COMMENT-SOURCE puskach.be:200 ЗАГРУЗИТЬ СОБА40
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010301473104715
    emit_word(W_0072, f);
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST puskach.lst:226 N_GEN 0276 КОМАНДА 00 010 0126  СЧ    Е29
// GENERATED/FROM-LST puskach.lst:227 N_GEN 0277 КОМАНДА 00 015 0000 ИЛИ ШАРСИС
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШАРСИС=003005 +extra 50000
// COMMENT-SOURCE puskach.be:201 ВЫЗОВ ЗАПВЕТ
// COMMENT-SOURCE puskach.be:202 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010012600153005
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST puskach.lst:228 N_GEN 0278 КОМАНДА 00 000 0000 ЗП ШАРСИС
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШАРСИС=003005 +extra 00000
// COMMENT-SOURCE puskach.be:203 В ШАРСИС
// COMMENT-SOURCE puskach.be:204 ОБНОВИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000300502200000
    emit_word(W_0074, f);
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST puskach.lst:231 N_GEN 0280 КОМАНДА 07 010 0030 10030 СЧ
// ЗАДА
// GENERATED/FROM-LST puskach.lst:232 N_GEN 0281 КОМАНДА 07 27 00120 10120 ПЕ
// МММ
// COMMENT-SOURCE puskach.be:205 МЕТКА
// COMMENT-SOURCE puskach.be:206 ЗАГРУЗИТЬ ЗАДА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003036700120
    emit_word(W_0075, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST puskach.lst:233 N_GEN 0282 КОМАНДА 00 010 0000  СЧ    ШКАС
// GENERATED/FROM-LST puskach.lst:234 N_GEN 0283 КОМАНДА 02 011 0102 И Е48-1(М2)
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКАС=077023 +extra 00000
// COMMENT-SOURCE puskach.be:207 ЕСЛИ ЕСТЬ – МММ
// COMMENT-SOURCE puskach.be:208 ЗАГРУЗИТЬ ШКАС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110702310110102
    emit_word(W_0076, f);
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST puskach.lst:235 N_GEN 0284 КОМАНДА 07 26 00120 10120 ПО
// МММ
// GENERATED/FROM-LST puskach.lst:236 N_GEN 0285 КОМАНДА 02 010 0000 СЧ
// ТСЛ-1(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// COMMENT-SOURCE puskach.be:209 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE puskach.be:210 ЕСЛИ 0 – МММ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660012010102364
    emit_word(W_0077, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST puskach.lst:237 N_GEN 0286 КОМАНДА 00 011 0000 И Е48П41
// GENERATED/FROM-LST puskach.lst:238 N_GEN 0287 КОМАНДА 00 036 0113 СДА 64+11
// GENERATED/FROM-LST/N2 L: +КИТ/Е48П41=072116 +extra 10000
// COMMENT-SOURCE puskach.be:211 ЗАГРУЗИТЬ ТСЛ
// COMMENT-SOURCE puskach.be:212 ВЫДЕЛИТЬ БИТЫ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0111211600360113
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST puskach.lst:239 N_GEN 0288 КОМАНДА 00 015 0115  ИЛИ   Е38
// GENERATED/FROM-LST puskach.lst:240 N_GEN 0289 КОМАНДА 07 30 00126 10126 ПБ ЗТ
// COMMENT-SOURCE puskach.be:213 СДВИГ
// COMMENT-SOURCE puskach.be:214 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015011537000126
    emit_word(W_0079, f);
    // === SECTION: МММ ===
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST puskach.lst:246 N_GEN 0295 КОМАНДА 00 010 0000 МММ СЧ ГОД
// GENERATED/FROM-LST puskach.lst:247 N_GEN 0296 КОМАНДА 00 036 0023 СДА 64-45
// GENERATED/FROM-LST/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// COMMENT-SOURCE puskach.be:215 ПЕРЕХОД К ЗТ
// COMMENT-SOURCE puskach.be:218 МММ – ФОРМИРОВАНИЕ НОМЕРА МАШИНЫ
// COMMENT-SOURCE puskach.be:219 ЗАПИСЬ В ЯЧКАТ+7
// COMMENT-SOURCE puskach.be:221 ЗАГРУЗИТЬ НОМЕР ЭВМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010022100360023
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST puskach.lst:248 N_GEN 0297 КОМАНДА 07 000 0300 10300 ЗП Р1
// НОМЕР МАШИНЫ.
// GENERATED/FROM-LST puskach.lst:249 N_GEN 0298 КОМАНДА 12 010 0007 СЧ
// ЯЧКАТ+7(М12)
// COMMENT-SOURCE puskach.be:222 СДВИГ
// COMMENT-SOURCE puskach.be:223 СОХРАНИТЬ В Р1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400030050100007
    emit_word(W_0081, f);
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST puskach.lst:250 N_GEN 0299 КОМАНДА 00 015 0000 ИЛИ Е46П48
// GENERATED/FROM-LST puskach.lst:251 N_GEN 0300 КОМАНДА 00 012 0000 НТЖ Е46П48
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е46П48=000220 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е46П48=000220 +extra 20000
// COMMENT-SOURCE puskach.be:224 ЗАГРУЗИТЬ ЗАПИСЬ
// COMMENT-SOURCE puskach.be:225 УСТАНОВИТЬ БИТЫ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015022000120220
    emit_word(W_0082, f);
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST puskach.lst:252 N_GEN 0301 КОМАНДА 07 015 0300 10300 ИЛИ
// Р1
// GENERATED/FROM-LST puskach.lst:253 N_GEN 0302 КОМАНДА 12 000 0007 ЗП
// ЯЧКАТ+7(М12)
// COMMENT-SOURCE puskach.be:226 СБРОСИТЬ
// COMMENT-SOURCE puskach.be:227 ДОБАВИТЬ НОМЕР МАШИНЫ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415030050000007
    emit_word(W_0083, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST puskach.lst:254 N_GEN 0303 КОМАНДА 07 010 0030 10030 СЧ
// ЗАДА
// GENERATED/FROM-LST puskach.lst:255 N_GEN 0304 КОМАНДА 07 27 00127 10127 ПЕ
// МСМ
// COMMENT-SOURCE puskach.be:228 СОХРАНИТЬ
// COMMENT-SOURCE puskach.be:229 ЗАГРУЗИТЬ ЗАДА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003036700127
    emit_word(W_0084, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST puskach.lst:256 N_GEN 0305 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST puskach.lst:257 N_GEN 0306 КОМАНДА 00 036 0043 СДА 64-29
// COMMENT-SOURCE puskach.be:230 ЕСЛИ ЕСТЬ – МСМ
// COMMENT-SOURCE puskach.be:231 СЧИТАТЬ М2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000200360043
    emit_word(W_0085, f);
    // === SECTION: ЗТ ===
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST puskach.lst:258 N_GEN 0307 КОМАНДА 12 015 0000 ЗТ ИЛИ
// ЯЧКАТ(М12)
// GENERATED/FROM-LST puskach.lst:259 N_GEN 0308 КОМАНДА 12 000 0000 ЗП
// ЯЧКАТ(М12)
// COMMENT-SOURCE puskach.be:232 СДВИГ
// COMMENT-SOURCE puskach.be:233 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5015000050000000
    emit_word(W_0086, f);
    // === SECTION: МСМ ===
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST puskach.lst:260 N_GEN 0309 КОМАНДА 00 24 02003 МСМ УИА
// 1027
// GENERATED/FROM-LST puskach.lst:261 N_GEN 0310 КОМАНДА 00 010 0000  СЧ    ШКИВ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКИВ=002077 +extra 00000
// COMMENT-SOURCE puskach.be:234 СОХРАНИТЬ
// COMMENT-SOURCE puskach.be:235 БЛОКИРОВКА ПРЕРЫВАНИЙ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200300102077
    emit_word(W_0087, f);
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST puskach.lst:262 N_GEN 0311 КОМАНДА 00 015 0155 ИЛИ Е6
// ВЫЗОВ БЮДЖ.С-МЫ , УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST puskach.lst:263 N_GEN 0312 КОМАНДА 05 30 0000 ПБ
// ПР-СК2(М5)
// GENERATED/FROM-LST/N2 R: +СКОР2/ПР=010172 -СКОР2/СКОР2=010000 +extra 00000
// COMMENT-SOURCE puskach.be:236 ЗАГРУЗИТЬ ШКИВ
// COMMENT-SOURCE puskach.be:237 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015015527000172
    emit_word(W_0088, f);
    // === SECTION: ОТВЕТ ===
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST puskach.lst:268 N_GEN 0317 КОМАНДА 00 042 0015 ОТВЕТ СЧИ
// М15
// GENERATED/FROM-LST puskach.lst:269 N_GEN 0318 КОМАНДА 02 000 0000  ЗП    (М2)
// COMMENT-SOURCE puskach.be:238 ПЕРЕХОД К ПР
// COMMENT-SOURCE puskach.be:241 ОТВЕТ – ЗАПИСЬ ОТВЕТА В КАНАЛ
// COMMENT-SOURCE puskach.be:243 СЧИТАТЬ М15
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001510000000
    emit_word(W_0089, f);
    // === SECTION: МОЛ ===
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST puskach.lst:277 N_GEN 0324 КОМАНДА 07 23 00030 10030 МОЛ
// МОД ЗАДА
// GENERATED/FROM-LST puskach.lst:278 N_GEN 0325 КОМАНДА 00 010 0102 СЧ Е48-1
// COMMENT-SOURCE puskach.be:244 ЗАПИСАТЬ В КАНАЛ
// COMMENT-SOURCE puskach.be:247 МОЛ – ОБРАБОТКА ЗАВЕРШЕНИЯ ЗАДАЧИ
// COMMENT-SOURCE puskach.be:248 ВОЗВРАТ ЗАДАЧИ В ГОТОВНОСТЬ
// COMMENT-SOURCE puskach.be:250 МОДИФИКАЦИЯ ПО ЗАДА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3630003000100102
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST puskach.lst:280 N_GEN 0326 КОМАНДА 15 31 0000 ПВ ВШГП(М15)
// GENERATED/FROM-LST/N2 R: +ВИСП/ВШГП=017762 +extra 00000
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067117762
    emit_word(W_0091, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST puskach.lst:281 N_GEN 0327 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST puskach.lst:282 N_GEN 0328 КОМАНДА 07 000 0030 10030 ЗП
// ЗАДА
// COMMENT-SOURCE puskach.be:251 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE puskach.be:252 ВЫЗОВ ВШГП
// COMMENT-SOURCE puskach.be:253 ОЧИСТИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000034000030
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST puskach.lst:284 N_GEN 0330 КОМАНДА 07 010 0312 10312 СЧ
// ПРСК1
// GENERATED/FROM-LST puskach.lst:285 N_GEN 0331 КОМАНДА 05 27 0000 ПЕ
// НАШКПУ-СК1(М5)
// GENERATED/FROM-LST/N2 R: +СКОР1/НАШКПУ=010306 -СКОР1/СКОР1=010000 +extra
// 00000
// COMMENT-SOURCE puskach.be:254 СБРОСИТЬ ЗАДА
// COMMENT-SOURCE puskach.be:255 МЕТКА
// COMMENT-SOURCE puskach.be:256 ЗАГРУЗИТЬ ПРСК1
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410031226700306
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST puskach.lst:286 N_GEN 0332 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST puskach.lst:287 N_GEN 0333 КОМАНДА 07 000 0313 10313 ЗП
// ПРСК2 GО ТО НА ШКПУСК В СК О Р 1. , В ПРСК
// COMMENT-SOURCE puskach.be:257 ЕСЛИ НЕ 0 – НАШКПУ
// COMMENT-SOURCE puskach.be:258 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010016234000313
    emit_word(W_0094, f);
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST puskach.lst:288 N_GEN 0334 КОМАНДА 07 30 00053 10053 ПБ С1
// СМЕРТЬ С К О Р 2.
// COMMENT-SOURCE puskach.be:259 В ПРСК2
// COMMENT-SOURCE puskach.be:260 ПЕРЕХОД К С1
// COMMENT-SOURCE puskach.be:263 ЗПК – ЗАПИСЬ В БОЛЬШОЙ КАТАЛОГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700005302200000
    emit_word(W_0095, f);
    // === SECTION: ЗПК ===
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST puskach.lst:294 N_GEN 0339 КОМАНДА 07 010 0303 10303 ЗПК
// СЧ Р
// GENERATED/FROM-LST puskach.lst:295 N_GEN 0340 КОМАНДА 00 012 0141 НТЖ Е18
// ЗАПИСЬ В Б.К.
// COMMENT-SOURCE puskach.be:265 ЗАГРУЗИТЬ КУС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410030300120141
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST puskach.lst:297 N_GEN 0341 КОМАНДА 16 31 0000 ЗПК0 ПВ
// ФИЗОБМ(М16)
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000073105176
    emit_word(W_0097, f);
    // === SECTION: ОСВ ===
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST puskach.lst:302 N_GEN 0346 КОМАНДА 00 010 0000 ОСВ СЧ
// НОММЛ1
// GENERATED/FROM-LST puskach.lst:303 N_GEN 0347 КОМАНДА 15 31 0000 ПВ DЕQ(М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/НОММЛ1=000606 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// COMMENT-SOURCE puskach.be:266 УСТАНОВИТЬ БИТ ЗАПИСИ
// COMMENT-SOURCE puskach.be:267 ЗАПИСЬ НА МЛ
// COMMENT-SOURCE puskach.be:270 ОСВ – ОСВОБОЖДЕНИЕ МЛ
// COMMENT-SOURCE puskach.be:272 ЗАГРУЗИТЬ НОМЕР МЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010060667175150
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST puskach.lst:304 N_GEN 0348 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST puskach.lst:305 N_GEN 0349 КОМАНДА 13 30 00000 ПБ (М13)
// COMMENT-SOURCE puskach.be:273 ОСВОБОДИТЬ МЛ
// COMMENT-SOURCE puskach.be:274 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000357000000
    emit_word(W_0099, f);
    // === SECTION: НЧТ ===
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST puskach.lst:310 N_GEN 0354 КОМАНДА 06 25 77602 НЧТ СЛИА
// -126(М6)
// GENERATED/FROM-LST puskach.lst:311 N_GEN 0355 КОМАНДА 07 30 00065 10065 ПБ ЧТ
// COMMENT-SOURCE puskach.be:275 ВОЗВРАТ
// COMMENT-SOURCE puskach.be:278 НЧТ – ПЕРЕХОД К СЛЕДУЮЩЕЙ ЗАПИСИ КАТАЛОГА
// COMMENT-SOURCE puskach.be:280 УМЕНЬШИТЬ СЧЁТЧИК
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3257760237000065
    emit_word(W_0100, f);
    // === SECTION: ВЫД ===
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST puskach.lst:316 N_GEN 0360 КОМАНДА 16 24 00033 ВЫД УИА
// СБ-ПУСКАЧ(М16)
// GENERATED/FROM-LST puskach.lst:317 N_GEN 0361 КОМАНДА 07 30 00201 10201 ПБ
// НДС1
// COMMENT-SOURCE puskach.be:281 ПЕРЕХОД К ЧТ
// COMMENT-SOURCE puskach.be:284 ВЫД – ВЫДАЧА СООБЩЕНИЯ ОБ ОШИБКЕ
// COMMENT-SOURCE puskach.be:286 АДРЕС СООБЩЕНИЯ "ОШИБ"
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240003337000201
    emit_word(W_0101, f);
    // === SECTION: СТОПСП ===
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST puskach.lst:322 N_GEN 0366 КОМАНДА 16 24 00314 СТОПСП УИА
// БУФ-ПУСКАЧ(М16)
// GENERATED/FROM-LST puskach.lst:323 N_GEN 0367 КОМАНДА 07 30 00202 10202 ПБ
// ВЫДАЧА
// COMMENT-SOURCE puskach.be:287 ПЕРЕХОД К НДС1
// COMMENT-SOURCE puskach.be:290 СТОПСП – ВЫДАЧА СООБЩЕНИЯ О СТОПЕ СП
// COMMENT-SOURCE puskach.be:292 АДРЕС БУФЕРА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240031437000202
    emit_word(W_0102, f);
    // === SECTION: СТОП ===
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST puskach.lst:328 N_GEN 0372 КОМАНДА 16 24 00240 СТОП УИА
// П1-ПУСКАЧ(М16)
// GENERATED/FROM-LST puskach.lst:329 N_GEN 0373 КОМАНДА 07 30 00201 10201 ПБ
// НДС1
// COMMENT-SOURCE puskach.be:293 ПЕРЕХОД К ВЫДАЧЕ
// COMMENT-SOURCE puskach.be:296 СТОП – ВЫДАЧА СООБЩЕНИЯ О СТОПЕ
// COMMENT-SOURCE puskach.be:298 АДРЕС СООБЩЕНИЯ "СТОП"
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240024037000201
    emit_word(W_0103, f);
    // === SECTION: ОБЩ ===
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST puskach.lst:334 N_GEN 0378 КОМАНДА 05 045 0016 ОБЩ СЛИ
// М16(М5)
// GENERATED/FROM-LST puskach.lst:335 N_GEN 0379 КОМАНДА 07 22 00171 10171 МОДА
// ВЫХ2
// COMMENT-SOURCE puskach.be:299 ПЕРЕХОД К НДС1
// COMMENT-SOURCE puskach.be:302 ОБЩ – ОБРАБОТКА ОБЩЕГО ВЫЗОВА
// COMMENT-SOURCE puskach.be:304 М16=М16+М5
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2445001636200171
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST puskach.lst:336 N_GEN 0380 КОМАНДА 13 24 00000 УИА (М13)
// GENERATED/FROM-LST puskach.lst:337 N_GEN 0381 КОМАНДА 07 30 00204 10204 ПБ РУ
// COMMENT-SOURCE puskach.be:305 АДРЕС ВОЗВРАТА
// COMMENT-SOURCE puskach.be:306 УСТАНОВИТЬ М13
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5640000037000204
    emit_word(W_0105, f);
    // === SECTION: НЕВВД ===
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST puskach.lst:344 N_GEN 0386 КОМАНДА 16 24 00042 НЕВВД УИА
// НВВД-ИПЗ(М16)
// GENERATED/FROM-LST puskach.lst:345 N_GEN 0387 КОМАНДА 15 24 00001 УИА 1(М15)
// COMMENT-SOURCE puskach.be:307 ПЕРЕХОД К РУ
// COMMENT-SOURCE puskach.be:310 НЕВВД – ВЫДАЧА СООБЩЕНИЯ "НВВЕ"
// COMMENT-SOURCE puskach.be:312 АДРЕС СООБЩЕНИЯ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240004266400001
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST puskach.lst:346 N_GEN 0388 КОМАНДА 07 30 00201 10201 ПБ
// НДС1
// COMMENT-SOURCE puskach.be:313 КОД ОШИБКИ 1
// COMMENT-SOURCE puskach.be:314 ПЕРЕХОД К НДС1
// COMMENT-SOURCE puskach.be:317 ФЗП1 – ФОРМИРОВАНИЕ ЗАДАЧИ ПО КЛЮЧУ
// (ПРОДОЛЖЕНИЕ)
// COMMENT-SOURCE puskach.be:318 ФОРМИРУЕТ НОМЕР СКВАЖИНЫ И СООБЩЕНИЕ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700020102200000
    emit_word(W_0107, f);
    // === SECTION: ФЗП1 ===
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST puskach.lst:353 N_GEN 0394 КОМАНДА 00 042 0016 ФЗП1 СЧИ
// М16
// GENERATED/FROM-LST puskach.lst:354 N_GEN 0395 КОМАНДА 00 036 0030 СДА 64-40
// COMMENT-SOURCE puskach.be:320 СЧИТАТЬ М16
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001600360030
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST puskach.lst:355 N_GEN 0396 КОМАНДА 07 021 0032 10032 РЗБ
// ЛУ377
// GENERATED/FROM-LST puskach.lst:356 N_GEN 0397 КОМАНДА 07 015 0450 10450 ИЛИ
// =П’000↑00’
// COMMENT-SOURCE puskach.be:321 СДВИГ
// COMMENT-SOURCE puskach.be:322 РАЗБОРКА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3421003234150450
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST puskach.lst:357 N_GEN 0398 КОМАНДА 07 000 0315 10315 ЗП
// БУФ+1 N СКВ
// GENERATED/FROM-LST puskach.lst:358 N_GEN 0399 КОМАНДА 00 010 0000 СЧ ПРЕДЕЛ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// COMMENT-SOURCE puskach.be:323 ДОБАВИТЬ ШАБЛОН
// COMMENT-SOURCE puskach.be:324 СОХРАНИТЬ В БУФ+1
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400031500102040
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST puskach.lst:359 N_GEN 0400 КОМАНДА 00 011 0142  И     Е17
// GENERATED/FROM-LST puskach.lst:360 N_GEN 0401 КОМАНДА 07 26 00164 10164 ПО
// ФЗП3
// COMMENT-SOURCE puskach.be:325 ЗАГРУЗИТЬ ПРЕДЕЛ
// COMMENT-SOURCE puskach.be:326 ПРОВЕРИТЬ БИТ 17
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011014236600164
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST puskach.lst:361 N_GEN 0402 КОМАНДА 07 010 0240 10240 СЧ П1
// С: СТОП <N СКВ> , СООБЩЕНИЕ "СТОП"
// GENERATED/FROM-LST puskach.lst:362 N_GEN 0403 КОМАНДА 00 015 0000  ИЛИ   П17
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 50000
// COMMENT-SOURCE puskach.be:327 ЕСЛИ 0 – ФЗП3
// COMMENT-SOURCE puskach.be:328 СООБЩЕНИЕ "СТОП"
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410024000150436
    emit_word(W_0112, f);
    // === SECTION: ФЗП2 ===
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST puskach.lst:363 N_GEN 0404 КОМАНДА 07 000 0314 10314 ФЗП2
// ЗП БУФ
// GENERATED/FROM-LST puskach.lst:364 N_GEN 0405 КОМАНДА 05 22 0000 МОДА
// ФЗ1-СК2(М5) ВОЗВ.ПОСЛЕ ПЕЧАТИ , АДРЕС ВОЗВРАТА
// GENERATED/FROM-LST/N2 R: +СКОР2/ФЗ1=010353 -СКОР2/СКОР2=010000 +extra 00000
// COMMENT-SOURCE puskach.be:329 ДОБАВИТЬ ПРОБЕЛ
// COMMENT-SOURCE puskach.be:330 СОХРАНИТЬ В БУФ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400031426200353
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST puskach.lst:365 N_GEN 0406 КОМАНДА 13 24 00000 УИА (М13)
// GENERATED/FROM-LST puskach.lst:366 N_GEN 0407 КОМАНДА 16 24 00314 УИА
// БУФ-ПУСКАЧ(М16)
// COMMENT-SOURCE puskach.be:331 АДРЕС ВОЗВРАТА
// COMMENT-SOURCE puskach.be:332 УСТАНОВИТЬ М13
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5640000072400314
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST puskach.lst:367 N_GEN 0408 КОМАНДА 07 30 00202 10202 ПБ
// ВЫДАЧА
// COMMENT-SOURCE puskach.be:333 АДРЕС БУФЕРА
// COMMENT-SOURCE puskach.be:334 ПЕРЕХОД К ВЫДАЧЕ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700020202200000
    emit_word(W_0115, f);
    // === SECTION: ФЗП3 ===
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST puskach.lst:369 N_GEN 0409 КОМАНДА 07 010 0242 10242 ФЗП3
// СЧ ТФОРМ
// GENERATED/FROM-LST puskach.lst:370 N_GEN 0410 КОМАНДА 07 30 00161 10161 ПБ
// ФЗП2
// COMMENT-SOURCE puskach.be:335 ЗАГРУЗИТЬ ШАБЛОН "Ф"
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410024237000161
    emit_word(W_0116, f);
    // === SECTION: ВП ===
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST puskach.lst:376 N_GEN 0416 КОМАНДА 07 000 0341 10341 ВП ЗП
// RR
// GENERATED/FROM-LST puskach.lst:377 N_GEN 0417 КОМАНДА 07 22 00171 10171 МОДА
// ВЫХ2
// COMMENT-SOURCE puskach.be:336 ПЕРЕХОД К ФЗП2
// COMMENT-SOURCE puskach.be:339 ВП – ОБРАБОТКА ПОВТОРНОГО ВЫЗОВА
// COMMENT-SOURCE puskach.be:340 ПРОВЕРЯЕТ ОТЛАДКУ И ПЕРЕХОДИТ К ДС ИЛИ КИГ
// COMMENT-SOURCE puskach.be:342 СОХРАНИТЬ RR
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400034136200171
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST puskach.lst:378 N_GEN 0418 КОМАНДА 14 24 00000 УИА (М14)
// GENERATED/FROM-LST puskach.lst:379 N_GEN 0419 КОМАНДА 00 010 0000  СЧ    ШКОК
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКОК=000233 +extra 00000
// COMMENT-SOURCE puskach.be:343 АДРЕС ВОЗВРАТА
// COMMENT-SOURCE puskach.be:344 УСТАНОВИТЬ М14
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6240000000100233
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST puskach.lst:380 N_GEN 0420 КОМАНДА 07 23 00030 10030 МОД
// ЗАДА
// GENERATED/FROM-LST puskach.lst:381 N_GEN 0421 КОМАНДА 00 011 0102 И Е48-1
// COMMENT-SOURCE puskach.be:345 ЗАГРУЗИТЬ ШКОК
// COMMENT-SOURCE puskach.be:346 МОДИФИКАЦИЯ ПО ЗАДА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3630003000110102
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST puskach.lst:382 N_GEN 0422 КОМАНДА 05 27 0000 ПЕ
// ДС-СК2(М5)
// GENERATED/FROM-LST puskach.lst:383 N_GEN 0423 КОМАНДА 05 30 0000 ПБ
// КИГ-СК2(М5)
// GENERATED/FROM-LST/N2 L: +СКОР2/ДС=010021 -СКОР2/СКОР2=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +СКОР2/КИГ=010267 -СКОР2/СКОР2=010000 +extra 00000
// COMMENT-SOURCE puskach.be:347 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE puskach.be:348 ЕСЛИ ОТЛАДКА – ДС
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2670002127000267
    emit_word(W_0120, f);
    // === SECTION: ВЫХ2 ===
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST puskach.lst:389 N_GEN 0429 КОМАНДА 00 24 02003 ВЫХ2 УИА
// ’2003’
// GENERATED/FROM-LST puskach.lst:390 N_GEN 0430 КОМАНДА 07 010 0030 10030 СЧ
// ЗАДА
// COMMENT-SOURCE puskach.be:349 ИНАЧЕ – КИГ
// COMMENT-SOURCE puskach.be:352 ВЫХ2 – ЗАВЕРШЕНИЕ РАБОТЫ ПУСКАЧА
// COMMENT-SOURCE puskach.be:353 ОСВОБОЖДЕНИЕ РЕСУРСОВ И ПЕРЕХОД К КУДА
// COMMENT-SOURCE puskach.be:355 БЛОКИРОВКА ПРЕРЫВАНИЙ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200334100030
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST puskach.lst:391 N_GEN 0431 КОМАНДА 07 27 00135 10135 ПЕ
// КУДА
// GENERATED/FROM-LST puskach.lst:392 N_GEN 0432 КОМАНДА 00 010 0000 СЧ ШЗПРИМ
// GENERATED/FROM-LST/N2 R: +МОТТ/ШЗПРИМ=077011 +extra 00000
// COMMENT-SOURCE puskach.be:356 ЗАГРУЗИТЬ ЗАДА
// COMMENT-SOURCE puskach.be:357 ЕСЛИ ЕСТЬ – КУДА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670013501107011
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST puskach.lst:393 N_GEN 0433 КОМАНДА 02 015 0102 ИЛИ
// Е48-1(М2)
// GENERATED/FROM-LST puskach.lst:394 N_GEN 0434 КОМАНДА 02 012 0102 НТЖ
// Е48-1(М2)
// COMMENT-SOURCE puskach.be:358 ЗАГРУЗИТЬ ШЗПРИМ
// COMMENT-SOURCE puskach.be:359 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1015010210120102
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST puskach.lst:395 N_GEN 0435 КОМАНДА 00 000 0000 ЗП ШЗПРИМ
// GENERATED/FROM-LST puskach.lst:396 N_GEN 0436 КОМАНДА 00 010 0000 СЧ ШКЗАК
// GENERATED/FROM-LST/N2 L: +МОТТ/ШЗПРИМ=077011 +extra 00000
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКЗАК=077016 +extra 00000
// COMMENT-SOURCE puskach.be:360 СБРОСИТЬ
// COMMENT-SOURCE puskach.be:361 ОБНОВИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0100701101107016
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST puskach.lst:397 N_GEN 0437 КОМАНДА 02 011 0102 И Е48-1(М2)
// GENERATED/FROM-LST puskach.lst:398 N_GEN 0438 КОМАНДА 07 26 00135 10135 ПО
// КУДА
// COMMENT-SOURCE puskach.be:362 ЗАГРУЗИТЬ ШКЗАК
// COMMENT-SOURCE puskach.be:363 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1011010236600135
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST puskach.lst:399 N_GEN 0439 КОМАНДА 00 010 0000 СЧ ШКОРАБ
// GENERATED/FROM-LST puskach.lst:400 N_GEN 0440 КОМАНДА 00 015 0000  ИЛИ   ЕВЫД
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКОРАБ=077017 +extra 00000
// GENERATED/FROM-LST/N2 R: +МОТТ/ЕВЫД=000110 +extra 50000
// COMMENT-SOURCE puskach.be:364 ЕСЛИ 0 – КУДА
// COMMENT-SOURCE puskach.be:365 ЗАГРУЗИТЬ ШКОРАБ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110701700150110
    emit_word(W_0126, f);
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST puskach.lst:401 N_GEN 0441 КОМАНДА 00 000 0000 ЗП ШКОРАБ
// GENERATED/FROM-LST puskach.lst:402 N_GEN 0442 КОМАНДА 07 30 00135 10135 ПБ
// КУДА
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКОРАБ=077017 +extra 00000
// COMMENT-SOURCE puskach.be:366 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE puskach.be:367 ОБНОВИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0100701737000135
    emit_word(W_0127, f);
    // === SECTION: НДС ===
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST puskach.lst:411 N_GEN 0449 КОМАНДА 16 24 00031 НДС УИА
// П-ПУСКАЧ(М16)
// GENERATED/FROM-LST puskach.lst:412 N_GEN 0450 КОМАНДА 15 24 00004 УИА 4(М15)
// COMMENT-SOURCE puskach.be:368 ПЕРЕХОД К КУДА
// COMMENT-SOURCE puskach.be:371 НДС/НДС1 – ВЫДАЧА СООБЩЕНИЯ
// COMMENT-SOURCE puskach.be:372 НДС: АДРЕС П, КОД 4
// COMMENT-SOURCE puskach.be:373 НДС1: ПЕРЕХОД К ВЫДАЧЕ
// COMMENT-SOURCE puskach.be:375 АДРЕС СООБЩЕНИЯ "НКЛЮ"
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240003166400004
    emit_word(W_0128, f);
    // === SECTION: НДС1 ===
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST puskach.lst:413 N_GEN 0451 КОМАНДА 07 22 00171 10171 НДС1
// МОДА ВЫХ2
// GENERATED/FROM-LST puskach.lst:414 N_GEN 0452 КОМАНДА 13 24 00000 УИА (М13)
// COMMENT-SOURCE puskach.be:376 КОД ОШИБКИ 4
// COMMENT-SOURCE puskach.be:377 АДРЕС ВОЗВРАТА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620017156400000
    emit_word(W_0129, f);
    // === SECTION: ВЫДАЧА ===
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST puskach.lst:415 N_GEN 0453 КОМАНДА 07 045 0016 ВЫДАЧА СЛИ
// М16(М7)
// GENERATED/FROM-LST puskach.lst:416 N_GEN 0454 КОМАНДА 07 010 0030 10030 СЧ
// ЗАДА
// COMMENT-SOURCE puskach.be:378 УСТАНОВИТЬ М13
// COMMENT-SOURCE puskach.be:379 М16=М16+М7
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3445001634100030
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST puskach.lst:417 N_GEN 0455 КОМАНДА 07 27 00221 10221 ПЕ
// ОШИ
// GENERATED/FROM-LST puskach.lst:418 N_GEN 0456 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE puskach.be:380 ЗАГРУЗИТЬ ЗАДА
// COMMENT-SOURCE puskach.be:381 ЕСЛИ ЕСТЬ – ОШИ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670022102400003
    emit_word(W_0131, f);
    // === SECTION: РУ ===
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST puskach.lst:419 N_GEN 0457 КОМАНДА 02 044 0003 РУ УИИ
// М3(М2)
// GENERATED/FROM-LST puskach.lst:420 N_GEN 0458 КОМАНДА 03 25 77777 СЛИА -1(М3)
// COMMENT-SOURCE puskach.be:382 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// COMMENT-SOURCE puskach.be:383 М3=М2
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1044000316577777
    emit_word(W_0132, f);
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST puskach.lst:421 N_GEN 0459 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST puskach.lst:422 N_GEN 0460 КОМАНДА 00 036 0030 СДА 64-40
// COMMENT-SOURCE puskach.be:384 М3=М3-1
// COMMENT-SOURCE puskach.be:385 СЧИТАТЬ М3
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000300360030
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST puskach.lst:423 N_GEN 0461 КОМАНДА 07 000 0303 10303 ЗП Р
// GENERATED/FROM-LST puskach.lst:424 N_GEN 0462 КОМАНДА 00 010 0000 СЧ Е48П41
// GENERATED/FROM-LST/N2 R: +КИТ/Е48П41=072116 +extra 00000
// COMMENT-SOURCE puskach.be:386 СДВИГ
// COMMENT-SOURCE puskach.be:387 СОХРАНИТЬ В Р
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400030301102116
    emit_word(W_0134, f);
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST puskach.lst:425 N_GEN 0463 КОМАНДА 16 015 0000 ИЛИ (М16)
// GENERATED/FROM-LST puskach.lst:426 N_GEN 0464 КОМАНДА 00 012 0000 НТЖ Е48П41
// GENERATED/FROM-LST/N2 R: +КИТ/Е48П41=072116 +extra 20000
// COMMENT-SOURCE puskach.be:388 ЗАГРУЗИТЬ МАСКУ
// COMMENT-SOURCE puskach.be:389 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7015000001122116
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST puskach.lst:427 N_GEN 0465 КОМАНДА 07 015 0303 10303 ИЛИ Р
// GENERATED/FROM-LST puskach.lst:428 N_GEN 0466 КОМАНДА 00 015 0103  ИЛИ   Е48
// COMMENT-SOURCE puskach.be:390 СБРОСИТЬ
// COMMENT-SOURCE puskach.be:391 ДОБАВИТЬ НОМЕР КАНАЛА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415030300150103
    emit_word(W_0136, f);
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST puskach.lst:429 N_GEN 0467 КОМАНДА 16 000 0000 ЗП (М16)
// GENERATED/FROM-LST puskach.lst:430 N_GEN 0468 КОМАНДА 13 044 0032 УИИ
// М32(М13)
// COMMENT-SOURCE puskach.be:392 УСТАНОВИТЬ БИТ 48
// COMMENT-SOURCE puskach.be:393 ЗАПИСАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7000000054440032
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST puskach.lst:431 N_GEN 0469 КОМАНДА 00 010 0134  СЧ    Е23
// GENERATED/FROM-LST puskach.lst:432 N_GEN 0470 КОМАНДА 00 30  0000  ПБ    ТВ40
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТВ40=004442 +extra 00000
// COMMENT-SOURCE puskach.be:394 М32=М13
// COMMENT-SOURCE puskach.be:395 КОД ЗАПРОСА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010013403004442
    emit_word(W_0138, f);
    // === SECTION: ВЫХ1 ===
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST puskach.lst:438 N_GEN 0476 КОМАНДА 07 010 0247 10247 ВЫХ1
// СЧ ИНФКАТ
// GENERATED/FROM-LST puskach.lst:439 N_GEN 0477 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE puskach.be:396 ПЕРЕХОД К ТВ40
// COMMENT-SOURCE puskach.be:399 ВЫХ1 – ОСВОБОЖДЕНИЕ ЛИСТА И ЗАВЕРШЕНИЕ
// COMMENT-SOURCE puskach.be:400 РОСПИСЬ РАБОЧИХ ЯЧЕЕК ДЛЯ РЕЕНТЕРАБЕЛЬНОСТИ
// COMMENT-SOURCE puskach.be:402 ЗАГРУЗИТЬ ИНФКАТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410024767104516
    emit_word(W_0139, f);
    // === SECTION: ВЫХ ===
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST puskach.lst:440 N_GEN 0478 КОМАНДА -  ВЫХ    ПРЕ   3
// GENERATED/FROM-LST puskach.lst:441 N_GEN 0480 КОМАНДА 01 24 77711 УИА
// LРОСП(М1)
// COMMENT-SOURCE puskach.be:403 ВЕРНУТЬ ЛИСТ
// COMMENT-SOURCE puskach.be:404 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000306477711
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST puskach.lst:442 N_GEN 0481 КОМАНДА 00 010 0000  СЧ    0
// COMMENT-SOURCE puskach.be:405 СЧЁТЧИК ЦИКЛА
// COMMENT-SOURCE puskach.be:406 ОЧИСТИТЬ СМ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000002200000
    emit_word(W_0141, f);
    // === SECTION: РОСРР ===
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST puskach.lst:444 N_GEN 0482 КОМАНДА 01 22 00067 РОСРР МОДА
// -LРОСП(М1)
// GENERATED/FROM-LST puskach.lst:445 N_GEN 0483 КОМАНДА 07 000 0252 10252 ЗП
// ЯРОСП
// COMMENT-SOURCE puskach.be:407 МОДИФИКАЦИЯ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620006734000252
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST puskach.lst:446 N_GEN 0484 КОМАНДА 07 22 00216 10216 МОДА
// РОСРР
// GENERATED/FROM-LST puskach.lst:447 N_GEN 0485 КОМАНДА 01 37 00000  ЦИКЛ  (М1)
// COMMENT-SOURCE puskach.be:408 ЗАПИСАТЬ 0
// COMMENT-SOURCE puskach.be:409 ПОВТОРИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620021607700000
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST puskach.lst:448 N_GEN 0486 КОМАНДА 00 010 0121  СЧ    Е34
// GENERATED/FROM-LST puskach.lst:449 N_GEN 0487 КОМАНДА 00 30 0000 ПБ ОТКАЗН
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОТКАЗН=003462 +extra 00000
// COMMENT-SOURCE puskach.be:410 ЦИКЛ
// COMMENT-SOURCE puskach.be:411 КОД ОТКАЗА
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010012103003462
    emit_word(W_0144, f);
    // === SECTION: ОШИ ===
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST puskach.lst:454 N_GEN 0492 КОМАНДА 00 24 02003 ОШИ УИА
// 1027
// GENERATED/FROM-LST puskach.lst:455 N_GEN 0493 КОМАНДА 07 30 00131 10131 ПБ
// ОТВЕТ
// COMMENT-SOURCE puskach.be:412 ПЕРЕХОД К ОТКАЗН
// COMMENT-SOURCE puskach.be:415 ОШИ – ОБРАБОТКА ОШИБКИ ПРИ НАЛИЧИИ ЗАДАЧИ
// COMMENT-SOURCE puskach.be:417 БЛОКИРОВКА ПРЕРЫВАНИЙ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200337000131
    emit_word(W_0145, f);
    // === SECTION: ВС ===
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST puskach.lst:461 N_GEN 0499 КОМАНДА 07 22 00230 10230 ВС
// МОДА ВС1
// GENERATED/FROM-LST puskach.lst:462 N_GEN 0500 КОМАНДА 14 37 00000 ЦИКЛ (М14)
// COMMENT-SOURCE puskach.be:418 ПЕРЕХОД К ОТВЕТ
// COMMENT-SOURCE puskach.be:421 ВС – ПОДПРОГРАММА ВЫБОРА СИМВОЛА ИЗ БУФЕРА
// COMMENT-SOURCE puskach.be:422 СДВИГАЕТ СИМВОЛЫ В СИ
// COMMENT-SOURCE puskach.be:424 АДРЕС ВОЗВРАТА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620023063700000
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST puskach.lst:463 N_GEN 0501 КОМАНДА 11 25 00001 СЛИА 1(М11)
// GENERATED/FROM-LST puskach.lst:464 N_GEN 0502 КОМАНДА 14 24 77773 УИА -5(М14)
// COMMENT-SOURCE puskach.be:425 ЦИКЛ
// COMMENT-SOURCE puskach.be:426 УВЕЛИЧИТЬ М11
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4650000162477773
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST puskach.lst:465 N_GEN 0503 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST puskach.lst:466 N_GEN 0504 КОМАНДА 05 005 0000 ВЧ
// АН-СК2(М5)
// GENERATED/FROM-LST/N2 R: +СКОР2/АН=010001 -СКОР2/СКОР2=010000 +extra 50000
// COMMENT-SOURCE puskach.be:427 СЧЁТЧИК
// COMMENT-SOURCE puskach.be:428 СЧИТАТЬ М11
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001124050001
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST puskach.lst:467 N_GEN 0505 КОМАНДА 00 012 0000 НТЖ П12
// ПРОСМОТРЕТЬ 12 ЯЧ.БУФ. , ПРОВЕРИТЬ
// GENERATED/FROM-LST puskach.lst:468 N_GEN 0506 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST/N2 L: +ДИСП70/П12=000547 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 10000
// COMMENT-SOURCE puskach.be:429 СРАВНИТЬ С АН
// COMMENT-SOURCE puskach.be:430 ПРОВЕРИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012054700110436
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST puskach.lst:471 N_GEN 0507 КОМАНДА 07 26 00145 10145 ПО
// ВЫД
// GENERATED/FROM-LST puskach.lst:472 N_GEN 0508 КОМАНДА 11 010 0000 СЧ (М11)
// COMMENT-SOURCE puskach.be:431 ВЫДЕЛИТЬ БИТ
// COMMENT-SOURCE puskach.be:432 ЕСЛИ 0 – ВЫД
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660014544100000
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST puskach.lst:473 N_GEN 0509 КОМАНДА 07 000 0303 10303 ЗП Р
// COMMENT-SOURCE puskach.be:433 ЗАГРУЗИТЬ СИМВОЛ
// COMMENT-SOURCE puskach.be:434 СОХРАНИТЬ В Р
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400030302200000
    emit_word(W_0151, f);
    // === SECTION: ВС1 ===
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST puskach.lst:475 N_GEN 0510 КОМАНДА 07 010 0303 10303 ВС1
// СЧ Р
// GENERATED/FROM-LST puskach.lst:476 N_GEN 0511 КОМАНДА 00 036 0070  СДА   64-8
// COMMENT-SOURCE puskach.be:435 ЗАГРУЗИТЬ Р
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410030300360070
    emit_word(W_0152, f);
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST puskach.lst:477 N_GEN 0512 КОМАНДА 07 000 0303 10303 ЗП Р
// GENERATED/FROM-LST puskach.lst:478 N_GEN 0513 КОМАНДА 00 031 0000  СЧМР  0
// COMMENT-SOURCE puskach.be:436 СДВИГ
// COMMENT-SOURCE puskach.be:437 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400030300310000
    emit_word(W_0153, f);
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST puskach.lst:479 N_GEN 0514 КОМАНДА 07 000 0311 10311 ЗП СИ
// GENERATED/FROM-LST puskach.lst:480 N_GEN 0515 КОМАНДА 16 30 00000 ПБ (М16)
// COMMENT-SOURCE puskach.be:438 ПЕРЕСЛАТЬ РМР
// COMMENT-SOURCE puskach.be:439 СОХРАНИТЬ СИ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400031173000000
    emit_word(W_0154, f);
    // === SECTION: ШИФ ===
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST puskach.lst:485 N_GEN 0520 КОМАНДА 1162005716 024064 ШИФ
// КОНД П’ЗАПШИФ’
// COMMENT-SOURCE puskach.be:440 ВОЗВРАТ
// COMMENT-SOURCE puskach.be:443 КОНСТАНТЫ И СООБЩЕНИЯ ПУСКАЧА
// COMMENT-SOURCE puskach.be:445 КОНСТАНТА "ЗАПШИФ"
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1162005716024064
    emit_word(W_0155, f);
    // === SECTION: ТОСТ ===
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST puskach.lst:486 N_GEN 0521 КОМАНДА 0002706114 407000 ТОСТ
// КОНД П’0ОСТ.0’
// COMMENT-SOURCE puskach.be:446 СООБЩЕНИЕ "ОСТ.0"
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0002706114407000
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST puskach.lst:487 N_GEN 0522 КОМАНДА 0362605013 207021 КОНД
// П’ МИН.↑’
// COMMENT-SOURCE puskach.be:447 СООБЩЕНИЕ "МИН."
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0362605013207021
    emit_word(W_0157, f);
    // === SECTION: ИНСКОР ===
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST puskach.lst:488 N_GEN 0523 КОМАНДА 0000000000 400042
// ИНСКОР КОНД М17В’1’М2В’10’В’2’
// COMMENT-SOURCE puskach.be:448 КУС ДЛЯ ЧТЕНИЯ СКОР
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000400042
    emit_word(W_0158, f);
    // === SECTION: НЕВШ ===
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST puskach.lst:489 N_GEN 0524 КОМАНДА 0002647012 032021 НЕВШ
// ТЕКСТ П’0НШИФ↑’
// COMMENT-SOURCE puskach.be:449 СООБЩЕНИЕ "НШИФ"
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0002647012032021
    emit_word(W_0159, f);
    // === SECTION: П1 ===
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST puskach.lst:490 N_GEN 0525 КОМАНДА 0003046213 427421 П1
// КОНД П’0СТОП↑’
// COMMENT-SOURCE puskach.be:450 СООБЩЕНИЕ "СТОП"
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0003046213427421
    emit_word(W_0160, f);
    // === SECTION: Л173 ===
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST puskach.lst:491 N_GEN 0526 КОМАНДА 7540000000 000000 Л173
// КОНД М41В’173’
// COMMENT-SOURCE puskach.be:451 ПРИЧИНА СНЯТИЯ 173
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7540000000000000
    emit_word(W_0161, f);
    // === SECTION: ТФОРМ ===
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST puskach.lst:492 N_GEN 0527 КОМАНДА 0003214330 661543 ТФОРМ
// КОНД М32П’0Ф’М24В’143’М16В’143’М8В’143’В’143’ , ШАБЛОН "Ф
// COMMENT-SOURCE puskach.be:452 ШАБЛОН "Ф"
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0003214330661543
    emit_word(W_0162, f);
    // === SECTION: ВТТ ===
    // --- WORD 0163 @ 010243 ---
// COMMENT-SOURCE puskach.be:455 СЛЕДУЮЩИЕ 6 ЯЧЕЕК НЕ РАЗДЕЛЯТЬ
// COMMENT-SOURCE puskach.be:456 КУСЫ ДЛЯ ЧТЕНИЯ ВТТ, ДЕЛ, ИНФКАТ
// COMMENT-SOURCE puskach.be:458 РАБОЧАЯ ЯЧЕЙКА
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST puskach.lst:499 N_GEN 0534 КОМАНДА 0000104000 000000 КОНД
// М24В’1040’
// COMMENT-SOURCE puskach.be:459 КУС ВТТ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000104000000000
    emit_word(W_0164, f);
    // === SECTION: ДЕЛ ===
    // --- WORD 0165 @ 010245 ---
// COMMENT-SOURCE puskach.be:460 РАБОЧАЯ ЯЧЕЙКА
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST puskach.lst:501 N_GEN 0536 КОМАНДА 0000013000 000000 КОНД
// М24В’130’
// COMMENT-SOURCE puskach.be:461 КУС ДЕЛ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000013000000000
    emit_word(W_0166, f);
    // === SECTION: ИНФКАТ ===
    // --- WORD 0167 @ 010247 ---
// COMMENT-SOURCE puskach.be:462 РАБОЧАЯ ЯЧЕЙКА
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST puskach.lst:503 N_GEN 0538 КОМАНДА 0000044500 400000 КОНД
// М17В’1’М24В’445’
// COMMENT-SOURCE puskach.be:463 КУС КАТАЛОГА ШИФРОВ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000044500400000
    emit_word(W_0168, f);
    // === SECTION: ТПШ ===
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST puskach.lst:508 N_GEN 0543 КОМАНДА 2031461035 663125 ТПШ
// КОНД Х’419988776655’
// COMMENT-SOURCE puskach.be:466 ТПШ – ТАБЛИЦА ПРИОРИТЕТНЫХ ШИФРОВ
// COMMENT-SOURCE puskach.be:468 ПРИОРИТЕТНЫЕ ШИФРЫ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 2031461035663125
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST puskach.lst:515 N_GEN 0550 КОМАНДА 0000000000 000000 КОНД
// (2)В’0’ ОТ ТПШ НЕ ОТДЕЛЯТЬ , РЕЗЕРВ
// COMMENT-SOURCE puskach.be:471 ЯРОСП – НАЧАЛО РАСПИСЫВАЕМЫХ ЯЧЕЕК
// COMMENT-SOURCE puskach.be:472 ПРИ ВЫХОДЕ ЗАПОЛНЯЮТСЯ НУЛЯМИ
// COMMENT-SOURCE puskach.be:474 МЕТКА
// COMMENT-SOURCE puskach.be:475 РЕЗЕРВ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0171, f);
    // === SECTION: ПУСТИ ===
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST puskach.lst:517 N_GEN 0552 КОМАНДА 0000000000 000000 ПУСТИ
// КОНД В’0’
// COMMENT-SOURCE puskach.be:477 ПРИЗНАК "МЯГКОГО" ВХОДА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0172, f);
    // === SECTION: ШКО ===
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST puskach.lst:519 N_GEN 0554 КОМАНДА 0000000000 000000 ШКО
// КОНД (5)В’0’
// COMMENT-SOURCE puskach.be:479 ШКАЛА ОТДЕЛОВ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0173, f);
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0175, f);
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0177, f);
    // === SECTION: ШКН ===
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST puskach.lst:521 N_GEN 0556 КОМАНДА 0000000000 000000 ШКН
// КОНД (5)В’0’
// COMMENT-SOURCE puskach.be:481 ШКАЛА НОВЫХ ОТДЕЛОВ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0179, f);
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0181, f);
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0182, f);
    // === SECTION: ТРМ ===
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST puskach.lst:523 N_GEN 0558 КОМАНДА 0000000000 000000 ТРМ
// КОНД (5)В’0’
// COMMENT-SOURCE puskach.be:483 ТАБЛИЦА РАБОЧИХ МЕСТ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0183, f);
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0184, f);
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0185, f);
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0186, f);
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0187, f);
    // === SECTION: ШКОТ ===
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST puskach.lst:525 N_GEN 0560 КОМАНДА 0000000000 000000 ШКОТ
// КОНД (2)В’0’
// COMMENT-SOURCE puskach.be:485 ШКАЛА ОТКРЫТЫХ ТЕРМИНАЛОВ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0188, f);
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0189, f);
    // === SECTION: КВАНТ ===
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST puskach.lst:527 N_GEN 0562 КОМАНДА 0000000000 000000 КВАНТ
// КОНД В’0’
// COMMENT-SOURCE puskach.be:487 КВАНТ РАСПИСАНИЯ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0190, f);
    // === SECTION: Ф ===
    // --- WORD 0191 @ 010277 ---
// COMMENT-SOURCE puskach.be:490 РАБОЧИЕ ЯЧЕЙКИ ПУСКАЧА
// COMMENT-SOURCE puskach.be:492 ФЛАГ
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0191, f);
    // === SECTION: Р1 ===
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST puskach.lst:533 N_GEN 0568 КОМАНДА 0000000000 000000 Р1
// КОНД В’0’
// COMMENT-SOURCE puskach.be:493 РАБОЧАЯ ЯЧЕЙКА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0192, f);
    // === SECTION: ИНСКО1 ===
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST puskach.lst:536 N_GEN 0569 КОМАНДА 0000000000 000000
// ИНСКО1 КОНД В’0’
// COMMENT-SOURCE puskach.be:494 КУС СКОР
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0193, f);
    // === SECTION: ИНФ ===
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST puskach.lst:537 N_GEN 0570 КОМАНДА 0000000000 000000 ИНФ
// КОНД В’0’
// COMMENT-SOURCE puskach.be:495 ПРИЗНАК ДЛЯ БЗ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0194, f);
    // === SECTION: Р ===
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST puskach.lst:538 N_GEN 0571 КОМАНДА 0000000000 000000 Р
// КОНД В’0’
// COMMENT-SOURCE puskach.be:496 РАБОЧАЯ ЯЧЕЙКА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0195, f);
    // === SECTION: СИН ===
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST puskach.lst:539 N_GEN 0572 КОМАНДА 0000000000 000000 СИН
// КОНД В’0’
// COMMENT-SOURCE puskach.be:497 ПРИЗНАК ПОДЧИНЕНИЯ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0196, f);
    // === SECTION: К ===
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST puskach.lst:540 N_GEN 0573 КОМАНДА 0000000000 000000 К
// КОНД В’0’
// COMMENT-SOURCE puskach.be:498 РАБОЧАЯ ЯЧЕЙКА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0197, f);
    // === SECTION: NТ ===
    // --- WORD 0198 @ 010306 ---
// COMMENT-SOURCE puskach.be:499 НОМЕР ТЕРМИНАЛА
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0198, f);
    // === SECTION: АРК ===
    // --- WORD 0199 @ 010307 ---
// COMMENT-SOURCE puskach.be:500 АДРЕС РАСПИСАНИЯ КЛЮЧЕЙ
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0199, f);
    // === SECTION: Ш ===
    // --- WORD 0200 @ 010310 ---
// COMMENT-SOURCE puskach.be:501 ШИФР
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0200, f);
    // === SECTION: СИ ===
    // --- WORD 0201 @ 010311 ---
// COMMENT-SOURCE puskach.be:502 СИМВОЛ
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0201, f);
    // === SECTION: ПРСК1 ===
    // --- WORD 0202 @ 010312 ---
// COMMENT-SOURCE puskach.be:503 ПРИЗНАК СКОР1
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0202, f);
    // === SECTION: ПРСК2 ===
    // --- WORD 0203 @ 010313 ---
// COMMENT-SOURCE puskach.be:504 ПРИЗНАК СКОР2
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0203, f);
    // === SECTION: БУФ ===
    // --- WORD 0204 @ 010314 ---
// COMMENT-SOURCE puskach.be:505 БУФЕР
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0204, f);
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0205, f);
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0206, f);
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0207, f);
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0208, f);
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0209, f);
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0210, f);
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0211, f);
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0212, f);
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0213, f);
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0214, f);
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0215, f);
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0216, f);
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0217, f);
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0218, f);
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0219, f);
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0220, f);
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0221, f);
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0222, f);
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0223, f);
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0224, f);
    // === SECTION: RR ===
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST puskach.lst:548 N_GEN 0581 КОМАНДА 0000000000 000000 RR
// КОНД В’0’
// COMMENT-SOURCE puskach.be:506 ПРИЗНАК ПОВТОРНОГО ВЫЗОВА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0225, f);
    // === SECTION: I ===
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST puskach.lst:560 N_GEN 0593 КОМАНДА 00 005 0162 I ВЧ Е1
// COMMENT-SOURCE puskach.be:507 ДЛИНА РОСПИСИ
// COMMENT-SOURCE puskach.be:510 ПОДПРОГРАММА I/IO – ПРЕОБРАЗОВАНИЕ НОМЕРА БИТА
// COMMENT-SOURCE puskach.be:511 В СДВИГ И НОМЕР ЯЧЕЙКИ ОБОБЩЕННОЙ ШКАЛЫ
// COMMENT-SOURCE puskach.be:512 ВХОД: СМ = N БИТА
// COMMENT-SOURCE puskach.be:513 ВЫХОД: М16 = ОТНОСИТЕЛЬНЫЙ АДРЕС ЯЧЕЙКИ
// COMMENT-SOURCE puskach.be:514 М17 = ВЕЛИЧИНА СДВИГА (ОТ Е48)
// COMMENT-SOURCE puskach.be:515 СМ  = БИТ В НУЖНОЙ ПОЗИЦИИ
// COMMENT-SOURCE puskach.be:516 ВОЗВРАТ: М15
// COMMENT-SOURCE puskach.be:518 ВЫЧЕСТЬ 1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0005016202200000
    emit_word(W_0226, f);
    // === SECTION: IО ===
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST puskach.lst:562 N_GEN 0594 КОМАНДА 07 017 0347 10347 IО
// УМН С1ОТ48 УМН. НА 1/48
// GENERATED/FROM-LST puskach.lst:563 N_GEN 0595 КОМАНДА 00 040 0016 УИ М16 ОТН.
// АДР.Я-КИ
// COMMENT-SOURCE puskach.be:519 УМНОЖИТЬ НА 1/48
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3417034700400016
    emit_word(W_0227, f);
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST puskach.lst:564 N_GEN 0596 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST puskach.lst:565 N_GEN 0597 КОМАНДА 07 017 0350 10350 УМН
// Ц48 ДРОБ.ЧАСТЬ*48
// COMMENT-SOURCE puskach.be:520 СОХРАНИТЬ В М16
// COMMENT-SOURCE puskach.be:521 ПЕРЕСЛАТЬ РМР
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0031010034170350
    emit_word(W_0228, f);
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST puskach.lst:566 N_GEN 0598 КОМАНДА 00 040 0017 УИ М17
// СДВИГ --> ОТ Е48
// GENERATED/FROM-LST puskach.lst:567 N_GEN 0599 КОМАНДА 17 010 0103 СЧ Е48(М17)
// БИТ В ПОЗИЦИЮ СМ , ФОРМИРОВАНИЕ БИТА
// COMMENT-SOURCE puskach.be:522 УМНОЖИТЬ НА 48
// COMMENT-SOURCE puskach.be:523 СОХРАНИТЬ В М17
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001774100103
    emit_word(W_0229, f);
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST puskach.lst:568 N_GEN 0600 КОМАНДА 15 30 00000 ПБ (М15)
// ВЫХОД К ЗАКАЗЧИКУ , ВОЗВРАТ
// COMMENT-SOURCE puskach.be:524 ФОРМИРОВАНИЕ БИТА
// COMMENT-SOURCE puskach.be:525 ВОЗВРАТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6700000002200000
    emit_word(W_0230, f);
    // === SECTION: С1ОТ48 ===
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST puskach.lst:570 N_GEN 0601 КОМАНДА 4000252525 252526
// С1ОТ48 КОНД М47В’1’В’252525252526’ , КОНСТАНТА 1/48
// COMMENT-SOURCE puskach.be:526 КОНСТАНТА 1/48
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4000252525252526
    emit_word(W_0231, f);
    // === SECTION: Ц48 ===
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST puskach.lst:571 N_GEN 0602 КОМАНДА 4000000000 000060 Ц48
// КОНД М47В’1’Ф’48’
// COMMENT-SOURCE puskach.be:527 КОНСТАНТА 48
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4000000000000060
    emit_word(W_0232, f);
    // === SECTION: КЛЮСЭИ ===
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST puskach.lst:576 N_GEN 0607 КОМАНДА 1022005112 420053
// КЛЮСЭИ КОНД П’БАЙКАЛ’
// COMMENT-SOURCE puskach.be:530 КОНСТАНТЫ СООБЩЕНИЙ
// COMMENT-SOURCE puskach.be:532 КЛЮЧ РАСПИСАНИЯ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1022005112420053
    emit_word(W_0233, f);
    // === SECTION: ШИ ===
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST puskach.lst:577 N_GEN 0608 КОМАНДА 0003405015 030021 ШИ
// КОНД П’0ШИФР↑’
// COMMENT-SOURCE puskach.be:533 СООБЩЕНИЕ "ШИФР"
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0003405015030021
    emit_word(W_0234, f);
    // === SECTION: ВАШ ===
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST puskach.lst:578 N_GEN 0609 КОМАНДА 0002104016 017421 ВАШ
// КОНД П’0ВАШ:↑’
// COMMENT-SOURCE puskach.be:534 СООБЩЕНИЕ "ВАШ:"
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0002104016017421
    emit_word(W_0235, f);
    // === SECTION: ТКЛЮ ===
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST puskach.lst:579 N_GEN 0610 КОМАНДА 0002505317 233421 ТКЛЮ
// КОНД П’0КЛЮЧ↑’
// COMMENT-SOURCE puskach.be:535 СООБЩЕНИЕ "КЛЮЧ"
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0002505317233421
    emit_word(W_0236, f);
    // === SECTION: ТРЖО ===
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST puskach.lst:580 N_GEN 0611 КОМАНДА 0003004603 427021 ТРЖО
// КОНД П’0РЖ.О↑’
// COMMENT-SOURCE puskach.be:536 СООБЩЕНИЕ "РЖ.О"
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0003004603427021
    emit_word(W_0237, f);
    // === SECTION: ТРЖМ ===
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST puskach.lst:581 N_GEN 0612 КОМАНДА 0003004603 426021 ТРЖМ
// КОНД П’0РЖ.М↑’
// COMMENT-SOURCE puskach.be:537 СООБЩЕНИЕ "РЖ.М"
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0003004603426021
    emit_word(W_0238, f);
    // === SECTION: ШС ===
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST puskach.lst:582 N_GEN 0613 КОМАНДА 2031463100 000000 ШС
// КОНД М24Х’419999’
// COMMENT-SOURCE puskach.be:538 МАСКА ШИФРА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 2031463100000000
    emit_word(W_0239, f);
    // === SECTION: МИН ===
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST puskach.lst:583 N_GEN 0614 КОМАНДА 0000000000 005670 МИН
// КОНД В’5670’
// COMMENT-SOURCE puskach.be:539 КОНСТАНТА МИНУТЫ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000005670
    emit_word(W_0240, f);
    // === SECTION: ТМИН4 ===
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST puskach.lst:584 N_GEN 0615 КОМАНДА 0000000000 027340 ТМИН4
// КОНД В’27340’
// COMMENT-SOURCE puskach.be:540 КОНСТАНТА 4 МИНУТЫ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000027340
    emit_word(W_0241, f);
    // === SECTION: МШ1 ===
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST puskach.lst:589 N_GEN 0620 КОМАНДА 16 24 00034 МШ1 УИА
// ПЛАН-ПУСКАЧ(М16)
// COMMENT-SOURCE puskach.be:543 МШ1 – ВЫХОД ИЗ СКОР2 ПРИ ЗАКРЫТИИ ПО РАСПИСАНИЮ
// COMMENT-SOURCE puskach.be:545 АДРЕС СООБЩЕНИЯ "ПЛАН"
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240003402200000
    emit_word(W_0242, f);
    // === SECTION: НДС0 ===
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST puskach.lst:591 N_GEN 0621 КОМАНДА 15 24 00005 НДС0 УИА
// 5(М15)
// GENERATED/FROM-LST puskach.lst:592 N_GEN 0622 КОМАНДА 07 30 00201 10201 ПБ
// НДС1
// COMMENT-SOURCE puskach.be:546 КОД ОШИБКИ 5
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6640000537000201
    emit_word(W_0243, f);
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST puskach.lst:598 N_GEN 0628 КОМАНДА 07 22 00061 10061 МОДА
// ДА1
// GENERATED/FROM-LST puskach.lst:601 N_GEN 0629 КОМАНДА 04 34 00000 ПИО (М4)
// --> ШИФР ЕСТЬ
// COMMENT-SOURCE puskach.be:547 ПЕРЕХОД К НДС1
// COMMENT-SOURCE puskach.be:550 ОДИН – ВЫХОД НА ОДНОСТАНОЧНУЮ СИСТЕМУ
// COMMENT-SOURCE puskach.be:552 МЕТКА
// COMMENT-SOURCE puskach.be:553 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620006123400000
    emit_word(W_0244, f);
    // --- WORD 0245 @ 010365 ---
// GENERATED/FROM-LST puskach.lst:602 N_GEN 0630 КОМАНДА 16 24 00352 УИА
// ШИ-ПУСКАЧ(М16)
// GENERATED/FROM-LST puskach.lst:603 N_GEN 0631 КОМАНДА 07 30 00201 10201 ПБ
// НДС1
// COMMENT-SOURCE puskach.be:554 ЕСЛИ М4=0 – ДА1
// COMMENT-SOURCE puskach.be:555 АДРЕС СООБЩЕНИЯ "ШИФР"
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240035237000201
    emit_word(W_0245, f);
    // === SECTION: Я3 ===
    // --- WORD 0246 @ 010366 ---
// GENERATED/FROM-LST puskach.lst:608 N_GEN 0636 КОМАНДА 00 042 0011 Я3 СЧИ М11
// GENERATED/FROM-LST puskach.lst:609 N_GEN 0637 КОМАНДА 15 31 0000 ПВ
// ПЕРЕВ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// COMMENT-SOURCE puskach.be:556 ПЕРЕХОД К НДС1
// COMMENT-SOURCE puskach.be:559 Я3 – ВЫХОД НА МНОГОСТАНОЧНУЮ СИСТЕМУ
// COMMENT-SOURCE puskach.be:561 СЧИТАТЬ М11
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001167104634
    emit_word(W_0246, f);
    // --- WORD 0247 @ 010367 ---
// GENERATED/FROM-LST puskach.lst:610 N_GEN 0638 КОМАНДА 07 013 0357 10357 СЛЦ
// ШС
// GENERATED/FROM-LST puskach.lst:611 N_GEN 0639 КОМАНДА 07 000 0310 10310 ЗП Ш
// COMMENT-SOURCE puskach.be:562 ПЕРЕВОД В 8-Ю
// COMMENT-SOURCE puskach.be:563 СЛОЖИТЬ С ШС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3413035734000310
    emit_word(W_0247, f);
    // --- WORD 0248 @ 010370 ---
// GENERATED/FROM-LST puskach.lst:612 N_GEN 0640 КОМАНДА 12 010 1402 СЧ 770(М12)
// GENERATED/FROM-LST puskach.lst:613 N_GEN 0641 КОМАНДА 07 26 00061 10061 ПО
// ДА1
// COMMENT-SOURCE puskach.be:564 СОХРАНИТЬ В Ш
// COMMENT-SOURCE puskach.be:565 ЗАГРУЗИТЬ ЗАПИСЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5010140236600061
    emit_word(W_0248, f);
    // --- WORD 0249 @ 010371 ---
// GENERATED/FROM-LST puskach.lst:614 N_GEN 0642 КОМАНДА 07 000 0310 10310 ЗП Ш
// GENERATED/FROM-LST puskach.lst:615 N_GEN 0643 КОМАНДА 12 010 1403 СЧ 771(М12)
// COMMENT-SOURCE puskach.be:566 ЕСЛИ 0 – ДА1
// COMMENT-SOURCE puskach.be:567 СОХРАНИТЬ В Ш
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400031050101403
    emit_word(W_0249, f);
    // --- WORD 0250 @ 010372 ---
// GENERATED/FROM-LST puskach.lst:616 N_GEN 0644 КОМАНДА 07 26 00061 10061 ПО
// ДА1
// GENERATED/FROM-LST puskach.lst:617 N_GEN 0645 КОМАНДА 12 010 1402 СЧ 770(М12)
// COMMENT-SOURCE puskach.be:568 ЗАГРУЗИТЬ ЗАПИСЬ
// COMMENT-SOURCE puskach.be:569 ЕСЛИ 0 – ДА1
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660006150101402
    emit_word(W_0250, f);
    // --- WORD 0251 @ 010373 ---
// GENERATED/FROM-LST puskach.lst:618 N_GEN 0646 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST puskach.lst:619 N_GEN 0647 КОМАНДА 12 012 1403 НТЖ
// 771(М12)
// COMMENT-SOURCE puskach.be:570 ЗАГРУЗИТЬ
// COMMENT-SOURCE puskach.be:571 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007750121403
    emit_word(W_0251, f);
    // --- WORD 0252 @ 010374 ---
// GENERATED/FROM-LST puskach.lst:620 N_GEN 0648 КОМАНДА 12 012 0002 НТЖ 2(М12)
// GENERATED/FROM-LST puskach.lst:621 N_GEN 0649 КОМАНДА 12 012 0003 НТЖ 3(М12)
// COMMENT-SOURCE puskach.be:572 СРАВНИТЬ
// COMMENT-SOURCE puskach.be:573 СРАВНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5012000250120003
    emit_word(W_0252, f);
    // --- WORD 0253 @ 010375 ---
// GENERATED/FROM-LST puskach.lst:622 N_GEN 0650 КОМАНДА 05 000 0000 ЗП
// КП-СК2(М5)
// GENERATED/FROM-LST puskach.lst:623 N_GEN 0651 КОМАНДА 07 30 00061 10061 ПБ
// ДА1
// GENERATED/FROM-LST/N2 L: +СКОР2/КП=010000 -СКОР2/СКОР2=010000 +extra 00000
// COMMENT-SOURCE puskach.be:574 СРАВНИТЬ
// COMMENT-SOURCE puskach.be:575 СОХРАНИТЬ В КП
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2400000037000061
    emit_word(W_0253, f);
    // --- WORD 0254 @ 010376 ---
// GENERATED/FROM-LST puskach.lst:630 N_GEN 0658 КОМАНДА -  ПРЕ   3
// GENERATED/FROM-LST puskach.lst:631 N_GEN 0660 КОМАНДА 07 23 00030 10030 МОД
// ЗАДА
// COMMENT-SOURCE puskach.be:576 ПЕРЕХОД К ДА1
// COMMENT-SOURCE puskach.be:579 ВЭКСТР – ЭКСТРАКОД ПОДЧИНЕНИЯ ЗАДАЧИ
// COMMENT-SOURCE puskach.be:580 ОБРАБАТЫВАЕТ ЗАПРОС НА ПОДКЛЮЧЕНИЕ
// COMMENT-SOURCE puskach.be:582 МЕТКА
// COMMENT-SOURCE puskach.be:583 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000336300030
    emit_word(W_0254, f);
    // --- WORD 0255 @ 010377 ---
// GENERATED/FROM-LST puskach.lst:632 N_GEN 0661 КОМАНДА 00 23 0000 МОД ТУСП-1
// GENERATED/FROM-LST puskach.lst:633 N_GEN 0662 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE puskach.be:584 МОДИФИКАЦИЯ ПО ЗАДА
// COMMENT-SOURCE puskach.be:585 АДРЕС ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0230222212400000
    emit_word(W_0255, f);
    // --- WORD 0256 @ 010400 ---
// GENERATED/FROM-LST puskach.lst:634 N_GEN 0663 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST puskach.lst:635 N_GEN 0664 КОМАНДА 00 012 0000 НТЖ Е48П25
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е48П25=002647 +extra 20000
// COMMENT-SOURCE puskach.be:586 М2=АДРЕС ИПЗ
// COMMENT-SOURCE puskach.be:587 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010000000122647
    emit_word(W_0256, f);
    // --- WORD 0257 @ 010401 ---
// GENERATED/FROM-LST puskach.lst:636 N_GEN 0665 КОМАНДА 00 036 0117 СДА 64+15
// GENERATED/FROM-LST puskach.lst:637 N_GEN 0666 КОМАНДА 15 24 00001 УИА 1(М15)
// COMMENT-SOURCE puskach.be:588 СРАВНИТЬ
// COMMENT-SOURCE puskach.be:589 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036011766400001
    emit_word(W_0257, f);
    // --- WORD 0258 @ 010402 ---
// GENERATED/FROM-LST puskach.lst:638 N_GEN 0667 КОМАНДА 07 27 00131 10131 ПЕ
// ОТВЕТ
// GENERATED/FROM-LST puskach.lst:639 N_GEN 0668 КОМАНДА 02 23 00000  МОД   (М2)
// COMMENT-SOURCE puskach.be:590 КОД ОШИБКИ 1
// COMMENT-SOURCE puskach.be:591 ЕСЛИ НЕ СОВПАЛО – ОТВЕТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670013112300000
    emit_word(W_0258, f);
    // --- WORD 0259 @ 010403 ---
// GENERATED/FROM-LST puskach.lst:640 N_GEN 0669 КОМАНДА 16 24 00000 УИА (М16)
// GENERATED/FROM-LST puskach.lst:641 N_GEN 0670 КОМАНДА 07 22 00431 10431 МОДА
// ЧЛИСТ
// COMMENT-SOURCE puskach.be:592 МОДИФИКАЦИЯ
// COMMENT-SOURCE puskach.be:593 М16=АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000036200431
    emit_word(W_0259, f);
    // --- WORD 0260 @ 010404 ---
// GENERATED/FROM-LST puskach.lst:642 N_GEN 0671 КОМАНДА 15 24 00000 УИА (М15)
// GENERATED/FROM-LST puskach.lst:643 N_GEN 0672 КОМАНДА 00 042 0015  СЧИ   М15
// COMMENT-SOURCE puskach.be:594 АДРЕС
// COMMENT-SOURCE puskach.be:595 УСТАНОВИТЬ М15
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6640000000420015
    emit_word(W_0260, f);
    // --- WORD 0261 @ 010405 ---
// GENERATED/FROM-LST puskach.lst:645 N_GEN 0673 КОМАНДА 15 31 0000 ПВ
// ЗАПВЫХ(М15)
// GENERATED/FROM-LST/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no puskach.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067115717
    emit_word(W_0261, f);
    // --- WORD 0262 @ 010406 ---
// GENERATED/FROM-LST puskach.lst:646 N_GEN 0674 КОМАНДА 00 010 0000  СЧ    МГРП
// GENERATED/FROM-LST puskach.lst:647 N_GEN 0675 КОМАНДА 00 011 0000 И ЕСТОП
// GENERATED/FROM-LST/N2 L: +ДИСП70/МГРП=001455 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕСТОП=000136 +extra 10000
// COMMENT-SOURCE puskach.be:596 СЧИТАТЬ
// COMMENT-SOURCE puskach.be:597 ВЫЗОВ ЗАПВЫХ
// COMMENT-SOURCE puskach.be:598 ЗАГРУЗИТЬ МГРП
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010145500110136
    emit_word(W_0262, f);
    // --- WORD 0263 @ 010407 ---
// GENERATED/FROM-LST puskach.lst:648 N_GEN 0676 КОМАНДА 15 24 00005 УИА 5(М15)
// GENERATED/FROM-LST puskach.lst:649 N_GEN 0677 КОМАНДА 07 27 00131 10131 ПЕ
// ОТВЕТ
// COMMENT-SOURCE puskach.be:599 ПРОВЕРИТЬ ОСТАНОВ
// COMMENT-SOURCE puskach.be:600 КОД ОШИБКИ 5
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6640000536700131
    emit_word(W_0263, f);
    // --- WORD 0264 @ 010410 ---
// GENERATED/FROM-LST puskach.lst:650 N_GEN 0678 КОМАНДА 15 24 77774 УИА -4(М15)
// COMMENT-SOURCE puskach.be:601 ЕСЛИ ОСТАНОВ – ОТВЕТ
// COMMENT-SOURCE puskach.be:602 СЧЁТЧИК
// COMMENT-SOURCE puskach.be:605 СС – ЦИКЛ ЧТЕНИЯ ДАННЫХ ИЗ ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6647777402200000
    emit_word(W_0264, f);
    // === SECTION: СС ===
    // --- WORD 0265 @ 010411 ---
// GENERATED/FROM-LST puskach.lst:656 N_GEN 0683 КОМАНДА 00 24 00000  СС     УИА
// GENERATED/FROM-LST puskach.lst:657 N_GEN 0684 КОМАНДА 15 22 00004 МОДА 4(М15)
// COMMENT-SOURCE puskach.be:607 СБРОС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000066200004
    emit_word(W_0265, f);
    // --- WORD 0266 @ 010412 ---
// GENERATED/FROM-LST puskach.lst:658 N_GEN 0685 КОМАНДА 16 010 0000 СЧ (М16)
// GENERATED/FROM-LST puskach.lst:659 N_GEN 0686 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE puskach.be:608 МОДИФИКАЦИЯ
// COMMENT-SOURCE puskach.be:609 ЧТЕНИЕ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7010000002400003
    emit_word(W_0266, f);
    // --- WORD 0267 @ 010413 ---
// GENERATED/FROM-LST puskach.lst:660 N_GEN 0687 КОМАНДА 15 22 00004 МОДА 4(М15)
// GENERATED/FROM-LST puskach.lst:661 N_GEN 0688 КОМАНДА 07 000 0314 10314 ЗП
// БУФ
// COMMENT-SOURCE puskach.be:610 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// COMMENT-SOURCE puskach.be:611 ЗАПИСЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6620000434000314
    emit_word(W_0267, f);
    // --- WORD 0268 @ 010414 ---
// GENERATED/FROM-LST puskach.lst:662 N_GEN 0689 КОМАНДА 07 22 00411 10411 МОДА
// СС
// GENERATED/FROM-LST puskach.lst:663 N_GEN 0690 КОМАНДА 15 37 00000 ЦИКЛ (М15)
// COMMENT-SOURCE puskach.be:612 В БУФ
// COMMENT-SOURCE puskach.be:613 ПОВТОРИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620041167700000
    emit_word(W_0268, f);
    // --- WORD 0269 @ 010415 ---
// GENERATED/FROM-LST puskach.lst:666 N_GEN 0691 КОМАНДА 07 010 0317 10317 СЧ
// БУФ+3
// GENERATED/FROM-LST puskach.lst:667 N_GEN 0692 КОМАНДА 00 015 0000  ИЛИ   П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 50000
// COMMENT-SOURCE puskach.be:614 ЦИКЛ
// COMMENT-SOURCE puskach.be:615 ЗАГРУЗИТЬ БУФ+3
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410031700150546
    emit_word(W_0269, f);
    // --- WORD 0270 @ 010416 ---
// GENERATED/FROM-LST puskach.lst:668 N_GEN 0693 КОМАНДА 07 000 0317 10317 ЗП
// БУФ+3
// GENERATED/FROM-LST puskach.lst:669 N_GEN 0694 КОМАНДА 07 010 0320 10320 СЧ
// БУФ+4
// COMMENT-SOURCE puskach.be:616 УСТАНОВИТЬ БИТЫ
// COMMENT-SOURCE puskach.be:617 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400031734100320
    emit_word(W_0270, f);
    // --- WORD 0271 @ 010417 ---
// GENERATED/FROM-LST puskach.lst:670 N_GEN 0695 КОМАНДА 07 26 00057 10057 ПО С2
// GENERATED/FROM-LST puskach.lst:671 N_GEN 0696 КОМАНДА 00 012 0000 НТЖ ВСЕЕД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// COMMENT-SOURCE puskach.be:618 ЗАГРУЗИТЬ БУФ+4
// COMMENT-SOURCE puskach.be:619 ЕСЛИ 0 – С2
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660005700120163
    emit_word(W_0271, f);
    // --- WORD 0272 @ 010420 ---
// GENERATED/FROM-LST puskach.lst:672 N_GEN 0697 КОМАНДА 07 26 00434 10434 ПО
// ЭЗЛСВ
// GENERATED/FROM-LST puskach.lst:673 N_GEN 0698 КОМАНДА 07 010 0314 10314 СЧ
// БУФ
// COMMENT-SOURCE puskach.be:620 ИНВЕРТИРОВАТЬ
// COMMENT-SOURCE puskach.be:621 ЕСЛИ ВСЕ – ЭЗЛСВ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660043434100314
    emit_word(W_0272, f);
    // --- WORD 0273 @ 010421 ---
// GENERATED/FROM-LST puskach.lst:674 N_GEN 0699 КОМАНДА 00 036 0130 СДА 64+24
// GENERATED/FROM-LST puskach.lst:675 N_GEN 0700 КОМАНДА 07 012 0233 10233 НТЖ
// ШИФ
// COMMENT-SOURCE puskach.be:622 ЗАГРУЗИТЬ БУФ
// COMMENT-SOURCE puskach.be:623 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036013034120233
    emit_word(W_0273, f);
    // --- WORD 0274 @ 010422 ---
// GENERATED/FROM-LST puskach.lst:676 N_GEN 0701 КОМАНДА 00 011 0000 И Е24П1
// GENERATED/FROM-LST puskach.lst:677 N_GEN 0702 КОМАНДА 15 24 00002 УИА 2(М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е24П1=002650 +extra 10000
// COMMENT-SOURCE puskach.be:624 СРАВНИТЬ С ШИФ
// COMMENT-SOURCE puskach.be:625 ВЫДЕЛИТЬ БИТЫ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011265066400002
    emit_word(W_0274, f);
    // --- WORD 0275 @ 010423 ---
// GENERATED/FROM-LST puskach.lst:678 N_GEN 0703 КОМАНДА 07 27 00131 10131 ПЕ
// ОТВЕТ
// GENERATED/FROM-LST puskach.lst:679 N_GEN 0704 КОМАНДА 15 24 0000 УИА
// -МЧПЗ(М15)
// GENERATED/FROM-LST/N2 R: -ДИСП70/МЧПЗ=000056 +extra 00000
// COMMENT-SOURCE puskach.be:626 КОД ОШИБКИ 2
// COMMENT-SOURCE puskach.be:627 НЕ СОВПАЛО – ОТВЕТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670013166477722
    emit_word(W_0275, f);
    // === SECTION: НАН ===
    // --- WORD 0276 @ 010424 ---
// GENERATED/FROM-LST puskach.lst:684 N_GEN 0709 КОМАНДА 15+23 0007 НАН МОД
// ТУСП+МЧПЗ+НПЗ(М15)
// GENERATED/FROM-LST puskach.lst:685 N_GEN 0710 КОМАНДА 16 24 00000 УИА (М16)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
// COMMENT-SOURCE puskach.be:628 СЧЁТЧИК
// COMMENT-SOURCE puskach.be:631 НАН – ЦИКЛ ПОИСКА ПОДЧИНЕННОЙ ЗАДАЧИ
// COMMENT-SOURCE puskach.be:633 АДРЕС ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6630230172400000
    emit_word(W_0276, f);
    // --- WORD 0277 @ 010425 ---
// GENERATED/FROM-LST puskach.lst:686 N_GEN 0711 КОМАНДА 16 010 0000 СЧ
// ШИФРМ(М16)
// GENERATED/FROM-LST puskach.lst:687 N_GEN 0712 КОМАНДА 07 012 0320 10320 НТЖ
// БУФ+4
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШИФРМ=000077 +extra 00000
// COMMENT-SOURCE puskach.be:634 М16=АДРЕС
// COMMENT-SOURCE puskach.be:635 ЗАГРУЗИТЬ ШИФР
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7010007734120320
    emit_word(W_0277, f);
    // --- WORD 0278 @ 010426 ---
// GENERATED/FROM-LST puskach.lst:688 N_GEN 0713 КОМАНДА 07 26 00432 10432 ПО
// ЕСГЛ
// GENERATED/FROM-LST puskach.lst:689 N_GEN 0714 КОМАНДА 07 22 00424 10424 МОДА
// НАН
// COMMENT-SOURCE puskach.be:636 СРАВНИТЬ
// COMMENT-SOURCE puskach.be:637 СОВПАЛО – ЕСГЛ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660043236200424
    emit_word(W_0278, f);
    // --- WORD 0279 @ 010427 ---
// GENERATED/FROM-LST puskach.lst:690 N_GEN 0715 КОМАНДА 15 37 00000 ЦИКЛ (М15)
// GENERATED/FROM-LST puskach.lst:691 N_GEN 0716 КОМАНДА 15 24 00002 УИА 2(М15)
// COMMENT-SOURCE puskach.be:638 ПОВТОРИТЬ
// COMMENT-SOURCE puskach.be:639 ЦИКЛ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6770000066400002
    emit_word(W_0279, f);
    // --- WORD 0280 @ 010430 ---
// GENERATED/FROM-LST puskach.lst:692 N_GEN 0717 КОМАНДА 07 30 00131 10131 ПБ
// ОТВЕТ
// COMMENT-SOURCE puskach.be:640 КОД ОШИБКИ 2
// COMMENT-SOURCE puskach.be:641 ПЕРЕХОД К ОТВЕТ
// COMMENT-SOURCE puskach.be:644 ЧЛИСТ – ВЫДАЧА КОДА "ЧИСТО"
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700013102200000
    emit_word(W_0280, f);
    // === SECTION: ЧЛИСТ ===
    // --- WORD 0281 @ 010431 ---
// GENERATED/FROM-LST puskach.lst:698 N_GEN 0722 КОМАНДА 15 24 00004 ЧЛИСТ УИА
// 4(М15)
// GENERATED/FROM-LST puskach.lst:699 N_GEN 0723 КОМАНДА 07 30 00131 10131 ПБ
// ОТВЕТ
// COMMENT-SOURCE puskach.be:646 КОД 4
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6640000437000131
    emit_word(W_0281, f);
    // === SECTION: ЕСГЛ ===
    // --- WORD 0282 @ 010432 ---
// GENERATED/FROM-LST puskach.lst:704 N_GEN 0728 КОМАНДА 00 010 0103 ЕСГЛ СЧ Е48
// GENERATED/FROM-LST puskach.lst:705 N_GEN 0729 КОМАНДА 07 000 0304 10304 ЗП
// СИН
// COMMENT-SOURCE puskach.be:647 ПЕРЕХОД К ОТВЕТ
// COMMENT-SOURCE puskach.be:650 ЕСГЛ – ПОДКЛЮЧЕНИЕ ПОДЧИНЕННОЙ ЗАДАЧИ
// COMMENT-SOURCE puskach.be:652 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010010334000304
    emit_word(W_0282, f);
    // --- WORD 0283 @ 010433 ---
// GENERATED/FROM-LST puskach.lst:706 N_GEN 0730 КОМАНДА 07 30 00057 10057 ПБ С2
// COMMENT-SOURCE puskach.be:653 В СИН
// COMMENT-SOURCE puskach.be:654 ПЕРЕХОД К С2
// COMMENT-SOURCE puskach.be:657 ЭЗЛСВ – ОБРАБОТКА ЗАПРОСА НА СВЯЗЬ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700005702200000
    emit_word(W_0283, f);
    // === SECTION: ЭЗЛСВ ===
    // --- WORD 0284 @ 010434 ---
// GENERATED/FROM-LST puskach.lst:712 N_GEN 0735 КОМАНДА 00 010 0000 ЭЗЛСВ СЧ
// ПРЕДЕЛ
// GENERATED/FROM-LST puskach.lst:713 N_GEN 0736 КОМАНДА 00 011 0127  И     Е28
// GENERATED/FROM-LST/N2 L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// COMMENT-SOURCE puskach.be:659 ЗАГРУЗИТЬ ПРЕДЕЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010204000110127
    emit_word(W_0284, f);
    // --- WORD 0285 @ 010435 ---
// GENERATED/FROM-LST puskach.lst:714 N_GEN 0737 КОМАНДА 07 26 00443 10443 ПО
// НЕТСВ
// GENERATED/FROM-LST puskach.lst:715 N_GEN 0738 КОМАНДА 00 24 02003 УИА ’2003’
// COMMENT-SOURCE puskach.be:660 ПРОВЕРИТЬ БИТ 28
// COMMENT-SOURCE puskach.be:661 ЕСЛИ 0 – НЕТСВ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660044302402003
    emit_word(W_0285, f);
    // --- WORD 0286 @ 010436 ---
// GENERATED/FROM-LST puskach.lst:716 N_GEN 0739 КОМАНДА 00 002 0101 РЕГ ’101’
// GENERATED/FROM-LST puskach.lst:717 N_GEN 0740 КОМАНДА 07 010 0444 10444 СЧ
// ЗАГРА !МЕСТН. ГП.
// COMMENT-SOURCE puskach.be:662 БЛОКИРОВКА ПРЕРЫВАНИЙ
// COMMENT-SOURCE puskach.be:663 ЗАПРЕТ ПРИПИСКИ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0002010134100444
    emit_word(W_0286, f);
    // --- WORD 0287 @ 010437 ---
// GENERATED/FROM-LST puskach.lst:718 N_GEN 0741 КОМАНДА 00 000 0000 ЗП ПУСГРА
// !К-71
// GENERATED/FROM-LST puskach.lst:719 N_GEN 0742 КОМАНДА 07 010 0445 10445 СЧ
// ЗАГРА1 !ОБЩ ГП
// GENERATED/FROM-LST/N2 L: +ДИСП70/ПУСГРА=003775 +extra 00000
// COMMENT-SOURCE puskach.be:664 ЗАГРУЗИТЬ ЗАГРА
// COMMENT-SOURCE puskach.be:665 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000377534100445
    emit_word(W_0287, f);
    // --- WORD 0288 @ 010440 ---
// GENERATED/FROM-LST puskach.lst:720 N_GEN 0743 КОМАНДА 00 000 0000  ЗП    Э76
// GENERATED/FROM-LST puskach.lst:721 N_GEN 0744 КОМАНДА 07 010 0446 10446 СЧ
// КУСЛСВ
// GENERATED/FROM-LST/N2 L: +ДИСП70/Э76=000576 +extra 00000
// COMMENT-SOURCE puskach.be:666 ЗАГРУЗИТЬ ЗАГРА1
// COMMENT-SOURCE puskach.be:667 СОХРАНИТЬ В Э76
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000057634100446
    emit_word(W_0288, f);
    // --- WORD 0289 @ 010441 ---
// GENERATED/FROM-LST puskach.lst:722 N_GEN 0745 КОМАНДА 00 013 0000 СЛЦ НОММЛ1
// GENERATED/FROM-LST puskach.lst:723 N_GEN 0746 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16)
// GENERATED/FROM-LST/N2 L: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE puskach.be:668 ЗАГРУЗИТЬ КУС
// COMMENT-SOURCE puskach.be:669 ДОБАВИТЬ НОМЕР МЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0013060673105176
    emit_word(W_0289, f);
    // --- WORD 0290 @ 010442 ---
// GENERATED/FROM-LST puskach.lst:724 N_GEN 0747 КОМАНДА 15 24 77777 УИА -1(М15)
// GENERATED/FROM-LST puskach.lst:725 N_GEN 0748 КОМАНДА 07 30 00131 10131 ПБ
// ОТВЕТ
// COMMENT-SOURCE puskach.be:670 ЧТЕНИЕ СВЯЗИ
// COMMENT-SOURCE puskach.be:671 КОД
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6647777737000131
    emit_word(W_0290, f);
    // === SECTION: НЕТСВ ===
    // --- WORD 0291 @ 010443 ---
// GENERATED/FROM-LST puskach.lst:726 N_GEN 0749 КОМАНДА 15 24 10000 НЕТСВ УИА
// ’10000’(М15)
// GENERATED/FROM-LST puskach.lst:727 N_GEN 0750 КОМАНДА 07 30 00131 10131 ПБ
// ОТВЕТ
// COMMENT-SOURCE puskach.be:672 ПЕРЕХОД К ОТВЕТ
// COMMENT-SOURCE puskach.be:673 КОД ОШИБКИ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6641000037000131
    emit_word(W_0291, f);
    // === SECTION: .ДА ===
    // --- WORD 0292 @ 010444 ---
// GENERATED/FROM-LST puskach.lst:734 N_GEN 0755 КОМАНДА 00 010 0000 ЗАГРА СЧ
// Б+1
// GENERATED/FROM-LST puskach.lst:738 N_GEN 0759 КОМАНДА 00 30 0000 ПБ ЗАГЛ7Б
// GENERATED/FROM-LST/N2 L: +ДИСП70/Б=001426 +literal 00001 +extra 00000
// GENERATED/FROM-LST/N2 R: +ВЗУ/ЗАГЛ7Б=007043 +extra 00000
// COMMENT-SOURCE puskach.be:674 ПЕРЕХОД К ОТВЕТ
// COMMENT-SOURCE puskach.be:677 ЗАГРА – ПОДПРОГРАММА ГРАФОПОСТРОИТЕЛЯ
// COMMENT-SOURCE puskach.be:679 ЗАГРУЗИТЬ Б+1
// COMMENT-SOURCE puskach.be:681 УСЛОВНАЯ КОМПИЛЯЦИЯ
// COMMENT-SOURCE puskach.be:682 ШТАТНО – ГРАФУ
// COMMENT-SOURCE puskach.be:684 ИНАЧЕ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010142703007043
    emit_word(W_0292, f);
    // === SECTION: ЗАГРА1 ===
    // --- WORD 0293 @ 010445 ---
// GENERATED/FROM-LST puskach.lst:740 N_GEN 0761 КОМАНДА 00 30 0000 ЗАГРА1 ПБ
// Э77
// GENERATED/FROM-LST/N2 L: +ДИСП70/Э77=000577 +extra 00000
// COMMENT-SOURCE puskach.be:687 К-71 – ЗАГЛ7Б
// COMMENT-SOURCE puskach.be:689 ПЕРЕХОД К Э77
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0300057702200000
    emit_word(W_0293, f);
    // === SECTION: КУСЛСВ ===
    // --- WORD 0294 @ 010446 ---
// GENERATED/FROM-LST puskach.lst:742 N_GEN 0762 КОМАНДА 0000006160 074000
// КУСЛСВ КОНД В’6160074000’
// COMMENT-SOURCE puskach.be:690 КУС ДЛЯ ЧТЕНИЯ СВЯЗИ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000006160074000
    emit_word(W_0294, f);
    // === SECTION: ТЕК ===
    // --- WORD 0295 @ 010447 ---
// GENERATED/FROM-LST puskach.lst:743 N_GEN 0763 КОМАНДА 2240000057 000000 ТЕК
// КОНД В’2240000057000000’ , КОНСТАНТА
// COMMENT-SOURCE puskach.be:691 КОНСТАНТА
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 2240000057000000
    emit_word(W_0295, f);
    // === SECTION: .ОБЩ1 ===
    // --- WORD 0296 @ 010450 ---
// COMMENT-SOURCE puskach.be:722 НА СВС ПОСЛЕ ЭТОГО ИДЕТ
// COMMENT-SOURCE puskach.be:724 ОБРАБОТКА ДОПОЛНИТЕЛЬНЫХ РАЗДЕЛОВ ПАСПОРТА
// COMMENT-SOURCE puskach.be:725 ...
// COMMENT-SOURCE puskach.be:726 ФОРМИРОВАНИЕ ЗАДАЧИ
// COMMENT-SOURCE puskach.be:732 **************ВНЕШ ДЛЯ ШТАТНОЙ РАБОТЫ
// *******************
// COMMENT-SOURCE puskach.be:737 ****************** ВНЕШ ДЛЯ РАБОТЫ К-71
// ******************
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000004200000
    emit_word(W_0296, f);
    fclose(f);
    return 0;
}
