// prik4_readable.c - editable C source for ПРИК4 (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/prik4.lst
// SHA256 LST : 1b807b89f4d4fdceef21cf4211a61f7a873333337ab48bc400bdfa11591c24ff
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/prik4.be
// SHA256 BE  : f9f43b841c12fb5c40b1a6be508040ff51d98289ed4c090dc0da1936ad527847
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/prik4.be.tab
// SHA256 TAB : 43886b1cacf5d2e2af431bdd5972c6dd79364109e4750630187a7f7d67665057
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/prik4.from_nano.bin
// SHA256 REF : 7b71f26727cbbbad31f82597ff9b1e224586d7d746e61b70c62b85068a40e570
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/prik4.etalon.bin
// SHA256 ETALON:
// 7b71f26727cbbbad31f82597ff9b1e224586d7d746e61b70c62b85068a40e570
// ЗОНА зонгп 430534 (0534, cache G0534-L1, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: real prik4.be lines are tagged
// COMMENT-SOURCE prik4.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=00352 (234 words, 1404 bytes), base 020000(8), src 'prik4'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: prik4.lst / prik4.be; owner/address from prik4.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/prik-port/prik4.readable.c.bin";
static const char *SYM_UKAZD = "УКАЗД"; // owner СОСТАВ; prik4.be ВНЕШ
static const char *SYM_PZ = "ПЗ"; // owner ДИСП70; prik4.be ВНЕШ
static const char *SYM_EPUSK = "ЕПУСК"; // owner СОСТАВ; prik4.be ВНЕШ
static const char *SYM_ENOMB = "ЕНОМБ"; // owner СОСТАВ; prik4.be ВНЕШ
static const char *SYM_P3777 = "П3777"; // owner ДИСП70; prik4.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; prik4.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; prik4.be ВНЕШ
static const char *SYM_E36P25 = "Е36П25"; // owner ДИСП70; prik4.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; prik4.be ВНЕШ
static const char *SYM_P5 = "П5"; // owner ДИСП70; prik4.be ВНЕШ
static const char *SYM_IPZZHT = "ИПЗЖТ"; // owner ДИСП70; prik4.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; prik4.be ВНЕШ
static const char *SYM_RYAPSZ = "РЯПСЗ"; // owner ДИСП70; prik4.be ВНЕШ
static const char *SYM_ZANYATA = "ЗАНЯТА"; // owner ДИСП70; prik4.be ВНЕШ
static const char *SYM_SHKSVN = "ШКСВН"; // owner ДИСП70; prik4.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; prik4.be ВНЕШ
static const char *SYM_ZHIZOS = "ЖИЗОС"; // owner ДИСП70; prik4.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; prik4.be ВНЕШ
static const char *SYM_SHIFRATS = "ШИФРАЦ"; // owner ДИСП70; prik4.be ВНЕШ
static const char *SYM_POTERI = "ПОТЕРИ"; // owner ДИСП70; prik4.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; prik4.be ВНЕШ
static const char *SYM_SHKPLAN = "ШКПЛАН"; // owner ДИСП70; prik4.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; prik4.be ВНЕШ
static const char *SYM_VREMYA = "ВРЕМЯ"; // owner ДИСП70; prik4.be ВНЕШ
static const char *SYM_MGRP = "МГРП"; // owner ДИСП70; prik4.be ВНЕШ
static const char *SYM_PREDEL = "ПРЕДЕЛ"; // owner ДИСП70; prik4.be ВНЕШ
static const char *SYM_SHKIV = "ШКИВ"; // owner ДИСП70; prik4.be ВНЕШ
static const char *SYM_T = "Т"; // owner ДИСП70; prik4.be ВНЕШ
static const char *SYM_KUSLSV = "КУСЛСВ"; // owner ДИСП70; prik4.be ВНЕШ
static const char *SYM_SHKKT = "ШККТ"; // owner ДИСП70; prik4.be ВНЕШ
static const char *SYM_P27 = "П27"; // owner ДИСП70; prik4.be ВНЕШ
static const char *SYM_SHRNOMB = "ШРНОМБ"; // owner ДИСП70; prik4.be ВНЕШ
static const char *SYM_USTPRP = "УСТПРП"; // owner ДИСП70; prik4.be ВНЕШ
static const char *SYM_TV67B = "ТВ67Б"; // owner ДИСП70; prik4.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; prik4.be ВНЕШ
static const char *SYM_VREMPR = "ВРЕМПР"; // owner ПРИКАЗ; prik4.be ВНЕШ
static const char *SYM_K3 = "К3"; // owner ПРИКАЗ; prik4.be ВНЕШ
static const char *SYM_RYA1 = "РЯ1"; // owner ПРИКАЗ; prik4.be ВНЕШ
static const char *SYM_RYA2 = "РЯ2"; // owner ПРИКАЗ; prik4.be ВНЕШ
static const char *SYM_VR1A = "ВР1А"; // owner ПРИКАЗ; prik4.be ВНЕШ
static const char *SYM_PNET = "ПНЕТ"; // owner ПРИКАЗ; prik4.be ВНЕШ
static const char *SYM_PR1A = "ПР1А"; // owner ПРИКАЗ; prik4.be ВНЕШ
static const char *SYM_PRIZN4 = "ПРИЗН4"; // owner ПРИКАЗ; prik4.be ВНЕШ
static const char *SYM_TDAY = "ТДАЙ"; // owner ПРИКАЗ; prik4.be ВНЕШ
static const char *SYM_EST = "ЕСТЬ"; // owner ПРИКАЗ; prik4.be ВНЕШ
static const char *SYM_TVR1 = "ТВР1"; // owner ПРИКАЗ; prik4.be ВНЕШ
static const char *SYM_POLE = "ПОЛЕ"; // owner ПРИКАЗ; prik4.be ВНЕШ
static const char *SYM_KONST2 = "КОНСТ2"; // owner ПРИКАЗ; prik4.be ВНЕШ
static const char *SYM_KONST1 = "КОНСТ1"; // owner ПРИКАЗ; prik4.be ВНЕШ
static const char *SYM_TVYP = "ТВЫП"; // owner ПРИКАЗ; prik4.be ВНЕШ
static const char *SYM_ZVRA = "ЗВРА"; // owner ПРИКАЗ; prik4.be ВНЕШ
static const char *SYM_ZVR2 = "ЗВР2"; // owner ПРИКАЗ; prik4.be ВНЕШ
static const char *SYM_KONVYD = "КОНВЫД"; // owner ПРИКАЗ; prik4.be ВНЕШ
static const char *SYM_KONTS4A = "КОНЦ4А"; // owner ПРИКАЗ; prik4.be ВНЕШ
static const char *SYM_NPRKAN = "NПРКАН"; // owner ПРИКАЗ; prik4.be ВНЕШ
static const char *SYM_POISK = "ПОИСК"; // owner ПРИКАЗ; prik4.be ВНЕШ
static const char *SYM_TR4 = "ТР4"; // owner ПРИКАЗ; prik4.be ВНЕШ
static const char *SYM_TR5 = "ТР5"; // owner ПРИКАЗ; prik4.be ВНЕШ
static const char *SYM_TR6 = "ТР6"; // owner ПРИКАЗ; prik4.be ВНЕШ
static const char *SYM_VYKH1K7 = "ВЫХ1К7"; // owner КОНФУС; prik4.be ВНЕШ
static const char *SYM_E1P25 = "Е1П25"; // owner КИТ; prik4.be ВНЕШ
static const char *SYM_P11 = "П11"; // owner ДИСКИ; prik4.be ВНЕШ
static const char *SYM_SHKOPTT = "ШКОПТТ"; // owner МОТТ; prik4.be ВНЕШ
static const char *SYM_NOMUS1 = "НОМУС1"; // owner МОТТ; prik4.be ВНЕШ
static const char *SYM_FLATER = "ФЛАТЕР"; // owner МОТТ; prik4.be ВНЕШ
static const char *TEXT_00 = "* _ ×^ О _ _";
// N_GEN 0092 prik4.lst:33 OBJECT 0620022413400000 [PROVED]
static const char *TEXT_01 = "* _ : О _ _";
// N_GEN 0100 prik4.lst:41 OBJECT 0620003713400000 [PROVED]
static const char *TEXT_02 = "* _ ’ О _ _";
// N_GEN 0108 prik4.lst:49 OBJECT 0620003313400000 [PROVED]
static const char *TEXT_03 = "О _ _ 9 _ _";
// N_GEN 0113 prik4.lst:54 OBJECT 1340000002200000 [PROVED]
static const char *TEXT_04 = "* _ U^ ␤^ 0^ _";
// N_GEN 0131 prik4.lst:73 OBJECT 0620031177100000 [PROVED]
static const char *TEXT_05 = "_ ↑^ ‾ ’ _ *";
// N_GEN 0137 prik4.lst:81 OBJECT 0011051506600031 [TESTED]
static const char *TEXT_06 = "+ 4 3 _ 0^ ↑^";
// N_GEN 0149 prik4.lst:93 OBJECT 0240200300100221 [TESTED]
static const char *TEXT_07 = "_ ∨^ ;^ _ А^ ;^";
// N_GEN 0151 prik4.lst:95 OBJECT 0015022600120226 [TESTED]
static const char *TEXT_08 = "_ 0^ ↑^ ≠ _ Э";
// N_GEN 0155 prik4.lst:99 OBJECT 0010022107000074 [TESTED]
static const char *TEXT_09 = "_ ∧^ 0^ _ 1 0^";
// N_GEN 0176 prik4.lst:120 OBJECT 0015060000000600 [TESTED]
static const char *TEXT_10 = "␤ 1 U^ 9 _ _";
// N_GEN 0178 prik4.lst:122 OBJECT 3700071102200000 [TESTED]
static const char *TEXT_11 = "’ _ Ь * _ U^";
// N_GEN 0190 prik4.lst:135 OBJECT 0660007306200311 [PROVED]
static const char *TEXT_12 = "9 _ _ ␤^ 0^ _";
// N_GEN 0193 prik4.lst:139 OBJECT 0220000077100000 [PROVED]
static const char *TEXT_13 = "_ 4^ А _ ⏨^ ‾";
// N_GEN 0198 prik4.lst:146 OBJECT 0010204000110115 [TESTED]
static const char *TEXT_14 = "( ∨ 2 9 _ _";
// N_GEN 0245 prik4.lst:194 OBJECT 0445000202200000 [PROVED]
static const char *TEXT_15 = "∨^ _ _ ≠ _ ‘";
// N_GEN 0275 prik4.lst:227 OBJECT 6400000007000032 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: prik4.lst КОМАНДА/N ГЕН; prik4.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 234 // ДЛИНА ПРОГ=00352
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000050_UKAZD = 40;
// 0000050(8) УКАЗД owner СОСТАВ; prik4.be ВНЕШ
static const int A_000100_PZ = 64; // 0000100(8) ПЗ owner ДИСП70; prik4.be ВНЕШ
static const int A_000121_EPUSK = 81;
// 0000121(8) ЕПУСК owner СОСТАВ; prik4.be ВНЕШ
static const int A_000131_ENOMB = 89;
// 0000131(8) ЕНОМБ owner СОСТАВ; prik4.be ВНЕШ
static const int A_000164_P3777 = 116;
// 0000164(8) П3777 owner ДИСП70; prik4.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; prik4.be ВНЕШ
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; prik4.be ВНЕШ
static const int A_000226_E36P25 = 150;
// 0000226(8) Е36П25 owner ДИСП70; prik4.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; prik4.be ВНЕШ
static const int A_000375_P5 = 253; // 0000375(8) П5 owner ДИСП70; prik4.be ВНЕШ
static const int A_000410_IPZZHT = 264;
// 0000410(8) ИПЗЖТ owner ДИСП70; prik4.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; prik4.be ВНЕШ
static const int A_000440_RYAPSZ = 288;
// 0000440(8) РЯПСЗ owner ДИСП70; prik4.be ВНЕШ
static const int A_000442_ZANYATA = 290;
// 0000442(8) ЗАНЯТА owner ДИСП70; prik4.be ВНЕШ
static const int A_000446_SHKSVN = 294;
// 0000446(8) ШКСВН owner ДИСП70; prik4.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; prik4.be ВНЕШ
static const int A_000533_ZHIZOS = 347;
// 0000533(8) ЖИЗОС owner ДИСП70; prik4.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; prik4.be ВНЕШ
static const int A_000600_SHIFRATS = 384;
// 0000600(8) ШИФРАЦ owner ДИСП70; prik4.be ВНЕШ
static const int A_000602_POTERI = 386;
// 0000602(8) ПОТЕРИ owner ДИСП70; prik4.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; prik4.be ВНЕШ
static const int A_000611_SHKPLAN = 393;
// 0000611(8) ШКПЛАН owner ДИСП70; prik4.be ВНЕШ
static const int A_001163_P7 = 627; // 0001163(8) П7 owner ДИСП70; prik4.be ВНЕШ
static const int A_001345_VREMYA = 741;
// 0001345(8) ВРЕМЯ owner ДИСП70; prik4.be ВНЕШ
static const int A_001455_MGRP = 813;
// 0001455(8) МГРП owner ДИСП70; prik4.be ВНЕШ
static const int A_002040_PREDEL = 1056;
// 0002040(8) ПРЕДЕЛ owner ДИСП70; prik4.be ВНЕШ
static const int A_002077_SHKIV = 1087;
// 0002077(8) ШКИВ owner ДИСП70; prik4.be ВНЕШ
static const int A_002341_T = 1249; // 0002341(8) Т owner ДИСП70; prik4.be ВНЕШ
static const int A_002646_KUSLSV = 1446;
// 0002646(8) КУСЛСВ owner ДИСП70; prik4.be ВНЕШ
static const int A_003315_SHKKT = 1741;
// 0003315(8) ШККТ owner ДИСП70; prik4.be ВНЕШ
static const int A_003324_P27 = 1748;
// 0003324(8) П27 owner ДИСП70; prik4.be ВНЕШ
static const int A_003455_SHRNOMB = 1837;
// 0003455(8) ШРНОМБ owner ДИСП70; prik4.be ВНЕШ
static const int A_004377_USTPRP = 2303;
// 0004377(8) УСТПРП owner ДИСП70; prik4.be ВНЕШ
static const int A_004411_TV67B = 2313;
// 0004411(8) ТВ67Б owner ДИСП70; prik4.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; prik4.be ВНЕШ
static const int A_010030_VREMPR = 4120;
// 0010030(8) ВРЕМПР owner ПРИКАЗ; prik4.be ВНЕШ
static const int A_010043_K3 = 4131;
// 0010043(8) К3 owner ПРИКАЗ; prik4.be ВНЕШ
static const int A_010046_RYA1 = 4134;
// 0010046(8) РЯ1 owner ПРИКАЗ; prik4.be ВНЕШ
static const int A_010047_RYA2 = 4135;
// 0010047(8) РЯ2 owner ПРИКАЗ; prik4.be ВНЕШ
static const int A_010263_VR1A = 4275;
// 0010263(8) ВР1А owner ПРИКАЗ; prik4.be ВНЕШ
static const int A_010434_PNET = 4380;
// 0010434(8) ПНЕТ owner ПРИКАЗ; prik4.be ВНЕШ
static const int A_010514_PR1A = 4428;
// 0010514(8) ПР1А owner ПРИКАЗ; prik4.be ВНЕШ
static const int A_010541_PRIZN4 = 4449;
// 0010541(8) ПРИЗН4 owner ПРИКАЗ; prik4.be ВНЕШ
static const int A_010561_TDAY = 4465;
// 0010561(8) ТДАЙ owner ПРИКАЗ; prik4.be ВНЕШ
static const int A_010563_EST = 4467;
// 0010563(8) ЕСТЬ owner ПРИКАЗ; prik4.be ВНЕШ
static const int A_010612_TVR1 = 4490;
// 0010612(8) ТВР1 owner ПРИКАЗ; prik4.be ВНЕШ
static const int A_010615_POLE = 4493;
// 0010615(8) ПОЛЕ owner ПРИКАЗ; prik4.be ВНЕШ
static const int A_010653_KONST2 = 4523;
// 0010653(8) КОНСТ2 owner ПРИКАЗ; prik4.be ВНЕШ
static const int A_010654_KONST1 = 4524;
// 0010654(8) КОНСТ1 owner ПРИКАЗ; prik4.be ВНЕШ
static const int A_010711_TVYP = 4553;
// 0010711(8) ТВЫП owner ПРИКАЗ; prik4.be ВНЕШ
static const int A_010714_ZVRA = 4556;
// 0010714(8) ЗВРА owner ПРИКАЗ; prik4.be ВНЕШ
static const int A_010715_ZVR2 = 4557;
// 0010715(8) ЗВР2 owner ПРИКАЗ; prik4.be ВНЕШ
static const int A_010717_KONVYD = 4559;
// 0010717(8) КОНВЫД owner ПРИКАЗ; prik4.be ВНЕШ
static const int A_010731_KONTS4A = 4569;
// 0010731(8) КОНЦ4А owner ПРИКАЗ; prik4.be ВНЕШ
static const int A_011145_NPRKAN = 4709;
// 0011145(8) NПРКАН owner ПРИКАЗ; prik4.be ВНЕШ
static const int A_011164_POISK = 4724;
// 0011164(8) ПОИСК owner ПРИКАЗ; prik4.be ВНЕШ
static const int A_011326_TR4 = 4822;
// 0011326(8) ТР4 owner ПРИКАЗ; prik4.be ВНЕШ
static const int A_011327_TR5 = 4823;
// 0011327(8) ТР5 owner ПРИКАЗ; prik4.be ВНЕШ
static const int A_011330_TR6 = 4824;
// 0011330(8) ТР6 owner ПРИКАЗ; prik4.be ВНЕШ
static const int A_071253_VYKH1K7 = 29355;
// 0071253(8) ВЫХ1К7 owner КОНФУС; prik4.be ВНЕШ
static const int A_072123_E1P25 = 29779;
// 0072123(8) Е1П25 owner КИТ; prik4.be ВНЕШ
static const int A_073445_P11 = 30501;
// 0073445(8) П11 owner ДИСКИ; prik4.be ВНЕШ
static const int A_077030_SHKOPTT = 32280;
// 0077030(8) ШКОПТТ owner МОТТ; prik4.be ВНЕШ
static const int A_077035_NOMUS1 = 32285;
// 0077035(8) НОМУС1 owner МОТТ; prik4.be ВНЕШ
static const int A_077177_FLATER = 32383;
// 0077177(8) ФЛАТЕР owner МОТТ; prik4.be ВНЕШ
static const long long W_0000 = 47278934524020;
// N_GEN 0087 prik4.lst:28 OBJECT 1257777406200164 [PROVED]
static const long long W_0001 = 50577537695737;
// N_GEN 0089 prik4.lst:30 OBJECT 1340000012577771 [PROVED]
static const long long W_0002 = 27490276737024;
// N_GEN 0092 prik4.lst:33 OBJECT 0620022413400000 [PROVED]
static const long long W_0003 = 47278984855711;
// N_GEN 0095 prik4.lst:36 OBJECT 1257777706200237 [PROVED]
static const long long W_0004 = 50577537695742;
// N_GEN 0097 prik4.lst:38 OBJECT 1340000012577776 [PROVED]
static const long long W_0005 = 27488313802752;
// N_GEN 0100 prik4.lst:41 OBJECT 0620003713400000 [PROVED]
static const long long W_0006 = 47278968078513;
// N_GEN 0103 prik4.lst:44 OBJECT 1257777606200261 [PROVED]
static const long long W_0007 = 50577537695735;
// N_GEN 0105 prik4.lst:46 OBJECT 1340000012577767 [PROVED]
static const long long W_0008 = 27488246693888;
// N_GEN 0108 prik4.lst:49 OBJECT 0620003313400000 [PROVED]
static const long long W_0009 = 47278984855741;
// N_GEN 0111 prik4.lst:52 OBJECT 1257777706200275 [PROVED]
static const long long W_0010 = 50577535467520;
// N_GEN 0113 prik4.lst:54 OBJECT 1340000002200000 [PROVED]
static const long long W_0011 = 123707256930328;
// N_GEN 0129 prik4.lst:71 OBJECT 3410132706600030 [TESTED] N2 L:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0012 = 27491179462656;
// N_GEN 0131 prik4.lst:73 OBJECT 0620031177100000 [PROVED]
static const long long W_0013 = 123707256275177;
// N_GEN 0133 prik4.lst:75 OBJECT 3410132704200351 [TESTED] N2 L:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0014 = 2063279849704;
// N_GEN 0135 prik4.lst:77 OBJECT 0036014504000350 [PROVED]
static const long long W_0015 = 624063873049;
// N_GEN 0137 prik4.lst:81 OBJECT 0011051506600031 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0016 = 18008313135129;
// N_GEN 0139 prik4.lst:83 OBJECT 0406034306700031 [PROVED]
static const long long W_0017 = 18145834295365;
// N_GEN 0141 prik4.lst:85 OBJECT 0410035000360105 [PROVED]
static const long long W_0018 = 29687234453732;
// N_GEN 0143 prik4.lst:87 OBJECT 0660003104060344 [PROVED]
static const long long W_0019 = 30236990275816;
// N_GEN 0145 prik4.lst:89 OBJECT 0670003104100350 [PROVED]
static const long long W_0020 = 2062256439528;
// N_GEN 0147 prik4.lst:91 OBJECT 0036005004000350 [PROVED]
static const long long W_0021 = 11012346511505;
// N_GEN 0149 prik4.lst:93 OBJECT 0240200300100221 [TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0022 = 895869821078;
// N_GEN 0151 prik4.lst:95 OBJECT 0015022600120226 [TESTED] N2 L:
// +ДИСП70/Е36П25=000226 +extra 50000
static const long long W_0023 = 18489431556241;
// N_GEN 0153 prik4.lst:97 OBJECT 0415035000000221 [TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0024 = 552190345276;
// N_GEN 0155 prik4.lst:99 OBJECT 0010022107000074 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0025 = 18145606631821;
// N_GEN 0159 prik4.lst:103 OBJECT 0410033234000615 [TESTED] N2 R:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0026 = 257292389581260;
// N_GEN 0161 prik4.lst:105 OBJECT 7240061537000714 [TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0027 = 554587689070;
// N_GEN 0172 prik4.lst:116 OBJECT 0010044000110156 [TESTED] N2 L:
// +ДИСП70/РЯПСЗ=000440 +extra 00000
static const long long W_0028 = 135247597437014;
// N_GEN 0174 prik4.lst:118 OBJECT 3660071100100126 [TESTED] N2 L:
// +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0029 = 899795648896;
// N_GEN 0176 prik4.lst:120 OBJECT 0015060000000600 [TESTED] N2 L:
// +ДИСП70/ШИФРАЦ=000600 +extra 50000
static const long long W_0030 = 136347109621760;
// N_GEN 0178 prik4.lst:122 OBJECT 3700071102200000 [TESTED] N2 L:
// +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0031 = 46180888249047;
// N_GEN 0188 prik4.lst:133 OBJECT 1240012334101327 [TESTED] N2 R:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0032 = 29687805444297;
// N_GEN 0190 prik4.lst:135 OBJECT 0660007306200311 [PROVED]
static const long long W_0033 = 9895621197824;
// N_GEN 0193 prik4.lst:139 OBJECT 0220000077100000 [PROVED]
static const long long W_0034 = 123707255283768;
// N_GEN 0194 prik4.lst:140 OBJECT 3410132700360070 [TESTED] N2 L:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0035 = 123145965699067;
// N_GEN 0196 prik4.lst:142 OBJECT 3400004742477773 [TESTED] N2 L:
// +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0036 = 567472590925;
// N_GEN 0198 prik4.lst:146 OBJECT 0010204000110115 [TESTED] N2 L:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0037 = 29687509189335;
// N_GEN 0200 prik4.lst:148 OBJECT 0660005134101327 [TESTED] N2 R:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0038 = 5035095949425;
// N_GEN 0202 prik4.lst:150 OBJECT 0111212306600161 [TESTED] N2 L:
// +КИТ/Е1П25=072123 +extra 10000
static const long long W_0039 = 123707255283741;
// N_GEN 0204 prik4.lst:152 OBJECT 3410132700360035 [TESTED] N2 L:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0040 = 124314044071975;
// N_GEN 0206 prik4.lst:154 OBJECT 3421003634000047 [TESTED] N2 R:
// +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0041 = 2062792298782;
// N_GEN 0208 prik4.lst:156 OBJECT 0036011000110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0042 = 257292012644133;
// N_GEN 0210 prik4.lst:158 OBJECT 7240056701063445 [TESTED] N2 R:
// +ДИСКИ/П11=073445 +extra 60000
static const long long W_0043 = 135797410922535;
// N_GEN 0212 prik4.lst:160 OBJECT 3670071434100047 [TESTED] N2 L:
// +ПРИКАЗ/ЗВРА=010714 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0044 = 2062859407646;
// N_GEN 0214 prik4.lst:162 OBJECT 0036011400110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0045 = 416569590220;
// N_GEN 0216 prik4.lst:164 OBJECT 0006037536700714 [TESTED] N2 L:
// +ДИСП70/П5=000375 +extra 60000
static const long long W_0046 = 123695712559184;
// N_GEN 0218 prik4.lst:166 OBJECT 3410004700360120 [TESTED] N2 L:
// +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0047 = 623273862949;
// N_GEN 0220 prik4.lst:168 OBJECT 0011043601063445 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0048 = 135797410922535;
// N_GEN 0222 prik4.lst:170 OBJECT 3670071434100047 [TESTED] N2 L:
// +ПРИКАЗ/ЗВРА=010714 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0049 = 18008285872588;
// N_GEN 0224 prik4.lst:172 OBJECT 0406034136700714 [TESTED] N2 R:
// +ПРИКАЗ/ЗВРА=010714 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0050 = 123695712473374;
// N_GEN 0226 prik4.lst:174 OBJECT 3410004700110436 [TESTED] N2 L:
// +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0051 = 2199265509415;
// N_GEN 0228 prik4.lst:176 OBJECT 0040001634100047 [TESTED] N2 R:
// +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0052 = 2062732492839;
// N_GEN 0230 prik4.lst:178 OBJECT 0036010434000047 [TESTED] N2 R:
// +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0053 = 123695697297465;
// N_GEN 0232 prik4.lst:180 OBJECT 3410004606200071 [TESTED] N2 L:
// +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0054 = 261683775340568;
// N_GEN 0234 prik4.lst:182 OBJECT 7340000036200030 [TESTED] N2 R:
// +ПРИКАЗ/ВРЕМПР=010030 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0055 = 141493493825574;
// N_GEN 0236 prik4.lst:184 OBJECT 4013000534000046 [TESTED] N2 R:
// +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0056 = 258385217585205;
// N_GEN 0238 prik4.lst:186 OBJECT 7257777707000065 [PROVED]
static const long long W_0057 = 27488638959616;
// N_GEN 0240 prik4.lst:188 OBJECT 0620006243700000 [PROVED]
static const long long W_0058 = 12432506880;
// N_GEN 0242 prik4.lst:190 OBJECT 0000134502200000 [TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0059 = 20134840827904;
// N_GEN 0245 prik4.lst:194 OBJECT 0445000202200000 [PROVED]
static const long long W_0060 = 10995181945232;
// N_GEN 0249 prik4.lst:199 OBJECT 0240000372400620 [TESTED] N2 R:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00003 +extra 00000
static const long long W_0061 = 18145573077392;
// N_GEN 0251 prik4.lst:201 OBJECT 0410033034000620 [TESTED] N2 R:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00003 +extra 00000
static const long long W_0062 = 239693534888749;
// N_GEN 0253 prik4.lst:203 OBJECT 6640000000101455 [TESTED] N2 R:
// +ДИСП70/МГРП=001455 +extra 00000
static const long long W_0063 = 2063010402931;
// N_GEN 0255 prik4.lst:205 OBJECT 0036012500111163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0064 = 30237691379713;
// N_GEN 0257 prik4.lst:207 OBJECT 0670010266500001 [PROVED]
static const long long W_0065 = 18145623409038;
// N_GEN 0259 prik4.lst:211 OBJECT 0410033334000616 [TESTED] N2 R:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00001 +extra 00000
static const long long W_0066 = 552188633176;
// N_GEN 0261 prik4.lst:213 OBJECT 0010022100360130 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0067 = 620423249994;
// N_GEN 0263 prik4.lst:215 OBJECT 0011016406700112 [TESTED] N2 L:
// +ДИСП70/П3777=000164 +extra 10000
static const long long W_0068 = 240243308527831;
// N_GEN 0265 prik4.lst:217 OBJECT 6650000104100327 [PROVED]
static const long long W_0069 = 133047581147136;
// N_GEN 0267 prik4.lst:219 OBJECT 3620061564000000 [TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0070 = 123701256257933;
// N_GEN 0269 prik4.lst:221 OBJECT 3410056134000615 [TESTED] N2 L:
// +ПРИКАЗ/ТДАЙ=010561 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0071 = 133047581179904;
// N_GEN 0271 prik4.lst:223 OBJECT 3620061564100000 [TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0072 = 899367371149;
// N_GEN 0273 prik4.lst:225 OBJECT 0015054636200615 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 50000
static const long long W_0073 = 228698420412442;
// N_GEN 0275 prik4.lst:227 OBJECT 6400000007000032 [PROVED]
static const long long W_0074 = 27488979681280;
// N_GEN 0277 prik4.lst:229 OBJECT 0620010667500000 [PROVED]
static const long long W_0075 = 2062038405342;
// N_GEN 0279 prik4.lst:231 OBJECT 0036003304210336 [PROVED]
static const long long W_0076 = 124039250051473;
// N_GEN 0281 prik4.lst:233 OBJECT 3415004334000621 [TESTED] N2 L:
// +ПРИКАЗ/К3=010043 -ПРИКАЗ/ПРИКАЗ=010000 +extra 50000
static const long long W_0077 = 552188633172;
// N_GEN 0283 prik4.lst:235 OBJECT 0010022100360124 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0078 = 623273697336;
// N_GEN 0285 prik4.lst:237 OBJECT 0011043600360070 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0079 = 18489422119314;
// N_GEN 0287 prik4.lst:239 OBJECT 0415034734000622 [TESTED] N2 R:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00005 +extra 00000
static const long long W_0080 = 123707271980756;
// N_GEN 0289 prik4.lst:241 OBJECT 3410133000123324 [TESTED] N2 L:
// +ПРИКАЗ/ТР6=011330 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0081 = 135247647769317;
// N_GEN 0291 prik4.lst:243 OBJECT 3660071400101345 [TESTED] N2 L:
// +ПРИКАЗ/ЗВРА=010714 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0082 = 136342445555712;
// N_GEN 0293 prik4.lst:245 OBJECT 3700026302200000 [TESTED] N2 L:
// +ПРИКАЗ/ВР1А=010263 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0083 = 11012346777215;
// N_GEN 0297 prik4.lst:250 OBJECT 0240200301107177 [TESTED] N2 R:
// +МОТТ/ФЛАТЕР=077177 +extra 00000
static const long long W_0084 = 894477536895;
// N_GEN 0299 prik4.lst:252 OBJECT 0015010301007177 [TESTED] N2 R:
// +МОТТ/ФЛАТЕР=077177 +extra 00000
static const long long W_0085 = 567992701009;
// N_GEN 0301 prik4.lst:254 OBJECT 0010207700150121 [TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0086 = 18237489155;
// N_GEN 0303 prik4.lst:256 OBJECT 0000207702400003 [TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0087 = 27489384136704;
// N_GEN 0308 prik4.lst:260 OBJECT 0620013676400000 [PROVED]
static const long long W_0088 = 18145589854611;
// N_GEN 0310 prik4.lst:262 OBJECT 0410033134000623 [TESTED] N2 R:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00006 +extra 00000
static const long long W_0089 = 123701675688340;
// N_GEN 0312 prik4.lst:264 OBJECT 3410061234000624 [TESTED] N2 L:
// +ПРИКАЗ/ТВР1=010612 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0090 = 123701692465557;
// N_GEN 0314 prik4.lst:266 OBJECT 3410061334000625 [TESTED] N2 L:
// +ПРИКАЗ/ТВР1=010612 +literal 00001 +extra 00000
static const long long W_0091 = 123701802619166;
// N_GEN 0316 prik4.lst:268 OBJECT 3410062200150436 [TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00005 +extra 00000
static const long long W_0092 = 689047601554;
// N_GEN 0318 prik4.lst:270 OBJECT 0012015634000622 [TESTED] N2 R:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00005 +extra 00000
static const long long W_0093 = 277076930789376;
// N_GEN 0320 prik4.lst:272 OBJECT 7700000002200000 [PROVED]
static const long long W_0094 = 257292439716301;
// N_GEN 0321 prik4.lst:276 OBJECT 7240062036200715 [TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00003 +extra 00000
static const long long W_0095 = 9895621197824;
// N_GEN 0323 prik4.lst:279 OBJECT 0220000077100000 [PROVED]
static const long long W_0096 = 11012346512416;
// N_GEN 0324 prik4.lst:280 OBJECT 0240200300102040 [TESTED] N2 R:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0097 = 619634688099;
// N_GEN 0326 prik4.lst:282 OBJECT 0011010506600143 [PROVED]
static const long long W_0098 = 551481542911;
// N_GEN 0328 prik4.lst:284 OBJECT 0010014667104377 [TESTED] N2 R:
// +ДИСП70/УСТПРП=004377 +extra 00000
static const long long W_0099 = 580575612995;
// N_GEN 0334 prik4.lst:290 OBJECT 0010345500150103 [TESTED] N2 L:
// +ДИСП70/ШРНОМБ=003455 +extra 00000
static const long long W_0100 = 30819779647;
// N_GEN 0336 prik4.lst:292 OBJECT 0000345500102077 [TESTED] N2 L:
// +ДИСП70/ШРНОМБ=003455 +extra 00000
static const long long W_0101 = 894846370879;
// N_GEN 0338 prik4.lst:294 OBJECT 0015013100002077 [TESTED] N2 L:
// +СОСТАВ/ЕНОМБ=000131 +extra 50000
static const long long W_0102 = 554621243500;
// N_GEN 0340 prik4.lst:296 OBJECT 0010044200110154 [TESTED] N2 L:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0103 = 135795256100262;
// N_GEN 0342 prik4.lst:298 OBJECT 3670051400102646 [TESTED] N2 L:
// +ПРИКАЗ/ПР1А=010514 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0104 = 29688625934726;
// N_GEN 0345 prik4.lst:301 OBJECT 0660015400130606 [TESTED] N2 R:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0105 = 9895620151934;
// N_GEN 0347 prik4.lst:304 OBJECT 0220000073105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0106 = 549755815334;
// N_GEN 0348 prik4.lst:305 OBJECT 0010000000002646 [TESTED] N2 R:
// +ДИСП70/КУСЛСВ=002646 +extra 00000
static const long long W_0107 = 138546049707;
// N_GEN 0350 prik4.lst:307 OBJECT 0002010177171253 [TESTED] N2 R:
// +КОНФУС/ВЫХ1К7=071253 +extra 00000
static const long long W_0108 = 18145683231014;
// N_GEN 0356 prik4.lst:313 OBJECT 0410033700150446 [TESTED] N2 R:
// +ДИСП70/ШКСВН=000446 +extra 50000
static const long long W_0109 = 4933091328;
// N_GEN 0358 prik4.lst:315 OBJECT 0000044602200000 [TESTED] N2 L:
// +ДИСП70/ШКСВН=000446 +extra 00000
static const long long W_0110 = 551567806754;
// N_GEN 0360 prik4.lst:318 OBJECT 0010015400150442 [TESTED] N2 R:
// +ДИСП70/ЗАНЯТА=000442 +extra 50000
static const long long W_0111 = 4866048003;
// N_GEN 0362 prik4.lst:320 OBJECT 0000044202400003 [TESTED] N2 L:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0112 = 136345012469760;
// N_GEN 0367 prik4.lst:325 OBJECT 3700051402200000 [TESTED] N2 L:
// +ПРИКАЗ/ПР1А=010514 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0113 = 1894214832231;
// N_GEN 0368 prik4.lst:327 OBJECT 0033441000110147 [PROVED]
static const long long W_0114 = 29688709888097;
// N_GEN 0370 prik4.lst:329 OBJECT 0660016100334141 [PROVED]
static const long long W_0115 = 2062257225768;
// N_GEN 0372 prik4.lst:331 OBJECT 0036005007000050 [PROVED]
static const long long W_0116 = 563396776162;
// N_GEN 0381 prik4.lst:342 OBJECT 0010145504110342 [TESTED] N2 L:
// +ДИСП70/МГРП=001455 +extra 00000
static const long long W_0117 = 2062743032037;
// N_GEN 0383 prik4.lst:344 OBJECT 0036010504150345 [PROVED]
static const long long W_0118 = 123151962898435;
// N_GEN 0385 prik4.lst:346 OBJECT 3400061500100003 [TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0119 = 620389662842;
// N_GEN 0387 prik4.lst:348 OBJECT 0011016206600172 [PROVED]
static const long long W_0120 = 27490205171712;
// N_GEN 0400 prik4.lst:361 OBJECT 0620021772400000 [PROVED]
static const long long W_0121 = 2336697257921;
// N_GEN 0402 prik4.lst:363 OBJECT 0042001600507701 [PROVED]
static const long long W_0122 = 554738692482;
// N_GEN 0404 prik4.lst:365 OBJECT 0010045100130602 [TESTED] N2 L:
// +ДИСП70/ИПЗЖТ=000410 +literal 00041 +extra 00000
static const long long W_0123 = 2062641389656;
// N_GEN 0406 prik4.lst:367 OBJECT 0036007700360130 [PROVED]
static const long long W_0124 = 133043912998912;
// N_GEN 0408 prik4.lst:369 OBJECT 3620026313100000 [TESTED] N2 L:
// +ПРИКАЗ/ВР1А=010263 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0125 = 123701675688334;
// N_GEN 0410 prik4.lst:371 OBJECT 3410061234000616 [TESTED] N2 L:
// +ПРИКАЗ/ТВР1=010612 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0126 = 552188547699;
// N_GEN 0412 prik4.lst:373 OBJECT 0010022100111163 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0127 = 2062524928230;
// N_GEN 0414 prik4.lst:375 OBJECT 0036007004150346 [PROVED]
static const long long W_0128 = 123151998058556;
// N_GEN 0416 prik4.lst:377 OBJECT 3400061706200074 [TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00002 +extra 00000
static const long long W_0129 = 9895607566336;
// N_GEN 0418 prik4.lst:380 OBJECT 0220000013100000 [PROVED]
static const long long W_0130 = 27489283637248;
// N_GEN 0419 prik4.lst:381 OBJECT 0620013077100000 [PROVED]
static const long long W_0131 = 554554220568;
// N_GEN 0421 prik4.lst:383 OBJECT 0010043600360030 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 00000
static const long long W_0132 = 124045373735312;
// N_GEN 0423 prik4.lst:385 OBJECT 3415062034000620 [TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00003 +extra 50000
static const long long W_0133 = 123701860274603;
// N_GEN 0425 prik4.lst:387 OBJECT 3410062534110653 [TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00010 +extra 00000
static const long long W_0134 = 124045843497365;
// N_GEN 0427 prik4.lst:389 OBJECT 3415065434000625 [TESTED] N2 L:
// +ПРИКАЗ/КОНСТ1=010654 -ПРИКАЗ/ПРИКАЗ=010000 +extra 50000
static const long long W_0135 = 549763154314;
// N_GEN 0429 prik4.lst:391 OBJECT 0010000034000612 [TESTED] N2 R:
// +ПРИКАЗ/ТВР1=010612 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0136 = 551675756897;
// N_GEN 0431 prik4.lst:393 OBJECT 0010016234000541 [TESTED] N2 R:
// +ПРИКАЗ/ПРИЗН4=010541 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0137 = 555577554145;
// N_GEN 0433 prik4.lst:395 OBJECT 0010053300132341 [TESTED] N2 L:
// +ДИСП70/ЖИЗОС=000533 +extra 00000
static const long long W_0138 = 133043912998912;
// N_GEN 0435 prik4.lst:397 OBJECT 3620026313100000 [TESTED] N2 L:
// +ПРИКАЗ/ВР1А=010263 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0139 = 123152113893376;
// N_GEN 0437 prik4.lst:399 OBJECT 3400062600100000 [TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00011 +extra 00000
static const long long W_0140 = 123151232041355;
// N_GEN 0439 prik4.lst:401 OBJECT 3400054134100613 [TESTED] N2 L:
// +ПРИКАЗ/ПРИЗН4=010541 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0141 = 123152135487885;
// N_GEN 0441 prik4.lst:403 OBJECT 3400062722400615 [TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00012 +extra 00000
static const long long W_0142 = 136347378057216;
// N_GEN 0443 prik4.lst:407 OBJECT 3700073102200000 [TESTED] N2 L:
// +ПРИКАЗ/КОНЦ4А=010731 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0143 = 61745325412100;
// N_GEN 0448 prik4.lst:413 OBJECT 1602406414007404 [PROVED]
static const long long W_0144 = 1138317328423;
// N_GEN 0449 prik4.lst:414 OBJECT 0020441100000047 [PROVED]
static const long long W_0145 = 9935553629967;
// N_GEN 0451 prik4.lst:416 OBJECT 0220451511207417 [PROVED]
static const long long W_0146 = 40863093564726;
// N_GEN 0452 prik4.lst:417 OBJECT 1122505613222466 [PROVED]
static const long long W_0147 = 84662395338752;
// N_GEN 0453 prik4.lst:418 OBJECT 2320000000000000 [PROVED]
static const long long W_0148 = 133051207942144;
// N_GEN 0464 prik4.lst:429 OBJECT 3620114577100000 [TESTED] N2 L:
// +ПРИКАЗ/NПРКАН=011145 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0149 = 578970226754;
// N_GEN 0466 prik4.lst:431 OBJECT 0010331524110102 [TESTED] N2 L:
// +ДИСП70/ШККТ=003315 +extra 00000
static const long long W_0150 = 30239182848040;
// N_GEN 0468 prik4.lst:433 OBJECT 0670023360100050 [TESTED] N2 R:
// +СОСТАВ/УКАЗД=000050 +extra 00000
static const long long W_0151 = 619735384219;
// N_GEN 0470 prik4.lst:435 OBJECT 0011011306700233 [PROVED]
static const long long W_0152 = 99506876194821;
// N_GEN 0472 prik4.lst:437 OBJECT 2650010000420005 [TESTED] N2 L:
// +ДИСП70/ПЗ=000100 +extra 00000
static const long long W_0153 = 123145721954304;
// N_GEN 0476 prik4.lst:441 OBJECT 3400003100640000 [PROVED]
static const long long W_0154 = 136347109621760;
// N_GEN 0479 prik4.lst:444 OBJECT 3700071102200000 [TESTED] N2 L:
// +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0155 = 257288346272207;
// N_GEN 0480 prik4.lst:446 OBJECT 7240023437000717 [TESTED] N2 R:
// +ПРИКАЗ/КОНВЫД=010717 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0156 = 147004334135;
// N_GEN 0483 prik4.lst:449 OBJECT 0002107211020067 [PROVED]
static const long long W_0157 = 35249453018928;
// N_GEN prik4.lst:0 OBJECT 1000744710027460 [PROVED]
static const long long W_0158 = 40927367077905;
// N_GEN prik4.lst:0 OBJECT 1123444513220021 [PROVED]
static const long long W_0159 = 123707238420547;
// N_GEN 0491 prik4.lst:459 OBJECT 3410132600110103 [TESTED] N2 L:
// +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0160 = 29689556009687;
// N_GEN 0493 prik4.lst:461 OBJECT 0660024334101327 [TESTED] N2 R:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0161 = 29689751601357;
// N_GEN 0496 prik4.lst:464 OBJECT 0660025706200315 [PROVED]
static const long long W_0162 = 9895615954944;
// N_GEN 0498 prik4.lst:467 OBJECT 0220000053100000 [PROVED]
static const long long W_0163 = 123707257946102;
// N_GEN 0500 prik4.lst:471 OBJECT 3410132712477766 [TESTED] N2 L:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0164 = 621025550376;
// N_GEN 0502 prik4.lst:473 OBJECT 0011023000360050 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0165 = 624919511214;
// N_GEN 0504 prik4.lst:475 OBJECT 0011060006600256 [TESTED] N2 L:
// +ДИСП70/ШИФРАЦ=000600 +extra 10000
static const long long W_0166 = 17596078948352;
// N_GEN 0506 prik4.lst:477 OBJECT 0400035002200000 [PROVED]
static const long long W_0167 = 11012347560168;
// N_GEN 0507 prik4.lst:479 OBJECT 0240200304100350 [PROVED]
static const long long W_0168 = 35804359098540;
// N_GEN 0509 prik4.lst:481 OBJECT 1011013206600254 [PROVED]
static const long long W_0169 = 693637218688;
// N_GEN 0511 prik4.lst:483 OBJECT 0012060000000600 [TESTED] N2 L:
// +ДИСП70/ШИФРАЦ=000600 +extra 20000
static const long long W_0170 = 35735419801993;
// N_GEN 0513 prik4.lst:485 OBJECT 1010011500150611 [TESTED] N2 R:
// +ДИСП70/ШКПЛАН=000611 +extra 50000
static const long long W_0171 = 6594035712;
// N_GEN 0515 prik4.lst:487 OBJECT 0000061102200000 [TESTED] N2 L:
// +ДИСП70/ШКПЛАН=000611 +extra 00000
static const long long W_0172 = 10995168247975;
// N_GEN 0516 prik4.lst:489 OBJECT 0240000306200247 [PROVED]
static const long long W_0173 = 52226810446281;
// N_GEN 0518 prik4.lst:491 OBJECT 1370000037000711 [TESTED] N2 R:
// +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0174 = 257289420014031;
// N_GEN 0520 prik4.lst:493 OBJECT 7240033437000717 [TESTED] N2 R:
// +ПРИКАЗ/КОНВЫД=010717 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0175 = 551809974999;
// N_GEN 0523 prik4.lst:496 OBJECT 0010017234001327 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 00000
static const long long W_0176 = 30789060853760;
// N_GEN 0525 prik4.lst:498 OBJECT 0700024302200000 [PROVED]
static const long long W_0177 = 123707238420547;
// N_GEN 0534 prik4.lst:508 OBJECT 3410132600110103 [TESTED] N2 L:
// +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0178 = 29689835487437;
// N_GEN 0536 prik4.lst:510 OBJECT 0660026406200315 [PROVED]
static const long long W_0179 = 9895615954944;
// N_GEN 0539 prik4.lst:514 OBJECT 0220000053100000 [PROVED]
static const long long W_0180 = 123707255197848;
// N_GEN 0541 prik4.lst:516 OBJECT 3410132700110230 [TESTED] N2 L:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0181 = 135244695023616;
// N_GEN 0543 prik4.lst:518 OBJECT 3660043400230000 [TESTED] N2 L:
// +ПРИКАЗ/ПНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0182 = 2199258792963;
// N_GEN 0545 prik4.lst:520 OBJECT 0040001602402003 [PROVED]
static const long long W_0183 = 556212981802;
// N_GEN 0547 prik4.lst:522 OBJECT 0010060070110052 [TESTED] N2 L:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0184 = 29689949225014;
// N_GEN 0549 prik4.lst:524 OBJECT 0660027270100066 [PROVED]
static const long long W_0185 = 899795648896;
// N_GEN 0551 prik4.lst:526 OBJECT 0015060000000600 [TESTED] N2 L:
// +ДИСП70/ШИФРАЦ=000600 +extra 50000
static const long long W_0186 = 10995181945203;
// N_GEN 0553 prik4.lst:528 OBJECT 0240000372400563 [TESTED] N2 R:
// +ПРИКАЗ/ЕСТЬ=010563 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0187 = 133048657805312;
// N_GEN 0555 prik4.lst:530 OBJECT 3620071577100000 [TESTED] N2 L:
// +ПРИКАЗ/ЗВР2=010715 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0188 = 30789060853760;
// N_GEN 0557 prik4.lst:532 OBJECT 0700024302200000 [PROVED]
static const long long W_0189 = 123707238420547;
// N_GEN 0567 prik4.lst:545 OBJECT 3410132600110103 [TESTED] N2 L:
// +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0190 = 29690059326167;
// N_GEN 0569 prik4.lst:547 OBJECT 0660030134101327 [TESTED] N2 R:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0191 = 29690154254541;
// N_GEN 0572 prik4.lst:550 OBJECT 0660030706200315 [PROVED]
static const long long W_0192 = 9895615954944;
// N_GEN 0574 prik4.lst:553 OBJECT 0220000053100000 [PROVED]
static const long long W_0193 = 123707255197818;
// N_GEN 0576 prik4.lst:555 OBJECT 3410132700110172 [TESTED] N2 L:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0194 = 2062255427968;
// N_GEN 0581 prik4.lst:560 OBJECT 0036005000110600 [TESTED] N2 R:
// +ДИСП70/ШИФРАЦ=000600 +extra 10000
static const long long W_0195 = 899946643849;
// N_GEN 0583 prik4.lst:562 OBJECT 0015061100000611 [TESTED] N2 L:
// +ДИСП70/ШКПЛАН=000611 +extra 50000
static const long long W_0196 = 123707255197818;
// N_GEN 0585 prik4.lst:564 OBJECT 3410132700110172 [TESTED] N2 L:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0197 = 907007527177;
// N_GEN 0590 prik4.lst:569 OBJECT 0015145567104411 [TESTED] N2 L:
// +ДИСП70/МГРП=001455 +extra 50000
static const long long W_0198 = 136347109621760;
// N_GEN 0592 prik4.lst:571 OBJECT 3700071102200000 [TESTED] N2 L:
// +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0199 = 551809974999;
// N_GEN 0594 prik4.lst:574 OBJECT 0010017234001327 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 00000
static const long long W_0200 = 30789564170240;
// N_GEN 0596 prik4.lst:576 OBJECT 0700030102200000 [PROVED]
static const long long W_0201 = 5008434855936;
// N_GEN 0604 prik4.lst:585 OBJECT 0110703576600000 [TESTED] N2 L:
// +МОТТ/НОМУС1=077035 +extra 00000
static const long long W_0202 = 5008335175197;
// N_GEN 0606 prik4.lst:587 OBJECT 0110703002377035 [TESTED] N2 L:
// +МОТТ/ШКОПТТ=077030 +extra 00000
static const long long W_0203 = 619590648092;
// N_GEN 0608 prik4.lst:589 OBJECT 0011010236600434 [TESTED] N2 R:
// +ПРИКАЗ/ПНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0204 = 277076930789376;
// N_GEN 0610 prik4.lst:591 OBJECT 7700000002200000 [PROVED]
static const long long W_0205 = 27491386916864;
// N_GEN 0615 prik4.lst:597 OBJECT 0620032626400000 [PROVED]
static const long long W_0206 = 240243214713460;
// N_GEN 0617 prik4.lst:601 OBJECT 6647777336201164 [TESTED] N2 R:
// +ПРИКАЗ/ПОИСК=011164 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0207 = 9895621197824;
// N_GEN 0619 prik4.lst:604 OBJECT 0220000077100000 [PROVED]
static const long long W_0208 = 189116000567296;
// N_GEN 0620 prik4.lst:605 OBJECT 5300000002200000 [PROVED]
static const long long W_0209 = 18874383;
// N_GEN 0623 prik4.lst:609 OBJECT 0000000110000017 [PROVED]
static const long long W_0210 = 36644879;
// N_GEN 0626 prik4.lst:612 OBJECT 0000000213624017 [PROVED]
static const long long W_0211 = 69206287;
// N_GEN 0629 prik4.lst:615 OBJECT 0000000410000417 [PROVED]
static const long long W_0212 = 137308943;
// N_GEN 0632 prik4.lst:618 OBJECT 0000001013625417 [PROVED]
static const long long W_0213 = 271199018;
// N_GEN 0635 prik4.lst:621 OBJECT 0000002012425452 [PROVED]
static const long long W_0214 = 539176719;
// N_GEN 0638 prik4.lst:624 OBJECT 0000004010627417 [PROVED]
static const long long W_0215 = 39720702927631;
// N_GEN 0647 prik4.lst:633 OBJECT 1102006230661417 [PROVED]
static const long long W_0216 = 2354182234143;
// N_GEN 0648 prik4.lst:634 OBJECT 0042204014420037 [PROVED]
static const long long W_0217 = 37590177431071;
// N_GEN 0649 prik4.lst:635 OBJECT 1043004513037037 [PROVED]
static const long long W_0218 = 7895091781682;
// N_GEN 0650 prik4.lst:636 OBJECT 0162707011020062 [PROVED]
static const long long W_0219 = 54065675592463;
// N_GEN 0651 prik4.lst:637 OBJECT 1422604530661417 [PROVED]
static const long long W_0220 = 7890478960433;
// N_GEN 0652 prik4.lst:638 OBJECT 0162644514407461 [PROVED]
static const long long W_0221 = 36482493517583;
// N_GEN 0653 prik4.lst:639 OBJECT 1022707604207417 [PROVED]
static const long long W_0222 = 3362959462144;
// N_GEN 0654 prik4.lst:640 OBJECT 0060740000207400 [PROVED]
static const long long W_0223 = 281474116878335;
// N_GEN 0655 prik4.lst:641 OBJECT 7777771457777777 [PROVED]
static const long long W_0224 = 12;
// N_GEN 0656 prik4.lst:642 OBJECT 0000000000000014 [PROVED]
static const long long W_0225 = 2316544;
// N_GEN 0657 prik4.lst:643 OBJECT 0000000010654400 [PROVED]
static const long long W_0226 = 14680064;
// N_GEN 0658 prik4.lst:644 OBJECT 0000000070000000 [PROVED]
static const long long W_0227 = 18;
// N_GEN 0659 prik4.lst:645 OBJECT 0000000000000022 [PROVED]
static const long long W_0228 = 49;
// N_GEN 0660 prik4.lst:646 OBJECT 0000000000000061 [PROVED]
static const long long W_0229 = 2410214862623;
// N_GEN 0661 prik4.lst:647 OBJECT 0043045400027437 [PROVED]
static const long long W_0230 = 66117465473039;
// N_GEN 0662 prik4.lst:648 OBJECT 1702105402600017 [PROVED]
static const long long W_0231 = 109278514446353;
// N_GEN 0667 prik4.lst:653 OBJECT 3066154302200021 [PROVED]
static const long long W_0232 = 0;
// N_GEN prik4.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0233 = 16159;
// N_GEN prik4.lst:0 OBJECT 0000000000037437 [PROVED]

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
    if (!strcmp(tok, "*")) return 0x19;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, ":")) return 0x1f;
    if (!strcmp(tok, ";^")) return 0x96;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "U^")) return 0xc9;
    if (!strcmp(tok, "×^")) return 0x94;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "О")) return 0x2e;
    if (!strcmp(tok, "Ь")) return 0x3b;
    if (!strcmp(tok, "Э")) return 0x3c;
    if (!strcmp(tok, "‘")) return 0x1a;
    if (!strcmp(tok, "’")) return 0x1b;
    if (!strcmp(tok, "‾")) return 0x4d;
    if (!strcmp(tok, "↑^")) return 0x91;
    if (!strcmp(tok, "∧^")) return 0xd1;
    if (!strcmp(tok, "∨")) return 0x50;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "≠")) return 0x1c;
    if (!strcmp(tok, "⏨^")) return 0x90;
    if (!strcmp(tok, "␤")) return 0x7c;
    if (!strcmp(tok, "␤^")) return 0xfc;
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
    // --- WORD 0000 @ 020000 ---
