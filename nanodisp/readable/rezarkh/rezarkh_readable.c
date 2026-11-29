// rezarkh_readable.c - editable C source for РЕЗАРХ (batchC).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/rezarkh.lst
// SHA256 LST : 891b73fbcc0d03eec3152b3ed8ed8e1c5b3e68d7684f1addc105d364b7c2857c
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/rezarkh.be
// SHA256 BE  : 9b130aad9c881893da1069d5cc2f785fd5551f467bd9c5784a6eeb2804c9b2d9
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/rezarkh.be.tab
// SHA256 TAB : db661e4f31df5e9b20edfc1fb2827cac55202f364bc0051f89a97343f978d135
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/rezarkh.from_nano.bin
// SHA256 REF : 249fdde2344c7a8a07099040fbb3755fb77ec961f33c17b1b1fb3f5e93686856
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// ДЛИНА ПРОГ=00410 (264 words, 1584 bytes), base 075370(8), src 'rezarkh'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: rezarkh.lst / rezarkh.be; owner/address from rezarkh.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments from the autocode source are tagged [src.be:N] below.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchC-port/rezarkh.readable.c.bin";
static const char *SYM_YACHTOP = "ЯЧТОП"; // owner СОСТАВ; rezarkh.be ВНЕШ
static const char *SYM_I = "И"; // owner ДИСП70; rezarkh.be ВНЕШ
static const char *SYM_SHZNMB = "ШЗНМБ"; // owner ДИСП70; rezarkh.be ВНЕШ
static const char *SYM_YACHI220 = "ЯЧИ220"; // owner СОСТАВ; rezarkh.be ВНЕШ
static const char *SYM_INFSLP = "ИНФСЛП"; // owner ДИСП70; rezarkh.be ВНЕШ
static const char *SYM_ERE = "ЕРЭ"; // owner СОСТАВ; rezarkh.be ВНЕШ
static const char *SYM_EMBF = "ЕМБФ"; // owner СОСТАВ; rezarkh.be ВНЕШ
static const char *SYM_EI220 = "ЕИ220"; // owner СОСТАВ; rezarkh.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; rezarkh.be ВНЕШ
static const char *SYM_ST = "СТ"; // owner ДИСП70; rezarkh.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; rezarkh.be ВНЕШ
static const char *SYM_P2007 = "П2007"; // owner ДИСП70; rezarkh.be ВНЕШ
static const char *SYM_SHG = "ШГ"; // owner ДИСП70; rezarkh.be ВНЕШ
static const char *SYM_E15P11 = "Е15П11"; // owner ДИСП70; rezarkh.be ВНЕШ
static const char *SYM_GUS = "ГУС"; // owner ДИСП70; rezarkh.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; rezarkh.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; rezarkh.be ВНЕШ
static const char *SYM_E48P43 = "Е48П43"; // owner ДИСП70; rezarkh.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; rezarkh.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; rezarkh.be ВНЕШ
static const char *SYM_VREMYA = "ВРЕМЯ"; // owner ДИСП70; rezarkh.be ВНЕШ
static const char *SYM_E48P16 = "Е48П16"; // owner ДИСП70; rezarkh.be ВНЕШ
static const char *SYM_NMBTR = "НМБТР"; // owner ДИСП70; rezarkh.be ВНЕШ
static const char *SYM_TOP = "ТОП"; // owner СОСТАВ; rezarkh.be ВНЕШ
static const char *SYM_PRIP = "ПРИП"; // owner ДИСП70; rezarkh.be ВНЕШ
static const char *SYM_RE1 = "РЭ1"; // owner ДИСП70; rezarkh.be ВНЕШ
static const char *SYM_RE2 = "РЭ2"; // owner ДИСП70; rezarkh.be ВНЕШ
static const char *SYM_RE3 = "РЭ3"; // owner ДИСП70; rezarkh.be ВНЕШ
static const char *SYM_SM = "СМ"; // owner ДИСП70; rezarkh.be ВНЕШ
static const char *SYM_RMR = "РМР"; // owner ДИСП70; rezarkh.be ВНЕШ
static const char *SYM_I15 = "И15"; // owner ДИСП70; rezarkh.be ВНЕШ
static const char *SYM_I17 = "И17"; // owner ДИСП70; rezarkh.be ВНЕШ
static const char *SYM_NZAD = "НЗАД"; // owner ДИСП70; rezarkh.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; rezarkh.be ВНЕШ
static const char *SYM_E37E36 = "Е37Е36"; // owner ДИСП70; rezarkh.be ВНЕШ
static const char *SYM_E48P25 = "Е48П25"; // owner ДИСП70; rezarkh.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner ДИСП70; rezarkh.be ВНЕШ
static const char *SYM_M17777 = "М17777"; // owner ГЕНС1; rezarkh.be ВНЕШ
static const char *SYM_RABREM = "РАБРЭМ"; // owner ГЕНС1; rezarkh.be ВНЕШ
static const char *SYM_KVTVLM = "КВТВЛМ"; // owner ГЕНС1; rezarkh.be ВНЕШ
static const char *SYM_SHMARS = "ШМАРС"; // owner ДИСП70; rezarkh.be ВНЕШ
static const char *SYM_TV206 = "ТВ206"; // owner ДИСП70; rezarkh.be ВНЕШ
static const char *SYM_BPU = "БПУ"; // owner ДИСП70; rezarkh.be ВНЕШ
static const char *SYM_ZANPRP = "ЗАНПРП"; // owner ДИСП70; rezarkh.be ВНЕШ
static const char *SYM_TB13 = "ТБ13"; // owner ДИСП70; rezarkh.be ВНЕШ
static const char *SYM_GASHZAN = "ГАШЗАН"; // owner ДИСП70; rezarkh.be ВНЕШ
static const char *SYM_ZAKHZAN = "ЗАХЗАН"; // owner ДИСП70; rezarkh.be ВНЕШ
static const char *SYM_FIZUR = "ФИЗУР"; // owner ВЗУ; rezarkh.be ВНЕШ
static const char *SYM_ANVO1 = "АНВО1"; // owner ВЗУ; rezarkh.be ВНЕШ
static const char *SYM_ZAPVYKH = "ЗАПВЫХ"; // owner БОЭК1; rezarkh.be ВНЕШ
static const char *SYM_VSHGP = "ВШГП"; // owner ВИСП; rezarkh.be ВНЕШ
static const char *SYM_IZSHGP = "ИЗШГП"; // owner ВИСП; rezarkh.be ВНЕШ
static const char *SYM_PRU12 = "ПРУ12"; // owner ХЛАМ; rezarkh.be ВНЕШ
static const char *SYM_UPRI = "УПРИ"; // owner ХЛАМ; rezarkh.be ВНЕШ
static const char *SYM_AKTOP = "АКТОП"; // owner КИТ; rezarkh.be ВНЕШ
static const char *SYM_KLYUCHAR = "КЛЮЧАР"; // owner КИТ; rezarkh.be ВНЕШ
static const char *SYM_E16P1 = "Е16П1"; // owner ДИСКИ; rezarkh.be ВНЕШ
static const char *TEXT_00 = "9 4^ Т^ _ 0^ :";
// N_GEN 0027 rezarkh.lst:38 OBJECT 0230226200100037 [LST-TESTED]
static const char *TEXT_01 = "_ А ⏨ 2 _ _";
// N_GEN 0035 rezarkh.lst:47 OBJECT 0002002000400000 [LST-PROVED]
static const char *TEXT_02 = "4 6^ 1 + 4 2";
// N_GEN 0037 rezarkh.lst:49 OBJECT 0110300102402002 [LST-TESTED]
static const char *TEXT_03 = "_ И^ _ + 4 3";
// N_GEN 0039 rezarkh.lst:51 OBJECT 0012400002402003 [LST-PROVED]
static const char *TEXT_04 = "_ 4 ,^ 9 4^ (^";
// N_GEN 0043 rezarkh.lst:55 OBJECT 0000221502302222 [LST-TESTED]
static const char *TEXT_05 = "_ 4^ ,^ _ 4 4^";
// N_GEN 0053 rezarkh.lst:65 OBJECT 0010221500002204 [LST-TESTED]
static const char *TEXT_06 = "_ 4 5^ _ 4^ ,^";
// N_GEN 0057 rezarkh.lst:69 OBJECT 0000220500102215 [LST-TESTED]
static const char *TEXT_07 = "+ 4 3 _ 4 6^";
// N_GEN 0063 rezarkh.lst:75 OBJECT 0240200300002206 [LST-TESTED]
static const char *TEXT_08 = "_ 4 ,^ _ 4^ 4^";
// N_GEN 0071 rezarkh.lst:85 OBJECT 0000221500102204 [LST-TESTED]
static const char *TEXT_09 = "_ ÷^ ,^ _ 4 ,^";
// N_GEN 0075 rezarkh.lst:89 OBJECT 0015221500002215 [LST-TESTED]
static const char *TEXT_10 = "_ 4 ,^ 9 _ _";
// N_GEN 0081 rezarkh.lst:95 OBJECT 0000221502200000 [LST-TESTED]
static const char *TEXT_11 = "+ 4 2 _ 8 1";
// N_GEN 0086 rezarkh.lst:101 OBJECT 0240200200004001 [LST-PROVED]
static const char *TEXT_12 = "_ 4 5^ 1 ⏨^ _";
// N_GEN 0111 rezarkh.lst:127 OBJECT 0000220500310000 [LST-TESTED]
static const char *TEXT_13 = "_ 4 4^ 2 _ ,";
// N_GEN 0113 rezarkh.lst:129 OBJECT 0000220400400015 [LST-TESTED]
static const char *TEXT_14 = "_ ]^ 4 + 4 3";
// N_GEN 0121 rezarkh.lst:137 OBJECT 0011400402402003 [LST-PROVED]
static const char *TEXT_15 = "_ 4^ ,^ _ ⏨^ W";
// N_GEN 0129 rezarkh.lst:147 OBJECT 0010221500110113 [LST-TESTED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: rezarkh.lst КОМАНДА/N ГЕН; rezarkh.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 264 // ДЛИНА ПРОГ=00410
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000017_YACHTOP = 15;
// 0000017(8) ЯЧТОП owner СОСТАВ; rezarkh.be ВНЕШ
static const int A_000033_I = 27; // 0000033(8) И owner ДИСП70; rezarkh.be ВНЕШ
static const int A_000051_SHZNMB = 41;
// 0000051(8) ШЗНМБ owner ДИСП70; rezarkh.be ВНЕШ
static const int A_000054_YACHI220 = 44;
// 0000054(8) ЯЧИ220 owner СОСТАВ; rezarkh.be ВНЕШ
static const int A_000103_INFSLP = 67;
// 0000103(8) ИНФСЛП owner ДИСП70; rezarkh.be ВНЕШ
static const int A_000130_ERE = 88;
// 0000130(8) ЕРЭ owner СОСТАВ; rezarkh.be ВНЕШ
static const int A_000133_EMBF = 91;
// 0000133(8) ЕМБФ owner СОСТАВ; rezarkh.be ВНЕШ
static const int A_000157_EI220 = 111;
// 0000157(8) ЕИ220 owner СОСТАВ; rezarkh.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; rezarkh.be ВНЕШ
static const int A_000175_ST = 125;
// 0000175(8) СТ owner ДИСП70; rezarkh.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; rezarkh.be ВНЕШ
static const int A_000433_P2007 = 283;
// 0000433(8) П2007 owner ДИСП70; rezarkh.be ВНЕШ
static const int A_000444_SHG = 292;
// 0000444(8) ШГ owner ДИСП70; rezarkh.be ВНЕШ
static const int A_000464_E15P11 = 308;
// 0000464(8) Е15П11 owner ДИСП70; rezarkh.be ВНЕШ
static const int A_000474_GUS = 316;
// 0000474(8) ГУС owner ДИСП70; rezarkh.be ВНЕШ
static const int A_000513_P3 = 331;
// 0000513(8) П3 owner ДИСП70; rezarkh.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; rezarkh.be ВНЕШ
static const int A_000521_E48P43 = 337;
// 0000521(8) Е48П43 owner ДИСП70; rezarkh.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; rezarkh.be ВНЕШ
static const int A_001163_P7 = 627;
// 0001163(8) П7 owner ДИСП70; rezarkh.be ВНЕШ
static const int A_001345_VREMYA = 741;
// 0001345(8) ВРЕМЯ owner ДИСП70; rezarkh.be ВНЕШ
static const int A_001414_E48P16 = 780;
// 0001414(8) Е48П16 owner ДИСП70; rezarkh.be ВНЕШ
static const int A_001774_NMBTR = 1020;
// 0001774(8) НМБТР owner ДИСП70; rezarkh.be ВНЕШ
static const int A_002000_TOP = 1024;
// 0002000(8) ТОП owner СОСТАВ; rezarkh.be ВНЕШ
static const int A_002033_PRIP = 1051;
// 0002033(8) ПРИП owner ДИСП70; rezarkh.be ВНЕШ
static const int A_002204_RE1 = 1156;
// 0002204(8) РЭ1 owner ДИСП70; rezarkh.be ВНЕШ
static const int A_002205_RE2 = 1157;
// 0002205(8) РЭ2 owner ДИСП70; rezarkh.be ВНЕШ
static const int A_002206_RE3 = 1158;
// 0002206(8) РЭ3 owner ДИСП70; rezarkh.be ВНЕШ
static const int A_002213_SM = 1163;
// 0002213(8) СМ owner ДИСП70; rezarkh.be ВНЕШ
static const int A_002215_RMR = 1165;
// 0002215(8) РМР owner ДИСП70; rezarkh.be ВНЕШ
static const int A_002216_I15 = 1166;
// 0002216(8) И15 owner ДИСП70; rezarkh.be ВНЕШ
static const int A_002220_I17 = 1168;
// 0002220(8) И17 owner ДИСП70; rezarkh.be ВНЕШ
static const int A_002222_NZAD = 1170;
// 0002222(8) НЗАД owner ДИСП70; rezarkh.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; rezarkh.be ВНЕШ
static const int A_002343_E37E36 = 1251;
// 0002343(8) Е37Е36 owner ДИСП70; rezarkh.be ВНЕШ
static const int A_002647_E48P25 = 1447;
// 0002647(8) Е48П25 owner ДИСП70; rezarkh.be ВНЕШ
static const int A_002650_E24P1 = 1448;
// 0002650(8) Е24П1 owner ДИСП70; rezarkh.be ВНЕШ
static const int A_003005_M17777 = 1541;
// 0003005(8) М17777 owner ГЕНС1; rezarkh.be ВНЕШ
static const int A_003032_RABREM = 1562;
// 0003032(8) РАБРЭМ owner ГЕНС1; rezarkh.be ВНЕШ
static const int A_003033_KVTVLM = 1563;
// 0003033(8) КВТВЛМ owner ГЕНС1; rezarkh.be ВНЕШ
static const int A_003361_SHMARS = 1777;
// 0003361(8) ШМАРС owner ДИСП70; rezarkh.be ВНЕШ
static const int A_003553_TV206 = 1899;
// 0003553(8) ТВ206 owner ДИСП70; rezarkh.be ВНЕШ
static const int A_004201_BPU = 2177;
// 0004201(8) БПУ owner ДИСП70; rezarkh.be ВНЕШ
static const int A_004324_ZANPRP = 2260;
// 0004324(8) ЗАНПРП owner ДИСП70; rezarkh.be ВНЕШ
static const int A_004541_TB13 = 2401;
// 0004541(8) ТБ13 owner ДИСП70; rezarkh.be ВНЕШ
static const int A_004607_GASHZAN = 2439;
// 0004607(8) ГАШЗАН owner ДИСП70; rezarkh.be ВНЕШ
static const int A_004623_ZAKHZAN = 2451;
// 0004623(8) ЗАХЗАН owner ДИСП70; rezarkh.be ВНЕШ
static const int A_005203_FIZUR = 2691;
// 0005203(8) ФИЗУР owner ВЗУ; rezarkh.be ВНЕШ
static const int A_005462_ANVO1 = 2866;
// 0005462(8) АНВО1 owner ВЗУ; rezarkh.be ВНЕШ
static const int A_015717_ZAPVYKH = 7119;
// 0015717(8) ЗАПВЫХ owner БОЭК1; rezarkh.be ВНЕШ
static const int A_017762_VSHGP = 8178;
// 0017762(8) ВШГП owner ВИСП; rezarkh.be ВНЕШ
static const int A_017773_IZSHGP = 8187;
// 0017773(8) ИЗШГП owner ВИСП; rezarkh.be ВНЕШ
static const int A_066650_PRU12 = 28072;
// 0066650(8) ПРУ12 owner ХЛАМ; rezarkh.be ВНЕШ
static const int A_066655_UPRI = 28077;
// 0066655(8) УПРИ owner ХЛАМ; rezarkh.be ВНЕШ
static const int A_072355_AKTOP = 29933;
// 0072355(8) АКТОП owner КИТ; rezarkh.be ВНЕШ
static const int A_073001_KLYUCHAR = 30209;
// 0073001(8) КЛЮЧАР owner КИТ; rezarkh.be ВНЕШ
static const int A_073433_E16P1 = 30491;
// 0073433(8) Е16П1 owner ДИСКИ; rezarkh.be ВНЕШ
static const long long W_0000 = 2130421358605;
// N_GEN 0008 rezarkh.lst:19 OBJECT 0037000700420015 [LST-PROVED]
static const long long W_0001 = 19562373135;
// N_GEN 0010 rezarkh.lst:21 OBJECT 0000221600420017 [LST-TESTED] N2 L:
// +ДИСП70/И15=002216 +extra 00000
static const long long W_0002 = 19610501187;
// N_GEN 0012 rezarkh.lst:23 OBJECT 0000222070100103 [LST-TESTED] N2 L:
// +ДИСП70/И17=002220 +extra 00000
static const long long W_0003 = 19511940323;
// N_GEN 0014 rezarkh.lst:25 OBJECT 0000221300112343 [LST-TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0004 = 12622923595843;
// N_GEN 0016 rezarkh.lst:27 OBJECT 0267540070100103 [LST-TESTED] N2 R:
// +ДИСП70/ИНФСЛП=000103 +extra 00000
static const long long W_0005 = 621025448048;
// N_GEN 0018 rezarkh.lst:29 OBJECT 0011023000050160 [LST-TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0006 = 13174222913603;
// N_GEN 0020 rezarkh.lst:31 OBJECT 0277553470100103 [LST-TESTED] N2 R:
// +ДИСП70/ИНФСЛП=000103 +extra 00000
static const long long W_0007 = 345491112003;
// N_GEN 0022 rezarkh.lst:33 OBJECT 0005016070000103 [LST-TESTED] N2 R:
// +ДИСП70/ИНФСЛП=000103 +extra 00000
static const long long W_0008 = 4996993907565;
// N_GEN 0025 rezarkh.lst:36 OBJECT 0110556402775555 [LST-PROVED]
static const long long W_0009 = 10465526710303;
// N_GEN 0027 rezarkh.lst:38 OBJECT 0230226200100037 [LST-TESTED] N2 L:
// +ДИСП70/ТУСП=002223 +literal 00037 +extra 00000
static const long long W_0010 = 636142451565;
// N_GEN 0029 rezarkh.lst:40 OBJECT 0011203502675555 [LST-TESTED] N2 L:
// +ДИСП70/ПРИП=002033 +literal 00002 +extra 10000
static const long long W_0011 = 275427545907200;
// N_GEN 0031 rezarkh.lst:42 OBJECT 7647777102200000 [LST-PROVED]
static const long long W_0012 = 33553156;
// N_GEN 0033 rezarkh.lst:45 OBJECT 0000000177775404 [LST-PROVED]
static const long long W_0013 = 137707520000;
// N_GEN 0035 rezarkh.lst:47 OBJECT 0002002000400000 [LST-PROVED]
static const long long W_0014 = 4973589562370;
// N_GEN 0037 rezarkh.lst:49 OBJECT 0110300102402002 [LST-TESTED] N2 L:
// +КИТ/КЛЮЧАР=073001 +extra 00000
static const long long W_0015 = 721555162115;
// N_GEN 0039 rezarkh.lst:51 OBJECT 0012400002402003 [LST-PROVED]
static const long long W_0016 = 13174608789571;
// N_GEN 0041 rezarkh.lst:53 OBJECT 0277556370100103 [LST-TESTED] N2 R:
// +ДИСП70/ИНФСЛП=000103 +extra 00000
static const long long W_0017 = 19546080402;
// N_GEN 0043 rezarkh.lst:55 OBJECT 0000221502302222 [LST-TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0018 = 274877907696412;
// N_GEN 0045 rezarkh.lst:57 OBJECT 7640000002675434 [LST-PROVED]
static const long long W_0019 = 569301315683;
// N_GEN 0048 rezarkh.lst:60 OBJECT 0010221500130143 [LST-TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0020 = 620103465756;
// N_GEN 0050 rezarkh.lst:62 OBJECT 0011014102775434 [LST-PROVED]
static const long long W_0021 = 569301271684;
// N_GEN 0053 rezarkh.lst:65 OBJECT 0010221500002204 [LST-TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0022 = 2062859407693;
// N_GEN 0055 rezarkh.lst:67 OBJECT 0036011400110515 [LST-TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0023 = 19411272845;
// N_GEN 0057 rezarkh.lst:69 OBJECT 0000220500102215 [LST-TESTED] N2 L:
// +ДИСП70/РЭ2=002205 +extra 00000
static const long long W_0024 = 5065779709069;
// N_GEN 0059 rezarkh.lst:71 OBJECT 0111557000002215 [LST-TESTED] N2 R:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0025 = 11012345464888;
// N_GEN 0061 rezarkh.lst:73 OBJECT 0240200274104070 [LST-PROVED]
static const long long W_0026 = 11012346479750;
// N_GEN 0063 rezarkh.lst:75 OBJECT 0240200300002206 [LST-TESTED] N2 R:
// +ДИСП70/РЭ3=002206 +extra 00000
static const long long W_0027 = 2062758744397;
// N_GEN 0065 rezarkh.lst:77 OBJECT 0036010600110515 [LST-TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0028 = 431728884572;
// N_GEN 0067 rezarkh.lst:81 OBJECT 0006220502775534 [LST-TESTED] N2 L:
// +ДИСП70/РЭ2=002205 +extra 60000
static const long long W_0029 = 2062574212237;
// N_GEN 0069 rezarkh.lst:83 OBJECT 0036007300152215 [LST-TESTED] N2 R:
// +ДИСП70/РМР=002215 +extra 50000
static const long long W_0030 = 19545490564;
// N_GEN 0071 rezarkh.lst:85 OBJECT 0000221500102204 [LST-TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0031 = 5546832945236;
// N_GEN 0073 rezarkh.lst:87 OBJECT 0120557100360124 [LST-PROVED]
static const long long W_0032 = 912898655373;
// N_GEN 0075 rezarkh.lst:89 OBJECT 0015221500002215 [LST-TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 50000
static const long long W_0033 = 569183952948;
// N_GEN 0077 rezarkh.lst:91 OBJECT 0010220600360064 [LST-TESTED] N2 L:
// +ДИСП70/РЭ3=002206 +extra 00000
static const long long W_0034 = 5065813316749;
// N_GEN 0079 rezarkh.lst:93 OBJECT 0111557200152215 [LST-TESTED] N2 R:
// +ДИСП70/РМР=002215 +extra 50000
static const long long W_0035 = 19546046464;
// N_GEN 0081 rezarkh.lst:95 OBJECT 0000221502200000 [LST-TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0036 = 569301393442;
// N_GEN 0084 rezarkh.lst:99 OBJECT 0010221500360042 [LST-TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0037 = 11012329703425;
// N_GEN 0086 rezarkh.lst:101 OBJECT 0240200200004001 [LST-PROVED]
static const long long W_0038 = 274362610089984;
// N_GEN 0089 rezarkh.lst:104 OBJECT 7630400572400000 [LST-PROVED]
static const long long W_0039 = 262213590417408;
// N_GEN 0091 rezarkh.lst:106 OBJECT 7347553372300000 [LST-PROVED]
static const long long W_0040 = 240243288472411;
// N_GEN 0093 rezarkh.lst:108 OBJECT 6647777767475533 [LST-PROVED]
static const long long W_0041 = 257835494080512;
// N_GEN 0095 rezarkh.lst:110 OBJECT 7250000102200000 [LST-PROVED]
static const long long W_0042 = 246840360478721;
// N_GEN 0097 rezarkh.lst:113 OBJECT 7010000000124001 [LST-PROVED]
static const long long W_0043 = 652886113062;
// N_GEN 0099 rezarkh.lst:115 OBJECT 0011400302675446 [LST-PROVED]
static const long long W_0044 = 257835524620286;
// N_GEN 0101 rezarkh.lst:117 OBJECT 7250000266577776 [LST-PROVED]
static const long long W_0045 = 245170189400923;
// N_GEN 0103 rezarkh.lst:119 OBJECT 6757544203075533 [LST-PROVED]
static const long long W_0046 = 246840360476672;
// N_GEN 0107 rezarkh.lst:123 OBJECT 7010000000120000 [LST-PROVED]
static const long long W_0047 = 246840377869315;
// N_GEN 0109 rezarkh.lst:125 OBJECT 7010000102402003 [LST-PROVED]
static const long long W_0048 = 19411341312;
// N_GEN 0111 rezarkh.lst:127 OBJECT 0000220500310000 [LST-TESTED] N2 L:
// +ДИСП70/РЭ2=002205 +extra 00000
static const long long W_0049 = 19394592781;
// N_GEN 0113 rezarkh.lst:129 OBJECT 0000220400400015 [LST-TESTED] N2 L:
// +ДИСП70/РЭ1=002204 +extra 00000
static const long long W_0050 = 2062976848499;
// N_GEN 0115 rezarkh.lst:131 OBJECT 0036012300111163 [LST-TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0051 = 13174225634306;
// N_GEN 0117 rezarkh.lst:133 OBJECT 0277553502402002 [LST-PROVED]
static const long long W_0052 = 256735965118464;
// N_GEN 0119 rezarkh.lst:135 OBJECT 7230000000100000 [LST-PROVED]
static const long long W_0053 = 652902794243;
// N_GEN 0121 rezarkh.lst:137 OBJECT 0011400402402003 [LST-PROVED]
static const long long W_0054 = 12623714223857;
// N_GEN 0123 rezarkh.lst:139 OBJECT 0267546000103361 [LST-TESTED] N2 R:
// +ДИСП70/ШМАРС=003361 +extra 00000
static const long long W_0055 = 264502374005597;
// N_GEN 0125 rezarkh.lst:141 OBJECT 7411010202675535 [LST-PROVED]
static const long long W_0056 = 569301307467;
// N_GEN 0129 rezarkh.lst:147 OBJECT 0010221500110113 [LST-TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0057 = 12623764553801;
// N_GEN 0131 rezarkh.lst:149 OBJECT 0267546300100111 [LST-PROVED]
static const long long W_0058 = 13723310292992;
// N_GEN 0133 rezarkh.lst:151 OBJECT 0307546502200000 [LST-PROVED]
static const long long W_0059 = 569150312523;
// N_GEN 0135 rezarkh.lst:154 OBJECT 0010220400110113 [LST-TESTED] N2 L:
// +ДИСП70/РЭ1=002204 +extra 00000
static const long long W_0060 = 12624485974090;
// N_GEN 0137 rezarkh.lst:156 OBJECT 0267553600100112 [LST-PROVED]
static const long long W_0061 = 637870504799;
// N_GEN 0140 rezarkh.lst:159 OBJECT 0011220402675537 [LST-TESTED] N2 L:
// +ДИСП70/РЭ1=002204 +extra 10000
static const long long W_0062 = 569301307544;
// N_GEN 0143 rezarkh.lst:162 OBJECT 0010221500110230 [LST-TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0063 = 19428050053;
// N_GEN 0145 rezarkh.lst:164 OBJECT 0000220600102205 [LST-TESTED] N2 L:
// +ДИСП70/РЭ3=002206 +extra 00000
static const long long W_0064 = 620120243003;
// N_GEN 0147 rezarkh.lst:166 OBJECT 0011014202775473 [LST-PROVED]
static const long long W_0065 = 569167353627;
// N_GEN 0149 rezarkh.lst:168 OBJECT 0010220501113433 [LST-TESTED] N2 L:
// +ДИСП70/РЭ2=002205 +extra 00000
static const long long W_0066 = 775343078205;
// N_GEN 0151 rezarkh.lst:170 OBJECT 0013220603075475 [LST-TESTED] N2 L:
// +ДИСП70/РЭ3=002206 +extra 30000
static const long long W_0067 = 569167353627;
// N_GEN 0154 rezarkh.lst:173 OBJECT 0010220501113433 [LST-TESTED] N2 L:
// +ДИСП70/РЭ2=002205 +extra 00000
static const long long W_0068 = 431745661788;
// N_GEN 0156 rezarkh.lst:175 OBJECT 0006220602775534 [LST-TESTED] N2 L:
// +ДИСП70/РЭ3=002206 +extra 60000
static const long long W_0069 = 19395118082;
// N_GEN 0159 rezarkh.lst:178 OBJECT 0000220402402002 [LST-TESTED] N2 L:
// +ДИСП70/РЭ1=002204 +extra 00000
static const long long W_0070 = 34390179841;
// N_GEN 0161 rezarkh.lst:180 OBJECT 0000400164100001 [LST-PROVED]
static const long long W_0071 = 790321168385;
// N_GEN 0164 rezarkh.lst:183 OBJECT 0013400264000001 [LST-PROVED]
static const long long W_0072 = 652918941697;
// N_GEN 0166 rezarkh.lst:185 OBJECT 0011400500064001 [LST-PROVED]
static const long long W_0073 = 12624453043203;
// N_GEN 0168 rezarkh.lst:187 OBJECT 0267553402402003 [LST-PROVED]
static const long long W_0074 = 569301307467;
// N_GEN 0171 rezarkh.lst:190 OBJECT 0010221500110113 [LST-TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0075 = 13173956576679;
// N_GEN 0173 rezarkh.lst:192 OBJECT 0277551500102647 [LST-TESTED] N2 R:
// +ДИСП70/Е48П25=002647 +extra 00000
static const long long W_0076 = 11012345468933;
// N_GEN 0175 rezarkh.lst:194 OBJECT 0240200274114005 [LST-PROVED]
static const long long W_0077 = 228698469565443;
// N_GEN 0177 rezarkh.lst:196 OBJECT 6400000302402003 [LST-PROVED]
static const long long W_0078 = 562187769256;
// N_GEN 0179 rezarkh.lst:198 OBJECT 0010134500112650 [LST-TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0079 = 11012343386115;
// N_GEN 0181 rezarkh.lst:200 OBJECT 0240200264150003 [LST-PROVED]
static const long long W_0080 = 228698482573314;
// N_GEN 0183 rezarkh.lst:202 OBJECT 6400000364100002 [LST-PROVED]
static const long long W_0081 = 652918937601;
// N_GEN 0185 rezarkh.lst:204 OBJECT 0011400500054001 [LST-PROVED]
static const long long W_0082 = 12624214392834;
// N_GEN 0187 rezarkh.lst:206 OBJECT 0267551564100002 [LST-PROVED]
static const long long W_0083 = 721571321861;
// N_GEN 0189 rezarkh.lst:208 OBJECT 0012400100114005 [LST-PROVED]
static const long long W_0084 = 229385660530690;
// N_GEN 0191 rezarkh.lst:212 OBJECT 6412000264000002 [LST-PROVED]
static const long long W_0085 = 240243373113368;
// N_GEN 0195 rezarkh.lst:216 OBJECT 6650000472400030 [LST-PROVED]
static const long long W_0086 = 9895621229408;
// N_GEN 0198 rezarkh.lst:220 OBJECT 0220000077175540 [LST-PROVED]
static const long long W_0087 = 19428053350;
// N_GEN 0199 rezarkh.lst:221 OBJECT 0000220600110546 [LST-TESTED] N2 L:
// +ДИСП70/РЭ3=002206 +extra 00000
static const long long W_0088 = 13174040230752;
// N_GEN 0201 rezarkh.lst:223 OBJECT 0277552177175540 [LST-PROVED]
static const long long W_0089 = 431712107347;
// N_GEN 0203 rezarkh.lst:225 OBJECT 0006220402775523 [LST-TESTED] N2 L:
// +ДИСП70/РЭ1=002204 +extra 60000
static const long long W_0090 = 19395279694;
// N_GEN 0205 rezarkh.lst:227 OBJECT 0000220403075516 [LST-TESTED] N2 L:
// +ДИСП70/РЭ1=002204 +extra 00000
static const long long W_0091 = 569183952968;
// N_GEN 0208 rezarkh.lst:230 OBJECT 0010220600360110 [LST-TESTED] N2 L:
// +ДИСП70/РЭ3=002206 +extra 00000
static const long long W_0092 = 775308828704;
// N_GEN 0210 rezarkh.lst:232 OBJECT 0013220400360040 [LST-TESTED] N2 L:
// +ДИСП70/РЭ1=002204 +extra 30000
static const long long W_0093 = 5615501968516;
// N_GEN 0212 rezarkh.lst:234 OBJECT 0121556600002204 [LST-TESTED] N2 R:
// +ДИСП70/РЭ1=002204 +extra 00000
static const long long W_0094 = 569301572471;
// N_GEN 0214 rezarkh.lst:236 OBJECT 0010221501115567 [LST-TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0095 = 912747660420;
// N_GEN 0216 rezarkh.lst:238 OBJECT 0015220400002204 [LST-TESTED] N2 L:
// +ДИСП70/РЭ1=002204 +extra 50000
static const long long W_0096 = 569167090001;
// N_GEN 0218 rezarkh.lst:240 OBJECT 0010220500110521 [LST-TESTED] N2 L:
// +ДИСП70/РЭ2=002205 +extra 00000
static const long long W_0097 = 2063161414788;
// N_GEN 0220 rezarkh.lst:242 OBJECT 0036013600152204 [LST-TESTED] N2 R:
// +ДИСП70/РЭ1=002204 +extra 50000
static const long long W_0098 = 13724132376576;
// N_GEN 0222 rezarkh.lst:244 OBJECT 0307554602200000 [LST-PROVED]
static const long long W_0099 = 274878377524082;
// N_GEN 0225 rezarkh.lst:248 OBJECT 7640003403075562 [LST-PROVED]
static const long long W_0100 = 274878478187378;
// N_GEN 0229 rezarkh.lst:252 OBJECT 7640004203075562 [LST-PROVED]
static const long long W_0101 = 274878696291186;
// N_GEN 0233 rezarkh.lst:256 OBJECT 7640005703075562 [LST-PROVED]
static const long long W_0102 = 274878746622834;
// N_GEN 0237 rezarkh.lst:260 OBJECT 7640006203075562 [LST-PROVED]
static const long long W_0103 = 274878729845618;
// N_GEN 0241 rezarkh.lst:264 OBJECT 7640006103075562 [LST-PROVED]
static const long long W_0104 = 11012343365632;
// N_GEN 0245 rezarkh.lst:268 OBJECT 0240200264100000 [LST-PROVED]
static const long long W_0105 = 11012361281600;
// N_GEN 0247 rezarkh.lst:270 OBJECT 0240200370360100 [LST-PROVED]
static const long long W_0106 = 642784100328;
// N_GEN 0249 rezarkh.lst:272 OBJECT 0011265072577750 [LST-TESTED] N2 L:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0107 = 273778410913792;
// N_GEN 0251 rezarkh.lst:276 OBJECT 7620000073400000 [LST-PROVED]
static const long long W_0108 = 240243322781720;
// N_GEN 0253 rezarkh.lst:278 OBJECT 6650000172400030 [LST-PROVED]
static const long long W_0109 = 277076930789376;
// N_GEN 0255 rezarkh.lst:280 OBJECT 7700000002200000 [LST-PROVED]
static const long long W_0110 = 10450677399552;
// N_GEN 0258 rezarkh.lst:284 OBJECT 0230047472400000 [LST-TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0111 = 246291728729230;
// N_GEN 0260 rezarkh.lst:286 OBJECT 7000010300102216 [LST-TESTED] N2 L:
// +ДИСП70/ИНФСЛП=000103 +extra 00000
static const long long W_0112 = 2199241393296;
// N_GEN 0262 rezarkh.lst:288 OBJECT 0040001500102220 [LST-TESTED] N2 R:
// +ДИСП70/И17=002220 +extra 00000
static const long long W_0113 = 2199289626691;
// N_GEN 0264 rezarkh.lst:290 OBJECT 0040001770100103 [LST-TESTED] N2 R:
// +ДИСП70/ИНФСЛП=000103 +extra 00000
static const long long W_0114 = 639464311602;
// N_GEN 0266 rezarkh.lst:292 OBJECT 0011234302605462 [LST-TESTED] N2 L:
// +ДИСП70/Е37Е36=002343 +extra 10000
static const long long W_0115 = 246841484554352;
// N_GEN 0268 rezarkh.lst:294 OBJECT 7010010300130160 [LST-TESTED] N2 L:
// +ДИСП70/ИНФСЛП=000103 +extra 00000
static const long long W_0116 = 246291729484594;
// N_GEN 0270 rezarkh.lst:296 OBJECT 7000010303005462 [LST-TESTED] N2 L:
// +ДИСП70/ИНФСЛП=000103 +extra 00000
static const long long W_0117 = 240221695393819;
// N_GEN 0275 rezarkh.lst:301 OBJECT 6647537064440033 [LST-PROVED]
static const long long W_0118 = 554503897111;
// N_GEN 0277 rezarkh.lst:303 OBJECT 0010043300400027 [LST-TESTED] N2 L:
// +ДИСП70/П2007=000433 +extra 00000
static const long long W_0119 = 10464989839426;
// N_GEN 0279 rezarkh.lst:305 OBJECT 0230222200100102 [LST-TESTED] N2 L:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0120 = 5340607548277;
// N_GEN 0281 rezarkh.lst:307 OBJECT 0115556501005565 [LST-PROVED]
static const long long W_0121 = 13724702801920;
// N_GEN 0283 rezarkh.lst:309 OBJECT 0307561002200000 [LST-PROVED]
static const long long W_0122 = 11012347266923;
// N_GEN 0287 rezarkh.lst:314 OBJECT 0240200303003553 [LST-TESTED] N2 R:
// +ДИСП70/ТВ206=003553 +extra 00000
static const long long W_0123 = 257320081424509;
// N_GEN 0291 rezarkh.lst:318 OBJECT 7240400003000175 [LST-TESTED] N2 R:
// +ДИСП70/СТ=000175 +extra 00000
static const long long W_0124 = 0;
// N_GEN 0296 rezarkh.lst:322 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0125 = 0;
// N_GEN 0297 rezarkh.lst:323 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0126 = 16492674420735;
// N_GEN 0298 rezarkh.lst:324 OBJECT 0360000000007777 [LST-PROVED]
static const long long W_0127 = 141836999720960;
// N_GEN 0299 rezarkh.lst:325 OBJECT 4017777777000000 [LST-PROVED]
static const long long W_0128 = 281474708275231;
// N_GEN 0300 rezarkh.lst:326 OBJECT 7777776000000037 [LST-PROVED]
static const long long W_0129 = 50331840;
// N_GEN 0301 rezarkh.lst:327 OBJECT 0000000300000300 [LST-PROVED]
static const long long W_0130 = 258048;
// N_GEN 0302 rezarkh.lst:328 OBJECT 0000000000770000 [LST-PROVED]
static const long long W_0131 = 257285721489408;
// N_GEN 0308 rezarkh.lst:334 OBJECT 7240000002200000 [LST-PROVED]
static const long long W_0132 = 2336697091213;
// N_GEN 0316 rezarkh.lst:345 OBJECT 0042001600002215 [LST-TESTED] N2 R:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0133 = 2336713868432;
// N_GEN 0318 rezarkh.lst:347 OBJECT 0042001700002220 [LST-TESTED] N2 R:
// +ДИСП70/И17=002220 +extra 00000
static const long long W_0134 = 2336680313998;
// N_GEN 0320 rezarkh.lst:349 OBJECT 0042001500002216 [LST-TESTED] N2 R:
// +ДИСП70/И15=002216 +extra 00000
static const long long W_0135 = 2474287177754;
// N_GEN 0322 rezarkh.lst:351 OBJECT 0044002700420032 [LST-PROVED]
static const long long W_0136 = 2199476863292;
// N_GEN 0324 rezarkh.lst:353 OBJECT 0040003302300474 [LST-TESTED] N2 R:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0137 = 550359831308;
// N_GEN 0327 rezarkh.lst:356 OBJECT 0010004400111414 [LST-TESTED] N2 R:
// +ДИСП70/Е48П16=001414 +extra 10000
static const long long W_0138 = 912899277116;
// N_GEN 0329 rezarkh.lst:358 OBJECT 0015221502300474 [LST-TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 50000
static const long long W_0139 = 604603538;
// N_GEN 0331 rezarkh.lst:360 OBJECT 0000004402302222 [LST-TESTED] N2 R:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0140 = 550863428520;
// N_GEN 0334 rezarkh.lst:363 OBJECT 0010010201155650 [LST-PROVED]
static const long long W_0141 = 4448110021536;
// N_GEN 0336 rezarkh.lst:365 OBJECT 0100565001105640 [LST-PROVED]
static const long long W_0142 = 13174946431064;
// N_GEN 0339 rezarkh.lst:368 OBJECT 0277561000100130 [LST-TESTED] N2 R:
// +СОСТАВ/ЕРЭ=000130 +extra 00000
static const long long W_0143 = 898252144932;
// N_GEN 0341 rezarkh.lst:370 OBJECT 0015044400000444 [LST-TESTED] N2 L:
// +ДИСП70/ШГ=000444 +extra 50000
static const long long W_0144 = 10464989839426;
// N_GEN 0345 rezarkh.lst:374 OBJECT 0230222200100102 [LST-TESTED] N2 L:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0145 = 239730059649019;
// N_GEN 0347 rezarkh.lst:376 OBJECT 6640420103017773 [LST-TESTED] N2 L:
// +ДИСП70/БПУ=004201 +extra 00000
static const long long W_0146 = 0;
// N_GEN 0363 rezarkh.lst:419 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0147 = 15393162788864;
// N_GEN 0364 rezarkh.lst:420 OBJECT 0340000000000000 [LST-PROVED]
static const long long W_0148 = 0;
// N_GEN 0365 rezarkh.lst:421 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0149 = 31660;
// N_GEN 0366 rezarkh.lst:422 OBJECT 0000000000075654 [LST-PROVED]
static const long long W_0150 = 0;
// N_GEN 0367 rezarkh.lst:423 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0151 = 33914887;
// N_GEN 0368 rezarkh.lst:424 OBJECT 0000000201300007 [LST-PROVED]
static const long long W_0152 = 0;
// N_GEN 0369 rezarkh.lst:425 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0153 = 0;
// N_GEN 0370 rezarkh.lst:426 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0154 = 0;
// N_GEN 0371 rezarkh.lst:427 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0155 = 0;
// N_GEN 0372 rezarkh.lst:428 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0156 = 0;
// N_GEN 0373 rezarkh.lst:429 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0157 = 0;
// N_GEN 0374 rezarkh.lst:430 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0158 = 0;
// N_GEN 0375 rezarkh.lst:431 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0159 = 0;
// N_GEN 0376 rezarkh.lst:432 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0160 = 0;
// N_GEN 0377 rezarkh.lst:433 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0161 = 0;
// N_GEN 0378 rezarkh.lst:434 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0162 = 0;
// N_GEN 0379 rezarkh.lst:435 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0163 = 0;
// N_GEN 0380 rezarkh.lst:436 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0164 = 0;
// N_GEN 0381 rezarkh.lst:437 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0165 = 0;
// N_GEN 0382 rezarkh.lst:438 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0166 = 0;
// N_GEN 0383 rezarkh.lst:439 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0167 = 0;
// N_GEN 0384 rezarkh.lst:440 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0168 = 0;
// N_GEN 0385 rezarkh.lst:441 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0169 = 140737488355328;
// N_GEN 0386 rezarkh.lst:442 OBJECT 4000000000000000 [LST-PROVED]
static const long long W_0170 = 2336666681344;
// N_GEN 0388 rezarkh.lst:444 OBJECT 0042001414000000 [LST-PROVED]
static const long long W_0171 = 4997915910211;
// N_GEN 0391 rezarkh.lst:447 OBJECT 0110565300120103 [LST-PROVED]
static const long long W_0172 = 11012349669409;
// N_GEN 0393 rezarkh.lst:449 OBJECT 0240200314130041 [LST-PROVED]
static const long long W_0173 = 52777111814211;
// N_GEN 0395 rezarkh.lst:451 OBJECT 1400004100100103 [LST-PROVED]
static const long long W_0174 = 4448174373804;
// N_GEN 0397 rezarkh.lst:453 OBJECT 0100565366475654 [LST-PROVED]
static const long long W_0175 = 18143049949170;
// N_GEN 0399 rezarkh.lst:455 OBJECT 0410010203017762 [LST-TESTED] N2 R:
// +ВИСП/ВШГП=017762 +extra 00000
static const long long W_0176 = 0;
// N_GEN 0401 rezarkh.lst:457 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0177 = 0;
// N_GEN 0402 rezarkh.lst:458 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0178 = 0;
// N_GEN rezarkh.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0179 = 140737488355328;
// N_GEN 0404 rezarkh.lst:460 OBJECT 4000000000000000 [LST-PROVED]
static const long long W_0180 = 11012346776488;
// N_GEN 0407 rezarkh.lst:463 OBJECT 0240200301105650 [LST-PROVED]
static const long long W_0181 = 12625945636864;
// N_GEN 0409 rezarkh.lst:465 OBJECT 0267566500230000 [LST-PROVED]
static const long long W_0182 = 2199040330664;
// N_GEN 0411 rezarkh.lst:467 OBJECT 0040000101105650 [LST-PROVED]
static const long long W_0183 = 18280488373160;
// N_GEN 0413 rezarkh.lst:471 OBJECT 0412010201005650 [LST-PROVED]
static const long long W_0184 = 20066353318100;
// N_GEN 0415 rezarkh.lst:473 OBJECT 0444001767104324 [LST-TESTED] N2 R:
// +ДИСП70/ЗАНПРП=004324 +extra 00000
static const long long W_0185 = 10995167691922;
// N_GEN 0417 rezarkh.lst:475 OBJECT 0240000304102222 [LST-TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0186 = 2199076765696;
// N_GEN 0419 rezarkh.lst:477 OBJECT 0040000314100000 [LST-PROVED]
static const long long W_0187 = 63222523394996;
// N_GEN 0421 rezarkh.lst:479 OBJECT 1630004403075664 [LST-PROVED]
static const long long W_0188 = 2063447391159;
// N_GEN 0425 rezarkh.lst:483 OBJECT 0036015703075667 [LST-PROVED]
static const long long W_0189 = 4447990873004;
// N_GEN 0435 rezarkh.lst:493 OBJECT 0100564072475654 [LST-PROVED]
static const long long W_0190 = 13234422218752;
// N_GEN 0437 rezarkh.lst:495 OBJECT 0300454102200000 [LST-TESTED] N2 L:
// +ДИСП70/ТБ13=004541 +extra 00000
static const long long W_0191 = 2199143874587;
// N_GEN 0456 rezarkh.lst:515 OBJECT 0040000714100033 [LST-TESTED] N2 R:
// +ДИСП70/И=000033 +extra 00000
static const long long W_0192 = 2063010402426;
// N_GEN 0458 rezarkh.lst:517 OBJECT 0036012500110172 [LST-TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0193 = 2199187488769;
// N_GEN 0460 rezarkh.lst:519 OBJECT 0040001162400001 [LST-PROVED]
static const long long W_0194 = 12625629970476;
// N_GEN 0462 rezarkh.lst:521 OBJECT 0267564214100054 [LST-TESTED] N2 R:
// +СОСТАВ/ЯЧИ220=000054 +extra 00000
static const long long W_0195 = 620350799874;
// N_GEN 0464 rezarkh.lst:523 OBJECT 0011015762400002 [LST-TESTED] N2 L:
// +СОСТАВ/ЕИ220=000157 +extra 10000
static const long long W_0196 = 12625641110434;
// N_GEN 0466 rezarkh.lst:525 OBJECT 0267564266475642 [LST-PROVED]
static const long long W_0197 = 2336694770639;
// N_GEN 0468 rezarkh.lst:527 OBJECT 0042001567115717 [LST-TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0198 = 222101402320896;
// N_GEN 0470 rezarkh.lst:529 OBJECT 6240000314100000 [LST-PROVED]
static const long long W_0199 = 2062691635508;
// N_GEN 0472 rezarkh.lst:531 OBJECT 0036010200110464 [LST-TESTED] N2 R:
// +ДИСП70/Е15П11=000464 +extra 10000
static const long long W_0200 = 2199091020800;
// N_GEN 0474 rezarkh.lst:533 OBJECT 0040000402402000 [LST-PROVED]
static const long long W_0201 = 70918836192259;
// N_GEN 0476 rezarkh.lst:537 OBJECT 2010002402402003 [LST-PROVED]
static const long long W_0202 = 2336529440842;
// N_GEN 0478 rezarkh.lst:539 OBJECT 0042000400360112 [LST-PROVED]
static const long long W_0203 = 4448143319373;
// N_GEN 0480 rezarkh.lst:541 OBJECT 0100565200120515 [LST-TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0204 = 2199093542944;
// N_GEN 0482 rezarkh.lst:543 OBJECT 0040000414100040 [LST-PROVED]
static const long long W_0205 = 71263224594464;
// N_GEN 0485 rezarkh.lst:546 OBJECT 2015010314000040 [LST-PROVED]
static const long long W_0206 = 4997899129163;
// N_GEN 0488 rezarkh.lst:549 OBJECT 0110565200110513 [LST-TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0207 = 2199241657258;
// N_GEN 0490 rezarkh.lst:551 OBJECT 0040001501105652 [LST-PROVED]
static const long long W_0208 = 2062691639923;
// N_GEN 0492 rezarkh.lst:553 OBJECT 0036010200121163 [LST-TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0209 = 2199261433870;
// N_GEN 0494 rezarkh.lst:555 OBJECT 0040001614450016 [LST-PROVED]
static const long long W_0210 = 246840776786971;
// N_GEN 0496 rezarkh.lst:557 OBJECT 7010003064202033 [LST-TESTED] N2 R:
// +ДИСП70/ПРИП=002033 +extra 00000
static const long long W_0211 = 2062691863466;
// N_GEN 0498 rezarkh.lst:559 OBJECT 0036010201005652 [LST-PROVED]
static const long long W_0212 = 9895613885869;
// N_GEN 0501 rezarkh.lst:563 OBJECT 0220000043166655 [LST-TESTED] N2 R:
// +ХЛАМ/УПРИ=066655 +extra 00000
static const long long W_0213 = 551615760787;
// N_GEN 0502 rezarkh.lst:564 OBJECT 0010015667104623 [LST-TESTED] N2 R:
// +ДИСП70/ЗАХЗАН=004623 +extra 00000
static const long long W_0214 = 53326313984152;
// N_GEN 0504 rezarkh.lst:566 OBJECT 1410000000110230 [LST-TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0215 = 2062323154946;
// N_GEN 0506 rezarkh.lst:568 OBJECT 0036005402400002 [LST-TESTED] N2 L:
// +literal 00100 -СОСТАВ/ТБДТР=000024 +extra 60000
static const long long W_0216 = 26206666755;
// N_GEN 0508 rezarkh.lst:570 OBJECT 0000303202400003 [LST-TESTED] N2 L:
// +ГЕНС1/РАБРЭМ=003032 +extra 00000
static const long long W_0217 = 168794664239160;
// N_GEN 0510 rezarkh.lst:572 OBJECT 4630222200100070 [LST-TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0218 = 2062927134722;
// N_GEN 0512 rezarkh.lst:574 OBJECT 0036012002400002 [LST-PROVED]
static const long long W_0219 = 644329733080;
// N_GEN 0515 rezarkh.lst:577 OBJECT 0011300502675730 [LST-TESTED] N2 L:
// +ГЕНС1/М17777=003005 +extra 10000
static const long long W_0220 = 2199201547263;
// N_GEN 0517 rezarkh.lst:579 OBJECT 0040001250101777 [LST-TESTED] N2 R:
// +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
static const long long W_0221 = 713400817179;
// N_GEN 0519 rezarkh.lst:581 OBJECT 0012303200113033 [LST-TESTED] N2 L:
// +ГЕНС1/РАБРЭМ=003032 +extra 20000
static const long long W_0222 = 12626593612799;
// N_GEN 0521 rezarkh.lst:583 OBJECT 0267573350101777 [LST-TESTED] N2 R:
// +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
static const long long W_0223 = 13725961093120;
// N_GEN 0523 rezarkh.lst:585 OBJECT 0307572302200000 [LST-PROVED]
static const long long W_0224 = 222101416574979;
// N_GEN 0526 rezarkh.lst:589 OBJECT 6240000402400003 [LST-PROVED]
static const long long W_0225 = 551615626231;
// N_GEN 0528 rezarkh.lst:591 OBJECT 0010015666475767 [LST-PROVED]
static const long long W_0226 = 13235059752960;
// N_GEN 0530 rezarkh.lst:593 OBJECT 0300460702200000 [LST-TESTED] N2 L:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0227 = 10995177242638;
// N_GEN 0533 rezarkh.lst:597 OBJECT 0240000350440016 [LST-PROVED]
static const long long W_0228 = 551615760775;
// N_GEN 0535 rezarkh.lst:601 OBJECT 0010015667104607 [LST-TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0229 = 258385215889418;
// N_GEN 0537 rezarkh.lst:603 OBJECT 7257777700420012 [LST-PROVED]
static const long long W_0230 = 4831520226288;
// N_GEN 0539 rezarkh.lst:605 OBJECT 0106235502775760 [LST-TESTED] N2 L:
// +КИТ/АКТОП=072355 +extra 60000
static const long long W_0231 = 11012340220927;
// N_GEN 0542 rezarkh.lst:608 OBJECT 0240200250101777 [LST-TESTED] N2 R:
// +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
static const long long W_0232 = 2062540726343;
// N_GEN 0544 rezarkh.lst:610 OBJECT 0036007100360107 [LST-PROVED]
static const long long W_0233 = 175939024191491;
// N_GEN 0546 rezarkh.lst:612 OBJECT 5000177702400003 [LST-TESTED] N2 L:
// +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
static const long long W_0234 = 4997901844480;
// N_GEN 0548 rezarkh.lst:614 OBJECT 0110565212400000 [LST-PROVED]
static const long long W_0235 = 9895613885864;
// N_GEN 0550 rezarkh.lst:617 OBJECT 0220000043166650 [LST-TESTED] N2 R:
// +ХЛАМ/ПРУ12=066650 +extra 00000
static const long long W_0236 = 2336697212956;
// N_GEN 0551 rezarkh.lst:618 OBJECT 0042001600360034 [LST-PROVED]
static const long long W_0237 = 46179514379688;
// N_GEN 0553 rezarkh.lst:620 OBJECT 1240000143166650 [LST-TESTED] N2 R:
// +ХЛАМ/ПРУ12=066650 +extra 00000
static const long long W_0238 = 257818344687617;
// N_GEN 0555 rezarkh.lst:622 OBJECT 7247600266404001 [LST-PROVED]
static const long long W_0239 = 274895095135209;
// N_GEN 0557 rezarkh.lst:624 OBJECT 7640200037575751 [LST-PROVED]
static const long long W_0240 = 239710747887616;
// N_GEN 0559 rezarkh.lst:626 OBJECT 6640200176404000 [LST-PROVED]
static const long long W_0241 = 10995163762687;
// N_GEN 0562 rezarkh.lst:629 OBJECT 0240000265107777 [LST-PROVED]
static const long long W_0242 = 228904591327233;
// N_GEN 0565 rezarkh.lst:632 OBJECT 6403000066500001 [LST-PROVED]
static const long long W_0243 = 263865257426944;
// N_GEN 0567 rezarkh.lst:634 OBJECT 7377575274000000 [LST-PROVED]
static const long long W_0244 = 222101358046637;
// N_GEN 0569 rezarkh.lst:636 OBJECT 6240000043166655 [LST-TESTED] N2 R:
// +ХЛАМ/УПРИ=066655 +extra 00000
static const long long W_0245 = 2336613326871;
// N_GEN 0571 rezarkh.lst:638 OBJECT 0042001100360027 [LST-PROVED]
static const long long W_0246 = 11012340241407;
// N_GEN 0573 rezarkh.lst:640 OBJECT 0240200250151777 [LST-TESTED] N2 R:
// +СОСТАВ/ТОП=002000 -literal 00001 +extra 50000
static const long long W_0247 = 175939024354295;
// N_GEN 0575 rezarkh.lst:642 OBJECT 5000177703075767 [LST-TESTED] N2 L:
// +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
static const long long W_0248 = 4997899093133;
// N_GEN 0581 rezarkh.lst:648 OBJECT 0110565200002215 [LST-TESTED] N2 R:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0249 = 258372347764750;
// N_GEN 0583 rezarkh.lst:650 OBJECT 7257640000420016 [LST-TESTED] N2 L:
// +СОСТАВ/ТОП=002000 -СОСТАВ/ТБД=004000 +extra 00000
static const long long W_0250 = 2062037357564;
// N_GEN 0585 rezarkh.lst:652 OBJECT 0036003300211774 [LST-TESTED] N2 R:
// +ДИСП70/НМБТР=001774 +extra 10000
static const long long W_0251 = 894879977568;
// N_GEN 0587 rezarkh.lst:654 OBJECT 0015013300150140 [LST-TESTED] N2 L:
// +СОСТАВ/ЕМБФ=000133 +extra 50000
static const long long W_0252 = 257818159087616;
// N_GEN 0589 rezarkh.lst:656 OBJECT 7247576762400000 [LST-PROVED]
static const long long W_0253 = 138583612641377;
// N_GEN 0591 rezarkh.lst:658 OBJECT 3740520300150141 [LST-TESTED] N2 L:
// +ВЗУ/ФИЗУР=005203 +extra 00000
static const long long W_0254 = 13239287611392;
// N_GEN 0593 rezarkh.lst:660 OBJECT 0300520302200000 [LST-TESTED] N2 L:
// +ВЗУ/ФИЗУР=005203 +extra 00000
static const long long W_0255 = 11012349657120;
// N_GEN 0596 rezarkh.lst:666 OBJECT 0240200314100040 [LST-PROVED]
static const long long W_0256 = 71057066164256;
// N_GEN 0598 rezarkh.lst:668 OBJECT 2012010314000040 [LST-PROVED]
static const long long W_0257 = 13725139009536;
// N_GEN 0600 rezarkh.lst:670 OBJECT 0307564202200000 [LST-PROVED]
static const long long W_0258 = 0;
// N_GEN rezarkh.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0259 = 0;
// N_GEN rezarkh.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0260 = 0;
// N_GEN rezarkh.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0261 = 0;
// N_GEN rezarkh.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0262 = 0;
// N_GEN rezarkh.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0263 = 0;
// N_GEN rezarkh.lst:0 OBJECT 0000000000000000 [UNVERIFIED]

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
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, ",^")) return 0x8d;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "5^")) return 0x85;
    if (!strcmp(tok, "6^")) return 0x86;
    if (!strcmp(tok, "8")) return 0x08;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, ":")) return 0x1f;
    if (!strcmp(tok, "]^")) return 0x98;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "W")) return 0x4b;
    if (!strcmp(tok, "÷^")) return 0xd4;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "И^")) return 0xa8;
    if (!strcmp(tok, "Т^")) return 0xb2;
    if (!strcmp(tok, "⏨")) return 0x10;
    if (!strcmp(tok, "⏨^")) return 0x90;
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
    // --- WORD 0000 @ 075370 ---
