// stat2s_readable.c - editable C source for СТАТ2С (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/stat2s.lst
// SHA256 LST : 4acfcf097d4874659f53576b0e6469f15efb9cab51ff20ab2de07b560ad74696
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/stat2s.be
// SHA256 BE  : ce071b1120b334e6d5f6605902a5c424c4ae4b65560d0a7f49701f9ccb7ae534
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/stat2s.be.tab
// SHA256 TAB : b3d7333397283a2ee3cf835b8dda0625603533c7c3e5c9114d3b8b48419fee3e
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/stat2s.from_nano.bin
// SHA256 REF : de0b5cb223774ca96d5bffcf4aeace8144e0ef90202327d717a275b0aa71ddff
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// COMMENT SOURCE: real stat2s.be lines are tagged
// COMMENT-SOURCE stat2s.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=000325 (213 words, 1278 bytes), base 011400(8), src 'stat2s'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: stat2s.lst / stat2s.be; owner/address from stat2s.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchA-port/stat2s.readable.c.bin";
static const char *SYM_GODST = "ГОДСТ"; // owner СОСТАВ; stat2s.be ВНЕШ
static const char *SYM_AT = "АТ"; // owner СОСТАВ; stat2s.be ВНЕШ
static const char *SYM_SME = "СМЕ"; // owner СОСТАВ; stat2s.be ВНЕШ
static const char *SYM_SBTAS = "СБТАС"; // owner СОСТАВ; stat2s.be ВНЕШ
static const char *SYM_EZAR = "ЕЗАР"; // owner ДИСП70; stat2s.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; stat2s.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; stat2s.be ВНЕШ
static const char *SYM_STZON = "СТЗОН"; // owner ДИСП70; stat2s.be ВНЕШ
static const char *SYM_E46P48 = "Е46П48"; // owner ДИСП70; stat2s.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; stat2s.be ВНЕШ
static const char *SYM_E36P25 = "Е36П25"; // owner ДИСП70; stat2s.be ВНЕШ
static const char *SYM_E24P13 = "Е24П13"; // owner ДИСП70; stat2s.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; stat2s.be ВНЕШ
static const char *SYM_P5 = "П5"; // owner ДИСП70; stat2s.be ВНЕШ
static const char *SYM_IPZZHT = "ИПЗЖТ"; // owner ДИСП70; stat2s.be ВНЕШ
static const char *SYM_E18P1 = "Е18П1"; // owner ДИСП70; stat2s.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; stat2s.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; stat2s.be ВНЕШ
static const char *SYM_P30 = "П30"; // owner ДИСП70; stat2s.be ВНЕШ
static const char *SYM_SBOIAS = "СБОИАС"; // owner СОСТАВ; stat2s.be ВНЕШ
static const char *SYM_SCHETCH = "СЧЕТЧ"; // owner СОСТАВ; stat2s.be ВНЕШ
static const char *SYM_ZHIZOS = "ЖИЗОС"; // owner ДИСП70; stat2s.be ВНЕШ
static const char *SYM_KSD3 = "КСД3"; // owner ДИСП70; stat2s.be ВНЕШ
static const char *SYM_SBTKVU = "СБТКВУ"; // owner СОСТАВ; stat2s.be ВНЕШ
static const char *SYM_E48E47 = "Е48Е47"; // owner ДИСП70; stat2s.be ВНЕШ
static const char *SYM_VRTAS = "ВРТАС"; // owner СОСТАВ; stat2s.be ВНЕШ
static const char *SYM_POTERI = "ПОТЕРИ"; // owner ДИСП70; stat2s.be ВНЕШ
static const char *SYM_NOMMB = "НОММБ"; // owner ДИСП70; stat2s.be ВНЕШ
static const char *SYM_NOMML = "НОММЛ"; // owner ДИСП70; stat2s.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; stat2s.be ВНЕШ
static const char *SYM_AZU = "АЗУ"; // owner ДИСП70; stat2s.be ВНЕШ
static const char *SYM_OCHKSUM = "ОЧКСУМ"; // owner ДИСП70; stat2s.be ВНЕШ
static const char *SYM_VREMYA = "ВРЕМЯ"; // owner ДИСП70; stat2s.be ВНЕШ
static const char *SYM_MGRP = "МГРП"; // owner ДИСП70; stat2s.be ВНЕШ
static const char *SYM_PREDEL = "ПРЕДЕЛ"; // owner ДИСП70; stat2s.be ВНЕШ
static const char *SYM_T = "Т"; // owner ДИСП70; stat2s.be ВНЕШ
static const char *SYM_TSL = "ТСЛ"; // owner ДИСП70; stat2s.be ВНЕШ
static const char *SYM_TAS = "ТАС"; // owner ДИСП70; stat2s.be ВНЕШ
static const char *SYM_E48P25 = "Е48П25"; // owner ДИСП70; stat2s.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner ДИСП70; stat2s.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; stat2s.be ВНЕШ
static const char *SYM_E9 = "Э9"; // owner ДИСП70; stat2s.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; stat2s.be ВНЕШ
static const char *SYM_KUSST = "КУССТ"; // owner НОМБОБ; stat2s.be ВНЕШ
static const char *SYM_SHKRZ = "ШКРЗ"; // owner КАЧКА; stat2s.be ВНЕШ
static const char *SYM_KONSBR = "КОНСБР"; // owner КИТ; stat2s.be ВНЕШ
static const char *SYM_KI = "КИ"; // owner КИТ; stat2s.be ВНЕШ
static const char *SYM_ENQ = "ЕNQ"; // owner ДИСКИ; stat2s.be ВНЕШ
static const char *SYM_DEQ = "DЕQ"; // owner ДИСКИ; stat2s.be ВНЕШ
static const char *SYM_SHZNKT = "ШЗНКТ"; // owner МОТТ; stat2s.be ВНЕШ
static const char *SYM_SHKAS = "ШКАС"; // owner МОТТ; stat2s.be ВНЕШ
static const char *SYM_SHKUSTR = "ШКУСТР"; // owner МОТТ; stat2s.be ВНЕШ
static const char *SYM_SHKOPTT = "ШКОПТТ"; // owner МОТТ; stat2s.be ВНЕШ
static const char *SYM_SHKTAS = "ШКТАС"; // owner МОТТ; stat2s.be ВНЕШ
static const char *SYM_ASOSH = "АСОШ"; // owner МОТТ; stat2s.be ВНЕШ
static const char *TEXT_00 = "+ _ 3 _ +^ 3";
// N_GEN 0081 stat2s.lst:22 OBJECT 0240000300105003 [LST-TESTED]
static const char *TEXT_01 = "1 ⏨^ F 2 _ 9";
// N_GEN 0091 stat2s.lst:33 OBJECT 0031010000400011 [LST-PROVED]
static const char *TEXT_02 = "+ 4 3 _ 1^ Й";
// N_GEN 0095 stat2s.lst:37 OBJECT 0240200300100451 [LST-TESTED]
static const char *TEXT_03 = "⏨^ Р^ У ⏨^ _ У";
// N_GEN 0099 stat2s.lst:41 OBJECT 4413006344000063 [LST-TESTED]
static const char *TEXT_04 = "⏨^ Р^ Т ⏨^ _ Т";
// N_GEN 0103 stat2s.lst:45 OBJECT 4413006244000062 [LST-TESTED]
static const char *TEXT_05 = "_ 1^ Й _ С^ 2^";
// N_GEN 0105 stat2s.lst:47 OBJECT 0010045100130602 [LST-TESTED]
static const char *TEXT_06 = "_ 1 2^ _ 0^ J";
// N_GEN 0107 stat2s.lst:49 OBJECT 0000060200100103 [LST-TESTED]
static const char *TEXT_07 = "⏨^ Р^ Т ⏨^ _ Т";
// N_GEN 0111 stat2s.lst:53 OBJECT 4413006244000062 [LST-TESTED]
static const char *TEXT_08 = "_ С^ ! _ 1 !";
// N_GEN 0115 stat2s.lst:57 OBJECT 0013053300000533 [LST-TESTED]
static const char *TEXT_09 = "А _ . + _ 3";
// N_GEN 0129 stat2s.lst:71 OBJECT 1000001602400003 [LST-TESTED]
static const char *TEXT_10 = "⏨^ Р^ У ⏨^ _ У";
// N_GEN 0139 stat2s.lst:83 OBJECT 4413006344000063 [LST-TESTED]
static const char *TEXT_11 = "2 _ 8 ‘ _ _";
// N_GEN 0167 stat2s.lst:111 OBJECT 0040001006400000 [LST-PROVED]
static const char *TEXT_12 = "_ ∧^ Q + 4 3";
// N_GEN 0179 stat2s.lst:123 OBJECT 0015050602402003 [LST-TESTED]
static const char *TEXT_13 = "+ _ 3 В ∨ 8";
// N_GEN 0183 stat2s.lst:127 OBJECT 0240000310450010 [LST-PROVED]
static const char *TEXT_14 = "( ∨ 8 0^ 0^ |";
// N_GEN 0185 stat2s.lst:129 OBJECT 0445001040100130 [LST-TESTED]
static const char *TEXT_15 = "_ ↑^ ‾ _ Б^ ‾";
// N_GEN 0191 stat2s.lst:135 OBJECT 0011051500120515 [LST-TESTED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: stat2s.lst КОМАНДА/N ГЕН; stat2s.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 213 // ДЛИНА ПРОГ=000325
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000016_GODST = 14;
// 0000016(8) ГОДСТ owner СОСТАВ; stat2s.be ВНЕШ
static const int A_000050_AT = 40; // 0000050(8) АТ owner СОСТАВ; stat2s.be ВНЕШ
static const int A_000062_SME = 50;
// 0000062(8) СМЕ owner СОСТАВ; stat2s.be ВНЕШ
static const int A_000131_SBTAS = 89;
// 0000131(8) СБТАС owner СОСТАВ; stat2s.be ВНЕШ
static const int A_000142_EZAR = 98;
// 0000142(8) ЕЗАР owner ДИСП70; stat2s.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; stat2s.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; stat2s.be ВНЕШ
static const int A_000177_STZON = 127;
// 0000177(8) СТЗОН owner ДИСП70; stat2s.be ВНЕШ
static const int A_000220_E46P48 = 144;
// 0000220(8) Е46П48 owner ДИСП70; stat2s.be ВНЕШ
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; stat2s.be ВНЕШ
static const int A_000226_E36P25 = 150;
// 0000226(8) Е36П25 owner ДИСП70; stat2s.be ВНЕШ
static const int A_000227_E24P13 = 151;
// 0000227(8) Е24П13 owner ДИСП70; stat2s.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; stat2s.be ВНЕШ
static const int A_000375_P5 = 253;
// 0000375(8) П5 owner ДИСП70; stat2s.be ВНЕШ
static const int A_000410_IPZZHT = 264;
// 0000410(8) ИПЗЖТ owner ДИСП70; stat2s.be ВНЕШ
static const int A_000506_E18P1 = 326;
// 0000506(8) Е18П1 owner ДИСП70; stat2s.be ВНЕШ
static const int A_000513_P3 = 331;
// 0000513(8) П3 owner ДИСП70; stat2s.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; stat2s.be ВНЕШ
static const int A_000526_P30 = 342;
// 0000526(8) П30 owner ДИСП70; stat2s.be ВНЕШ
static const int A_000531_SBOIAS = 345;
// 0000531(8) СБОИАС owner СОСТАВ; stat2s.be ВНЕШ
static const int A_000532_SCHETCH = 346;
// 0000532(8) СЧЕТЧ owner СОСТАВ; stat2s.be ВНЕШ
static const int A_000533_ZHIZOS = 347;
// 0000533(8) ЖИЗОС owner ДИСП70; stat2s.be ВНЕШ
static const int A_000535_KSD3 = 349;
// 0000535(8) КСД3 owner ДИСП70; stat2s.be ВНЕШ
static const int A_000535_SBTKVU = 349;
// 0000535(8) СБТКВУ owner СОСТАВ; stat2s.be ВНЕШ
static const int A_000541_E48E47 = 353;
// 0000541(8) Е48Е47 owner ДИСП70; stat2s.be ВНЕШ
static const int A_000571_VRTAS = 377;
// 0000571(8) ВРТАС owner СОСТАВ; stat2s.be ВНЕШ
static const int A_000602_POTERI = 386;
// 0000602(8) ПОТЕРИ owner ДИСП70; stat2s.be ВНЕШ
static const int A_000603_NOMMB = 387;
// 0000603(8) НОММБ owner ДИСП70; stat2s.be ВНЕШ
static const int A_000605_NOMML = 389;
// 0000605(8) НОММЛ owner ДИСП70; stat2s.be ВНЕШ
static const int A_001163_P7 = 627;
// 0001163(8) П7 owner ДИСП70; stat2s.be ВНЕШ
static const int A_001174_AZU = 636;
// 0001174(8) АЗУ owner ДИСП70; stat2s.be ВНЕШ
static const int A_001217_OCHKSUM = 655;
// 0001217(8) ОЧКСУМ owner ДИСП70; stat2s.be ВНЕШ
static const int A_001345_VREMYA = 741;
// 0001345(8) ВРЕМЯ owner ДИСП70; stat2s.be ВНЕШ
static const int A_001455_MGRP = 813;
// 0001455(8) МГРП owner ДИСП70; stat2s.be ВНЕШ
static const int A_002040_PREDEL = 1056;
// 0002040(8) ПРЕДЕЛ owner ДИСП70; stat2s.be ВНЕШ
static const int A_002341_T = 1249; // 0002341(8) Т owner ДИСП70; stat2s.be ВНЕШ
static const int A_002365_TSL = 1269;
// 0002365(8) ТСЛ owner ДИСП70; stat2s.be ВНЕШ
static const int A_002445_TAS = 1317;
// 0002445(8) ТАС owner ДИСП70; stat2s.be ВНЕШ
static const int A_002647_E48P25 = 1447;
// 0002647(8) Е48П25 owner ДИСП70; stat2s.be ВНЕШ
static const int A_002650_E24P1 = 1448;
// 0002650(8) Е24П1 owner ДИСП70; stat2s.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; stat2s.be ВНЕШ
static const int A_005003_E9 = 2563;
// 0005003(8) Э9 owner ДИСП70; stat2s.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; stat2s.be ВНЕШ
static const int A_011355_KUSST = 4845;
// 0011355(8) КУССТ owner НОМБОБ; stat2s.be ВНЕШ
static const int A_072103_SHKRZ = 29763;
// 0072103(8) ШКРЗ owner КАЧКА; stat2s.be ВНЕШ
static const int A_072111_KONSBR = 29769;
// 0072111(8) КОНСБР owner КИТ; stat2s.be ВНЕШ
static const int A_072141_KI = 29793; // 0072141(8) КИ owner КИТ; stat2s.be ВНЕШ
static const int A_075105_ENQ = 31301;
// 0075105(8) ЕNQ owner ДИСКИ; stat2s.be ВНЕШ
static const int A_075150_DEQ = 31336;
// 0075150(8) DЕQ owner ДИСКИ; stat2s.be ВНЕШ
static const int A_077003_SHZNKT = 32259;
// 0077003(8) ШЗНКТ owner МОТТ; stat2s.be ВНЕШ
static const int A_077023_SHKAS = 32275;
// 0077023(8) ШКАС owner МОТТ; stat2s.be ВНЕШ
static const int A_077027_SHKUSTR = 32279;
// 0077027(8) ШКУСТР owner МОТТ; stat2s.be ВНЕШ
static const int A_077030_SHKOPTT = 32280;
// 0077030(8) ШКОПТТ owner МОТТ; stat2s.be ВНЕШ
static const int A_077162_SHKTAS = 32370;
// 0077162(8) ШКТАС owner МОТТ; stat2s.be ВНЕШ
static const int A_077163_ASOSH = 32371;
// 0077163(8) АСОШ owner МОТТ; stat2s.be ВНЕШ
static const long long W_0000 = 10995166644739;
// N_GEN 0081 stat2s.lst:22 OBJECT 0240000300105003 [LST-TESTED] N2 R:
// +ДИСП70/Э9=005003 +extra 00000
static const long long W_0001 = 563395813461;
// N_GEN 0084 stat2s.lst:25 OBJECT 0010145500360125 [LST-TESTED] N2 L:
// +ДИСП70/МГРП=001455 +extra 00000
static const long long W_0002 = 629002699524;
// N_GEN 0086 stat2s.lst:27 OBJECT 0011116336701404 [LST-TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0003 = 551669006336;
// N_GEN 0088 stat2s.lst:29 OBJECT 0010016202200000 [LST-PROVED]
static const long long W_0004 = 894477332733;
// N_GEN 0089 stat2s.lst:31 OBJECT 0015010300170375 [LST-TESTED] N2 R:
// +ДИСП70/П5=000375 +extra 70000
static const long long W_0005 = 1719060791305;
// N_GEN 0091 stat2s.lst:33 OBJECT 0031010000400011 [LST-PROVED]
static const long long W_0006 = 37727153881083;
// N_GEN 0093 stat2s.lst:35 OBJECT 1045001146577773 [LST-PROVED]
static const long long W_0007 = 11012346511657;
// N_GEN 0095 stat2s.lst:37 OBJECT 0240200300100451 [LST-TESTED] N2 R:
// +ДИСП70/ИПЗЖТ=000410 +literal 00041 +extra 00000
static const long long W_0008 = 2063043958184;
// N_GEN 0097 stat2s.lst:39 OBJECT 0036012700112650 [LST-TESTED] N2 R:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0009 = 159086453719091;
// N_GEN 0099 stat2s.lst:41 OBJECT 4413006344000063 [LST-TESTED] N2 L:
// +СОСТАВ/СМЕ=000062 +literal 00001 +extra 30000
static const long long W_0010 = 35739932942370;
// N_GEN 0101 stat2s.lst:43 OBJECT 1010053200360042 [LST-TESTED] N2 L:
// +СОСТАВ/СЧЕТЧ=000532 +extra 00000
static const long long W_0011 = 159086436941874;
// N_GEN 0103 stat2s.lst:45 OBJECT 4413006244000062 [LST-TESTED] N2 L:
// +СОСТАВ/СМЕ=000062 +extra 30000
static const long long W_0012 = 554738692482;
// N_GEN 0105 stat2s.lst:47 OBJECT 0010045100130602 [LST-TESTED] N2 L:
// +ДИСП70/ИПЗЖТ=000410 +literal 00041 +extra 00000
static const long long W_0013 = 6476038211;
// N_GEN 0107 stat2s.lst:49 OBJECT 0000060200100103 [LST-TESTED] N2 L:
// +ДИСП70/ПОТЕРИ=000602 +extra 00000
static const long long W_0014 = 4982867169;
// N_GEN 0109 stat2s.lst:51 OBJECT 0000045100102341 [LST-TESTED] N2 L:
// +ДИСП70/ИПЗЖТ=000410 +literal 00041 +extra 00000
static const long long W_0015 = 159086436941874;
// N_GEN 0111 stat2s.lst:53 OBJECT 4413006244000062 [LST-TESTED] N2 L:
// +СОСТАВ/СМЕ=000062 +extra 30000
static const long long W_0016 = 570717897655;
// N_GEN 0113 stat2s.lst:55 OBJECT 0010234134001667 [LST-TESTED] N2 L:
// +ДИСП70/Т=002341 +extra 00000
static const long long W_0017 = 761735938395;
// N_GEN 0115 stat2s.lst:57 OBJECT 0013053300000533 [LST-TESTED] N2 L:
// +ДИСП70/ЖИЗОС=000533 +extra 30000
static const long long W_0018 = 560433464245;
// N_GEN 0117 stat2s.lst:59 OBJECT 0010117434001665 [LST-TESTED] N2 L:
// +ДИСП70/АЗУ=001174 +extra 00000
static const long long W_0019 = 560450241462;
// N_GEN 0119 stat2s.lst:61 OBJECT 0010117534001666 [LST-TESTED] N2 L:
// +ДИСП70/АЗУ=001174 +literal 00001 +extra 00000
static const long long W_0020 = 549755814525;
// N_GEN 0121 stat2s.lst:63 OBJECT 0010000000001175 [LST-TESTED] N2 R:
// +ДИСП70/АЗУ=001174 +literal 00001 +extra 00000
static const long long W_0021 = 10670310625;
// N_GEN 0123 stat2s.lst:65 OBJECT 0000117400002341 [LST-TESTED] N2 L:
// +ДИСП70/АЗУ=001174 +extra 00000
static const long long W_0022 = 562187853870;
// N_GEN 0125 stat2s.lst:67 OBJECT 0010134500360056 [LST-TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0023 = 35190177038481;
// N_GEN 0127 stat2s.lst:69 OBJECT 1000053200100221 [LST-TESTED] N2 L:
// +СОСТАВ/СЧЕТЧ=000532 +extra 00000
static const long long W_0024 = 35184607625219;
// N_GEN 0129 stat2s.lst:71 OBJECT 1000001602400003 [LST-TESTED] N2 L:
// +СОСТАВ/ГОДСТ=000016 +extra 00000
static const long long W_0025 = 551685234839;
// N_GEN 0131 stat2s.lst:73 OBJECT 0010016300120227 [LST-TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0026 = 123779708661812;
// N_GEN 0133 stat2s.lst:75 OBJECT 3411166544130064 [LST-TESTED] N2 R:
// +СОСТАВ/СМЕ=000062 +literal 00002 +extra 30000
static const long long W_0027 = 158330554188725;
// N_GEN 0135 stat2s.lst:77 OBJECT 4400006434101665 [LST-TESTED] N2 L:
// +СОСТАВ/СМЕ=000062 +literal 00002 +extra 00000
static const long long W_0028 = 621008773166;
// N_GEN 0137 stat2s.lst:81 OBJECT 0011022700360056 [LST-TESTED] N2 L:
// +ДИСП70/Е24П13=000227 +extra 10000
static const long long W_0029 = 159086453719091;
// N_GEN 0139 stat2s.lst:83 OBJECT 4413006344000063 [LST-TESTED] N2 L:
// +СОСТАВ/СМЕ=000062 +literal 00001 +extra 30000
static const long long W_0030 = 123710996602920;
// N_GEN 0141 stat2s.lst:85 OBJECT 3410166600360050 [LST-PROVED]
static const long long W_0031 = 124329967792181;
// N_GEN 0143 stat2s.lst:87 OBJECT 3421172344130065 [LST-TESTED] N2 R:
// +СОСТАВ/СМЕ=000062 +literal 00003 +extra 30000
static const long long W_0032 = 158330570965942;
// N_GEN 0145 stat2s.lst:89 OBJECT 4400006534101666 [LST-TESTED] N2 L:
// +СОСТАВ/СМЕ=000062 +literal 00003 +extra 00000
static const long long W_0033 = 124329984569398;
// N_GEN 0147 stat2s.lst:91 OBJECT 3421172444130066 [LST-TESTED] N2 R:
// +СОСТАВ/СМЕ=000062 +literal 00004 +extra 30000
static const long long W_0034 = 158330587348945;
// N_GEN 0149 stat2s.lst:93 OBJECT 4400006632477721 [LST-TESTED] N2 L:
// +СОСТАВ/СМЕ=000062 +literal 00004 +extra 00000
static const long long W_0035 = 123711013302377;
// N_GEN 0151 stat2s.lst:95 OBJECT 3410166700130151 [LST-PROVED]
static const long long W_0036 = 2062833157047;
// N_GEN 0153 stat2s.lst:97 OBJECT 0036011234001667 [LST-PROVED]
static const long long W_0037 = 5008324071538;
// N_GEN 0157 stat2s.lst:101 OBJECT 0110702730110162 [LST-TESTED] N2 L:
// +МОТТ/ШКУСТР=077027 +extra 00000
static const long long W_0038 = 115449535266816;
// N_GEN 0159 stat2s.lst:103 OBJECT 3220006042400000 [LST-PROVED]
static const long long W_0039 = 28591672492843;
// N_GEN 0161 stat2s.lst:105 OBJECT 0640040436701453 [LST-TESTED] N2 L:
// +СОСТАВ/СБТКВУ=000535 -СОСТАВ/СБТАС=000131 +extra 00000
static const long long W_0040 = 106124951019576;
// N_GEN 0163 stat2s.lst:107 OBJECT 3010244400360070 [LST-TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +literal 00060 +extra 00000
static const long long W_0041 = 1717994980159;
// N_GEN 0165 stat2s.lst:109 OBJECT 0031000036601477 [LST-PROVED]
static const long long W_0042 = 2199159177216;
// N_GEN 0167 stat2s.lst:111 OBJECT 0040001006400000 [LST-PROVED]
static const long long W_0043 = 106124951019553;
// N_GEN 0169 stat2s.lst:113 OBJECT 3010244400360041 [LST-TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +literal 00060 +extra 00000
static const long long W_0044 = 624404988856;
// N_GEN 0171 stat2s.lst:115 OBJECT 0011054134001670 [LST-TESTED] N2 L:
// +ДИСП70/Е48Е47=000541 +extra 10000
static const long long W_0045 = 106125773103162;
// N_GEN 0173 stat2s.lst:117 OBJECT 3010252500360072 [LST-TESTED] N2 L:
// +ДИСП70/ТАС=002445 +literal 00060 +extra 00000
static const long long W_0046 = 124329445610424;
// N_GEN 0175 stat2s.lst:119 OBJECT 3421166434151670 [LST-PROVED]
static const long long W_0047 = 123161274253456;
// N_GEN 0177 stat2s.lst:121 OBJECT 3400167000100220 [LST-TESTED] N2 R:
// +ДИСП70/Е46П48=000220 +extra 00000
static const long long W_0048 = 898823226371;
// N_GEN 0179 stat2s.lst:123 OBJECT 0015050602402003 [LST-TESTED] N2 L:
// +ДИСП70/Е18П1=000506 +extra 50000
static const long long W_0049 = 106194498749781;
// N_GEN 0181 stat2s.lst:125 OBJECT 3011252530002525 [LST-TESTED] N2 L:
// +ДИСП70/ТАС=002445 +literal 00060 +extra 10000
static const long long W_0050 = 10995168858120;
// N_GEN 0183 stat2s.lst:127 OBJECT 0240000310450010 [LST-PROVED]
static const long long W_0051 = 20134949322840;
// N_GEN 0185 stat2s.lst:129 OBJECT 0445001040100130 [LST-TESTED] N2 R:
// +СОСТАВ/СБТАС=000131 -literal 00001 +extra 00000
static const long long W_0052 = 899275596129;
// N_GEN 0187 stat2s.lst:131 OBJECT 0015054100120541 [LST-TESTED] N2 L:
// +ДИСП70/Е48Е47=000541 +extra 50000
static const long long W_0053 = 123917195805624;
// N_GEN 0189 stat2s.lst:133 OBJECT 3413167034001670 [LST-PROVED]
static const long long W_0054 = 624062144845;
// N_GEN 0191 stat2s.lst:135 OBJECT 0011051500120515 [LST-TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0055 = 135253855445000;
// N_GEN 0193 stat2s.lst:137 OBJECT 3660147600420010 [LST-PROVED]
static const long long W_0056 = 2062741967179;
// N_GEN 0195 stat2s.lst:139 OBJECT 0036010500110513 [LST-TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0057 = 2199275053064;
// N_GEN 0197 stat2s.lst:141 OBJECT 0040001700420010 [LST-PROVED]
static const long long W_0058 = 624062234625;
// N_GEN 0199 stat2s.lst:143 OBJECT 0011051500400001 [LST-TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0059 = 268892636221507;
// N_GEN 0201 stat2s.lst:147 OBJECT 7510716204110103 [LST-TESTED] N2 L:
// +МОТТ/ШКТАС=077162 +extra 00000
static const long long W_0060 = 135253862679480;
// N_GEN 0203 stat2s.lst:149 OBJECT 3660147634101670 [LST-PROVED]
static const long long W_0061 = 757834187704;
// N_GEN 0205 stat2s.lst:151 OBJECT 0013016234001670 [LST-PROVED]
static const long long W_0062 = 123711038423128;
// N_GEN 0207 stat2s.lst:153 OBJECT 3410167040000130 [LST-TESTED] N2 R:
// +СОСТАВ/СБТАС=000131 -literal 00001 +extra 00000
static const long long W_0063 = 133054419927040;
// N_GEN 0209 stat2s.lst:155 OBJECT 3620144533700000 [LST-PROVED]
static const long long W_0064 = 5009863389529;
// N_GEN 0211 stat2s.lst:157 OBJECT 0110716310130531 [LST-TESTED] N2 L:
// +МОТТ/АСОШ=077163 +extra 00000
static const long long W_0065 = 35190174547964;
// N_GEN 0213 stat2s.lst:159 OBJECT 1000053166477774 [LST-TESTED] N2 L:
// +СОСТАВ/СБОИАС=000531 +extra 00000
static const long long W_0066 = 549756470275;
// N_GEN 0215 stat2s.lst:161 OBJECT 0010000002402003 [LST-PROVED]
static const long long W_0067 = 233158582272835;
// N_GEN 0217 stat2s.lst:163 OBJECT 6500716636201503 [LST-TESTED] N2 L:
// +МОТТ/ШКТАС=077162 +literal 00004 +extra 00000
static const long long W_0068 = 245740857851951;
// N_GEN 0219 stat2s.lst:165 OBJECT 6770000042400057 [LST-PROVED]
static const long long W_0069 = 5008318398467;
// N_GEN 0221 stat2s.lst:167 OBJECT 0110702702400003 [LST-TESTED] N2 L:
// +МОТТ/ШКУСТР=077027 +extra 00000
static const long long W_0070 = 141357095813975;
// N_GEN 0223 stat2s.lst:169 OBJECT 4011010336701527 [LST-PROVED]
static const long long W_0071 = 5008259059779;
// N_GEN 0225 stat2s.lst:171 OBJECT 0110702340110103 [LST-TESTED] N2 L:
// +МОТТ/ШКАС=077023 +extra 00000
static const long long W_0072 = 135254255468545;
// N_GEN 0227 stat2s.lst:173 OBJECT 3660152566400001 [LST-PROVED]
static const long long W_0073 = 141308534579304;
// N_GEN 0229 stat2s.lst:175 OBJECT 4010236500360150 [LST-TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0074 = 2199048160076;
// N_GEN 0231 stat2s.lst:177 OBJECT 0040000137001514 [LST-PROVED]
static const long long W_0075 = 143211408032000;
// N_GEN 0233 stat2s.lst:179 OBJECT 4044000106500400 [LST-PROVED]
static const long long W_0076 = 5007990624323;
// N_GEN 0235 stat2s.lst:181 OBJECT 0110700340110103 [LST-TESTED] N2 L:
// +МОТТ/ШЗНКТ=077003 +extra 00000
static const long long W_0077 = 135803896630808;
// N_GEN 0237 stat2s.lst:183 OBJECT 3670151701107030 [LST-TESTED] N2 R:
// +МОТТ/ШКОПТТ=077030 +extra 00000
static const long long W_0078 = 141357095781205;
// N_GEN 0239 stat2s.lst:185 OBJECT 4011010336601525 [LST-PROVED]
static const long long W_0079 = 2336479109186;
// N_GEN 0241 stat2s.lst:187 OBJECT 0042000100360102 [LST-PROVED]
static const long long W_0080 = 2199040135168;
// N_GEN 0243 stat2s.lst:189 OBJECT 0040000100310000 [LST-PROVED]
static const long long W_0081 = 2063429926917;
// N_GEN 0245 stat2s.lst:191 OBJECT 0036015600400005 [LST-PROVED]
static const long long W_0082 = 123711018590557;
// N_GEN 0247 stat2s.lst:193 OBJECT 3410166724260535 [LST-TESTED] N2 R:
// +ДИСП70/КСД3=000535 +extra 60000
static const long long W_0083 = 45079977832825;
// N_GEN 0249 stat2s.lst:195 OBJECT 1220000004130571 [LST-TESTED] N2 R:
// +СОСТАВ/ВРТАС=000571 +extra 30000
static const long long W_0084 = 45079977787769;
// N_GEN 0251 stat2s.lst:197 OBJECT 1220000004000571 [LST-TESTED] N2 R:
// +СОСТАВ/ВРТАС=000571 +extra 00000
static const long long W_0085 = 133055294341120;
// N_GEN 0253 stat2s.lst:199 OBJECT 3620153143400000 [LST-PROVED]
static const long long W_0086 = 152832107610949;
// N_GEN 0255 stat2s.lst:201 OBJECT 4257777737001505 [LST-PROVED]
static const long long W_0087 = 5008326168643;
// N_GEN 0257 stat2s.lst:203 OBJECT 0110702740110103 [LST-TESTED] N2 L:
// +МОТТ/ШКУСТР=077027 +extra 00000
static const long long W_0088 = 135803837350741;
// N_GEN 0259 stat2s.lst:205 OBJECT 3670151337001525 [LST-PROVED]
static const long long W_0089 = 133055349915648;
// N_GEN 0261 stat2s.lst:207 OBJECT 3620153467400000 [LST-PROVED]
static const long long W_0090 = 123711013380124;
// N_GEN 0263 stat2s.lst:211 OBJECT 3410166700360034 [LST-PROVED]
static const long long W_0091 = 35946613440889;
// N_GEN 0265 stat2s.lst:213 OBJECT 1013057110000571 [LST-TESTED] N2 L:
// +СОСТАВ/ВРТАС=000571 +extra 30000
static const long long W_0092 = 123707624312929;
// N_GEN 0267 stat2s.lst:215 OBJECT 3410135500150141 [LST-TESTED] N2 L:
// +НОМБОБ/КУССТ=011355 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0093 = 688837659262;
// N_GEN 0269 stat2s.lst:217 OBJECT 0012014173105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0094 = 551886557306;
// N_GEN 0274 stat2s.lst:222 OBJECT 0010017700110172 [LST-TESTED] N2 L:
// +ДИСП70/СТЗОН=000177 +extra 00000
static const long long W_0095 = 692940669793;
// N_GEN 0276 stat2s.lst:224 OBJECT 0012052636701541 [LST-TESTED] N2 L:
// +ДИСП70/П30=000526 +extra 20000
static const long long W_0096 = 556296632936;
// N_GEN 0278 stat2s.lst:226 OBJECT 0010060567175150 [LST-TESTED] N2 L:
// +ДИСП70/НОММЛ=000605 +extra 00000
static const long long W_0097 = 10995166643232;
// N_GEN 0286 stat2s.lst:234 OBJECT 0240000300102040 [LST-TESTED] N2 R:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0098 = 620144296810;
// N_GEN 0289 stat2s.lst:237 OBJECT 0011014336601552 [LST-PROVED]
static const long long W_0099 = 567472590943;
// N_GEN 0291 stat2s.lst:239 OBJECT 0010204000110137 [LST-TESTED] N2 L:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0100 = 135804349613123;
// N_GEN 0293 stat2s.lst:241 OBJECT 3670155201102103 [LST-TESTED] N2 R:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0101 = 620127552362;
// N_GEN 0295 stat2s.lst:243 OBJECT 0011014236701552 [LST-TESTED] N2 L:
// +ДИСП70/ЕЗАР=000142 +extra 10000
static const long long W_0102 = 552188547699;
// N_GEN 0297 stat2s.lst:245 OBJECT 0010022100111163 [LST-TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0103 = 123848526660539;
// N_GEN 0299 stat2s.lst:247 OBJECT 3412167334001673 [LST-PROVED]
static const long long W_0104 = 133056910983168;
// N_GEN 0301 stat2s.lst:249 OBJECT 3620167172400000 [LST-PROVED]
static const long long W_0105 = 2336697257921;
// N_GEN 0303 stat2s.lst:251 OBJECT 0042001600507701 [LST-PROVED]
static const long long W_0106 = 549770266958;
// N_GEN 0306 stat2s.lst:254 OBJECT 0010000067104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0107 = 2062523957249;
// N_GEN 0308 stat2s.lst:256 OBJECT 0036007000400001 [LST-PROVED]
static const long long W_0108 = 2062631883698;
// N_GEN 0310 stat2s.lst:258 OBJECT 0036007634151662 [LST-PROVED]
static const long long W_0109 = 899853321138;
// N_GEN 0312 stat2s.lst:260 OBJECT 0015060334001662 [LST-TESTED] N2 L:
// +ДИСП70/НОММБ=000603 +extra 50000
static const long long W_0110 = 9895620151934;
// N_GEN 0314 stat2s.lst:263 OBJECT 0220000073105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0111 = 10995167690753;
// N_GEN 0315 stat2s.lst:264 OBJECT 0240000304100001 [LST-PROVED]
static const long long W_0112 = 5104048575912;
// N_GEN 0317 stat2s.lst:266 OBJECT 0112214100112650 [LST-TESTED] N2 L:
// +КИТ/КИ=072141 +extra 20000
static const long long W_0113 = 135255718658048;
// N_GEN 0319 stat2s.lst:268 OBJECT 3660165504100000 [LST-PROVED]
static const long long W_0114 = 711496270765;
// N_GEN 0321 stat2s.lst:270 OBJECT 0012265036701655 [LST-TESTED] N2 L:
// +ДИСП70/Е24П1=002650 +extra 20000
static const long long W_0115 = 556296632901;
// N_GEN 0323 stat2s.lst:272 OBJECT 0010060567175105 [LST-TESTED] N2 L:
// +ДИСП70/НОММЛ=000605 +extra 00000
static const long long W_0116 = 10995175686139;
// N_GEN 0325 stat2s.lst:276 OBJECT 0240000342477773 [LST-PROVED]
static const long long W_0117 = 136354374156288;
// N_GEN 0327 stat2s.lst:278 OBJECT 3700157202200000 [LST-PROVED]
static const long long W_0118 = 4966609629274;
// N_GEN 0328 stat2s.lst:280 OBJECT 0110214100130132 [LST-TESTED] N2 L:
// +КИТ/КИ=072141 +extra 00000
static const long long W_0119 = 4416853807188;
// N_GEN 0330 stat2s.lst:282 OBJECT 0100214100110124 [LST-TESTED] N2 L:
// +КИТ/КИ=072141 +extra 00000
static const long long W_0120 = 135254869312435;
// N_GEN 0332 stat2s.lst:284 OBJECT 3660157234101663 [LST-PROVED]
static const long long W_0121 = 5104048800865;
// N_GEN 0334 stat2s.lst:286 OBJECT 0112214101002141 [LST-TESTED] N2 L:
// +КИТ/КИ=072141 +extra 20000
static const long long W_0122 = 2336495886398;
// N_GEN 0336 stat2s.lst:288 OBJECT 0042000200360076 [LST-PROVED]
static const long long W_0123 = 123161274516577;
// N_GEN 0338 stat2s.lst:290 OBJECT 3400167001102141 [LST-TESTED] N2 R:
// +КИТ/КИ=072141 +extra 00000
static const long long W_0124 = 620991918469;
// N_GEN 0340 stat2s.lst:292 OBJECT 0011022600130605 [LST-TESTED] N2 L:
// +ДИСП70/Е36П25=000226 +extra 10000
static const long long W_0125 = 124054627471457;
// N_GEN 0342 stat2s.lst:294 OBJECT 3415167000150141 [LST-PROVED]
static const long long W_0126 = 123161289722494;
// N_GEN 0344 stat2s.lst:296 OBJECT 3400167073105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0127 = 10995168739328;
// N_GEN 0346 stat2s.lst:298 OBJECT 0240000310100000 [LST-PROVED]
static const long long W_0128 = 711496270723;
// N_GEN 0348 stat2s.lst:300 OBJECT 0012265036701603 [LST-TESTED] N2 L:
// +ДИСП70/Е24П1=002650 +extra 20000
static const long long W_0129 = 35734152774534;
// N_GEN 0350 stat2s.lst:302 OBJECT 1010000136701606 [LST-PROVED]
static const long long W_0130 = 133055780978688;
// N_GEN 0352 stat2s.lst:304 OBJECT 3620156643700000 [LST-PROVED]
static const long long W_0131 = 574051319808;
// N_GEN 0355 stat2s.lst:307 OBJECT 0010265010000000 [LST-TESTED] N2 L:
// +ДИСП70/Е24П1=002650 +extra 00000
static const long long W_0132 = 549757911042;
// N_GEN 0357 stat2s.lst:309 OBJECT 0010000010000002 [LST-PROVED]
static const long long W_0133 = 123710914691073;
// N_GEN 0359 stat2s.lst:311 OBJECT 3410166110000001 [LST-PROVED]
static const long long W_0134 = 621042335749;
// N_GEN 0362 stat2s.lst:314 OBJECT 0011023100400005 [LST-TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0135 = 35734144802895;
// N_GEN 0364 stat2s.lst:316 OBJECT 1010000100360117 [LST-PROVED]
static const long long W_0136 = 628994736134;
// N_GEN 0366 stat2s.lst:318 OBJECT 0011116300400006 [LST-TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0137 = 4966609621145;
// N_GEN 0368 stat2s.lst:320 OBJECT 0110214100110231 [LST-TESTED] N2 L:
// +КИТ/КИ=072141 +extra 00000
static const long long W_0138 = 2199073883233;
// N_GEN 0370 stat2s.lst:322 OBJECT 0040000301102141 [LST-TESTED] N2 R:
// +КИТ/КИ=072141 +extra 00000
static const long long W_0139 = 2062909739635;
// N_GEN 0372 stat2s.lst:324 OBJECT 0036011700111163 [LST-TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0140 = 2199092613125;
// N_GEN 0374 stat2s.lst:326 OBJECT 0040000410450005 [LST-PROVED]
static const long long W_0141 = 27487793872896;
// N_GEN 0377 stat2s.lst:329 OBJECT 0620000014100000 [LST-PROVED]
static const long long W_0142 = 75884713546825;
// N_GEN 0379 stat2s.lst:331 OBJECT 2120211131212111 [LST-TESTED] N2 L:
// +КИТ/КОНСБР=072111 +extra 00000
static const long long W_0143 = 88854288662528;
// N_GEN 0381 stat2s.lst:333 OBJECT 2415000024000000 [LST-PROVED]
static const long long W_0144 = 133056246480896;
// N_GEN 0383 stat2s.lst:335 OBJECT 3620162223500000 [LST-PROVED]
static const long long W_0145 = 81363964952577;
// N_GEN 0385 stat2s.lst:337 OBJECT 2240000616500001 [LST-PROVED]
static const long long W_0146 = 133056349241344;
// N_GEN 0387 stat2s.lst:341 OBJECT 3620163033500000 [LST-PROVED]
static const long long W_0147 = 99505819230213;
// N_GEN 0389 stat2s.lst:343 OBJECT 2650000100420005 [LST-PROVED]
static const long long W_0148 = 621050299286;
// N_GEN 0391 stat2s.lst:345 OBJECT 0011023136701626 [LST-TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0149 = 151732612760473;
// N_GEN 0393 stat2s.lst:347 OBJECT 4240000037001631 [LST-PROVED]
static const long long W_0150 = 116548333240320;
// N_GEN 0395 stat2s.lst:349 OBJECT 3240000600100000 [LST-PROVED]
static const long long W_0151 = 87960930811904;
// N_GEN 0397 stat2s.lst:351 OBJECT 2400000002200000 [LST-PROVED]
static const long long W_0152 = 117647736438785;
// N_GEN 0399 stat2s.lst:354 OBJECT 3257777742400001 [LST-PROVED]
static const long long W_0153 = 82463355445251;
// N_GEN 0402 stat2s.lst:357 OBJECT 2257777700420003 [LST-PROVED]
static const long long W_0154 = 621050299292;
// N_GEN 0404 stat2s.lst:359 OBJECT 0011023136701634 [LST-TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0155 = 63771708104707;
// N_GEN 0406 stat2s.lst:361 OBJECT 1640000200420003 [LST-PROVED]
static const long long W_0156 = 123161257582596;
// N_GEN 0409 stat2s.lst:364 OBJECT 3400166700420004 [LST-PROVED]
static const long long W_0157 = 2062413779895;
// N_GEN 0411 stat2s.lst:366 OBJECT 0036006134151667 [LST-PROVED]
static const long long W_0158 = 123161257739361;
// N_GEN 0413 stat2s.lst:368 OBJECT 3400166701102141 [LST-TESTED] N2 R:
// +КИТ/КИ=072141 +extra 00000
static const long long W_0159 = 642759316407;
// N_GEN 0415 stat2s.lst:370 OBJECT 0011264734151667 [LST-TESTED] N2 L:
// +ДИСП70/Е48П25=002647 +extra 10000
static const long long W_0160 = 4416854859777;
// N_GEN 0417 stat2s.lst:372 OBJECT 0100214104120001 [LST-TESTED] N2 L:
// +КИТ/КИ=072141 +extra 00000
static const long long W_0161 = 2062162789286;
// N_GEN 0419 stat2s.lst:374 OBJECT 0036004236601646 [LST-PROVED]
static const long long W_0162 = 2336604521357;
// N_GEN 0421 stat2s.lst:376 OBJECT 0042001036701615 [LST-PROVED]
static const long long W_0163 = 35184396239800;
// N_GEN 0423 stat2s.lst:378 OBJECT 1000000134101670 [LST-PROVED]
static const long long W_0164 = 688837659262;
// N_GEN 0425 stat2s.lst:380 OBJECT 0012014173105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0165 = 136354307047424;
// N_GEN 0427 stat2s.lst:382 OBJECT 3700156602200000 [LST-PROVED]
static const long long W_0166 = 2336546132121;
// N_GEN 0429 stat2s.lst:385 OBJECT 0042000500110231 [LST-TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0167 = 123161257582598;
// N_GEN 0431 stat2s.lst:387 OBJECT 3400166700420006 [LST-PROVED]
static const long long W_0168 = 2062413779895;
// N_GEN 0433 stat2s.lst:389 OBJECT 0036006134151667 [LST-PROVED]
static const long long W_0169 = 35184396239800;
// N_GEN 0435 stat2s.lst:391 OBJECT 1000000134101670 [LST-PROVED]
static const long long W_0170 = 688837659262;
// N_GEN 0437 stat2s.lst:393 OBJECT 0012014173105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0171 = 10995166642565;
// N_GEN 0439 stat2s.lst:395 OBJECT 0240000300100605 [LST-TESTED] N2 R:
// +ДИСП70/НОММЛ=000605 +extra 00000
static const long long W_0172 = 9895619132008;
// N_GEN 0441 stat2s.lst:398 OBJECT 0220000067175150 [LST-TESTED] N2 R:
// +ДИСКИ/DЕQ=075150 +extra 00000
static const long long W_0173 = 2336495886398;
// N_GEN 0442 stat2s.lst:399 OBJECT 0042000200360076 [LST-PROVED]
static const long long W_0174 = 894978263374;
// N_GEN 0444 stat2s.lst:401 OBJECT 0015014067104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0175 = 123710937301647;
// N_GEN 0446 stat2s.lst:403 OBJECT 3410166236201217 [LST-TESTED] N2 R:
// +ДИСП70/ОЧКСУМ=001217 +extra 00000
static const long long W_0176 = 239693535643982;
// N_GEN 0448 stat2s.lst:407 OBJECT 6640000003004516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0177 = 163842;
// N_GEN 0450 stat2s.lst:409 OBJECT 0000000000500002 [LST-PROVED]
static const long long W_0178 = 393232;
// N_GEN 0451 stat2s.lst:410 OBJECT 0000000001400020 [LST-PROVED]
static const long long W_0179 = 2046820352;
// N_GEN 0452 stat2s.lst:411 OBJECT 0000017200000000 [LST-PROVED]
static const long long W_0180 = 273837596640;
// N_GEN 0453 stat2s.lst:412 OBJECT 0003770177417740 [LST-PROVED]
static const long long W_0181 = 0;
// N_GEN stat2s.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0182 = 0;
// N_GEN stat2s.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0183 = 0;
// N_GEN stat2s.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0184 = 0;
// N_GEN stat2s.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0185 = 0;
// N_GEN stat2s.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0186 = 0;
// N_GEN stat2s.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0187 = 0;
// N_GEN stat2s.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0188 = 84860621491969;
// N_GEN 0553 stat2s.lst:436 OBJECT 2322704714607401 [LST-PROVED]
static const long long W_0189 = 9127379084559;
// N_GEN 0554 stat2s.lst:437 OBJECT 0204644214022417 [LST-PROVED]
static const long long W_0190 = 9917230811469;
// N_GEN 0555 stat2s.lst:438 OBJECT 0220241101204515 [LST-PROVED]
static const long long W_0191 = 37611801347846;
// N_GEN 0556 stat2s.lst:439 OBJECT 1043245603603406 [LST-PROVED]
static const long long W_0192 = 5056557;
// N_GEN 0557 stat2s.lst:440 OBJECT 0000000023224055 [LST-PROVED]
static const long long W_0193 = 46510941157453;
// N_GEN 0558 stat2s.lst:441 OBJECT 1244645410034115 [LST-PROVED]
static const long long W_0194 = 51875188715085;
// N_GEN 0559 stat2s.lst:442 OBJECT 1362704214427115 [LST-PROVED]
static const long long W_0195 = 52974949695565;
// N_GEN 0560 stat2s.lst:443 OBJECT 1402706103600115 [LST-PROVED]
static const long long W_0196 = 50732829844751;
// N_GEN 0561 stat2s.lst:444 OBJECT 1342205023222417 [LST-PROVED]
static const long long W_0197 = 31744;
// N_GEN 0562 stat2s.lst:445 OBJECT 0000000000076000 [LST-PROVED]
static const long long W_0198 = 9895604854873;
// N_GEN 0566 stat2s.lst:450 OBJECT 0220000000620131 [LST-PROVED]
static const long long W_0199 = 128694534398040;
// N_GEN 0567 stat2s.lst:451 OBJECT 3520601000360130 [LST-PROVED]
static const long long W_0200 = 128488400227337;
// N_GEN 0569 stat2s.lst:453 OBJECT 3515601135006011 [LST-PROVED]
static const long long W_0201 = 239968412926041;
// N_GEN 0571 stat2s.lst:455 OBJECT 6644000000500131 [LST-PROVED]
static const long long W_0202 = 135772590292992;
// N_GEN 0573 stat2s.lst:457 OBJECT 3667600500740000 [LST-PROVED]
static const long long W_0203 = 128144795402321;
// N_GEN 0576 stat2s.lst:460 OBJECT 3510601100500121 [LST-PROVED]
static const long long W_0204 = 9895612484618;
// N_GEN 0578 stat2s.lst:463 OBJECT 0220000035706012 [LST-PROVED]
static const long long W_0205 = 13675226791936;
// N_GEN 0579 stat2s.lst:464 OBJECT 0307000302200000 [LST-PROVED]
static const long long W_0206 = 16557351571215;
// N_GEN 0580 stat2s.lst:466 OBJECT 0360741703607417 [LST-PROVED]
static const long long W_0207 = 149464861966336;
// N_GEN 0581 stat2s.lst:467 OBJECT 4177000000200000 [LST-PROVED]
static const long long W_0208 = 579820720593;
// N_GEN 0582 stat2s.lst:468 OBJECT 0010340000410721 [LST-PROVED]
static const long long W_0209 = 99348404460123;
// N_GEN 0583 stat2s.lst:471 OBJECT 2645553226655133 [LST-PROVED]
static const long long W_0210 = 40863093564726;
// N_GEN 0584 stat2s.lst:472 OBJECT 1122505613222466 [LST-PROVED]
static const long long W_0211 = 549739037183;
// N_GEN stat2s.lst:0 OBJECT 0007777700000777 [LST-PROVED]
static const long long W_0212 = 68702703615;
// N_GEN stat2s.lst:0 OBJECT 0000777700007777 [LST-PROVED]

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "!")) return 0x5b;
    if (!strcmp(tok, "(")) return 0x12;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, "+^")) return 0x8a;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "1^")) return 0x81;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "2^")) return 0x82;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "8")) return 0x08;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "J")) return 0x43;
    if (!strcmp(tok, "Q")) return 0x46;
    if (!strcmp(tok, "|")) return 0x58;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "Б^")) return 0xa1;
    if (!strcmp(tok, "В")) return 0x22;
    if (!strcmp(tok, "Й")) return 0x29;
    if (!strcmp(tok, "Р^")) return 0xb0;
    if (!strcmp(tok, "С^")) return 0xb1;
    if (!strcmp(tok, "Т")) return 0x32;
    if (!strcmp(tok, "У")) return 0x33;
    if (!strcmp(tok, "‘")) return 0x1a;
    if (!strcmp(tok, "‾")) return 0x4d;
    if (!strcmp(tok, "↑^")) return 0x91;
    if (!strcmp(tok, "∧^")) return 0xd1;
    if (!strcmp(tok, "∨")) return 0x50;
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
    // GENERATED/FROM-LST/N2 tags are metadata; REF is the byte gate.
    // --- WORD 0000 @ 011400 ---
