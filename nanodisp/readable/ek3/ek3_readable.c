// ek3_readable.c - editable C source for ЭК3 (W4).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/ek3.lst
// SHA256 LST : 8b5ae46c1680fe622eeffa41ca9f1c19f929c6cda967ae3afc83117889603d31
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/ek3.be
// SHA256 BE  : 5bc7c84f255f155f088115e374af457682aac7fc53571d27aab4540d0f487df1
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/ek3.be.tab
// SHA256 TAB : 06abdaefe0e0a466989bd3d13543c58f011e2618b2401e7e92f75103a16835f5
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/ek3.from_nano.bin
// SHA256 REF : 4922416b29d7da4aad23d7aa128fcc950d039c4b16c5306d2cb50d3abfc885ea
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// COMMENT SOURCE: real ek3.be lines are tagged
// COMMENT-SOURCE ek3.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=000374 (252 words, 1512 bytes), base 011400(8), src 'ek3'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: ek3.lst / ek3.be; owner/address from ek3.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/w4-port/ek3.readable.c.bin";
static const char *SYM_SHIFRGZ = "ШИФРГЗ"; // owner В1К; ek3.be ВНЕШ
static const char *SYM_MCHPZ = "МЧПЗ"; // owner ДИСП70; ek3.be ВНЕШ
static const char *SYM_YACHVR = "ЯЧВР"; // owner ДИСП70; ek3.be ВНЕШ
static const char *SYM_YACHNOM = "ЯЧНОМ"; // owner СОСТАВ; ek3.be ВНЕШ
static const char *SYM_TEREZA = "ТЕРЕЗА"; // owner ДИСП70; ek3.be ВНЕШ
static const char *SYM_SHIFRM = "ШИФРМ"; // owner ДИСП70; ek3.be ВНЕШ
static const char *SYM_EZAR = "ЕЗАР"; // owner ДИСП70; ek3.be ВНЕШ
static const char *SYM_MINZ = "МИНЗ"; // owner ДИСП70; ek3.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; ek3.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; ek3.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; ek3.be ВНЕШ
static const char *SYM_P2007 = "П2007"; // owner ДИСП70; ek3.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; ek3.be ВНЕШ
static const char *SYM_E26E25 = "Е26Е25"; // owner ДИСП70; ek3.be ВНЕШ
static const char *SYM_E16P32 = "Е16П32"; // owner ДИСП70; ek3.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; ek3.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; ek3.be ВНЕШ
static const char *SYM_P777 = "П777"; // owner ДИСП70; ek3.be ВНЕШ
static const char *SYM_P177 = "П177"; // owner ДИСП70; ek3.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; ek3.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; ek3.be ВНЕШ
static const char *SYM_NOMML2 = "НОММЛ2"; // owner ДИСП70; ek3.be ВНЕШ
static const char *SYM_SHKIV = "ШКИВ"; // owner ДИСП70; ek3.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; ek3.be ВНЕШ
static const char *SYM_SHKKZ = "ШККЗ"; // owner ДИСП70; ek3.be ВНЕШ
static const char *SYM_E48P25 = "Е48П25"; // owner ДИСП70; ek3.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner ДИСП70; ek3.be ВНЕШ
static const char *SYM_SH1 = "Ш1"; // owner ДИСП70; ek3.be ВНЕШ
static const char *SYM_SHARSIS = "ШАРСИС"; // owner ДИСП70; ek3.be ВНЕШ
static const char *SYM_SHARKZ = "ШАРКЗ"; // owner ДИСП70; ek3.be ВНЕШ
static const char *SYM_SHARBOP = "ШАРБОП"; // owner ДИСП70; ek3.be ВНЕШ
static const char *SYM_SOBA40 = "СОБА40"; // owner ДИСП70; ek3.be ВНЕШ
static const char *SYM_E41P1 = "Е41П1"; // owner ДИСП70; ek3.be ВНЕШ
static const char *SYM_MAKZ = "МАКЗ"; // owner ДИСП70; ek3.be ВНЕШ
static const char *SYM_MEZH1 = "МЕЖ1"; // owner ДИСП70; ek3.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; ek3.be ВНЕШ
static const char *SYM_IZ10V8 = "ИЗ10В8"; // owner ДИСП70; ek3.be ВНЕШ
static const char *SYM_ZAPVET = "ЗАПВЕТ"; // owner ДИСП70; ek3.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; ek3.be ВНЕШ
static const char *SYM_FIZZP = "ФИЗЗП"; // owner ВЗУ; ek3.be ВНЕШ
static const char *SYM_R1 = "Р1"; // owner ЭКВВОД; ek3.be ВНЕШ
static const char *SYM_RA = "РА"; // owner ЭКВВОД; ek3.be ВНЕШ
static const char *SYM_R1_X = "R1"; // owner ЭКВВОД; ek3.be ВНЕШ
static const char *SYM_NORMA = "НОРМА"; // owner ЭКВВОД; ek3.be ВНЕШ
static const char *SYM_E105G = "Э105Г"; // owner ЭКВВОД; ek3.be ВНЕШ
static const char *SYM_BRUK = "БРУК"; // owner ЭКВВОД; ek3.be ВНЕШ
static const char *SYM_OSHKA = "ОШКА"; // owner ЭКВВОД; ek3.be ВНЕШ
static const char *SYM_CHL = "ЧЛ"; // owner ЭКВВОД; ek3.be ВНЕШ
static const char *SYM_ZPZON = "ЗПЗОН"; // owner ЭКВВОД; ek3.be ВНЕШ
static const char *SYM_VYKH = "ВЫХ"; // owner ЭКВВОД; ek3.be ВНЕШ
static const char *SYM_DBUF = "ДБУФ"; // owner ЭКВВОД; ek3.be ВНЕШ
static const char *SYM_ZN = "ЗН"; // owner ЭКВВОД; ek3.be ВНЕШ
static const char *SYM_NSE = "НСЕ"; // owner ЭКВВОД; ek3.be ВНЕШ
static const char *SYM_KUSBK = "КУСБК"; // owner ЭКВВОД; ek3.be ВНЕШ
static const char *SYM_KUSFAM = "КУСФАМ"; // owner ЭКВВОД; ek3.be ВНЕШ
static const char *SYM_R = "R"; // owner ЭКВВОД; ek3.be ВНЕШ
static const char *SYM_ZAPVYKH = "ЗАПВЫХ"; // owner БОЭК1; ek3.be ВНЕШ
static const char *SYM_VSHGP = "ВШГП"; // owner ВИСП; ek3.be ВНЕШ
static const char *SYM_SHKRZ = "ШКРЗ"; // owner КАЧКА; ek3.be ВНЕШ
static const char *SYM_E1P25 = "Е1П25"; // owner КИТ; ek3.be ВНЕШ
static const char *SYM_E16P1 = "Е16П1"; // owner ДИСКИ; ek3.be ВНЕШ
static const char *SYM_ENQ = "ЕNQ"; // owner ДИСКИ; ek3.be ВНЕШ
static const char *SYM_DEQ = "DЕQ"; // owner ДИСКИ; ek3.be ВНЕШ
static const char *SYM_SHKOPTT = "ШКОПТТ"; // owner МОТТ; ek3.be ВНЕШ
static const char *TEXT_00 = "Р 0^ _ ⏨ _ I";
// N_GEN 0081 ek3.lst:22 OBJECT 1410000004000102 [LST-PROVED]
static const char *TEXT_01 = "⏨ 0^ I 4 [^ ’";
// N_GEN 0087 ek3.lst:28 OBJECT 0410010201113433 [LST-TESTED]
static const char *TEXT_02 = "9 _ _ \"^ 9^ Д^";
// N_GEN 0089 ek3.lst:31 OBJECT 0220000067104644 [LST-TESTED]
static const char *TEXT_03 = "⏨ _ J ≠ _ 8";
// N_GEN 0090 ek3.lst:32 OBJECT 0400010307000010 [LST-PROVED]
static const char *TEXT_04 = "_ 0^ _ \"^ 9^ ⩽";
// N_GEN 0095 ek3.lst:38 OBJECT 0010000067104516 [LST-TESTED]
static const char *TEXT_05 = "_ С^ 6^ ⏨ _ Q";
// N_GEN 0101 ek3.lst:44 OBJECT 0013060604000106 [LST-TESTED]
static const char *TEXT_06 = "+ _ 3 I^ F ,";
// N_GEN 0108 ek3.lst:52 OBJECT 0240000360440015 [LST-PROVED]
static const char *TEXT_07 = "∨^ 0^ 1 Р А^ D";
// N_GEN 0111 ek3.lst:56 OBJECT 6410000114120077 [LST-TESTED]
static const char *TEXT_08 = ":^ 0^ _ ≠ _ Щ";
// N_GEN 0121 ek3.lst:66 OBJECT 4770000007000071 [LST-PROVED]
static const char *TEXT_09 = "’ _ R ⏨ 0^ J";
// N_GEN 0125 ek3.lst:70 OBJECT 0660010704100103 [LST-PROVED]
static const char *TEXT_10 = "’ _ Э _ 0^ ―";
// N_GEN 0131 ek3.lst:76 OBJECT 0660007400100131 [LST-PROVED]
static const char *TEXT_11 = "⏨ Р^ Q ⏨ _ Q";
// N_GEN 0133 ek3.lst:78 OBJECT 0413010604000106 [LST-PROVED]
static const char *TEXT_12 = "⏨ А^ Я ’ _ Ю";
// N_GEN 0135 ek3.lst:82 OBJECT 0412007606600075 [LST-PROVED]
static const char *TEXT_13 = "∨^ 0^ _ ⏨ _ D";
// N_GEN 0137 ek3.lst:84 OBJECT 6410000004000077 [LST-PROVED]
static const char *TEXT_14 = "∨^ 0^ 1 ⏨ _ F";
// N_GEN 0139 ek3.lst:86 OBJECT 6410000104000100 [LST-PROVED]
static const char *TEXT_15 = "2 А , ⏨ _ G";
// N_GEN 0141 ek3.lst:88 OBJECT 0042001504000101 [LST-PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: ek3.lst КОМАНДА/N ГЕН; ek3.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 252 // ДЛИНА ПРОГ=000374
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000016_SHIFRGZ = 14;
// 0000016(8) ШИФРГЗ owner В1К; ek3.be ВНЕШ
static const int A_000056_MCHPZ = 46;
// 0000056(8) МЧПЗ owner ДИСП70; ek3.be ВНЕШ
static const int A_000066_YACHVR = 54;
// 0000066(8) ЯЧВР owner ДИСП70; ek3.be ВНЕШ
static const int A_000070_YACHNOM = 56;
// 0000070(8) ЯЧНОМ owner СОСТАВ; ek3.be ВНЕШ
static const int A_000075_TEREZA = 61;
// 0000075(8) ТЕРЕЗА owner ДИСП70; ek3.be ВНЕШ
static const int A_000077_SHIFRM = 63;
// 0000077(8) ШИФРМ owner ДИСП70; ek3.be ВНЕШ
static const int A_000142_EZAR = 98;
// 0000142(8) ЕЗАР owner ДИСП70; ek3.be ВНЕШ
static const int A_000162_MINZ = 114;
// 0000162(8) МИНЗ owner ДИСП70; ek3.be ВНЕШ
static const int A_000172_P77 = 122; // 0000172(8) П77 owner ДИСП70; ek3.be ВНЕШ
static const int A_000221_GOD = 145; // 0000221(8) ГОД owner ДИСП70; ek3.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; ek3.be ВНЕШ
static const int A_000433_P2007 = 283;
// 0000433(8) П2007 owner ДИСП70; ek3.be ВНЕШ
static const int A_000436_P17 = 286; // 0000436(8) П17 owner ДИСП70; ek3.be ВНЕШ
static const int A_000511_E26E25 = 329;
// 0000511(8) Е26Е25 owner ДИСП70; ek3.be ВНЕШ
static const int A_000512_E16P32 = 330;
// 0000512(8) Е16П32 owner ДИСП70; ek3.be ВНЕШ
static const int A_000513_P3 = 331; // 0000513(8) П3 owner ДИСП70; ek3.be ВНЕШ
static const int A_000515_P37 = 333; // 0000515(8) П37 owner ДИСП70; ek3.be ВНЕШ
static const int A_000516_P777 = 334;
// 0000516(8) П777 owner ДИСП70; ek3.be ВНЕШ
static const int A_000545_P177 = 357;
// 0000545(8) П177 owner ДИСП70; ek3.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; ek3.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; ek3.be ВНЕШ
static const int A_000607_NOMML2 = 391;
// 0000607(8) НОММЛ2 owner ДИСП70; ek3.be ВНЕШ
static const int A_002077_SHKIV = 1087;
// 0002077(8) ШКИВ owner ДИСП70; ek3.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; ek3.be ВНЕШ
static const int A_002340_SHKKZ = 1248;
// 0002340(8) ШККЗ owner ДИСП70; ek3.be ВНЕШ
static const int A_002647_E48P25 = 1447;
// 0002647(8) Е48П25 owner ДИСП70; ek3.be ВНЕШ
static const int A_002650_E24P1 = 1448;
// 0002650(8) Е24П1 owner ДИСП70; ek3.be ВНЕШ
static const int A_003004_SH1 = 1540; // 0003004(8) Ш1 owner ДИСП70; ek3.be ВНЕШ
static const int A_003005_SHARSIS = 1541;
// 0003005(8) ШАРСИС owner ДИСП70; ek3.be ВНЕШ
static const int A_003006_SHARKZ = 1542;
// 0003006(8) ШАРКЗ owner ДИСП70; ek3.be ВНЕШ
static const int A_003007_SHARBOP = 1543;
// 0003007(8) ШАРБОП owner ДИСП70; ek3.be ВНЕШ
static const int A_003014_SOBA40 = 1548;
// 0003014(8) СОБА40 owner ДИСП70; ek3.be ВНЕШ
static const int A_003030_E41P1 = 1560;
// 0003030(8) Е41П1 owner ДИСП70; ek3.be ВНЕШ
static const int A_003273_MAKZ = 1723;
// 0003273(8) МАКЗ owner ДИСП70; ek3.be ВНЕШ
static const int A_003567_MEZH1 = 1911;
// 0003567(8) МЕЖ1 owner ДИСП70; ek3.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; ek3.be ВНЕШ
static const int A_004644_IZ10V8 = 2468;
// 0004644(8) ИЗ10В8 owner ДИСП70; ek3.be ВНЕШ
static const int A_004715_ZAPVET = 2509;
// 0004715(8) ЗАПВЕТ owner ДИСП70; ek3.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; ek3.be ВНЕШ
static const int A_005224_FIZZP = 2708;
// 0005224(8) ФИЗЗП owner ВЗУ; ek3.be ВНЕШ
static const int A_010032_R1 = 4122; // 0010032(8) Р1 owner ЭКВВОД; ek3.be ВНЕШ
static const int A_010036_RA = 4126; // 0010036(8) РА owner ЭКВВОД; ek3.be ВНЕШ
static const int A_010046_R1 = 4134; // 0010046(8) R1 owner ЭКВВОД; ek3.be ВНЕШ
static const int A_010432_NORMA = 4378;
// 0010432(8) НОРМА owner ЭКВВОД; ek3.be ВНЕШ
static const int A_010442_E105G = 4386;
// 0010442(8) Э105Г owner ЭКВВОД; ek3.be ВНЕШ
static const int A_010674_BRUK = 4540;
// 0010674(8) БРУК owner ЭКВВОД; ek3.be ВНЕШ
static const int A_011151_OSHKA = 4713;
// 0011151(8) ОШКА owner ЭКВВОД; ek3.be ВНЕШ
static const int A_011152_CHL = 4714; // 0011152(8) ЧЛ owner ЭКВВОД; ek3.be ВНЕШ
static const int A_011243_ZPZON = 4771;
// 0011243(8) ЗПЗОН owner ЭКВВОД; ek3.be ВНЕШ
static const int A_011244_VYKH = 4772;
// 0011244(8) ВЫХ owner ЭКВВОД; ek3.be ВНЕШ
static const int A_011247_DBUF = 4775;
// 0011247(8) ДБУФ owner ЭКВВОД; ek3.be ВНЕШ
static const int A_011273_ZN = 4795; // 0011273(8) ЗН owner ЭКВВОД; ek3.be ВНЕШ
static const int A_011276_NSE = 4798;
// 0011276(8) НСЕ owner ЭКВВОД; ek3.be ВНЕШ
static const int A_011307_KUSBK = 4807;
// 0011307(8) КУСБК owner ЭКВВОД; ek3.be ВНЕШ
static const int A_011310_KUSFAM = 4808;
// 0011310(8) КУСФАМ owner ЭКВВОД; ek3.be ВНЕШ
static const int A_011311_R = 4809; // 0011311(8) R owner ЭКВВОД; ek3.be ВНЕШ
static const int A_015717_ZAPVYKH = 7119;
// 0015717(8) ЗАПВЫХ owner БОЭК1; ek3.be ВНЕШ
static const int A_017762_VSHGP = 8178;
// 0017762(8) ВШГП owner ВИСП; ek3.be ВНЕШ
static const int A_072103_SHKRZ = 29763;
// 0072103(8) ШКРЗ owner КАЧКА; ek3.be ВНЕШ
static const int A_072123_E1P25 = 29779;
// 0072123(8) Е1П25 owner КИТ; ek3.be ВНЕШ
static const int A_073433_E16P1 = 30491;
// 0073433(8) Е16П1 owner ДИСКИ; ek3.be ВНЕШ
static const int A_075105_ENQ = 31301;
// 0075105(8) ЕNQ owner ДИСКИ; ek3.be ВНЕШ
static const int A_075150_DEQ = 31336;
// 0075150(8) DЕQ owner ДИСКИ; ek3.be ВНЕШ
static const int A_077030_SHKOPTT = 32280;
// 0077030(8) ШКОПТТ owner МОТТ; ek3.be ВНЕШ
static const long long W_0000 = 53326314995778;
// N_GEN 0081 ek3.lst:22 OBJECT 1410000004000102 [LST-PROVED]
static const long long W_0001 = 2062524911685;
// N_GEN 0083 ek3.lst:24 OBJECT 0036007004110105 [LST-PROVED]
static const long long W_0002 = 17593334956649;
// N_GEN 0085 ek3.lst:26 OBJECT 0400010436601151 [LST-TESTED] N2 R:
// +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0003 = 18143049455387;
// N_GEN 0087 ek3.lst:28 OBJECT 0410010201113433 [LST-TESTED] N2 R:
// +ДИСКИ/Е16П1=073433 +extra 10000
static const long long W_0004 = 9895619103140;
// N_GEN 0089 ek3.lst:31 OBJECT 0220000067104644 [LST-TESTED] N2 R:
// +ДИСП70/ИЗ10В8=004644 +extra 00000
static const long long W_0005 = 17593311952904;
// N_GEN 0090 ek3.lst:32 OBJECT 0400010307000010 [LST-PROVED]
static const long long W_0006 = 53326313988218;
// N_GEN 0092 ek3.lst:34 OBJECT 1410000000120172 [LST-TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 20000
static const long long W_0007 = 135800038162432;
// N_GEN 0094 ek3.lst:36 OBJECT 3670115102200000 [LST-TESTED] N2 L:
// +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0008 = 549770266958;
// N_GEN 0095 ek3.lst:38 OBJECT 0010000067104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0009 = 2062523957260;
// N_GEN 0097 ek3.lst:40 OBJECT 0036007000400014 [LST-PROVED]
static const long long W_0010 = 2062631875272;
// N_GEN 0099 ek3.lst:42 OBJECT 0036007634131310 [LST-TESTED] N2 R:
// +ЭКВВОД/КУСФАМ=011310 -ЭКВВОД/ЭКВВОД=010000 +extra 30000
static const long long W_0011 = 762458406982;
// N_GEN 0101 ek3.lst:44 OBJECT 0013060604000106 [LST-TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0012 = 9895619131973;
// N_GEN 0103 ek3.lst:47 OBJECT 0220000067175105 [LST-TESTED] N2 R:
// +ДИСКИ/ЕNQ=075105 +extra 00000
static const long long W_0013 = 18143126388734;
// N_GEN 0104 ek3.lst:48 OBJECT 0410010646477776 [LST-PROVED]
static const long long W_0014 = 17593241733758;
// N_GEN 0106 ek3.lst:50 OBJECT 0400007673105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0015 = 10995179339789;
// N_GEN 0108 ek3.lst:52 OBJECT 0240000360440015 [LST-PROVED]
static const long long W_0016 = 275419090190336;
// N_GEN 0110 ek3.lst:54 OBJECT 7647700102200000 [LST-PROVED]
static const long long W_0017 = 229248194355263;
// N_GEN 0111 ek3.lst:56 OBJECT 6410000114120077 [LST-TESTED] N2 R:
// +ДИСП70/ШИФРМ=000077 +extra 20000
static const long long W_0018 = 2063196684311;
// N_GEN 0113 ek3.lst:58 OBJECT 0036014006600027 [LST-PROVED]
static const long long W_0019 = 240243325861905;
// N_GEN 0115 ek3.lst:60 OBJECT 6650000206200021 [LST-PROVED]
static const long long W_0020 = 280925221978174;
// N_GEN 0117 ek3.lst:62 OBJECT 7770000004100076 [LST-PROVED]
static const long long W_0021 = 757425831950;
// N_GEN 0119 ek3.lst:64 OBJECT 0013013206200016 [LST-PROVED]
static const long long W_0022 = 175372106465337;
// N_GEN 0121 ek3.lst:66 OBJECT 4770000007000071 [LST-PROVED]
static const long long W_0023 = 53326313988218;
// N_GEN 0123 ek3.lst:68 OBJECT 1410000000120172 [LST-TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 20000
static const long long W_0024 = 29688006213699;
// N_GEN 0125 ek3.lst:70 OBJECT 0660010704100103 [LST-PROVED]
static const long long W_0025 = 2062809076043;
// N_GEN 0127 ek3.lst:72 OBJECT 0036011100110513 [LST-TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0026 = 29687283753074;
// N_GEN 0129 ek3.lst:74 OBJECT 0660003400120162 [LST-PROVED]
static const long long W_0027 = 29687820615769;
// N_GEN 0131 ek3.lst:76 OBJECT 0660007400100131 [LST-PROVED]
static const long long W_0028 = 18349275742278;
// N_GEN 0133 ek3.lst:78 OBJECT 0413010604000106 [LST-PROVED]
static const long long W_0029 = 18280422768701;
// N_GEN 0135 ek3.lst:82 OBJECT 0412007606600075 [LST-PROVED]
static const long long W_0030 = 229248175439935;
// N_GEN 0137 ek3.lst:84 OBJECT 6410000004000077 [LST-PROVED]
static const long long W_0031 = 229248192217152;
// N_GEN 0139 ek3.lst:86 OBJECT 6410000104000100 [LST-PROVED]
static const long long W_0032 = 2336681361473;
// N_GEN 0141 ek3.lst:88 OBJECT 0042001504000101 [LST-PROVED]
static const long long W_0033 = 18143065968974;
// N_GEN 0143 ek3.lst:90 OBJECT 0410010300110516 [LST-TESTED] N2 R:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_0034 = 2062641397773;
// N_GEN 0145 ek3.lst:92 OBJECT 0036007700400015 [LST-PROVED]
static const long long W_0035 = 213649072357438;
// N_GEN 0147 ek3.lst:94 OBJECT 6045001504100076 [LST-PROVED]
static const long long W_0036 = 29687452565574;
// N_GEN 0149 ek3.lst:96 OBJECT 0660004604100106 [LST-PROVED]
static const long long W_0037 = 9895620151934;
// N_GEN 0152 ek3.lst:100 OBJECT 0220000073105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0038 = 10995180273665;
// N_GEN 0153 ek3.lst:101 OBJECT 0240000364100001 [LST-PROVED]
static const long long W_0039 = 18211820732457;
// N_GEN 0155 ek3.lst:103 OBJECT 0411010506600051 [LST-PROVED]
static const long long W_0040 = 229248176193593;
// N_GEN 0157 ek3.lst:105 OBJECT 6410000006700071 [LST-PROVED]
static const long long W_0041 = 229248175439939;
// N_GEN 0159 ek3.lst:107 OBJECT 6410000004000103 [LST-PROVED]
static const long long W_0042 = 18143012454400;
// N_GEN 0161 ek3.lst:109 OBJECT 0410007764000000 [LST-PROVED]
static const long long W_0043 = 229248192217151;
// N_GEN 0163 ek3.lst:111 OBJECT 6410000104000077 [LST-PROVED]
static const long long W_0044 = 18143016702021;
// N_GEN 0165 ek3.lst:113 OBJECT 0410010004150105 [LST-PROVED]
static const long long W_0045 = 18280539541572;
// N_GEN 0167 ek3.lst:115 OBJECT 0412010504150104 [LST-PROVED]
static const long long W_0046 = 228698436436034;
// N_GEN 0169 ek3.lst:117 OBJECT 6400000104100102 [LST-PROVED]
static const long long W_0047 = 52776559214662;
// N_GEN 0171 ek3.lst:119 OBJECT 1400000004100106 [LST-PROVED]
static const long long W_0048 = 9895620151956;
// N_GEN 0173 ek3.lst:122 OBJECT 0220000073105224 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗЗП=005224 +extra 00000
static const long long W_0049 = 18142983815219;
// N_GEN 0174 ek3.lst:123 OBJECT 0410007606600063 [LST-PROVED]
static const long long W_0050 = 9895620151934;
// N_GEN 0176 ek3.lst:126 OBJECT 0220000073105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0051 = 10995167690817;
// N_GEN 0177 ek3.lst:127 OBJECT 0240000304100101 [LST-PROVED]
static const long long W_0052 = 2199242440771;
// N_GEN 0179 ek3.lst:129 OBJECT 0040001504100103 [LST-PROVED]
static const long long W_0053 = 228698419658815;
// N_GEN 0181 ek3.lst:131 OBJECT 6400000004100077 [LST-PROVED]
static const long long W_0054 = 228698436436030;
// N_GEN 0183 ek3.lst:133 OBJECT 6400000104100076 [LST-PROVED]
static const long long W_0055 = 30237510369350;
// N_GEN 0185 ek3.lst:135 OBJECT 0670007004100106 [LST-PROVED]
static const long long W_0056 = 123157272593059;
// N_GEN 0187 ek3.lst:137 OBJECT 3400131137001243 [LST-TESTED] N2 L:
// +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0057 = 551671562240;
// N_GEN 0189 ek3.lst:139 OBJECT 0010016214000000 [LST-PROVED]
static const long long W_0058 = 18143123604169;
// N_GEN 0191 ek3.lst:141 OBJECT 0410010634001311 [LST-TESTED] N2 R:
// +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0059 = 136350783832064;
// N_GEN 0193 ek3.lst:143 OBJECT 3700124402200000 [LST-TESTED] N2 L:
// +ЭКВВОД/ВЫХ=011244 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0060 = 551267598364;
// N_GEN 0194 ek3.lst:147 OBJECT 0010013207000034 [LST-PROVED]
static const long long W_0061 = 17593228066846;
// N_GEN 0196 ek3.lst:149 OBJECT 0400007607000036 [LST-PROVED]
static const long long W_0062 = 0;
// N_GEN ek3.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0063 = 0;
// N_GEN ek3.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0064 = 0;
// N_GEN ek3.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0065 = 0;
// N_GEN ek3.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0066 = 0;
// N_GEN ek3.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0067 = 0;
// N_GEN ek3.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0068 = 0;
// N_GEN ek3.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0069 = 4278190080;
// N_GEN 0203 ek3.lst:156 OBJECT 0000037700000000 [LST-PROVED]
static const long long W_0070 = 0;
// N_GEN ek3.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0071 = 229248192270405;
// N_GEN 0205 ek3.lst:158 OBJECT 6410000104150105 [LST-PROVED]
static const long long W_0072 = 18280552071169;
// N_GEN 0207 ek3.lst:160 OBJECT 0412010564000001 [LST-PROVED]
static const long long W_0073 = 18142983880760;
// N_GEN 0209 ek3.lst:162 OBJECT 0410007607000070 [LST-PROVED]
static const long long W_0074 = 53326314078222;
// N_GEN 0211 ek3.lst:164 OBJECT 1410000000400016 [LST-PROVED]
static const long long W_0075 = 345518080617;
// N_GEN 0213 ek3.lst:166 OBJECT 0005016236701151 [LST-TESTED] N2 L:
// +ДИСП70/МИНЗ=000162 +extra 50000
static const long long W_0076 = 372512588393;
// N_GEN 0215 ek3.lst:168 OBJECT 0005327336601151 [LST-TESTED] N2 L:
// +ДИСП70/МАКЗ=003273 +extra 50000
static const long long W_0077 = 246841467773026;
// N_GEN 0217 ek3.lst:170 OBJECT 7010010200120142 [LST-TESTED] N2 R:
// +ДИСП70/ЕЗАР=000142 +extra 20000
static const long long W_0078 = 135244795905091;
// N_GEN 0219 ek3.lst:172 OBJECT 3660044201102103 [LST-TESTED] N2 L:
// +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0079 = 246910195269922;
// N_GEN 0221 ek3.lst:174 OBJECT 7011010236600442 [LST-TESTED] N2 R:
// +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0080 = 256755609763840;
// N_GEN 0223 ek3.lst:176 OBJECT 7230222272400000 [LST-TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0081 = 246841266528359;
// N_GEN 0225 ek3.lst:178 OBJECT 7010006600360147 [LST-TESTED] N2 L:
// +ДИСП70/ЯЧВР=000066 +extra 00000
static const long long W_0082 = 2062396948510;
// N_GEN 0227 ek3.lst:180 OBJECT 0036006034000036 [LST-TESTED] N2 R:
// +ЭКВВОД/РА=010036 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0083 = 246840947761248;
// N_GEN 0229 ek3.lst:182 OBJECT 7010004300360140 [LST-PROVED]
static const long long W_0084 = 124039166165022;
// N_GEN 0231 ek3.lst:184 OBJECT 3415003634000036 [LST-TESTED] N2 L:
// +ЭКВВОД/РА=010036 -ЭКВВОД/ЭКВВОД=010000 +extra 50000
static const long long W_0085 = 246841014870055;
// N_GEN 0233 ek3.lst:186 OBJECT 7010004700360047 [LST-PROVED]
static const long long W_0086 = 247047187902497;
// N_GEN 0235 ek3.lst:188 OBJECT 7013004770130041 [LST-PROVED]
static const long long W_0087 = 2063051304990;
// N_GEN 0237 ek3.lst:190 OBJECT 0036012734130036 [LST-TESTED] N2 R:
// +ЭКВВОД/РА=010036 -ЭКВВОД/ЭКВВОД=010000 +extra 30000
static const long long W_0088 = 5035095228482;
// N_GEN 0239 ek3.lst:192 OBJECT 0111212304000102 [LST-TESTED] N2 L:
// +КИТ/Е1П25=072123 +extra 10000
static const long long W_0089 = 2062272206247;
// N_GEN 0241 ek3.lst:194 OBJECT 0036005100112647 [LST-TESTED] N2 R:
// +ДИСП70/Е48П25=002647 +extra 10000
static const long long W_0090 = 52776565506078;
// N_GEN 0243 ek3.lst:196 OBJECT 1400000034100036 [LST-TESTED] N2 R:
// +ЭКВВОД/РА=010036 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0091 = 17936890847297;
// N_GEN 0245 ek3.lst:198 OBJECT 0405010200360101 [LST-PROVED]
static const long long W_0092 = 642771898368;
// N_GEN 0247 ek3.lst:200 OBJECT 0011265014150000 [LST-TESTED] N2 L:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0093 = 136344307826688;
// N_GEN 0249 ek3.lst:202 OBJECT 3700044202200000 [LST-TESTED] N2 L:
// +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0094 = 53326313985447;
// N_GEN 0250 ek3.lst:204 OBJECT 1410000000112647 [LST-TESTED] N2 R:
// +ДИСП70/Е48П25=002647 +extra 10000
static const long long W_0095 = 135244795650138;
// N_GEN 0252 ek3.lst:206 OBJECT 3660044200120132 [LST-TESTED] N2 L:
// +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0096 = 98956051349505;
// N_GEN 0254 ek3.lst:208 OBJECT 2640000022400001 [LST-PROVED]
static const long long W_0097 = 29688474935385;
// N_GEN 0256 ek3.lst:212 OBJECT 0660014300120131 [LST-PROVED]
static const long long W_0098 = 29688479744000;
// N_GEN 0258 ek3.lst:214 OBJECT 0660014322400000 [LST-PROVED]
static const long long W_0099 = 133051289567232;
// N_GEN 0260 ek3.lst:216 OBJECT 3620115266400000 [LST-TESTED] N2 L:
// +ЭКВВОД/ЧЛ=011152 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0100 = 555752620734;
// N_GEN 0262 ek3.lst:218 OBJECT 0010054534001276 [LST-TESTED] N2 L:
// +ДИСП70/П177=000545 +extra 00000
static const long long W_0101 = 2336694770639;
// N_GEN 0264 ek3.lst:220 OBJECT 0042001567115717 [LST-TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0102 = 63222051373056;
// N_GEN 0266 ek3.lst:222 OBJECT 1630000772400000 [LST-PROVED]
static const long long W_0103 = 10995130990592;
// N_GEN 0268 ek3.lst:224 OBJECT 0240000070100000 [LST-PROVED]
static const long long W_0104 = 10995173949466;
// N_GEN 0270 ek3.lst:226 OBJECT 0240000334000032 [LST-TESTED] N2 R:
// +ЭКВВОД/Р1=010032 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0105 = 29688708366290;
// N_GEN 0272 ek3.lst:228 OBJECT 0660016072477722 [LST-TESTED] N2 R:
// -ДИСП70/МЧПЗ=000056 +extra 00000
static const long long W_0106 = 4966120984689;
// N_GEN 0274 ek3.lst:230 OBJECT 0110210370110161 [LST-TESTED] N2 L:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0107 = 29688674747585;
// N_GEN 0276 ek3.lst:232 OBJECT 0660015672302301 [LST-TESTED] N2 R:
// +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
static const long long W_0108 = 550820159514;
// N_GEN 0278 ek3.lst:234 OBJECT 0010007734120032 [LST-TESTED] N2 L:
// +ДИСП70/ШИФРМ=000077 +extra 00000
static const long long W_0109 = 29688693587968;
// N_GEN 0280 ek3.lst:236 OBJECT 0660016002200000 [LST-PROVED]
static const long long W_0110 = 27489584775168;
// N_GEN 0281 ek3.lst:238 OBJECT 0620015273700000 [LST-PROVED]
static const long long W_0111 = 136349810753536;
// N_GEN 0283 ek3.lst:240 OBJECT 3700115202200000 [LST-TESTED] N2 L:
// +ЭКВВОД/ЧЛ=011152 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0112 = 123706986770822;
// N_GEN 0285 ek3.lst:243 OBJECT 3410130700130606 [LST-TESTED] N2 L:
// +ЭКВВОД/КУСБК=011307 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0113 = 133052308946944;
// N_GEN 0287 ek3.lst:245 OBJECT 3620124747100000 [LST-TESTED] N2 L:
// +ЭКВВОД/ДБУФ=011247 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0114 = 549770266958;
// N_GEN 0289 ek3.lst:247 OBJECT 0010000067104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0115 = 2062523957259;
// N_GEN 0292 ek3.lst:250 OBJECT 0036007000400013 [LST-PROVED]
static const long long W_0116 = 2062631875271;
// N_GEN 0294 ek3.lst:252 OBJECT 0036007634131307 [LST-TESTED] N2 R:
// +ЭКВВОД/КУСБК=011307 -ЭКВВОД/ЭКВВОД=010000 +extra 30000
static const long long W_0117 = 762457403482;
// N_GEN 0296 ek3.lst:254 OBJECT 0013060600130132 [LST-TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0118 = 123145955347070;
// N_GEN 0298 ek3.lst:256 OBJECT 3400004673105176 [LST-TESTED] N2 L:
// +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0119 = 10995178291214;
// N_GEN 0300 ek3.lst:258 OBJECT 0240000354440016 [LST-PROVED]
static const long long W_0120 = 246840477913241;
// N_GEN 0302 ek3.lst:260 OBJECT 7010000700110231 [LST-TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0121 = 2199269822478;
// N_GEN 0304 ek3.lst:262 OBJECT 0040001654450016 [LST-PROVED]
static const long long W_0122 = 29689196437571;
// N_GEN 0306 ek3.lst:264 OBJECT 0660021600360103 [LST-PROVED]
static const long long W_0123 = 2199251996685;
// N_GEN 0308 ek3.lst:266 OBJECT 0040001550450015 [LST-PROVED]
static const long long W_0124 = 27490580856832;
// N_GEN 0310 ek3.lst:268 OBJECT 0620024623500000 [LST-PROVED]
static const long long W_0125 = 53326327619712;
// N_GEN 0312 ek3.lst:270 OBJECT 1410000064120200 [LST-PROVED]
static const long long W_0126 = 30238583619584;
// N_GEN 0314 ek3.lst:272 OBJECT 0670017002200000 [LST-PROVED]
static const long long W_0127 = 246840461135955;
// N_GEN 0315 ek3.lst:276 OBJECT 7010000600110123 [LST-PROVED]
static const long long W_0128 = 29689194258438;
// N_GEN 0317 ek3.lst:278 OBJECT 0660021570120006 [LST-PROVED]
static const long long W_0129 = 246290708463616;
// N_GEN 0319 ek3.lst:280 OBJECT 7000000614100000 [LST-PROVED]
static const long long W_0130 = 692714509735;
// N_GEN 0321 ek3.lst:282 OBJECT 0012051100112647 [LST-TESTED] N2 L:
// +ДИСП70/Е26Е25=000511 +extra 20000
static const long long W_0131 = 29689129795584;
// N_GEN 0323 ek3.lst:284 OBJECT 0660021202200000 [LST-PROVED]
static const long long W_0132 = 246840461152338;
// N_GEN 0325 ek3.lst:287 OBJECT 7010000600150122 [LST-PROVED]
static const long long W_0133 = 246290705318033;
// N_GEN 0327 ek3.lst:289 OBJECT 7000000600100221 [LST-TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0134 = 2061910409915;
// N_GEN 0329 ek3.lst:291 OBJECT 0036002334001273 [LST-TESTED] N2 R:
// +ЭКВВОД/ЗН=011273 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0135 = 246840477999165;
// N_GEN 0331 ek3.lst:293 OBJECT 7010000700360075 [LST-PROVED]
static const long long W_0136 = 2062715769531;
// N_GEN 0333 ek3.lst:295 OBJECT 0036010334151273 [LST-TESTED] N2 R:
// +ЭКВВОД/ЗН=011273 -ЭКВВОД/ЭКВВОД=010000 +extra 50000
static const long long W_0137 = 246290722652160;
// N_GEN 0335 ek3.lst:297 OBJECT 7000000702200000 [LST-PROVED]
static const long long W_0138 = 246840444358809;
// N_GEN 0339 ek3.lst:302 OBJECT 7010000500110231 [LST-TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0139 = 2062261223424;
// N_GEN 0341 ek3.lst:304 OBJECT 0036005026200000 [LST-PROVED]
static const long long W_0140 = 17592191975425;
// N_GEN 0343 ek3.lst:306 OBJECT 0400000026500001 [LST-PROVED]
static const long long W_0141 = 27489809072128;
// N_GEN 0345 ek3.lst:308 OBJECT 0620017023400000 [LST-PROVED]
static const long long W_0142 = 27490212773888;
// N_GEN 0347 ek3.lst:310 OBJECT 0620022027400000 [LST-PROVED]
static const long long W_0143 = 123695711160980;
// N_GEN 0351 ek3.lst:314 OBJECT 3410004673105224 [LST-TESTED] N2 L:
// +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0144 = 123707034732878;
// N_GEN 0354 ek3.lst:317 OBJECT 3410131167104516 [LST-TESTED] N2 L:
// +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0145 = 10995171999750;
// N_GEN 0356 ek3.lst:319 OBJECT 0240000324440006 [LST-PROVED]
static const long long W_0146 = 27490497986560;
// N_GEN 0358 ek3.lst:321 OBJECT 0620024127400000 [LST-PROVED]
static const long long W_0147 = 575742446029;
// N_GEN 0360 ek3.lst:323 OBJECT 0010301473104715 [LST-TESTED] N2 L:
// +ДИСП70/СОБА40=003014 +extra 00000
static const long long W_0148 = 575609557078;
// N_GEN 0362 ek3.lst:325 OBJECT 0010300500150126 [LST-TESTED] N2 L:
// +ДИСП70/ШАРСИС=003005 +extra 00000
static const long long W_0149 = 25861062682;
// N_GEN 0364 ek3.lst:327 OBJECT 0000300534100032 [LST-TESTED] N2 L:
// +ДИСП70/ШАРСИС=003005 +extra 00000
static const long long W_0150 = 29689515221003;
// N_GEN 0366 ek3.lst:329 OBJECT 0660024100420013 [LST-PROVED]
static const long long W_0151 = 2062624543111;
// N_GEN 0368 ek3.lst:331 OBJECT 0036007600150607 [LST-TESTED] N2 R:
// +ДИСП70/НОММЛ2=000607 +extra 50000
static const long long W_0152 = 894987927590;
// N_GEN 0370 ek3.lst:333 OBJECT 0015014134000046 [LST-TESTED] N2 R:
// +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0153 = 98406274990080;
// N_GEN 0372 ek3.lst:335 OBJECT 2627777704100000 [LST-PROVED]
static const long long W_0154 = 10995173994534;
// N_GEN 0374 ek3.lst:337 OBJECT 0240000334130046 [LST-TESTED] N2 R:
// +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 30000
static const long long W_0155 = 123157045086846;
// N_GEN 0376 ek3.lst:341 OBJECT 3400127373105176 [LST-TESTED] N2 L:
// +ЭКВВОД/ЗН=011273 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0156 = 123695505866766;
// N_GEN 0378 ek3.lst:343 OBJECT 3410003254000016 [LST-TESTED] N2 L:
// +ЭКВВОД/Р1=010032 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0157 = 123706800900756;
// N_GEN 0380 ek3.lst:345 OBJECT 3410127373105224 [LST-TESTED] N2 L:
// +ЭКВВОД/ЗН=011273 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0158 = 100055542988953;
// N_GEN 0382 ek3.lst:347 OBJECT 2657777706200231 [LST-PROVED]
static const long long W_0159 = 103903848857679;
// N_GEN 0384 ek3.lst:349 OBJECT 2750000000100117 [LST-PROVED]
static const long long W_0160 = 911590032447;
// N_GEN 0386 ek3.lst:351 OBJECT 0015207700002077 [LST-TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 50000
static const long long W_0161 = 123707034761832;
// N_GEN 0389 ek3.lst:354 OBJECT 3410131167175150 [LST-TESTED] N2 L:
// +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0162 = 123695710112078;
// N_GEN 0391 ek3.lst:356 OBJECT 3410004667104516 [LST-TESTED] N2 L:
// +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0163 = 133045645377536;
// N_GEN 0393 ek3.lst:358 OBJECT 3620043233500000 [LST-TESTED] N2 L:
// +ЭКВВОД/НОРМА=010432 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0164 = 133045643247616;
// N_GEN 0395 ek3.lst:360 OBJECT 3620043223400000 [LST-TESTED] N2 L:
// +ЭКВВОД/НОРМА=010432 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0165 = 551659766050;
// N_GEN 0397 ek3.lst:362 OBJECT 0010016137000442 [LST-TESTED] N2 R:
// +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0166 = 53463752937806;
// N_GEN 0399 ek3.lst:364 OBJECT 1412000000110516 [LST-TESTED] N2 R:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_0167 = 30238584864895;
// N_GEN 0401 ek3.lst:366 OBJECT 0670017007000177 [LST-PROVED]
static const long long W_0168 = 53326314078217;
// N_GEN 0403 ek3.lst:368 OBJECT 1410000000400011 [LST-PROVED]
static const long long W_0169 = 345518080617;
// N_GEN 0405 ek3.lst:370 OBJECT 0005016236701151 [LST-TESTED] N2 L:
// +ДИСП70/МИНЗ=000162 +extra 50000
static const long long W_0170 = 372512588393;
// N_GEN 0407 ek3.lst:372 OBJECT 0005327336601151 [LST-TESTED] N2 L:
// +ДИСП70/МАКЗ=003273 +extra 50000
static const long long W_0171 = 4966115741762;
// N_GEN 0409 ek3.lst:374 OBJECT 0110210344110102 [LST-TESTED] N2 L:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0172 = 135250291819666;
// N_GEN 0411 ek3.lst:376 OBJECT 3660115146302222 [LST-TESTED] N2 L:
// +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0173 = 550695460967;
// N_GEN 0413 ek3.lst:378 OBJECT 0010007000360147 [LST-TESTED] N2 L:
// +СОСТАВ/ЯЧНОМ=000070 +extra 00000
static const long long W_0174 = 624489660706;
// N_GEN 0415 ek3.lst:380 OBJECT 0011054637000442 [LST-TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0175 = 11012346512900;
// N_GEN 0417 ek3.lst:382 OBJECT 0240200300103004 [LST-TESTED] N2 R:
// +ДИСП70/Ш1=003004 +extra 00000
static const long long W_0176 = 158949258756289;
// N_GEN 0419 ek3.lst:384 OBJECT 4411010206600301 [LST-PROVED]
static const long long W_0177 = 713031681540;
// N_GEN 0421 ek3.lst:386 OBJECT 0012300400003004 [LST-TESTED] N2 L:
// +ДИСП70/Ш1=003004 +extra 20000
static const long long W_0178 = 168794679541760;
// N_GEN 0423 ek3.lst:388 OBJECT 4630222272400000 [LST-TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0179 = 246840964453912;
// N_GEN 0425 ek3.lst:390 OBJECT 7010004400113030 [LST-TESTED] N2 R:
// +ДИСП70/Е41П1=003030 +extra 10000
static const long long W_0180 = 246291211780096;
// N_GEN 0427 ek3.lst:392 OBJECT 7000004414100000 [LST-PROVED]
static const long long W_0181 = 246290607800329;
// N_GEN 0429 ek3.lst:394 OBJECT 7000000014100011 [LST-PROVED]
static const long long W_0182 = 2061984911396;
// N_GEN 0431 ek3.lst:396 OBJECT 0036002770150044 [LST-PROVED]
static const long long W_0183 = 246291218071618;
// N_GEN 0433 ek3.lst:398 OBJECT 7000004444100102 [LST-PROVED]
static const long long W_0184 = 9895619108850;
// N_GEN 0435 ek3.lst:401 OBJECT 0220000067117762 [LST-TESTED] N2 R:
// +ВИСП/ВШГП=017762 +extra 00000
static const long long W_0185 = 239725596254221;
// N_GEN 0436 ek3.lst:402 OBJECT 6640356700420015 [LST-TESTED] N2 L:
// +ДИСП70/МЕЖ1=003567 +extra 00000
static const long long W_0186 = 246290669666309;
// N_GEN 0438 ek3.lst:406 OBJECT 7000000370100005 [LST-PROVED]
static const long long W_0187 = 624011825435;
// N_GEN 0440 ek3.lst:408 OBJECT 0011051200150433 [LST-TESTED] N2 L:
// +ДИСП70/Е16П32=000512 +extra 10000
static const long long W_0188 = 246290691686409;
// N_GEN 0442 ek3.lst:410 OBJECT 7000000514100011 [LST-PROVED]
static const long long W_0189 = 620161073770;
// N_GEN 0444 ek3.lst:412 OBJECT 0011014436601152 [LST-TESTED] N2 R:
// +ЭКВВОД/ЧЛ=011152 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0190 = 248764565700610;
// N_GEN 0446 ek3.lst:414 OBJECT 7044000344440002 [LST-PROVED]
static const long long W_0191 = 133051290615808;
// N_GEN 0448 ek3.lst:416 OBJECT 3620115272400000 [LST-TESTED] N2 L:
// +ЭКВВОД/ЧЛ=011152 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0192 = 136346891517952;
// N_GEN 0450 ek3.lst:418 OBJECT 3700067402200000 [LST-TESTED] N2 L:
// +ЭКВВОД/БРУК=010674 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0193 = 575652532290;
// N_GEN 0451 ek3.lst:420 OBJECT 0010300744110102 [LST-TESTED] N2 L:
// +ДИСП70/ШАРБОП=003007 +extra 00000
static const long long W_0194 = 29690102326791;
// N_GEN 0453 ek3.lst:422 OBJECT 0660030400123007 [LST-TESTED] N2 R:
// +ДИСП70/ШАРБОП=003007 +extra 20000
static const long long W_0195 = 25889079474;
// N_GEN 0455 ek3.lst:424 OBJECT 0000300707000262 [LST-TESTED] N2 L:
// +ДИСП70/ШАРБОП=003007 +extra 00000
static const long long W_0196 = 549765288002;
// N_GEN 0459 ek3.lst:428 OBJECT 0010000044110102 [LST-TESTED] N2 L: NO TAB for
// *ДИСП70
static const long long W_0197 = 135250281799680;
// N_GEN 0461 ek3.lst:430 OBJECT 3660115100120000 [LST-TESTED] N2 L:
// +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0198 = 1835186;
// N_GEN 0463 ek3.lst:432 OBJECT 0000000007000262 [LST-TESTED] N2 L: NO TAB for
// *ДИСП70
static const long long W_0199 = 10995169787919;
// N_GEN 0466 ek3.lst:435 OBJECT 0240000314100017 [LST-PROVED]
static const long long W_0200 = 2199174271090;
// N_GEN 0468 ek3.lst:437 OBJECT 0040001100050162 [LST-TESTED] N2 R:
// +ДИСП70/МИНЗ=000162 +extra 50000
static const long long W_0201 = 135800037594811;
// N_GEN 0470 ek3.lst:439 OBJECT 3670115100053273 [LST-TESTED] N2 L:
// +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0202 = 135250283888706;
// N_GEN 0472 ek3.lst:441 OBJECT 3660115110100102 [LST-TESTED] N2 L:
// +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0203 = 688840736964;
// N_GEN 0474 ek3.lst:443 OBJECT 0012014206700304 [LST-TESTED] N2 L:
// +ДИСП70/ЕЗАР=000142 +extra 20000
static const long long W_0204 = 575635755074;
// N_GEN 0476 ek3.lst:445 OBJECT 0010300644110102 [LST-TESTED] N2 L:
// +ДИСП70/ШАРКЗ=003006 +extra 00000
static const long long W_0205 = 29689750619139;
// N_GEN 0478 ek3.lst:447 OBJECT 0660025702402003 [LST-PROVED]
static const long long W_0206 = 713065235974;
// N_GEN 0480 ek3.lst:449 OBJECT 0012300600003006 [LST-TESTED] N2 L:
// +ДИСП70/ШАРКЗ=003006 +extra 20000
static const long long W_0207 = 567992701037;
// N_GEN 0482 ek3.lst:451 OBJECT 0010207700150155 [LST-TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0208 = 18236867808;
// N_GEN 0484 ek3.lst:453 OBJECT 0000207700102340 [LST-TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0209 = 159224134894816;
// N_GEN 0486 ek3.lst:455 OBJECT 4415010200002340 [LST-TESTED] N2 R:
// +ДИСП70/ШККЗ=002340 +extra 00000
static const long long W_0210 = 136349810753536;
// N_GEN 0488 ek3.lst:457 OBJECT 3700115202200000 [LST-TESTED] N2 L:
// +ЭКВВОД/ЧЛ=011152 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0211 = 133052262645760;
// N_GEN 0489 ek3.lst:459 OBJECT 3620124466400000 [LST-TESTED] N2 L:
// +ЭКВВОД/ВЫХ=011244 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0212 = 53327337676312;
// N_GEN 0491 ek3.lst:461 OBJECT 1410007501157030 [LST-TESTED] N2 L:
// +ДИСП70/ТЕРЕЗА=000075 +extra 00000
static const long long W_0213 = 5145774063616;
// N_GEN 0496 ek3.lst:466 OBJECT 0112703002200000 [LST-TESTED] N2 L:
// +МОТТ/ШКОПТТ=077030 +extra 20000
static const long long W_0214 = 2336694770639;
// N_GEN 0498 ek3.lst:471 OBJECT 0042001567115717 [LST-TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0215 = 53326314070120;
// N_GEN 0500 ek3.lst:473 OBJECT 1410000000360150 [LST-PROVED]
static const long long W_0216 = 624028680196;
// N_GEN 0502 ek3.lst:475 OBJECT 0011051300400004 [LST-TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0217 = 29690471416137;
// N_GEN 0504 ek3.lst:477 OBJECT 0660033200100511 [LST-TESTED] N2 R:
// +ДИСП70/Е26Е25=000511 +extra 00000
static const long long W_0218 = 123913145201030;
// N_GEN 0506 ek3.lst:479 OBJECT 3413130700130606 [LST-TESTED] N2 L:
// +ЭКВВОД/КУСБК=011307 -ЭКВВОД/ЭКВВОД=010000 +extra 30000
static const long long W_0219 = 133052308946944;
// N_GEN 0508 ek3.lst:481 OBJECT 3620124747100000 [LST-TESTED] N2 L:
// +ЭКВВОД/ДБУФ=011247 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0220 = 27491621044224;
// N_GEN 0510 ek3.lst:483 OBJECT 0620034423500000 [LST-PROVED]
static const long long W_0221 = 257834436133312;
// N_GEN 0512 ek3.lst:485 OBJECT 7247770176400700 [LST-PROVED]
static const long long W_0222 = 178464735920128;
// N_GEN 0514 ek3.lst:487 OBJECT 5045001714100000 [LST-PROVED]
static const long long W_0223 = 2062909833225;
// N_GEN 0516 ek3.lst:489 OBJECT 0036011700400011 [LST-PROVED]
static const long long W_0224 = 10995125747712;
// N_GEN 0518 ek3.lst:491 OBJECT 0240000044100000 [LST-PROVED]
static const long long W_0225 = 10995182338048;
// N_GEN 0520 ek3.lst:493 OBJECT 0240000374000000 [LST-PROVED]
static const long long W_0226 = 169874564907232;
// N_GEN 0523 ek3.lst:496 OBJECT 4650000106200340 [LST-PROVED]
static const long long W_0227 = 263333042979491;
// N_GEN 0525 ek3.lst:498 OBJECT 7370000037001243 [LST-TESTED] N2 R:
// +ЭКВВОД/ЗПЗОН=011243 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0228 = 53326314074123;
// N_GEN 0527 ek3.lst:500 OBJECT 1410000000370013 [LST-PROVED]
static const long long W_0229 = 29690974830601;
// N_GEN 0529 ek3.lst:502 OBJECT 0660037000400011 [LST-PROVED]
static const long long W_0230 = 10995125747712;
// N_GEN 0531 ek3.lst:504 OBJECT 0240000044100000 [LST-PROVED]
static const long long W_0231 = 10995167658050;
// N_GEN 0533 ek3.lst:506 OBJECT 0240000304000102 [LST-PROVED]
static const long long W_0232 = 53326313984068;
// N_GEN 0535 ek3.lst:508 OBJECT 1410000000110104 [LST-PROVED]
static const long long W_0233 = 257834958389484;
// N_GEN 0537 ek3.lst:510 OBJECT 7247774106600354 [LST-PROVED]
static const long long W_0234 = 18143059641277;
// N_GEN 0539 ek3.lst:512 OBJECT 0410010250001675 [LST-PROVED]
static const long long W_0235 = 136350767054848;
// N_GEN 0541 ek3.lst:514 OBJECT 3700124302200000 [LST-TESTED] N2 L:
// +ЭКВВОД/ЗПЗОН=011243 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0236 = 185817479807909;
// N_GEN 0542 ek3.lst:516 OBJECT 5220000070101645 [LST-PROVED]
static const long long W_0237 = 18280488230988;
// N_GEN 0544 ek3.lst:518 OBJECT 0412010200360114 [LST-PROVED]
static const long long W_0238 = 29690942783724;
// N_GEN 0546 ek3.lst:520 OBJECT 0660036606200354 [LST-PROVED]
static const long long W_0239 = 263333035933762;
// N_GEN 0548 ek3.lst:522 OBJECT 7370000004100102 [LST-PROVED]
static const long long W_0240 = 2062758744350;
// N_GEN 0550 ek3.lst:524 OBJECT 0036010600110436 [LST-TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0241 = 414187225763;
// N_GEN 0552 ek3.lst:526 OBJECT 0006015736701243 [LST-TESTED] N2 R:
// +ЭКВВОД/ЗПЗОН=011243 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0242 = 257834957209600;
// N_GEN 0554 ek3.lst:528 OBJECT 7247774102200000 [LST-PROVED]
static const long long W_0243 = 185817479807909;
// N_GEN 0555 ek3.lst:530 OBJECT 5220000070101645 [LST-PROVED]
static const long long W_0244 = 29690942783731;
// N_GEN 0557 ek3.lst:532 OBJECT 0660036606200363 [LST-PROVED]
static const long long W_0245 = 263333042979491;
// N_GEN 0559 ek3.lst:536 OBJECT 7370000037001243 [LST-TESTED] N2 R:
// +ЭКВВОД/ЗПЗОН=011243 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0246 = 18143060230144;
// N_GEN 0561 ek3.lst:538 OBJECT 0410010252200000 [LST-PROVED]
static const long long W_0247 = 246306265891491;
// N_GEN 0563 ek3.lst:540 OBJECT 7000164537001243 [LST-TESTED] N2 R:
// +ЭКВВОД/ЗПЗОН=011243 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0248 = 53326314070095;
// N_GEN 0565 ek3.lst:542 OBJECT 1410000000360117 [LST-PROVED]
static const long long W_0249 = 624062234638;
// N_GEN 0567 ek3.lst:544 OBJECT 0011051500400016 [LST-TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0250 = 549766889472;
// N_GEN 0569 ek3.lst:546 OBJECT 0010000052200000 [LST-PROVED]
static const long long W_0251 = 246305745797795;
// N_GEN 0571 ek3.lst:548 OBJECT 7000160637001243 [LST-TESTED] N2 R:
// +ЭКВВОД/ЗПЗОН=011243 -ЭКВВОД/ЭКВВОД=010000 +extra 00000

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
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "6^")) return 0x86;
    if (!strcmp(tok, "8")) return 0x08;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "9^")) return 0x89;
    if (!strcmp(tok, ":^")) return 0x9f;
    if (!strcmp(tok, "[^")) return 0x97;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "D")) return 0x3f;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "G")) return 0x41;
    if (!strcmp(tok, "I")) return 0x42;
    if (!strcmp(tok, "I^")) return 0xc2;
    if (!strcmp(tok, "J")) return 0x43;
    if (!strcmp(tok, "Q")) return 0x46;
    if (!strcmp(tok, "R")) return 0x47;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "Д^")) return 0xa4;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "Р^")) return 0xb0;
    if (!strcmp(tok, "С^")) return 0xb1;
    if (!strcmp(tok, "Щ")) return 0x39;
    if (!strcmp(tok, "Э")) return 0x3c;
    if (!strcmp(tok, "Ю")) return 0x3d;
    if (!strcmp(tok, "Я")) return 0x3e;
    if (!strcmp(tok, "―")) return 0x59;
    if (!strcmp(tok, "’")) return 0x1b;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "≠")) return 0x1c;
    if (!strcmp(tok, "⏨")) return 0x10;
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
    // --- WORD 0000 @ 011400 ---