// GENERATED/FROM-LST prik4.lst:28 N_GEN 0087 КОМАНДА 02 25 77774  СЛИА  -4(М2)
// GENERATED/FROM-LST prik4.lst:29 N_GEN 0088 КОМАНДА 01 22 00164 20164 МОДА СМЕ
// COMMENT-SOURCE prik4.be:11 Д Е Ш И Ф Р А Т О Р
// PROVENANCE lst-code PROVED  OBJECT 1257777406200164
    emit_word(W_0000, f);
    // --- WORD 0001 @ 020001 ---
// GENERATED/FROM-LST prik4.lst:30 N_GEN 0089 КОМАНДА 02 34 00000 ПИО (М2) СМЕ
// GENERATED/FROM-LST prik4.lst:32 N_GEN 0091 КОМАНДА 02 25 77771  СЛИА  -7(М2)
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1340000012577771
    emit_word(W_0001, f);
    // --- WORD 0002 @ 020002 ---
// GENERATED/FROM-LST prik4.lst:33 N_GEN 0092 КОМАНДА 01 22 00224 20224 МОДА ВЫД
// GENERATED/FROM-LST prik4.lst:34 N_GEN 0093 КОМАНДА 02 34 00000 ПИО (М2) ВЫД
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0620022413400000
    // TEXT * _ ×^ О _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0003 @ 020003 ---