// GENERATED/FROM-LST stat2s.lst:22 N_GEN 0081 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST stat2s.lst:23 N_GEN 0082 КОМАНДА 00 010 0000  СЧ    Э9
// GENERATED/N2 R: +ДИСП70/Э9=005003 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240000300105003
    // TEXT + _ 3 _ +^ 3
    emit_text_word(TEXT_00, f);
    // --- WORD 0001 @ 011401 ---
// GENERATED/FROM-LST stat2s.lst:25 N_GEN 0084 КОМАНДА 00 010 0000  СЧ    МГРП
// GENERATED/FROM-LST stat2s.lst:26 N_GEN 0085 КОМАНДА 00 036 0125  СДА   64+21
// GENERATED/N2 L: +ДИСП70/МГРП=001455 +extra 00000
// COMMENT-SOURCE stat2s.be:9 РЖА 3
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010145500360125
    emit_word(W_0001, f);
    // --- WORD 0002 @ 011402 ---
// GENERATED/FROM-LST stat2s.lst:27 N_GEN 0086 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST stat2s.lst:28 N_GEN 0087 КОМАНДА 07 27 01404 11404 ПЕ МИГ
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011116336701404
    emit_word(W_0002, f);
    // --- WORD 0003 @ 011403 ---
// GENERATED/FROM-LST stat2s.lst:29 N_GEN 0088 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010016202200000
    emit_word(W_0003, f);
    // === SECTION: МИГ ===
    // --- WORD 0004 @ 011404 ---