// GENERATED/FROM-LST rezarkh.lst:19 N_GEN 0008 КОМАНДА 00 037 0007  РЖА   7
// GENERATED/FROM-LST rezarkh.lst:20 N_GEN 0009 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0037000700420015
    emit_word(W_0000, f);
    // --- WORD 0001 @ 075371 ---
// GENERATED/FROM-LST rezarkh.lst:21 N_GEN 0010 КОМАНДА 00 000 0000  ЗП    И15
// GENERATED/FROM-LST rezarkh.lst:22 N_GEN 0011 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST/N2 L: +ДИСП70/И15=002216 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0000221600420017
    emit_word(W_0001, f);
    // --- WORD 0002 @ 075372 ---
// GENERATED/FROM-LST rezarkh.lst:23 N_GEN 0012 КОМАНДА 00 000 0000  ЗП    И17
// GENERATED/FROM-LST rezarkh.lst:24 N_GEN 0013 КОМАНДА 16 010 0000 СЧ
// ИНФСЛП(М16)
// GENERATED/FROM-LST/N2 L: +ДИСП70/И17=002220 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ИНФСЛП=000103 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0000222070100103
    emit_word(W_0002, f);
    // --- WORD 0003 @ 075373 ---
// GENERATED/FROM-LST rezarkh.lst:25 N_GEN 0014 КОМАНДА 00 000 0000 ЗП СМ СМ :=
// КУС 70
// GENERATED/FROM-LST rezarkh.lst:26 N_GEN 0015 КОМАНДА 00 011 0000 И Е37Е36
// GENERATED/FROM-LST/N2 L: +ДИСП70/СМ=002213 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е37Е36=002343 +extra 10000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0000221300112343
    emit_word(W_0003, f);
    // --- WORD 0004 @ 075374 ---