// GENERATED/FROM-LST prik4.lst:36 N_GEN 0095 КОМАНДА 02 25 77777  СЛИА  -1(М2)
// GENERATED/FROM-LST prik4.lst:37 N_GEN 0096 КОМАНДА 01 22 00237 20237 МОДА ПОВ
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1257777706200237
    emit_word(W_0003, f);
    // --- WORD 0004 @ 020004 ---
// GENERATED/FROM-LST prik4.lst:38 N_GEN 0097 КОМАНДА 02 34 00000 ПИО (М2) ПОВ
// GENERATED/FROM-LST prik4.lst:40 N_GEN 0099 КОМАНДА 02 25 77776  СЛИА  -2(М2)
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1340000012577776
    emit_word(W_0004, f);
    // --- WORD 0005 @ 020005 ---
// GENERATED/FROM-LST prik4.lst:41 N_GEN 0100 КОМАНДА 01 22 00037 20037 МОДА ВРЕ
// GENERATED/FROM-LST prik4.lst:42 N_GEN 0101 КОМАНДА 02 34 00000 ПИО (М2) ВРЕ
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0620003713400000
    // TEXT * _ : О _ _
    emit_text_word(TEXT_01, f);
    // --- WORD 0006 @ 020006 ---
// GENERATED/FROM-LST prik4.lst:44 N_GEN 0103 КОМАНДА 02 25 77776  СЛИА  -2(М2)
// GENERATED/FROM-LST prik4.lst:45 N_GEN 0104 КОМАНДА 01 22 00261 20261 МОДА ПРО
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1257777606200261
    emit_word(W_0006, f);
    // --- WORD 0007 @ 020007 ---