// GENERATED/FROM-LST stat2s.lst:31 N_GEN 0089 КОМАНДА 00 015 0103 МИГ ИЛИ Е48
// GENERATED/FROM-LST stat2s.lst:32 N_GEN 0090 КОМАНДА 00 017 0000  УМН   П5
// GENERATED/N2 R: +ДИСП70/П5=000375 +extra 70000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015010300170375
    emit_word(W_0004, f);
    // --- WORD 0005 @ 011405 ---
// GENERATED/FROM-LST stat2s.lst:33 N_GEN 0091 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST stat2s.lst:34 N_GEN 0092 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0031010000400011
    // TEXT 1 ⏨^ F 2 _ 9
    emit_text_word(TEXT_01, f);
    // --- WORD 0006 @ 011406 ---
// GENERATED/FROM-LST stat2s.lst:35 N_GEN 0093 КОМАНДА 02 045 0011 СЛИ М11(М2)
// GENERATED/FROM-LST stat2s.lst:36 N_GEN 0094 КОМАНДА 11 25 77773 СЛИА -5(М11)
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1045001146577773
    emit_word(W_0006, f);
    // === SECTION: НОВ ===
    // --- WORD 0007 @ 011407 ---
// GENERATED/FROM-LST stat2s.lst:37 N_GEN 0095 КОМАНДА 00 24 02003 НОВ УИА 1027
// GENERATED/FROM-LST stat2s.lst:38 N_GEN 0096 КОМАНДА 00 010 0000 СЧ ИПЗЖТ+33
// GENERATED/N2 R: +ДИСП70/ИПЗЖТ=000410 +literal 00041 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200300100451
    // TEXT + 4 3 _ 1^ Й
    emit_text_word(TEXT_02, f);
    // --- WORD 0008 @ 011410 ---