// GENERATED/FROM-LST ek3.lst:22 N_GEN 0081 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST ek3.lst:23 N_GEN 0082 КОМАНДА 01 000 0102 11502  ЗП    РБ
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1410000004000102
    // TEXT Р 0^ _ ⏨ _ I
    emit_text_word(TEXT_00, f);
    // --- WORD 0001 @ 011401 ---
// GENERATED/FROM-LST ek3.lst:24 N_GEN 0083 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST ek3.lst:25 N_GEN 0084 КОМАНДА 01 011 0105 11505 И Е25П32
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007004110105
    emit_word(W_0001, f);
    // --- WORD 0002 @ 011402 ---
// GENERATED/FROM-LST ek3.lst:26 N_GEN 0085 КОМАНДА 01 000 0104 11504 ЗП РБ2
// БАЙТ КОНТР.
// GENERATED/FROM-LST ek3.lst:27 N_GEN 0086 КОМАНДА 07 26 0000 ПО ОШКА-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0400010436601151
    emit_word(W_0002, f);
    // --- WORD 0003 @ 011403 ---
// GENERATED/FROM-LST ek3.lst:28 N_GEN 0087 КОМАНДА 01 010 0102 11502  СЧ    РБ
// GENERATED/FROM-LST ek3.lst:29 N_GEN 0088 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 R: +ДИСКИ/Е16П1=073433 +extra 10000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410010201113433
    // TEXT ⏨ 0^ I 4 [^ ’
    emit_text_word(TEXT_01, f);
    // --- WORD 0004 @ 011404 ---