// GENERATED/FROM-LST prik4.lst:46 N_GEN 0105 КОМАНДА 02 34 00000 ПИО (М2) ПРО
// GENERATED/FROM-LST prik4.lst:48 N_GEN 0107 КОМАНДА 02 25 77767  СЛИА  -9(М2)
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1340000012577767
    emit_word(W_0007, f);
    // --- WORD 0008 @ 020010 ---
// GENERATED/FROM-LST prik4.lst:49 N_GEN 0108 КОМАНДА 01 22 00033 20033 МОДА КЛК
// GENERATED/FROM-LST prik4.lst:50 N_GEN 0109 КОМАНДА 02 34 00000 ПИО (М2) КЛК
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0620003313400000
    // TEXT * _ ’ О _ _
    emit_text_word(TEXT_02, f);
    // --- WORD 0009 @ 020011 ---
// GENERATED/FROM-LST prik4.lst:52 N_GEN 0111 КОМАНДА 02 25 77777  СЛИА  -1(М2)
// GENERATED/FROM-LST prik4.lst:53 N_GEN 0112 КОМАНДА 01 22 00275 20275 МОДА СБО
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1257777706200275
    emit_word(W_0009, f);
    // --- WORD 0010 @ 020012 ---
// GENERATED/FROM-LST prik4.lst:54 N_GEN 0113 КОМАНДА 02 34 00000 ПИО (М2) СБО
// COMMENT-SOURCE prik4.be:46 Д И Р Е К Т И В А  N 27
// COMMENT-SOURCE prik4.be:47 -----------------------
// COMMENT-SOURCE prik4.be:48 ДАТА
// COMMENT-SOURCE prik4.be:50 ДАТА <ЧИСЛО><МЕСЯЦ>
// COMMENT-SOURCE prik4.be:51 1-8РР ТР5 = <МЕСЯЦ> В 10 ВИДЕ
// COMMENT-SOURCE prik4.be:52 9-16Р ТР5 = <ЧИСЛО> В 10 ВИДЕ
// PROVENANCE lst-code PROVED  OBJECT 1340000002200000
    // TEXT О _ _ 9 _ _
    emit_text_word(TEXT_03, f);
    // === SECTION: ДАТА ===
    // --- WORD 0011 @ 020013 ---
// GENERATED/FROM-LST prik4.lst:71 N_GEN 0129 КОМАНДА 07 010 0000 ДАТА СЧ
// ТР5-П(М7)
// GENERATED/FROM-LST prik4.lst:72 N_GEN 0130 КОМАНДА 01 26 00030 20030 ПО ДАТ1
// ВЫДАТЬ ДАТУ
// GENERATED/N2 L: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410132706600030
    emit_word(W_0011, f);
    // --- WORD 0012 @ 020014 ---
// GENERATED/FROM-LST prik4.lst:73 N_GEN 0131 КОМАНДА 01 22 00311 20311 МОДА
// СТАТУС
// GENERATED/FROM-LST prik4.lst:74 N_GEN 0132 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0620031177100000
    // TEXT * _ U^ ␤^ 0^ _
    emit_text_word(TEXT_04, f);
    // --- WORD 0013 @ 020015 ---
// GENERATED/FROM-LST prik4.lst:75 N_GEN 0133 КОМАНДА 07 010 0000 СЧ ТР5-П(М7)
// GENERATED/FROM-LST prik4.lst:76 N_GEN 0134 КОМАНДА 01 020 0351 20351 СБР
// =М8В’77’В’37’
// GENERATED/N2 L: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410132704200351
    emit_word(W_0013, f);
    // --- WORD 0014 @ 020016 ---
// GENERATED/FROM-LST prik4.lst:77 N_GEN 0135 КОМАНДА 00 036 0145  СДА   64+37
// GENERATED/FROM-LST prik4.lst:78 N_GEN 0136 КОМАНДА 01 000 0350 20350 ЗП ПР4РЯ
// ГОТ.ПОД ЯЧ."ГОД":1-5РР-<МЕС>,6-11Р-<Ч С>
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036014504000350
    emit_word(W_0014, f);
    // --- WORD 0015 @ 020017 ---
// GENERATED/FROM-LST prik4.lst:81 N_GEN 0137 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST prik4.lst:82 N_GEN 0138 КОМАНДА 01 26 00031 20031 ПО ОШДАТ
// МЕСЯЦ=0
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051506600031
    // TEXT _ ↑^ ‾ ’ _ *
    emit_text_word(TEXT_05, f);
    // --- WORD 0016 @ 020020 ---
// GENERATED/FROM-LST prik4.lst:83 N_GEN 0139 КОМАНДА 01 006 0343 20343 ВЧОБ П22
// GENERATED/FROM-LST prik4.lst:84 N_GEN 0140 КОМАНДА 01 27 00031 20031 ПЕ ОШДАТ
// МЕСЯЦ > 12
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0406034306700031
    emit_word(W_0016, f);
    // --- WORD 0017 @ 020021 ---
// GENERATED/FROM-LST prik4.lst:85 N_GEN 0141 КОМАНДА 01 010 0350 20350 СЧ ПР4РЯ
// GENERATED/FROM-LST prik4.lst:86 N_GEN 0142 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410035000360105
    emit_word(W_0017, f);
    // --- WORD 0018 @ 020022 ---
// GENERATED/FROM-LST prik4.lst:87 N_GEN 0143 КОМАНДА 01 26 00031 20031 ПО ОШДАТ
// ЧИСЛО=0
// GENERATED/FROM-LST prik4.lst:88 N_GEN 0144 КОМАНДА 01 006 0344 20344 ВЧОБ П61
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0660003104060344
    emit_word(W_0018, f);
    // --- WORD 0019 @ 020023 ---
// GENERATED/FROM-LST prik4.lst:89 N_GEN 0145 КОМАНДА 01 27 00031 20031 ПЕ ОШДАТ
// ЧИСЛО > 31
// GENERATED/FROM-LST prik4.lst:90 N_GEN 0146 КОМАНДА 01 010 0350 20350 СЧ ПР4РЯ
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0670003104100350
    emit_word(W_0019, f);
    // --- WORD 0020 @ 020024 ---
// GENERATED/FROM-LST prik4.lst:91 N_GEN 0147 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST prik4.lst:92 N_GEN 0148 КОМАНДА 01 000 0350 20350 ЗП ПР4РЯ
// ПОД.ЯЧ."ГОД"
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005004000350
    emit_word(W_0020, f);
    // --- WORD 0021 @ 020025 ---
// GENERATED/FROM-LST prik4.lst:93 N_GEN 0149 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST prik4.lst:94 N_GEN 0150 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200300100221
    // TEXT + 4 3 _ 0^ ↑^
    emit_text_word(TEXT_06, f);
    // --- WORD 0022 @ 020026 ---
// GENERATED/FROM-LST prik4.lst:95 N_GEN 0151 КОМАНДА 00 015 0000  ИЛИ   Е35П25
// GENERATED/FROM-LST prik4.lst:96 N_GEN 0152 КОМАНДА 00 012 0000  НТЖ   Е35П25
// GENERATED/N2 L: +ДИСП70/Е36П25=000226 +extra 50000
// GENERATED/N2 R: +ДИСП70/Е36П25=000226 +extra 20000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015022600120226
    // TEXT _ ∨^ ;^ _ А^ ;^
    emit_text_word(TEXT_07, f);
    // --- WORD 0023 @ 020027 ---
// GENERATED/FROM-LST prik4.lst:97 N_GEN 0153 КОМАНДА 01 015 0350 20350 ИЛИ
// ПР4РЯ
// GENERATED/FROM-LST prik4.lst:98 N_GEN 0154 КОМАНДА 00 000 0000 ЗП ГОД 25-29РР
// - <МЕСЯЦ>; 30-35РР - <ЧИСЛО>.
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0415035000000221
    emit_word(W_0023, f);
    // === SECTION: ДАТ1 ===
    // --- WORD 0024 @ 020030 ---
// GENERATED/FROM-LST prik4.lst:99 N_GEN 0155 КОМАНДА 00 010 0000 ДАТ1 СЧ ГОД
// GENERATED/FROM-LST prik4.lst:100 N_GEN 0156 КОМАНДА 01 30 00074 20074 ПБ ПРВР
// НА ПЕЧ. СООБЩ.
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010022107000074
    // TEXT _ 0^ ↑^ ≠ _ Э
    emit_text_word(TEXT_08, f);
    // === SECTION: ОШДАТ ===
    // --- WORD 0025 @ 020031 ---
// GENERATED/FROM-LST prik4.lst:103 N_GEN 0159 КОМАНДА 01 010 0332 20332 ОШДАТ
// СЧ ТОШД
// GENERATED/FROM-LST prik4.lst:104 N_GEN 0160 КОМАНДА 07 000 0000 ЗП ПОЛЕ-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410033234000615
    emit_word(W_0025, f);
    // === SECTION: ВЫДАЧА ===
    // --- WORD 0026 @ 020032 ---
// GENERATED/FROM-LST prik4.lst:105 N_GEN 0161 КОМАНДА 16 24 0000 ВЫДАЧА УИА
// ПОЛЕ-П(М16)
// GENERATED/FROM-LST prik4.lst:106 N_GEN 0162 КОМАНДА 07 30 0000 ПБ ЗВРА-П(М7)
// С:ОШДАТ↑
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ЗВРА=010714 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240061537000714
    emit_word(W_0026, f);
    // === SECTION: КЛК ===
    // --- WORD 0027 @ 020033 ---
// GENERATED/FROM-LST prik4.lst:116 N_GEN 0172 КОМАНДА 00 010 0000 КЛК СЧ РЯПСЗ
// GENERATED/FROM-LST prik4.lst:117 N_GEN 0173 КОМАНДА 00 011 0156  И     Е5
// GENERATED/N2 L: +ДИСП70/РЯПСЗ=000440 +extra 00000
// COMMENT-SOURCE prik4.be:93 ДИР-ВА   N 31
// COMMENT-SOURCE prik4.be:95 КЛК
// COMMENT-SOURCE prik4.be:96 ( ИМИТАЦИЯ СБОЯ ГРАФОПОСТРОИТЕЛЯ)
// PROVENANCE lst-reloc TESTED  OBJECT 0010044000110156
    emit_word(W_0027, f);
    // --- WORD 0028 @ 020034 ---
// GENERATED/FROM-LST prik4.lst:118 N_GEN 0174 КОМАНДА 07 26 0000 ПО ТВЫП-П(М7)
// GENERATED/FROM-LST prik4.lst:119 N_GEN 0175 КОМАНДА 00 010 0126  СЧ    Е29
// GENERATED/N2 L: +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660071100100126
    emit_word(W_0028, f);
    // --- WORD 0029 @ 020035 ---
// GENERATED/FROM-LST prik4.lst:120 N_GEN 0176 КОМАНДА 00 015 0000  ИЛИ   ШИФРАЦ
// GENERATED/FROM-LST prik4.lst:121 N_GEN 0177 КОМАНДА 00 000 0000  ЗП    ШИФРАЦ
// GENERATED/N2 L: +ДИСП70/ШИФРАЦ=000600 +extra 50000
// GENERATED/N2 R: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015060000000600
    // TEXT _ ∧^ 0^ _ 1 0^
    emit_text_word(TEXT_09, f);
    // --- WORD 0030 @ 020036 ---
// GENERATED/FROM-LST prik4.lst:122 N_GEN 0178 КОМАНДА 07 30 0000 ПБ ТВЫП-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// COMMENT-SOURCE prik4.be:108 Д И Р Е К Т И В А  N 16
// COMMENT-SOURCE prik4.be:109 -----------------------
// COMMENT-SOURCE prik4.be:110 ВРЕ  <ВРЕМЯ>
// COMMENT-SOURCE prik4.be:111 1-25 РР ТР5 -->  <ВРЕМЯ>
// PROVENANCE lst-reloc TESTED  OBJECT 3700071102200000
    // TEXT ␤ 1 U^ 9 _ _
    emit_text_word(TEXT_10, f);
    // === SECTION: ВРЕ ===
    // --- WORD 0031 @ 020037 ---
// GENERATED/FROM-LST prik4.lst:133 N_GEN 0188 КОМАНДА 02 24 00123 ВРЕ УИА
// ВЫХП-П4(М2)
// GENERATED/FROM-LST prik4.lst:134 N_GEN 0189 КОМАНДА 07 010 0000 СЧ ТР5-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1240012334101327
    emit_word(W_0031, f);
    // --- WORD 0032 @ 020040 ---
// GENERATED/FROM-LST prik4.lst:135 N_GEN 0190 КОМАНДА 01 26 00073 20073 ПО
// ВРЕ50 ВЫВОД
// GENERATED/FROM-LST prik4.lst:137 N_GEN 0192 КОМАНДА 01 22 00311 20311 МОДА
// СТАТУС
// COMMENT-SOURCE prik4.be:117 УИА ТНВР-П(М16)
// PROVENANCE lst-code PROVED  OBJECT 0660007306200311
    // TEXT ’ _ Ь * _ U^
    emit_text_word(TEXT_11, f);
    // --- WORD 0033 @ 020041 ---
// GENERATED/FROM-LST prik4.lst:139 N_GEN 0193 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000077100000
    // TEXT 9 _ _ ␤^ 0^ _
    emit_text_word(TEXT_12, f);
    // --- WORD 0034 @ 020042 ---
// GENERATED/FROM-LST prik4.lst:140 N_GEN 0194 КОМАНДА 07 010 0000 СЧ ТР5-П(М7)
// GENERATED/FROM-LST prik4.lst:141 N_GEN 0195 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/N2 L: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410132700360070
    emit_word(W_0034, f);
    // --- WORD 0035 @ 020043 ---
// GENERATED/FROM-LST prik4.lst:142 N_GEN 0196 КОМАНДА 07 000 0000 ЗП РЯ2-П(М7)
// GENERATED/FROM-LST prik4.lst:143 N_GEN 0197 КОМАНДА 10 24 77773 УИА -5(М10)
// GENERATED/N2 L: +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400004742477773
    emit_word(W_0035, f);
    // --- WORD 0036 @ 020044 ---
// GENERATED/FROM-LST prik4.lst:146 N_GEN 0198 КОМАНДА 00 010 0000  СЧ    ПРЕДЕЛ
// GENERATED/FROM-LST prik4.lst:147 N_GEN 0199 КОМАНДА 00 011 0115  И     Е38
// GENERATED/N2 L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204000110115
    // TEXT _ 4^ А _ ⏨^ ‾
    emit_text_word(TEXT_13, f);
    // --- WORD 0037 @ 020045 ---
// GENERATED/FROM-LST prik4.lst:148 N_GEN 0200 КОМАНДА 01 26 00051 20051 ПО
// G20051
// GENERATED/FROM-LST prik4.lst:149 N_GEN 0201 КОМАНДА 07 010 0000 СЧ ТР5-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0660005134101327
    emit_word(W_0037, f);
    // --- WORD 0038 @ 020046 ---
// GENERATED/FROM-LST prik4.lst:150 N_GEN 0202 КОМАНДА 00 011 0000  И     Е1П25
// GENERATED/FROM-LST prik4.lst:151 N_GEN 0203 КОМАНДА 01 26 00161 20161 ПО
// G20161
// GENERATED/N2 L: +КИТ/Е1П25=072123 +extra 10000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0111212306600161
    emit_word(W_0038, f);
    // --- WORD 0039 @ 020047 ---
// GENERATED/FROM-LST prik4.lst:152 N_GEN 0204 КОМАНДА 07 010 0000 СЧ ТР5-П(М7)
// GENERATED/FROM-LST prik4.lst:153 N_GEN 0205 КОМАНДА 00 036 0035  СДА   64-35
// GENERATED/N2 L: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410132700360035
    emit_word(W_0039, f);
    // === SECTION: G20050 ===
    // --- WORD 0040 @ 020050 ---
// GENERATED/FROM-LST prik4.lst:154 N_GEN 0206 КОМАНДА 07 021 0036 G20050 РЗБ
// ’36’(7)
// GENERATED/FROM-LST prik4.lst:155 N_GEN 0207 КОМАНДА 07 000 0000 ЗП РЯ2-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3421003634000047
    emit_word(W_0040, f);
    // === SECTION: G20051 ===
    // --- WORD 0041 @ 020051 ---
// GENERATED/FROM-LST prik4.lst:156 N_GEN 0208 КОМАНДА 00 036 0110 G20051 СДА
// 64+8
// GENERATED/FROM-LST prik4.lst:157 N_GEN 0209 КОМАНДА 00 011 0000  И     П17
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036011000110436
    emit_word(W_0041, f);
    // --- WORD 0042 @ 020052 ---
// GENERATED/FROM-LST prik4.lst:158 N_GEN 0210 КОМАНДА 16 24 00567 УИА
// ’567’(М16)
// GENERATED/FROM-LST prik4.lst:159 N_GEN 0211 КОМАНДА 00 006 0000  ВЧОБ  П11
// GENERATED/N2 R: +ДИСКИ/П11=073445 +extra 60000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240056701063445
    emit_word(W_0042, f);
    // --- WORD 0043 @ 020053 ---
// GENERATED/FROM-LST prik4.lst:160 N_GEN 0212 КОМАНДА 07 27 0000 ПЕ ЗВРА-П(М7)
// GENERATED/FROM-LST prik4.lst:161 N_GEN 0213 КОМАНДА 07 010 0000 СЧ РЯ2-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ЗВРА=010714 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3670071434100047
    emit_word(W_0043, f);
    // --- WORD 0044 @ 020054 ---
// GENERATED/FROM-LST prik4.lst:162 N_GEN 0214 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST prik4.lst:163 N_GEN 0215 КОМАНДА 00 011 0000  И     П17
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036011400110436
    emit_word(W_0044, f);
    // --- WORD 0045 @ 020055 ---
// GENERATED/FROM-LST prik4.lst:164 N_GEN 0216 КОМАНДА 00 006 0000  ВЧОБ  П5
// GENERATED/FROM-LST prik4.lst:165 N_GEN 0217 КОМАНДА 07 27 0000 ПЕ ЗВРА-П(М7)
// GENERATED/N2 L: +ДИСП70/П5=000375 +extra 60000
// GENERATED/N2 R: +ПРИКАЗ/ЗВРА=010714 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0006037536700714
    emit_word(W_0045, f);
    // --- WORD 0046 @ 020056 ---
// GENERATED/FROM-LST prik4.lst:166 N_GEN 0218 КОМАНДА 07 010 0000 СЧ РЯ2-П(М7)
// GENERATED/FROM-LST prik4.lst:167 N_GEN 0219 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/N2 L: +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410004700360120
    emit_word(W_0046, f);
    // --- WORD 0047 @ 020057 ---
// GENERATED/FROM-LST prik4.lst:168 N_GEN 0220 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST prik4.lst:169 N_GEN 0221 КОМАНДА 00 006 0000  ВЧОБ  П11
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 10000
// GENERATED/N2 R: +ДИСКИ/П11=073445 +extra 60000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043601063445
    emit_word(W_0047, f);
    // --- WORD 0048 @ 020060 ---