// GENERATED/FROM-LST rezarkh.lst:27 N_GEN 0016 КОМАНДА 00 26 75400 ПО НЕТЕСТ
// GENERATED/FROM-LST rezarkh.lst:28 N_GEN 0017 КОМАНДА 16 010 0000 СЧ
// ИНФСЛП(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ИНФСЛП=000103 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0267540070100103
    emit_word(W_0004, f);
    // --- WORD 0005 @ 075375 ---
// GENERATED/FROM-LST rezarkh.lst:29 N_GEN 0018 КОМАНДА 00 011 0000  И     Е12П1
// GENERATED/FROM-LST rezarkh.lst:30 N_GEN 0019 КОМАНДА 00 005 0160  ВЧ    Е3
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023000050160
    emit_word(W_0005, f);
    // --- WORD 0006 @ 075376 ---
// GENERATED/FROM-LST rezarkh.lst:31 N_GEN 0020 КОМАНДА 00 27 75534  ПЕ    ОШЭК
// GENERATED/FROM-LST rezarkh.lst:32 N_GEN 0021 КОМАНДА 16 010 0000 СЧ
// ИНФСЛП(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ИНФСЛП=000103 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0277553470100103
    emit_word(W_0006, f);
    // --- WORD 0007 @ 075377 ---
// GENERATED/FROM-LST rezarkh.lst:33 N_GEN 0022 КОМАНДА 00 005 0160  ВЧ    Е3
// GENERATED/FROM-LST rezarkh.lst:34 N_GEN 0023 КОМАНДА 16 000 0000 ЗП
// ИНФСЛП(М16) ДЛЯ ТЕСТ.ОБМЕНА:N ЗОНЫ = N ЗОНЫ - 4
// GENERATED/FROM-LST/N2 R: +ДИСП70/ИНФСЛП=000103 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0005016070000103
    emit_word(W_0007, f);
    // --- WORD 0008 @ 075400 ---