// GENERATED/FROM-LST ek3.lst:31 N_GEN 0089 КОМАНДА 15 31 0000 ПВ ИЗ10В8(М15)
// GENERATED/N2 R: +ДИСП70/ИЗ10В8=004644 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000067104644
    // TEXT 9 _ _ "^ 9^ Д^
    emit_text_word(TEXT_02, f);
    // --- WORD 0005 @ 011405 ---
// GENERATED/FROM-LST ek3.lst:32 N_GEN 0090 КОМАНДА 01 000 0103 11503  ЗП    РБ1
// GENERATED/FROM-LST ek3.lst:33 N_GEN 0091 КОМАНДА 01 30 00010 11410 ПБ ДПВХ
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0400010307000010
    // TEXT ⏨ _ J ≠ _ 8
    emit_text_word(TEXT_03, f);
    // === SECTION: Э142 ===
    // --- WORD 0006 @ 011406 ---
// GENERATED/FROM-LST ek3.lst:34 N_GEN 0092 КОМАНДА 03 010 0000 Э142 СЧ (М3)
// GENERATED/FROM-LST ek3.lst:35 N_GEN 0093 КОМАНДА 00 012 0000  НТЖ   П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 20000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1410000000120172
    emit_word(W_0006, f);
    // --- WORD 0007 @ 011407 ---