// GENERATED/FROM-LST prik4.lst:170 N_GEN 0222 КОМАНДА 07 27 0000 ПЕ ЗВРА-П(М7)
// GENERATED/FROM-LST prik4.lst:171 N_GEN 0223 КОМАНДА 07 010 0000 СЧ РЯ2-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ЗВРА=010714 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3670071434100047
    emit_word(W_0048, f);
    // --- WORD 0049 @ 020061 ---
// GENERATED/FROM-LST prik4.lst:172 N_GEN 0224 КОМАНДА 01 006 0341 20341 ВЧОБ
// П2359
// GENERATED/FROM-LST prik4.lst:173 N_GEN 0225 КОМАНДА 07 27 0000 ПЕ ЗВРА-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ЗВРА=010714 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0406034136700714
    emit_word(W_0049, f);
    // === SECTION: ВРЕ3 ===
    // --- WORD 0050 @ 020062 ---
// GENERATED/FROM-LST prik4.lst:174 N_GEN 0226 КОМАНДА 07 010 0000 ВРЕ3 СЧ
// РЯ2-П(М7)
// GENERATED/FROM-LST prik4.lst:175 N_GEN 0227 КОМАНДА 00 011 0000  И     П17
// GENERATED/N2 L: +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410004700110436
    emit_word(W_0050, f);
    // --- WORD 0051 @ 020063 ---
// GENERATED/FROM-LST prik4.lst:176 N_GEN 0228 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST prik4.lst:177 N_GEN 0229 КОМАНДА 07 010 0000 СЧ РЯ2-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001634100047
    emit_word(W_0051, f);
    // --- WORD 0052 @ 020064 ---
// GENERATED/FROM-LST prik4.lst:178 N_GEN 0230 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/FROM-LST prik4.lst:179 N_GEN 0231 КОМАНДА 07 000 0000 ЗП РЯ2-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036010434000047
    emit_word(W_0052, f);
    // === SECTION: ВРЕ4 ===
    // --- WORD 0053 @ 020065 ---
// GENERATED/FROM-LST prik4.lst:180 N_GEN 0232 КОМАНДА 07 010 0000 ВРЕ4 СЧ
// РЯ1-П(М7)
// GENERATED/FROM-LST prik4.lst:181 N_GEN 0233 КОМАНДА 01 22 00071 20071 МОДА
// ВРЕ5
// GENERATED/N2 L: +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410004606200071
    emit_word(W_0053, f);
    // --- WORD 0054 @ 020066 ---
// GENERATED/FROM-LST prik4.lst:182 N_GEN 0234 КОМАНДА 16 34 00000  ПИО   (М16)
// GENERATED/FROM-LST prik4.lst:183 N_GEN 0235 КОМАНДА 07 22 0000 МОДА
// ВРЕМПР-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ВРЕМПР=010030 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7340000036200030
    emit_word(W_0054, f);
    // --- WORD 0055 @ 020067 ---
// GENERATED/FROM-LST prik4.lst:184 N_GEN 0236 КОМАНДА 10 013 0005  СЛЦ   5(М10)
// GENERATED/FROM-LST prik4.lst:185 N_GEN 0237 КОМАНДА 07 000 0000 ЗП РЯ1-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4013000534000046
    emit_word(W_0055, f);
    // --- WORD 0056 @ 020070 ---
// GENERATED/FROM-LST prik4.lst:186 N_GEN 0238 КОМАНДА 16 25 77777 СЛИА -1(М16)
// GENERATED/FROM-LST prik4.lst:187 N_GEN 0239 КОМАНДА 01 30 00065 20065 ПБ ВРЕ4
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7257777707000065
    emit_word(W_0056, f);
    // === SECTION: ВРЕ5 ===
    // --- WORD 0057 @ 020071 ---
// GENERATED/FROM-LST prik4.lst:188 N_GEN 0240 КОМАНДА 01 22 00062 20062 ВРЕ5
// МОДА ВРЕ3
// GENERATED/FROM-LST prik4.lst:189 N_GEN 0241 КОМАНДА 10 37 00000  ЦИКЛ  (М10)
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0620006243700000
    emit_word(W_0057, f);
    // === SECTION: .О5 ===
    // --- WORD 0058 @ 020072 ---
// GENERATED/FROM-LST prik4.lst:190 N_GEN 0242 КОМАНДА 00 000 0000  ЗП    ВРЕМЯ
// GENERATED/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000134502200000
    emit_word(W_0058, f);
    // --- WORD 0059 @ 020073 ---
// GENERATED/FROM-LST prik4.lst:194 N_GEN 0245 КОМАНДА 01 045 0002 ВРЕ50 СЛИ
// М2(М1)
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0445000202200000
    // TEXT ( ∨ 2 9 _ _
    emit_text_word(TEXT_14, f);
    // === SECTION: ПРВР ===
    // --- WORD 0060 @ 020074 ---
// GENERATED/FROM-LST prik4.lst:199 N_GEN 0249 КОМАНДА 00 24 00003 ПРВР УИА 3
// GENERATED/FROM-LST prik4.lst:200 N_GEN 0250 КОМАНДА 16-24 0055 УИА
// ПОЛЕ+3-П(М16)
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 +literal 00003 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240000372400620
    emit_word(W_0060, f);
    // --- WORD 0061 @ 020075 ---
// GENERATED/FROM-LST prik4.lst:201 N_GEN 0251 КОМАНДА 01 010 0330 20330 СЧ
// ТДАТ+1
// GENERATED/FROM-LST prik4.lst:202 N_GEN 0252 КОМАНДА 07-000 0055 ЗП
// ПОЛЕ+3-П(М7) ДАТА:
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 +literal 00003 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410033034000620
    emit_word(W_0061, f);
    // --- WORD 0062 @ 020076 ---
// GENERATED/FROM-LST prik4.lst:203 N_GEN 0253 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST prik4.lst:204 N_GEN 0254 КОМАНДА 00 010 0000  СЧ    МГРП
// GENERATED/N2 R: +ДИСП70/МГРП=001455 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640000000101455
    emit_word(W_0062, f);
    // --- WORD 0063 @ 020077 ---
// GENERATED/FROM-LST prik4.lst:205 N_GEN 0255 КОМАНДА 00 036 0125  СДА   64+21
// GENERATED/FROM-LST prik4.lst:206 N_GEN 0256 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036012500111163
    emit_word(W_0063, f);
    // --- WORD 0064 @ 020100 ---
// GENERATED/FROM-LST prik4.lst:207 N_GEN 0257 КОМАНДА 01 27 00102 20102 ПЕ
// ПРВР1
// GENERATED/FROM-LST prik4.lst:208 N_GEN 0258 КОМАНДА 15 25 00001  СЛИА  1(М15)
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0670010266500001
    emit_word(W_0064, f);
    // --- WORD 0065 @ 020101 ---
// GENERATED/FROM-LST prik4.lst:211 N_GEN 0259 КОМАНДА 01 010 0333 20333 СЧ ТСМЕ
// GENERATED/FROM-LST prik4.lst:212 N_GEN 0260 КОМАНДА 07-000 0055 ЗП
// ПОЛЕ+1-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410033334000616
    emit_word(W_0065, f);
    // === SECTION: ПРВР1 ===
    // --- WORD 0066 @ 020102 ---
// GENERATED/FROM-LST prik4.lst:213 N_GEN 0261 КОМАНДА 00 010 0000 ПРВР1 СЧ ГОД
// GENERATED/FROM-LST prik4.lst:214 N_GEN 0262 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010022100360130
    emit_word(W_0066, f);
    // --- WORD 0067 @ 020103 ---
// GENERATED/FROM-LST prik4.lst:215 N_GEN 0263 КОМАНДА 00 011 0000  И     П3777
// GENERATED/FROM-LST prik4.lst:216 N_GEN 0264 КОМАНДА 01 27 00112 20112 ПЕ
// ПРВР3
// GENERATED/N2 L: +ДИСП70/П3777=000164 +extra 10000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016406700112
    emit_word(W_0067, f);
    // --- WORD 0068 @ 020104 ---
// GENERATED/FROM-LST prik4.lst:217 N_GEN 0265 КОМАНДА 15 25 00001  СЛИА  1(М15)
// GENERATED/FROM-LST prik4.lst:218 N_GEN 0266 КОМАНДА 01 010 0327 20327 СЧ ТДАТ
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6650000104100327
    emit_word(W_0068, f);
    // --- WORD 0069 @ 020105 ---
// GENERATED/FROM-LST prik4.lst:219 N_GEN 0267 КОМАНДА 07 22 0000 МОДА
// ПОЛЕ-П(М7)
// GENERATED/FROM-LST prik4.lst:220 N_GEN 0268 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3620061564000000
    emit_word(W_0069, f);
    // === SECTION: ПРВР2 ===
    // --- WORD 0070 @ 020106 ---
// GENERATED/FROM-LST prik4.lst:221 N_GEN 0269 КОМАНДА 07 010 0000 ПРВР2 СЧ
// ТДАЙ-П(М7)
// GENERATED/FROM-LST prik4.lst:222 N_GEN 0270 КОМАНДА 07 000 0000 ЗП ПОЛЕ-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ТДАЙ=010561 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410056134000615
    emit_word(W_0070, f);
    // --- WORD 0071 @ 020107 ---
// GENERATED/FROM-LST prik4.lst:223 N_GEN 0271 КОМАНДА 07 22 0000 МОДА
// ПОЛЕ-П(М7)
// GENERATED/FROM-LST prik4.lst:224 N_GEN 0272 КОМАНДА 15 010 0000  СЧ    (М15)
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3620061564100000
    emit_word(W_0071, f);
    // --- WORD 0072 @ 020110 ---
// GENERATED/FROM-LST prik4.lst:225 N_GEN 0273 КОМАНДА 00 015 0000  ИЛИ   П377
// GENERATED/FROM-LST prik4.lst:226 N_GEN 0274 КОМАНДА 07 22 0000 МОДА
// ПОЛЕ-П(М7)
// GENERATED/N2 L: +ДИСП70/П377=000546 +extra 50000
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015054636200615
    emit_word(W_0072, f);
    // --- WORD 0073 @ 020111 ---
// GENERATED/FROM-LST prik4.lst:227 N_GEN 0275 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/FROM-LST prik4.lst:228 N_GEN 0276 КОМАНДА 01 30 00032 20032 ПБ
// ВЫДАЧА С: ДАЙ [СМЕ] И ИЛИ [ДАТ]
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6400000007000032
    // TEXT ∨^ _ _ ≠ _ ‘
    emit_text_word(TEXT_15, f);
    // === SECTION: ПРВР3 ===
    // --- WORD 0074 @ 020112 ---
// GENERATED/FROM-LST prik4.lst:229 N_GEN 0277 КОМАНДА 01 22 00106 20106 ПРВР3
// МОДА ПРВР2
// GENERATED/FROM-LST prik4.lst:230 N_GEN 0278 КОМАНДА 15 35 00000  ПИНО  (М15)
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0620010667500000
    emit_word(W_0074, f);
    // --- WORD 0075 @ 020113 ---
// GENERATED/FROM-LST prik4.lst:231 N_GEN 0279 КОМАНДА 00 036 0033  СДА   64-37
// GENERATED/FROM-LST prik4.lst:232 N_GEN 0280 КОМАНДА 01 021 0336 20336 РЗБ ДАТ
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036003304210336
    emit_word(W_0075, f);
    // --- WORD 0076 @ 020114 ---
// GENERATED/FROM-LST prik4.lst:233 N_GEN 0281 КОМАНДА 07 015 0000 ИЛИ К3-П(М7)
// GENERATED/FROM-LST prik4.lst:234 N_GEN 0282 КОМАНДА 07-000 0055 ЗП
// ПОЛЕ+4-П(М7) <ЧИСЛО>.<МЕСЯЦ>
// GENERATED/N2 L: +ПРИКАЗ/К3=010043 -ПРИКАЗ/ПРИКАЗ=010000 +extra 50000
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 +literal 00004 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415004334000621
    emit_word(W_0076, f);
    // --- WORD 0077 @ 020115 ---
// GENERATED/FROM-LST prik4.lst:235 N_GEN 0283 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST prik4.lst:236 N_GEN 0284 КОМАНДА 00 036 0124  СДА   64+20
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010022100360124
    emit_word(W_0077, f);
    // --- WORD 0078 @ 020116 ---
// GENERATED/FROM-LST prik4.lst:237 N_GEN 0285 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST prik4.lst:238 N_GEN 0286 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043600360070
    emit_word(W_0078, f);
    // --- WORD 0079 @ 020117 ---
// GENERATED/FROM-LST prik4.lst:239 N_GEN 0287 КОМАНДА 01 015 0347 20347 ИЛИ
// ТГОД
// GENERATED/FROM-LST prik4.lst:240 N_GEN 0288 КОМАНДА 07-000 0055 ЗП
// ПОЛЕ+5-П(М7) 8<МЛ.ЦИФРА ГОДА>
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 +literal 00005 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0415034734000622
    emit_word(W_0079, f);
    // --- WORD 0080 @ 020120 ---
// GENERATED/FROM-LST prik4.lst:241 N_GEN 0289 КОМАНДА 07 010 0000 СЧ ТР6-П(М7)
// GENERATED/FROM-LST prik4.lst:242 N_GEN 0290 КОМАНДА 00 012 0000  НТЖ   П27
// GENERATED/N2 L: +ПРИКАЗ/ТР6=011330 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/П27=003324 +extra 20000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410133000123324
    emit_word(W_0080, f);
    // --- WORD 0081 @ 020121 ---
// GENERATED/FROM-LST prik4.lst:243 N_GEN 0291 КОМАНДА 07 26 0000 ПО ЗВРА-П(М7)
// С: ДАТА:<ЧИСЛО>.<МЕСЯЦ> <ГОД>
// GENERATED/FROM-LST prik4.lst:244 N_GEN 0292 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// GENERATED/N2 L: +ПРИКАЗ/ЗВРА=010714 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660071400101345
    emit_word(W_0081, f);
    // --- WORD 0082 @ 020122 ---
// GENERATED/FROM-LST prik4.lst:245 N_GEN 0293 КОМАНДА 07 30 0000 ПБ ВР1А-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ВР1А=010263 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3700026302200000
    emit_word(W_0082, f);
    // === SECTION: ВЫХП ===
    // --- WORD 0083 @ 020123 ---
// GENERATED/FROM-LST prik4.lst:250 N_GEN 0297 КОМАНДА 00 24 02003 ВЫХП УИА 1027
// GENERATED/FROM-LST prik4.lst:251 N_GEN 0298 КОМАНДА 00 010 0000  СЧ    ФЛАТЕР
// GENERATED/N2 R: +МОТТ/ФЛАТЕР=077177 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200301107177
    emit_word(W_0083, f);
    // --- WORD 0084 @ 020124 ---
// GENERATED/FROM-LST prik4.lst:252 N_GEN 0299 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST prik4.lst:253 N_GEN 0300 КОМАНДА 00 000 0000  ЗП    ФЛАТЕР
// GENERATED/N2 R: +МОТТ/ФЛАТЕР=077177 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015010301007177
    emit_word(W_0084, f);
    // --- WORD 0085 @ 020125 ---
// GENERATED/FROM-LST prik4.lst:254 N_GEN 0301 КОМАНДА 00 010 0000  СЧ    ШКИВ
// GENERATED/FROM-LST prik4.lst:255 N_GEN 0302 КОМАНДА 00 015 0000  ИЛИ   ЕПУСК
// GENERATED/N2 L: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/N2 R: +СОСТАВ/ЕПУСК=000121 +extra 50000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010207700150121
    emit_word(W_0085, f);
    // --- WORD 0086 @ 020126 ---
// GENERATED/FROM-LST prik4.lst:256 N_GEN 0303 КОМАНДА 00 000 0000  ЗП    ШКИВ
// GENERATED/FROM-LST prik4.lst:257 N_GEN 0304 КОМАНДА 00 24 00003  УИА   3
// GENERATED/N2 L: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000207702400003
    emit_word(W_0086, f);
    // --- WORD 0087 @ 020127 ---
// GENERATED/FROM-LST prik4.lst:260 N_GEN 0308 КОМАНДА 01 22 00136 20136 МОДА ВР
// GENERATED/FROM-LST prik4.lst:261 N_GEN 0309 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0620013676400000
    emit_word(W_0087, f);
    // === SECTION: ДАЙВРЕ ===
    // --- WORD 0088 @ 020130 ---
// GENERATED/FROM-LST prik4.lst:262 N_GEN 0310 КОМАНДА 01 010 0331 20331 ДАЙВРЕ
// СЧ ТВРЕМЯ
// GENERATED/FROM-LST prik4.lst:263 N_GEN 0311 КОМАНДА 07-000 0055 ЗП
// ПОЛЕ+6-П(М7) ВРЕМЯ:
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410033134000623
    emit_word(W_0088, f);
    // --- WORD 0089 @ 020131 ---
// GENERATED/FROM-LST prik4.lst:264 N_GEN 0312 КОМАНДА 07 010 0000 СЧ ТВР1-П(М7)
// GENERATED/FROM-LST prik4.lst:265 N_GEN 0313 КОМАНДА 07-000 0055 ЗП
// ПОЛЕ+7-П(М7) <ЧЧ.ММ.>
// GENERATED/N2 L: +ПРИКАЗ/ТВР1=010612 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 +literal 00007 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410061234000624
    emit_word(W_0089, f);
    // --- WORD 0090 @ 020132 ---
// GENERATED/FROM-LST prik4.lst:266 N_GEN 0314 КОМАНДА 07-010 0055 СЧ
// ТВР1+1-П(М7)
// GENERATED/FROM-LST prik4.lst:267 N_GEN 0315 КОМАНДА 07-000 0055 ЗП
// ПОЛЕ+8-П(М7) <СС>↑
// GENERATED/N2 L: +ПРИКАЗ/ТВР1=010612 +literal 00001 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 +literal 00010 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410061334000625
    emit_word(W_0090, f);
    // --- WORD 0091 @ 020133 ---
// GENERATED/FROM-LST prik4.lst:268 N_GEN 0316 КОМАНДА 07-010 0055 СЧ
// ПОЛЕ+5-П(М7)
// GENERATED/FROM-LST prik4.lst:269 N_GEN 0317 КОМАНДА 00 015 0000  ИЛИ   П17
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00005 +extra 00000
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 50000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410062200150436
    emit_word(W_0091, f);
    // --- WORD 0092 @ 020134 ---
// GENERATED/FROM-LST prik4.lst:270 N_GEN 0318 КОМАНДА 00 012 0156  НТЖ   Е5
// GENERATED/FROM-LST prik4.lst:271 N_GEN 0319 КОМАНДА 07-000 0055 ЗП
// ПОЛЕ+5-П(М7) ВМЕСТО "↑" --> " "
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 +literal 00005 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012015634000622
    emit_word(W_0092, f);
    // --- WORD 0093 @ 020135 ---
// GENERATED/FROM-LST prik4.lst:272 N_GEN 0320 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7700000002200000
    emit_word(W_0093, f);
    // === SECTION: ВР ===
    // --- WORD 0094 @ 020136 ---