// GENERATED/FROM-LST rezarkh.lst:36 N_GEN 0025 КОМАНДА 00 110 5564 СЧ СЕМАРХ
// GENERATED/FROM-LST rezarkh.lst:37 N_GEN 0026 КОМАНДА 00 27 75555 ПЕ ЖДЕМАР
// ЖДЕМ ОСВОБОЖДЕНИЯ СЕМ.АРХИВОМ
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0110556402775555
    emit_word(W_0008, f);
    // --- WORD 0009 @ 075401 ---
// GENERATED/FROM-LST rezarkh.lst:38 N_GEN 0027 КОМАНДА 00 23 0000 МОД ТУСП+’37’
// GENERATED/FROM-LST rezarkh.lst:39 N_GEN 0028 КОМАНДА 00 010 0037  СЧ    ’37’
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУСП=002223 +literal 00037 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0230226200100037
    // TEXT 9 4^ Т^ _ 0^ :
    emit_text_word(TEXT_00, f);
    // --- WORD 0010 @ 075402 ---
// GENERATED/FROM-LST rezarkh.lst:40 N_GEN 0029 КОМАНДА 00 011 0000 И ПРИП+2
// 2-ЫЙ ЛИСТ АРХИВА - ТАФ
// GENERATED/FROM-LST rezarkh.lst:41 N_GEN 0030 КОМАНДА 00 26 75555 ПО ЖДЕМАР
// ТАФ-А НЕТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ПРИП=002033 +literal 00002 +extra 10000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011203502675555
    emit_word(W_0010, f);
    // --- WORD 0011 @ 075403 ---
// GENERATED/FROM-LST rezarkh.lst:42 N_GEN 0031 КОМАНДА 17 24 77771 УИА -7(М17)
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7647777102200000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 075404 ---
// GENERATED/FROM-LST rezarkh.lst:45 N_GEN 0033 КОМАНДА 00 000 0001  ЗП    1
// GENERATED/FROM-LST rezarkh.lst:46 N_GEN 0034 КОМАНДА 17 37 75404 ЦИКЛ
// ВЫТБРЗ(М17)
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0000000177775404
    emit_word(W_0012, f);
    // --- WORD 0013 @ 075405 ---
// GENERATED/FROM-LST rezarkh.lst:47 N_GEN 0035 КОМАНДА 00 002 0020 РЕГ ’20’ ТАФ
// - 2-ОЙ ЛИСТ
// GENERATED/FROM-LST rezarkh.lst:48 N_GEN 0036 КОМАНДА 00 040 0000  УИ    0
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0002002000400000
    // TEXT _ А ⏨ 2 _ _
    emit_text_word(TEXT_01, f);
    // --- WORD 0014 @ 075406 ---
// GENERATED/FROM-LST rezarkh.lst:49 N_GEN 0037 КОМАНДА 00 010 0000 СЧ КЛЮЧАР
// GENERATED/FROM-LST rezarkh.lst:50 N_GEN 0038 КОМАНДА 00 24 02002 УИА ’2002’
// GENERATED/FROM-LST/N2 L: +КИТ/КЛЮЧАР=073001 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0110300102402002
    // TEXT 4 6^ 1 + 4 2
    emit_text_word(TEXT_02, f);
    // --- WORD 0015 @ 075407 ---
// GENERATED/FROM-LST rezarkh.lst:51 N_GEN 0039 КОМАНДА 00 012 4000  НТЖ   ТАФ
// GENERATED/FROM-LST rezarkh.lst:52 N_GEN 0040 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0012400002402003
    // TEXT _ И^ _ + 4 3
    emit_text_word(TEXT_03, f);
    // --- WORD 0016 @ 075410 ---
// GENERATED/FROM-LST rezarkh.lst:53 N_GEN 0041 КОМАНДА 00 27 75563 ПЕ АВОСТ
// ИСПОРЧЕН ЛИСТ ПРИПИСКИ ОБЛАСТЕЙ АРХИ А
// GENERATED/FROM-LST rezarkh.lst:54 N_GEN 0042 КОМАНДА 16 010 0000 СЧ
// ИНФСЛП(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ИНФСЛП=000103 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0277556370100103
    emit_word(W_0016, f);
    // --- WORD 0017 @ 075411 ---
// GENERATED/FROM-LST rezarkh.lst:55 N_GEN 0043 КОМАНДА 00 000 0000 ЗП РМР РМР:=
// КУС
// GENERATED/FROM-LST rezarkh.lst:56 N_GEN 0044 КОМАНДА 00 23  0000  МОД   НЗАД
// GENERATED/FROM-LST/N2 L: +ДИСП70/РМР=002215 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/НЗАД=002222 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0000221502302222
    // TEXT _ 4 ,^ 9 4^ (^
    emit_text_word(TEXT_04, f);
    // --- WORD 0018 @ 075412 ---
// GENERATED/FROM-LST rezarkh.lst:57 N_GEN 0045 КОМАНДА 17 24 00000 УИА (М17)
// М17:= НОМЕР ЗАДАЧИ
// GENERATED/FROM-LST rezarkh.lst:59 N_GEN 0047 КОМАНДА 00 26 75434  ПО    Э70А
// COMMENT-SOURCE rezarkh.be:42 ***** ПРОВЕРКА НА ФИЗОБМЕН
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7640000002675434
    emit_word(W_0018, f);
    // --- WORD 0019 @ 075413 ---
// GENERATED/FROM-LST rezarkh.lst:60 N_GEN 0048 КОМАНДА 00 010 0000  СЧ    РМР
// GENERATED/FROM-LST rezarkh.lst:61 N_GEN 0049 КОМАНДА 00 013 0143  СЛЦ   Е16
// GENERATED/FROM-LST/N2 L: +ДИСП70/РМР=002215 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010221500130143
    emit_word(W_0019, f);
    // --- WORD 0020 @ 075414 ---
// GENERATED/FROM-LST rezarkh.lst:62 N_GEN 0050 КОМАНДА 00 011 0141  И     Е18
// GENERATED/FROM-LST rezarkh.lst:63 N_GEN 0051 КОМАНДА 00 27 75434  ПЕ    Э70А
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0011014102775434
    emit_word(W_0020, f);
    // --- WORD 0021 @ 075415 ---
// GENERATED/FROM-LST rezarkh.lst:65 N_GEN 0053 КОМАНДА 00 010 0000  СЧ    РМР
// GENERATED/FROM-LST rezarkh.lst:66 N_GEN 0054 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/FROM-LST/N2 L: +ДИСП70/РМР=002215 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/РЭ1=002204 +extra 00000
// COMMENT-SOURCE rezarkh.be:48 ***** ФИЗОБМЕН
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010221500002204
    // TEXT _ 4^ ,^ _ 4 4^
    emit_text_word(TEXT_05, f);
    // --- WORD 0022 @ 075416 ---
// GENERATED/FROM-LST rezarkh.lst:67 N_GEN 0055 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST rezarkh.lst:68 N_GEN 0056 КОМАНДА 00 011 0000  И     Е5П1
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036011400110515
    emit_word(W_0022, f);
    // --- WORD 0023 @ 075417 ---
// GENERATED/FROM-LST rezarkh.lst:69 N_GEN 0057 КОМАНДА 00 000 0000 ЗП РАБ2
// РАБ2:= НОМЕР МБ
// GENERATED/FROM-LST rezarkh.lst:70 N_GEN 0058 КОМАНДА 00 010 0000  СЧ    РМР
// GENERATED/FROM-LST/N2 L: +ДИСП70/РЭ2=002205 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/РМР=002215 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0000220500102215
    // TEXT _ 4 5^ _ 4^ ,^
    emit_text_word(TEXT_06, f);
    // --- WORD 0024 @ 075420 ---
// GENERATED/FROM-LST rezarkh.lst:71 N_GEN 0059 КОМАНДА 00 111 5570 И КВФИЗО
// GENERATED/FROM-LST rezarkh.lst:72 N_GEN 0060 КОМАНДА 00 000 0000  ЗП    РМР
// GENERATED/FROM-LST/N2 R: +ДИСП70/РМР=002215 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0111557000002215
    emit_word(W_0024, f);
    // --- WORD 0025 @ 075421 ---
// GENERATED/FROM-LST rezarkh.lst:73 N_GEN 0061 КОМАНДА 00 24 02002 УИА ’2002’
// --------- ((( ПРИПИСКА
// GENERATED/FROM-LST rezarkh.lst:74 N_GEN 0062 КОМАНДА 17 010 4070 СЧ
// ФИЗОБМ-1(М17)
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240200274104070
    emit_word(W_0025, f);
    // --- WORD 0026 @ 075422 ---
// GENERATED/FROM-LST rezarkh.lst:75 N_GEN 0063 КОМАНДА 00 24 02003 УИА ’2003’
// --------- ))) НЕТ ПРИПИСКИ
// GENERATED/FROM-LST rezarkh.lst:76 N_GEN 0064 КОМАНДА 00 000 0000  ЗП    РАБ3
// GENERATED/FROM-LST/N2 R: +ДИСП70/РЭ3=002206 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200300002206
    // TEXT + 4 3 _ 4 6^
    emit_text_word(TEXT_07, f);
    // --- WORD 0027 @ 075423 ---
// GENERATED/FROM-LST rezarkh.lst:77 N_GEN 0065 КОМАНДА 00 036 0106  СДА   64+6
// GENERATED/FROM-LST rezarkh.lst:78 N_GEN 0066 КОМАНДА 00 011 0000  И     Е5П1
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036010600110515
    emit_word(W_0027, f);
    // --- WORD 0028 @ 075424 ---
// GENERATED/FROM-LST rezarkh.lst:81 N_GEN 0067 КОМАНДА 00 006 0000  ВЧОБ  РАБ2
// GENERATED/FROM-LST rezarkh.lst:82 N_GEN 0068 КОМАНДА 00 27 75534  ПЕ    ОШЭК
// GENERATED/FROM-LST/N2 L: +ДИСП70/РЭ2=002205 +extra 60000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0006220502775534
    emit_word(W_0028, f);
    // --- WORD 0029 @ 075425 ---
// GENERATED/FROM-LST rezarkh.lst:83 N_GEN 0069 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/FROM-LST rezarkh.lst:84 N_GEN 0070 КОМАНДА 00 015 0000  ИЛИ   РМР
// GENERATED/FROM-LST/N2 R: +ДИСП70/РМР=002215 +extra 50000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036007300152215
    emit_word(W_0029, f);
    // --- WORD 0030 @ 075426 ---
// GENERATED/FROM-LST rezarkh.lst:85 N_GEN 0071 КОМАНДА 00 000 0000 ЗП РМР РМР
// <- СДВИГ ПО НОМЕРАМ МБ
// GENERATED/FROM-LST rezarkh.lst:86 N_GEN 0072 КОМАНДА 00 010 0000  СЧ    РАБ1
// GENERATED/FROM-LST/N2 L: +ДИСП70/РМР=002215 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/РЭ1=002204 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0000221500102204
    // TEXT _ 4 ,^ _ 4^ 4^
    emit_text_word(TEXT_08, f);
    // --- WORD 0031 @ 075427 ---
// GENERATED/FROM-LST rezarkh.lst:87 N_GEN 0073 КОМАНДА 00 120 5571 СБР КСБФИЗ
// GENERATED/FROM-LST rezarkh.lst:88 N_GEN 0074 КОМАНДА 00 036 0124  СДА   64+20
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0120557100360124
    emit_word(W_0031, f);
    // --- WORD 0032 @ 075430 ---
// GENERATED/FROM-LST rezarkh.lst:89 N_GEN 0075 КОМАНДА 00 015 0000  ИЛИ   РМР
// GENERATED/FROM-LST rezarkh.lst:90 N_GEN 0076 КОМАНДА 00 000 0000 ЗП РМР РМР
// <- СЕК.25-26 Р,АБЗ.27-28 Р
// GENERATED/FROM-LST/N2 L: +ДИСП70/РМР=002215 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/РМР=002215 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0015221500002215
    // TEXT _ ÷^ ,^ _ 4 ,^
    emit_text_word(TEXT_09, f);
    // --- WORD 0033 @ 075431 ---
// GENERATED/FROM-LST rezarkh.lst:91 N_GEN 0077 КОМАНДА 00 010 0000  СЧ    РАБ3
// GENERATED/FROM-LST rezarkh.lst:92 N_GEN 0078 КОМАНДА 00 036 0064  СДА   64-12
// GENERATED/FROM-LST/N2 L: +ДИСП70/РЭ3=002206 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010220600360064
    emit_word(W_0033, f);
    // --- WORD 0034 @ 075432 ---
// GENERATED/FROM-LST rezarkh.lst:93 N_GEN 0079 КОМАНДА 00 111 5572 И Е18П13
// GENERATED/FROM-LST rezarkh.lst:94 N_GEN 0080 КОМАНДА 00 015 0000  ИЛИ   РМР
// GENERATED/FROM-LST/N2 R: +ДИСП70/РМР=002215 +extra 50000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0111557200152215
    emit_word(W_0034, f);
    // --- WORD 0035 @ 075433 ---
// GENERATED/FROM-LST rezarkh.lst:95 N_GEN 0081 КОМАНДА 00 000 0000 ЗП РМР РМР
// <- В.Н.
// GENERATED/FROM-LST/N2 L: +ДИСП70/РМР=002215 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0000221502200000
    // TEXT _ 4 ,^ 9 _ _
    emit_text_word(TEXT_10, f);
    // --- WORD 0036 @ 075434 ---
// GENERATED/FROM-LST rezarkh.lst:99 N_GEN 0084 КОМАНДА 00 010 0000  СЧ    РМР
// GENERATED/FROM-LST rezarkh.lst:100 N_GEN 0085 КОМАНДА 00 036 0042 СДА 64-30
// GENERATED/FROM-LST/N2 L: +ДИСП70/РМР=002215 +extra 00000
// COMMENT-SOURCE rezarkh.be:79 ***** СТАНДАРТНЫЙ КУС
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010221500360042
    emit_word(W_0036, f);
    // --- WORD 0037 @ 075435 ---
// GENERATED/FROM-LST rezarkh.lst:101 N_GEN 0086 КОМАНДА 00 24 02002 УИА ’2002’
// --------- ((( ПРИПИСКА
// GENERATED/FROM-LST rezarkh.lst:102 N_GEN 0087 КОМАНДА 00 000 4001  ЗП    РАП1
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240200200004001
    // TEXT + 4 2 _ 8 1
    emit_text_word(TEXT_11, f);
    // --- WORD 0038 @ 075436 ---
// GENERATED/FROM-LST rezarkh.lst:104 N_GEN 0089 КОМАНДА 17 23 04005 МОД
// АКТЛМЛ-1(М17)
// GENERATED/FROM-LST rezarkh.lst:105 N_GEN 0090 КОМАНДА 16 24 00000 УИА (М16)
// COMMENT-SOURCE rezarkh.be:84 ***** ПОИСК В КТЛМЛ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7630400572400000
    emit_word(W_0038, f);
    // --- WORD 0039 @ 075437 ---
// GENERATED/FROM-LST rezarkh.lst:106 N_GEN 0091 КОМАНДА 16 34 75533 ПИО
// СБАРХ(М16)
// GENERATED/FROM-LST rezarkh.lst:107 N_GEN 0092 КОМАНДА 16 23 00000 МОД
// ЗГЛМЛ(М16)
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7347553372300000
    emit_word(W_0039, f);
    // --- WORD 0040 @ 075440 ---
// GENERATED/FROM-LST rezarkh.lst:108 N_GEN 0093 КОМАНДА 15 24 77777 УИА -1(М15)
// GENERATED/FROM-LST rezarkh.lst:109 N_GEN 0094 КОМАНДА 15 34 75533 ПИО
// СБАРХ(М15)
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6647777767475533
    emit_word(W_0040, f);
    // --- WORD 0041 @ 075441 ---
// GENERATED/FROM-LST rezarkh.lst:110 N_GEN 0095 КОМАНДА 16 25 00001 СЛИА 1(М16)
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7250000102200000
    emit_word(W_0041, f);
    // --- WORD 0042 @ 075442 ---
// GENERATED/FROM-LST rezarkh.lst:113 N_GEN 0097 КОМАНДА 16 010 0000 СЧ
// СВЕДМЛ(М16)
// GENERATED/FROM-LST rezarkh.lst:114 N_GEN 0098 КОМАНДА 00 012 4001  НТЖ   РАП1
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7010000000124001
    emit_word(W_0042, f);
    // --- WORD 0043 @ 075443 ---
// GENERATED/FROM-LST rezarkh.lst:115 N_GEN 0099 КОМАНДА 00 011 4003 И Ж48П43
// GENERATED/FROM-LST rezarkh.lst:116 N_GEN 0100 КОМАНДА 00 26 75446 ПО ВОТМЛ
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0011400302675446
    emit_word(W_0043, f);
    // --- WORD 0044 @ 075444 ---
// GENERATED/FROM-LST rezarkh.lst:117 N_GEN 0101 КОМАНДА 16 25 00002 СЛИА 2(М16)
// GENERATED/FROM-LST rezarkh.lst:118 N_GEN 0102 КОМАНДА 15 25 77776 СЛИА
// -2(М15)
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7250000266577776
    emit_word(W_0044, f);
    // --- WORD 0045 @ 075445 ---
// GENERATED/FROM-LST rezarkh.lst:119 N_GEN 0103 КОМАНДА 15 35 75442 ПИНО
// ЦГДЕМЛ(М15)
// GENERATED/FROM-LST rezarkh.lst:120 N_GEN 0104 КОМАНДА 00 30 75533 ПБ СБАРХ
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6757544203075533
    emit_word(W_0045, f);
    // --- WORD 0046 @ 075446 ---
// GENERATED/FROM-LST rezarkh.lst:123 N_GEN 0107 КОМАНДА 16 010 0000 СЧ
// СВЕДМЛ(М16)
// GENERATED/FROM-LST rezarkh.lst:124 N_GEN 0108 КОМАНДА 00 012 0000  НТЖ
// COMMENT-SOURCE rezarkh.be:102 ***** ПРОВЕРКА СПЕЦ.В.Н.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7010000000120000
    emit_word(W_0046, f);
    // --- WORD 0047 @ 075447 ---
// GENERATED/FROM-LST rezarkh.lst:125 N_GEN 0109 КОМАНДА 16 010 0001 СЧ
// СДВМЛ(М16)
// GENERATED/FROM-LST rezarkh.lst:126 N_GEN 0110 КОМАНДА 00 24 02003 УИА ’2003’
// --------- ))) НЕТ ПРИПИСКИ
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7010000102402003
    emit_word(W_0047, f);
    // --- WORD 0048 @ 075450 ---
// GENERATED/FROM-LST rezarkh.lst:127 N_GEN 0111 КОМАНДА 00 000 0000  ЗП    РАБ2
// GENERATED/FROM-LST rezarkh.lst:128 N_GEN 0112 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST/N2 L: +ДИСП70/РЭ2=002205 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0000220500310000
    // TEXT _ 4 5^ 1 ⏨^ _
    emit_text_word(TEXT_12, f);
    // --- WORD 0049 @ 075451 ---
// GENERATED/FROM-LST rezarkh.lst:129 N_GEN 0113 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/FROM-LST rezarkh.lst:130 N_GEN 0114 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST/N2 L: +ДИСП70/РЭ1=002204 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0000220400400015
    // TEXT _ 4 4^ 2 _ ,
    emit_text_word(TEXT_13, f);
    // --- WORD 0050 @ 075452 ---
// GENERATED/FROM-LST rezarkh.lst:131 N_GEN 0115 КОМАНДА 00 036 0123 СДА 64+19
// GENERATED/FROM-LST rezarkh.lst:132 N_GEN 0116 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036012300111163
    emit_word(W_0050, f);
    // --- WORD 0051 @ 075453 ---
// GENERATED/FROM-LST rezarkh.lst:133 N_GEN 0117 КОМАНДА 00 27 75535 ПЕ ЗАПВИР
// GENERATED/FROM-LST rezarkh.lst:134 N_GEN 0118 КОМАНДА 00 24 02002 УИА ’2002’
// --------- ((( ПРИПИСКА
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0277553502402002
    emit_word(W_0051, f);
    // --- WORD 0052 @ 075454 ---
// GENERATED/FROM-LST rezarkh.lst:135 N_GEN 0119 КОМАНДА 16 23 00000 МОД
// СВЕДМЛ(М16)
// GENERATED/FROM-LST rezarkh.lst:136 N_GEN 0120 КОМАНДА 00 010 0000 СЧ ТАФСС
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7230000000100000
    emit_word(W_0052, f);
    // --- WORD 0053 @ 075455 ---
// GENERATED/FROM-LST rezarkh.lst:137 N_GEN 0121 КОМАНДА 00 011 4004 И ЖМАРС
// GENERATED/FROM-LST rezarkh.lst:138 N_GEN 0122 КОМАНДА 00 24 02003 УИА ’2003’
// --------- ))) НЕТ ПРИПИСКИ
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0011400402402003
    // TEXT _ ]^ 4 + 4 3
    emit_text_word(TEXT_14, f);
    // --- WORD 0054 @ 075456 ---