// GENERATED/FROM-LST ek3.lst:36 N_GEN 0094 КОМАНДА 07 27 0000 ПЕ ОШКА-Э(М7)
// GENERATED/N2 L: +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670115102200000
    emit_word(W_0007, f);
    // === SECTION: ДПВХ ===
    // --- WORD 0008 @ 011410 ---
// GENERATED/FROM-LST ek3.lst:38 N_GEN 0095 КОМАНДА 00 010 0000  ДПВХ   СЧ    0
// GENERATED/FROM-LST ek3.lst:39 N_GEN 0096 КОМАНДА 15 31 0000 ПВ ТБУФ(М15) ДАЙ
// ЛИСТ
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000067104516
    // TEXT _ 0^ _ "^ 9^ ⩽
    emit_text_word(TEXT_04, f);
    // --- WORD 0009 @ 011411 ---
// GENERATED/FROM-LST ek3.lst:40 N_GEN 0097 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST ek3.lst:41 N_GEN 0098 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007000400014
    emit_word(W_0009, f);
    // --- WORD 0010 @ 011412 ---
// GENERATED/FROM-LST ek3.lst:42 N_GEN 0099 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST ek3.lst:43 N_GEN 0100 КОМАНДА 07 013 0000 СЛЦ КУСФАМ-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/КУСФАМ=011310 -ЭКВВОД/ЭКВВОД=010000 +extra 30000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036007634131310
    emit_word(W_0010, f);
    // --- WORD 0011 @ 011413 ---
// GENERATED/FROM-LST ek3.lst:44 N_GEN 0101 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/FROM-LST ek3.lst:45 N_GEN 0102 КОМАНДА 01 000 0106 11506 ЗП РЯ3 КУС
// ОБМЕНА
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0013060604000106
    // TEXT _ С^ 6^ ⏨ _ Q
    emit_text_word(TEXT_05, f);
    // --- WORD 0012 @ 011414 ---
// GENERATED/FROM-LST ek3.lst:47 N_GEN 0103 КОМАНДА 15 31  0000  ПВ    ЕNQ(М15)
// GENERATED/N2 R: +ДИСКИ/ЕNQ=075105 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000067175105
    emit_word(W_0012, f);
    // --- WORD 0013 @ 011415 ---
// GENERATED/FROM-LST ek3.lst:48 N_GEN 0104 КОМАНДА 01 010 0106 11506  СЧ    РЯ3
// GENERATED/FROM-LST ek3.lst:49 N_GEN 0105 КОМАНДА 11 24 77776 УИА -2(М11) ТРИ
// КАТАЛОГА
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410010646477776
    emit_word(W_0013, f);
    // === SECTION: ВФ ===
    // --- WORD 0014 @ 011416 ---
// GENERATED/FROM-LST ek3.lst:50 N_GEN 0106 КОМАНДА 01 000 0076 11476 ВФ ЗП РКАТ
// GENERATED/FROM-LST ek3.lst:51 N_GEN 0107 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0400007673105176
    emit_word(W_0014, f);
    // --- WORD 0015 @ 011417 ---
// GENERATED/FROM-LST ek3.lst:52 N_GEN 0108 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ek3.lst:53 N_GEN 0109 КОМАНДА 14 044 0015  УИИ   М15(М14)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000360440015
    // TEXT + _ 3 I^ F ,
    emit_text_word(TEXT_06, f);
    // --- WORD 0016 @ 011420 ---
// GENERATED/FROM-LST ek3.lst:54 N_GEN 0110 КОМАНДА 17 24 77001  УИА   -511(М17)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7647700102200000
    emit_word(W_0016, f);
    // === SECTION: ВФ1 ===
    // --- WORD 0017 @ 011421 ---
// GENERATED/FROM-LST ek3.lst:56 N_GEN 0111 КОМАНДА 15 010 0001 ВФ1 СЧ 1(М15)
// GENERATED/FROM-LST ek3.lst:57 N_GEN 0112 КОМАНДА 03 012 0000  НТЖ   ШИФРМ(М3)
// GENERATED/N2 R: +ДИСП70/ШИФРМ=000077 +extra 20000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6410000114120077
    // TEXT ∨^ 0^ 1 Р А^ D
    emit_text_word(TEXT_07, f);
    // --- WORD 0018 @ 011422 ---
// GENERATED/FROM-LST ek3.lst:58 N_GEN 0113 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST ek3.lst:59 N_GEN 0114 КОМАНДА 01 26 00027 11427 ПО ВФ2
// ОГЧЕ СОВПАЛО
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036014006600027
    emit_word(W_0018, f);
    // --- WORD 0019 @ 011423 ---
// GENERATED/FROM-LST ek3.lst:60 N_GEN 0115 КОМАНДА 15 25 00002  СЛИА  2(М15)
// GENERATED/FROM-LST ek3.lst:61 N_GEN 0116 КОМАНДА 01 22 00021 11421  МОДА  ВФ1
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6650000206200021
    emit_word(W_0019, f);
    // --- WORD 0020 @ 011424 ---
// GENERATED/FROM-LST ek3.lst:62 N_GEN 0117 КОМАНДА 17 37 00000  ЦИКЛ  (М17)
// GENERATED/FROM-LST ek3.lst:63 N_GEN 0118 КОМАНДА 01 010 0076 11476 СЧ РКАТ
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7770000004100076
    emit_word(W_0020, f);
    // --- WORD 0021 @ 011425 ---
// GENERATED/FROM-LST ek3.lst:64 N_GEN 0119 КОМАНДА 00 013 0132  СЛЦ   Е25
// GENERATED/FROM-LST ek3.lst:65 N_GEN 0120 КОМАНДА 01 22 00016 11416  МОДА  ВФ
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0013013206200016
    emit_word(W_0021, f);
    // --- WORD 0022 @ 011426 ---
// GENERATED/FROM-LST ek3.lst:66 N_GEN 0121 КОМАНДА 11 37 00000  ЦИКЛ  (М11)
// GENERATED/FROM-LST ek3.lst:67 N_GEN 0122 КОМАНДА 01 30 00071 11471 ПБ ОШКА1
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4770000007000071
    // TEXT :^ 0^ _ ≠ _ Щ
    emit_text_word(TEXT_08, f);
    // === SECTION: ВФ2 ===
    // --- WORD 0023 @ 011427 ---
// GENERATED/FROM-LST ek3.lst:68 N_GEN 0123 КОМАНДА 03 010 0000 ВФ2 СЧ (М3)
// GENERATED/FROM-LST ek3.lst:69 N_GEN 0124 КОМАНДА 00 012 0000  НТЖ   П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 20000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1410000000120172
    emit_word(W_0023, f);
    // --- WORD 0024 @ 011430 ---
// GENERATED/FROM-LST ek3.lst:70 N_GEN 0125 КОМАНДА 01 26 00107 11507 ПО ДЭ142
// GENERATED/FROM-LST ek3.lst:71 N_GEN 0126 КОМАНДА 01 010 0103 11503  СЧ    РБ1
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0660010704100103
    // TEXT ’ _ R ⏨ 0^ J
    emit_text_word(TEXT_09, f);
    // --- WORD 0025 @ 011431 ---
// GENERATED/FROM-LST ek3.lst:72 N_GEN 0127 КОМАНДА 00 036 0111  СДА   64+9
// GENERATED/FROM-LST ek3.lst:73 N_GEN 0128 КОМАНДА 00 011 0000  И     П3  10,11
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036011100110513
    emit_word(W_0025, f);
    // --- WORD 0026 @ 011432 ---
// GENERATED/FROM-LST ek3.lst:74 N_GEN 0129 КОМАНДА 01 26 00034 11434 ПО ПЕРКАТ
// GENERATED/FROM-LST ek3.lst:75 N_GEN 0130 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0660003400120162
    emit_word(W_0026, f);
    // --- WORD 0027 @ 011433 ---
// GENERATED/FROM-LST ek3.lst:76 N_GEN 0131 КОМАНДА 01 26 00074 11474 ПО ВТОКАТ
// GENERATED/FROM-LST ek3.lst:77 N_GEN 0132 КОМАНДА 00 010 0131 СЧ Е26 3 И 4
// КАТ. ОБЬЕД.
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0660007400100131
    // TEXT ’ _ Э _ 0^ ―
    emit_text_word(TEXT_10, f);
    // === SECTION: ПЕРКАТ ===
    // --- WORD 0028 @ 011434 ---
// GENERATED/FROM-LST ek3.lst:78 N_GEN 0133 КОМАНДА 01 013 0106 11506 ПЕРКАТ СЛЦ
// РЯ3
// GENERATED/FROM-LST ek3.lst:81 N_GEN 0134 КОМАНДА 01 000 0106 11506 ЗП РЯ3 ДЛЯ
// ЧТ. СООТ.КАТ.
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0413010604000106
    // TEXT ⏨ Р^ Q ⏨ _ Q
    emit_text_word(TEXT_11, f);
    // --- WORD 0029 @ 011435 ---
// GENERATED/FROM-LST ek3.lst:82 N_GEN 0135 КОМАНДА 01 012 0076 11476 НТЖ РКАТ
// GENERATED/FROM-LST ek3.lst:83 N_GEN 0136 КОМАНДА 01 26 00075 11475 ПО ОДИНКТ
// КАТ. ОДИН И ТОТ ЖЕ
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0412007606600075
    // TEXT ⏨ А^ Я ’ _ Ю
    emit_text_word(TEXT_12, f);
    // === SECTION: ПРОД ===
    // --- WORD 0030 @ 011436 ---
// GENERATED/FROM-LST ek3.lst:84 N_GEN 0137 КОМАНДА 15 010 0000 ПРОД СЧ (М15)
// GENERATED/FROM-LST ek3.lst:85 N_GEN 0138 КОМАНДА 01 000 0077 11477 ЗП РФИО
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6410000004000077
    // TEXT ∨^ 0^ _ ⏨ _ D
    emit_text_word(TEXT_13, f);
    // --- WORD 0031 @ 011437 ---
// GENERATED/FROM-LST ek3.lst:86 N_GEN 0139 КОМАНДА 15 010 0001  СЧ    1(М15)
// GENERATED/FROM-LST ek3.lst:87 N_GEN 0140 КОМАНДА 01 000 0100 11500 ЗП РФИО+1
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6410000104000100
    // TEXT ∨^ 0^ 1 ⏨ _ F
    emit_text_word(TEXT_14, f);
    // --- WORD 0032 @ 011440 ---
// GENERATED/FROM-LST ek3.lst:88 N_GEN 0141 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST ek3.lst:89 N_GEN 0142 КОМАНДА 01 000 0101 11501 ЗП РФИО+2
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001504000101
    // TEXT 2 А , ⏨ _ G
    emit_text_word(TEXT_15, f);
    // --- WORD 0033 @ 011441 ---
// GENERATED/FROM-LST ek3.lst:90 N_GEN 0143 КОМАНДА 01 010 0103 11503  СЧ    РБ1
// GENERATED/FROM-LST ek3.lst:91 N_GEN 0144 КОМАНДА 00 011 0000  И     П777
// GENERATED/N2 R: +ДИСП70/П777=000516 +extra 10000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410010300110516
    emit_word(W_0033, f);
    // --- WORD 0034 @ 011442 ---
// GENERATED/FROM-LST ek3.lst:92 N_GEN 0145 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST ek3.lst:93 N_GEN 0146 КОМАНДА 00 040 0015 УИ М15 НОМЕР
// СТРОКИ
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007700400015
    emit_word(W_0034, f);
    // --- WORD 0035 @ 011443 ---
// GENERATED/FROM-LST ek3.lst:94 N_GEN 0147 КОМАНДА 14 045 0015  СЛИ   М15(М14)
// GENERATED/FROM-LST ek3.lst:95 N_GEN 0148 КОМАНДА 01 010 0076 11476 СЧ РКАТ
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6045001504100076
    emit_word(W_0035, f);
    // --- WORD 0036 @ 011444 ---
// GENERATED/FROM-LST ek3.lst:96 N_GEN 0149 КОМАНДА 01 26 00046 11446 ПО ПРНО1
// ОДИН КАТАЛОГ
// GENERATED/FROM-LST ek3.lst:98 N_GEN 0151 КОМАНДА 01 010 0106 11506  СЧ    РЯ3
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0660004604100106
    emit_word(W_0036, f);
    // --- WORD 0037 @ 011445 ---
// GENERATED/FROM-LST ek3.lst:100 N_GEN 0152 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073105176
    emit_word(W_0037, f);
    // === SECTION: ПРНО1 ===
    // --- WORD 0038 @ 011446 ---
// GENERATED/FROM-LST ek3.lst:101 N_GEN 0153 КОМАНДА 00 24 00003  ПРНО1  УИА   3
// GENERATED/FROM-LST ek3.lst:102 N_GEN 0154 КОМАНДА 15 010 0001  СЧ    1(М15)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000364100001
    emit_word(W_0038, f);
    // --- WORD 0039 @ 011447 ---
// GENERATED/FROM-LST ek3.lst:103 N_GEN 0155 КОМАНДА 01 011 0105 11505 И Е25П32
// GENERATED/FROM-LST ek3.lst:104 N_GEN 0156 КОМАНДА 01 26 00051 11451 ПО ХОРО
// ТАМ НОЛЬ
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0411010506600051
    emit_word(W_0039, f);
    // --- WORD 0040 @ 011450 ---
// GENERATED/FROM-LST ek3.lst:105 N_GEN 0157 КОМАНДА 15 010 0000 СЧ (М15) ТАМ
// ФИО
// GENERATED/FROM-LST ek3.lst:106 N_GEN 0158 КОМАНДА 01 27 00071 11471 ПЕ ОШКА1
// НОМЕР ЗАНЯТ 377
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6410000006700071
    emit_word(W_0040, f);
    // === SECTION: ХОРО ===
    // --- WORD 0041 @ 011451 ---
// GENERATED/FROM-LST ek3.lst:107 N_GEN 0159 КОМАНДА 15 010 0000 ХОРО СЧ (М15)
// GENERATED/FROM-LST ek3.lst:108 N_GEN 0160 КОМАНДА 01 000 0103 11503 ЗП РБ1
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6410000004000103
    emit_word(W_0041, f);
    // --- WORD 0042 @ 011452 ---
// GENERATED/FROM-LST ek3.lst:109 N_GEN 0161 КОМАНДА 01 010 0077 11477 СЧ РФИО 1
// ЧАСТЬ
// GENERATED/FROM-LST ek3.lst:110 N_GEN 0162 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410007764000000
    emit_word(W_0042, f);
    // --- WORD 0043 @ 011453 ---
// GENERATED/FROM-LST ek3.lst:111 N_GEN 0163 КОМАНДА 15 010 0001  СЧ    1(М15)
// GENERATED/FROM-LST ek3.lst:112 N_GEN 0164 КОМАНДА 01 000 0077 11477 ЗП РФИО
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6410000104000077
    emit_word(W_0043, f);
    // --- WORD 0044 @ 011454 ---
// GENERATED/FROM-LST ek3.lst:113 N_GEN 0165 КОМАНДА 01 010 0100 11500 СЧ РФИО+1
// GENERATED/FROM-LST ek3.lst:114 N_GEN 0166 КОМАНДА 01 015 0105 11505 ИЛИ
// Е25П32
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410010004150105
    emit_word(W_0044, f);
    // --- WORD 0045 @ 011455 ---
// GENERATED/FROM-LST ek3.lst:115 N_GEN 0167 КОМАНДА 01 012 0105 11505 НТЖ
// Е25П32
// GENERATED/FROM-LST ek3.lst:116 N_GEN 0168 КОМАНДА 01 015 0104 11504 ИЛИ РБ2
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0412010504150104
    emit_word(W_0045, f);
    // --- WORD 0046 @ 011456 ---
// GENERATED/FROM-LST ek3.lst:117 N_GEN 0169 КОМАНДА 15 000 0001 ЗП 1(М15) 2
// ЧАСТЬ ФИО
// GENERATED/FROM-LST ek3.lst:118 N_GEN 0170 КОМАНДА 01 010 0102 11502  СЧ    РБ
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6400000104100102
    emit_word(W_0046, f);
    // --- WORD 0047 @ 011457 ---