// GENERATED/FROM-LST prik4.lst:276 N_GEN 0321 КОМАНДА 16-24 0055 ВР УИА
// ПОЛЕ+3-П(М16)
// GENERATED/FROM-LST prik4.lst:277 N_GEN 0322 КОМАНДА 07 22 0000 МОДА
// ЗВР2-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00003 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ЗВР2=010715 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240062036200715
    emit_word(W_0094, f);
    // --- WORD 0095 @ 020137 ---
// GENERATED/FROM-LST prik4.lst:279 N_GEN 0323 КОМАНДА 17 31 00000 ПВ (М17) С:
// ДАТА:<ЧИСЛО>.<МЕСЯЦ> ВРЕМЯ:<ЧЧ.ММ. С>
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000077100000
    emit_word(W_0095, f);
    // === SECTION: ВЫХ ===
    // --- WORD 0096 @ 020140 ---
// GENERATED/FROM-LST prik4.lst:280 N_GEN 0324 КОМАНДА 00 24 02003 ВЫХ УИА 1027
// GENERATED/FROM-LST prik4.lst:281 N_GEN 0325 КОМАНДА 00 010 0000  СЧ    ПРЕДЕЛ
// GENERATED/N2 R: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200300102040
    emit_word(W_0096, f);
    // --- WORD 0097 @ 020141 ---
// GENERATED/FROM-LST prik4.lst:282 N_GEN 0326 КОМАНДА 00 011 0105  И     Е46
// GENERATED/FROM-LST prik4.lst:283 N_GEN 0327 КОМАНДА 01 26 00143 20143 ПО ВЫХ1
// НЕТ СВЯЗИ
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011010506600143
    emit_word(W_0097, f);
    // --- WORD 0098 @ 020142 ---
// GENERATED/FROM-LST prik4.lst:284 N_GEN 0328 КОМАНДА 00 010 0146  СЧ    Е13
// GENERATED/FROM-LST prik4.lst:285 N_GEN 0329 КОМАНДА 15 31 0000 ПВ УСТПРП(М15)
// GENERATED/N2 R: +ДИСП70/УСТПРП=004377 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010014667104377
    emit_word(W_0098, f);
    // --- WORD 0099 @ 020143 ---
// GENERATED/FROM-LST prik4.lst:290 N_GEN 0334 КОМАНДА 00 010 0000  СЧ    ШРНОМБ
// GENERATED/FROM-LST prik4.lst:291 N_GEN 0335 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/N2 L: +ДИСП70/ШРНОМБ=003455 +extra 00000
// COMMENT-SOURCE prik4.be:275 СЧ РОЙ
// COMMENT-SOURCE prik4.be:276 ИЛИ Е45
// COMMENT-SOURCE prik4.be:277 ЗП РОЙ
// PROVENANCE lst-reloc TESTED  OBJECT 0010345500150103
    emit_word(W_0099, f);
    // --- WORD 0100 @ 020144 ---
// GENERATED/FROM-LST prik4.lst:292 N_GEN 0336 КОМАНДА 00 000 0000  ЗП    ШРНОМБ
// GENERATED/FROM-LST prik4.lst:293 N_GEN 0337 КОМАНДА 00 010 0000  СЧ    ШКИВ
// GENERATED/N2 L: +ДИСП70/ШРНОМБ=003455 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000345500102077
    emit_word(W_0100, f);
    // --- WORD 0101 @ 020145 ---
// GENERATED/FROM-LST prik4.lst:294 N_GEN 0338 КОМАНДА 00 015 0000 ИЛИ ЕНОМБ
// НОМБОБ-НЕРСТ
// GENERATED/FROM-LST prik4.lst:295 N_GEN 0339 КОМАНДА 00 000 0000  ЗП    ШКИВ
// GENERATED/N2 L: +СОСТАВ/ЕНОМБ=000131 +extra 50000
// GENERATED/N2 R: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015013100002077
    emit_word(W_0101, f);
    // --- WORD 0102 @ 020146 ---
// GENERATED/FROM-LST prik4.lst:296 N_GEN 0340 КОМАНДА 00 010 0000  СЧ    ЗАНЯТА
// GENERATED/FROM-LST prik4.lst:297 N_GEN 0341 КОМАНДА 00 011 0154  И     Е7
// GENERATED/N2 L: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010044200110154
    emit_word(W_0102, f);
    // --- WORD 0103 @ 020147 ---
// GENERATED/FROM-LST prik4.lst:298 N_GEN 0342 КОМАНДА 07 27 0000 ПЕ ПР1А-П(М7)
// НЕ 1-АЯ ДИР-ВА 16
// GENERATED/FROM-LST prik4.lst:300 N_GEN 0344 КОМАНДА 00 010 0000  СЧ    КУСЛСВ
// GENERATED/N2 L: +ПРИКАЗ/ПР1А=010514 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/КУСЛСВ=002646 +extra 00000
// COMMENT-SOURCE prik4.be:287 СЧ МШК
// PROVENANCE lst-reloc TESTED  OBJECT 3670051400102646
    emit_word(W_0103, f);
    // --- WORD 0104 @ 020150 ---
// GENERATED/FROM-LST prik4.lst:301 N_GEN 0345 КОМАНДА 01 26 00154 20154 ПО
// G20154
// GENERATED/FROM-LST prik4.lst:302 N_GEN 0346 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/N2 R: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0660015400130606
    emit_word(W_0104, f);
    // --- WORD 0105 @ 020151 ---
// GENERATED/FROM-LST prik4.lst:304 N_GEN 0347 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073105176
    emit_word(W_0105, f);
    // --- WORD 0106 @ 020152 ---
// GENERATED/FROM-LST prik4.lst:305 N_GEN 0348 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST prik4.lst:306 N_GEN 0349 КОМАНДА 00 000 0000  ЗП    КУСЛСВ
// GENERATED/N2 R: +ДИСП70/КУСЛСВ=002646 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000000002646
    emit_word(W_0106, f);
    // === SECTION: .ДА ===
    // --- WORD 0107 @ 020153 ---
// GENERATED/FROM-LST prik4.lst:307 N_GEN 0350 КОМАНДА 00 002 0101  РЕГ   ’101’
// GENERATED/FROM-LST prik4.lst:311 N_GEN 0354 КОМАНДА 17 31 0000 ПВ ВЫХ1К7(М17)
// !К-71
// GENERATED/N2 R: +КОНФУС/ВЫХ1К7=071253 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0002010177171253
    emit_word(W_0107, f);
    // === SECTION: G20154 ===
    // --- WORD 0108 @ 020154 ---
// GENERATED/FROM-LST prik4.lst:313 N_GEN 0356 КОМАНДА 01 010 0337 20337 G20154
// СЧ МШК
// GENERATED/FROM-LST prik4.lst:314 N_GEN 0357 КОМАНДА 00 015 0000  ИЛИ   ШКСВН
// GENERATED/N2 R: +ДИСП70/ШКСВН=000446 +extra 50000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410033700150446
    emit_word(W_0108, f);
    // --- WORD 0109 @ 020155 ---
// GENERATED/FROM-LST prik4.lst:315 N_GEN 0358 КОМАНДА 00 000 0000  ЗП    ШКСВН
// GENERATED/N2 L: +ДИСП70/ШКСВН=000446 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000044602200000
    emit_word(W_0109, f);
    // --- WORD 0110 @ 020156 ---
// GENERATED/FROM-LST prik4.lst:318 N_GEN 0360 КОМАНДА 00 010 0154  СЧ    Е7
// GENERATED/FROM-LST prik4.lst:319 N_GEN 0361 КОМАНДА 00 015 0000  ИЛИ   ЗАНЯТА
// GENERATED/N2 R: +ДИСП70/ЗАНЯТА=000442 +extra 50000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010015400150442
    emit_word(W_0110, f);
    // --- WORD 0111 @ 020157 ---
// GENERATED/FROM-LST prik4.lst:320 N_GEN 0362 КОМАНДА 00 000 0000  ЗП    ЗАНЯТА
// GENERATED/FROM-LST prik4.lst:324 N_GEN 0366 КОМАНДА 00 24 00003  УИА   3
// GENERATED/N2 L: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// COMMENT-SOURCE prik4.be:309 СЧ МГРП
// COMMENT-SOURCE prik4.be:310 ИЛИ Е16             ОТЛАДОЧНЫЙ РЕЖИМ
// COMMENT-SOURCE prik4.be:311 ЗП МГРП
// PROVENANCE lst-reloc TESTED  OBJECT 0000044202400003
    emit_word(W_0111, f);
    // --- WORD 0112 @ 020160 ---
// GENERATED/FROM-LST prik4.lst:325 N_GEN 0367 КОМАНДА 07 30 0000 ПБ ПР1А-П(М7)
// ОТКАЗ ОТ ПРИКАЗА
// GENERATED/N2 L: +ПРИКАЗ/ПР1А=010514 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3700051402200000
    emit_word(W_0112, f);
    // === SECTION: G20161 ===
    // --- WORD 0113 @ 020161 ---
// GENERATED/FROM-LST prik4.lst:327 N_GEN 0368 КОМАНДА 00 033 4410 G20161 УВВ
// ’4410’
// GENERATED/FROM-LST prik4.lst:328 N_GEN 0369 КОМАНДА 00 011 0147  И     Е12
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0033441000110147
    emit_word(W_0113, f);
    // --- WORD 0114 @ 020162 ---
// GENERATED/FROM-LST prik4.lst:329 N_GEN 0370 КОМАНДА 01 26 00161 20161 ПО
// G20161
// GENERATED/FROM-LST prik4.lst:330 N_GEN 0371 КОМАНДА 00 033 4141  УВВ   ’4141’
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0660016100334141
    emit_word(W_0114, f);
    // --- WORD 0115 @ 020163 ---
// GENERATED/FROM-LST prik4.lst:331 N_GEN 0372 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST prik4.lst:332 N_GEN 0373 КОМАНДА 01 30 00050 20050 ПБ
// G20050
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005007000050
    emit_word(W_0115, f);
    // === SECTION: СМЕ ===
    // --- WORD 0116 @ 020164 ---
// GENERATED/FROM-LST prik4.lst:342 N_GEN 0381 КОМАНДА 00 010 0000 СМЕ СЧ МГРП
// GENERATED/FROM-LST prik4.lst:343 N_GEN 0382 КОМАНДА 01 011 0342 20342 И
// Е24П22
// GENERATED/N2 L: +ДИСП70/МГРП=001455 +extra 00000
// COMMENT-SOURCE prik4.be:323 Д И Р Е К Т И В А  N 4
// COMMENT-SOURCE prik4.be:324 ----------------------
// COMMENT-SOURCE prik4.be:325 СМЕ
// PROVENANCE lst-reloc TESTED  OBJECT 0010145504110342
    emit_word(W_0116, f);
    // --- WORD 0117 @ 020165 ---
// GENERATED/FROM-LST prik4.lst:344 N_GEN 0383 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST prik4.lst:345 N_GEN 0384 КОМАНДА 01 015 0345 20345 ИЛИ
// КСМН
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010504150345
    emit_word(W_0117, f);
    // --- WORD 0118 @ 020166 ---
// GENERATED/FROM-LST prik4.lst:346 N_GEN 0385 КОМАНДА 07 000 0000 ЗП ПОЛЕ-П(М7)
// 2СМ<N СМЕНЫ>П:
// GENERATED/FROM-LST prik4.lst:347 N_GEN 0386 КОМАНДА 00 010 0003  СЧ    3
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400061500100003
    emit_word(W_0118, f);
    // --- WORD 0119 @ 020167 ---
// GENERATED/FROM-LST prik4.lst:348 N_GEN 0387 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST prik4.lst:349 N_GEN 0388 КОМАНДА 01 26 00172 20172 ПО СМЕ1
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011016206600172
    emit_word(W_0119, f);
    // --- WORD 0120 @ 020170 ---
// GENERATED/FROM-LST prik4.lst:361 N_GEN 0400 КОМАНДА 01 22 00217 20217 МОДА
// АТФ
// GENERATED/FROM-LST prik4.lst:362 N_GEN 0401 КОМАНДА 16 24 00000  УИА   (М16)
// COMMENT-SOURCE prik4.be:335 на СВС была установка номера машины
// COMMENT-SOURCE prik4.be:336 СЧ ГОД
// COMMENT-SOURCE prik4.be:337 И П7
// COMMENT-SOURCE prik4.be:338 СДА 64-8
// COMMENT-SOURCE prik4.be:339 ИЛИ АТФ+2
// COMMENT-SOURCE prik4.be:340 ЗП АТФ+2
// COMMENT-SOURCE prik4.be:341 СЧ ГОД
// COMMENT-SOURCE prik4.be:342 И П7
// COMMENT-SOURCE prik4.be:343 СДА 64-16
// COMMENT-SOURCE prik4.be:344 ИЛИ АТФ+4
// COMMENT-SOURCE prik4.be:345 ЗП АТФ+4
// PROVENANCE lst-code PROVED  OBJECT 0620021772400000
    emit_word(W_0120, f);
    // --- WORD 0121 @ 020171 ---
// GENERATED/FROM-LST prik4.lst:363 N_GEN 0402 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST prik4.lst:364 N_GEN 0403 КОМАНДА 00 050 7701  Э50   ’7701’
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001600507701
    emit_word(W_0121, f);
    // === SECTION: СМЕ1 ===
    // --- WORD 0122 @ 020172 ---
// GENERATED/FROM-LST prik4.lst:365 N_GEN 0404 КОМАНДА 00 010 0000 СМЕ1 СЧ
// ИПЗЖТ+’41’
// GENERATED/FROM-LST prik4.lst:366 N_GEN 0405 КОМАНДА 00 013 0000  СЛЦ   ПОТЕРИ
// GENERATED/N2 L: +ДИСП70/ИПЗЖТ=000410 +literal 00041 +extra 00000
// GENERATED/N2 R: +ДИСП70/ПОТЕРИ=000602 +extra 30000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010045100130602
    emit_word(W_0122, f);
    // --- WORD 0123 @ 020173 ---
// GENERATED/FROM-LST prik4.lst:367 N_GEN 0406 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST prik4.lst:368 N_GEN 0407 КОМАНДА 00 036 0130 СДА 64+24
// ВРЕМЯ РАБ.ЖДУЩЕГО ТЕСТА
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007700360130
    emit_word(W_0123, f);
    // --- WORD 0124 @ 020174 ---
// GENERATED/FROM-LST prik4.lst:369 N_GEN 0408 КОМАНДА 07 22 0000 МОДА
// ВР1А-П(М7)
// GENERATED/FROM-LST prik4.lst:370 N_GEN 0409 КОМАНДА 02 31 00000  ПВ    (М2)
// GENERATED/N2 L: +ПРИКАЗ/ВР1А=010263 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3620026313100000
    emit_word(W_0124, f);
    // --- WORD 0125 @ 020175 ---
// GENERATED/FROM-LST prik4.lst:371 N_GEN 0410 КОМАНДА 07 010 0000 СЧ ТВР1-П(М7)
// GENERATED/FROM-LST prik4.lst:372 N_GEN 0411 КОМАНДА 07-000 0055 ЗП
// ПОЛЕ+1-П(М7) ПОТЕРИ:<ЧЧ.ММ.>
// GENERATED/N2 L: +ПРИКАЗ/ТВР1=010612 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410061234000616
    emit_word(W_0125, f);
    // --- WORD 0126 @ 020176 ---
// GENERATED/FROM-LST prik4.lst:373 N_GEN 0412 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST prik4.lst:374 N_GEN 0413 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010022100111163
    emit_word(W_0126, f);
    // --- WORD 0127 @ 020177 ---
// GENERATED/FROM-LST prik4.lst:375 N_GEN 0414 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST prik4.lst:376 N_GEN 0415 КОМАНДА 01 015 0346 20346 ИЛИ
// НМАШ
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007004150346
    emit_word(W_0127, f);
    // --- WORD 0128 @ 020200 ---
// GENERATED/FROM-LST prik4.lst:377 N_GEN 0416 КОМАНДА 07-000 0055 ЗП
// ПОЛЕ+2-П(М7) ЭВМ-<NЭВМ>
// GENERATED/FROM-LST prik4.lst:378 N_GEN 0417 КОМАНДА 01 22 00074 20074 МОДА
// ПРВР
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400061706200074
    emit_word(W_0128, f);
    // --- WORD 0129 @ 020201 ---
// GENERATED/FROM-LST prik4.lst:380 N_GEN 0418 КОМАНДА 02 31 00000  ПВ    (М2)
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000013100000
    emit_word(W_0129, f);
    // --- WORD 0130 @ 020202 ---
// GENERATED/FROM-LST prik4.lst:381 N_GEN 0419 КОМАНДА 01 22 00130 20130 МОДА
// ДАЙВРЕ
// GENERATED/FROM-LST prik4.lst:382 N_GEN 0420 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0620013077100000
    emit_word(W_0130, f);
    // --- WORD 0131 @ 020203 ---
// GENERATED/FROM-LST prik4.lst:383 N_GEN 0421 КОМАНДА 00 010 0000  СЧ    П17
// GENERATED/FROM-LST prik4.lst:384 N_GEN 0422 КОМАНДА 00 036 0030  СДА   64-40
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010043600360030
    emit_word(W_0131, f);
    // --- WORD 0132 @ 020204 ---
// GENERATED/FROM-LST prik4.lst:385 N_GEN 0423 КОМАНДА 07-015 0055 ИЛИ
// ПОЛЕ+3-П(М7)
// GENERATED/FROM-LST prik4.lst:386 N_GEN 0424 КОМАНДА 07-000 0055 ЗП
// ПОЛЕ+3-П(М7) ЗАБИЛИ ЛОГ.КАНАЛ
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00003 +extra 50000
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 +literal 00003 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415062034000620
    emit_word(W_0132, f);
    // --- WORD 0133 @ 020205 ---
// GENERATED/FROM-LST prik4.lst:387 N_GEN 0425 КОМАНДА 07-010 0055 СЧ
// ПОЛЕ+8-П(М7)
// GENERATED/FROM-LST prik4.lst:388 N_GEN 0426 КОМАНДА 07 011 0000 И
// КОНСТ2-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00010 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/КОНСТ2=010653 -ПРИКАЗ/ПРИКАЗ=010000 +extra 10000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410062534110653
    emit_word(W_0133, f);
    // --- WORD 0134 @ 020206 ---
// GENERATED/FROM-LST prik4.lst:389 N_GEN 0427 КОМАНДА 07 015 0000 ИЛИ
// КОНСТ1-П(М7)
// GENERATED/FROM-LST prik4.lst:390 N_GEN 0428 КОМАНДА 07-000 0055 ЗП
// ПОЛЕ+8-П(М7) ПОГАСИЛИ "↑"
// GENERATED/N2 L: +ПРИКАЗ/КОНСТ1=010654 -ПРИКАЗ/ПРИКАЗ=010000 +extra 50000
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 +literal 00010 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415065434000625
    emit_word(W_0134, f);
    // --- WORD 0135 @ 020207 ---
// GENERATED/FROM-LST prik4.lst:391 N_GEN 0429 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST prik4.lst:392 N_GEN 0430 КОМАНДА 07 000 0000 ЗП ТВР1-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ТВР1=010612 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000034000612
    emit_word(W_0135, f);
    // --- WORD 0136 @ 020210 ---
// GENERATED/FROM-LST prik4.lst:393 N_GEN 0431 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST prik4.lst:394 N_GEN 0432 КОМАНДА 07 000 0000 ЗП
// ПРИЗН4-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ПРИЗН4=010541 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010016234000541
    emit_word(W_0136, f);
    // --- WORD 0137 @ 020211 ---