// GENERATED/FROM-LST stat2s.lst:39 N_GEN 0097 КОМАНДА 00 036 0127  СДА   64+23
// GENERATED/FROM-LST stat2s.lst:40 N_GEN 0098 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 R: +ДИСП70/Е24П1=002650 +extra 10000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036012700112650
    emit_word(W_0008, f);
    // --- WORD 0009 @ 011411 ---
// GENERATED/FROM-LST stat2s.lst:41 N_GEN 0099 КОМАНДА 11 013 0000 СЛЦ
// СМЕ+1(М11)
// GENERATED/FROM-LST stat2s.lst:42 N_GEN 0100 КОМАНДА 11 000 0000 ЗП СМЕ+1(М11)
// ЖТ
// GENERATED/N2 L: +СОСТАВ/СМЕ=000062 +literal 00001 +extra 30000
// GENERATED/N2 R: +СОСТАВ/СМЕ=000062 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4413006344000063
    // TEXT ⏨^ Р^ У ⏨^ _ У
    emit_text_word(TEXT_03, f);
    // --- WORD 0010 @ 011412 ---
// GENERATED/FROM-LST stat2s.lst:43 N_GEN 0101 КОМАНДА 02 010 0000 СЧ СЧЕТЧ(М2)
// GENERATED/FROM-LST stat2s.lst:44 N_GEN 0102 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/N2 L: +СОСТАВ/СЧЕТЧ=000532 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1010053200360042
    emit_word(W_0010, f);
    // --- WORD 0011 @ 011413 ---
// GENERATED/FROM-LST stat2s.lst:45 N_GEN 0103 КОМАНДА 11 013 0000 СЛЦ СМЕ(М11)
// GENERATED/FROM-LST stat2s.lst:46 N_GEN 0104 КОМАНДА 11 000 0000 ЗП СМЕ(М11) П
// ОС
// GENERATED/N2 L: +СОСТАВ/СМЕ=000062 +extra 30000
// GENERATED/N2 R: +СОСТАВ/СМЕ=000062 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4413006244000062
    // TEXT ⏨^ Р^ Т ⏨^ _ Т
    emit_text_word(TEXT_04, f);
    // --- WORD 0012 @ 011414 ---
// GENERATED/FROM-LST stat2s.lst:47 N_GEN 0105 КОМАНДА 00 010 0000 СЧ ИПЗЖТ+33
// GENERATED/FROM-LST stat2s.lst:48 N_GEN 0106 КОМАНДА 00 013 0000  СЛЦ   ПОТЕРИ
// GENERATED/N2 L: +ДИСП70/ИПЗЖТ=000410 +literal 00041 +extra 00000
// GENERATED/N2 R: +ДИСП70/ПОТЕРИ=000602 +extra 30000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010045100130602
    // TEXT _ 1^ Й _ С^ 2^
    emit_text_word(TEXT_05, f);
    // --- WORD 0013 @ 011415 ---
// GENERATED/FROM-LST stat2s.lst:49 N_GEN 0107 КОМАНДА 00 000 0000  ЗП    ПОТЕРИ
// GENERATED/FROM-LST stat2s.lst:50 N_GEN 0108 КОМАНДА 00 010 0103  СЧ    Е48
// GENERATED/N2 L: +ДИСП70/ПОТЕРИ=000602 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000060200100103
    // TEXT _ 1 2^ _ 0^ J
    emit_text_word(TEXT_06, f);
    // --- WORD 0014 @ 011416 ---
// GENERATED/FROM-LST stat2s.lst:51 N_GEN 0109 КОМАНДА 00 000 0000 ЗП ИПЗЖТ+33
// GENERATED/FROM-LST stat2s.lst:52 N_GEN 0110 КОМАНДА 00 010 0000  СЧ    Т
// GENERATED/N2 L: +ДИСП70/ИПЗЖТ=000410 +literal 00041 +extra 00000
// GENERATED/N2 R: +ДИСП70/Т=002341 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000045100102341
    emit_word(W_0014, f);
    // --- WORD 0015 @ 011417 ---
// GENERATED/FROM-LST stat2s.lst:53 N_GEN 0111 КОМАНДА 11 013 0000 СЛЦ СМЕ(М11)
// GENERATED/FROM-LST stat2s.lst:54 N_GEN 0112 КОМАНДА 11 000 0000 ЗП СМЕ(М11) Т
// ОС
// GENERATED/N2 L: +СОСТАВ/СМЕ=000062 +extra 30000
// GENERATED/N2 R: +СОСТАВ/СМЕ=000062 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4413006244000062
    // TEXT ⏨^ Р^ Т ⏨^ _ Т
    emit_text_word(TEXT_07, f);
    // --- WORD 0016 @ 011420 ---
// GENERATED/FROM-LST stat2s.lst:55 N_GEN 0113 КОМАНДА 00 010 0000  СЧ    Т
// GENERATED/FROM-LST stat2s.lst:56 N_GEN 0114 КОМАНДА 07 000 1667 11667 ЗП ВРТ
// GENERATED/N2 L: +ДИСП70/Т=002341 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010234134001667
    emit_word(W_0016, f);
    // --- WORD 0017 @ 011421 ---
// GENERATED/FROM-LST stat2s.lst:57 N_GEN 0115 КОМАНДА 00 013 0000  СЛЦ   ЖИЗОС
// GENERATED/FROM-LST stat2s.lst:58 N_GEN 0116 КОМАНДА 00 000 0000  ЗП    ЖИЗОС
// GENERATED/N2 L: +ДИСП70/ЖИЗОС=000533 +extra 30000
// GENERATED/N2 R: +ДИСП70/ЖИЗОС=000533 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0013053300000533
    // TEXT _ С^ ! _ 1 !
    emit_text_word(TEXT_08, f);
    // --- WORD 0018 @ 011422 ---
// GENERATED/FROM-LST stat2s.lst:59 N_GEN 0117 КОМАНДА 00 010 0000  СЧ    АЗУ
// GENERATED/FROM-LST stat2s.lst:60 N_GEN 0118 КОМАНДА 07 000 1665 11665 ЗП РАБ1
// GENERATED/N2 L: +ДИСП70/АЗУ=001174 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010117434001665
    emit_word(W_0018, f);
    // --- WORD 0019 @ 011423 ---
// GENERATED/FROM-LST stat2s.lst:61 N_GEN 0119 КОМАНДА 00 010 0000  СЧ    АЗУ+1
// GENERATED/FROM-LST stat2s.lst:62 N_GEN 0120 КОМАНДА 07 000 1666 11666 ЗП РАБ2
// GENERATED/N2 L: +ДИСП70/АЗУ=001174 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010117534001666
    emit_word(W_0019, f);
    // --- WORD 0020 @ 011424 ---
// GENERATED/FROM-LST stat2s.lst:63 N_GEN 0121 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST stat2s.lst:64 N_GEN 0122 КОМАНДА 00 000 0000  ЗП    АЗУ+1
// GENERATED/N2 R: +ДИСП70/АЗУ=001174 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000000001175
    emit_word(W_0020, f);
    // --- WORD 0021 @ 011425 ---
// GENERATED/FROM-LST stat2s.lst:65 N_GEN 0123 КОМАНДА 00 000 0000  ЗП    АЗУ
// GENERATED/FROM-LST stat2s.lst:66 N_GEN 0124 КОМАНДА 00 000 0000  ЗП    Т
// GENERATED/N2 L: +ДИСП70/АЗУ=001174 +extra 00000
// GENERATED/N2 R: +ДИСП70/Т=002341 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000117400002341
    emit_word(W_0021, f);
    // --- WORD 0022 @ 011426 ---
// GENERATED/FROM-LST stat2s.lst:67 N_GEN 0125 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// GENERATED/FROM-LST stat2s.lst:68 N_GEN 0126 КОМАНДА 00 036 0056  СДА   64-18
// GENERATED/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010134500360056
    emit_word(W_0022, f);
    // --- WORD 0023 @ 011427 ---
// GENERATED/FROM-LST stat2s.lst:69 N_GEN 0127 КОМАНДА 02 000 0000 ЗП СЧЕТЧ(М2)
// СОХР.АСТР.ВРЕМЕНИ
// GENERATED/FROM-LST stat2s.lst:70 N_GEN 0128 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/N2 L: +СОСТАВ/СЧЕТЧ=000532 +extra 00000
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1000053200100221
    emit_word(W_0023, f);
    // --- WORD 0024 @ 011430 ---
// GENERATED/FROM-LST stat2s.lst:71 N_GEN 0129 КОМАНДА 02 000 0000 ЗП ГОДСТ(М2)
// ЗАНЕСЕНИЕ АСТР.ДАТЫ
// GENERATED/FROM-LST stat2s.lst:72 N_GEN 0130 КОМАНДА 00 24 00003  УИА   3
// GENERATED/N2 L: +СОСТАВ/ГОДСТ=000016 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1000001602400003
    // TEXT А _ . + _ 3
    emit_text_word(TEXT_09, f);
    // --- WORD 0025 @ 011431 ---
// GENERATED/FROM-LST stat2s.lst:73 N_GEN 0131 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST stat2s.lst:74 N_GEN 0132 КОМАНДА 00 012 0000  НТЖ   Е24П13
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е24П13=000227 +extra 20000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010016300120227
    emit_word(W_0025, f);
    // --- WORD 0026 @ 011432 ---
// GENERATED/FROM-LST stat2s.lst:75 N_GEN 0133 КОМАНДА 07 011 1665 11665 И РАБ1
// GENERATED/FROM-LST stat2s.lst:76 N_GEN 0134 КОМАНДА 11 013 0000 СЛЦ
// СМЕ+2(М11)
// GENERATED/N2 R: +СОСТАВ/СМЕ=000062 +literal 00002 +extra 30000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3411166544130064
    emit_word(W_0026, f);
    // --- WORD 0027 @ 011433 ---
// GENERATED/FROM-LST stat2s.lst:77 N_GEN 0135 КОМАНДА 11 000 0000 ЗП СМЕ+2(М11)
// GENERATED/FROM-LST stat2s.lst:78 N_GEN 0136 КОМАНДА 07 010 1665 11665 СЧ РАБ1
// GENERATED/N2 L: +СОСТАВ/СМЕ=000062 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4400006434101665
    emit_word(W_0027, f);
    // --- WORD 0028 @ 011434 ---
// GENERATED/FROM-LST stat2s.lst:81 N_GEN 0137 КОМАНДА 00 011 0000  И     Е24П13
// GENERATED/FROM-LST stat2s.lst:82 N_GEN 0138 КОМАНДА 00 036 0056  СДА   64-18
// GENERATED/N2 L: +ДИСП70/Е24П13=000227 +extra 10000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011022700360056
    emit_word(W_0028, f);
    // --- WORD 0029 @ 011435 ---
// GENERATED/FROM-LST stat2s.lst:83 N_GEN 0139 КОМАНДА 11 013 0000 СЛЦ
// СМЕ+1(М11) ЗАХ
// GENERATED/FROM-LST stat2s.lst:84 N_GEN 0140 КОМАНДА 11 000 0000 ЗП СМЕ+1(М11)
// GENERATED/N2 L: +СОСТАВ/СМЕ=000062 +literal 00001 +extra 30000
// GENERATED/N2 R: +СОСТАВ/СМЕ=000062 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4413006344000063
    // TEXT ⏨^ Р^ У ⏨^ _ У
    emit_text_word(TEXT_10, f);
    // --- WORD 0030 @ 011436 ---
// GENERATED/FROM-LST stat2s.lst:85 N_GEN 0141 КОМАНДА 07 010 1666 11666 СЧ РАБ2
// GENERATED/FROM-LST stat2s.lst:86 N_GEN 0142 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410166600360050
    emit_word(W_0030, f);
    // --- WORD 0031 @ 011437 ---