// GENERATED/FROM-LST ek3.lst:119 N_GEN 0171 КОМАНДА 03 000 0000 ЗП (М3)
// ЗАПИСЫВАЕМ ПАРОЛЬ
// GENERATED/FROM-LST ek3.lst:120 N_GEN 0172 КОМАНДА 01 010 0106 11506 СЧ РЯ3
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1400000004100106
    emit_word(W_0047, f);
    // --- WORD 0048 @ 011460 ---
// GENERATED/FROM-LST ek3.lst:122 N_GEN 0173 КОМАНДА 16 31 0000 ПВ ФИЗЗП(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗЗП=005224 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073105224
    emit_word(W_0048, f);
    // --- WORD 0049 @ 011461 ---
// GENERATED/FROM-LST ek3.lst:123 N_GEN 0174 КОМАНДА 01 010 0076 11476 СЧ РКАТ
// GENERATED/FROM-LST ek3.lst:124 N_GEN 0175 КОМАНДА 01 26 00063 11463 ПО ОДИНК
// КАТАЛОГ ОДИН И ТОТ ЖЕ
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410007606600063
    emit_word(W_0049, f);
    // --- WORD 0050 @ 011462 ---
// GENERATED/FROM-LST ek3.lst:126 N_GEN 0176 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073105176
    emit_word(W_0050, f);
    // === SECTION: ОДИНК ===
    // --- WORD 0051 @ 011463 ---
// GENERATED/FROM-LST ek3.lst:127 N_GEN 0177 КОМАНДА 00 24 00003  ОДИНК  УИА   3
// GENERATED/FROM-LST ek3.lst:128 N_GEN 0178 КОМАНДА 01 010 0101 11501 СЧ РФИО+2
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000304100101
    emit_word(W_0051, f);
    // --- WORD 0052 @ 011464 ---
// GENERATED/FROM-LST ek3.lst:129 N_GEN 0179 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST ek3.lst:130 N_GEN 0180 КОМАНДА 01 010 0103 11503 СЧ РБ1
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001504100103
    emit_word(W_0052, f);
    // --- WORD 0053 @ 011465 ---
// GENERATED/FROM-LST ek3.lst:131 N_GEN 0181 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/FROM-LST ek3.lst:132 N_GEN 0182 КОМАНДА 01 010 0077 11477 СЧ РФИО
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6400000004100077
    emit_word(W_0053, f);
    // --- WORD 0054 @ 011466 ---
// GENERATED/FROM-LST ek3.lst:133 N_GEN 0183 КОМАНДА 15 000 0001  ЗП    1(М15)
// GENERATED/FROM-LST ek3.lst:134 N_GEN 0184 КОМАНДА 01 010 0076 11476 СЧ РКАТ
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6400000104100076
    emit_word(W_0054, f);
    // --- WORD 0055 @ 011467 ---
// GENERATED/FROM-LST ek3.lst:135 N_GEN 0185 КОМАНДА 01 27 00070 11470 ПЕ СЛЕДК
// GENERATED/FROM-LST ek3.lst:136 N_GEN 0186 КОМАНДА 01 010 0106 11506 СЧ РЯ3
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0670007004100106
    emit_word(W_0055, f);
    // === SECTION: СЛЕДК ===
    // --- WORD 0056 @ 011470 ---
// GENERATED/FROM-LST ek3.lst:137 N_GEN 0187 КОМАНДА 07 000 0000 СЛЕДК ЗП
// R-Э(М7)
// GENERATED/FROM-LST ek3.lst:138 N_GEN 0188 КОМАНДА 07 30 0000 ПБ ЗПЗОН-Э(М7)
// GENERATED/N2 L: +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +ЭКВВОД/ЗПЗОН=011243 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400131137001243
    emit_word(W_0056, f);
    // === SECTION: ОШКА1 ===
    // --- WORD 0057 @ 011471 ---
// GENERATED/FROM-LST ek3.lst:139 N_GEN 0189 КОМАНДА 00 010 0162 ОШКА1 СЧ Е1
// GENERATED/FROM-LST ek3.lst:140 N_GEN 0190 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010016214000000
    emit_word(W_0057, f);
    // --- WORD 0058 @ 011472 ---
// GENERATED/FROM-LST ek3.lst:141 N_GEN 0191 КОМАНДА 01 010 0106 11506 СЧ РЯ3
// GENERATED/FROM-LST ek3.lst:142 N_GEN 0192 КОМАНДА 07 000 0000  ЗП    R-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410010634001311
    emit_word(W_0058, f);
    // --- WORD 0059 @ 011473 ---
// GENERATED/FROM-LST ek3.lst:143 N_GEN 0193 КОМАНДА 07 30 0000 ПБ ВЫХ-Э(М7)
// GENERATED/N2 L: +ЭКВВОД/ВЫХ=011244 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700124402200000
    emit_word(W_0059, f);
    // === SECTION: ВТОКАТ ===
    // --- WORD 0060 @ 011474 ---
// GENERATED/FROM-LST ek3.lst:147 N_GEN 0194 КОМАНДА 00 010 0132 ВТОКАТ СЧ Е25
// GENERATED/FROM-LST ek3.lst:148 N_GEN 0195 КОМАНДА 01 30 00034 11434 ПБ ПЕРКАТ
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010013207000034
    emit_word(W_0060, f);
    // === SECTION: ОДИНКТ ===
    // --- WORD 0061 @ 011475 ---
// GENERATED/FROM-LST ek3.lst:149 N_GEN 0196 КОМАНДА 01 000 0076 11476 ОДИНКТ ЗП
// РКАТ
// GENERATED/FROM-LST ek3.lst:150 N_GEN 0197 КОМАНДА 01 30 00036 11436 ПБ ПРОД
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0400007607000036
    emit_word(W_0061, f);
    // === SECTION: РКАТ ===
    // --- WORD 0062 @ 011476 ---
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0062, f);
    // === SECTION: РФИО ===
    // --- WORD 0063 @ 011477 ---
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0063, f);
    // --- WORD 0064 @ 011500 ---
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0064, f);
    // --- WORD 0065 @ 011501 ---
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0065, f);
    // === SECTION: РБ ===
    // --- WORD 0066 @ 011502 ---
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0066, f);
    // === SECTION: РБ1 ===
    // --- WORD 0067 @ 011503 ---
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0067, f);
    // === SECTION: РБ2 ===
    // --- WORD 0068 @ 011504 ---
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0068, f);
    // === SECTION: Е25П32 ===
    // --- WORD 0069 @ 011505 ---
// GENERATED/FROM-LST ek3.lst:156 N_GEN 0203 КОМАНДА 0000037700 000000 Е25П32
// КОНД М24В’377’
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000037700000000
    emit_word(W_0069, f);
    // === SECTION: РЯ3 ===
    // --- WORD 0070 @ 011506 ---
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0070, f);
    // === SECTION: ДЭ142 ===
    // --- WORD 0071 @ 011507 ---
// GENERATED/FROM-LST ek3.lst:158 N_GEN 0205 КОМАНДА 15 010 0001 ДЭ142 СЧ 1(М15)
// GENERATED/FROM-LST ek3.lst:159 N_GEN 0206 КОМАНДА 01 015 0105 11505 ИЛИ
// Е25П32
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6410000104150105
    emit_word(W_0071, f);
    // --- WORD 0072 @ 011510 ---
// GENERATED/FROM-LST ek3.lst:160 N_GEN 0207 КОМАНДА 01 012 0105 11505 НТЖ
// Е25П32
// GENERATED/FROM-LST ek3.lst:161 N_GEN 0208 КОМАНДА 15 000 0001  ЗП    1(М15)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0412010564000001
    emit_word(W_0072, f);
    // --- WORD 0073 @ 011511 ---
// GENERATED/FROM-LST ek3.lst:162 N_GEN 0209 КОМАНДА 01 010 0076 11476 СЧ РКАТ
// GENERATED/FROM-LST ek3.lst:163 N_GEN 0210 КОМАНДА 01 30 00070 11470 ПБ СЛЕДК
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410007607000070
    emit_word(W_0073, f);
    // === SECTION: Э146А ===
    // --- WORD 0074 @ 011512 ---
// GENERATED/FROM-LST ek3.lst:164 N_GEN 0211 КОМАНДА 03 010 0000 Э146А СЧ (М3)
// GENERATED/FROM-LST ek3.lst:165 N_GEN 0212 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1410000000400016
    emit_word(W_0074, f);
    // --- WORD 0075 @ 011513 ---
// GENERATED/FROM-LST ek3.lst:166 N_GEN 0213 КОМАНДА 00 005 0000  ВЧ    МИНЗ
// GENERATED/FROM-LST ek3.lst:167 N_GEN 0214 КОМАНДА 07 27 0000 ПЕ ОШКА-Э(М7)
// КОНЕЦ1
// GENERATED/N2 L: +ДИСП70/МИНЗ=000162 +extra 50000
// GENERATED/N2 R: +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0005016236701151
    emit_word(W_0075, f);
    // --- WORD 0076 @ 011514 ---
// GENERATED/FROM-LST ek3.lst:168 N_GEN 0215 КОМАНДА 00 005 0000  ВЧ    МАКЗ
// GENERATED/FROM-LST ek3.lst:169 N_GEN 0216 КОМАНДА 07 26 0000 ПО ОШКА-Э(М7)
// КОНЕЦ1
// GENERATED/N2 L: +ДИСП70/МАКЗ=003273 +extra 50000
// GENERATED/N2 R: +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0005327336601151
    emit_word(W_0076, f);
    // --- WORD 0077 @ 011515 ---
// GENERATED/FROM-LST ek3.lst:170 N_GEN 0217 КОМАНДА 16 010 0102 СЧ Е48-1(М16)
// GENERATED/FROM-LST ek3.lst:171 N_GEN 0218 КОМАНДА 00 012 0000  НТЖ   ЕЗАР
// GENERATED/N2 R: +ДИСП70/ЕЗАР=000142 +extra 20000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7010010200120142
    emit_word(W_0077, f);
    // --- WORD 0078 @ 011516 ---
// GENERATED/FROM-LST ek3.lst:172 N_GEN 0219 КОМАНДА 07 26 0000 ПО Э105Г-Э(М7)
// GENERATED/FROM-LST ek3.lst:173 N_GEN 0220 КОМАНДА 00 010 0000  СЧ    ШКРЗ
// GENERATED/N2 L: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +КАЧКА/ШКРЗ=072103 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660044201102103
    emit_word(W_0078, f);
    // --- WORD 0079 @ 011517 ---
// GENERATED/FROM-LST ek3.lst:174 N_GEN 0221 КОМАНДА 16 011 0102 И Е48-1(М16)
// GENERATED/FROM-LST ek3.lst:175 N_GEN 0222 КОМАНДА 07 26 0000 ПО Э105Г-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7011010236600442
    emit_word(W_0079, f);
    // --- WORD 0080 @ 011520 ---
// GENERATED/FROM-LST ek3.lst:176 N_GEN 0223 КОМАНДА 16 23 0000 МОД ТУСП-1(М16)
// GENERATED/FROM-LST ek3.lst:177 N_GEN 0224 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7230222272400000
    emit_word(W_0080, f);
    // --- WORD 0081 @ 011521 ---
// GENERATED/FROM-LST ek3.lst:178 N_GEN 0225 КОМАНДА 16 010 0000 СЧ ЯЧВР(М16)
// GENERATED/FROM-LST ek3.lst:179 N_GEN 0226 КОМАНДА 00 036 0147  СДА   64+39
// GENERATED/N2 L: +ДИСП70/ЯЧВР=000066 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7010006600360147
    emit_word(W_0081, f);
    // --- WORD 0082 @ 011522 ---
// GENERATED/FROM-LST ek3.lst:180 N_GEN 0227 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST ek3.lst:181 N_GEN 0228 КОМАНДА 07 000 0000  ЗП    РА-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/РА=010036 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036006034000036
    emit_word(W_0082, f);
    // --- WORD 0083 @ 011523 ---
// GENERATED/FROM-LST ek3.lst:182 N_GEN 0229 КОМАНДА 16 010 0043  СЧ    35(М16)
// GENERATED/FROM-LST ek3.lst:183 N_GEN 0230 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7010004300360140
    emit_word(W_0083, f);
    // --- WORD 0084 @ 011524 ---
// GENERATED/FROM-LST ek3.lst:184 N_GEN 0231 КОМАНДА 07 015 0000  ИЛИ   РА-Э(М7)
// GENERATED/FROM-LST ek3.lst:185 N_GEN 0232 КОМАНДА 07 000 0000  ЗП    РА-Э(М7)
// GENERATED/N2 L: +ЭКВВОД/РА=010036 -ЭКВВОД/ЭКВВОД=010000 +extra 50000
// GENERATED/N2 R: +ЭКВВОД/РА=010036 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3415003634000036
    emit_word(W_0084, f);
    // --- WORD 0085 @ 011525 ---
// GENERATED/FROM-LST ek3.lst:186 N_GEN 0233 КОМАНДА 16 010 0047  СЧ    39(М16)
// GENERATED/FROM-LST ek3.lst:187 N_GEN 0234 КОМАНДА 00 036 0047  СДА   64-25
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7010004700360047
    emit_word(W_0085, f);
    // --- WORD 0086 @ 011526 ---
// GENERATED/FROM-LST ek3.lst:188 N_GEN 0235 КОМАНДА 16 013 0047  СЛЦ   39(М16)
// GENERATED/FROM-LST ek3.lst:189 N_GEN 0236 КОМАНДА 16 013 0041  СЛЦ   33(М16)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7013004770130041
    emit_word(W_0086, f);
    // --- WORD 0087 @ 011527 ---
// GENERATED/FROM-LST ek3.lst:190 N_GEN 0237 КОМАНДА 00 036 0127  СДА   64+23
// GENERATED/FROM-LST ek3.lst:191 N_GEN 0238 КОМАНДА 07 013 0000  СЛЦ   РА-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/РА=010036 -ЭКВВОД/ЭКВВОД=010000 +extra 30000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036012734130036
    emit_word(W_0087, f);
    // --- WORD 0088 @ 011530 ---
// GENERATED/FROM-LST ek3.lst:192 N_GEN 0239 КОМАНДА 00 011 0000  И     Е1П25
// GENERATED/FROM-LST ek3.lst:193 N_GEN 0240 КОМАНДА 01 000 0102 11502  ЗП    РБ
// GENERATED/N2 L: +КИТ/Е1П25=072123 +extra 10000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0111212304000102
    emit_word(W_0088, f);
    // --- WORD 0089 @ 011531 ---
// GENERATED/FROM-LST ek3.lst:194 N_GEN 0241 КОМАНДА 00 036 0051  СДА   64-23
// GENERATED/FROM-LST ek3.lst:195 N_GEN 0242 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/N2 R: +ДИСП70/Е48П25=002647 +extra 10000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036005100112647
    emit_word(W_0089, f);
    // --- WORD 0090 @ 011532 ---
// GENERATED/FROM-LST ek3.lst:196 N_GEN 0243 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST ek3.lst:197 N_GEN 0244 КОМАНДА 07 010 0000  СЧ    РА-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/РА=010036 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1400000034100036
    emit_word(W_0090, f);
    // --- WORD 0091 @ 011533 ---
// GENERATED/FROM-LST ek3.lst:198 N_GEN 0245 КОМАНДА 01 005 0102 11502  ВЧ    РБ
// GENERATED/FROM-LST ek3.lst:199 N_GEN 0246 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0405010200360101
    emit_word(W_0091, f);
    // --- WORD 0092 @ 011534 ---
// GENERATED/FROM-LST ek3.lst:200 N_GEN 0247 КОМАНДА 00 011 0000  И     Е1П24
// GENERATED/FROM-LST ek3.lst:201 N_GEN 0248 КОМАНДА 03 015 0000  ИЛИ   (М3)
// GENERATED/N2 L: +ДИСП70/Е24П1=002650 +extra 10000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011265014150000
    emit_word(W_0092, f);
    // --- WORD 0093 @ 011535 ---
// GENERATED/FROM-LST ek3.lst:202 N_GEN 0249 КОМАНДА 07 30 0000 ПБ Э105Г-Э(М7)
// GENERATED/N2 L: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700044202200000
    emit_word(W_0093, f);
    // === SECTION: Э150 ===
    // --- WORD 0094 @ 011536 ---
// GENERATED/FROM-LST ek3.lst:204 N_GEN 0250 КОМАНДА 03 010 0000 Э150 СЧ (М3)
// GENERATED/FROM-LST ek3.lst:205 N_GEN 0251 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/N2 R: +ДИСП70/Е48П25=002647 +extra 10000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1410000000112647
    emit_word(W_0094, f);
    // --- WORD 0095 @ 011537 ---
// GENERATED/FROM-LST ek3.lst:206 N_GEN 0252 КОМАНДА 07 26 0000 ПО Э105Г-Э(М7)
// GENERATED/FROM-LST ek3.lst:207 N_GEN 0253 КОМАНДА 00 012 0132  НТЖ   Е25
// GENERATED/N2 L: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660044200120132
    emit_word(W_0095, f);
    // --- WORD 0096 @ 011540 ---
// GENERATED/FROM-LST ek3.lst:208 N_GEN 0254 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST ek3.lst:211 N_GEN 0255 КОМАНДА 04 24 00001 УИА 1(М4) М4=1
// - РАБОТАЕМ ПО СКВ
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2640000022400001
    emit_word(W_0096, f);
    // --- WORD 0097 @ 011541 ---
// GENERATED/FROM-LST ek3.lst:212 N_GEN 0256 КОМАНДА 01 26 00143 11543 ПО ЖДУСКВ
// GENERATED/FROM-LST ek3.lst:213 N_GEN 0257 КОМАНДА 00 012 0131  НТЖ   Е26
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0660014300120131
    emit_word(W_0097, f);
    // --- WORD 0098 @ 011542 ---
// GENERATED/FROM-LST ek3.lst:214 N_GEN 0258 КОМАНДА 01 26 00143 11543 ПО ЖДУСКВ
// GENERATED/FROM-LST ek3.lst:215 N_GEN 0259 КОМАНДА 04 24 00000  УИА   0(М4)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0660014322400000
    emit_word(W_0098, f);
    // === SECTION: ЖДУСКВ ===
    // --- WORD 0099 @ 011543 ---
// GENERATED/FROM-LST ek3.lst:216 N_GEN 0260 КОМАНДА 07 22 0000 ЖДУСКВ МОДА
// ЧЛ-Э(М7)
// GENERATED/FROM-LST ek3.lst:217 N_GEN 0261 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/N2 L: +ЭКВВОД/ЧЛ=011152 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620115266400000
    emit_word(W_0099, f);
    // --- WORD 0100 @ 011544 ---
// GENERATED/FROM-LST ek3.lst:218 N_GEN 0262 КОМАНДА 00 010 0000  СЧ    П177
// GENERATED/FROM-LST ek3.lst:219 N_GEN 0263 КОМАНДА 07 000 0000 ЗП НСЕ-Э(М7)
// GENERATED/N2 L: +ДИСП70/П177=000545 +extra 00000
// GENERATED/N2 R: +ЭКВВОД/НСЕ=011276 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010054534001276
    emit_word(W_0100, f);
    // --- WORD 0101 @ 011545 ---
// GENERATED/FROM-LST ek3.lst:220 N_GEN 0264 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST ek3.lst:221 N_GEN 0265 КОМАНДА 15 31 0000 ПВ ЗАПВЫХ(М15)
// GENERATED/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001567115717
    emit_word(W_0101, f);
    // --- WORD 0102 @ 011546 ---
// GENERATED/FROM-LST ek3.lst:222 N_GEN 0266 КОМАНДА 03 23 00007  МОД   7(М3)
// GENERATED/FROM-LST ek3.lst:223 N_GEN 0267 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1630000772400000
    emit_word(W_0102, f);
    // --- WORD 0103 @ 011547 ---