// GENERATED/FROM-LST rezarkh.lst:139 N_GEN 0123 КОМАНДА 00 26 75460 ПО НМАРС
// GENERATED/FROM-LST rezarkh.lst:140 N_GEN 0124 КОМАНДА 00 010 0000 СЧ ШМАРС
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШМАРС=003361 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0267546000103361
    emit_word(W_0054, f);
    // --- WORD 0055 @ 075457 ---
// GENERATED/FROM-LST rezarkh.lst:141 N_GEN 0125 КОМАНДА 17 011 0102 И
// Е48-1(М17)
// GENERATED/FROM-LST rezarkh.lst:142 N_GEN 0126 КОМАНДА 00 26 75535 ПО ЗАПВИР
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7411010202675535
    emit_word(W_0055, f);
    // --- WORD 0056 @ 075460 ---
// GENERATED/FROM-LST rezarkh.lst:147 N_GEN 0129 КОМАНДА 00 010 0000  СЧ    РМР
// GENERATED/FROM-LST rezarkh.lst:148 N_GEN 0130 КОМАНДА 00 011 0113  И     Е40
// GENERATED/FROM-LST/N2 L: +ДИСП70/РМР=002215 +extra 00000
// COMMENT-SOURCE rezarkh.be:124 ***** ПРОВЕРКА ПРАВ РАБОТЫ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010221500110113
    // TEXT _ 4^ ,^ _ ⏨^ W
    emit_text_word(TEXT_15, f);
    // --- WORD 0057 @ 075461 ---
// GENERATED/FROM-LST rezarkh.lst:149 N_GEN 0131 КОМАНДА 00 26 75463 ПО Э70ЗП
// ЗАПИСЬ
// GENERATED/FROM-LST rezarkh.lst:150 N_GEN 0132 КОМАНДА 00 010 0111  СЧ    Е42
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0267546300100111
    emit_word(W_0057, f);
    // --- WORD 0058 @ 075462 ---
// GENERATED/FROM-LST rezarkh.lst:151 N_GEN 0133 КОМАНДА 00 30 75465  ПБ    Э70Б
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0307546502200000
    emit_word(W_0058, f);
    // --- WORD 0059 @ 075463 ---
// GENERATED/FROM-LST rezarkh.lst:154 N_GEN 0135 КОМАНДА 00 010 0000  СЧ    РАБ1
// GENERATED/FROM-LST rezarkh.lst:155 N_GEN 0136 КОМАНДА 00 011 0113  И     Е40
// GENERATED/FROM-LST/N2 L: +ДИСП70/РЭ1=002204 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010220400110113
    emit_word(W_0059, f);
    // --- WORD 0060 @ 075464 ---
// GENERATED/FROM-LST rezarkh.lst:156 N_GEN 0137 КОМАНДА 00 26 75536 ПО ДАЙЗАП
// ЗАПИСЬ НЕ ЗАКАЗАНА
// GENERATED/FROM-LST rezarkh.lst:157 N_GEN 0138 КОМАНДА 00 010 0112  СЧ    Е41
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0267553600100112
    emit_word(W_0060, f);
    // --- WORD 0061 @ 075465 ---
// GENERATED/FROM-LST rezarkh.lst:159 N_GEN 0140 КОМАНДА 00 011 0000  И     РАБ1
// GENERATED/FROM-LST rezarkh.lst:160 N_GEN 0141 КОМАНДА 00 26 75537 ПО НЕТПАР
// НЕ ПОДТВЕРЖДЕН СООТВ.ПАРОЛЬ
// GENERATED/FROM-LST/N2 L: +ДИСП70/РЭ1=002204 +extra 10000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011220402675537
    emit_word(W_0061, f);
    // --- WORD 0062 @ 075466 ---
// GENERATED/FROM-LST rezarkh.lst:162 N_GEN 0143 КОМАНДА 00 010 0000  СЧ    РМР
// GENERATED/FROM-LST rezarkh.lst:163 N_GEN 0144 КОМАНДА 00 011 0000 И Е12П1
// GENERATED/FROM-LST/N2 L: +ДИСП70/РМР=002215 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE rezarkh.be:138 ***** ОПРЕДЕЛЕНИЕ НОМЕРА ЗОНЫ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010221500110230
    emit_word(W_0062, f);
    // --- WORD 0063 @ 075467 ---
// GENERATED/FROM-LST rezarkh.lst:164 N_GEN 0145 КОМАНДА 00 000 0000  ЗП    РАБ3
// GENERATED/FROM-LST rezarkh.lst:165 N_GEN 0146 КОМАНДА 00 010 0000  СЧ    РАБ2
// GENERATED/FROM-LST/N2 L: +ДИСП70/РЭ3=002206 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/РЭ2=002205 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0000220600102205
    emit_word(W_0063, f);
    // --- WORD 0064 @ 075470 ---
// GENERATED/FROM-LST rezarkh.lst:166 N_GEN 0147 КОМАНДА 00 011 0142  И     Е17
// GENERATED/FROM-LST rezarkh.lst:167 N_GEN 0148 КОМАНДА 00 27 75473 ПЕ СДВОТР
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0011014202775473
    emit_word(W_0064, f);
    // --- WORD 0065 @ 075471 ---
// GENERATED/FROM-LST rezarkh.lst:168 N_GEN 0149 КОМАНДА 00 010 0000  СЧ    РАБ2
// GENERATED/FROM-LST rezarkh.lst:169 N_GEN 0150 КОМАНДА 00 011 0000 И Е16П1
// GENERATED/FROM-LST/N2 L: +ДИСП70/РЭ2=002205 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСКИ/Е16П1=073433 +extra 10000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010220501113433
    emit_word(W_0065, f);
    // --- WORD 0066 @ 075472 ---
// GENERATED/FROM-LST rezarkh.lst:170 N_GEN 0151 КОМАНДА 00 013 0000  СЛЦ   РАБ3
// GENERATED/FROM-LST rezarkh.lst:171 N_GEN 0152 КОМАНДА 00 30 75475 ПБ ГОТСДВ
// GENERATED/FROM-LST/N2 L: +ДИСП70/РЭ3=002206 +extra 30000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0013220603075475
    emit_word(W_0066, f);
    // --- WORD 0067 @ 075473 ---
// GENERATED/FROM-LST rezarkh.lst:173 N_GEN 0154 КОМАНДА 00 010 0000  СЧ    РАБ2
// GENERATED/FROM-LST rezarkh.lst:174 N_GEN 0155 КОМАНДА 00 011 0000 И Е16П1
// GENERATED/FROM-LST/N2 L: +ДИСП70/РЭ2=002205 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСКИ/Е16П1=073433 +extra 10000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010220501113433
    emit_word(W_0067, f);
    // --- WORD 0068 @ 075474 ---
// GENERATED/FROM-LST rezarkh.lst:175 N_GEN 0156 КОМАНДА 00 006 0000  ВЧОБ  РАБ3
// GENERATED/FROM-LST rezarkh.lst:176 N_GEN 0157 КОМАНДА 00 27 75534  ПЕ    ОШЭК
// GENERATED/FROM-LST/N2 L: +ДИСП70/РЭ3=002206 +extra 60000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0006220602775534
    emit_word(W_0068, f);
    // --- WORD 0069 @ 075475 ---
// GENERATED/FROM-LST rezarkh.lst:178 N_GEN 0159 КОМАНДА 00 000 0000 ЗП РАБ1
// РАБ1:= ЗОНА ОБЛАСТИ
// GENERATED/FROM-LST rezarkh.lst:179 N_GEN 0160 КОМАНДА 00 24 02002 УИА ’2002’
// --------- ((( ПРИПИСКА
// GENERATED/FROM-LST/N2 L: +ДИСП70/РЭ1=002204 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0000220402402002
    emit_word(W_0069, f);
    // --- WORD 0070 @ 075476 ---
// GENERATED/FROM-LST rezarkh.lst:180 N_GEN 0161 КОМАНДА 00 000 4001 ЗП РАП1
// РАП1:= ЗОНА ОБЛАСТИ
// GENERATED/FROM-LST rezarkh.lst:182 N_GEN 0163 КОМАНДА 15 010 0001 СЧ
// СЧЭ70(М15)
// COMMENT-SOURCE rezarkh.be:158 ***** ПРОВЕРКА ДЛИНЫ ОБЛАСТИ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0000400164100001
    emit_word(W_0070, f);
    // --- WORD 0071 @ 075477 ---
// GENERATED/FROM-LST rezarkh.lst:183 N_GEN 0164 КОМАНДА 00 013 4002  СЛЦ   Ж25
// GENERATED/FROM-LST rezarkh.lst:184 N_GEN 0165 КОМАНДА 15 000 0001 ЗП
// СЧЭ70(М15)
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0013400264000001
    emit_word(W_0071, f);
    // --- WORD 0072 @ 075500 ---
// GENERATED/FROM-LST rezarkh.lst:185 N_GEN 0166 КОМАНДА 00 011 4005 И Ж16П1
// GENERATED/FROM-LST rezarkh.lst:186 N_GEN 0167 КОМАНДА 00 006 4001  ВЧОБ  РАП1
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0011400500064001
    emit_word(W_0072, f);
    // --- WORD 0073 @ 075501 ---
// GENERATED/FROM-LST rezarkh.lst:187 N_GEN 0168 КОМАНДА 00 26 75534 ПО ОШЭК ЗА
// ПРЕДЕЛАМИ ОБЛАСТИ
// GENERATED/FROM-LST rezarkh.lst:189 N_GEN 0170 КОМАНДА 00 24 02003 УИА ’2003’
// --------- ))) НЕТ ПРИПИСКИ
// COMMENT-SOURCE rezarkh.be:165 ***** ЗАНЕСЕНИЕ СТАТИСТИКИ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0267553402402003
    emit_word(W_0073, f);
    // --- WORD 0074 @ 075502 ---
// GENERATED/FROM-LST rezarkh.lst:190 N_GEN 0171 КОМАНДА 00 010 0000  СЧ    РМР
// GENERATED/FROM-LST rezarkh.lst:191 N_GEN 0172 КОМАНДА 00 011 0113  И     Е40
// GENERATED/FROM-LST/N2 L: +ДИСП70/РМР=002215 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010221500110113
    emit_word(W_0074, f);
    // --- WORD 0075 @ 075503 ---
// GENERATED/FROM-LST rezarkh.lst:192 N_GEN 0173 КОМАНДА 00 27 75515 ПЕ ВЫБСЕГ
// ЭТО ЧТЕНИЕ
// GENERATED/FROM-LST rezarkh.lst:193 N_GEN 0174 КОМАНДА 00 010 0000 СЧ Е48П25
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е48П25=002647 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0277551500102647
    emit_word(W_0075, f);
    // --- WORD 0076 @ 075504 ---
// GENERATED/FROM-LST rezarkh.lst:194 N_GEN 0175 КОМАНДА 00 24 02002 УИА ’2002’
// --------- ((( ПРИПИСКА
// GENERATED/FROM-LST rezarkh.lst:195 N_GEN 0176 КОМАНДА 17 011 4005 И
// ШИФРЗ-1(М17)
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240200274114005
    emit_word(W_0076, f);
    // --- WORD 0077 @ 075505 ---
// GENERATED/FROM-LST rezarkh.lst:196 N_GEN 0177 КОМАНДА 15 000 0003 ЗП
// СЛСЛ(М15)
// GENERATED/FROM-LST rezarkh.lst:197 N_GEN 0178 КОМАНДА 00 24 02003 УИА ’2003’
// --------- ))) НЕТ ПРИПИСКИ
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6400000302402003
    emit_word(W_0077, f);
    // --- WORD 0078 @ 075506 ---
// GENERATED/FROM-LST rezarkh.lst:198 N_GEN 0179 КОМАНДА 00 010 0000 СЧ ВРЕМЯ
// GENERATED/FROM-LST rezarkh.lst:199 N_GEN 0180 КОМАНДА 00 011 0000 И Е24П1
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е24П1=002650 +extra 10000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010134500112650
    emit_word(W_0078, f);
    // --- WORD 0079 @ 075507 ---
// GENERATED/FROM-LST rezarkh.lst:200 N_GEN 0181 КОМАНДА 00 24 02002 УИА ’2002’
// --------- ((( ПРИПИСКА
// GENERATED/FROM-LST rezarkh.lst:201 N_GEN 0182 КОМАНДА 15 015 0003 ИЛИ
// СЛСЛ(М15)
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240200264150003
    emit_word(W_0079, f);
    // --- WORD 0080 @ 075510 ---
// GENERATED/FROM-LST rezarkh.lst:202 N_GEN 0183 КОМАНДА 15 000 0003 ЗП
// СЛСЛ(М15)
// GENERATED/FROM-LST rezarkh.lst:203 N_GEN 0184 КОМАНДА 15 010 0002 СЧ ЧВН(М15)
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6400000364100002
    emit_word(W_0080, f);
    // --- WORD 0081 @ 075511 ---
// GENERATED/FROM-LST rezarkh.lst:204 N_GEN 0185 КОМАНДА 00 011 4005 И Ж16П1
// GENERATED/FROM-LST rezarkh.lst:205 N_GEN 0186 КОМАНДА 00 005 4001  ВЧ    РАП1
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0011400500054001
    emit_word(W_0081, f);
    // --- WORD 0082 @ 075512 ---
// GENERATED/FROM-LST rezarkh.lst:206 N_GEN 0187 КОМАНДА 00 26 75515 ПО ВЫБСЕГ
// БЫЛ БОЛЬШИЙ НОМЕР ЗОНЫ
// GENERATED/FROM-LST rezarkh.lst:207 N_GEN 0188 КОМАНДА 15 010 0002 СЧ ЧВН(М15)
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0267551564100002
    emit_word(W_0082, f);
    // --- WORD 0083 @ 075513 ---
// GENERATED/FROM-LST rezarkh.lst:208 N_GEN 0189 КОМАНДА 00 012 4001  НТЖ   РАП1
// GENERATED/FROM-LST rezarkh.lst:211 N_GEN 0190 КОМАНДА 00 011 4005 И Ж16П1
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0012400100114005
    emit_word(W_0083, f);
    // --- WORD 0084 @ 075514 ---
// GENERATED/FROM-LST rezarkh.lst:212 N_GEN 0191 КОМАНДА 15 012 0002 НТЖ
// ЧВН(М15)
// GENERATED/FROM-LST rezarkh.lst:213 N_GEN 0192 КОМАНДА 15 000 0002 ЗП ЧВН(М15)
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6412000264000002
    emit_word(W_0084, f);
    // --- WORD 0085 @ 075515 ---
// GENERATED/FROM-LST rezarkh.lst:216 N_GEN 0195 КОМАНДА 15 25 00004 СЛИА
// LЗГТАФ(М15)
// GENERATED/FROM-LST rezarkh.lst:217 N_GEN 0196 КОМАНДА 16 24 00030 УИА 24(М16)
// COMMENT-SOURCE rezarkh.be:190 ***** ПОИСК СЕГМЕНТА
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6650000472400030
    emit_word(W_0085, f);
    // --- WORD 0086 @ 075516 ---
// GENERATED/FROM-LST rezarkh.lst:220 N_GEN 0198 КОМАНДА 17 31 75540 ПВ
// ДАЙСЕГ(М17) --------- ))) НЕТ ПРИПИСКИ
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0220000077175540
    emit_word(W_0086, f);
    // --- WORD 0087 @ 075517 ---
// GENERATED/FROM-LST rezarkh.lst:221 N_GEN 0199 КОМАНДА 00 000 0000  ЗП    РАБ3
// GENERATED/FROM-LST rezarkh.lst:222 N_GEN 0200 КОМАНДА 00 011 0000  И     Е8П1
// GENERATED/FROM-LST/N2 L: +ДИСП70/РЭ3=002206 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0000220600110546
    emit_word(W_0087, f);
    // --- WORD 0088 @ 075520 ---
// GENERATED/FROM-LST rezarkh.lst:223 N_GEN 0201 КОМАНДА 00 27 75521 ПЕ Э70Д
// ДЛИНА КУСКА - В СЛ.СЕГМЕНТЕ
// GENERATED/FROM-LST rezarkh.lst:224 N_GEN 0202 КОМАНДА 17 31 75540 ПВ
// ДАЙСЕГ(М17)
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0277552177175540
    emit_word(W_0088, f);
    // === SECTION: Э70Д ===
    // --- WORD 0089 @ 075521 ---
// GENERATED/FROM-LST rezarkh.lst:225 N_GEN 0203 КОМАНДА 00 006 0000 Э70Д ВЧОБ
// РАБ1
// GENERATED/FROM-LST rezarkh.lst:226 N_GEN 0204 КОМАНДА 00 27 75523 ПЕ ВОТСЕГ
// НАШЛИ НУЖНЫЙ КУСОК
// GENERATED/FROM-LST/N2 L: +ДИСП70/РЭ1=002204 +extra 60000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0006220402775523
    emit_word(W_0089, f);
    // --- WORD 0090 @ 075522 ---
// GENERATED/FROM-LST rezarkh.lst:227 N_GEN 0205 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/FROM-LST rezarkh.lst:228 N_GEN 0206 КОМАНДА 00 30 75516 ПБ ЗАСЕГ
// GENERATED/FROM-LST/N2 L: +ДИСП70/РЭ1=002204 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0000220403075516
    emit_word(W_0090, f);
    // --- WORD 0091 @ 075523 ---
// GENERATED/FROM-LST rezarkh.lst:230 N_GEN 0208 КОМАНДА 00 010 0000  СЧ    РАБ3
// GENERATED/FROM-LST rezarkh.lst:231 N_GEN 0209 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST/N2 L: +ДИСП70/РЭ3=002206 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010220600360110
    emit_word(W_0091, f);
    // --- WORD 0092 @ 075524 ---
// GENERATED/FROM-LST rezarkh.lst:232 N_GEN 0210 КОМАНДА 00 013 0000  СЛЦ   РАБ1
// GENERATED/FROM-LST rezarkh.lst:233 N_GEN 0211 КОМАНДА 00 036 0040 СДА 64-32
// GENERATED/FROM-LST/N2 L: +ДИСП70/РЭ1=002204 +extra 30000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0013220400360040
    emit_word(W_0092, f);
    // --- WORD 0093 @ 075525 ---
// GENERATED/FROM-LST rezarkh.lst:234 N_GEN 0212 КОМАНДА 00 121 5566 РЗБ МАСКАН
// GENERATED/FROM-LST rezarkh.lst:235 N_GEN 0213 КОМАНДА 00 000 0000  ЗП    РАБ1
// GENERATED/FROM-LST/N2 R: +ДИСП70/РЭ1=002204 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0121556600002204
    emit_word(W_0093, f);
    // --- WORD 0094 @ 075526 ---
// GENERATED/FROM-LST rezarkh.lst:236 N_GEN 0214 КОМАНДА 00 010 0000  СЧ    РМР
// GENERATED/FROM-LST rezarkh.lst:237 N_GEN 0215 КОМАНДА 00 111 5567 И МАСКАК
// GENERATED/FROM-LST/N2 L: +ДИСП70/РМР=002215 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010221501115567
    emit_word(W_0094, f);
    // --- WORD 0095 @ 075527 ---
// GENERATED/FROM-LST rezarkh.lst:238 N_GEN 0216 КОМАНДА 00 015 0000  ИЛИ   РАБ1
// GENERATED/FROM-LST rezarkh.lst:239 N_GEN 0217 КОМАНДА 00 000 0000 ЗП РАБ1
// РАБ1:= КУС БЕЗ В.Н.
// GENERATED/FROM-LST/N2 L: +ДИСП70/РЭ1=002204 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/РЭ1=002204 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0015220400002204
    emit_word(W_0095, f);
    // --- WORD 0096 @ 075530 ---
// GENERATED/FROM-LST rezarkh.lst:240 N_GEN 0218 КОМАНДА 00 010 0000  СЧ    РАБ2
// GENERATED/FROM-LST rezarkh.lst:241 N_GEN 0219 КОМАНДА 00 011 0000 И Е48П43
// GENERATED/FROM-LST/N2 L: +ДИСП70/РЭ2=002205 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е48П43=000521 +extra 10000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010220500110521
    emit_word(W_0096, f);
    // --- WORD 0097 @ 075531 ---
// GENERATED/FROM-LST rezarkh.lst:242 N_GEN 0220 КОМАНДА 00 036 0136 СДА 64+30
// GENERATED/FROM-LST rezarkh.lst:243 N_GEN 0221 КОМАНДА 00 015 0000  ИЛИ   РАБ1
// GENERATED/FROM-LST/N2 R: +ДИСП70/РЭ1=002204 +extra 50000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036013600152204
    emit_word(W_0097, f);
    // --- WORD 0098 @ 075532 ---
// GENERATED/FROM-LST rezarkh.lst:244 N_GEN 0222 КОМАНДА 00 30 75546 ПБ ВЫХОД
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0307554602200000
    emit_word(W_0098, f);
    // --- WORD 0099 @ 075533 ---