// GENERATED/FROM-LST prik4.lst:395 N_GEN 0433 КОМАНДА 00 010 0000  СЧ    Т
// GENERATED/FROM-LST prik4.lst:396 N_GEN 0434 КОМАНДА 00 013 0000  СЛЦ   ВРЭТ
// GENERATED/N2 L: +ДИСП70/ЖИЗОС=000533 +extra 00000
// GENERATED/N2 R: +ДИСП70/Т=002341 +extra 30000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010053300132341
    emit_word(W_0137, f);
    // --- WORD 0138 @ 020212 ---
// GENERATED/FROM-LST prik4.lst:397 N_GEN 0435 КОМАНДА 07 22 0000 МОДА
// ВР1А-П(М7)
// GENERATED/FROM-LST prik4.lst:398 N_GEN 0436 КОМАНДА 02 31 00000  ПВ    (М2)
// GENERATED/N2 L: +ПРИКАЗ/ВР1А=010263 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3620026313100000
    emit_word(W_0138, f);
    // --- WORD 0139 @ 020213 ---
// GENERATED/FROM-LST prik4.lst:399 N_GEN 0437 КОМАНДА 07-000 0055 ЗП
// ПОЛЕ+9-П(М7)
// GENERATED/FROM-LST prik4.lst:400 N_GEN 0438 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00011 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400062600100000
    emit_word(W_0139, f);
    // --- WORD 0140 @ 020214 ---
// GENERATED/FROM-LST prik4.lst:401 N_GEN 0439 КОМАНДА 07 000 0000 ЗП
// ПРИЗН4-П(М7)
// GENERATED/FROM-LST prik4.lst:402 N_GEN 0440 КОМАНДА 07-010 0055 СЧ
// ТВР1+1-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ПРИЗН4=010541 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ТВР1=010612 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400054134100613
    emit_word(W_0140, f);
    // --- WORD 0141 @ 020215 ---
// GENERATED/FROM-LST prik4.lst:403 N_GEN 0441 КОМАНДА 07-000 0055 ЗП
// ПОЛЕ+10-П(М7)
// GENERATED/FROM-LST prik4.lst:406 N_GEN 0442 КОМАНДА 04 24 0000 УИА ПОЛЕ-П(М4)
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00012 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400062722400615
    emit_word(W_0141, f);
    // --- WORD 0142 @ 020216 ---
// GENERATED/FROM-LST prik4.lst:407 N_GEN 0443 КОМАНДА 07 30 0000 ПБ
// КОНЦ4А-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/КОНЦ4А=010731 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3700073102200000
    emit_word(W_0142, f);
    // --- WORD 0143 @ 020217 ---
// GENERATED/FROM-LST prik4.lst:413 N_GEN 0448 КОМАНДА 1602406414 007404 КОНД
// П’ШИФР 4’
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602406414007404
    emit_word(W_0143, f);
    // --- WORD 0144 @ 020220 ---
// GENERATED/FROM-LST prik4.lst:414 N_GEN 0449 КОМАНДА 0020441100 000047 КОНД
// П’19900З’
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0020441100000047
    emit_word(W_0144, f);
    // --- WORD 0145 @ 020221 ---
// GENERATED/FROM-LST prik4.lst:416 N_GEN 0451 КОМАНДА 0220451511 207417 КОНД
// П’99,Е ’М24П’F’
// COMMENT-SOURCE prik4.be:396 на СВС шифр 419911111110 и раздел МАШ
// PROVENANCE lst-data PROVED  OBJECT 0220451511207417
    emit_word(W_0145, f);
    // --- WORD 0146 @ 020222 ---
// GENERATED/FROM-LST prik4.lst:417 N_GEN 0452 КОМАНДА 1122505613 222466 КОНД
// П’ЕКОНЕЦ’
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1122505613222466
    emit_word(W_0146, f);
    // --- WORD 0147 @ 020223 ---
// GENERATED/FROM-LST prik4.lst:418 N_GEN 0453 КОМАНДА 2320000000 000000 КОНД
// М39В’232’
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2320000000000000
    emit_word(W_0147, f);
    // === SECTION: ВЫД ===
    // --- WORD 0148 @ 020224 ---
// GENERATED/FROM-LST prik4.lst:429 N_GEN 0464 КОМАНДА 07 22 0000 ВЫД МОДА
// NПРКАН-П(М7)
// GENERATED/FROM-LST prik4.lst:430 N_GEN 0465 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/N2 L: +ПРИКАЗ/NПРКАН=011145 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// COMMENT-SOURCE prik4.be:403 Д И Р Е К Т И В А  N 13
// COMMENT-SOURCE prik4.be:404 -----------------------
// COMMENT-SOURCE prik4.be:406 ВЫД <N ПРОГР.КАНАЛА>
// COMMENT-SOURCE prik4.be:408 ТР5 = <N ПРОГР.КАНАЛА>
// PROVENANCE lst-reloc TESTED  OBJECT 3620114577100000
    emit_word(W_0148, f);
    // --- WORD 0149 @ 020225 ---
// GENERATED/FROM-LST prik4.lst:431 N_GEN 0466 КОМАНДА 00 010 0000  СЧ    ШККТ
// GENERATED/FROM-LST prik4.lst:432 N_GEN 0467 КОМАНДА 05 011 0102 И Е48-1(М5)
// GENERATED/N2 L: +ДИСП70/ШККТ=003315 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010331524110102
    emit_word(W_0149, f);
    // --- WORD 0150 @ 020226 ---
// GENERATED/FROM-LST prik4.lst:433 N_GEN 0468 КОМАНДА 01 27 00233 20233 ПЕ
// ВЫДНЕТ
// GENERATED/FROM-LST prik4.lst:434 N_GEN 0469 КОМАНДА 14 010 0000 СЧ УКАЗД(М14)
// GENERATED/N2 R: +СОСТАВ/УКАЗД=000050 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0670023360100050
    emit_word(W_0150, f);
    // --- WORD 0151 @ 020227 ---
// GENERATED/FROM-LST prik4.lst:435 N_GEN 0470 КОМАНДА 00 011 0113  И     ЕПЕР
// GENERATED/FROM-LST prik4.lst:436 N_GEN 0471 КОМАНДА 01 27 00233 20233 ПЕ
// ВЫДНЕТ
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011011306700233
    emit_word(W_0151, f);
    // === SECTION: .С2 ===
    // --- WORD 0152 @ 020230 ---
// GENERATED/FROM-LST prik4.lst:437 N_GEN 0472 КОМАНДА 05 25  0000  СЛИА  ПЗ(М5)
// GENERATED/FROM-LST prik4.lst:440 N_GEN 0475 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/N2 L: +ДИСП70/ПЗ=000100 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2650010000420005
    emit_word(W_0152, f);
    // --- WORD 0153 @ 020231 ---
// GENERATED/FROM-LST prik4.lst:441 N_GEN 0476 КОМАНДА 07 000 0031 ЗП 25(М7)
// НОМ.ЗАДАЧИ
// GENERATED/FROM-LST prik4.lst:442 N_GEN 0477 КОМАНДА 00 064 0000  Э64   0
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400003100640000
    emit_word(W_0153, f);
    // === SECTION: .Е2 ===
    // --- WORD 0154 @ 020232 ---
// GENERATED/FROM-LST prik4.lst:444 N_GEN 0479 КОМАНДА 07 30 0000 ПБ ТВЫП-П(М7)
// С:ЕСТЬ
// GENERATED/N2 L: +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3700071102200000
    emit_word(W_0154, f);
    // === SECTION: ВЫДНЕТ ===
    // --- WORD 0155 @ 020233 ---
// GENERATED/FROM-LST prik4.lst:446 N_GEN 0480 КОМАНДА 16 24 00234 ВЫДНЕТ УИА
// ТНВ-П4(М16)
// GENERATED/FROM-LST prik4.lst:447 N_GEN 0481 КОМАНДА 07 30 0000 ПБ
// КОНВЫД-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/КОНВЫД=010717 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240023437000717
    emit_word(W_0155, f);
    // === SECTION: ТНВ ===
    // --- WORD 0156 @ 020234 ---
// GENERATED/FROM-LST prik4.lst:449 N_GEN 0483 КОМАНДА 0002107211 020067 ТНВ
// ТЕКСТ П’0ВЫДАЧА ЗАПРЕЩЕНА↑’
// COMMENT-SOURCE prik4.be:432 ТНВ ТЕКСТ П’0ВЫВОД ЗАПРЕЩЕН:К.Т.↑’
// PROVENANCE lst-data PROVED  OBJECT 0002107211020067
    emit_word(W_0156, f);
    // --- WORD 0157 @ 020235 ---
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1000744710027460
    emit_word(W_0157, f);
    // --- WORD 0158 @ 020236 ---
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1123444513220021
    emit_word(W_0158, f);
    // === SECTION: ПОВ ===
    // --- WORD 0159 @ 020237 ---
// GENERATED/FROM-LST prik4.lst:459 N_GEN 0491 КОМАНДА 07 010 0000 ПОВ СЧ
// ТР4-П(М7)
// GENERATED/FROM-LST prik4.lst:460 N_GEN 0492 КОМАНДА 00 011 0103  И     Е48
// GENERATED/N2 L: +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// COMMENT-SOURCE prik4.be:435 Д И Р Е К Т И В А  N 14
// COMMENT-SOURCE prik4.be:436 -----------------------
// COMMENT-SOURCE prik4.be:438 ПОВ [<ИДЕНТ.УСТ-ВА> <N УСТ-ВА>]
// COMMENT-SOURCE prik4.be:439 ТР=1(А0);ТР5=2(ПИ);ТР5=4(А1);ТР5=10(ПЛ)
// PROVENANCE lst-reloc TESTED  OBJECT 3410132600110103
    emit_word(W_0159, f);
    // --- WORD 0160 @ 020240 ---
// GENERATED/FROM-LST prik4.lst:461 N_GEN 0493 КОМАНДА 01 26 00243 20243 ПО ПОВ0
// ДИР-ВА С ТР
// GENERATED/FROM-LST prik4.lst:463 N_GEN 0495 КОМАНДА 07 010 0000 СЧ ТР5-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0660024334101327
    emit_word(W_0160, f);
    // --- WORD 0161 @ 020241 ---
// GENERATED/FROM-LST prik4.lst:464 N_GEN 0496 КОМАНДА 01 26 00257 20257 ПО ПОВ4
// ПОВ ДЛЯ ВСЕХ УСТ-В
// GENERATED/FROM-LST prik4.lst:465 N_GEN 0497 КОМАНДА 01 22 00315 20315 МОДА
// ПОИСК4
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0660025706200315
    emit_word(W_0161, f);
    // --- WORD 0162 @ 020242 ---
// GENERATED/FROM-LST prik4.lst:467 N_GEN 0498 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000053100000
    emit_word(W_0162, f);
    // === SECTION: ПОВ0 ===
    // --- WORD 0163 @ 020243 ---
// GENERATED/FROM-LST prik4.lst:471 N_GEN 0500 КОМАНДА 07 010 0000 ПОВ0 СЧ
// ТР5-П(М7)
// GENERATED/FROM-LST prik4.lst:472 N_GEN 0501 КОМАНДА 02 24 77766 УИА -10(М2)
// GENERATED/N2 L: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410132712477766
    emit_word(W_0163, f);
    // --- WORD 0164 @ 020244 ---
// GENERATED/FROM-LST prik4.lst:473 N_GEN 0502 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST prik4.lst:474 N_GEN 0503 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023000360050
    emit_word(W_0164, f);
    // --- WORD 0165 @ 020245 ---
// GENERATED/FROM-LST prik4.lst:475 N_GEN 0504 КОМАНДА 00 011 0000  И     ШИФРАЦ
// GENERATED/FROM-LST prik4.lst:476 N_GEN 0505 КОМАНДА 01 26 00256 20256 ПО ПОВ3
// GENERATED/N2 L: +ДИСП70/ШИФРАЦ=000600 +extra 10000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011060006600256
    emit_word(W_0165, f);
    // --- WORD 0166 @ 020246 ---
// GENERATED/FROM-LST prik4.lst:477 N_GEN 0506 КОМАНДА 01 000 0350 20350 ЗП
// ПР4РЯ
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400035002200000
    emit_word(W_0166, f);
    // === SECTION: ПОВ1 ===
    // --- WORD 0167 @ 020247 ---
// GENERATED/FROM-LST prik4.lst:479 N_GEN 0507 КОМАНДА 00 24 02003 ПОВ1 УИА 1027
// GENERATED/FROM-LST prik4.lst:480 N_GEN 0508 КОМАНДА 01 010 0350 20350 СЧ
// ПР4РЯ
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200304100350
    emit_word(W_0167, f);
    // --- WORD 0168 @ 020250 ---
// GENERATED/FROM-LST prik4.lst:481 N_GEN 0509 КОМАНДА 02 011 0132 И Е36+11(М2)
// GENERATED/FROM-LST prik4.lst:482 N_GEN 0510 КОМАНДА 01 26 00254 20254 ПО ПОВ2
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1011013206600254
    emit_word(W_0168, f);
    // --- WORD 0169 @ 020251 ---
// GENERATED/FROM-LST prik4.lst:483 N_GEN 0511 КОМАНДА 00 012 0000  НТЖ   ШИФРАЦ
// GENERATED/FROM-LST prik4.lst:484 N_GEN 0512 КОМАНДА 00 000 0000  ЗП    ШИФРАЦ
// GENERATED/N2 L: +ДИСП70/ШИФРАЦ=000600 +extra 20000
// GENERATED/N2 R: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012060000000600
    emit_word(W_0169, f);
    // --- WORD 0170 @ 020252 ---
// GENERATED/FROM-LST prik4.lst:485 N_GEN 0513 КОМАНДА 02 010 0115 СЧ Е48+10(М2)
// GENERATED/FROM-LST prik4.lst:486 N_GEN 0514 КОМАНДА 00 015 0000  ИЛИ   ШКПЛАН
// GENERATED/N2 R: +ДИСП70/ШКПЛАН=000611 +extra 50000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010011500150611
    emit_word(W_0170, f);
    // --- WORD 0171 @ 020253 ---
// GENERATED/FROM-LST prik4.lst:487 N_GEN 0515 КОМАНДА 00 000 0000  ЗП    ШКПЛАН
// GENERATED/N2 L: +ДИСП70/ШКПЛАН=000611 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000061102200000
    emit_word(W_0171, f);
    // === SECTION: ПОВ2 ===
    // --- WORD 0172 @ 020254 ---
// GENERATED/FROM-LST prik4.lst:489 N_GEN 0516 КОМАНДА 00 24 00003 ПОВ2 УИА 3
// GENERATED/FROM-LST prik4.lst:490 N_GEN 0517 КОМАНДА 01 22 00247 20247 МОДА
// ПОВ1
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000306200247
    emit_word(W_0172, f);
    // --- WORD 0173 @ 020255 ---
// GENERATED/FROM-LST prik4.lst:491 N_GEN 0518 КОМАНДА 02 37 00000  ЦИКЛ  (М2)
// GENERATED/FROM-LST prik4.lst:492 N_GEN 0519 КОМАНДА 07 30 0000 ПБ ТВЫП-П(М7)
// С:ЕСТЬ
// GENERATED/N2 R: +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1370000037000711
    emit_word(W_0173, f);
    // === SECTION: ПОВ3 ===
    // --- WORD 0174 @ 020256 ---
// GENERATED/FROM-LST prik4.lst:493 N_GEN 0520 КОМАНДА 16 24 00334 ПОВ3 УИА
// ТНСБ-П4(М16)
// GENERATED/FROM-LST prik4.lst:494 N_GEN 0521 КОМАНДА 07 30 0000 ПБ
// КОНВЫД-П(М7) С: НЕТ СБОЯ
// GENERATED/N2 R: +ПРИКАЗ/КОНВЫД=010717 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240033437000717
    emit_word(W_0174, f);
    // === SECTION: ПОВ4 ===
    // --- WORD 0175 @ 020257 ---
// GENERATED/FROM-LST prik4.lst:496 N_GEN 0523 КОМАНДА 00 010 0000 ПОВ4 СЧ П77
// GENERATED/FROM-LST prik4.lst:497 N_GEN 0524 КОМАНДА 07 000 0000 ЗП ТР5-П(М7)
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010017234001327
    emit_word(W_0175, f);
    // --- WORD 0176 @ 020260 ---
// GENERATED/FROM-LST prik4.lst:498 N_GEN 0525 КОМАНДА 01 30 00243 20243 ПБ ПОВ0
// COMMENT-SOURCE prik4.be:477 Д И Р Е К Т И В А  N 20
// COMMENT-SOURCE prik4.be:478 -----------------------
// COMMENT-SOURCE prik4.be:480 ПРО <ИДЕНТ.УСТ-ВА>[<N УСТ-ВА>]
// COMMENT-SOURCE prik4.be:482
// ТР5=1(А0);ТР5=2(ПИ);ТР5=4(А1);ТР5=10(ПЛ);ТР5=40(ГП)
// PROVENANCE lst-code PROVED  OBJECT 0700024302200000
    emit_word(W_0176, f);
    // === SECTION: ПРО ===
    // --- WORD 0177 @ 020261 ---
// GENERATED/FROM-LST prik4.lst:508 N_GEN 0534 КОМАНДА 07 010 0000 ПРО СЧ
// ТР4-П(М7)
// GENERATED/FROM-LST prik4.lst:509 N_GEN 0535 КОМАНДА 00 011 0103  И     Е48
// GENERATED/N2 L: +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410132600110103
    emit_word(W_0177, f);
    // --- WORD 0178 @ 020262 ---
// GENERATED/FROM-LST prik4.lst:510 N_GEN 0536 КОМАНДА 01 26 00264 20264 ПО ПРО1
// ДИР-ВА С ТР
// GENERATED/FROM-LST prik4.lst:512 N_GEN 0538 КОМАНДА 01 22 00315 20315 МОДА
// ПОИСК4
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0660026406200315
    emit_word(W_0178, f);
    // --- WORD 0179 @ 020263 ---
// GENERATED/FROM-LST prik4.lst:514 N_GEN 0539 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000053100000
    emit_word(W_0179, f);
    // === SECTION: ПРО1 ===
    // --- WORD 0180 @ 020264 ---
// GENERATED/FROM-LST prik4.lst:516 N_GEN 0541 КОМАНДА 07 010 0000 ПРО1 СЧ
// ТР5-П(М7)
// GENERATED/FROM-LST prik4.lst:517 N_GEN 0542 КОМАНДА 00 011 0000  И     П7777
// GENERATED/N2 L: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410132700110230
    emit_word(W_0180, f);
    // --- WORD 0181 @ 020265 ---
// GENERATED/FROM-LST prik4.lst:518 N_GEN 0543 КОМАНДА 07 26 0000 ПО ПНЕТ-П(М7)
// GENERATED/FROM-LST prik4.lst:519 N_GEN 0544 КОМАНДА 00 023 0000  НЕД   0
// GENERATED/N2 L: +ПРИКАЗ/ПНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660043400230000
    emit_word(W_0181, f);
    // --- WORD 0182 @ 020266 ---
// GENERATED/FROM-LST prik4.lst:520 N_GEN 0545 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST prik4.lst:521 N_GEN 0546 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001602402003
    emit_word(W_0182, f);
    // --- WORD 0183 @ 020267 ---