// GENERATED/FROM-LST ek3.lst:224 N_GEN 0268 КОМАНДА 00 24 00000  УИА   0
// GENERATED/FROM-LST ek3.lst:225 N_GEN 0269 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000070100000
    emit_word(W_0103, f);
    // --- WORD 0104 @ 011550 ---
// GENERATED/FROM-LST ek3.lst:226 N_GEN 0270 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ek3.lst:227 N_GEN 0271 КОМАНДА 07 000 0000  ЗП    Р1-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/Р1=010032 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240000334000032
    emit_word(W_0104, f);
    // --- WORD 0105 @ 011551 ---
// GENERATED/FROM-LST ek3.lst:228 N_GEN 0272 КОМАНДА 01 26 00160 11560 ПО ГТГЛ
// GENERATED/FROM-LST ek3.lst:229 N_GEN 0273 КОМАНДА 16 24 0000 УИА -МЧПЗ(М16)
// GENERATED/N2 R: -ДИСП70/МЧПЗ=000056 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0660016072477722
    emit_word(W_0105, f);
    // === SECTION: ГДЕГЛ ===
    // --- WORD 0106 @ 011552 ---
// GENERATED/FROM-LST ek3.lst:230 N_GEN 0274 КОМАНДА 00 010 0000 ГДЕГЛ СЧ ШКРЗ
// GENERATED/FROM-LST ek3.lst:231 N_GEN 0275 КОМАНДА 16 011 0000 И Е48+МЧПЗ(М16)
// GENERATED/N2 L: +КАЧКА/ШКРЗ=072103 +extra 00000
// GENERATED/N2 R: +literal 00103 +ДИСП70/МЧПЗ=000056 +extra 10000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110210370110161
    emit_word(W_0106, f);
    // --- WORD 0107 @ 011553 ---
// GENERATED/FROM-LST ek3.lst:232 N_GEN 0276 КОМАНДА 01 26 00156 11556 ПО ГДЕ
// GENERATED/FROM-LST ek3.lst:233 N_GEN 0277 КОМАНДА 16 23 0000 МОД
// ТУСП+МЧПЗ(М16)
// GENERATED/N2 R: +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0660015672302301
    emit_word(W_0107, f);
    // --- WORD 0108 @ 011554 ---
// GENERATED/FROM-LST ek3.lst:234 N_GEN 0278 КОМАНДА 00 010 0000  СЧ    ШИФРМ
// GENERATED/FROM-LST ek3.lst:235 N_GEN 0279 КОМАНДА 07 012 0000  НТЖ   Р1-Э(М7)
// GENERATED/N2 L: +ДИСП70/ШИФРМ=000077 +extra 00000
// GENERATED/N2 R: +ЭКВВОД/Р1=010032 -ЭКВВОД/ЭКВВОД=010000 +extra 20000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010007734120032
    emit_word(W_0108, f);
    // --- WORD 0109 @ 011555 ---
// GENERATED/FROM-LST ek3.lst:236 N_GEN 0280 КОМАНДА 01 26 00160 11560 ПО ГТГЛ
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0660016002200000
    emit_word(W_0109, f);
    // === SECTION: ГДЕ ===
    // --- WORD 0110 @ 011556 ---
// GENERATED/FROM-LST ek3.lst:238 N_GEN 0281 КОМАНДА 01 22 00152 11552 ГДЕ МОДА
// ГДЕГЛ
// GENERATED/FROM-LST ek3.lst:239 N_GEN 0282 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620015273700000
    emit_word(W_0110, f);
    // --- WORD 0111 @ 011557 ---
// GENERATED/FROM-LST ek3.lst:240 N_GEN 0283 КОМАНДА 07 30  0000  ПБ    ЧЛ-Э(М7)
// GENERATED/N2 L: +ЭКВВОД/ЧЛ=011152 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700115202200000
    emit_word(W_0111, f);
    // --- WORD 0112 @ 011560 ---
// GENERATED/FROM-LST ek3.lst:243 N_GEN 0285 КОМАНДА 07 010 0000 СЧ КУСБК-Э(М7)
// GENERATED/FROM-LST ek3.lst:244 N_GEN 0286 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/N2 L: +ЭКВВОД/КУСБК=011307 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410130700130606
    emit_word(W_0112, f);
    // --- WORD 0113 @ 011561 ---
// GENERATED/FROM-LST ek3.lst:245 N_GEN 0287 КОМАНДА 07 22 0000 МОДА ДБУФ-Э(М7)
// GENERATED/FROM-LST ek3.lst:246 N_GEN 0288 КОМАНДА 11 31 00000  ПВ    (М11)
// GENERATED/N2 L: +ЭКВВОД/ДБУФ=011247 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620124747100000
    emit_word(W_0113, f);
    // --- WORD 0114 @ 011562 ---
// GENERATED/FROM-LST ek3.lst:247 N_GEN 0289 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST ek3.lst:248 N_GEN 0290 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000067104516
    emit_word(W_0114, f);
    // --- WORD 0115 @ 011563 ---
// GENERATED/FROM-LST ek3.lst:250 N_GEN 0292 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST ek3.lst:251 N_GEN 0293 КОМАНДА 00 040 0013  УИ    М13
// COMMENT-SOURCE ek3.be:217 УИА 3
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007000400013
    emit_word(W_0115, f);
    // --- WORD 0116 @ 011564 ---
// GENERATED/FROM-LST ek3.lst:252 N_GEN 0294 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST ek3.lst:253 N_GEN 0295 КОМАНДА 07 013 0000 СЛЦ КУСБК-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/КУСБК=011307 -ЭКВВОД/ЭКВВОД=010000 +extra 30000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036007634131307
    emit_word(W_0116, f);
    // --- WORD 0117 @ 011565 ---
// GENERATED/FROM-LST ek3.lst:254 N_GEN 0296 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/FROM-LST ek3.lst:255 N_GEN 0297 КОМАНДА 00 013 0132  СЛЦ   Е25
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0013060600130132
    emit_word(W_0117, f);
    // --- WORD 0118 @ 011566 ---
// GENERATED/FROM-LST ek3.lst:256 N_GEN 0298 КОМАНДА 07 000 0000  ЗП    R1-Э(М7)
// GENERATED/FROM-LST ek3.lst:257 N_GEN 0299 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 L: +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400004673105176
    emit_word(W_0118, f);
    // --- WORD 0119 @ 011567 ---
// GENERATED/FROM-LST ek3.lst:258 N_GEN 0300 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ek3.lst:259 N_GEN 0301 КОМАНДА 13 044 0016  УИИ   М16(М13)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000354440016
    emit_word(W_0119, f);
    // === SECTION: ПОБК ===
    // --- WORD 0120 @ 011570 ---
// GENERATED/FROM-LST ek3.lst:260 N_GEN 0302 КОМАНДА 16 010 0007 ПОБК СЧ 7(М16)
// GENERATED/FROM-LST ek3.lst:261 N_GEN 0303 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7010000700110231
    emit_word(W_0120, f);
    // --- WORD 0121 @ 011571 ---
// GENERATED/FROM-LST ek3.lst:262 N_GEN 0304 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST ek3.lst:263 N_GEN 0305 КОМАНДА 13 045 0016  СЛИ   М16(М13)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001654450016
    emit_word(W_0121, f);
    // --- WORD 0122 @ 011572 ---
// GENERATED/FROM-LST ek3.lst:264 N_GEN 0306 КОМАНДА 01 26 00216 11616 ПО КЦБК
// GENERATED/FROM-LST ek3.lst:265 N_GEN 0307 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0660021600360103
    emit_word(W_0122, f);
    // --- WORD 0123 @ 011573 ---
// GENERATED/FROM-LST ek3.lst:266 N_GEN 0308 КОМАНДА 00 040 0015 УИ М15 НОМЕР
// СКВ
// GENERATED/FROM-LST ek3.lst:267 N_GEN 0309 КОМАНДА 12 045 0015  СЛИ   М15(М12)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001550450015
    emit_word(W_0123, f);
    // --- WORD 0124 @ 011574 ---
// GENERATED/FROM-LST ek3.lst:268 N_GEN 0310 КОМАНДА 01 22 00246 11646 МОДА
// ПОСКВ
// GENERATED/FROM-LST ek3.lst:269 N_GEN 0311 КОМАНДА 04 35 00000  ПИНО  (М4)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620024623500000
    emit_word(W_0124, f);
    // --- WORD 0125 @ 011575 ---
// GENERATED/FROM-LST ek3.lst:270 N_GEN 0312 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST ek3.lst:271 N_GEN 0313 КОМАНДА 15 012 0200  НТЖ   128(М15)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1410000064120200
    emit_word(W_0125, f);
    // --- WORD 0126 @ 011576 ---
// GENERATED/FROM-LST ek3.lst:272 N_GEN 0314 КОМАНДА 01 27 00170 11570 ПЕ ПОБК
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0670017002200000
    emit_word(W_0126, f);
    // === SECTION: ПРОВ ===
    // --- WORD 0127 @ 011577 ---
// GENERATED/FROM-LST ek3.lst:276 N_GEN 0315 КОМАНДА 16 010 0006 ПРОВ СЧ 6(М16)
// GENERATED/FROM-LST ek3.lst:277 N_GEN 0316 КОМАНДА 00 011 0123  И     Е32
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7010000600110123
    emit_word(W_0127, f);
    // --- WORD 0128 @ 011600 ---
// GENERATED/FROM-LST ek3.lst:278 N_GEN 0317 КОМАНДА 01 26 00215 11615 ПО ЦБК
// GENERATED/FROM-LST ek3.lst:279 N_GEN 0318 КОМАНДА 16 012 0006  НТЖ   6(М16)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0660021570120006
    emit_word(W_0128, f);
    // --- WORD 0129 @ 011601 ---
// GENERATED/FROM-LST ek3.lst:280 N_GEN 0319 КОМАНДА 16 000 0006  ЗП    6(М16)
// GENERATED/FROM-LST ek3.lst:281 N_GEN 0320 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7000000614100000
    emit_word(W_0129, f);
    // --- WORD 0130 @ 011602 ---
// GENERATED/FROM-LST ek3.lst:282 N_GEN 0321 КОМАНДА 00 012 0000  НТЖ   Е26Е25
// GENERATED/FROM-LST ek3.lst:283 N_GEN 0322 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/N2 L: +ДИСП70/Е26Е25=000511 +extra 20000
// GENERATED/N2 R: +ДИСП70/Е48П25=002647 +extra 10000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012051100112647
    emit_word(W_0130, f);
    // --- WORD 0131 @ 011603 ---
// GENERATED/FROM-LST ek3.lst:284 N_GEN 0323 КОМАНДА 01 26 00212 11612 ПО G11612
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0660021202200000
    emit_word(W_0131, f);
    // --- WORD 0132 @ 011604 ---
// GENERATED/FROM-LST ek3.lst:287 N_GEN 0325 КОМАНДА 16 010 0006  СЧ    6(М16)
// GENERATED/FROM-LST ek3.lst:288 N_GEN 0326 КОМАНДА 00 015 0122  ИЛИ   Е33
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7010000600150122
    emit_word(W_0132, f);
    // --- WORD 0133 @ 011605 ---
// GENERATED/FROM-LST ek3.lst:289 N_GEN 0327 КОМАНДА 16 000 0006  ЗП    6(М16)
// GENERATED/FROM-LST ek3.lst:290 N_GEN 0328 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7000000600100221
    emit_word(W_0133, f);
    // --- WORD 0134 @ 011606 ---
// GENERATED/FROM-LST ek3.lst:291 N_GEN 0329 КОМАНДА 00 036 0023  СДА   64-45
// GENERATED/FROM-LST ek3.lst:292 N_GEN 0330 КОМАНДА 07 000 0000  ЗП    ЗН-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/ЗН=011273 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036002334001273
    emit_word(W_0134, f);
    // --- WORD 0135 @ 011607 ---
// GENERATED/FROM-LST ek3.lst:293 N_GEN 0331 КОМАНДА 16 010 0007  СЧ    7(М16)
// GENERATED/FROM-LST ek3.lst:294 N_GEN 0332 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7010000700360075
    emit_word(W_0135, f);
    // --- WORD 0136 @ 011610 ---
// GENERATED/FROM-LST ek3.lst:295 N_GEN 0333 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST ek3.lst:296 N_GEN 0334 КОМАНДА 07 015 0000  ИЛИ   ЗН-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/ЗН=011273 -ЭКВВОД/ЭКВВОД=010000 +extra 50000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036010334151273
    emit_word(W_0136, f);
    // --- WORD 0137 @ 011611 ---
// GENERATED/FROM-LST ek3.lst:297 N_GEN 0335 КОМАНДА 16 000 0007  ЗП    7(М16)
// COMMENT-SOURCE ek3.be:262 СЧ 9(М3)         УБРАНО ИЗ-ЗА ЭК
// COMMENT-SOURCE ek3.be:263 ЗП 128(М15)      СОХР.НА БУФ. (Э62 ’43’)
// PROVENANCE lst-code LST-PROVED  OBJECT 7000000702200000
    emit_word(W_0137, f);
    // === SECTION: G11612 ===
    // --- WORD 0138 @ 011612 ---
// GENERATED/FROM-LST ek3.lst:302 N_GEN 0339 КОМАНДА 16 010 0005  СЧ    5(М16)
// GENERATED/FROM-LST ek3.lst:303 N_GEN 0340 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7010000500110231
    emit_word(W_0138, f);
    // --- WORD 0139 @ 011613 ---
// GENERATED/FROM-LST ek3.lst:304 N_GEN 0341 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST ek3.lst:305 N_GEN 0342 КОМАНДА 05 22 00000  МОДА  (М5)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036005026200000
    emit_word(W_0139, f);
    // --- WORD 0140 @ 011614 ---
// GENERATED/FROM-LST ek3.lst:306 N_GEN 0343 КОМАНДА 01 000 0000 11400  ЗП    Т
// GENERATED/FROM-LST ek3.lst:307 N_GEN 0344 КОМАНДА 05 25 00001  СЛИА  1(М5)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0400000026500001
    emit_word(W_0140, f);
    // === SECTION: ЦБК ===
    // --- WORD 0141 @ 011615 ---
// GENERATED/FROM-LST ek3.lst:308 N_GEN 0345 КОМАНДА 01 22 00170 11570 ЦБК МОДА
// ПОБК
// GENERATED/FROM-LST ek3.lst:309 N_GEN 0346 КОМАНДА 04 34 00000  ПИО   (М4)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620017023400000
    emit_word(W_0141, f);
    // === SECTION: КЦБК ===
    // --- WORD 0142 @ 011616 ---
// GENERATED/FROM-LST ek3.lst:310 N_GEN 0347 КОМАНДА 01 22 00220 11620 КЦБК МОДА
// НЕТЗ
// GENERATED/FROM-LST ek3.lst:311 N_GEN 0348 КОМАНДА 05 34 00000  ПИО   (М5)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620022027400000
    emit_word(W_0142, f);
    // --- WORD 0143 @ 011617 ---
// GENERATED/FROM-LST ek3.lst:314 N_GEN 0351 КОМАНДА 07 010 0000  СЧ    R1-Э(М7)
// GENERATED/FROM-LST ek3.lst:315 N_GEN 0352 КОМАНДА 16 31 0000 ПВ ФИЗЗП(М16)
// GENERATED/N2 L: +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +ВЗУ/ФИЗЗП=005224 +extra 00000
// COMMENT-SOURCE ek3.be:275 СЧ R-Э(М7)       СМ ЖДУЩЕЙ
// COMMENT-SOURCE ek3.be:276 ПВ ФИЗЗП(М16)    НЕ ПЕРЕДАЕМ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410004673105224
    emit_word(W_0143, f);
    // --- WORD 0144 @ 011620 ---
// GENERATED/FROM-LST ek3.lst:317 N_GEN 0354 КОМАНДА 07 010 0000  СЧ    R-Э(М7)
// GENERATED/FROM-LST ek3.lst:318 N_GEN 0355 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 L: +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410131167104516
    emit_word(W_0144, f);
    // --- WORD 0145 @ 011621 ---
// GENERATED/FROM-LST ek3.lst:319 N_GEN 0356 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST ek3.lst:320 N_GEN 0357 КОМАНДА 05 044 0006  УИИ   М6(М5)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000324440006
    emit_word(W_0145, f);
    // --- WORD 0146 @ 011622 ---
// GENERATED/FROM-LST ek3.lst:321 N_GEN 0358 КОМАНДА 01 22 00241 11641 МОДА
// НЕТЗ1
// GENERATED/FROM-LST ek3.lst:322 N_GEN 0359 КОМАНДА 05 34 00000  ПИО   (М5)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620024127400000
    emit_word(W_0146, f);
    // --- WORD 0147 @ 011623 ---
// GENERATED/FROM-LST ek3.lst:323 N_GEN 0360 КОМАНДА 00 010 0000  СЧ    СОБА40
// GENERATED/FROM-LST ek3.lst:324 N_GEN 0361 КОМАНДА 16 31 0000 ПВ ЗАПВЕТ(М16)
// GENERATED/N2 L: +ДИСП70/СОБА40=003014 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010301473104715
    emit_word(W_0147, f);
    // --- WORD 0148 @ 011624 ---
// GENERATED/FROM-LST ek3.lst:325 N_GEN 0362 КОМАНДА 00 010 0000  СЧ    ШАРСИС
// GENERATED/FROM-LST ek3.lst:326 N_GEN 0363 КОМАНДА 00 015 0126  ИЛИ   Е29
// GENERATED/N2 L: +ДИСП70/ШАРСИС=003005 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010300500150126
    emit_word(W_0148, f);
    // --- WORD 0149 @ 011625 ---
// GENERATED/FROM-LST ek3.lst:327 N_GEN 0364 КОМАНДА 00 000 0000  ЗП    ШАРСИС
// GENERATED/FROM-LST ek3.lst:328 N_GEN 0365 КОМАНДА 07 010 0000  СЧ    Р1-Э(М7)
// GENERATED/N2 L: +ДИСП70/ШАРСИС=003005 +extra 00000
// GENERATED/N2 R: +ЭКВВОД/Р1=010032 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000300534100032
    emit_word(W_0149, f);
    // --- WORD 0150 @ 011626 ---
// GENERATED/FROM-LST ek3.lst:329 N_GEN 0366 КОМАНДА 01 26 00241 11641 ПО НЕТЗ1
// GENERATED/FROM-LST ek3.lst:330 N_GEN 0367 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0660024100420013
    emit_word(W_0150, f);
    // --- WORD 0151 @ 011627 ---
// GENERATED/FROM-LST ek3.lst:331 N_GEN 0368 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST ek3.lst:332 N_GEN 0369 КОМАНДА 00 015 0000  ИЛИ   НОММЛ2
// GENERATED/N2 R: +ДИСП70/НОММЛ2=000607 +extra 50000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036007600150607
    emit_word(W_0151, f);
    // --- WORD 0152 @ 011630 ---
// GENERATED/FROM-LST ek3.lst:333 N_GEN 0370 КОМАНДА 00 015 0141  ИЛИ   Е18
// GENERATED/FROM-LST ek3.lst:334 N_GEN 0371 КОМАНДА 07 000 0000  ЗП    R1-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015014134000046
    emit_word(W_0152, f);
    // === SECTION: ЦНМ ===
    // --- WORD 0153 @ 011631 ---
// GENERATED/FROM-LST ek3.lst:335 N_GEN 0372 КОМАНДА 05 22 77777 ЦНМ МОДА -1(М5)
// GENERATED/FROM-LST ek3.lst:336 N_GEN 0373 КОМАНДА 01 010 0000 11400  СЧ    Т
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2627777704100000
    emit_word(W_0153, f);
    // --- WORD 0154 @ 011632 ---