// GENERATED/FROM-LST stat2s.lst:87 N_GEN 0143 КОМАНДА 07 021 1723 11723 РЗБ
// =М24В’77777’В’777’ ПК(ПЛ,ПИ)
// GENERATED/FROM-LST stat2s.lst:88 N_GEN 0144 КОМАНДА 11 013 0000 СЛЦ
// СМЕ+3(М11)
// GENERATED/N2 R: +СОСТАВ/СМЕ=000062 +literal 00003 +extra 30000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3421172344130065
    emit_word(W_0031, f);
    // --- WORD 0032 @ 011440 ---
// GENERATED/FROM-LST stat2s.lst:89 N_GEN 0145 КОМАНДА 11 000 0000 ЗП СМЕ+3(М11)
// GENERATED/FROM-LST stat2s.lst:90 N_GEN 0146 КОМАНДА 07 010 1666 11666 СЧ РАБ2
// GENERATED/N2 L: +СОСТАВ/СМЕ=000062 +literal 00003 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4400006534101666
    emit_word(W_0032, f);
    // --- WORD 0033 @ 011441 ---
// GENERATED/FROM-LST stat2s.lst:91 N_GEN 0147 КОМАНДА 07 021 1724 11724 РЗБ
// =М24В’7777’В’7777’ FS,ПК(УВВК)
// GENERATED/FROM-LST stat2s.lst:92 N_GEN 0148 КОМАНДА 11 013 0000 СЛЦ
// СМЕ+4(М11)
// GENERATED/N2 R: +СОСТАВ/СМЕ=000062 +literal 00004 +extra 30000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3421172444130066
    emit_word(W_0033, f);
    // --- WORD 0034 @ 011442 ---
// GENERATED/FROM-LST stat2s.lst:93 N_GEN 0149 КОМАНДА 11 000 0000 ЗП СМЕ+4(М11)
// GENERATED/FROM-LST stat2s.lst:94 N_GEN 0150 КОМАНДА 06 24 77721 УИА -47(М6)
// GENERATED/N2 L: +СОСТАВ/СМЕ=000062 +literal 00004 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4400006632477721
    emit_word(W_0034, f);
    // --- WORD 0035 @ 011443 ---
// GENERATED/FROM-LST stat2s.lst:95 N_GEN 0151 КОМАНДА 07 010 1667 11667 СЧ ВРТ
// GENERATED/FROM-LST stat2s.lst:96 N_GEN 0152 КОМАНДА 00 013 0151  СЛЦ   Е10
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410166700130151
    emit_word(W_0035, f);
    // --- WORD 0036 @ 011444 ---
// GENERATED/FROM-LST stat2s.lst:97 N_GEN 0153 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST stat2s.lst:98 N_GEN 0154 КОМАНДА 07 000 1667 11667 ЗП ВРТ
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036011234001667
    emit_word(W_0036, f);
    // === SECTION: БСТ ===
    // --- WORD 0037 @ 011445 ---
// GENERATED/FROM-LST stat2s.lst:101 N_GEN 0157 КОМАНДА 00 010 0000 БСТ СЧ
// ШКУСТР
// GENERATED/FROM-LST stat2s.lst:102 N_GEN 0158 КОМАНДА 06 011 0162 И
// Е48+48-1(М6)
// GENERATED/N2 L: +МОТТ/ШКУСТР=077027 +extra 00000
// COMMENT-SOURCE stat2s.be:82 ***** БЛОК ПОДСЧЕТ ОШИБ+ПРИЕМ+РЕКОРД+ОБРЫВ ПО ТТ
// И АС ******
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110702730110162
    emit_word(W_0037, f);
    // --- WORD 0038 @ 011446 ---
// GENERATED/FROM-LST stat2s.lst:103 N_GEN 0159 КОМАНДА 06 22 00060 МОДА 48(М6)
// GENERATED/FROM-LST stat2s.lst:104 N_GEN 0160 КОМАНДА 10 24 00000  УИА   (М10)
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3220006042400000
    emit_word(W_0038, f);
    // === SECTION: УИА СБ ===
    // --- WORD 0039 @ 011447 ---
// GENERATED/FROM-LST stat2s.lst:105 N_GEN 0161 КОМАНДА 01 24 0000 УИА
// СБТКВУ-СБТАС(М1) СДВИГ=100 ОТ 120 -> ТЕРМ. НАПРЯМУЮ АПР МУ
// GENERATED/FROM-LST stat2s.lst:106 N_GEN 0162 КОМАНДА 07 27 01453 11453 ПЕ
// ПРЯТ
// GENERATED/N2 L: +СОСТАВ/СБТКВУ=000535 -СОСТАВ/СБТАС=000131 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0640040436701453
    emit_word(W_0039, f);
    // --- WORD 0040 @ 011450 ---
// GENERATED/FROM-LST stat2s.lst:107 N_GEN 0163 КОМАНДА 06-01000001 СЧ
// ТСЛ+48-1(М6)
// GENERATED/FROM-LST stat2s.lst:108 N_GEN 0164 КОМАНДА 00+036 0110 СДА 64-48+АТ
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 +literal 00060 +extra 00000
// GENERATED/N2 R: +literal 00100 -literal 00060 +extra 60000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3010244400360070
    emit_word(W_0040, f);
    // --- WORD 0041 @ 011451 ---
// GENERATED/FROM-LST stat2s.lst:109 N_GEN 0165 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST stat2s.lst:110 N_GEN 0166 КОМАНДА 07 26 01477 11477 ПО
// СЛИЗП1
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0031000036601477
    emit_word(W_0041, f);
    // --- WORD 0042 @ 011452 ---
// GENERATED/FROM-LST stat2s.lst:111 N_GEN 0167 КОМАНДА 00 040 0010 УИ М10 NТ
// ДЛЯ АС
// GENERATED/FROM-LST stat2s.lst:112 N_GEN 0168 КОМАНДА 01 24 00000 УИА (М1)
// СДВИГ=0 ОТ 120 -> ТЕРМ. АС
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001006400000
    // TEXT 2 _ 8 ‘ _ _
    emit_text_word(TEXT_11, f);
    // === SECTION: ПРЯТ ===
    // --- WORD 0043 @ 011453 ---
// GENERATED/FROM-LST stat2s.lst:113 N_GEN 0169 КОМАНДА 06-01000001 ПРЯТ СЧ
// ТСЛ+48-1(М6)
// GENERATED/FROM-LST stat2s.lst:114 N_GEN 0170 КОМАНДА 00 036 0041  СДА   64-31
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 +literal 00060 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3010244400360041
    emit_word(W_0043, f);
    // --- WORD 0044 @ 011454 ---
// GENERATED/FROM-LST stat2s.lst:115 N_GEN 0171 КОМАНДА 00 011 0000 И Е48Е47
// GENERATED/FROM-LST stat2s.lst:116 N_GEN 0172 КОМАНДА 07 000 1670 11670 ЗП
// ТИПТ
// GENERATED/N2 L: +ДИСП70/Е48Е47=000541 +extra 10000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011054134001670
    emit_word(W_0044, f);
    // --- WORD 0045 @ 011455 ---
// GENERATED/FROM-LST stat2s.lst:117 N_GEN 0173 КОМАНДА 06 010 0000 СЧ
// ТАС+48(М6)
// GENERATED/FROM-LST stat2s.lst:118 N_GEN 0174 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/N2 L: +ДИСП70/ТАС=002445 +literal 00060 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3010252500360072
    emit_word(W_0045, f);
    // --- WORD 0046 @ 011456 ---
// GENERATED/FROM-LST stat2s.lst:119 N_GEN 0175 КОМАНДА 07 021 1664 11664 РЗБ
// ВЫПРОШ
// GENERATED/FROM-LST stat2s.lst:120 N_GEN 0176 КОМАНДА 07 015 1670 11670 ИЛИ
// ТИПТ
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3421166434151670
    emit_word(W_0046, f);
    // --- WORD 0047 @ 011457 ---
// GENERATED/FROM-LST stat2s.lst:121 N_GEN 0177 КОМАНДА 07 000 1670 11670 ЗП
// ТИПТ
// GENERATED/FROM-LST stat2s.lst:122 N_GEN 0178 КОМАНДА 00 010 0000 СЧ Е46П48
// GENERATED/N2 R: +ДИСП70/Е46П48=000220 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400167000100220
    emit_word(W_0047, f);
    // --- WORD 0048 @ 011460 ---
// GENERATED/FROM-LST stat2s.lst:123 N_GEN 0179 КОМАНДА 00 015 0000  ИЛИ   Е18П1
// GENERATED/FROM-LST stat2s.lst:124 N_GEN 0180 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/N2 L: +ДИСП70/Е18П1=000506 +extra 50000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015050602402003
    // TEXT _ ∧^ Q + 4 3
    emit_text_word(TEXT_12, f);
    // --- WORD 0049 @ 011461 ---
// GENERATED/FROM-LST stat2s.lst:125 N_GEN 0181 КОМАНДА 06 011 0000 И ТАС+48(М6)
// GENERATED/FROM-LST stat2s.lst:126 N_GEN 0182 КОМАНДА 06 000 0000 ЗП
// ТАС+48(М6)
// GENERATED/N2 L: +ДИСП70/ТАС=002445 +literal 00060 +extra 10000
// GENERATED/N2 R: +ДИСП70/ТАС=002445 +literal 00060 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3011252530002525
    emit_word(W_0049, f);
    // --- WORD 0050 @ 011462 ---
// GENERATED/FROM-LST stat2s.lst:127 N_GEN 0183 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST stat2s.lst:128 N_GEN 0184 КОМАНДА 02 045 0010 СЛИ М10(М2)
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000310450010
    // TEXT + _ 3 В ∨ 8
    emit_text_word(TEXT_13, f);
    // --- WORD 0051 @ 011463 ---
// GENERATED/FROM-LST stat2s.lst:129 N_GEN 0185 КОМАНДА 01 045 0010 СЛИ М10(М1)
// АДРЕС В ЗОНЕ
// GENERATED/FROM-LST stat2s.lst:130 N_GEN 0186 КОМАНДА 10 010 0000 СЧ
// СБТАС-1(М10)
// GENERATED/N2 R: +СОСТАВ/СБТАС=000131 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0445001040100130
    // TEXT ( ∨ 8 0^ 0^ |
    emit_text_word(TEXT_14, f);
    // --- WORD 0052 @ 011464 ---
// GENERATED/FROM-LST stat2s.lst:131 N_GEN 0187 КОМАНДА 00 015 0000 ИЛИ Е48Е47
// GENERATED/FROM-LST stat2s.lst:132 N_GEN 0188 КОМАНДА 00 012 0000 НТЖ Е48Е47
// GENERATED/N2 L: +ДИСП70/Е48Е47=000541 +extra 50000
// GENERATED/N2 R: +ДИСП70/Е48Е47=000541 +extra 20000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015054100120541
    emit_word(W_0052, f);
    // --- WORD 0053 @ 011465 ---
// GENERATED/FROM-LST stat2s.lst:133 N_GEN 0189 КОМАНДА 07 013 1670 11670 СЛЦ
// ТИПТ
// GENERATED/FROM-LST stat2s.lst:134 N_GEN 0190 КОМАНДА 07 000 1670 11670 ЗП
// ТИПТ
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3413167034001670
    emit_word(W_0053, f);
    // --- WORD 0054 @ 011466 ---
// GENERATED/FROM-LST stat2s.lst:135 N_GEN 0191 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST stat2s.lst:136 N_GEN 0192 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/N2 R: +ДИСП70/П37=000515 +extra 20000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051500120515
    // TEXT _ ↑^ ‾ _ Б^ ‾
    emit_text_word(TEXT_15, f);
    // --- WORD 0055 @ 011467 ---
// GENERATED/FROM-LST stat2s.lst:137 N_GEN 0193 КОМАНДА 07 26 01476 11476 ПО
// СЛИЗП
// GENERATED/FROM-LST stat2s.lst:138 N_GEN 0194 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660147600420010
    emit_word(W_0055, f);
    // --- WORD 0056 @ 011470 ---
// GENERATED/FROM-LST stat2s.lst:139 N_GEN 0195 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST stat2s.lst:140 N_GEN 0196 КОМАНДА 00 011 0000  И     П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036010500110513
    emit_word(W_0056, f);
    // --- WORD 0057 @ 011471 ---
// GENERATED/FROM-LST stat2s.lst:141 N_GEN 0197 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST stat2s.lst:142 N_GEN 0198 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001700420010
    emit_word(W_0057, f);
    // --- WORD 0058 @ 011472 ---
// GENERATED/FROM-LST stat2s.lst:143 N_GEN 0199 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST stat2s.lst:146 N_GEN 0200 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051500400001
    emit_word(W_0058, f);
    // --- WORD 0059 @ 011473 ---
// GENERATED/FROM-LST stat2s.lst:147 N_GEN 0201 КОМАНДА 17 010 0000 СЧ
// ШКТАС(М17)
// GENERATED/FROM-LST stat2s.lst:148 N_GEN 0202 КОМАНДА 01 011 0103 И Е48(М1)
// GENERATED/N2 L: +МОТТ/ШКТАС=077162 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7510716204110103
    emit_word(W_0059, f);
    // --- WORD 0060 @ 011474 ---
// GENERATED/FROM-LST stat2s.lst:149 N_GEN 0203 КОМАНДА 07 26 01476 11476 ПО
// СЛИЗП
// GENERATED/FROM-LST stat2s.lst:150 N_GEN 0204 КОМАНДА 07 010 1670 11670 СЧ
// ТИПТ
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660147634101670
    emit_word(W_0060, f);
    // --- WORD 0061 @ 011475 ---
// GENERATED/FROM-LST stat2s.lst:151 N_GEN 0205 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST stat2s.lst:152 N_GEN 0206 КОМАНДА 07 000 1670 11670 ЗП
// ТИПТ
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0013016234001670
    emit_word(W_0061, f);
    // === SECTION: СЛИЗП ===
    // --- WORD 0062 @ 011476 ---
// GENERATED/FROM-LST stat2s.lst:153 N_GEN 0207 КОМАНДА 07 010 1670 11670 СЛИЗП
// СЧ ТИПТ
// GENERATED/FROM-LST stat2s.lst:154 N_GEN 0208 КОМАНДА 10 000 0000 ЗП
// СБТАС-1(М10)
// GENERATED/N2 R: +СОСТАВ/СБТАС=000131 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410167040000130
    emit_word(W_0062, f);
    // === SECTION: СЛИЗП1 ===
    // --- WORD 0063 @ 011477 ---
// GENERATED/FROM-LST stat2s.lst:155 N_GEN 0209 КОМАНДА 07 22 01445 11445 СЛИЗП1
// МОДА БСТ
// GENERATED/FROM-LST stat2s.lst:156 N_GEN 0210 КОМАНДА 06 37 00000  ЦИКЛ  (М6)
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620144533700000
    emit_word(W_0063, f);
    // --- WORD 0064 @ 011500 ---
// GENERATED/FROM-LST stat2s.lst:157 N_GEN 0211 КОМАНДА 00 010 0000  СЧ    АСОШ
// GENERATED/FROM-LST stat2s.lst:158 N_GEN 0212 КОМАНДА 02 013 0000 СЛЦ
// СБОИАС(М2)
// GENERATED/N2 L: +МОТТ/АСОШ=077163 +extra 00000
// GENERATED/N2 R: +СОСТАВ/СБОИАС=000531 +extra 30000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110716310130531
    emit_word(W_0064, f);
    // --- WORD 0065 @ 011501 ---
// GENERATED/FROM-LST stat2s.lst:159 N_GEN 0213 КОМАНДА 02 000 0000 ЗП
// СБОИАС(М2)
// GENERATED/FROM-LST stat2s.lst:160 N_GEN 0214 КОМАНДА 15 24 77774 УИА -4(М15)
// GENERATED/N2 L: +СОСТАВ/СБОИАС=000531 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1000053166477774
    emit_word(W_0065, f);
    // --- WORD 0066 @ 011502 ---
// GENERATED/FROM-LST stat2s.lst:161 N_GEN 0215 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST stat2s.lst:162 N_GEN 0216 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000002402003
    emit_word(W_0066, f);
    // === SECTION: РОСП ===
    // --- WORD 0067 @ 011503 ---
// GENERATED/FROM-LST stat2s.lst:163 N_GEN 0217 КОМАНДА 15 000 0000 РОСП ЗП
// ШКТАС+4(М15)
// GENERATED/FROM-LST stat2s.lst:164 N_GEN 0218 КОМАНДА 07 22 01503 11503 МОДА
// РОСП
// GENERATED/N2 L: +МОТТ/ШКТАС=077162 +literal 00004 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6500716636201503
    emit_word(W_0067, f);
    // --- WORD 0068 @ 011504 ---
// GENERATED/FROM-LST stat2s.lst:165 N_GEN 0219 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST stat2s.lst:166 N_GEN 0220 КОМАНДА 10 24 00057 УИА 47(М10)
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6770000042400057
    emit_word(W_0068, f);
    // === SECTION: ТАЙМ ===
    // --- WORD 0069 @ 011505 ---