// GENERATED/FROM-LST prik4.lst:522 N_GEN 0547 КОМАНДА 00 010 0000  СЧ    ШИФРАЦ
// GENERATED/FROM-LST prik4.lst:523 N_GEN 0548 КОМАНДА 16 011 0052 И Е48-25(М16)
// GENERATED/N2 L: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010060070110052
    emit_word(W_0183, f);
    // --- WORD 0184 @ 020270 ---
// GENERATED/FROM-LST prik4.lst:524 N_GEN 0549 КОМАНДА 01 26 00272 20272 ПО ПУП
// GENERATED/FROM-LST prik4.lst:525 N_GEN 0550 КОМАНДА 16 010 0066 СЧ
// Е48-13(М16)
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0660027270100066
    emit_word(W_0184, f);
    // --- WORD 0185 @ 020271 ---
// GENERATED/FROM-LST prik4.lst:526 N_GEN 0551 КОМАНДА 00 015 0000  ИЛИ   ШИФРАЦ
// GENERATED/FROM-LST prik4.lst:527 N_GEN 0552 КОМАНДА 00 000 0000  ЗП    ШИФРАЦ
// GENERATED/N2 L: +ДИСП70/ШИФРАЦ=000600 +extra 50000
// GENERATED/N2 R: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015060000000600
    emit_word(W_0185, f);
    // === SECTION: ПУП ===
    // --- WORD 0186 @ 020272 ---
// GENERATED/FROM-LST prik4.lst:528 N_GEN 0553 КОМАНДА 00 24 00003 ПУП УИА 3
// GENERATED/FROM-LST prik4.lst:529 N_GEN 0554 КОМАНДА 16 24 0000 УИА
// ЕСТЬ-П(М16) С:ЕСТЬ
// GENERATED/N2 R: +ПРИКАЗ/ЕСТЬ=010563 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240000372400563
    emit_word(W_0186, f);
    // --- WORD 0187 @ 020273 ---
// GENERATED/FROM-LST prik4.lst:530 N_GEN 0555 КОМАНДА 07 22 0000 МОДА
// ЗВР2-П(М7)
// GENERATED/FROM-LST prik4.lst:531 N_GEN 0556 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/N2 L: +ПРИКАЗ/ЗВР2=010715 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3620071577100000
    emit_word(W_0187, f);
    // --- WORD 0188 @ 020274 ---
// GENERATED/FROM-LST prik4.lst:532 N_GEN 0557 КОМАНДА 01 30 00243 20243 ПБ ПОВ0
// COMMENT-SOURCE prik4.be:510 Д И Р Е К Т И В А  N 32
// COMMENT-SOURCE prik4.be:511 -----------------------
// COMMENT-SOURCE prik4.be:513 СБОЙ [<ИДЕНТ.УСТ-ВА><N УСТ-ВА>]
// COMMENT-SOURCE prik4.be:515 ТР5=1(А0);ТР5=2(ПИ);ТР5=4(А1);ТР5=10(ПЛ)
// PROVENANCE lst-code PROVED  OBJECT 0700024302200000
    emit_word(W_0188, f);
    // === SECTION: СБО ===
    // --- WORD 0189 @ 020275 ---
// GENERATED/FROM-LST prik4.lst:545 N_GEN 0567 КОМАНДА 07 010 0000 СБО СЧ
// ТР4-П(М7)
// GENERATED/FROM-LST prik4.lst:546 N_GEN 0568 КОМАНДА 00 011 0103  И     Е48
// GENERATED/N2 L: +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410132600110103
    emit_word(W_0189, f);
    // --- WORD 0190 @ 020276 ---
// GENERATED/FROM-LST prik4.lst:547 N_GEN 0569 КОМАНДА 01 26 00301 20301 ПО СБО1
// ДИР-ВА С ТР
// GENERATED/FROM-LST prik4.lst:549 N_GEN 0571 КОМАНДА 07 010 0000 СЧ ТР5-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0660030134101327
    emit_word(W_0190, f);
    // --- WORD 0191 @ 020277 ---
// GENERATED/FROM-LST prik4.lst:550 N_GEN 0572 КОМАНДА 01 26 00307 20307 ПО СБО2
// СБО ДЛЯ ВСЕХ УС-В
// GENERATED/FROM-LST prik4.lst:551 N_GEN 0573 КОМАНДА 01 22 00315 20315 МОДА
// ПОИСК4
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0660030706200315
    emit_word(W_0191, f);
    // --- WORD 0192 @ 020300 ---
// GENERATED/FROM-LST prik4.lst:553 N_GEN 0574 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000053100000
    emit_word(W_0192, f);
    // === SECTION: СБО1 ===
    // --- WORD 0193 @ 020301 ---
// GENERATED/FROM-LST prik4.lst:555 N_GEN 0576 КОМАНДА 07 010 0000 СБО1 СЧ
// ТР5-П(М7)
// GENERATED/FROM-LST prik4.lst:557 N_GEN 0578 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 L: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410132700110172
    emit_word(W_0193, f);
    // === SECTION: .О3 ===
    // --- WORD 0194 @ 020302 ---
// GENERATED/FROM-LST prik4.lst:560 N_GEN 0581 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST prik4.lst:561 N_GEN 0582 КОМАНДА 00 011 0000  И     ШИФРАЦ
// GENERATED/N2 R: +ДИСП70/ШИФРАЦ=000600 +extra 10000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036005000110600
    emit_word(W_0194, f);
    // --- WORD 0195 @ 020303 ---
// GENERATED/FROM-LST prik4.lst:562 N_GEN 0583 КОМАНДА 00 015 0000  ИЛИ   ШКПЛАН
// GENERATED/FROM-LST prik4.lst:563 N_GEN 0584 КОМАНДА 00 000 0000  ЗП    ШКПЛАН
// GENERATED/N2 L: +ДИСП70/ШКПЛАН=000611 +extra 50000
// GENERATED/N2 R: +ДИСП70/ШКПЛАН=000611 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015061100000611
    emit_word(W_0195, f);
    // --- WORD 0196 @ 020304 ---
// GENERATED/FROM-LST prik4.lst:564 N_GEN 0585 КОМАНДА 07 010 0000 СЧ ТР5-П(М7)
// GENERATED/FROM-LST prik4.lst:566 N_GEN 0587 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 L: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410132700110172
    emit_word(W_0196, f);
    // === SECTION: ПР32А ===
    // --- WORD 0197 @ 020305 ---
// GENERATED/FROM-LST prik4.lst:569 N_GEN 0590 КОМАНДА 00 015 0000 ПР32А ИЛИ
// МГРП
// GENERATED/FROM-LST prik4.lst:570 N_GEN 0591 КОМАНДА 15 31 0000 ПВ ТВ67Б(М15)
// GENERATED/N2 L: +ДИСП70/МГРП=001455 +extra 50000
// GENERATED/N2 R: +ДИСП70/ТВ67Б=004411 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015145567104411
    emit_word(W_0197, f);
    // --- WORD 0198 @ 020306 ---
// GENERATED/FROM-LST prik4.lst:571 N_GEN 0592 КОМАНДА 07 30 0000 ПБ ТВЫП-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3700071102200000
    emit_word(W_0198, f);
    // === SECTION: СБО2 ===
    // --- WORD 0199 @ 020307 ---
// GENERATED/FROM-LST prik4.lst:574 N_GEN 0594 КОМАНДА 00 010 0000 СБО2 СЧ П77
// GENERATED/FROM-LST prik4.lst:575 N_GEN 0595 КОМАНДА 07 000 0000 ЗП ТР5-П(М7)
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010017234001327
    emit_word(W_0199, f);
    // --- WORD 0200 @ 020310 ---
// GENERATED/FROM-LST prik4.lst:576 N_GEN 0596 КОМАНДА 01 30 00301 20301 ПБ СБО1
// COMMENT-SOURCE prik4.be:553 ------ СТАТУС -------*
// COMMENT-SOURCE prik4.be:555 "ЗА ВАМИ ГЛАЗ, СУДАРЬ!". ШЕКСПИР
// PROVENANCE lst-code PROVED  OBJECT 0700030102200000
    emit_word(W_0200, f);
    // === SECTION: СТАТУС ===
    // --- WORD 0201 @ 020311 ---
// GENERATED/FROM-LST prik4.lst:585 N_GEN 0604 КОМАНДА 00 010 0000 СТАТУС СЧ
// НОМУС1
// GENERATED/FROM-LST prik4.lst:586 N_GEN 0605 КОМАНДА 17 26 00000  ПО    (М17)
// GENERATED/N2 L: +МОТТ/НОМУС1=077035 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110703576600000
    emit_word(W_0201, f);
    // --- WORD 0202 @ 020312 ---
// GENERATED/FROM-LST prik4.lst:587 N_GEN 0606 КОМАНДА 00 010 0000  СЧ    ШКОПТТ
// GENERATED/FROM-LST prik4.lst:588 N_GEN 0607 КОМАНДА 00 23  0000  МОД   НОМУС1
// GENERATED/N2 L: +МОТТ/ШКОПТТ=077030 +extra 00000
// GENERATED/N2 R: +МОТТ/НОМУС1=077035 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110703002377035
    emit_word(W_0202, f);
    // --- WORD 0203 @ 020313 ---
// GENERATED/FROM-LST prik4.lst:589 N_GEN 0608 КОМАНДА 00 011 0102  И     Е48-1
// GENERATED/FROM-LST prik4.lst:590 N_GEN 0609 КОМАНДА 07 26 0000 ПО ПНЕТ-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ПНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011010236600434
    emit_word(W_0203, f);
    // --- WORD 0204 @ 020314 ---
// GENERATED/FROM-LST prik4.lst:591 N_GEN 0610 КОМАНДА 17 30 00000  ПБ    (М17)
// COMMENT-SOURCE prik4.be:567 ------ ПОИСК 4 ------*
// PROVENANCE lst-code PROVED  OBJECT 7700000002200000
    emit_word(W_0204, f);
    // === SECTION: ПОИСК4 ===
    // --- WORD 0205 @ 020315 ---
// GENERATED/FROM-LST prik4.lst:597 N_GEN 0615 КОМАНДА 01 22 00326 20326 ПОИСК4
// МОДА ДЕШ4+LДЕШ4-1
// GENERATED/FROM-LST prik4.lst:598 N_GEN 0616 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0620032626400000
    emit_word(W_0205, f);
    // --- WORD 0206 @ 020316 ---
// GENERATED/FROM-LST prik4.lst:601 N_GEN 0617 КОМАНДА 15 24 77773 УИА
// -LДЕШ4+1(М15)
// GENERATED/FROM-LST prik4.lst:602 N_GEN 0618 КОМАНДА 07 22 0000 МОДА
// ПОИСК-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ПОИСК=011164 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6647777336201164
    emit_word(W_0206, f);
    // --- WORD 0207 @ 020317 ---
// GENERATED/FROM-LST prik4.lst:604 N_GEN 0619 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000077100000
    emit_word(W_0207, f);
    // --- WORD 0208 @ 020320 ---
// GENERATED/FROM-LST prik4.lst:605 N_GEN 0620 КОМАНДА 12 30 00000  ПБ    (М12)
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5300000002200000
    emit_word(W_0208, f);
    // === SECTION: ДЕШ4 ===
    // --- WORD 0209 @ 020321 ---
// GENERATED/FROM-LST prik4.lst:609 N_GEN 0623 КОМАНДА 00 00 00001 ДЕШ4 КОНК
// В’1’
// GENERATED/FROM-LST prik4.lst:610 N_GEN 0624 КОМАНДА 02 00 00017 КОНК П’А0 ’
// А0
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000110000017
    emit_word(W_0209, f);
    // --- WORD 0210 @ 020322 ---
// GENERATED/FROM-LST prik4.lst:612 N_GEN 0626 КОМАНДА 00 00 00002  КОНК  М1В’1’
// GENERATED/FROM-LST prik4.lst:613 N_GEN 0627 КОМАНДА 02 36 24017 КОНК П’ПИ ’
// ПИ
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000213624017
    emit_word(W_0210, f);
    // --- WORD 0211 @ 020323 ---
// GENERATED/FROM-LST prik4.lst:615 N_GEN 0629 КОМАНДА 00 00 00004  КОНК  М2В’1’
// GENERATED/FROM-LST prik4.lst:616 N_GEN 0630 КОМАНДА 02 00 00417 КОНК П’А1 ’
// А1
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000410000417
    emit_word(W_0211, f);
    // --- WORD 0212 @ 020324 ---
// GENERATED/FROM-LST prik4.lst:618 N_GEN 0632 КОМАНДА 00 00 00010  КОНК  М3В’1’
// GENERATED/FROM-LST prik4.lst:619 N_GEN 0633 КОМАНДА 02 36 25417 КОНК П’ПЛ ’
// ПЛ
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000001013625417
    emit_word(W_0212, f);
    // --- WORD 0213 @ 020325 ---
// GENERATED/FROM-LST prik4.lst:621 N_GEN 0635 КОМАНДА 00 00 00020  КОНК  М4В’1’
// GENERATED/FROM-LST prik4.lst:622 N_GEN 0636 КОМАНДА 02 24 25452 КОНК П’КЛК’
// КЛК
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000002012425452
    emit_word(W_0213, f);
    // --- WORD 0214 @ 020326 ---
// GENERATED/FROM-LST prik4.lst:624 N_GEN 0638 КОМАНДА 00 00 00040  КОНК  М5В’1’
// GENERATED/FROM-LST prik4.lst:625 N_GEN 0639 КОМАНДА 02 06 27417 КОНК П’ГП ’
// ГП
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000004010627417
    emit_word(W_0214, f);
    // === SECTION: ТДАТ ===
    // --- WORD 0215 @ 020327 ---
// GENERATED/FROM-LST prik4.lst:633 N_GEN 0647 КОМАНДА 1102006230 661417 ТДАТ
// КОНД П’ДАТ00 ’М8В’143’М16В’143’
// COMMENT-SOURCE prik4.be:598 КОНД, ВНЕШ, ВХОД, ЭКВИВ
// COMMENT-SOURCE prik4.be:599 -----------------------
// PROVENANCE lst-data PROVED  OBJECT 1102006230661417
    emit_word(W_0215, f);
    // --- WORD 0216 @ 020330 ---
// GENERATED/FROM-LST prik4.lst:634 N_GEN 0648 КОМАНДА 0042204014 420037 КОНД
// П’2ДАТА:’
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0042204014420037
    emit_word(W_0216, f);
    // === SECTION: ТВРЕМЯ ===
    // --- WORD 0217 @ 020331 ---
// GENERATED/FROM-LST prik4.lst:635 N_GEN 0649 КОМАНДА 1043004513 037037 ТВРЕМЯ
// КОНД П’ВРЕМЯ:’
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1043004513037037
    emit_word(W_0217, f);
    // === SECTION: ТОШД ===
    // --- WORD 0218 @ 020332 ---
// GENERATED/FROM-LST prik4.lst:636 N_GEN 0650 КОМАНДА 0162707011 020062 ТОШД
// КОНД П’7ОШДАТ’
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0162707011020062
    emit_word(W_0218, f);
    // === SECTION: ТСМЕ ===
    // --- WORD 0219 @ 020333 ---
// GENERATED/FROM-LST prik4.lst:637 N_GEN 0651 КОМАНДА 1422604530 661417 ТСМЕ
// КОНД П’СМЕ00 ’М8В’143’М16В’143’
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1422604530661417
    emit_word(W_0219, f);
    // === SECTION: ТНСБ ===
    // --- WORD 0220 @ 020334 ---
// GENERATED/FROM-LST prik4.lst:638 N_GEN 0652 КОМАНДА 0162644514 407461 ТНСБ
// КОНД П’7НЕТ С’
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0162644514407461
    emit_word(W_0220, f);
    // --- WORD 0221 @ 020335 ---
// GENERATED/FROM-LST prik4.lst:639 N_GEN 0653 КОМАНДА 1022707604 207417 КОНД
// П’БОЯ↑ ’
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1022707604207417
    emit_word(W_0221, f);
    // === SECTION: ДАТ ===
    // --- WORD 0222 @ 020336 ---
// GENERATED/FROM-LST prik4.lst:640 N_GEN 0654 КОМАНДА 0060740000 207400 ДАТ
// КОНД В’60740000207400’
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0060740000207400
    emit_word(W_0222, f);
    // === SECTION: МШК ===
    // --- WORD 0223 @ 020337 ---
// GENERATED/FROM-LST prik4.lst:641 N_GEN 0655 КОМАНДА 7777771457 777777 МШК
// КОНД В’-1’М24В’3’М22В’1’М28В’3’
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777771457777777
    emit_word(W_0223, f);
    // === SECTION: П14 ===
    // --- WORD 0224 @ 020340 ---
// GENERATED/FROM-LST prik4.lst:642 N_GEN 0656 КОМАНДА 0000000000 000014 П14
// КОНД В’14’
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000014
    emit_word(W_0224, f);
    // === SECTION: П2359 ===
    // --- WORD 0225 @ 020341 ---
// GENERATED/FROM-LST prik4.lst:643 N_GEN 0657 КОМАНДА 0000000010 654400 П2359
// КОНД В’10654400’
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000010654400
    emit_word(W_0225, f);
    // === SECTION: Е24П22 ===
    // --- WORD 0226 @ 020342 ---
// GENERATED/FROM-LST prik4.lst:644 N_GEN 0658 КОМАНДА 0000000070 000000 Е24П22
// КОНД М21В’7’
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000070000000
    emit_word(W_0226, f);
    // === SECTION: П22 ===
    // --- WORD 0227 @ 020343 ---
// GENERATED/FROM-LST prik4.lst:645 N_GEN 0659 КОМАНДА 0000000000 000022 П22
// КОНД В’22’
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000022
    emit_word(W_0227, f);
    // === SECTION: П61 ===
    // --- WORD 0228 @ 020344 ---
// GENERATED/FROM-LST prik4.lst:646 N_GEN 0660 КОМАНДА 0000000000 000061 П61
// КОНД В’61’
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000061
    emit_word(W_0228, f);
    // === SECTION: КСМН ===
    // --- WORD 0229 @ 020345 ---
// GENERATED/FROM-LST prik4.lst:647 N_GEN 0661 КОМАНДА 0043045400 027437 КСМН
// КОНД П’2СМ0П:’ НА СВС 5-Й ОПЕР. КАНАЛ
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0043045400027437
    emit_word(W_0229, f);
    // === SECTION: НМАШ ===
    // --- WORD 0230 @ 020346 ---
// GENERATED/FROM-LST prik4.lst:648 N_GEN 0662 КОМАНДА 1702105402 600017 НМАШ
// КОНД П’ЭВМ-0 ’
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1702105402600017
    emit_word(W_0230, f);
    // === SECTION: ТГОД ===
    // --- WORD 0231 @ 020347 ---
// GENERATED/FROM-LST prik4.lst:653 N_GEN 0667 КОМАНДА 3066154302 200021 ТГОД
// КОНД М40В’143’М32В’143’М24В’143’П’90↑’ ЦИФРА ДЕСЯТКОВ Г ДА
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3066154302200021
    emit_word(W_0231, f);
    // === SECTION: ПР4РЯ ===
    // --- WORD 0232 @ 020350 ---
// GENERATED/FROM-LST: no prik4.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0232, f);
    // --- WORD 0233 @ 020351 ---
// COMMENT-SOURCE prik4.be:662 ****************** ВНЕШ ДЛЯ РАБОТЫ К-71
// ******************
// PROVENANCE lst-data PROVED  OBJECT 0000000000037437
    emit_word(W_0233, f);
    fclose(f);
    return 0;
}