// GENERATED/FROM-LST ek3.lst:337 N_GEN 0374 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ek3.lst:338 N_GEN 0375 КОМАНДА 07 013 0000  СЛЦ   R1-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 30000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240000334130046
    emit_word(W_0154, f);
    // --- WORD 0155 @ 011633 ---
// GENERATED/FROM-LST ek3.lst:341 N_GEN 0376 КОМАНДА 07 000 0000  ЗП    ЗН-Э(М7)
// GENERATED/FROM-LST ek3.lst:342 N_GEN 0377 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 L: +ЭКВВОД/ЗН=011273 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400127373105176
    emit_word(W_0155, f);
    // --- WORD 0156 @ 011634 ---
// GENERATED/FROM-LST ek3.lst:343 N_GEN 0378 КОМАНДА 07 010 0000  СЧ    Р1-Э(М7)
// GENERATED/FROM-LST ek3.lst:344 N_GEN 0379 КОМАНДА 13 000 0000 ЗП ШИФРГЗ(М13)
// GENERATED/N2 L: +ЭКВВОД/Р1=010032 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +В1К/ШИФРГЗ=000016 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410003254000016
    emit_word(W_0156, f);
    // --- WORD 0157 @ 011635 ---
// GENERATED/FROM-LST ek3.lst:345 N_GEN 0380 КОМАНДА 07 010 0000  СЧ    ЗН-Э(М7)
// GENERATED/FROM-LST ek3.lst:346 N_GEN 0381 КОМАНДА 16 31 0000 ПВ ФИЗЗП(М16)
// GENERATED/N2 L: +ЭКВВОД/ЗН=011273 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +ВЗУ/ФИЗЗП=005224 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410127373105224
    emit_word(W_0157, f);
    // --- WORD 0158 @ 011636 ---
// GENERATED/FROM-LST ek3.lst:347 N_GEN 0382 КОМАНДА 05 25 77777  СЛИА  -1(М5)
// GENERATED/FROM-LST ek3.lst:348 N_GEN 0383 КОМАНДА 01 22 00231 11631 МОДА ЦНМ
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2657777706200231
    emit_word(W_0158, f);
    // --- WORD 0159 @ 011637 ---
// GENERATED/FROM-LST ek3.lst:349 N_GEN 0384 КОМАНДА 05 35 00000  ПИНО  (М5)
// GENERATED/FROM-LST ek3.lst:350 N_GEN 0385 КОМАНДА 00 010 0117  СЧ    Е36
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2750000000100117
    emit_word(W_0159, f);
    // --- WORD 0160 @ 011640 ---
// GENERATED/FROM-LST ek3.lst:351 N_GEN 0386 КОМАНДА 00 015 0000  ИЛИ   ШКИВ
// GENERATED/FROM-LST ek3.lst:352 N_GEN 0387 КОМАНДА 00 000 0000  ЗП    ШКИВ
// GENERATED/N2 L: +ДИСП70/ШКИВ=002077 +extra 50000
// GENERATED/N2 R: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015207700002077
    emit_word(W_0160, f);
    // --- WORD 0161 @ 011641 ---
// GENERATED/FROM-LST ek3.lst:354 N_GEN 0389 КОМАНДА 07 010 0000  СЧ    R-Э(М7)
// GENERATED/FROM-LST ek3.lst:355 N_GEN 0390 КОМАНДА 15 31  0000  ПВ    DЕQ(М15)
// GENERATED/N2 L: +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410131167175150
    emit_word(W_0161, f);
    // --- WORD 0162 @ 011642 ---
// GENERATED/FROM-LST ek3.lst:356 N_GEN 0391 КОМАНДА 07 010 0000  СЧ    R1-Э(М7)
// GENERATED/FROM-LST ek3.lst:357 N_GEN 0392 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 L: +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410004667104516
    emit_word(W_0162, f);
    // --- WORD 0163 @ 011643 ---
// GENERATED/FROM-LST ek3.lst:358 N_GEN 0393 КОМАНДА 07 22 0000 МОДА НОРМА-Э(М7)
// GENERATED/FROM-LST ek3.lst:359 N_GEN 0394 КОМАНДА 06 35 00000  ПИНО  (М6)
// GENERATED/N2 L: +ЭКВВОД/НОРМА=010432 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620043233500000
    emit_word(W_0163, f);
    // --- WORD 0164 @ 011644 ---
// GENERATED/FROM-LST ek3.lst:360 N_GEN 0395 КОМАНДА 07 22 0000 МОДА НОРМА-Э(М7)
// GENERATED/FROM-LST ek3.lst:361 N_GEN 0396 КОМАНДА 04 34 00000  ПИО   (М4)
// GENERATED/N2 L: +ЭКВВОД/НОРМА=010432 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620043223400000
    emit_word(W_0164, f);
    // === SECTION: ОШКА2 ===
    // --- WORD 0165 @ 011645 ---
// GENERATED/FROM-LST ek3.lst:362 N_GEN 0397 КОМАНДА 00 010 0161 ОШКА2 СЧ Е2
// GENERATED/FROM-LST ek3.lst:363 N_GEN 0398 КОМАНДА 07 30 0000 ПБ Э105Г-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010016137000442
    emit_word(W_0165, f);
    // === SECTION: ПОСКВ ===
    // --- WORD 0166 @ 011646 ---
// GENERATED/FROM-LST ek3.lst:364 N_GEN 0399 КОМАНДА 03 012 0000 ПОСКВ НТЖ (М3)
// GENERATED/FROM-LST ek3.lst:365 N_GEN 0400 КОМАНДА 00 011 0000  И     П777
// GENERATED/N2 R: +ДИСП70/П777=000516 +extra 10000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1412000000110516
    emit_word(W_0166, f);
    // --- WORD 0167 @ 011647 ---
// GENERATED/FROM-LST ek3.lst:366 N_GEN 0401 КОМАНДА 01 27 00170 11570 ПЕ ПОБК
// GENERATED/FROM-LST ek3.lst:367 N_GEN 0402 КОМАНДА 01 30 00177 11577 ПБ ПРОВ
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0670017007000177
    emit_word(W_0167, f);
    // === SECTION: Э151 ===
    // --- WORD 0168 @ 011650 ---
// GENERATED/FROM-LST ek3.lst:368 N_GEN 0403 КОМАНДА 03 010 0000 Э151 СЧ (М3)
// GENERATED/FROM-LST ek3.lst:369 N_GEN 0404 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1410000000400011
    emit_word(W_0168, f);
    // --- WORD 0169 @ 011651 ---
// GENERATED/FROM-LST ek3.lst:370 N_GEN 0405 КОМАНДА 00 005 0000  ВЧ    МИНЗ
// GENERATED/FROM-LST ek3.lst:371 N_GEN 0406 КОМАНДА 07 27 0000 ПЕ ОШКА-Э(М7)
// GENERATED/N2 L: +ДИСП70/МИНЗ=000162 +extra 50000
// GENERATED/N2 R: +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0005016236701151
    emit_word(W_0169, f);
    // --- WORD 0170 @ 011652 ---
// GENERATED/FROM-LST ek3.lst:372 N_GEN 0407 КОМАНДА 00 005 0000  ВЧ    МАКЗ
// GENERATED/FROM-LST ek3.lst:373 N_GEN 0408 КОМАНДА 07 26 0000 ПО ОШКА-Э(М7)
// GENERATED/N2 L: +ДИСП70/МАКЗ=003273 +extra 50000
// GENERATED/N2 R: +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0005327336601151
    emit_word(W_0170, f);
    // --- WORD 0171 @ 011653 ---
// GENERATED/FROM-LST ek3.lst:374 N_GEN 0409 КОМАНДА 00 010 0000  СЧ    ШКРЗ
// GENERATED/FROM-LST ek3.lst:375 N_GEN 0410 КОМАНДА 11 011 0102 И Е48-1(М11)
// GENERATED/N2 L: +КАЧКА/ШКРЗ=072103 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110210344110102
    emit_word(W_0171, f);
    // --- WORD 0172 @ 011654 ---
// GENERATED/FROM-LST ek3.lst:376 N_GEN 0411 КОМАНДА 07 26 0000 ПО ОШКА-Э(М7)
// GENERATED/FROM-LST ek3.lst:377 N_GEN 0412 КОМАНДА 11 23 0000 МОД ТУСП-1(М11)
// GENERATED/N2 L: +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660115146302222
    emit_word(W_0172, f);
    // --- WORD 0173 @ 011655 ---
// GENERATED/FROM-LST ek3.lst:378 N_GEN 0413 КОМАНДА 00 010 0000  СЧ    ЯЧНОМ
// GENERATED/FROM-LST ek3.lst:379 N_GEN 0414 КОМАНДА 00 036 0147  СДА   64+39
// GENERATED/N2 L: +СОСТАВ/ЯЧНОМ=000070 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010007000360147
    emit_word(W_0173, f);
    // --- WORD 0174 @ 011656 ---
// GENERATED/FROM-LST ek3.lst:380 N_GEN 0415 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST ek3.lst:381 N_GEN 0416 КОМАНДА 07 30 0000 ПБ Э105Г-Э(М7)
// GENERATED/N2 L: +ДИСП70/П377=000546 +extra 10000
// GENERATED/N2 R: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011054637000442
    emit_word(W_0174, f);
    // === SECTION: ШО ===
    // --- WORD 0175 @ 011657 ---
// GENERATED/FROM-LST ek3.lst:382 N_GEN 0417 КОМАНДА 00 24 02003 ШО УИА 1027
// GENERATED/FROM-LST ek3.lst:383 N_GEN 0418 КОМАНДА 00 010 0000  СЧ    Ш1
// GENERATED/N2 R: +ДИСП70/Ш1=003004 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200300103004
    emit_word(W_0175, f);
    // --- WORD 0176 @ 011660 ---
// GENERATED/FROM-LST ek3.lst:384 N_GEN 0419 КОМАНДА 11 011 0102 И Е48-1(М11)
// GENERATED/FROM-LST ek3.lst:385 N_GEN 0420 КОМАНДА 01 26 00301 11701  ПО    СА
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4411010206600301
    emit_word(W_0176, f);
    // --- WORD 0177 @ 011661 ---
// GENERATED/FROM-LST ek3.lst:386 N_GEN 0421 КОМАНДА 00 012 0000  НТЖ   Ш1
// GENERATED/FROM-LST ek3.lst:387 N_GEN 0422 КОМАНДА 00 000 0000  ЗП    Ш1
// GENERATED/N2 L: +ДИСП70/Ш1=003004 +extra 20000
// GENERATED/N2 R: +ДИСП70/Ш1=003004 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012300400003004
    emit_word(W_0177, f);
    // === SECTION: СА1 ===
    // --- WORD 0178 @ 011662 ---
// GENERATED/FROM-LST ek3.lst:388 N_GEN 0423 КОМАНДА 11 23 0000 СА1 МОД
// ТУСП-1(М11)
// GENERATED/FROM-LST ek3.lst:389 N_GEN 0424 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4630222272400000
    emit_word(W_0178, f);
    // --- WORD 0179 @ 011663 ---
// GENERATED/FROM-LST ek3.lst:390 N_GEN 0425 КОМАНДА 16 010 0044  СЧ    36(М16)
// GENERATED/FROM-LST ek3.lst:391 N_GEN 0426 КОМАНДА 00 011 0000  И     Е41П1
// GENERATED/N2 R: +ДИСП70/Е41П1=003030 +extra 10000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7010004400113030
    emit_word(W_0179, f);
    // --- WORD 0180 @ 011664 ---
// GENERATED/FROM-LST ek3.lst:392 N_GEN 0427 КОМАНДА 16 000 0044  ЗП    36(М16)
// GENERATED/FROM-LST ek3.lst:393 N_GEN 0428 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7000004414100000
    emit_word(W_0180, f);
    // --- WORD 0181 @ 011665 ---
// GENERATED/FROM-LST ek3.lst:394 N_GEN 0429 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST ek3.lst:395 N_GEN 0430 КОМАНДА 03 010 0011  СЧ    9(М3)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7000000014100011
    emit_word(W_0181, f);
    // --- WORD 0182 @ 011666 ---
// GENERATED/FROM-LST ek3.lst:396 N_GEN 0431 КОМАНДА 00 036 0027  СДА   64-41
// GENERATED/FROM-LST ek3.lst:397 N_GEN 0432 КОМАНДА 16 015 0044  ИЛИ   36(М16)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036002770150044
    emit_word(W_0182, f);
    // --- WORD 0183 @ 011667 ---
// GENERATED/FROM-LST ek3.lst:398 N_GEN 0433 КОМАНДА 16 000 0044  ЗП    36(М16)
// GENERATED/FROM-LST ek3.lst:399 N_GEN 0434 КОМАНДА 11 010 0102 СЧ Е48-1(М11)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7000004444100102
    emit_word(W_0183, f);
    // --- WORD 0184 @ 011670 ---
// GENERATED/FROM-LST ek3.lst:401 N_GEN 0435 КОМАНДА 15 31 0000 ПВ ВШГП(М15)
// GENERATED/N2 R: +ВИСП/ВШГП=017762 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000067117762
    emit_word(W_0184, f);
    // --- WORD 0185 @ 011671 ---
// GENERATED/FROM-LST ek3.lst:402 N_GEN 0436 КОМАНДА 15 24 0000 УИА МЕЖ1(М15)
// GENERATED/FROM-LST ek3.lst:403 N_GEN 0437 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/N2 L: +ДИСП70/МЕЖ1=003567 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6640356700420015
    emit_word(W_0185, f);
    // --- WORD 0186 @ 011672 ---
// GENERATED/FROM-LST ek3.lst:406 N_GEN 0438 КОМАНДА 16 000 0003  ЗП    3(М16)
// GENERATED/FROM-LST ek3.lst:407 N_GEN 0439 КОМАНДА 16 010 0005  СЧ    5(М16)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7000000370100005
    emit_word(W_0186, f);
    // --- WORD 0187 @ 011673 ---
// GENERATED/FROM-LST ek3.lst:408 N_GEN 0440 КОМАНДА 00 011 0000  И     Е16П32
// GENERATED/FROM-LST ek3.lst:409 N_GEN 0441 КОМАНДА 00 015 0000  ИЛИ   П2007
// GENERATED/N2 L: +ДИСП70/Е16П32=000512 +extra 10000
// GENERATED/N2 R: +ДИСП70/П2007=000433 +extra 50000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051200150433
    emit_word(W_0187, f);
    // --- WORD 0188 @ 011674 ---
// GENERATED/FROM-LST ek3.lst:410 N_GEN 0442 КОМАНДА 16 000 0005  ЗП    5(М16)
// GENERATED/FROM-LST ek3.lst:411 N_GEN 0443 КОМАНДА 03 010 0011  СЧ    9(М3)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7000000514100011
    emit_word(W_0188, f);
    // --- WORD 0189 @ 011675 ---
// GENERATED/FROM-LST ek3.lst:412 N_GEN 0444 КОМАНДА 00 011 0144  И     Е15
// GENERATED/FROM-LST ek3.lst:413 N_GEN 0445 КОМАНДА 07 26  0000  ПО    ЧЛ-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/ЧЛ=011152 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011014436601152
    emit_word(W_0189, f);
    // --- WORD 0190 @ 011676 ---
// GENERATED/FROM-LST ek3.lst:414 N_GEN 0446 КОМАНДА 16 044 0003  УИИ   М3(М16)
// GENERATED/FROM-LST ek3.lst:415 N_GEN 0447 КОМАНДА 11 044 0002  УИИ   М2(М11)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7044000344440002
    emit_word(W_0190, f);
    // --- WORD 0191 @ 011677 ---
// GENERATED/FROM-LST ek3.lst:416 N_GEN 0448 КОМАНДА 07 22  0000  МОДА  ЧЛ-Э(М7)
// GENERATED/FROM-LST ek3.lst:417 N_GEN 0449 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/N2 L: +ЭКВВОД/ЧЛ=011152 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620115272400000
    emit_word(W_0191, f);
    // --- WORD 0192 @ 011700 ---
// GENERATED/FROM-LST ek3.lst:418 N_GEN 0450 КОМАНДА 07 30 0000 ПБ БРУК-Э(М7)
// GENERATED/N2 L: +ЭКВВОД/БРУК=010674 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700067402200000
    emit_word(W_0192, f);
    // === SECTION: СА ===
    // --- WORD 0193 @ 011701 ---
// GENERATED/FROM-LST ek3.lst:420 N_GEN 0451 КОМАНДА 00 010 0000 СА СЧ ШАРБОП
// СВС: СИГН
// GENERATED/FROM-LST ek3.lst:421 N_GEN 0452 КОМАНДА 11 011 0102 И Е48-1(М11)
// GENERATED/N2 L: +ДИСП70/ШАРБОП=003007 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010300744110102
    emit_word(W_0193, f);
    // --- WORD 0194 @ 011702 ---
// GENERATED/FROM-LST ek3.lst:422 N_GEN 0453 КОМАНДА 01 26 00304 11704 ПО СА8
// СВС: ОШКА-Э(М7)
// GENERATED/FROM-LST ek3.lst:423 N_GEN 0454 КОМАНДА 00 012 0000 НТЖ ШАРБОП ...
// GENERATED/N2 R: +ДИСП70/ШАРБОП=003007 +extra 20000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0660030400123007
    emit_word(W_0194, f);
    // --- WORD 0195 @ 011703 ---
// GENERATED/FROM-LST ek3.lst:424 N_GEN 0455 КОМАНДА 00 000 0000 ЗП ШАРБОП ...
// GENERATED/FROM-LST ek3.lst:425 N_GEN 0456 КОМАНДА 01 30 00262 11662 ПБ СА1
// GENERATED/N2 L: +ДИСП70/ШАРБОП=003007 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000300707000262
    emit_word(W_0195, f);
    // --- WORD 0196 @ 011704 ---
// GENERATED/FROM-LST ek3.lst:428 N_GEN 0459 КОМАНДА 00 010 0000  СЧ    Ш1М
// GENERATED/FROM-LST ek3.lst:429 N_GEN 0460 КОМАНДА 11 011 0102 И Е48-1(М11)
// GENERATED/N2 L: NO TAB for *ДИСП70
// COMMENT-SOURCE ek3.be:384 УИА 1027
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000044110102
    emit_word(W_0196, f);
    // --- WORD 0197 @ 011705 ---
// GENERATED/FROM-LST ek3.lst:430 N_GEN 0461 КОМАНДА 07 26 0000 ПО ОШКА-Э(М7)
// GENERATED/FROM-LST ek3.lst:431 N_GEN 0462 КОМАНДА 00 012 0000  НТЖ   Ш1М
// GENERATED/N2 L: +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: NO TAB for *ДИСП70
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660115100120000
    emit_word(W_0197, f);
    // --- WORD 0198 @ 011706 ---
// GENERATED/FROM-LST ek3.lst:432 N_GEN 0463 КОМАНДА 00 000 0000  ЗП    Ш1М
// GENERATED/FROM-LST ek3.lst:433 N_GEN 0464 КОМАНДА 01 30 00262 11662 ПБ СА1
// GENERATED/N2 L: NO TAB for *ДИСП70
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000000007000262
    emit_word(W_0198, f);
    // === SECTION: Э152 ===
    // --- WORD 0199 @ 011707 ---
// GENERATED/FROM-LST ek3.lst:435 N_GEN 0466 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ek3.lst:436 N_GEN 0467 КОМАНДА 03 010 0017  СЧ    15(М3)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000314100017
    emit_word(W_0199, f);
    // --- WORD 0200 @ 011710 ---
// GENERATED/FROM-LST ek3.lst:437 N_GEN 0468 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST ek3.lst:438 N_GEN 0469 КОМАНДА 00 005 0000  ВЧ    МИНЗ
// GENERATED/N2 R: +ДИСП70/МИНЗ=000162 +extra 50000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001100050162
    emit_word(W_0200, f);
    // --- WORD 0201 @ 011711 ---