// GENERATED/FROM-LST rezarkh.lst:248 N_GEN 0225 КОМАНДА 17 24 00034 УИА
// СБОЙВВ-’40000’(М17)
// GENERATED/FROM-LST rezarkh.lst:249 N_GEN 0226 КОМАНДА 00 30 75562 ПБ ОШЗАД
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7640003403075562
    emit_word(W_0099, f);
    // --- WORD 0100 @ 075534 ---
// GENERATED/FROM-LST rezarkh.lst:252 N_GEN 0229 КОМАНДА 17 24 00042 УИА
// ОШЭКСТ(М17)
// GENERATED/FROM-LST rezarkh.lst:253 N_GEN 0230 КОМАНДА 00 30 75562 ПБ ОШЗАД
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7640004203075562
    emit_word(W_0100, f);
    // --- WORD 0101 @ 075535 ---
// GENERATED/FROM-LST rezarkh.lst:256 N_GEN 0233 КОМАНДА 17 24 00057 УИА
// ОШВИРТ(М17)
// GENERATED/FROM-LST rezarkh.lst:257 N_GEN 0234 КОМАНДА 00 30 75562 ПБ ОШЗАД
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7640005703075562
    emit_word(W_0101, f);
    // --- WORD 0102 @ 075536 ---
// GENERATED/FROM-LST rezarkh.lst:260 N_GEN 0237 КОМАНДА 17 24 00062 УИА
// ДАЙЗП(М17)
// GENERATED/FROM-LST rezarkh.lst:261 N_GEN 0238 КОМАНДА 00 30 75562 ПБ ОШЗАД
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7640006203075562
    emit_word(W_0102, f);
    // --- WORD 0103 @ 075537 ---
// GENERATED/FROM-LST rezarkh.lst:264 N_GEN 0241 КОМАНДА 17 24 00061 УИА
// НЕВПАР-’40000’(М17)
// GENERATED/FROM-LST rezarkh.lst:265 N_GEN 0242 КОМАНДА 00 30 75562 ПБ ОШЗАД
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7640006103075562
    emit_word(W_0103, f);
    // --- WORD 0104 @ 075540 ---
// GENERATED/FROM-LST rezarkh.lst:268 N_GEN 0245 КОМАНДА 00 24 02002 УИА ’2002’
// --------- ((( ПРИПИСКА
// GENERATED/FROM-LST rezarkh.lst:269 N_GEN 0246 КОМАНДА 15 010 0000 СЧ (М15)
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240200264100000
    emit_word(W_0104, f);
    // --- WORD 0105 @ 075541 ---
// GENERATED/FROM-LST rezarkh.lst:270 N_GEN 0247 КОМАНДА 00 24 02003 УИА ’2003’
// --------- ))) НЕТ ПРИПИСКИ
// GENERATED/FROM-LST rezarkh.lst:271 N_GEN 0248 КОМАНДА 16 036 0100 СДА 64(М16)
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240200370360100
    emit_word(W_0105, f);
    // --- WORD 0106 @ 075542 ---
// GENERATED/FROM-LST rezarkh.lst:272 N_GEN 0249 КОМАНДА 00 011 0000 И Е24П1
// GENERATED/FROM-LST rezarkh.lst:273 N_GEN 0250 КОМАНДА 16 25 77750 СЛИА
// -24(М16)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е24П1=002650 +extra 10000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011265072577750
    emit_word(W_0106, f);
    // --- WORD 0107 @ 075543 ---
// GENERATED/FROM-LST rezarkh.lst:276 N_GEN 0251 КОМАНДА 17 22 00000 МОДА (М17)
// GENERATED/FROM-LST rezarkh.lst:277 N_GEN 0252 КОМАНДА 16 34 00000 ПИО (М16)
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7620000073400000
    emit_word(W_0107, f);
    // --- WORD 0108 @ 075544 ---
// GENERATED/FROM-LST rezarkh.lst:278 N_GEN 0253 КОМАНДА 15 25 00001 СЛИА 1(М15)
// GENERATED/FROM-LST rezarkh.lst:279 N_GEN 0254 КОМАНДА 16 24 00030 УИА 24(М16)
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6650000172400030
    emit_word(W_0108, f);
    // --- WORD 0109 @ 075545 ---
// GENERATED/FROM-LST rezarkh.lst:280 N_GEN 0255 КОМАНДА 17 30 00000 ПБ (М17)
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7700000002200000
    emit_word(W_0109, f);
    // --- WORD 0110 @ 075546 ---
// GENERATED/FROM-LST rezarkh.lst:284 N_GEN 0258 КОМАНДА 00 23  0000  МОД   ГУС
// GENERATED/FROM-LST rezarkh.lst:285 N_GEN 0259 КОМАНДА 16 24 00000 УИА (М16)
// М16 := АДРЕС ИПЗ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ГУС=000474 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0230047472400000
    emit_word(W_0110, f);
    // --- WORD 0111 @ 075547 ---
// GENERATED/FROM-LST rezarkh.lst:286 N_GEN 0260 КОМАНДА 16 000 0000 ЗП
// ИНФСЛП(М16) ИНФСЛП := ПРЕОБРАЗОВАННЫЙ КУС Э70
// GENERATED/FROM-LST rezarkh.lst:287 N_GEN 0261 КОМАНДА 00 010 0000  СЧ    И15
// GENERATED/FROM-LST/N2 L: +ДИСП70/ИНФСЛП=000103 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/И15=002216 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 7000010300102216
    emit_word(W_0111, f);
    // --- WORD 0112 @ 075550 ---
// GENERATED/FROM-LST rezarkh.lst:288 N_GEN 0262 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST rezarkh.lst:289 N_GEN 0263 КОМАНДА 00 010 0000  СЧ    И17
// GENERATED/FROM-LST/N2 R: +ДИСП70/И17=002220 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001500102220
    emit_word(W_0112, f);
    // --- WORD 0113 @ 075551 ---
// GENERATED/FROM-LST rezarkh.lst:290 N_GEN 0264 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST rezarkh.lst:291 N_GEN 0265 КОМАНДА 16 010 0000 СЧ
// ИНФСЛП(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ИНФСЛП=000103 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001770100103
    emit_word(W_0113, f);
    // --- WORD 0114 @ 075552 ---
// GENERATED/FROM-LST rezarkh.lst:292 N_GEN 0266 КОМАНДА 00 011 0000 И Е37Е36
// GENERATED/FROM-LST rezarkh.lst:293 N_GEN 0267 КОМАНДА 00 26 0000 ПО АНВО1 НЕ
// ТЕСТОВЫЙ ОБМЕН
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е37Е36=002343 +extra 10000
// GENERATED/FROM-LST/N2 R: +ВЗУ/АНВО1=005462 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011234302605462
    emit_word(W_0114, f);
    // --- WORD 0115 @ 075553 ---
// GENERATED/FROM-LST rezarkh.lst:294 N_GEN 0268 КОМАНДА 16 010 0000 СЧ
// ИНФСЛП(М16)
// GENERATED/FROM-LST rezarkh.lst:295 N_GEN 0269 КОМАНДА 00 013 0160  СЛЦ   Е3
// GENERATED/FROM-LST/N2 L: +ДИСП70/ИНФСЛП=000103 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 7010010300130160
    emit_word(W_0115, f);
    // --- WORD 0116 @ 075554 ---
// GENERATED/FROM-LST rezarkh.lst:296 N_GEN 0270 КОМАНДА 16 000 0000 ЗП
// ИНФСЛП(М16)
// GENERATED/FROM-LST rezarkh.lst:297 N_GEN 0271 КОМАНДА 00 30 0000 ПБ АНВО1 НА
// ПРОДОЛЖЕНИЕ Э70
// GENERATED/FROM-LST/N2 L: +ДИСП70/ИНФСЛП=000103 +extra 00000
// GENERATED/FROM-LST/N2 R: +ВЗУ/АНВО1=005462 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 7000010303005462
    emit_word(W_0116, f);
    // --- WORD 0117 @ 075555 ---
// GENERATED/FROM-LST rezarkh.lst:301 N_GEN 0275 КОМАНДА 15 24 75370 УИА
// Э70АРХ(М15)
// GENERATED/FROM-LST rezarkh.lst:302 N_GEN 0276 КОМАНДА 15 044 0033 УИИ
// М33(М15) М33 := Э70АРХ
// COMMENT-SOURCE rezarkh.be:269 ЗАКРЫТИЕ ЗАДАЧИ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6647537064440033
    emit_word(W_0117, f);
    // --- WORD 0118 @ 075556 ---
// GENERATED/FROM-LST rezarkh.lst:303 N_GEN 0277 КОМАНДА 00 010 0000 СЧ П2007
// GENERATED/FROM-LST rezarkh.lst:304 N_GEN 0278 КОМАНДА 00 040 0027 УИ М27 М27
// -> НА ОС
// GENERATED/FROM-LST/N2 L: +ДИСП70/П2007=000433 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010043300400027
    emit_word(W_0118, f);
    // --- WORD 0119 @ 075557 ---
// GENERATED/FROM-LST rezarkh.lst:305 N_GEN 0279 КОМАНДА 00 23  0000  МОД   НЗАД
// GENERATED/FROM-LST rezarkh.lst:306 N_GEN 0280 КОМАНДА 00 010 0102 СЧ Е48-1
// GENERATED/FROM-LST/N2 L: +ДИСП70/НЗАД=002222 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0230222200100102
    emit_word(W_0119, f);
    // --- WORD 0120 @ 075560 ---
// GENERATED/FROM-LST rezarkh.lst:307 N_GEN 0281 КОМАНДА 00 115 5565 ИЛИ ШКЭ70А
// GENERATED/FROM-LST rezarkh.lst:308 N_GEN 0282 КОМАНДА 00 100 5565 ЗП ШКЭ70А
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0115556501005565
    emit_word(W_0120, f);
    // --- WORD 0121 @ 075561 ---
// GENERATED/FROM-LST rezarkh.lst:309 N_GEN 0283 КОМАНДА 00 30 75610 ПБ ИСКБПУ
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0307561002200000
    emit_word(W_0121, f);
    // --- WORD 0122 @ 075562 ---
// GENERATED/FROM-LST rezarkh.lst:314 N_GEN 0287 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST rezarkh.lst:315 N_GEN 0288 КОМАНДА 00 30 0000 ПБ ТВ206
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТВ206=003553 +extra 00000
// COMMENT-SOURCE rezarkh.be:282 М17 - N АВОСТА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200303003553
    emit_word(W_0122, f);
    // --- WORD 0123 @ 075563 ---
// GENERATED/FROM-LST rezarkh.lst:318 N_GEN 0291 КОМАНДА 16 24 04000 УИА
// ’4000’(М16)
// GENERATED/FROM-LST rezarkh.lst:319 N_GEN 0292 КОМАНДА 00 30 0000 ПБ АВОАРХ
// GENERATED/FROM-LST/N2 R: +ДИСП70/СТ=000175 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 7240400003000175
    emit_word(W_0123, f);
    // === SECTION: СЕМАРХ ===
    // --- WORD 0124 @ 075564 ---
// GENERATED/FROM-LST rezarkh.lst:322 N_GEN 0296 КОМАНДА 0000000000 000000
// СЕМАРХ КОНД В’0’
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0124, f);
    // === SECTION: ШКЭ70А ===
    // --- WORD 0125 @ 075565 ---
// GENERATED/FROM-LST rezarkh.lst:323 N_GEN 0297 КОМАНДА 0000000000 000000
// ШКЭ70А КОНД В’0’
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0125, f);
    // === SECTION: МАСКАН ===
    // --- WORD 0126 @ 075566 ---
// GENERATED/FROM-LST rezarkh.lst:324 N_GEN 0298 КОМАНДА 0360000000 007777
// МАСКАН КОНД В’0360000000007777’
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0360000000007777
    emit_word(W_0126, f);
    // === SECTION: МАСКАК ===
    // --- WORD 0127 @ 075567 ---
// GENERATED/FROM-LST rezarkh.lst:325 N_GEN 0299 КОМАНДА 4017777777 000000
// МАСКАК КОНД В’4017777777000000’
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 4017777777000000
    emit_word(W_0127, f);
    // === SECTION: КВФИЗО ===
    // --- WORD 0128 @ 075570 ---
// GENERATED/FROM-LST rezarkh.lst:326 N_GEN 0300 КОМАНДА 7777776000 000037
// КВФИЗО КОНД В’7777776000000037’
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 7777776000000037
    emit_word(W_0128, f);
    // === SECTION: КСБФИЗ ===
    // --- WORD 0129 @ 075571 ---
// GENERATED/FROM-LST rezarkh.lst:327 N_GEN 0301 КОМАНДА 0000000300 000300
// КСБФИЗ КОНД В’0000000300000300’
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000300000300
    emit_word(W_0129, f);
    // === SECTION: Е18П13 ===
    // --- WORD 0130 @ 075572 ---
// GENERATED/FROM-LST rezarkh.lst:328 N_GEN 0302 КОМАНДА 0000000000 770000
// Е18П13 КОНД М12В’77’
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000770000
    emit_word(W_0130, f);
    // --- WORD 0131 @ 075573 ---
// GENERATED/FROM-LST rezarkh.lst:334 N_GEN 0308 КОМАНДА 16 24 00000 УИА 0(М16)
// М16 := 0
// COMMENT-SOURCE rezarkh.be:300 В Ы З О В   РЕЗ. ЭК.
// COMMENT-SOURCE rezarkh.be:304 ПБ ВЫЗРЭ
// COMMENT-SOURCE rezarkh.be:305 ВХ222 НОП ,
// COMMENT-SOURCE rezarkh.be:306 УИА 1(М16)        М16 := 1
// COMMENT-SOURCE rezarkh.be:307 ПБ ВЫЗРЭ
// COMMENT-SOURCE rezarkh.be:308 ВХ1200 НОП ,
// COMMENT-SOURCE rezarkh.be:309 УИА 2(М16)        М16 := 2
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7240000002200000
    emit_word(W_0131, f);
    // --- WORD 0132 @ 075574 ---
// GENERATED/FROM-LST rezarkh.lst:345 N_GEN 0316 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST rezarkh.lst:346 N_GEN 0317 КОМАНДА 00 000 0000  ЗП    РМР
// GENERATED/FROM-LST/N2 R: +ДИСП70/РМР=002215 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001600002215
    emit_word(W_0132, f);
    // --- WORD 0133 @ 075575 ---
// GENERATED/FROM-LST rezarkh.lst:347 N_GEN 0318 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST rezarkh.lst:348 N_GEN 0319 КОМАНДА 00 000 0000  ЗП    И17
// GENERATED/FROM-LST/N2 R: +ДИСП70/И17=002220 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001700002220
    emit_word(W_0133, f);
    // --- WORD 0134 @ 075576 ---
// GENERATED/FROM-LST rezarkh.lst:349 N_GEN 0320 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST rezarkh.lst:350 N_GEN 0321 КОМАНДА 00 000 0000  ЗП    И15
// GENERATED/FROM-LST/N2 R: +ДИСП70/И15=002216 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001500002216
    emit_word(W_0134, f);
    // --- WORD 0135 @ 075577 ---
// GENERATED/FROM-LST rezarkh.lst:351 N_GEN 0322 КОМАНДА 00 044 0027  УИИ   М27
// GENERATED/FROM-LST rezarkh.lst:352 N_GEN 0323 КОМАНДА 00 042 0032  СЧИ   М32
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0044002700420032
    emit_word(W_0135, f);
    // --- WORD 0136 @ 075600 ---
// GENERATED/FROM-LST rezarkh.lst:353 N_GEN 0324 КОМАНДА 00 040 0033  УИ    М33
// GENERATED/FROM-LST rezarkh.lst:355 N_GEN 0326 КОМАНДА 00 23  0000  МОД   ГУС
// GENERATED/FROM-LST/N2 R: +ДИСП70/ГУС=000474 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0040003302300474
    emit_word(W_0136, f);
    // --- WORD 0137 @ 075601 ---
// GENERATED/FROM-LST rezarkh.lst:356 N_GEN 0327 КОМАНДА 00 010 0044  СЧ    36
// GENERATED/FROM-LST rezarkh.lst:357 N_GEN 0328 КОМАНДА 00 011 0000 И Е48П16
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е48П16=001414 +extra 10000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010004400111414
    emit_word(W_0137, f);
    // --- WORD 0138 @ 075602 ---
// GENERATED/FROM-LST rezarkh.lst:358 N_GEN 0329 КОМАНДА 00 015 0000  ИЛИ   РМР
// GENERATED/FROM-LST rezarkh.lst:359 N_GEN 0330 КОМАНДА 00 23  0000  МОД   ГУС
// GENERATED/FROM-LST/N2 L: +ДИСП70/РМР=002215 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ГУС=000474 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0015221502300474
    emit_word(W_0138, f);
    // --- WORD 0139 @ 075603 ---
// GENERATED/FROM-LST rezarkh.lst:360 N_GEN 0331 КОМАНДА 00 000 0044  ЗП    36
// GENERATED/FROM-LST rezarkh.lst:362 N_GEN 0333 КОМАНДА 00 23  0000  МОД   НЗАД
// GENERATED/FROM-LST/N2 R: +ДИСП70/НЗАД=002222 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0000004402302222
    emit_word(W_0139, f);
    // --- WORD 0140 @ 075604 ---
// GENERATED/FROM-LST rezarkh.lst:363 N_GEN 0334 КОМАНДА 00 010 0102 СЧ Е48-1
// GENERATED/FROM-LST rezarkh.lst:364 N_GEN 0335 КОМАНДА 00 115 5650  ИЛИ   ШКРЭ
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010010201155650
    emit_word(W_0140, f);
    // --- WORD 0141 @ 075605 ---
// GENERATED/FROM-LST rezarkh.lst:365 N_GEN 0336 КОМАНДА 00 100 5650  ЗП    ШКРЭ
// GENERATED/FROM-LST rezarkh.lst:367 N_GEN 0338 КОМАНДА 00 110 5640 СЧ РАБРЭ
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0100565001105640
    emit_word(W_0141, f);
    // --- WORD 0142 @ 075606 ---
// GENERATED/FROM-LST rezarkh.lst:368 N_GEN 0339 КОМАНДА 00 27 75610 ПЕ ИСКБПУ
// РЕЗ.ЭК. В РАБОТЕ
// GENERATED/FROM-LST rezarkh.lst:369 N_GEN 0340 КОМАНДА 00 010 0000  СЧ    ЕРЭ
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ЕРЭ=000130 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0277561000100130
    emit_word(W_0142, f);
    // --- WORD 0143 @ 075607 ---
// GENERATED/FROM-LST rezarkh.lst:370 N_GEN 0341 КОМАНДА 00 015 0000  ИЛИ   ШГ
// GENERATED/FROM-LST rezarkh.lst:371 N_GEN 0342 КОМАНДА 00 000 0000  ЗП    ШГ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШГ=000444 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШГ=000444 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0015044400000444
    emit_word(W_0143, f);
    // --- WORD 0144 @ 075610 ---
// GENERATED/FROM-LST rezarkh.lst:374 N_GEN 0345 КОМАНДА 00 23  0000  МОД   НЗАД
// GENERATED/FROM-LST rezarkh.lst:375 N_GEN 0346 КОМАНДА 00 010 0102 СЧ Е48-1
// GENERATED/FROM-LST/N2 L: +ДИСП70/НЗАД=002222 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0230222200100102
    emit_word(W_0144, f);
    // --- WORD 0145 @ 075611 ---
// GENERATED/FROM-LST rezarkh.lst:376 N_GEN 0347 КОМАНДА 15 24 0000 УИА БПУ(М15)
// GENERATED/FROM-LST rezarkh.lst:377 N_GEN 0348 КОМАНДА 00 30 0000 ПБ ИЗШГП
// GENERATED/FROM-LST/N2 L: +ДИСП70/БПУ=004201 +extra 00000
// GENERATED/FROM-LST/N2 R: +ВИСП/ИЗШГП=017773 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 6640420103017773
    emit_word(W_0145, f);
    // --- WORD 0146 @ 075612 ---
// GENERATED/FROM-LST rezarkh.lst:419 N_GEN 0363 КОМАНДА 0000000000 000000 КОНД
// В’0’
// COMMENT-SOURCE rezarkh.be:348 ///////////////////////////////////////*
// COMMENT-SOURCE rezarkh.be:349 ///                                 ///*
// COMMENT-SOURCE rezarkh.be:350 ///    РЕЗИДЕНТНЫЕ  ЭКСТРАКОДЫ      ///*
// COMMENT-SOURCE rezarkh.be:351 ///                                 ///*
// COMMENT-SOURCE rezarkh.be:352 ///                                 ///*
// COMMENT-SOURCE rezarkh.be:353 ///               Е 2 7             ///*
// COMMENT-SOURCE rezarkh.be:354 ///                                 ///*
// COMMENT-SOURCE rezarkh.be:355 ///////////////////////////////////////*
// COMMENT-SOURCE rezarkh.be:357 ИПЗ РЕЗ.ЭК-КОДОВ
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0146, f);
    // --- WORD 0147 @ 075613 ---
// GENERATED/FROM-LST rezarkh.lst:420 N_GEN 0364 КОМАНДА 0340000000 000000 КОНД
// М41В’7’
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0340000000000000
    emit_word(W_0147, f);
    // --- WORD 0148 @ 075614 ---