// GENERATED/FROM-LST stat2s.lst:167 N_GEN 0221 КОМАНДА 00 010 0000 ТАЙМ СЧ
// ШКУСТР
// GENERATED/FROM-LST stat2s.lst:168 N_GEN 0222 КОМАНДА 00 24 00003  УИА   3
// GENERATED/N2 L: +МОТТ/ШКУСТР=077027 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110702702400003
    emit_word(W_0069, f);
    // --- WORD 0070 @ 011506 ---
// GENERATED/FROM-LST stat2s.lst:169 N_GEN 0223 КОМАНДА 10 011 0103 И Е48(М10)
// GENERATED/FROM-LST stat2s.lst:170 N_GEN 0224 КОМАНДА 07 27 01527 11527 ПЕ
// НЕАС
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4011010336701527
    emit_word(W_0070, f);
    // --- WORD 0071 @ 011507 ---
// GENERATED/FROM-LST stat2s.lst:171 N_GEN 0225 КОМАНДА 00 010 0000  СЧ    ШКАС
// GENERATED/FROM-LST stat2s.lst:172 N_GEN 0226 КОМАНДА 10 011 0103 И Е48(М10)
// GENERATED/N2 L: +МОТТ/ШКАС=077023 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110702340110103
    emit_word(W_0071, f);
    // --- WORD 0072 @ 011510 ---
// GENERATED/FROM-LST stat2s.lst:173 N_GEN 0227 КОМАНДА 07 26 01525 11525 ПО
// СЛЕДОМ
// GENERATED/FROM-LST stat2s.lst:174 N_GEN 0228 КОМАНДА 15 24 00001 УИА 1(М15)
// БЫЛ АС
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660152566400001
    emit_word(W_0072, f);
    // --- WORD 0073 @ 011511 ---
// GENERATED/FROM-LST stat2s.lst:175 N_GEN 0229 КОМАНДА 10 010 0000 СЧ ТСЛ(М10)
// GENERATED/FROM-LST stat2s.lst:176 N_GEN 0230 КОМАНДА 00 036 0000  СДА   64+АТ
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/N2 R: +literal 00100 +СОСТАВ/АТ=000050 +extra 60000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4010236500360150
    emit_word(W_0073, f);
    // --- WORD 0074 @ 011512 ---
// GENERATED/FROM-LST stat2s.lst:177 N_GEN 0231 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST stat2s.lst:178 N_GEN 0232 КОМАНДА 07 30 01514 11514 ПБ
// НАШЛИ
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000137001514
    emit_word(W_0074, f);
    // === SECTION: ЗАНТ ===
    // --- WORD 0075 @ 011513 ---
// GENERATED/FROM-LST stat2s.lst:179 N_GEN 0233 КОМАНДА 10 044 0001 ЗАНТ УИИ
// М1(М10)
// GENERATED/FROM-LST stat2s.lst:180 N_GEN 0234 КОМАНДА 01 25 00400 СЛИА
// ’400’(М1)
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4044000106500400
    emit_word(W_0075, f);
    // === SECTION: НАШЛИ ===
    // --- WORD 0076 @ 011514 ---
// GENERATED/FROM-LST stat2s.lst:181 N_GEN 0235 КОМАНДА 00 010 0000 НАШЛИ СЧ
// ШЗНКТ
// GENERATED/FROM-LST stat2s.lst:182 N_GEN 0236 КОМАНДА 10 011 0103 И Е48(М10)
// GENERATED/N2 L: +МОТТ/ШЗНКТ=077003 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110700340110103
    emit_word(W_0076, f);
    // --- WORD 0077 @ 011515 ---
// GENERATED/FROM-LST stat2s.lst:183 N_GEN 0237 КОМАНДА 07 27 01517 11517 ПЕ
// СЧЕТВР
// GENERATED/FROM-LST stat2s.lst:184 N_GEN 0238 КОМАНДА 00 010 0000 СЧ ШКОПТТ
// GENERATED/N2 R: +МОТТ/ШКОПТТ=077030 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670151701107030
    emit_word(W_0077, f);
    // --- WORD 0078 @ 011516 ---
// GENERATED/FROM-LST stat2s.lst:185 N_GEN 0239 КОМАНДА 10 011 0103 И Е48(М10)
// GENERATED/FROM-LST stat2s.lst:186 N_GEN 0240 КОМАНДА 07 26 01525 11525 ПО
// СЛЕДОМ
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4011010336601525
    emit_word(W_0078, f);
    // === SECTION: СЧЕТВР ===
    // --- WORD 0079 @ 011517 ---
// GENERATED/FROM-LST stat2s.lst:187 N_GEN 0241 КОМАНДА 00 042 0001 СЧЕТВР СЧИ
// М1
// GENERATED/FROM-LST stat2s.lst:188 N_GEN 0242 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000100360102
    emit_word(W_0079, f);
    // --- WORD 0080 @ 011520 ---
// GENERATED/FROM-LST stat2s.lst:189 N_GEN 0243 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST stat2s.lst:190 N_GEN 0244 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000100310000
    emit_word(W_0080, f);
    // --- WORD 0081 @ 011521 ---
// GENERATED/FROM-LST stat2s.lst:191 N_GEN 0245 КОМАНДА 00 036 0156  СДА   64+46
// GENERATED/FROM-LST stat2s.lst:192 N_GEN 0246 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036015600400005
    emit_word(W_0081, f);
    // --- WORD 0082 @ 011522 ---
// GENERATED/FROM-LST stat2s.lst:193 N_GEN 0247 КОМАНДА 07 010 1667 11667 СЧ ВРТ
// GENERATED/FROM-LST stat2s.lst:194 N_GEN 0248 КОМАНДА 05 026 0000 СД КСД3(М5)
// GENERATED/N2 R: +ДИСП70/КСД3=000535 +extra 60000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410166724260535
    emit_word(W_0082, f);
    // --- WORD 0083 @ 011523 ---
// GENERATED/FROM-LST stat2s.lst:195 N_GEN 0249 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST stat2s.lst:196 N_GEN 0250 КОМАНДА 01 013 0000 СЛЦ
// ВРТАС(М1)
// GENERATED/N2 R: +СОСТАВ/ВРТАС=000571 +extra 30000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1220000004130571
    emit_word(W_0083, f);
    // --- WORD 0084 @ 011524 ---
// GENERATED/FROM-LST stat2s.lst:197 N_GEN 0251 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST stat2s.lst:198 N_GEN 0252 КОМАНДА 01 000 0000 ЗП ВРТАС(М1)
// GENERATED/N2 R: +СОСТАВ/ВРТАС=000571 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1220000004000571
    emit_word(W_0084, f);
    // === SECTION: СЛЕДОМ ===
    // --- WORD 0085 @ 011525 ---
// GENERATED/FROM-LST stat2s.lst:199 N_GEN 0253 КОМАНДА 07 22 01531 11531 СЛЕДОМ
// МОДА ВСЕ
// GENERATED/FROM-LST stat2s.lst:200 N_GEN 0254 КОМАНДА 10 34 00000  ПИО   (М10)
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620153143400000
    emit_word(W_0085, f);
    // --- WORD 0086 @ 011526 ---
// GENERATED/FROM-LST stat2s.lst:201 N_GEN 0255 КОМАНДА 10 25 77777 СЛИА -1(М10)
// GENERATED/FROM-LST stat2s.lst:202 N_GEN 0256 КОМАНДА 07 30 01505 11505 ПБ
// ТАЙМ
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4257777737001505
    emit_word(W_0086, f);
    // === SECTION: НЕАС ===
    // --- WORD 0087 @ 011527 ---
// GENERATED/FROM-LST stat2s.lst:203 N_GEN 0257 КОМАНДА 00 010 0000 НЕАС СЧ
// ШКУСТР
// GENERATED/FROM-LST stat2s.lst:204 N_GEN 0258 КОМАНДА 10 011 0103 И Е48(М10)
// GENERATED/N2 L: +МОТТ/ШКУСТР=077027 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110702740110103
    emit_word(W_0087, f);
    // --- WORD 0088 @ 011530 ---
// GENERATED/FROM-LST stat2s.lst:205 N_GEN 0259 КОМАНДА 07 27 01513 11513 ПЕ
// ЗАНТ
// GENERATED/FROM-LST stat2s.lst:206 N_GEN 0260 КОМАНДА 07 30 01525 11525 ПБ
// СЛЕДОМ
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3670151337001525
    emit_word(W_0088, f);
    // === SECTION: ВСЕ ===
    // --- WORD 0089 @ 011531 ---
// GENERATED/FROM-LST stat2s.lst:207 N_GEN 0261 КОМАНДА 07 22 01534 11534 ВСЕ
// МОДА МЕТ3
// GENERATED/FROM-LST stat2s.lst:208 N_GEN 0262 КОМАНДА 15 34 00000  ПИО   (М15)
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620153467400000
    emit_word(W_0089, f);
    // --- WORD 0090 @ 011532 ---
// GENERATED/FROM-LST stat2s.lst:211 N_GEN 0263 КОМАНДА 07 010 1667 11667 СЧ ВРТ
// GENERATED/FROM-LST stat2s.lst:212 N_GEN 0264 КОМАНДА 00 036 0034  СДА   64-36
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410166700360034
    emit_word(W_0090, f);
    // --- WORD 0091 @ 011533 ---
// GENERATED/FROM-LST stat2s.lst:213 N_GEN 0265 КОМАНДА 02 013 0000 СЛЦ
// ВРТАС(М2)
// GENERATED/FROM-LST stat2s.lst:214 N_GEN 0266 КОМАНДА 02 000 0000 ЗП ВРТАС(М2)
// GENERATED/N2 L: +СОСТАВ/ВРТАС=000571 +extra 30000
// GENERATED/N2 R: +СОСТАВ/ВРТАС=000571 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1013057110000571
    emit_word(W_0091, f);
    // === SECTION: МЕТ3 ===
    // --- WORD 0092 @ 011534 ---
// GENERATED/FROM-LST stat2s.lst:215 N_GEN 0267 КОМАНДА 07 010 0000 МЕТ3 СЧ
// КУССТ-Н(М7) ЗОНУ СТ-КИ НА 2053
// GENERATED/FROM-LST stat2s.lst:216 N_GEN 0268 КОМАНДА 00 015 0141  ИЛИ   Е18
// GENERATED/N2 L: +НОМБОБ/КУССТ=011355 -НОМБОБ/НОМБОБ=010000 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410135500150141
    emit_word(W_0092, f);
    // --- WORD 0093 @ 011535 ---
// GENERATED/FROM-LST stat2s.lst:217 N_GEN 0269 КОМАНДА 00 012 0141  НТЖ   Е18
// GENERATED/FROM-LST stat2s.lst:218 N_GEN 0270 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012014173105176
    emit_word(W_0093, f);
    // --- WORD 0094 @ 011536 ---
// GENERATED/FROM-LST stat2s.lst:222 N_GEN 0274 КОМАНДА 00 010 0000  СЧ    СТЗОН
// GENERATED/FROM-LST stat2s.lst:223 N_GEN 0275 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 L: +ДИСП70/СТЗОН=000177 +extra 00000
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE stat2s.be:198 СЧ КУССТ-Н(М7)
// COMMENT-SOURCE stat2s.be:199 ПВ ТБУФ(М15)    БУФЕР ИЗ-ПОД СТ-КИ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010017700110172
    emit_word(W_0094, f);
    // --- WORD 0095 @ 011537 ---
// GENERATED/FROM-LST stat2s.lst:224 N_GEN 0276 КОМАНДА 00 012 0000  НТЖ   П30
// GENERATED/FROM-LST stat2s.lst:225 N_GEN 0277 КОМАНДА 07 27 01541 11541 ПЕ
// РАБНЕР
// GENERATED/N2 L: +ДИСП70/П30=000526 +extra 20000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012052636701541
    emit_word(W_0095, f);
    // --- WORD 0096 @ 011540 ---
// GENERATED/FROM-LST stat2s.lst:226 N_GEN 0278 КОМАНДА 00 010 0000  СЧ    НОММЛ
// GENERATED/FROM-LST stat2s.lst:227 N_GEN 0279 КОМАНДА 15 31 0000 ПВ DЕQ(М15)
// GENERATED/N2 L: +ДИСП70/НОММЛ=000605 +extra 00000
// GENERATED/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010060567175150
    emit_word(W_0096, f);
    // --- WORD 0097 @ 011541 ---
// GENERATED/FROM-LST stat2s.lst:234 N_GEN 0286 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST stat2s.lst:236 N_GEN 0288 КОМАНДА 00 010 0000 СЧ ПРЕДЕЛ
// GENERATED/N2 R: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// COMMENT-SOURCE stat2s.be:206 РАБОТА НЕРОТ-У ПО ОСВОБОЖДЕНИЮ
// COMMENT-SOURCE stat2s.be:207 ЛОГИЧЕСКИХ ТЕРМИНАЛЬНЫХ КАНАЛОВ (ЛТК)
// COMMENT-SOURCE stat2s.be:209 СЧ ШКРАБН
// COMMENT-SOURCE stat2s.be:210 ИЛИ ЕОТКЛ
// COMMENT-SOURCE stat2s.be:211 ЗП ШКРАБН
// COMMENT-SOURCE stat2s.be:213 З А П У С К    А Р Х И В А
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240000300102040
    emit_word(W_0097, f);
    // --- WORD 0098 @ 011542 ---
// GENERATED/FROM-LST stat2s.lst:237 N_GEN 0289 КОМАНДА 00 011 0143  И     Е16
// GENERATED/FROM-LST stat2s.lst:238 N_GEN 0290 КОМАНДА 07 26 01552 11552 ПО
// АРХНЕТ НЕТ РАЗДЕЛА ГЕН."АРХИВ ДА"
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011014336601552
    emit_word(W_0098, f);
    // --- WORD 0099 @ 011543 ---
// GENERATED/FROM-LST stat2s.lst:239 N_GEN 0291 КОМАНДА 00 010 0000 СЧ ПРЕДЕЛ
// GENERATED/FROM-LST stat2s.lst:240 N_GEN 0292 КОМАНДА 00 011 0137  И     Е20
// GENERATED/N2 L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010204000110137
    emit_word(W_0099, f);
    // --- WORD 0100 @ 011544 ---
// GENERATED/FROM-LST stat2s.lst:241 N_GEN 0293 КОМАНДА 07 27 01552 11552 ПЕ
// АРХНЕТ БЫЛА ДИРЕКТИВА "НЕТ АРХ"
// GENERATED/FROM-LST stat2s.lst:242 N_GEN 0294 КОМАНДА 00 010 0000  СЧ    ШКРЗ
// GENERATED/N2 R: +КАЧКА/ШКРЗ=072103 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670155201102103
    emit_word(W_0100, f);
    // --- WORD 0101 @ 011545 ---
// GENERATED/FROM-LST stat2s.lst:243 N_GEN 0295 КОМАНДА 00 011 0000  И     ЕЗАР
// GENERATED/FROM-LST stat2s.lst:244 N_GEN 0296 КОМАНДА 07 27 01552 11552 ПЕ
// АРХНЕТ
// GENERATED/N2 L: +ДИСП70/ЕЗАР=000142 +extra 10000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011014236701552
    emit_word(W_0101, f);
    // --- WORD 0102 @ 011546 ---
// GENERATED/FROM-LST stat2s.lst:245 N_GEN 0297 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST stat2s.lst:246 N_GEN 0298 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010022100111163
    emit_word(W_0102, f);
    // --- WORD 0103 @ 011547 ---
// GENERATED/FROM-LST stat2s.lst:247 N_GEN 0299 КОМАНДА 07 012 1673 11673 НТЖ
// АРХ+2
// GENERATED/FROM-LST stat2s.lst:248 N_GEN 0300 КОМАНДА 07 000 1673 11673 ЗП
// АРХ+2
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3412167334001673
    emit_word(W_0103, f);
    // --- WORD 0104 @ 011550 ---
// GENERATED/FROM-LST stat2s.lst:249 N_GEN 0301 КОМАНДА 07 22 01671 11671 МОДА
// АРХ
// GENERATED/FROM-LST stat2s.lst:250 N_GEN 0302 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620167172400000
    emit_word(W_0104, f);
    // --- WORD 0105 @ 011551 ---
// GENERATED/FROM-LST stat2s.lst:251 N_GEN 0303 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST stat2s.lst:252 N_GEN 0304 КОМАНДА 00 050 7701 Э50 ’7701’
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001600507701
    emit_word(W_0105, f);
    // --- WORD 0106 @ 011552 ---
// GENERATED/FROM-LST stat2s.lst:254 N_GEN 0306 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST stat2s.lst:255 N_GEN 0307 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000067104516
    emit_word(W_0106, f);
    // --- WORD 0107 @ 011553 ---
// GENERATED/FROM-LST stat2s.lst:256 N_GEN 0308 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST stat2s.lst:257 N_GEN 0309 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007000400001
    emit_word(W_0107, f);
    // --- WORD 0108 @ 011554 ---