// GENERATED/FROM-LST ek3.lst:439 N_GEN 0470 КОМАНДА 07 27 0000 ПЕ ОШКА-Э(М7)
// GENERATED/FROM-LST ek3.lst:440 N_GEN 0471 КОМАНДА 00 005 0000  ВЧ    МАКЗ
// GENERATED/N2 L: +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/МАКЗ=003273 +extra 50000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670115100053273
    emit_word(W_0201, f);
    // --- WORD 0202 @ 011712 ---
// GENERATED/FROM-LST ek3.lst:441 N_GEN 0472 КОМАНДА 07 26 0000 ПО ОШКА-Э(М7)
// GENERATED/FROM-LST ek3.lst:442 N_GEN 0473 КОМАНДА 02 010 0102 СЧ Е48-1(М2)
// GENERATED/N2 L: +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660115110100102
    emit_word(W_0202, f);
    // --- WORD 0203 @ 011713 ---
// GENERATED/FROM-LST ek3.lst:443 N_GEN 0474 КОМАНДА 00 012 0000  НТЖ   ЕЗАР
// GENERATED/FROM-LST ek3.lst:444 N_GEN 0475 КОМАНДА 01 27 00304 11704 ПЕ СА8
// GENERATED/N2 L: +ДИСП70/ЕЗАР=000142 +extra 20000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012014206700304
    emit_word(W_0203, f);
    // --- WORD 0204 @ 011714 ---
// GENERATED/FROM-LST ek3.lst:445 N_GEN 0476 КОМАНДА 00 010 0000  СЧ    ШАРКЗ
// GENERATED/FROM-LST ek3.lst:446 N_GEN 0477 КОМАНДА 11 011 0102 И Е48-1(М11)
// GENERATED/N2 L: +ДИСП70/ШАРКЗ=003006 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010300644110102
    emit_word(W_0204, f);
    // --- WORD 0205 @ 011715 ---
// GENERATED/FROM-LST ek3.lst:447 N_GEN 0478 КОМАНДА 01 26 00257 11657  ПО    ШО
// GENERATED/FROM-LST ek3.lst:448 N_GEN 0479 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0660025702402003
    emit_word(W_0205, f);
    // --- WORD 0206 @ 011716 ---
// GENERATED/FROM-LST ek3.lst:449 N_GEN 0480 КОМАНДА 00 012 0000  НТЖ   ШАРКЗ
// GENERATED/FROM-LST ek3.lst:450 N_GEN 0481 КОМАНДА 00 000 0000  ЗП    ШАРКЗ
// GENERATED/N2 L: +ДИСП70/ШАРКЗ=003006 +extra 20000
// GENERATED/N2 R: +ДИСП70/ШАРКЗ=003006 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012300600003006
    emit_word(W_0206, f);
    // --- WORD 0207 @ 011717 ---
// GENERATED/FROM-LST ek3.lst:451 N_GEN 0482 КОМАНДА 00 010 0000  СЧ    ШКИВ
// GENERATED/FROM-LST ek3.lst:452 N_GEN 0483 КОМАНДА 00 015 0155  ИЛИ   Е6
// GENERATED/N2 L: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010207700150155
    emit_word(W_0207, f);
    // --- WORD 0208 @ 011720 ---
// GENERATED/FROM-LST ek3.lst:453 N_GEN 0484 КОМАНДА 00 000 0000  ЗП    ШКИВ
// GENERATED/FROM-LST ek3.lst:454 N_GEN 0485 КОМАНДА 00 010 0000  СЧ    ШККЗ
// GENERATED/N2 L: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШККЗ=002340 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000207700102340
    emit_word(W_0208, f);
    // --- WORD 0209 @ 011721 ---
// GENERATED/FROM-LST ek3.lst:455 N_GEN 0486 КОМАНДА 11 015 0102 ИЛИ Е48-1(М11)
// GENERATED/FROM-LST ek3.lst:456 N_GEN 0487 КОМАНДА 00 000 0000  ЗП    ШККЗ
// GENERATED/N2 R: +ДИСП70/ШККЗ=002340 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4415010200002340
    emit_word(W_0209, f);
    // --- WORD 0210 @ 011722 ---
// GENERATED/FROM-LST ek3.lst:457 N_GEN 0488 КОМАНДА 07 30  0000  ПБ    ЧЛ-Э(М7)
// GENERATED/N2 L: +ЭКВВОД/ЧЛ=011152 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700115202200000
    emit_word(W_0210, f);
    // === SECTION: Э154 ===
    // --- WORD 0211 @ 011723 ---
// GENERATED/FROM-LST ek3.lst:459 N_GEN 0489 КОМАНДА 07 22 0000 Э154 МОДА
// ВЫХ-Э(М7)
// GENERATED/FROM-LST ek3.lst:460 N_GEN 0490 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/N2 L: +ЭКВВОД/ВЫХ=011244 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620124466400000
    emit_word(W_0211, f);
    // --- WORD 0212 @ 011724 ---
// GENERATED/FROM-LST ek3.lst:461 N_GEN 0491 КОМАНДА 03 010 0000 СЧ ТЕРЕЗА(М3)
// GENERATED/FROM-LST ek3.lst:465 N_GEN 0495 КОМАНДА 00 015 0000  ИЛИ   ШКОПТТ
// GENERATED/N2 L: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// GENERATED/N2 R: +МОТТ/ШКОПТТ=077030 +extra 50000
// COMMENT-SOURCE ek3.be:418 ЧЕД 0
// COMMENT-SOURCE ek3.be:419 НТЖ Е1
// COMMENT-SOURCE ek3.be:420 ПЕ Э105Г-Э(М7)
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1410007501157030
    emit_word(W_0212, f);
    // --- WORD 0213 @ 011725 ---
// GENERATED/FROM-LST ek3.lst:466 N_GEN 0496 КОМАНДА 00 012 0000  НТЖ   ШКОПТТ
// GENERATED/N2 L: +МОТТ/ШКОПТТ=077030 +extra 20000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0112703002200000
    emit_word(W_0213, f);
    // --- WORD 0214 @ 011726 ---
// GENERATED/FROM-LST ek3.lst:471 N_GEN 0498 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST ek3.lst:472 N_GEN 0499 КОМАНДА 15 31 0000 ПВ ЗАПВЫХ(М15)
// GENERATED/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001567115717
    emit_word(W_0214, f);
    // --- WORD 0215 @ 011727 ---
// GENERATED/FROM-LST ek3.lst:473 N_GEN 0500 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST ek3.lst:474 N_GEN 0501 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1410000000360150
    emit_word(W_0215, f);
    // --- WORD 0216 @ 011730 ---
// GENERATED/FROM-LST ek3.lst:475 N_GEN 0502 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST ek3.lst:476 N_GEN 0503 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051300400004
    emit_word(W_0216, f);
    // --- WORD 0217 @ 011731 ---
// GENERATED/FROM-LST ek3.lst:477 N_GEN 0504 КОМАНДА 01 26 00332 11732 ПО Э154А
// GENERATED/FROM-LST ek3.lst:478 N_GEN 0505 КОМАНДА 00 010 0000  СЧ    Е26Е25
// GENERATED/N2 R: +ДИСП70/Е26Е25=000511 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0660033200100511
    emit_word(W_0217, f);
    // === SECTION: Э154А ===
    // --- WORD 0218 @ 011732 ---
// GENERATED/FROM-LST ek3.lst:479 N_GEN 0506 КОМАНДА 07 013 0000 Э154А СЛЦ
// КУСБК-Э(М7)
// GENERATED/FROM-LST ek3.lst:480 N_GEN 0507 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/N2 L: +ЭКВВОД/КУСБК=011307 -ЭКВВОД/ЭКВВОД=010000 +extra 30000
// GENERATED/N2 R: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3413130700130606
    emit_word(W_0218, f);
    // --- WORD 0219 @ 011733 ---
// GENERATED/FROM-LST ek3.lst:481 N_GEN 0508 КОМАНДА 07 22 0000 МОДА ДБУФ-Э(М7)
// GENERATED/FROM-LST ek3.lst:482 N_GEN 0509 КОМАНДА 11 31 00000  ПВ    (М11)
// GENERATED/N2 L: +ЭКВВОД/ДБУФ=011247 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620124747100000
    emit_word(W_0219, f);
    // --- WORD 0220 @ 011734 ---
// GENERATED/FROM-LST ek3.lst:483 N_GEN 0510 КОМАНДА 01 22 00344 11744 МОДА
// Э154Б
// GENERATED/FROM-LST ek3.lst:484 N_GEN 0511 КОМАНДА 04 35 00000  ПИНО  (М4)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620034423500000
    emit_word(W_0220, f);
    // --- WORD 0221 @ 011735 ---
// GENERATED/FROM-LST ek3.lst:485 N_GEN 0512 КОМАНДА 16 24 77701  УИА   -63(М16)
// GENERATED/FROM-LST ek3.lst:486 N_GEN 0513 КОМАНДА 17 24 00700 УИА ’700’(М17)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7247770176400700
    emit_word(W_0221, f);
    // === SECTION: Э154В ===
    // --- WORD 0222 @ 011736 ---
// GENERATED/FROM-LST ek3.lst:487 N_GEN 0514 КОМАНДА 12 045 0017 Э154В СЛИ
// М17(М12)
// GENERATED/FROM-LST ek3.lst:488 N_GEN 0515 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5045001714100000
    emit_word(W_0222, f);
    // --- WORD 0223 @ 011737 ---
// GENERATED/FROM-LST ek3.lst:489 N_GEN 0516 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST ek3.lst:490 N_GEN 0517 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036011700400011
    emit_word(W_0223, f);
    // === SECTION: Д ===
    // --- WORD 0224 @ 011740 ---
// GENERATED/FROM-LST ek3.lst:491 N_GEN 0518 КОМАНДА 00 24 00000  Д      УИА   0
// GENERATED/FROM-LST ek3.lst:492 N_GEN 0519 КОМАНДА 11 010 0000  СЧ    (М11)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000044100000
    emit_word(W_0224, f);
    // --- WORD 0225 @ 011741 ---
// GENERATED/FROM-LST ek3.lst:493 N_GEN 0520 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ek3.lst:494 N_GEN 0521 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000374000000
    emit_word(W_0225, f);
    // --- WORD 0226 @ 011742 ---
// GENERATED/FROM-LST ek3.lst:496 N_GEN 0523 КОМАНДА 11 25 00001  СЛИА  1(М11)
// GENERATED/FROM-LST ek3.lst:497 N_GEN 0524 КОМАНДА 01 22 00340 11740  МОДА  Д
// COMMENT-SOURCE ek3.be:448 СЛИА -1(М16)
// PROVENANCE lst-code LST-PROVED  OBJECT 4650000106200340
    emit_word(W_0226, f);
    // --- WORD 0227 @ 011743 ---
// GENERATED/FROM-LST ek3.lst:498 N_GEN 0525 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST ek3.lst:499 N_GEN 0526 КОМАНДА 07 30 0000 ПБ ЗПЗОН-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/ЗПЗОН=011243 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7370000037001243
    emit_word(W_0227, f);
    // === SECTION: Э154Б ===
    // --- WORD 0228 @ 011744 ---
// GENERATED/FROM-LST ek3.lst:500 N_GEN 0527 КОМАНДА 03 010 0000 Э154Б СЧ (М3)
// GENERATED/FROM-LST ek3.lst:501 N_GEN 0528 КОМАНДА 00 037 0013  РЖА   11
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1410000000370013
    emit_word(W_0228, f);
    // --- WORD 0229 @ 011745 ---
// GENERATED/FROM-LST ek3.lst:502 N_GEN 0529 КОМАНДА 01 26 00370 11770 ПО УНШФ
// GENERATED/FROM-LST ek3.lst:503 N_GEN 0530 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0660037000400011
    emit_word(W_0229, f);
    // --- WORD 0230 @ 011746 ---
// GENERATED/FROM-LST ek3.lst:504 N_GEN 0531 КОМАНДА 00 24 00000  УИА   0
// GENERATED/FROM-LST ek3.lst:505 N_GEN 0532 КОМАНДА 11 010 0000  СЧ    (М11)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000044100000
    emit_word(W_0230, f);
    // --- WORD 0231 @ 011747 ---
// GENERATED/FROM-LST ek3.lst:506 N_GEN 0533 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ek3.lst:507 N_GEN 0534 КОМАНДА 01 000 0102 11502  ЗП    РБ
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000304000102
    emit_word(W_0231, f);
    // --- WORD 0232 @ 011750 ---
// GENERATED/FROM-LST ek3.lst:508 N_GEN 0535 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST ek3.lst:509 N_GEN 0536 КОМАНДА 00 011 0104  И     Е47
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1410000000110104
    emit_word(W_0232, f);
    // --- WORD 0233 @ 011751 ---
// GENERATED/FROM-LST ek3.lst:510 N_GEN 0537 КОМАНДА 16 24 77741 УИА -ЧШП(М16)
// GENERATED/FROM-LST ek3.lst:511 N_GEN 0538 КОМАНДА 01 26 00354 11754  ПО    МО
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7247774106600354
    emit_word(W_0233, f);
    // --- WORD 0234 @ 011752 ---
// GENERATED/FROM-LST ek3.lst:512 N_GEN 0539 КОМАНДА 01 010 0102 11502  СЧ    РБ
// GENERATED/FROM-LST ek3.lst:513 N_GEN 0540 КОМАНДА 12 000 1675  ЗП    ШОЧ(М12)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410010250001675
    emit_word(W_0234, f);
    // --- WORD 0235 @ 011753 ---
// GENERATED/FROM-LST ek3.lst:514 N_GEN 0541 КОМАНДА 07 30 0000 ПБ ЗПЗОН-Э(М7)
// GENERATED/N2 L: +ЭКВВОД/ЗПЗОН=011243 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700124302200000
    emit_word(W_0235, f);
    // === SECTION: МО ===
    // --- WORD 0236 @ 011754 ---
// GENERATED/FROM-LST ek3.lst:516 N_GEN 0542 КОМАНДА 12 22 00000 МО МОДА (М12)
// GENERATED/FROM-LST ek3.lst:517 N_GEN 0543 КОМАНДА 16 010 1645 СЧ
// ШПРИО+ЧШП(М16)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5220000070101645
    emit_word(W_0236, f);
    // === SECTION: ПЕП ===
    // --- WORD 0237 @ 011755 ---
// GENERATED/FROM-LST ek3.lst:518 N_GEN 0544 КОМАНДА 01 012 0102 11502 ПЕП НТЖ
// РБ
// GENERATED/FROM-LST ek3.lst:519 N_GEN 0545 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0412010200360114
    emit_word(W_0237, f);
    // --- WORD 0238 @ 011756 ---
// GENERATED/FROM-LST ek3.lst:520 N_GEN 0546 КОМАНДА 01 26 00366 11766 ПО РОБ
// GENERATED/FROM-LST ek3.lst:521 N_GEN 0547 КОМАНДА 01 22 00354 11754  МОДА  МО
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0660036606200354
    emit_word(W_0238, f);
    // --- WORD 0239 @ 011757 ---
// GENERATED/FROM-LST ek3.lst:522 N_GEN 0548 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST ek3.lst:523 N_GEN 0549 КОМАНДА 01 010 0102 11502  СЧ    РБ
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7370000004100102
    emit_word(W_0239, f);
    // --- WORD 0240 @ 011760 ---
// GENERATED/FROM-LST ek3.lst:524 N_GEN 0550 КОМАНДА 00 036 0106  СДА   64+6
// GENERATED/FROM-LST ek3.lst:525 N_GEN 0551 КОМАНДА 00 011 0000  И     П17
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036010600110436
    emit_word(W_0240, f);
    // --- WORD 0241 @ 011761 ---
// GENERATED/FROM-LST ek3.lst:526 N_GEN 0552 КОМАНДА 00 006 0157  ВЧОБ  Е4
// GENERATED/FROM-LST ek3.lst:527 N_GEN 0553 КОМАНДА 07 27 0000 ПЕ ЗПЗОН-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/ЗПЗОН=011243 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0006015736701243
    emit_word(W_0241, f);
    // --- WORD 0242 @ 011762 ---
// GENERATED/FROM-LST ek3.lst:528 N_GEN 0554 КОМАНДА 16 24 77741 УИА -ЧШП(М16)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7247774102200000
    emit_word(W_0242, f);
    // === SECTION: МШ ===
    // --- WORD 0243 @ 011763 ---
// GENERATED/FROM-LST ek3.lst:530 N_GEN 0555 КОМАНДА 12 22 00000 МШ МОДА (М12)
// GENERATED/FROM-LST ek3.lst:531 N_GEN 0556 КОМАНДА 16 010 1645 СЧ
// ШПРИО+ЧШП(М16)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5220000070101645
    emit_word(W_0243, f);
    // --- WORD 0244 @ 011764 ---
// GENERATED/FROM-LST ek3.lst:532 N_GEN 0557 КОМАНДА 01 26 00366 11766 ПО РОБ
// GENERATED/FROM-LST ek3.lst:533 N_GEN 0558 КОМАНДА 01 22 00363 11763  МОДА  МШ
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0660036606200363
    emit_word(W_0244, f);
    // --- WORD 0245 @ 011765 ---
// GENERATED/FROM-LST ek3.lst:536 N_GEN 0559 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST ek3.lst:537 N_GEN 0560 КОМАНДА 07 30 0000 ПБ ЗПЗОН-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/ЗПЗОН=011243 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7370000037001243
    emit_word(W_0245, f);
    // === SECTION: РОБ ===
    // --- WORD 0246 @ 011766 ---
// GENERATED/FROM-LST ek3.lst:538 N_GEN 0561 КОМАНДА 01 010 0102 11502 РОБ СЧ РБ
// GENERATED/FROM-LST ek3.lst:539 N_GEN 0562 КОМАНДА 12 22 00000  МОДА  (М12)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410010252200000
    emit_word(W_0246, f);
    // --- WORD 0247 @ 011767 ---
// GENERATED/FROM-LST ek3.lst:540 N_GEN 0563 КОМАНДА 16 000 1645 ЗП
// ШПРИО+ЧШП(М16)
// GENERATED/FROM-LST ek3.lst:541 N_GEN 0564 КОМАНДА 07 30 0000 ПБ ЗПЗОН-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/ЗПЗОН=011243 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7000164537001243
    emit_word(W_0247, f);
    // === SECTION: УНШФ ===
    // --- WORD 0248 @ 011770 ---
// GENERATED/FROM-LST ek3.lst:542 N_GEN 0565 КОМАНДА 03 010 0000 УНШФ СЧ (М3)
// GENERATED/FROM-LST ek3.lst:543 N_GEN 0566 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1410000000360117
    emit_word(W_0248, f);
    // --- WORD 0249 @ 011771 ---
// GENERATED/FROM-LST ek3.lst:544 N_GEN 0567 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST ek3.lst:545 N_GEN 0568 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051500400016
    emit_word(W_0249, f);
    // --- WORD 0250 @ 011772 ---
// GENERATED/FROM-LST ek3.lst:546 N_GEN 0569 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST ek3.lst:547 N_GEN 0570 КОМАНДА 12 22 00000  МОДА  (М12)
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000052200000
    emit_word(W_0250, f);
    // --- WORD 0251 @ 011773 ---
// GENERATED/FROM-LST ek3.lst:548 N_GEN 0571 КОМАНДА 16 000 1606 ЗП ШПРИО(М16)
// GENERATED/FROM-LST ek3.lst:549 N_GEN 0572 КОМАНДА 07 30 0000 ПБ ЗПЗОН-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/ЗПЗОН=011243 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek3.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7000160637001243
    emit_word(W_0251, f);
    fclose(f);
    return 0;
}