// GENERATED/FROM-LST rezarkh.lst:421 N_GEN 0365 КОМАНДА 0000000000 000000 КОНД
// В’0’
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0148, f);
    // --- WORD 0149 @ 075615 ---
// GENERATED/FROM-LST rezarkh.lst:422 N_GEN 0366 КОМАНДА 00 00 75654 КОНД
// А(НАЧРЭ) М33
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000075654
    emit_word(W_0149, f);
    // --- WORD 0150 @ 075616 ---
// GENERATED/FROM-LST rezarkh.lst:423 N_GEN 0367 КОМАНДА 0000000000 000000 КОНД
// В’0’
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0150, f);
    // --- WORD 0151 @ 075617 ---
// GENERATED/FROM-LST rezarkh.lst:424 N_GEN 0368 КОМАНДА 0000000201 300007 КОНД
// М15В’2013’В’7’ М21,М27
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000201300007
    emit_word(W_0151, f);
    // --- WORD 0152 @ 075620 ---
// GENERATED/FROM-LST rezarkh.lst:425 N_GEN 0369 КОМАНДА 0000000000 000000 КОНД
// В’0’ М20
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0152, f);
    // --- WORD 0153 @ 075621 ---
// GENERATED/FROM-LST rezarkh.lst:426 N_GEN 0370 КОМАНДА 0000000000 000000 КОНД
// В’0’ М17
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0153, f);
    // --- WORD 0154 @ 075622 ---
// GENERATED/FROM-LST rezarkh.lst:427 N_GEN 0371 КОМАНДА 0000000000 000000 КОНД
// В’0’ М16
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0154, f);
    // --- WORD 0155 @ 075623 ---
// GENERATED/FROM-LST rezarkh.lst:428 N_GEN 0372 КОМАНДА 0000000000 000000 КОНД
// В’0’ М15
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0155, f);
    // --- WORD 0156 @ 075624 ---
// GENERATED/FROM-LST rezarkh.lst:429 N_GEN 0373 КОМАНДА 0000000000 000000 КОНД
// В’0’ М14
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0156, f);
    // --- WORD 0157 @ 075625 ---
// GENERATED/FROM-LST rezarkh.lst:430 N_GEN 0374 КОМАНДА 0000000000 000000 КОНД
// В’0’ М13
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0157, f);
    // --- WORD 0158 @ 075626 ---
// GENERATED/FROM-LST rezarkh.lst:431 N_GEN 0375 КОМАНДА 0000000000 000000 КОНД
// В’0’ М12
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0158, f);
    // --- WORD 0159 @ 075627 ---
// GENERATED/FROM-LST rezarkh.lst:432 N_GEN 0376 КОМАНДА 0000000000 000000 КОНД
// В’0’ М11
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0159, f);
    // --- WORD 0160 @ 075630 ---
// GENERATED/FROM-LST rezarkh.lst:433 N_GEN 0377 КОМАНДА 0000000000 000000 КОНД
// В’0’ М10
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0160, f);
    // --- WORD 0161 @ 075631 ---
// GENERATED/FROM-LST rezarkh.lst:434 N_GEN 0378 КОМАНДА 0000000000 000000 КОНД
// В’0’ М7
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0161, f);
    // --- WORD 0162 @ 075632 ---
// GENERATED/FROM-LST rezarkh.lst:435 N_GEN 0379 КОМАНДА 0000000000 000000 КОНД
// В’0’ М6
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0162, f);
    // --- WORD 0163 @ 075633 ---
// GENERATED/FROM-LST rezarkh.lst:436 N_GEN 0380 КОМАНДА 0000000000 000000 КОНД
// В’0’ М5
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0163, f);
    // --- WORD 0164 @ 075634 ---
// GENERATED/FROM-LST rezarkh.lst:437 N_GEN 0381 КОМАНДА 0000000000 000000 КОНД
// В’0’ М4
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0164, f);
    // --- WORD 0165 @ 075635 ---
// GENERATED/FROM-LST rezarkh.lst:438 N_GEN 0382 КОМАНДА 0000000000 000000 КОНД
// В’0’ М3
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0165, f);
    // --- WORD 0166 @ 075636 ---
// GENERATED/FROM-LST rezarkh.lst:439 N_GEN 0383 КОМАНДА 0000000000 000000 КОНД
// В’0’ М2
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0166, f);
    // --- WORD 0167 @ 075637 ---
// GENERATED/FROM-LST rezarkh.lst:440 N_GEN 0384 КОМАНДА 0000000000 000000 КОНД
// В’0’ М1
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0167, f);
    // === SECTION: РАБРЭ ===
    // --- WORD 0168 @ 075640 ---
// GENERATED/FROM-LST rezarkh.lst:441 N_GEN 0385 КОМАНДА 0000000000 000000 РАБРЭ
// КОНД В’0’
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0168, f);
    // --- WORD 0169 @ 075641 ---
// GENERATED/FROM-LST rezarkh.lst:442 N_GEN 0386 КОМАНДА 4000000000 000000 КОНД
// М47В’1’ ЗАНЯТО , ЗАПВЫХ
// COMMENT-SOURCE rezarkh.be:381 ЗАПВЫХ
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 4000000000000000
    emit_word(W_0169, f);
    // --- WORD 0170 @ 075642 ---
// GENERATED/FROM-LST rezarkh.lst:444 N_GEN 0388 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST rezarkh.lst:445 N_GEN 0389 КОМАНДА 03 000 0000 ЗП (М3) СМ
// := КОТ
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0042001414000000
    emit_word(W_0170, f);
    // --- WORD 0171 @ 075643 ---
// GENERATED/FROM-LST rezarkh.lst:447 N_GEN 0391 КОМАНДА 00 110 5653 СЧ ИПЗРЭ+33
// GENERATED/FROM-LST rezarkh.lst:448 N_GEN 0392 КОМАНДА 00 012 0103  НТЖ   Е48
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0110565300120103
    emit_word(W_0171, f);
    // --- WORD 0172 @ 075644 ---
// GENERATED/FROM-LST rezarkh.lst:449 N_GEN 0393 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST rezarkh.lst:450 N_GEN 0394 КОМАНДА 03 013 0041 СЛЦ 33(М3)
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240200314130041
    emit_word(W_0172, f);
    // --- WORD 0173 @ 075645 ---
// GENERATED/FROM-LST rezarkh.lst:451 N_GEN 0395 КОМАНДА 03 000 0041 ЗП 33(М3)
// GENERATED/FROM-LST rezarkh.lst:452 N_GEN 0396 КОМАНДА 00 010 0103  СЧ    Е48
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1400004100100103
    emit_word(W_0173, f);
    // --- WORD 0174 @ 075646 ---
// GENERATED/FROM-LST rezarkh.lst:453 N_GEN 0397 КОМАНДА 00 100 5653 ЗП ИПЗРЭ+33
// GENERATED/FROM-LST rezarkh.lst:454 N_GEN 0398 КОМАНДА 15 24 75654 УИА
// НАЧРЭ(М15)
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0100565366475654
    emit_word(W_0174, f);
    // --- WORD 0175 @ 075647 ---
// GENERATED/FROM-LST rezarkh.lst:455 N_GEN 0399 КОМАНДА 01 010 0102 СЧ
// Е48-1(М1)
// GENERATED/FROM-LST rezarkh.lst:456 N_GEN 0400 КОМАНДА 00 30  0000  ПБ    ВШГП
// GENERATED/FROM-LST/N2 R: +ВИСП/ВШГП=017762 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0410010203017762
    emit_word(W_0175, f);
    // === SECTION: ШКРЭ ===
    // --- WORD 0176 @ 075650 ---
// GENERATED/FROM-LST rezarkh.lst:457 N_GEN 0401 КОМАНДА 0000000000 000000 ШКРЭ
// КОНД В’0’
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0176, f);
    // --- WORD 0177 @ 075651 ---
// GENERATED/FROM-LST rezarkh.lst:458 N_GEN 0402 КОМАНДА 0000000000 000000 КОНД
// В’0’ ЗАНЯТО , ПРИПИСКА 0-3 ЛИСТОВ
// COMMENT-SOURCE rezarkh.be:397 ПРИПИСКА 0-3 ЛИСТОВ
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0177, f);
    // === SECTION: РЯ1РЭ ===
    // --- WORD 0178 @ 075652 ---
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0178, f);
    // --- WORD 0179 @ 075653 ---
// GENERATED/FROM-LST rezarkh.lst:460 N_GEN 0404 КОМАНДА 4000000000 000000 КОНД
// М47В’1’ ВРЕМЯ
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 4000000000000000
    emit_word(W_0179, f);
    // --- WORD 0180 @ 075654 ---
// GENERATED/FROM-LST rezarkh.lst:463 N_GEN 0407 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST rezarkh.lst:464 N_GEN 0408 КОМАНДА 00 110 5650  СЧ    ШКРЭ
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240200301105650
    emit_word(W_0180, f);
    // --- WORD 0181 @ 075655 ---
// GENERATED/FROM-LST rezarkh.lst:465 N_GEN 0409 КОМАНДА 00 26 75665 ПО ЗАКРЭ
// ВСЕ ОБСЛУЖЕНЫ
// GENERATED/FROM-LST rezarkh.lst:466 N_GEN 0410 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0267566500230000
    emit_word(W_0181, f);
    // --- WORD 0182 @ 075656 ---
// GENERATED/FROM-LST rezarkh.lst:467 N_GEN 0411 КОМАНДА 00 040 0001 УИ М1 М1 -
// N ЗАДАЧИ
// GENERATED/FROM-LST rezarkh.lst:468 N_GEN 0412 КОМАНДА 00 110 5650  СЧ    ШКРЭ
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040000101105650
    emit_word(W_0182, f);
    // --- WORD 0183 @ 075657 ---
// GENERATED/FROM-LST rezarkh.lst:471 N_GEN 0413 КОМАНДА 01 012 0102 НТЖ
// Е48-1(М1)
// GENERATED/FROM-LST rezarkh.lst:472 N_GEN 0414 КОМАНДА 00 100 5650  ЗП    ШКРЭ
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0412010201005650
    emit_word(W_0183, f);
    // --- WORD 0184 @ 075660 ---
// GENERATED/FROM-LST rezarkh.lst:473 N_GEN 0415 КОМАНДА 01 044 0017 УИИ М17(М1)
// GENERATED/FROM-LST rezarkh.lst:474 N_GEN 0416 КОМАНДА 15 31 0000 ПВ
// ЗАНПРП(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНПРП=004324 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0444001767104324
    emit_word(W_0184, f);
    // --- WORD 0185 @ 075661 ---
// GENERATED/FROM-LST rezarkh.lst:475 N_GEN 0417 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST rezarkh.lst:476 N_GEN 0418 КОМАНДА 01 010 0000 СЧ
// ТУСП-1(М1)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0240000304102222
    emit_word(W_0185, f);
    // --- WORD 0186 @ 075662 ---
// GENERATED/FROM-LST rezarkh.lst:477 N_GEN 0419 КОМАНДА 00 040 0003 УИ М3 М3 -
// АДРЕС ИПЗ
// GENERATED/FROM-LST rezarkh.lst:478 N_GEN 0420 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040000314100000
    emit_word(W_0186, f);
    // --- WORD 0187 @ 075663 ---
// GENERATED/FROM-LST rezarkh.lst:479 N_GEN 0421 КОМАНДА 03 23 00044 МОД 36(М3)
// GENERATED/FROM-LST rezarkh.lst:480 N_GEN 0422 КОМАНДА 00 30 75664 ПБ ДЕШРЭ
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1630004403075664
    emit_word(W_0187, f);
    // --- WORD 0188 @ 075664 ---
// GENERATED/FROM-LST rezarkh.lst:483 N_GEN 0425 КОМАНДА 00 036 0157 СДА 64+47
// GENERATED/FROM-LST rezarkh.lst:484 N_GEN 0426 КОМАНДА 00 30 75667 ПБ Э50220
// COMMENT-SOURCE rezarkh.be:419 ДЕШИФРАТОР РЕЗ.ЭК-КОДОВ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036015703075667
    emit_word(W_0188, f);
    // --- WORD 0189 @ 075665 ---
// GENERATED/FROM-LST rezarkh.lst:493 N_GEN 0435 КОМАНДА 00 100 5640 ЗП РАБРЭ
// РАБРЭ := 0 - РЕЗ.ЭК. СВОБОДЕН
// GENERATED/FROM-LST rezarkh.lst:494 N_GEN 0436 КОМАНДА 16 24 75654 УИА
// НАЧРЭ(М16)
// COMMENT-SOURCE rezarkh.be:422 МОДА ,             СМ = СМ ЗАДАЧИ
// COMMENT-SOURCE rezarkh.be:423 ПБ ЭКСЕТЬ          ЭК-КОД ВИРТ.ТЕРМИНАЛОВ
// COMMENT-SOURCE rezarkh.be:424 СДА 64+45
// COMMENT-SOURCE rezarkh.be:425 ПБ ЭКППД           ЭК-КОД РАБОТЫ С ППД
// COMMENT-SOURCE rezarkh.be:428 ****** ВЫХОД *******
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0100564072475654
    emit_word(W_0189, f);
    // --- WORD 0190 @ 075666 ---
// GENERATED/FROM-LST rezarkh.lst:495 N_GEN 0437 КОМАНДА 00 30  0000  ПБ    ТБ13
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТБ13=004541 +extra 00000
// COMMENT-SOURCE rezarkh.be:434 0 0   0 5 0   0 2 2 0
// COMMENT-SOURCE rezarkh.be:436 ОБМЕН ИНФОРМАЦИЕЙ МЕЖДУ
// COMMENT-SOURCE rezarkh.be:437 МАТ.ЛИСТОМ ЗАДАЧИ И ВИРТ.ЛИСТОМ ГЛ.ЗАДАЧИ
// COMMENT-SOURCE rezarkh.be:439 ВХОД :
// COMMENT-SOURCE rezarkh.be:440 СМ =  12 - 01 Р.Р. -  ВИРТ. ЛИСТ ГЛ.ЗАДАЧИ
// COMMENT-SOURCE rezarkh.be:441 17 - 13 Р.Р. -  МАТ. ЛИСТ
// COMMENT-SOURCE rezarkh.be:442 48 Р.= 0     -  М.Л. -> В.Л.
// COMMENT-SOURCE rezarkh.be:443 48 Р.= 1     -  В.Л. -> М.Л.
// COMMENT-SOURCE rezarkh.be:444 ВЫХОД :
// COMMENT-SOURCE rezarkh.be:445 СМ = 0 -  НОРМА
// COMMENT-SOURCE rezarkh.be:446 1 -  НЕТ  ГЛ.ЗАДАЧИ
// COMMENT-SOURCE rezarkh.be:447 2 -  ГЛ.ЗАДАЧА НЕ ВЫП ЭК-КОД 00 050 0221
// COMMENT-SOURCE rezarkh.be:448 3 -  НЕТ М.Л
// COMMENT-SOURCE rezarkh.be:449 4 -  НЕТ В.Л.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0300454102200000
    emit_word(W_0190, f);
    // --- WORD 0191 @ 075667 ---
// GENERATED/FROM-LST rezarkh.lst:515 N_GEN 0456 КОМАНДА 00 040 0007 УИ М7 М7 =
// 0 - М.Л.-> В.Л.
// GENERATED/FROM-LST rezarkh.lst:516 N_GEN 0457 КОМАНДА 03 010 0000 СЧ И(М3)
// GENERATED/FROM-LST/N2 R: +ДИСП70/И=000033 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0040000714100033
    emit_word(W_0191, f);
    // --- WORD 0192 @ 075670 ---
// GENERATED/FROM-LST rezarkh.lst:517 N_GEN 0458 КОМАНДА 00 036 0125 СДА 64+21
// GENERATED/FROM-LST rezarkh.lst:518 N_GEN 0459 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036012500110172
    emit_word(W_0192, f);
    // --- WORD 0193 @ 075671 ---
// GENERATED/FROM-LST rezarkh.lst:519 N_GEN 0460 КОМАНДА 00 040 0011 УИ М11 М11
// - N ГЛ.ЗАДАЧИ
// GENERATED/FROM-LST rezarkh.lst:520 N_GEN 0461 КОМАНДА 14 24 00001 УИА 1(М14)
// КОТ = 1
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040001162400001
    emit_word(W_0193, f);
    // --- WORD 0194 @ 075672 ---
// GENERATED/FROM-LST rezarkh.lst:521 N_GEN 0462 КОМАНДА 00 26 75642 ПО ВЫХЭК
// GENERATED/FROM-LST rezarkh.lst:522 N_GEN 0463 КОМАНДА 03 010 0000 СЧ
// ЯЧИ220(М3)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ЯЧИ220=000054 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0267564214100054
    emit_word(W_0194, f);
    // --- WORD 0195 @ 075673 ---
// GENERATED/FROM-LST rezarkh.lst:523 N_GEN 0464 КОМАНДА 00 011 0000 И ЕИ220
// GENERATED/FROM-LST rezarkh.lst:524 N_GEN 0465 КОМАНДА 14 24 00002 УИА 2(М14)
// КОТ = 2
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЕИ220=000157 +extra 10000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011015762400002
    emit_word(W_0195, f);
    // --- WORD 0196 @ 075674 ---
// GENERATED/FROM-LST rezarkh.lst:525 N_GEN 0466 КОМАНДА 00 26 75642 ПО ВЫХЭК
// GENERATED/FROM-LST rezarkh.lst:526 N_GEN 0467 КОМАНДА 15 24 75642 УИА
// ВЫХЭК(М15)
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0267564266475642
    emit_word(W_0196, f);
    // --- WORD 0197 @ 075675 ---
// GENERATED/FROM-LST rezarkh.lst:527 N_GEN 0468 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST rezarkh.lst:528 N_GEN 0469 КОМАНДА 15 31 0000 ПВ
// ЗАПВЫХ(М15)
// GENERATED/FROM-LST/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001567115717
    emit_word(W_0197, f);
    // --- WORD 0198 @ 075676 ---
// GENERATED/FROM-LST rezarkh.lst:529 N_GEN 0470 КОМАНДА 14 24 00003 УИА 3(М14)
// КОТ = 3
// GENERATED/FROM-LST rezarkh.lst:530 N_GEN 0471 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6240000314100000
    emit_word(W_0198, f);
    // --- WORD 0199 @ 075677 ---
// GENERATED/FROM-LST rezarkh.lst:531 N_GEN 0472 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST rezarkh.lst:532 N_GEN 0473 КОМАНДА 00 011 0000 И Е15П11
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е15П11=000464 +extra 10000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036010200110464
    emit_word(W_0199, f);
    // --- WORD 0200 @ 075700 ---
// GENERATED/FROM-LST rezarkh.lst:533 N_GEN 0474 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST rezarkh.lst:536 N_GEN 0475 КОМАНДА 00 24 02000  УИА   1024
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040000402402000
    emit_word(W_0200, f);
    // --- WORD 0201 @ 075701 ---
// GENERATED/FROM-LST rezarkh.lst:537 N_GEN 0476 КОМАНДА 04 010 0024 СЧ 20(М4)
// GENERATED/FROM-LST rezarkh.lst:538 N_GEN 0477 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2010002402402003
    emit_word(W_0201, f);
    // --- WORD 0202 @ 075702 ---
// GENERATED/FROM-LST rezarkh.lst:539 N_GEN 0478 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST rezarkh.lst:540 N_GEN 0479 КОМАНДА 00 036 0112 СДА 64+10
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0042000400360112
    emit_word(W_0202, f);
    // --- WORD 0203 @ 075703 ---
// GENERATED/FROM-LST rezarkh.lst:541 N_GEN 0480 КОМАНДА 00 100 5652 ЗП РЯ1РЭ
// GENERATED/FROM-LST rezarkh.lst:542 N_GEN 0481 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 20000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0100565200120515
    emit_word(W_0203, f);
    // --- WORD 0204 @ 075704 ---
// GENERATED/FROM-LST rezarkh.lst:543 N_GEN 0482 КОМАНДА 00 040 0004 УИ М4 М4 =
// N М.Л. В ОБРАТНОМ КОДЕ
// GENERATED/FROM-LST rezarkh.lst:545 N_GEN 0484 КОМАНДА 03 010 0040 СЧ 32(М3)
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040000414100040
    emit_word(W_0204, f);
    // --- WORD 0205 @ 075705 ---
// GENERATED/FROM-LST rezarkh.lst:546 N_GEN 0485 КОМАНДА 04 015 0103 ИЛИ Е48(М4)
// GENERATED/FROM-LST rezarkh.lst:547 N_GEN 0486 КОМАНДА 03 000 0040 ЗП 32(М3)
// НЕ ОТКАЧАЮТ
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2015010314000040
    emit_word(W_0205, f);
    // --- WORD 0206 @ 075706 ---
// GENERATED/FROM-LST rezarkh.lst:549 N_GEN 0488 КОМАНДА 00 110 5652 СЧ РЯ1РЭ
// GENERATED/FROM-LST rezarkh.lst:550 N_GEN 0489 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0110565200110513
    emit_word(W_0206, f);
    // --- WORD 0207 @ 075707 ---