// GENERATED/FROM-LST stat2s.lst:258 N_GEN 0310 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST stat2s.lst:259 N_GEN 0311 КОМАНДА 07 015 1662 11662 ИЛИ НП
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007634151662
    emit_word(W_0108, f);
    // --- WORD 0109 @ 011555 ---
// GENERATED/FROM-LST stat2s.lst:260 N_GEN 0312 КОМАНДА 00 015 0000  ИЛИ   НОММБ
// GENERATED/FROM-LST stat2s.lst:261 N_GEN 0313 КОМАНДА 07 000 1662 11662 ЗП НП
// GENERATED/N2 L: +ДИСП70/НОММБ=000603 +extra 50000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015060334001662
    emit_word(W_0109, f);
    // --- WORD 0110 @ 011556 ---
// GENERATED/FROM-LST stat2s.lst:263 N_GEN 0314 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073105176
    emit_word(W_0110, f);
    // --- WORD 0111 @ 011557 ---
// GENERATED/FROM-LST stat2s.lst:264 N_GEN 0315 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST stat2s.lst:265 N_GEN 0316 КОМАНДА 01 010 0001  СЧ    1(М1)
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000304100001
    emit_word(W_0111, f);
    // --- WORD 0112 @ 011560 ---
// GENERATED/FROM-LST stat2s.lst:266 N_GEN 0317 КОМАНДА 00 012 0000  НТЖ   КИ
// GENERATED/FROM-LST stat2s.lst:267 N_GEN 0318 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 L: +КИТ/КИ=072141 +extra 20000
// GENERATED/N2 R: +ДИСП70/Е24П1=002650 +extra 10000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0112214100112650
    emit_word(W_0112, f);
    // --- WORD 0113 @ 011561 ---
// GENERATED/FROM-LST stat2s.lst:268 N_GEN 0319 КОМАНДА 07 26 01655 11655 ПО
// G11655
// GENERATED/FROM-LST stat2s.lst:269 N_GEN 0320 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660165504100000
    emit_word(W_0113, f);
    // --- WORD 0114 @ 011562 ---
// GENERATED/FROM-LST stat2s.lst:270 N_GEN 0321 КОМАНДА 00 012 0000  НТЖ   Е24П1
// GENERATED/FROM-LST stat2s.lst:271 N_GEN 0322 КОМАНДА 07 27 01655 11655 ПЕ
// G11655
// GENERATED/N2 L: +ДИСП70/Е24П1=002650 +extra 20000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012265036701655
    emit_word(W_0114, f);
    // --- WORD 0115 @ 011563 ---
// GENERATED/FROM-LST stat2s.lst:272 N_GEN 0323 КОМАНДА 00 010 0000  СЧ    НОММЛ
// GENERATED/FROM-LST stat2s.lst:273 N_GEN 0324 КОМАНДА 15 31 0000 ПВ ЕNQ(М15)
// GENERATED/N2 L: +ДИСП70/НОММЛ=000605 +extra 00000
// GENERATED/N2 R: +ДИСКИ/ЕNQ=075105 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010060567175105
    emit_word(W_0115, f);
    // --- WORD 0116 @ 011564 ---
// GENERATED/FROM-LST stat2s.lst:276 N_GEN 0325 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST stat2s.lst:277 N_GEN 0326 КОМАНДА 10 24 77773 УИА -5(М10)
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000342477773
    emit_word(W_0116, f);
    // --- WORD 0117 @ 011565 ---
// GENERATED/FROM-LST stat2s.lst:278 N_GEN 0327 КОМАНДА 07 30 01572 11572 ПБ
// G11572
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3700157202200000
    emit_word(W_0117, f);
    // === SECTION: КОР ===
    // --- WORD 0118 @ 011566 ---
// GENERATED/FROM-LST stat2s.lst:280 N_GEN 0328 КОМАНДА 00 010 0000 КОР СЧ КИ
// GENERATED/FROM-LST stat2s.lst:281 N_GEN 0329 КОМАНДА 00 013 0132  СЛЦ   Е25
// GENERATED/N2 L: +КИТ/КИ=072141 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110214100130132
    emit_word(W_0118, f);
    // --- WORD 0119 @ 011567 ---
// GENERATED/FROM-LST stat2s.lst:282 N_GEN 0330 КОМАНДА 00 000 0000  ЗП    КИ
// GENERATED/FROM-LST stat2s.lst:283 N_GEN 0331 КОМАНДА 00 011 0124  И     Е31
// GENERATED/N2 L: +КИТ/КИ=072141 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100214100110124
    emit_word(W_0119, f);
    // --- WORD 0120 @ 011570 ---
// GENERATED/FROM-LST stat2s.lst:284 N_GEN 0332 КОМАНДА 07 26 01572 11572 ПО
// G11572
// GENERATED/FROM-LST stat2s.lst:285 N_GEN 0333 КОМАНДА 07 010 1663 11663 СЧ
// КУСТ
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660157234101663
    emit_word(W_0120, f);
    // --- WORD 0121 @ 011571 ---
// GENERATED/FROM-LST stat2s.lst:286 N_GEN 0334 КОМАНДА 00 012 0000  НТЖ   КИ
// GENERATED/FROM-LST stat2s.lst:287 N_GEN 0335 КОМАНДА 00 000 0000  ЗП    КИ
// GENERATED/N2 L: +КИТ/КИ=072141 +extra 20000
// GENERATED/N2 R: +КИТ/КИ=072141 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0112214101002141
    emit_word(W_0121, f);
    // === SECTION: G11572 ===
    // --- WORD 0122 @ 011572 ---
// GENERATED/FROM-LST stat2s.lst:288 N_GEN 0336 КОМАНДА 00 042 0002 G11572 СЧИ
// М2
// GENERATED/FROM-LST stat2s.lst:289 N_GEN 0337 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000200360076
    emit_word(W_0122, f);
    // --- WORD 0123 @ 011573 ---
// GENERATED/FROM-LST stat2s.lst:290 N_GEN 0338 КОМАНДА 07 000 1670 11670 ЗП
// ТИПТ
// GENERATED/FROM-LST stat2s.lst:291 N_GEN 0339 КОМАНДА 00 010 0000  СЧ    КИ
// GENERATED/N2 R: +КИТ/КИ=072141 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400167001102141
    emit_word(W_0123, f);
    // --- WORD 0124 @ 011574 ---
// GENERATED/FROM-LST stat2s.lst:292 N_GEN 0340 КОМАНДА 00 011 0000 И Е36П25
// GENERATED/FROM-LST stat2s.lst:293 N_GEN 0341 КОМАНДА 00 013 0000  СЛЦ   НОММЛ
// GENERATED/N2 L: +ДИСП70/Е36П25=000226 +extra 10000
// GENERATED/N2 R: +ДИСП70/НОММЛ=000605 +extra 30000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011022600130605
    emit_word(W_0124, f);
    // --- WORD 0125 @ 011575 ---
// GENERATED/FROM-LST stat2s.lst:294 N_GEN 0342 КОМАНДА 07 015 1670 11670 ИЛИ
// ТИПТ
// GENERATED/FROM-LST stat2s.lst:295 N_GEN 0343 КОМАНДА 00 015 0141  ИЛИ   Е18
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3415167000150141
    emit_word(W_0125, f);
    // --- WORD 0126 @ 011576 ---
// GENERATED/FROM-LST stat2s.lst:296 N_GEN 0344 КОМАНДА 07 000 1670 11670 ЗП
// ТИПТ
// GENERATED/FROM-LST stat2s.lst:297 N_GEN 0345 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400167073105176
    emit_word(W_0126, f);
    // --- WORD 0127 @ 011577 ---
// GENERATED/FROM-LST stat2s.lst:298 N_GEN 0346 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST stat2s.lst:299 N_GEN 0347 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000310100000
    emit_word(W_0127, f);
    // --- WORD 0128 @ 011600 ---
// GENERATED/FROM-LST stat2s.lst:300 N_GEN 0348 КОМАНДА 00 012 0000  НТЖ   Е24П1
// GENERATED/FROM-LST stat2s.lst:301 N_GEN 0349 КОМАНДА 07 27 01603 11603 ПЕ
// НОВ1
// GENERATED/N2 L: +ДИСП70/Е24П1=002650 +extra 20000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012265036701603
    emit_word(W_0128, f);
    // --- WORD 0129 @ 011601 ---
// GENERATED/FROM-LST stat2s.lst:302 N_GEN 0350 КОМАНДА 02 010 0001  СЧ    1(М2)
// GENERATED/FROM-LST stat2s.lst:303 N_GEN 0351 КОМАНДА 07 27 01606 11606 ПЕ
// ПЕРЕ
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1010000136701606
    emit_word(W_0129, f);
    // --- WORD 0130 @ 011602 ---
// GENERATED/FROM-LST stat2s.lst:304 N_GEN 0352 КОМАНДА 07 22 01566 11566 МОДА
// КОР
// GENERATED/FROM-LST stat2s.lst:305 N_GEN 0353 КОМАНДА 10 37 00000  ЦИКЛ  (М10)
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620156643700000
    emit_word(W_0130, f);
    // --- WORD 0131 @ 011603 ---
// GENERATED/FROM-LST stat2s.lst:307 N_GEN 0355 КОМАНДА 00 010 0000  СЧ    Е24П1
// GENERATED/FROM-LST stat2s.lst:308 N_GEN 0356 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/N2 L: +ДИСП70/Е24П1=002650 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010265010000000
    emit_word(W_0131, f);
    // --- WORD 0132 @ 011604 ---
// GENERATED/FROM-LST stat2s.lst:309 N_GEN 0357 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST stat2s.lst:310 N_GEN 0358 КОМАНДА 02 000 0002  ЗП    2(М2)
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000010000002
    emit_word(W_0132, f);
    // --- WORD 0133 @ 011605 ---
// GENERATED/FROM-LST stat2s.lst:311 N_GEN 0359 КОМАНДА 07 010 1661 11661 СЧ
// БУФКУС
// GENERATED/FROM-LST stat2s.lst:312 N_GEN 0360 КОМАНДА 02 000 0001  ЗП    1(М2)
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410166110000001
    emit_word(W_0133, f);
    // --- WORD 0134 @ 011606 ---
// GENERATED/FROM-LST stat2s.lst:314 N_GEN 0362 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST stat2s.lst:315 N_GEN 0363 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023100400005
    emit_word(W_0134, f);
    // --- WORD 0135 @ 011607 ---
// GENERATED/FROM-LST stat2s.lst:316 N_GEN 0364 КОМАНДА 02 010 0001  СЧ    1(М2)
// GENERATED/FROM-LST stat2s.lst:317 N_GEN 0365 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1010000100360117
    emit_word(W_0135, f);
    // --- WORD 0136 @ 011610 ---
// GENERATED/FROM-LST stat2s.lst:318 N_GEN 0366 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST stat2s.lst:319 N_GEN 0367 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011116300400006
    emit_word(W_0136, f);
    // --- WORD 0137 @ 011611 ---
// GENERATED/FROM-LST stat2s.lst:320 N_GEN 0368 КОМАНДА 00 010 0000  СЧ    КИ
// GENERATED/FROM-LST stat2s.lst:321 N_GEN 0369 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 L: +КИТ/КИ=072141 +extra 00000
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110214100110231
    emit_word(W_0137, f);
    // --- WORD 0138 @ 011612 ---
// GENERATED/FROM-LST stat2s.lst:322 N_GEN 0370 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST stat2s.lst:323 N_GEN 0371 КОМАНДА 00 010 0000  СЧ    КИ
// GENERATED/N2 R: +КИТ/КИ=072141 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040000301102141
    emit_word(W_0138, f);
    // --- WORD 0139 @ 011613 ---
// GENERATED/FROM-LST stat2s.lst:324 N_GEN 0372 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST stat2s.lst:325 N_GEN 0373 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036011700111163
    emit_word(W_0139, f);
    // --- WORD 0140 @ 011614 ---
// GENERATED/FROM-LST stat2s.lst:326 N_GEN 0374 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST stat2s.lst:327 N_GEN 0375 КОМАНДА 02 045 0005 СЛИ М5(М2)
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000410450005
    emit_word(W_0140, f);
    // --- WORD 0141 @ 011615 ---
// GENERATED/FROM-LST stat2s.lst:329 N_GEN 0377 КОМАНДА 01 22 00000  МОДА  (М1)
// GENERATED/FROM-LST stat2s.lst:330 N_GEN 0378 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620000014100000
    emit_word(W_0141, f);
    // --- WORD 0142 @ 011616 ---
// GENERATED/FROM-LST stat2s.lst:331 N_GEN 0379 КОМАНДА 04 020 0000  СБР   К(М4)
// GENERATED/FROM-LST stat2s.lst:332 N_GEN 0380 КОМАНДА 06 021 0000  РЗБ   К(М6)
// GENERATED/N2 L: +КИТ/КОНСБР=072111 +extra 00000
// GENERATED/N2 R: +КИТ/КОНСБР=072111 +extra 10000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2120211131212111
    emit_word(W_0142, f);
    // --- WORD 0143 @ 011617 ---
// GENERATED/FROM-LST stat2s.lst:333 N_GEN 0381 КОМАНДА 05 015 0000  ИЛИ   (М5)
// GENERATED/FROM-LST stat2s.lst:334 N_GEN 0382 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2415000024000000
    emit_word(W_0143, f);
    // --- WORD 0144 @ 011620 ---
// GENERATED/FROM-LST stat2s.lst:335 N_GEN 0383 КОМАНДА 07 22 01622 11622 МОДА
// ПРН3
// GENERATED/FROM-LST stat2s.lst:336 N_GEN 0384 КОМАНДА 04 35 00000  ПИНО  (М4)
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620162223500000
    emit_word(W_0144, f);
    // --- WORD 0145 @ 011621 ---
// GENERATED/FROM-LST stat2s.lst:337 N_GEN 0385 КОМАНДА 04 24 00006  УИА   6(М4)
// GENERATED/FROM-LST stat2s.lst:338 N_GEN 0386 КОМАНДА 03 25 00001  СЛИА  1(М3)
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2240000616500001
    emit_word(W_0145, f);
    // === SECTION: ПРН3 ===
    // --- WORD 0146 @ 011622 ---
// GENERATED/FROM-LST stat2s.lst:341 N_GEN 0387 КОМАНДА 07 22 01630 11630 ПРН3
// МОДА ПРН1
// GENERATED/FROM-LST stat2s.lst:342 N_GEN 0388 КОМАНДА 06 35 00000  ПИНО  (М6)
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620163033500000
    emit_word(W_0146, f);
    // --- WORD 0147 @ 011623 ---
// GENERATED/FROM-LST stat2s.lst:343 N_GEN 0389 КОМАНДА 05 25 00001  СЛИА  1(М5)
// GENERATED/FROM-LST stat2s.lst:344 N_GEN 0390 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2650000100420005
    emit_word(W_0147, f);
    // --- WORD 0148 @ 011624 ---
// GENERATED/FROM-LST stat2s.lst:345 N_GEN 0391 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST stat2s.lst:346 N_GEN 0392 КОМАНДА 07 27 01626 11626 ПЕ
// МЕТ4
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023136701626
    emit_word(W_0148, f);
    // --- WORD 0149 @ 011625 ---
// GENERATED/FROM-LST stat2s.lst:347 N_GEN 0393 КОМАНДА 10 24 00000 УИА 0(М10)
// GENERATED/FROM-LST stat2s.lst:348 N_GEN 0394 КОМАНДА 07 30 01631 11631 ПБ
// ПРН2
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4240000037001631
    emit_word(W_0149, f);
    // === SECTION: МЕТ4 ===
    // --- WORD 0150 @ 011626 ---
// GENERATED/FROM-LST stat2s.lst:349 N_GEN 0395 КОМАНДА 06 24 00006 МЕТ4 УИА
// 6(М6)
// GENERATED/FROM-LST stat2s.lst:350 N_GEN 0396 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3240000600100000
    emit_word(W_0150, f);
    // --- WORD 0151 @ 011627 ---
// GENERATED/FROM-LST stat2s.lst:351 N_GEN 0397 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2400000002200000
    emit_word(W_0151, f);
    // --- WORD 0152 @ 011630 ---
// GENERATED/FROM-LST stat2s.lst:354 N_GEN 0399 КОМАНДА 06 25 77777 СЛИА -1(М6)
// GENERATED/FROM-LST stat2s.lst:355 N_GEN 0400 КОМАНДА 10 24 00001 УИА 1(М10)
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3257777742400001
    emit_word(W_0152, f);
    // --- WORD 0153 @ 011631 ---
// GENERATED/FROM-LST stat2s.lst:357 N_GEN 0402 КОМАНДА 04 25 77777 СЛИА -1(М4)
// GENERATED/FROM-LST stat2s.lst:358 N_GEN 0403 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2257777700420003
    emit_word(W_0153, f);
    // --- WORD 0154 @ 011632 ---