// GENERATED/FROM-LST rezarkh.lst:551 N_GEN 0490 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST rezarkh.lst:552 N_GEN 0491 КОМАНДА 00 110 5652 СЧ РЯ1РЭ
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040001501105652
    emit_word(W_0207, f);
    // --- WORD 0208 @ 075710 ---
// GENERATED/FROM-LST rezarkh.lst:553 N_GEN 0492 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST rezarkh.lst:554 N_GEN 0493 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 20000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036010200121163
    emit_word(W_0208, f);
    // --- WORD 0209 @ 075711 ---
// GENERATED/FROM-LST rezarkh.lst:555 N_GEN 0494 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST rezarkh.lst:556 N_GEN 0495 КОМАНДА 03 045 0016 СЛИ М16(М3)
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040001614450016
    emit_word(W_0209, f);
    // --- WORD 0210 @ 075712 ---
// GENERATED/FROM-LST rezarkh.lst:557 N_GEN 0496 КОМАНДА 16 010 0030 СЧ 24(М16)
// GENERATED/FROM-LST rezarkh.lst:558 N_GEN 0497 КОМАНДА 15 020 0000 СБР
// ПРИП(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПРИП=002033 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 7010003064202033
    emit_word(W_0210, f);
    // --- WORD 0211 @ 075713 ---
// GENERATED/FROM-LST rezarkh.lst:559 N_GEN 0498 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST rezarkh.lst:560 N_GEN 0499 КОМАНДА 00 100 5652 ЗП РЯ1РЭ
// РЯ1РЭ := N ФИЗ.ЛИСТА М.Л.( С 37 Р.)
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036010201005652
    emit_word(W_0211, f);
    // --- WORD 0212 @ 075714 ---
// GENERATED/FROM-LST rezarkh.lst:563 N_GEN 0501 КОМАНДА 10 31 0000 ПВ УПРИ(М10)
// GENERATED/FROM-LST/N2 R: +ХЛАМ/УПРИ=066655 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000043166655
    emit_word(W_0212, f);
    // --- WORD 0213 @ 075715 ---
// GENERATED/FROM-LST rezarkh.lst:564 N_GEN 0502 КОМАНДА 00 010 0156  СЧ    Е5
// GENERATED/FROM-LST rezarkh.lst:565 N_GEN 0503 КОМАНДА 15 31 0000 ПВ
// ЗАХЗАН(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010015667104623
    emit_word(W_0213, f);
    // --- WORD 0214 @ 075716 ---
// GENERATED/FROM-LST rezarkh.lst:566 N_GEN 0504 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST rezarkh.lst:567 N_GEN 0505 КОМАНДА 00 011 0000 И Е12П1
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1410000000110230
    emit_word(W_0214, f);
    // --- WORD 0215 @ 075717 ---
// GENERATED/FROM-LST rezarkh.lst:568 N_GEN 0506 КОМАНДА 00 036 0000 СДА
// 64-ТБДТР
// GENERATED/FROM-LST rezarkh.lst:569 N_GEN 0507 КОМАНДА 00 24 00002  УИА   2
// GENERATED/FROM-LST/N2 L: +literal 00100 -СОСТАВ/ТБДТР=000024 +extra 60000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036005402400002
    emit_word(W_0215, f);
    // --- WORD 0216 @ 075720 ---
// GENERATED/FROM-LST rezarkh.lst:570 N_GEN 0508 КОМАНДА 00 000 0000 ЗП РАБРЭМ
// РАБРЭМ := N В.Л.
// GENERATED/FROM-LST rezarkh.lst:571 N_GEN 0509 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST/N2 L: +ГЕНС1/РАБРЭМ=003032 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0000303202400003
    emit_word(W_0216, f);
    // --- WORD 0217 @ 075721 ---
// GENERATED/FROM-LST rezarkh.lst:572 N_GEN 0510 КОМАНДА 11 23 0000 МОД
// ТУСП-1(М11)
// GENERATED/FROM-LST rezarkh.lst:573 N_GEN 0511 КОМАНДА 00 010 0000 СЧ
// ШЗНМБ+ЯЧТОП
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗНМБ=000051 +СОСТАВ/ЯЧТОП=000017 +extra
// 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 4630222200100070
    emit_word(W_0217, f);
    // --- WORD 0218 @ 075722 ---
// GENERATED/FROM-LST rezarkh.lst:574 N_GEN 0512 КОМАНДА 00 036 0120 СДА 64+16
// GENERATED/FROM-LST rezarkh.lst:575 N_GEN 0513 КОМАНДА 00 24 00002  УИА   2
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036012002400002
    emit_word(W_0218, f);
    // --- WORD 0219 @ 075723 ---
// GENERATED/FROM-LST rezarkh.lst:577 N_GEN 0515 КОМАНДА 00 011 0000 И М17777
// GENERATED/FROM-LST rezarkh.lst:578 N_GEN 0516 КОМАНДА 00 26 75730 ПО НЕТВЛ
// GENERATED/FROM-LST/N2 L: +ГЕНС1/М17777=003005 +extra 10000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011300502675730
    emit_word(W_0219, f);
    // --- WORD 0220 @ 075724 ---
// GENERATED/FROM-LST rezarkh.lst:579 N_GEN 0517 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST rezarkh.lst:580 N_GEN 0518 КОМАНДА 12 010 0000 СЧ
// ТОП-1(М12)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001250101777
    emit_word(W_0220, f);
    // --- WORD 0221 @ 075725 ---
// GENERATED/FROM-LST rezarkh.lst:581 N_GEN 0519 КОМАНДА 00 012 0000 НТЖ РАБРЭМ
// GENERATED/FROM-LST rezarkh.lst:582 N_GEN 0520 КОМАНДА 00 011 0000 И КВТВЛМ
// GENERATED/FROM-LST/N2 L: +ГЕНС1/РАБРЭМ=003032 +extra 20000
// GENERATED/FROM-LST/N2 R: +ГЕНС1/КВТВЛМ=003033 +extra 10000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0012303200113033
    emit_word(W_0221, f);
    // --- WORD 0222 @ 075726 ---
// GENERATED/FROM-LST rezarkh.lst:583 N_GEN 0521 КОМАНДА 00 26 75733 ПО НАШВЛ
// GENERATED/FROM-LST rezarkh.lst:584 N_GEN 0522 КОМАНДА 12 010 0000 СЧ
// ТОП-1(М12)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0267573350101777
    emit_word(W_0222, f);
    // --- WORD 0223 @ 075727 ---
// GENERATED/FROM-LST rezarkh.lst:585 N_GEN 0523 КОМАНДА 00 30 75723 ПБ ПОИСВЛ
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0307572302200000
    emit_word(W_0223, f);
    // --- WORD 0224 @ 075730 ---
// GENERATED/FROM-LST rezarkh.lst:589 N_GEN 0526 КОМАНДА 14 24 00004 УИА 4(М14)
// КОТ = 4
// GENERATED/FROM-LST rezarkh.lst:590 N_GEN 0527 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6240000402400003
    emit_word(W_0224, f);
    // --- WORD 0225 @ 075731 ---
// GENERATED/FROM-LST rezarkh.lst:591 N_GEN 0528 КОМАНДА 00 010 0156  СЧ    Е5
// GENERATED/FROM-LST rezarkh.lst:592 N_GEN 0529 КОМАНДА 15 24 75767 УИА
// СНЯЗАЩ(М15)
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010015666475767
    emit_word(W_0225, f);
    // --- WORD 0226 @ 075732 ---
// GENERATED/FROM-LST rezarkh.lst:593 N_GEN 0530 КОМАНДА 00 30 0000 ПБ ГАШЗАН
// GENERATED/FROM-LST/N2 L: +ДИСП70/ГАШЗАН=004607 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0300460702200000
    emit_word(W_0226, f);
    // --- WORD 0227 @ 075733 ---
// GENERATED/FROM-LST rezarkh.lst:597 N_GEN 0533 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST rezarkh.lst:598 N_GEN 0534 КОМАНДА 12 044 0016 УИИ
// М16(М12)
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240000350440016
    emit_word(W_0227, f);
    // --- WORD 0228 @ 075734 ---
// GENERATED/FROM-LST rezarkh.lst:601 N_GEN 0535 КОМАНДА 00 010 0156  СЧ    Е5
// GENERATED/FROM-LST rezarkh.lst:602 N_GEN 0536 КОМАНДА 15 31 0000 ПВ
// ГАШЗАН(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010015667104607
    emit_word(W_0228, f);
    // --- WORD 0229 @ 075735 ---
// GENERATED/FROM-LST rezarkh.lst:603 N_GEN 0537 КОМАНДА 16 25 77777 СЛИА
// -1(М16)
// GENERATED/FROM-LST rezarkh.lst:604 N_GEN 0538 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7257777700420012
    emit_word(W_0229, f);
    // --- WORD 0230 @ 075736 ---
// GENERATED/FROM-LST rezarkh.lst:605 N_GEN 0539 КОМАНДА 00 006 0000 ВЧОБ АКТОП
// АКТОП = 2000(8)
// GENERATED/FROM-LST rezarkh.lst:606 N_GEN 0540 КОМАНДА 00 27 75760 ПЕ ВЛНАМБ
// GENERATED/FROM-LST/N2 L: +КИТ/АКТОП=072355 +extra 60000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0106235502775760
    emit_word(W_0230, f);
    // --- WORD 0231 @ 075737 ---
// GENERATED/FROM-LST rezarkh.lst:608 N_GEN 0542 КОМАНДА 00 24 02002  УИА   1026
// GENERATED/FROM-LST rezarkh.lst:609 N_GEN 0543 КОМАНДА 12 010 0000 СЧ
// ТОП-1(М12)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
// COMMENT-SOURCE rezarkh.be:536 В.Л. В  О З У
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200250101777
    emit_word(W_0231, f);
    // --- WORD 0232 @ 075740 ---
// GENERATED/FROM-LST rezarkh.lst:610 N_GEN 0544 КОМАНДА 00 036 0071  СДА   64-7
// GENERATED/FROM-LST rezarkh.lst:611 N_GEN 0545 КОМАНДА 00 036 0107  СДА   64+7
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036007100360107
    emit_word(W_0232, f);
    // --- WORD 0233 @ 075741 ---
// GENERATED/FROM-LST rezarkh.lst:612 N_GEN 0546 КОМАНДА 12 000 0000 ЗП
// ТОП-1(М12) НЕ ОТКАЧАЮТ
// GENERATED/FROM-LST rezarkh.lst:613 N_GEN 0547 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 5000177702400003
    emit_word(W_0233, f);
    // --- WORD 0234 @ 075742 ---
// GENERATED/FROM-LST rezarkh.lst:614 N_GEN 0548 КОМАНДА 00 110 5652 СЧ РЯ1РЭ
// GENERATED/FROM-LST rezarkh.lst:615 N_GEN 0549 КОМАНДА 02 24 00000 УИА 0(М2)
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0110565212400000
    emit_word(W_0234, f);
    // --- WORD 0235 @ 075743 ---
// GENERATED/FROM-LST rezarkh.lst:617 N_GEN 0550 КОМАНДА 10 31 0000 ПВ
// ПРУ12(М10) М.Л. НА 1-ЫЙ ЛИСТ
// GENERATED/FROM-LST/N2 R: +ХЛАМ/ПРУ12=066650 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000043166650
    emit_word(W_0235, f);
    // --- WORD 0236 @ 075744 ---
// GENERATED/FROM-LST rezarkh.lst:618 N_GEN 0551 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST rezarkh.lst:619 N_GEN 0552 КОМАНДА 00 036 0034 СДА 64-36
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0042001600360034
    emit_word(W_0236, f);
    // --- WORD 0237 @ 075745 ---
// GENERATED/FROM-LST rezarkh.lst:620 N_GEN 0553 КОМАНДА 02 24 00001 УИА 1(М2)
// GENERATED/FROM-LST rezarkh.lst:621 N_GEN 0554 КОМАНДА 10 31 0000 ПВ
// ПРУ12(М10) В.Л. НА НА 2-ОЙ ЛИСТ
// GENERATED/FROM-LST/N2 R: +ХЛАМ/ПРУ12=066650 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1240000143166650
    emit_word(W_0237, f);
    // --- WORD 0238 @ 075746 ---
// GENERATED/FROM-LST rezarkh.lst:622 N_GEN 0555 КОМАНДА 16 24 76002 УИА
// -1022(М16)
// GENERATED/FROM-LST rezarkh.lst:623 N_GEN 0556 КОМАНДА 15 24 04001 УИА
// ’4001’(М15)
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7247600266404001
    emit_word(W_0238, f);
    // --- WORD 0239 @ 075747 ---
// GENERATED/FROM-LST rezarkh.lst:624 N_GEN 0557 КОМАНДА 17 24 02000 УИА
// ’2000’(М17)
// GENERATED/FROM-LST rezarkh.lst:625 N_GEN 0558 КОМАНДА 07 35 75751 ПИНО
// ЧТВЛ(М7) В.Л. -> М.Л.
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7640200037575751
    emit_word(W_0239, f);
    // --- WORD 0240 @ 075750 ---
// GENERATED/FROM-LST rezarkh.lst:626 N_GEN 0559 КОМАНДА 15 24 02001 УИА
// ’2001’(М15)
// GENERATED/FROM-LST rezarkh.lst:627 N_GEN 0560 КОМАНДА 17 24 04000 УИА
// ’4000’(М17)
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6640200176404000
    emit_word(W_0240, f);
    // --- WORD 0241 @ 075751 ---
// GENERATED/FROM-LST rezarkh.lst:629 N_GEN 0562 КОМАНДА 00 24 00002  УИА   2
// GENERATED/FROM-LST rezarkh.lst:630 N_GEN 0563 КОМАНДА 15 110 7777 СЧ -1(М15)
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240000265107777
    emit_word(W_0241, f);
    // --- WORD 0242 @ 075752 ---
// GENERATED/FROM-LST rezarkh.lst:632 N_GEN 0565 КОМАНДА 15 003 0000 СЧМ (М15)
// GENERATED/FROM-LST rezarkh.lst:633 N_GEN 0566 КОМАНДА 15 25 00001 СЛИА 1(М15)
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6403000066500001
    emit_word(W_0242, f);
    // --- WORD 0243 @ 075753 ---
// GENERATED/FROM-LST rezarkh.lst:634 N_GEN 0567 КОМАНДА 16 37 75752 ЦИКЛ
// ПЕРЕ(М16)
// GENERATED/FROM-LST rezarkh.lst:635 N_GEN 0568 КОМАНДА 17 000 0000 ЗП (М17)
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7377575274000000
    emit_word(W_0243, f);
    // --- WORD 0244 @ 075754 ---
// GENERATED/FROM-LST rezarkh.lst:636 N_GEN 0569 КОМАНДА 14 24 00000 УИА 0(М14)
// КОТ := 0 - НОРМА
// GENERATED/FROM-LST rezarkh.lst:637 N_GEN 0570 КОМАНДА 10 31 0000 ПВ УПРИ(М10)
// УПРИ НАЧИНАЕТСЯ С УИА 1027
// GENERATED/FROM-LST/N2 R: +ХЛАМ/УПРИ=066655 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 6240000043166655
    emit_word(W_0244, f);
    // --- WORD 0245 @ 075755 ---
// GENERATED/FROM-LST rezarkh.lst:638 N_GEN 0571 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST rezarkh.lst:639 N_GEN 0572 КОМАНДА 00 036 0027 СДА 64-41
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0042001100360027
    emit_word(W_0245, f);
    // --- WORD 0246 @ 075756 ---
// GENERATED/FROM-LST rezarkh.lst:640 N_GEN 0573 КОМАНДА 00 24 02002  УИА   1026
// GENERATED/FROM-LST rezarkh.lst:641 N_GEN 0574 КОМАНДА 12 015 0000 ИЛИ
// ТОП-1(М12)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ТОП=002000 -literal 00001 +extra 50000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200250151777
    emit_word(W_0246, f);
    // --- WORD 0247 @ 075757 ---
// GENERATED/FROM-LST rezarkh.lst:642 N_GEN 0575 КОМАНДА 12 000 0000 ЗП
// ТОП-1(М12)
// GENERATED/FROM-LST rezarkh.lst:643 N_GEN 0576 КОМАНДА 00 30 75767 ПБ СНЯЗАЩ
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 5000177703075767
    emit_word(W_0247, f);
    // --- WORD 0248 @ 075760 ---
// GENERATED/FROM-LST rezarkh.lst:648 N_GEN 0581 КОМАНДА 00 110 5652 СЧ РЯ1РЭ
// GENERATED/FROM-LST rezarkh.lst:649 N_GEN 0582 КОМАНДА 00 000 0000  ЗП    РМР
// GENERATED/FROM-LST/N2 R: +ДИСП70/РМР=002215 +extra 00000
// COMMENT-SOURCE rezarkh.be:573 В.Л. НА  М Б
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0110565200002215
    emit_word(W_0248, f);
    // --- WORD 0249 @ 075761 ---
// GENERATED/FROM-LST rezarkh.lst:650 N_GEN 0583 КОМАНДА 16+25 00400 СЛИА
// ТОП-ТБД+256(М16)
// GENERATED/FROM-LST rezarkh.lst:651 N_GEN 0584 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ТОП=002000 -СОСТАВ/ТБД=004000 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 7257640000420016
    emit_word(W_0249, f);
    // --- WORD 0250 @ 075762 ---
// GENERATED/FROM-LST rezarkh.lst:652 N_GEN 0585 КОМАНДА 00 036 0033 СДА 64-37
// GENERATED/FROM-LST rezarkh.lst:653 N_GEN 0586 КОМАНДА 00 021 0000 РЗБ НМБТР
// GENERATED/FROM-LST/N2 R: +ДИСП70/НМБТР=001774 +extra 10000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036003300211774
    emit_word(W_0250, f);
    // --- WORD 0251 @ 075763 ---
// GENERATED/FROM-LST rezarkh.lst:654 N_GEN 0587 КОМАНДА 00 015 0000  ИЛИ   ЕМБФ
// GENERATED/FROM-LST rezarkh.lst:655 N_GEN 0588 КОМАНДА 00 015 0140  ИЛИ   Е19
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЕМБФ=000133 +extra 50000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0015013300150140
    emit_word(W_0251, f);
    // --- WORD 0252 @ 075764 ---
// GENERATED/FROM-LST rezarkh.lst:656 N_GEN 0589 КОМАНДА 16 24 75767 УИА
// СНЯЗАЩ(М16)
// GENERATED/FROM-LST rezarkh.lst:657 N_GEN 0590 КОМАНДА 14 24 00000 УИА 0(М14)
// КОТ := 0
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7247576762400000
    emit_word(W_0252, f);
    // --- WORD 0253 @ 075765 ---
// GENERATED/FROM-LST rezarkh.lst:658 N_GEN 0591 КОМАНДА 07 34 0000 ПИО
// ФИЗУР(М7) М.Л. -> В.Л.
// GENERATED/FROM-LST rezarkh.lst:659 N_GEN 0592 КОМАНДА 00 015 0141  ИЛИ   Е18
// GENERATED/FROM-LST/N2 L: +ВЗУ/ФИЗУР=005203 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3740520300150141
    emit_word(W_0253, f);
    // --- WORD 0254 @ 075766 ---
// GENERATED/FROM-LST rezarkh.lst:660 N_GEN 0593 КОМАНДА 00 30 0000 ПБ ФИЗУР
// GENERATED/FROM-LST/N2 L: +ВЗУ/ФИЗУР=005203 +extra 00000
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0300520302200000
    emit_word(W_0254, f);
    // --- WORD 0255 @ 075767 ---
// GENERATED/FROM-LST rezarkh.lst:666 N_GEN 0596 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST rezarkh.lst:667 N_GEN 0597 КОМАНДА 03 010 0040 СЧ 32(М3)
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240200314100040
    emit_word(W_0255, f);
    // --- WORD 0256 @ 075770 ---
// GENERATED/FROM-LST rezarkh.lst:668 N_GEN 0598 КОМАНДА 04 012 0103 НТЖ Е48(М4)
// GENERATED/FROM-LST rezarkh.lst:669 N_GEN 0599 КОМАНДА 03 000 0040 ЗП 32(М3)
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2012010314000040
    emit_word(W_0256, f);
    // --- WORD 0257 @ 075771 ---
// GENERATED/FROM-LST rezarkh.lst:670 N_GEN 0600 КОМАНДА 00 30 75642 ПБ ВЫХЭК
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0307564202200000
    emit_word(W_0257, f);
    // === SECTION: РЕЗАШ1 ===
    // --- WORD 0258 @ 075772 ---
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0258, f);
    // === SECTION: РЕЗАШ2 ===
    // --- WORD 0259 @ 075773 ---
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0259, f);
    // === SECTION: РЕЗАШ3 ===
    // --- WORD 0260 @ 075774 ---
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0260, f);
    // === SECTION: РЕЗАШ4 ===
    // --- WORD 0261 @ 075775 ---
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0261, f);
    // === SECTION: РЕЗАШ5 ===
    // --- WORD 0262 @ 075776 ---
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0262, f);
    // === SECTION: РЕЗАШ6 ===
    // --- WORD 0263 @ 075777 ---
// GENERATED/FROM-LST: no rezarkh.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0263, f);
    fclose(f);
    return 0;
}