// GENERATED/FROM-LST stat2s.lst:359 N_GEN 0404 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST stat2s.lst:360 N_GEN 0405 КОМАНДА 07 27 01634 11634 ПЕ ПИ
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023136701634
    emit_word(W_0154, f);
    // --- WORD 0155 @ 011633 ---
// GENERATED/FROM-LST stat2s.lst:361 N_GEN 0406 КОМАНДА 03 24 00002  УИА   2(М3)
// GENERATED/FROM-LST stat2s.lst:362 N_GEN 0407 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1640000200420003
    emit_word(W_0155, f);
    // --- WORD 0156 @ 011634 ---
// GENERATED/FROM-LST stat2s.lst:364 N_GEN 0409 КОМАНДА 07 000 1667 11667 ЗП ВРТ
// GENERATED/FROM-LST stat2s.lst:365 N_GEN 0410 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400166700420004
    emit_word(W_0156, f);
    // --- WORD 0157 @ 011635 ---
// GENERATED/FROM-LST stat2s.lst:366 N_GEN 0411 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST stat2s.lst:367 N_GEN 0412 КОМАНДА 07 015 1667 11667 ИЛИ
// ВРТ
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036006134151667
    emit_word(W_0157, f);
    // --- WORD 0158 @ 011636 ---
// GENERATED/FROM-LST stat2s.lst:368 N_GEN 0413 КОМАНДА 07 000 1667 11667 ЗП ВРТ
// GENERATED/FROM-LST stat2s.lst:369 N_GEN 0414 КОМАНДА 00 010 0000  СЧ    КИ
// GENERATED/N2 R: +КИТ/КИ=072141 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400166701102141
    emit_word(W_0158, f);
    // --- WORD 0159 @ 011637 ---
// GENERATED/FROM-LST stat2s.lst:370 N_GEN 0415 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/FROM-LST stat2s.lst:371 N_GEN 0416 КОМАНДА 07 015 1667 11667 ИЛИ
// ВРТ
// GENERATED/N2 L: +ДИСП70/Е48П25=002647 +extra 10000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011264734151667
    emit_word(W_0159, f);
    // --- WORD 0160 @ 011640 ---
// GENERATED/FROM-LST stat2s.lst:372 N_GEN 0417 КОМАНДА 00 000 0000  ЗП    КИ
// GENERATED/FROM-LST stat2s.lst:373 N_GEN 0418 КОМАНДА 01 012 0001  НТЖ   1(М1)
// GENERATED/N2 L: +КИТ/КИ=072141 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100214104120001
    emit_word(W_0160, f);
    // --- WORD 0161 @ 011641 ---
// GENERATED/FROM-LST stat2s.lst:374 N_GEN 0419 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/FROM-LST stat2s.lst:375 N_GEN 0420 КОМАНДА 07 26 01646 11646 ПО ЗЗ1
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036004236601646
    emit_word(W_0161, f);
    // --- WORD 0162 @ 011642 ---
// GENERATED/FROM-LST stat2s.lst:376 N_GEN 0421 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST stat2s.lst:377 N_GEN 0422 КОМАНДА 07 27 01615 11615 ПЕ ПРН
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001036701615
    emit_word(W_0162, f);
    // --- WORD 0163 @ 011643 ---
// GENERATED/FROM-LST stat2s.lst:378 N_GEN 0423 КОМАНДА 02 000 0001  ЗП    1(М2)
// GENERATED/FROM-LST stat2s.lst:379 N_GEN 0424 КОМАНДА 07 010 1670 11670 СЧ
// ТИПТ
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1000000134101670
    emit_word(W_0163, f);
    // --- WORD 0164 @ 011644 ---
// GENERATED/FROM-LST stat2s.lst:380 N_GEN 0425 КОМАНДА 00 012 0141  НТЖ   Е18
// GENERATED/FROM-LST stat2s.lst:381 N_GEN 0426 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012014173105176
    emit_word(W_0164, f);
    // --- WORD 0165 @ 011645 ---
// GENERATED/FROM-LST stat2s.lst:382 N_GEN 0427 КОМАНДА 07 30 01566 11566 ПБ КОР
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3700156602200000
    emit_word(W_0165, f);
    // --- WORD 0166 @ 011646 ---
// GENERATED/FROM-LST stat2s.lst:385 N_GEN 0429 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST stat2s.lst:386 N_GEN 0430 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042000500110231
    emit_word(W_0166, f);
    // --- WORD 0167 @ 011647 ---
// GENERATED/FROM-LST stat2s.lst:387 N_GEN 0431 КОМАНДА 07 000 1667 11667 ЗП ВРТ
// GENERATED/FROM-LST stat2s.lst:388 N_GEN 0432 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400166700420006
    emit_word(W_0167, f);
    // --- WORD 0168 @ 011650 ---
// GENERATED/FROM-LST stat2s.lst:389 N_GEN 0433 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST stat2s.lst:390 N_GEN 0434 КОМАНДА 07 015 1667 11667 ИЛИ
// ВРТ
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036006134151667
    emit_word(W_0168, f);
    // --- WORD 0169 @ 011651 ---
// GENERATED/FROM-LST stat2s.lst:391 N_GEN 0435 КОМАНДА 02 000 0001  ЗП    1(М2)
// GENERATED/FROM-LST stat2s.lst:392 N_GEN 0436 КОМАНДА 07 010 1670 11670 СЧ
// ТИПТ
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1000000134101670
    emit_word(W_0169, f);
    // --- WORD 0170 @ 011652 ---
// GENERATED/FROM-LST stat2s.lst:393 N_GEN 0437 КОМАНДА 00 012 0141  НТЖ   Е18
// GENERATED/FROM-LST stat2s.lst:394 N_GEN 0438 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012014173105176
    emit_word(W_0170, f);
    // --- WORD 0171 @ 011653 ---
// GENERATED/FROM-LST stat2s.lst:395 N_GEN 0439 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST stat2s.lst:396 N_GEN 0440 КОМАНДА 00 010 0000  СЧ    НОММЛ
// GENERATED/N2 R: +ДИСП70/НОММЛ=000605 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240000300100605
    emit_word(W_0171, f);
    // --- WORD 0172 @ 011654 ---
// GENERATED/FROM-LST stat2s.lst:398 N_GEN 0441 КОМАНДА 15 31 0000 ПВ DЕQ(М15)
// GENERATED/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000067175150
    emit_word(W_0172, f);
    // === SECTION: G11655 ===
    // --- WORD 0173 @ 011655 ---
// GENERATED/FROM-LST stat2s.lst:399 N_GEN 0442 КОМАНДА 00 042 0002 G11655 СЧИ
// М2
// GENERATED/FROM-LST stat2s.lst:400 N_GEN 0443 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000200360076
    emit_word(W_0173, f);
    // --- WORD 0174 @ 011656 ---
// GENERATED/FROM-LST stat2s.lst:401 N_GEN 0444 КОМАНДА 00 015 0140  ИЛИ   Е19
// GENERATED/FROM-LST stat2s.lst:402 N_GEN 0445 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015014067104516
    emit_word(W_0174, f);
    // --- WORD 0175 @ 011657 ---
// GENERATED/FROM-LST stat2s.lst:403 N_GEN 0446 КОМАНДА 07 010 1662 11662 СЧ НП
// GENERATED/FROM-LST stat2s.lst:406 N_GEN 0447 КОМАНДА 07 22 0000 МОДА
// ОЧКСУМ(М7) УТОЧНИТЬ
// GENERATED/N2 R: +ДИСП70/ОЧКСУМ=001217 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410166236201217
    emit_word(W_0175, f);
    // --- WORD 0176 @ 011660 ---
// GENERATED/FROM-LST stat2s.lst:407 N_GEN 0448 КОМАНДА 15 24 00000 УИА 0(М15)
// GENERATED/FROM-LST stat2s.lst:408 N_GEN 0449 КОМАНДА 00 30  0000  ПБ    ТБУФ
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6640000003004516
    emit_word(W_0176, f);
    // === SECTION: БУФКУС ===
    // --- WORD 0177 @ 011661 ---
// GENERATED/FROM-LST stat2s.lst:409 N_GEN 0450 КОМАНДА 0000000000 500002 БУФКУС
// КОНД В’0000000000500002’
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000500002
    emit_word(W_0177, f);
    // === SECTION: НП ===
    // --- WORD 0178 @ 011662 ---
// GENERATED/FROM-LST stat2s.lst:410 N_GEN 0451 КОМАНДА 0000000001 400020 НП
// КОНД В’0000000001400020’
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000001400020
    emit_word(W_0178, f);
    // === SECTION: КУСТ ===
    // --- WORD 0179 @ 011663 ---
// GENERATED/FROM-LST stat2s.lst:411 N_GEN 0452 КОМАНДА 0000017200 000000 КУСТ
// КОНД В’0000017200000000’
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000017200000000
    emit_word(W_0179, f);
    // === SECTION: ВЫПРОШ ===
    // --- WORD 0180 @ 011664 ---
// GENERATED/FROM-LST stat2s.lst:412 N_GEN 0453 КОМАНДА 0003770177 417740 ВЫПРОШ
// КОНД М30В’377’М17В’377’М5В’377’
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0003770177417740
    emit_word(W_0180, f);
    // === SECTION: РАБ1 ===
    // --- WORD 0181 @ 011665 ---
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0181, f);
    // === SECTION: РАБ2 ===
    // --- WORD 0182 @ 011666 ---
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0182, f);
    // === SECTION: ВРТ ===
    // --- WORD 0183 @ 011667 ---
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0183, f);
    // === SECTION: ТИПТ ===
    // --- WORD 0184 @ 011670 ---
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0184, f);
    // === SECTION: АРХ ===
    // --- WORD 0185 @ 011671 ---
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0185, f);
    // --- WORD 0186 @ 011672 ---
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0186, f);
    // --- WORD 0187 @ 011673 ---
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0187, f);
    // --- WORD 0188 @ 011674 ---
// GENERATED/FROM-LST stat2s.lst:436 N_GEN 0553 КОМАНДА 2322704714 607401 КОНД
// П’,ОЗУ 1’М40П’F’
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 2322704714607401
    emit_word(W_0188, f);
    // --- WORD 0189 @ 011675 ---
// GENERATED/FROM-LST stat2s.lst:437 N_GEN 0554 КОМАНДА 0204644214 022417 КОНД
// П’8,ВРЕ ’М32П’F’
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0204644214022417
    emit_word(W_0189, f);
    // --- WORD 0190 @ 011676 ---
// GENERATED/FROM-LST stat2s.lst:438 N_GEN 0555 КОМАНДА 0220241101 204515 КОНД
// П’95959,’М00П’F’
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0220241101204515
    emit_word(W_0190, f);
    // --- WORD 0191 @ 011677 ---
// GENERATED/FROM-LST stat2s.lst:439 N_GEN 0556 КОМАНДА 1043245603 603406 КОНД
// П’ВХО 76’
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1043245603603406
    emit_word(W_0191, f);
    // --- WORD 0192 @ 011700 ---
// GENERATED/FROM-LST stat2s.lst:440 N_GEN 0557 КОМАНДА 0000000023 224055 КОНД
// П’000,ИН’М16П’F’
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000023224055
    emit_word(W_0192, f);
    // --- WORD 0193 @ 011701 ---
// GENERATED/FROM-LST stat2s.lst:441 N_GEN 0558 КОМАНДА 1244645410 034115 КОНД
// П’К,МАШ,’М32П’F’М00П’F’
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1244645410034115
    emit_word(W_0193, f);
    // --- WORD 0194 @ 011702 ---
// GENERATED/FROM-LST stat2s.lst:442 N_GEN 0559 КОМАНДА 1362704214 427115 КОНД
// П’ПОВТО,’М00П’F’
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1362704214427115
    emit_word(W_0194, f);
    // --- WORD 0195 @ 011703 ---
// GENERATED/FROM-LST stat2s.lst:443 N_GEN 0560 КОМАНДА 1402706103 600115 КОНД
// П’РОС 0,’М00П’F’
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1402706103600115
    emit_word(W_0195, f);
    // --- WORD 0196 @ 011704 ---
// GENERATED/FROM-LST stat2s.lst:444 N_GEN 0561 КОМАНДА 1342205023 222417 КОНД
// П’ОДИ,Е ’М16П’F’
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1342205023222417
    emit_word(W_0196, f);
    // === SECTION: БАЗА ===
    // --- WORD 0197 @ 011705 ---
// GENERATED/FROM-LST stat2s.lst:445 N_GEN 0562 КОМАНДА 0000000000 076000 БАЗА
// КОНД В’76000’
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000076000
    emit_word(W_0197, f);
    // --- WORD 0198 @ 011706 ---
// GENERATED/FROM-LST stat2s.lst:450 N_GEN 0566 КОМАНДА 00 062 0131  Э62   ’131’
// COMMENT-SOURCE stat2s.be:415 Э50 ’136’
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000000620131
    emit_word(W_0198, f);
    // --- WORD 0199 @ 011707 ---
// GENERATED/FROM-LST stat2s.lst:451 N_GEN 0567 КОМАНДА 07 120 6010 11716 СБР
// П6П
// GENERATED/FROM-LST stat2s.lst:452 N_GEN 0568 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3520601000360130
    emit_word(W_0199, f);
    // --- WORD 0200 @ 011710 ---
// GENERATED/FROM-LST stat2s.lst:453 N_GEN 0569 КОМАНДА 07 115 6011 11717 ИЛИ
// ДЗКЗ
// GENERATED/FROM-LST stat2s.lst:454 N_GEN 0570 КОМАНДА 07 100 6011 11717 ЗП
// ДЗКЗ
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3515601135006011
    emit_word(W_0200, f);
    // --- WORD 0201 @ 011711 ---
// GENERATED/FROM-LST stat2s.lst:455 N_GEN 0571 КОМАНДА 15 24 40000 УИА
// ’40000’(М15)
// GENERATED/FROM-LST stat2s.lst:456 N_GEN 0572 КОМАНДА 00 050 0131  Э50   ’131’
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6644000000500131
    emit_word(W_0201, f);
    // --- WORD 0202 @ 011712 ---
// GENERATED/FROM-LST stat2s.lst:457 N_GEN 0573 КОМАНДА 07 26 76005 11713 ПО
// ОКАРХ
// GENERATED/FROM-LST stat2s.lst:458 N_GEN 0574 КОМАНДА 00 074 0000  Э74
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3667600500740000
    emit_word(W_0202, f);
    // --- WORD 0203 @ 011713 ---
// GENERATED/FROM-LST stat2s.lst:460 N_GEN 0576 КОМАНДА 07 110 6011 11717 СЧ
// ДЗКЗ
// GENERATED/FROM-LST stat2s.lst:461 N_GEN 0577 КОМАНДА 00 050 0121  Э50   ’121’
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3510601100500121
    emit_word(W_0203, f);
    // --- WORD 0204 @ 011714 ---
// GENERATED/FROM-LST stat2s.lst:463 N_GEN 0578 КОМАНДА 07 170 6012 11720 Э70
// ЧТАРХ
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000035706012
    emit_word(W_0204, f);
    // --- WORD 0205 @ 011715 ---
// GENERATED/FROM-LST stat2s.lst:464 N_GEN 0579 КОМАНДА 00 30 70003 ПБ ’70003’
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0307000302200000
    emit_word(W_0205, f);
    // === SECTION: П6П ===
    // --- WORD 0206 @ 011716 ---
// GENERATED/FROM-LST stat2s.lst:466 N_GEN 0580 КОМАНДА 0360741703 607417 П6П
// КОНД П’ ’
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0360741703607417
    emit_word(W_0206, f);
    // === SECTION: ДЗКЗ ===
    // --- WORD 0207 @ 011717 ---
// GENERATED/FROM-LST stat2s.lst:467 N_GEN 0581 КОМАНДА 4177000000 200000 ДЗКЗ
// КОНД В’4177000000200000’
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 4177000000200000
    emit_word(W_0207, f);
    // === SECTION: ЧТАРХ ===
    // --- WORD 0208 @ 011720 ---
// GENERATED/FROM-LST stat2s.lst:468 N_GEN 0582 КОМАНДА 0010340000 410721 ЧТАРХ
// КОНД В’0010340000410721’
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0010340000410721
    emit_word(W_0208, f);
    // --- WORD 0209 @ 011721 ---
// GENERATED/FROM-LST stat2s.lst:471 N_GEN 0583 КОМАНДА 2645553226 655133 КОНД
// П’_!_!_!’
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 2645553226655133
    emit_word(W_0209, f);
    // --- WORD 0210 @ 011722 ---
// GENERATED/FROM-LST stat2s.lst:472 N_GEN 0584 КОМАНДА 1122505613 222466 КОНД
// П’ЕКОНЕЦ’
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1122505613222466
    emit_word(W_0210, f);
    // --- WORD 0211 @ 011723 ---
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0007777700000777
    emit_word(W_0211, f);
    // --- WORD 0212 @ 011724 ---
// GENERATED/FROM-LST: no stat2s.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000777700007777
    emit_word(W_0212, f);
    fclose(f);
    return 0;
}
