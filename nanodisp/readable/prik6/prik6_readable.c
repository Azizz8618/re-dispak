// prik6_readable.c - editable C source for ПРИК6 (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/prik6.lst
// SHA256 LST : 4fbd1ca2cf3bf0c9b32becaa9cd50d9edbf8b4759799e533fd9599fcf9a10b7e
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/prik6.be
// SHA256 BE  : 6628212b83315ad3119015cb5bbdf6264d6d38409221d9b86bbe77fcb971f818
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/prik6.be.tab
// SHA256 TAB : 77ae6a7651b06b1427dce9804c3cfdab74a6507420f4ca7e6ae25167c8f2e8d0
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/prik6.from_nano.bin
// SHA256 REF : d2000c8e556c31f7fdf6fbec2755e279564327469395bd4b27e7ea108f0bdb30
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// COMMENT SOURCE: real prik6.be lines are tagged
// COMMENT-SOURCE prik6.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=00361 (241 words, 1446 bytes), base 021000(8), src 'prik6'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: prik6.lst / prik6.be; owner/address from prik6.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/prik-port/prik6.readable.c.bin";
static const char *SYM_AT = "АТ"; // owner СОСТАВ; prik6.be ВНЕШ
static const char *SYM_CHPT = "ЧПТ"; // owner СОСТАВ; prik6.be ВНЕШ
static const char *SYM_TEREZA = "ТЕРЕЗА"; // owner ДИСП70; prik6.be ВНЕШ
static const char *SYM_KSD1 = "КСД1"; // owner ДИСП70; prik6.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; prik6.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; prik6.be ВНЕШ
static const char *SYM_E48P37 = "Е48П37"; // owner ДИСП70; prik6.be ВНЕШ
static const char *SYM_MMGRP = "ММГРП"; // owner КИТ; prik6.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; prik6.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; prik6.be ВНЕШ
static const char *SYM_P30 = "П30"; // owner ДИСП70; prik6.be ВНЕШ
static const char *SYM_P60 = "П60"; // owner ДИСП70; prik6.be ВНЕШ
static const char *SYM_P177 = "П177"; // owner ДИСП70; prik6.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; prik6.be ВНЕШ
static const char *SYM_SHKZZP = "ШКЗЗП"; // owner ДИСП70; prik6.be ВНЕШ
static const char *SYM_SHKIV = "ШКИВ"; // owner ДИСП70; prik6.be ВНЕШ
static const char *SYM_TSL = "ТСЛ"; // owner ДИСП70; prik6.be ВНЕШ
static const char *SYM_E48P25 = "Е48П25"; // owner ДИСП70; prik6.be ВНЕШ
static const char *SYM_TABTIP = "ТАБТИП"; // owner ДИСП70; prik6.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; prik6.be ВНЕШ
static const char *SYM_ZAPVET = "ЗАПВЕТ"; // owner ДИСП70; prik6.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; prik6.be ВНЕШ
static const char *SYM_PNET = "ПНЕТ"; // owner ПРИКАЗ; prik6.be ВНЕШ
static const char *SYM_KONTS1A = "КОНЦ1А"; // owner ПРИКАЗ; prik6.be ВНЕШ
static const char *SYM_KUS = "КУС"; // owner ПРИКАЗ; prik6.be ВНЕШ
static const char *SYM_TVYP = "ТВЫП"; // owner ПРИКАЗ; prik6.be ВНЕШ
static const char *SYM_KONVYD = "КОНВЫД"; // owner ПРИКАЗ; prik6.be ВНЕШ
static const char *SYM_NPRKAN = "NПРКАН"; // owner ПРИКАЗ; prik6.be ВНЕШ
static const char *SYM_TR4 = "ТР4"; // owner ПРИКАЗ; prik6.be ВНЕШ
static const char *SYM_TR5 = "ТР5"; // owner ПРИКАЗ; prik6.be ВНЕШ
static const char *SYM_ENQ = "ЕNQ"; // owner ДИСКИ; prik6.be ВНЕШ
static const char *SYM_DEQ = "DЕQ"; // owner ДИСКИ; prik6.be ВНЕШ
static const char *SYM_PILOT = "ПИЛОТ"; // owner МОТТ; prik6.be ВНЕШ
static const char *SYM_TPP = "ТПП"; // owner МОТТ; prik6.be ВНЕШ
static const char *SYM_TPPV = "ТППV"; // owner МОТТ; prik6.be ВНЕШ
static const char *SYM_SHKVID1 = "ШКВИД1"; // owner МОТТ; prik6.be ВНЕШ
static const char *SYM_SHZNKT = "ШЗНКТ"; // owner МОТТ; prik6.be ВНЕШ
static const char *SYM_SHZPRIM = "ШЗПРИМ"; // owner МОТТ; prik6.be ВНЕШ
static const char *SYM_SHKAS = "ШКАС"; // owner МОТТ; prik6.be ВНЕШ
static const char *SYM_NOMUS = "НОМУС"; // owner МОТТ; prik6.be ВНЕШ
static const char *SYM_SHKUSTR = "ШКУСТР"; // owner МОТТ; prik6.be ВНЕШ
static const char *SYM_SHKOPTT = "ШКОПТТ"; // owner МОТТ; prik6.be ВНЕШ
static const char *SYM_NOMUSD = "НОМУСД"; // owner МОТТ; prik6.be ВНЕШ
static const char *SYM_NOMUS1 = "НОМУС1"; // owner МОТТ; prik6.be ВНЕШ
static const char *SYM_SHKAL = "ШКАЛ"; // owner МОТТ; prik6.be ВНЕШ
static const char *SYM_SHNR = "ШНР"; // owner МОТТ; prik6.be ВНЕШ
static const char *SYM_SHRIN = "ШРИН"; // owner МОТТ; prik6.be ВНЕШ
static const char *SYM_SHVD130 = "ШVD130"; // owner МОТТ; prik6.be ВНЕШ
static const char *TEXT_00 = "* _ * О _ _";
// N_GEN 0095 prik6.lst:36 OBJECT 0620003113400000 [LST-PROVED]
static const char *TEXT_01 = "4 .^ 3 Р ⏨^ I";
// N_GEN 0114 prik6.lst:55 OBJECT 0110700314110102 [LST-TESTED]
static const char *TEXT_02 = "⏨ _ ÷^ F^ 0^ Ю";
// N_GEN 0125 prik6.lst:67 OBJECT 0400032460100075 [LST-TESTED]
static const char *TEXT_03 = "1 А _ ⏨ А^ ÷^";
// N_GEN 0127 prik6.lst:69 OBJECT 0022000004120324 [LST-PROVED]
static const char *TEXT_04 = "⏨ ⏨^ ◇^ ⏨ ∨^ ¬^";
// N_GEN 0131 prik6.lst:73 OBJECT 0411032704150323 [LST-PROVED]
static const char *TEXT_05 = "Р ∨^ I F^ _ Ю";
// N_GEN 0135 prik6.lst:77 OBJECT 1415010260000075 [LST-TESTED]
static const char *TEXT_06 = "4 .^ 3 Р ∨^ I";
// N_GEN 0137 prik6.lst:81 OBJECT 0110700314150102 [LST-TESTED]
static const char *TEXT_07 = "4 . 3 2 А 5";
// N_GEN 0139 prik6.lst:83 OBJECT 0100700300420005 [LST-TESTED]
static const char *TEXT_08 = "+ _ 3 ␤ 1 U^";
// N_GEN 0143 prik6.lst:87 OBJECT 0240000337000711 [LST-TESTED]
static const char *TEXT_09 = "2 _ . ⏨ _ ¬^";
// N_GEN 0162 prik6.lst:106 OBJECT 0040001604000323 [LST-PROVED]
static const char *TEXT_10 = "⏨ _ ÷^ ⏨ _ %^";
// N_GEN 0169 prik6.lst:113 OBJECT 0400032404000326 [LST-PROVED]
static const char *TEXT_11 = "4 .^ [ 4 °^ )";
// N_GEN 0172 prik6.lst:116 OBJECT 0110702701157023 [LST-TESTED]
static const char *TEXT_12 = "_ ⏨^ I ’ 0^ И";
// N_GEN 0180 prik6.lst:124 OBJECT 0011010206700050 [LST-PROVED]
static const char *TEXT_13 = "⏨ 0^ ¬^ 4 О^ <";
// N_GEN 0185 prik6.lst:129 OBJECT 0410032301127035 [LST-TESTED]
static const char *TEXT_14 = "⏨ _ %^ + 4 3";
// N_GEN 0190 prik6.lst:134 OBJECT 0400032602402003 [LST-PROVED]
static const char *TEXT_15 = "+ 4 3 ’ 0^ Ш";
// N_GEN 0198 prik6.lst:142 OBJECT 0240200306700070 [LST-PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: prik6.lst КОМАНДА/N ГЕН; prik6.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 241 // ДЛИНА ПРОГ=00361
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000050_AT = 40; // 0000050(8) АТ owner СОСТАВ; prik6.be ВНЕШ
static const int A_000052_CHPT = 42;
// 0000052(8) ЧПТ owner СОСТАВ; prik6.be ВНЕШ
static const int A_000075_TEREZA = 61;
// 0000075(8) ТЕРЕЗА owner ДИСП70; prik6.be ВНЕШ
static const int A_000100_KSD1 = 64;
// 0000100(8) КСД1 owner ДИСП70; prik6.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; prik6.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; prik6.be ВНЕШ
static const int A_000225_E48P37 = 149;
// 0000225(8) Е48П37 owner ДИСП70; prik6.be ВНЕШ
static const int A_000347_MMGRP = 231;
// 0000347(8) ММГРП owner КИТ; prik6.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; prik6.be ВНЕШ
static const int A_000513_P3 = 331; // 0000513(8) П3 owner ДИСП70; prik6.be ВНЕШ
static const int A_000526_P30 = 342;
// 0000526(8) П30 owner ДИСП70; prik6.be ВНЕШ
static const int A_000531_P60 = 345;
// 0000531(8) П60 owner ДИСП70; prik6.be ВНЕШ
static const int A_000545_P177 = 357;
// 0000545(8) П177 owner ДИСП70; prik6.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; prik6.be ВНЕШ
static const int A_001326_SHKZZP = 726;
// 0001326(8) ШКЗЗП owner ДИСП70; prik6.be ВНЕШ
static const int A_002077_SHKIV = 1087;
// 0002077(8) ШКИВ owner ДИСП70; prik6.be ВНЕШ
static const int A_002365_TSL = 1269;
// 0002365(8) ТСЛ owner ДИСП70; prik6.be ВНЕШ
static const int A_002647_E48P25 = 1447;
// 0002647(8) Е48П25 owner ДИСП70; prik6.be ВНЕШ
static const int A_003424_TABTIP = 1812;
// 0003424(8) ТАБТИП owner ДИСП70; prik6.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; prik6.be ВНЕШ
static const int A_004715_ZAPVET = 2509;
// 0004715(8) ЗАПВЕТ owner ДИСП70; prik6.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; prik6.be ВНЕШ
static const int A_010434_PNET = 4380;
// 0010434(8) ПНЕТ owner ПРИКАЗ; prik6.be ВНЕШ
static const int A_010511_KONTS1A = 4425;
// 0010511(8) КОНЦ1А owner ПРИКАЗ; prik6.be ВНЕШ
static const int A_010614_KUS = 4492;
// 0010614(8) КУС owner ПРИКАЗ; prik6.be ВНЕШ
static const int A_010711_TVYP = 4553;
// 0010711(8) ТВЫП owner ПРИКАЗ; prik6.be ВНЕШ
static const int A_010717_KONVYD = 4559;
// 0010717(8) КОНВЫД owner ПРИКАЗ; prik6.be ВНЕШ
static const int A_011145_NPRKAN = 4709;
// 0011145(8) NПРКАН owner ПРИКАЗ; prik6.be ВНЕШ
static const int A_011326_TR4 = 4822;
// 0011326(8) ТР4 owner ПРИКАЗ; prik6.be ВНЕШ
static const int A_011327_TR5 = 4823;
// 0011327(8) ТР5 owner ПРИКАЗ; prik6.be ВНЕШ
static const int A_075105_ENQ = 31301;
// 0075105(8) ЕNQ owner ДИСКИ; prik6.be ВНЕШ
static const int A_075150_DEQ = 31336;
// 0075150(8) DЕQ owner ДИСКИ; prik6.be ВНЕШ
static const int A_076530_PILOT = 32088;
// 0076530(8) ПИЛОТ owner МОТТ; prik6.be ВНЕШ
static const int A_076776_TPP = 32254;
// 0076776(8) ТПП owner МОТТ; prik6.be ВНЕШ
static const int A_077000_TPPV = 32256;
// 0077000(8) ТППV owner МОТТ; prik6.be ВНЕШ
static const int A_077001_SHKVID1 = 32257;
// 0077001(8) ШКВИД1 owner МОТТ; prik6.be ВНЕШ
static const int A_077003_SHZNKT = 32259;
// 0077003(8) ШЗНКТ owner МОТТ; prik6.be ВНЕШ
static const int A_077011_SHZPRIM = 32265;
// 0077011(8) ШЗПРИМ owner МОТТ; prik6.be ВНЕШ
static const int A_077023_SHKAS = 32275;
// 0077023(8) ШКАС owner МОТТ; prik6.be ВНЕШ
static const int A_077026_NOMUS = 32278;
// 0077026(8) НОМУС owner МОТТ; prik6.be ВНЕШ
static const int A_077027_SHKUSTR = 32279;
// 0077027(8) ШКУСТР owner МОТТ; prik6.be ВНЕШ
static const int A_077030_SHKOPTT = 32280;
// 0077030(8) ШКОПТТ owner МОТТ; prik6.be ВНЕШ
static const int A_077034_NOMUSD = 32284;
// 0077034(8) НОМУСД owner МОТТ; prik6.be ВНЕШ
static const int A_077035_NOMUS1 = 32285;
// 0077035(8) НОМУС1 owner МОТТ; prik6.be ВНЕШ
static const int A_077206_SHKAL = 32390;
// 0077206(8) ШКАЛ owner МОТТ; prik6.be ВНЕШ
static const int A_077207_SHNR = 32391;
// 0077207(8) ШНР owner МОТТ; prik6.be ВНЕШ
static const int A_077210_SHRIN = 32392;
// 0077210(8) ШРИН owner МОТТ; prik6.be ВНЕШ
static const int A_077211_SHVD130 = 32393;
// 0077211(8) ШVD130 owner МОТТ; prik6.be ВНЕШ
static const long long W_0000 = 47278480556035;
// N_GEN 0085 prik6.lst:26 OBJECT 1257774102400003 [LST-PROVED]
static const long long W_0001 = 27489773420544;
// N_GEN 0087 prik6.lst:28 OBJECT 0620016613400000 [LST-PROVED]
static const long long W_0002 = 47278984855687;
// N_GEN 0090 prik6.lst:31 OBJECT 1257777706200207 [LST-PROVED]
static const long long W_0003 = 50577537695741;
// N_GEN 0092 prik6.lst:33 OBJECT 1340000012577775 [LST-PROVED]
static const long long W_0004 = 27488213139456;
// N_GEN 0095 prik6.lst:36 OBJECT 0620003113400000 [LST-PROVED]
static const long long W_0005 = 133051207942144;
// N_GEN 0106 prik6.lst:47 OBJECT 3620114577100000 [LST-TESTED] N2 L:
// +ПРИКАЗ/NПРКАН=011145 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0006 = 2062323548371;
// N_GEN 0108 prik6.lst:49 OBJECT 0036005404000323 [LST-PROVED]
static const long long W_0007 = 10987016683520;
// N_GEN 0110 prik6.lst:51 OBJECT 0237703516400000 [LST-TESTED] N2 L:
// +МОТТ/НОМУС1=077035 +extra 00000
static const long long W_0008 = 133045675753472;
// N_GEN 0112 prik6.lst:53 OBJECT 3620043417400000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0009 = 5007985381442;
// N_GEN 0114 prik6.lst:55 OBJECT 0110700314110102 [LST-TESTED] N2 L:
// +МОТТ/ШЗНКТ=077003 +extra 00000
static const long long W_0010 = 135794451416067;
// N_GEN 0116 prik6.lst:57 OBJECT 3670043402402003 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0011 = 88511793373282;
// N_GEN 0118 prik6.lst:59 OBJECT 2410010200120142 [LST-PROVED]
static const long long W_0012 = 30236804677746;
// N_GEN 0120 prik6.lst:61 OBJECT 0670001600100162 [LST-PROVED]
static const long long W_0013 = 30786577825792;
// N_GEN 0122 prik6.lst:63 OBJECT 0700001702200000 [LST-PROVED]
static const long long W_0014 = 211656693026938;
// N_GEN 0123 prik6.lst:65 OBJECT 6010005200110172 [LST-TESTED] N2 L:
// +СОСТАВ/ЧПТ=000052 +extra 00000
static const long long W_0015 = 17595755429949;
// N_GEN 0125 prik6.lst:67 OBJECT 0400032460100075 [LST-TESTED] N2 R:
// +ДИСП70/ТЕРЕЗА=000075 +extra 00000
static const long long W_0016 = 1236951670996;
// N_GEN 0127 prik6.lst:69 OBJECT 0022000004120324 [LST-PROVED]
static const long long W_0017 = 135244698125556;
// N_GEN 0129 prik6.lst:71 OBJECT 3660043414102364 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0018 = 18214269538515;
// N_GEN 0131 prik6.lst:73 OBJECT 0411032704150323 [LST-PROVED]
static const long long W_0019 = 52797844258877;
// N_GEN 0133 prik6.lst:75 OBJECT 1400236460100075 [LST-TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0020 = 53671031210045;
// N_GEN 0135 prik6.lst:77 OBJECT 1415010260000075 [LST-TESTED] N2 R:
// +ДИСП70/ТЕРЕЗА=000075 +extra 00000
static const long long W_0021 = 5007985397826;
// N_GEN 0137 prik6.lst:81 OBJECT 0110700314150102 [LST-TESTED] N2 L:
// +МОТТ/ШЗНКТ=077003 +extra 00000
static const long long W_0022 = 4458226524165;
// N_GEN 0139 prik6.lst:83 OBJECT 0100700300420005 [LST-TESTED] N2 L:
// +МОТТ/ШЗНКТ=077003 +extra 00000
static const long long W_0023 = 894694099405;
// N_GEN 0141 prik6.lst:85 OBJECT 0015011773104715 [LST-TESTED] N2 R:
// +ДИСП70/ЗАПВЕТ=004715 +extra 00000
static const long long W_0024 = 10995174736329;
// N_GEN 0143 prik6.lst:87 OBJECT 0240000337000711 [LST-TESTED] N2 R:
// +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0025 = 123707256963099;
// N_GEN 0158 prik6.lst:102 OBJECT 3410132706700033 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0026 = 5008420175989;
// N_GEN 0160 prik6.lst:104 OBJECT 0110703506600165 [LST-TESTED] N2 L:
// +МОТТ/НОМУС1=077035 +extra 00000
static const long long W_0027 = 2199259185363;
// N_GEN 0162 prik6.lst:106 OBJECT 0040001604000323 [LST-PROVED]
static const long long W_0028 = 418106802250;
// N_GEN 0164 prik6.lst:108 OBJECT 0006053106700112 [LST-TESTED] N2 L:
// +ДИСП70/П60=000531 +extra 60000
static const long long W_0029 = 246841467773043;
// N_GEN 0167 prik6.lst:111 OBJECT 7010010200120163 [LST-TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0030 = 17595743862998;
// N_GEN 0169 prik6.lst:113 OBJECT 0400032404000326 [LST-PROVED]
static const long long W_0031 = 5008318062099;
// N_GEN 0172 prik6.lst:116 OBJECT 0110702701157023 [LST-TESTED] N2 L:
// +МОТТ/ШКУСТР=077027 +extra 00000
static const long long W_0032 = 246910188978213;
// N_GEN 0174 prik6.lst:118 OBJECT 7011010206600045 [LST-PROVED]
static const long long W_0033 = 5008335175197;
// N_GEN 0178 prik6.lst:122 OBJECT 0110703002377035 [LST-TESTED] N2 L:
// +МОТТ/ШКОПТТ=077030 +extra 00000
static const long long W_0034 = 619584389160;
// N_GEN 0180 prik6.lst:124 OBJECT 0011010206700050 [LST-PROVED]
static const long long W_0035 = 18145482157597;
// N_GEN 0185 prik6.lst:129 OBJECT 0410032301127035 [LST-TESTED] N2 R:
// +МОТТ/НОМУС1=077035 +extra 20000
static const long long W_0036 = 29687486873717;
// N_GEN 0187 prik6.lst:131 OBJECT 0660005007000165 [LST-PROVED]
static const long long W_0037 = 17595777025027;
// N_GEN 0190 prik6.lst:134 OBJECT 0400032602402003 [LST-PROVED]
static const long long W_0038 = 246861635031259;
// N_GEN 0192 prik6.lst:136 OBJECT 7010236404110333 [LST-TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0039 = 246311879966767;
// N_GEN 0194 prik6.lst:138 OBJECT 7000236407000057 [LST-TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0040 = 123707238514694;
// N_GEN 0196 prik6.lst:140 OBJECT 3410132600400006 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0041 = 11012348280888;
// N_GEN 0198 prik6.lst:142 OBJECT 0240200306700070 [LST-PROVED]
static const long long W_0042 = 123707256930351;
// N_GEN 0200 prik6.lst:146 OBJECT 3410132706600057 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0043 = 240243257704448;
// N_GEN 0205 prik6.lst:151 OBJECT 6647777602200000 [LST-PROVED]
static const long long W_0044 = 233708650008788;
// N_GEN 0207 prik6.lst:154 OBJECT 6510721104110324 [LST-TESTED] N2 L:
// +МОТТ/ШНР=077207 +literal 00002 +extra 00000
static const long long W_0045 = 233158894747692;
// N_GEN 0209 prik6.lst:156 OBJECT 6500721106200054 [LST-TESTED] N2 L:
// +МОТТ/ШНР=077207 +literal 00002 +extra 00000
static const long long W_0046 = 245740849397760;
// N_GEN 0211 prik6.lst:158 OBJECT 6770000002200000 [LST-PROVED]
static const long long W_0047 = 5008097595458;
// N_GEN 0213 prik6.lst:161 OBJECT 0110701170150102 [LST-TESTED] N2 L:
// +МОТТ/ШЗПРИМ=077011 +extra 00000
static const long long W_0048 = 246978906951177;
// N_GEN 0215 prik6.lst:163 OBJECT 7012010201007011 [LST-TESTED] N2 R:
// +МОТТ/ШЗПРИМ=077011 +extra 00000
static const long long W_0049 = 5008265351234;
// N_GEN 0225 prik6.lst:170 OBJECT 0110702370110102 [LST-TESTED] N2 L:
// +МОТТ/ШКАС=077023 +extra 00000
static const long long W_0050 = 30238382001664;
// N_GEN 0228 prik6.lst:173 OBJECT 0670015401107000 [LST-TESTED] N2 R:
// +МОТТ/ТППV=077000 +extra 00000
static const long long W_0051 = 246910194155520;
// N_GEN 0230 prik6.lst:175 OBJECT 7011010232400000 [LST-PROVED]
static const long long W_0052 = 30237465903106;
// N_GEN 0232 prik6.lst:177 OBJECT 0670006532400002 [LST-PROVED]
static const long long W_0053 = 246861633982562;
// N_GEN 0234 prik6.lst:179 OBJECT 7010236400110142 [LST-TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0054 = 29688258429045;
// N_GEN 0236 prik6.lst:181 OBJECT 0660012606200165 [LST-PROVED]
static const long long W_0055 = 120946280890458;
// N_GEN 0238 prik6.lst:183 OBJECT 3340000007000132 [LST-PROVED]
static const long long W_0056 = 123707238424690;
// N_GEN 0240 prik6.lst:185 OBJECT 3410132600120162 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0057 = 30237845130887;
// N_GEN 0242 prik6.lst:187 OBJECT 0670011401107207 [LST-TESTED] N2 R:
// +МОТТ/ШНР=077207 +extra 00000
static const long long W_0058 = 247185065381511;
// N_GEN 0244 prik6.lst:189 OBJECT 7015010201007207 [LST-TESTED] N2 R:
// +МОТТ/ШНР=077207 +extra 00000
static const long long W_0059 = 5010231431380;
// N_GEN 0248 prik6.lst:193 OBJECT 0110721104110324 [LST-TESTED] N2 L:
// +МОТТ/ШVD130=077211 +extra 00000
static const long long W_0060 = 4460474830472;
// N_GEN 0250 prik6.lst:195 OBJECT 0100721101107210 [LST-TESTED] N2 L:
// +МОТТ/ШVD130=077211 +extra 00000
static const long long W_0061 = 18214218370696;
// N_GEN 0252 prik6.lst:197 OBJECT 0411032401007210 [LST-TESTED] N2 R:
// +МОТТ/ШРИН=077210 +extra 00000
static const long long W_0062 = 5008265351234;
// N_GEN 0254 prik6.lst:199 OBJECT 0110702370110102 [LST-TESTED] N2 L:
// +МОТТ/ШКАС=077023 +extra 00000
static const long long W_0063 = 29688070178036;
// N_GEN 0256 prik6.lst:201 OBJECT 0660011270102364 [LST-TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0064 = 2063329177942;
// N_GEN 0259 prik6.lst:204 OBJECT 0036015000130526 [LST-TESTED] N2 L: +literal
// 00100 +СОСТАВ/АТ=000050 +extra 60000
static const long long W_0065 = 18626602205198;
// N_GEN 0261 prik6.lst:206 OBJECT 0417033000400016 [LST-PROVED]
static const long long W_0066 = 1719061770457;
// N_GEN 0263 prik6.lst:208 OBJECT 0031010004170331 [LST-PROVED]
static const long long W_0067 = 2199255711741;
// N_GEN 0265 prik6.lst:212 OBJECT 0040001566577775 [LST-PROVED]
static const long long W_0068 = 2336680337516;
// N_GEN 0268 prik6.lst:215 OBJECT 0042001500060154 [LST-PROVED]
static const long long W_0069 = 2199248732886;
// N_GEN 0270 prik6.lst:217 OBJECT 0040001534101326 [LST-TESTED] N2 R:
// +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0070 = 230760003928276;
// N_GEN 0273 prik6.lst:220 OBJECT 6436000004000324 [LST-PROVED]
static const long long W_0071 = 554567852032;
// N_GEN 0275 prik6.lst:222 OBJECT 0010043664360000 [LST-TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 00000
static const long long W_0072 = 689138865940;
// N_GEN 0277 prik6.lst:224 OBJECT 0012016370113424 [LST-TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0073 = 18489110693652;
// N_GEN 0279 prik6.lst:226 OBJECT 0415032470003424 [LST-TESTED] N2 R:
// +ДИСП70/ТАБТИП=003424 +extra 00000
static const long long W_0074 = 10995167690966;
// N_GEN 0281 prik6.lst:228 OBJECT 0240000304100326 [LST-PROVED]
static const long long W_0075 = 29688667570633;
// N_GEN 0283 prik6.lst:230 OBJECT 0660015637000711 [LST-TESTED] N2 R:
// +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0076 = 689092395090;
// N_GEN 0285 prik6.lst:232 OBJECT 0012016106700122 [LST-PROVED]
static const long long W_0077 = 5010245079106;
// N_GEN 0287 prik6.lst:234 OBJECT 0110721170150102 [LST-TESTED] N2 L:
// +МОТТ/ШVD130=077211 +extra 00000
static const long long W_0078 = 4460474830471;
// N_GEN 0289 prik6.lst:236 OBJECT 0100721101107207 [LST-TESTED] N2 L:
// +МОТТ/ШVD130=077211 +extra 00000
static const long long W_0079 = 247185065381511;
// N_GEN 0291 prik6.lst:238 OBJECT 7015010201007207 [LST-TESTED] N2 R:
// +МОТТ/ШНР=077207 +extra 00000
static const long long W_0080 = 5010214654164;
// N_GEN 0294 prik6.lst:241 OBJECT 0110721004110324 [LST-TESTED] N2 L:
// +МОТТ/ШРИН=077210 +extra 00000
static const long long W_0081 = 4460459589694;
// N_GEN 0296 prik6.lst:243 OBJECT 0100721007000076 [LST-TESTED] N2 L:
// +МОТТ/ШРИН=077210 +extra 00000
static const long long W_0082 = 5010228301890;
// N_GEN 0300 prik6.lst:247 OBJECT 0110721070150102 [LST-TESTED] N2 L:
// +МОТТ/ШРИН=077210 +extra 00000
static const long long W_0083 = 4460458053255;
// N_GEN 0302 prik6.lst:249 OBJECT 0100721001107207 [LST-TESTED] N2 L:
// +МОТТ/ШРИН=077210 +extra 00000
static const long long W_0084 = 18214218370695;
// N_GEN 0306 prik6.lst:253 OBJECT 0411032401007207 [LST-TESTED] N2 R:
// +МОТТ/ШНР=077207 +extra 00000
static const long long W_0085 = 136347109621760;
// N_GEN 0308 prik6.lst:255 OBJECT 3700071102200000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0086 = 11012361192692;
// N_GEN 0310 prik6.lst:258 OBJECT 0240200370102364 [LST-TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0087 = 895015780441;
// N_GEN 0312 prik6.lst:260 OBJECT 0015014306200131 [LST-PROVED]
static const long long W_0088 = 120946279096419;
// N_GEN 0314 prik6.lst:262 OBJECT 3340000000120143 [LST-PROVED]
static const long long W_0089 = 246311878721536;
// N_GEN 0316 prik6.lst:264 OBJECT 7000236402200000 [LST-TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0090 = 549756862677;
// N_GEN 0317 prik6.lst:266 OBJECT 0010000004000325 [LST-PROVED]
static const long long W_0091 = 5007913029698;
// N_GEN 0319 prik6.lst:268 OBJECT 0110677670110102 [LST-TESTED] N2 L:
// +МОТТ/ТПП=076776 +extra 00000
static const long long W_0092 = 29688577196136;
// N_GEN 0321 prik6.lst:270 OBJECT 0660015106200150 [LST-PROVED]
static const long long W_0093 = 239693535153687;
// N_GEN 0323 prik6.lst:272 OBJECT 6640000001107027 [LST-TESTED] N2 R:
// +МОТТ/ШКУСТР=077027 +extra 00000
static const long long W_0094 = 247185065381399;
// N_GEN 0325 prik6.lst:276 OBJECT 7015010201007027 [LST-TESTED] N2 R:
// +МОТТ/ШКУСТР=077027 +extra 00000
static const long long W_0095 = 27489425293312;
// N_GEN 0327 prik6.lst:278 OBJECT 0620014133400000 [LST-PROVED]
static const long long W_0096 = 246841468780757;
// N_GEN 0329 prik6.lst:280 OBJECT 7010010204000325 [LST-PROVED]
static const long long W_0097 = 5010194747458;
// N_GEN 0331 prik6.lst:282 OBJECT 0110720670150102 [LST-TESTED] N2 L:
// +МОТТ/ШКАЛ=077206 +extra 00000
static const long long W_0098 = 18282954624646;
// N_GEN 0333 prik6.lst:284 OBJECT 0412032501007206 [LST-TESTED] N2 R:
// +МОТТ/ШКАЛ=077206 +extra 00000
static const long long W_0099 = 5007946600514;
// N_GEN 0335 prik6.lst:286 OBJECT 0110700070150102 [LST-TESTED] N2 L:
// +МОТТ/ТППV=077000 +extra 00000
static const long long W_0100 = 18282954624512;
// N_GEN 0337 prik6.lst:288 OBJECT 0412032501007000 [LST-TESTED] N2 R:
// +МОТТ/ТППV=077000 +extra 00000
static const long long W_0101 = 5007963377730;
// N_GEN 0339 prik6.lst:290 OBJECT 0110700170150102 [LST-TESTED] N2 L:
// +МОТТ/ШКВИД1=077001 +extra 00000
static const long long W_0102 = 246978906951169;
// N_GEN 0341 prik6.lst:292 OBJECT 7012010201007001 [LST-TESTED] N2 R:
// +МОТТ/ШКВИД1=077001 +extra 00000
static const long long W_0103 = 258385216568664;
// N_GEN 0343 prik6.lst:294 OBJECT 7257777703076530 [LST-TESTED] N2 R:
// +МОТТ/ПИЛОТ=076530 +extra 00000
static const long long W_0104 = 257835495325758;
// N_GEN 0345 prik6.lst:296 OBJECT 7250000107000076 [LST-PROVED]
static const long long W_0105 = 27491161636864;
// N_GEN 0348 prik6.lst:299 OBJECT 0620031073100000 [LST-PROVED]
static const long long W_0106 = 257289470345679;
// N_GEN 0350 prik6.lst:301 OBJECT 7240033737000717 [LST-TESTED] N2 R:
// +ПРИКАЗ/КОНВЫД=010717 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0107 = 11012347068416;
// N_GEN 0352 prik6.lst:303 OBJECT 0240200302200000 [LST-PROVED]
static const long long W_0108 = 10995181945062;
// N_GEN 0358 prik6.lst:310 OBJECT 0240000372400346 [LST-PROVED]
static const long long W_0109 = 136347210285056;
// N_GEN 0360 prik6.lst:312 OBJECT 3700071702200000 [LST-TESTED] N2 L:
// +ПРИКАЗ/КОНВЫД=010717 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0110 = 5008419455214;
// N_GEN 0361 prik6.lst:314 OBJECT 0110703504000356 [LST-TESTED] N2 L:
// +МОТТ/НОМУС1=077035 +extra 00000
static const long long W_0111 = 123707256930420;
// N_GEN 0363 prik6.lst:316 OBJECT 3410132706600164 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0112 = 4458677928167;
// N_GEN 0365 prik6.lst:318 OBJECT 0100703572400347 [LST-TESTED] N2 L:
// +МОТТ/НОМУС1=077035 +extra 00000
static const long long W_0113 = 133048708136960;
// N_GEN 0367 prik6.lst:320 OBJECT 3620072077100000 [LST-PROVED]
static const long long W_0114 = 18145935101469;
// N_GEN 0369 prik6.lst:322 OBJECT 0410035601007035 [LST-TESTED] N2 R:
// +МОТТ/НОМУС1=077035 +extra 00000
static const long long W_0115 = 257289705226703;
// N_GEN 0371 prik6.lst:324 OBJECT 7240035537000717 [LST-PROVED]
static const long long W_0116 = 257289604563407;
// N_GEN 0373 prik6.lst:326 OBJECT 7240034737000717 [LST-TESTED] N2 R:
// +ПРИКАЗ/КОНВЫД=010717 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0117 = 257289738781135;
// N_GEN 0375 prik6.lst:328 OBJECT 7240035737000717 [LST-TESTED] N2 R:
// +ПРИКАЗ/КОНВЫД=010717 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0118 = 549756862675;
// N_GEN 0386 prik6.lst:341 OBJECT 0010000004000323 [LST-PROVED]
static const long long W_0119 = 123707256209621;
// N_GEN 0388 prik6.lst:343 OBJECT 3410132704000325 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0120 = 27491229794304;
// N_GEN 0390 prik6.lst:345 OBJECT 0620031477100000 [LST-PROVED]
static const long long W_0121 = 5008409690569;
// N_GEN 0392 prik6.lst:347 OBJECT 0110703436600711 [LST-TESTED] N2 L:
// +МОТТ/НОМУСД=077034 +extra 00000
static const long long W_0122 = 240235185832060;
// N_GEN 0394 prik6.lst:349 OBJECT 6647703472400174 [LST-TESTED] N2 L:
// +МОТТ/НОМУСД=077034 +extra 00000
static const long long W_0123 = 274880039485630;
// N_GEN 0396 prik6.lst:351 OBJECT 7640017707000276 [LST-PROVED]
static const long long W_0124 = 5008302067924;
// N_GEN 0398 prik6.lst:353 OBJECT 0110702604150324 [LST-TESTED] N2 L:
// +МОТТ/НОМУС=077026 +extra 00000
static const long long W_0125 = 18282938683605;
// N_GEN 0400 prik6.lst:355 OBJECT 0412032404150325 [LST-PROVED]
static const long long W_0126 = 4458546987202;
// N_GEN 0402 prik6.lst:357 OBJECT 0100702607000302 [LST-TESTED] N2 L:
// +МОТТ/НОМУС=077026 +extra 00000
static const long long W_0127 = 5008401935894;
// N_GEN 0404 prik6.lst:359 OBJECT 0110703401127026 [LST-TESTED] N2 L:
// +МОТТ/НОМУСД=077034 +extra 00000
static const long long W_0128 = 135797353483804;
// N_GEN 0406 prik6.lst:361 OBJECT 3670071101007034 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0129 = 136347109621760;
// N_GEN 0408 prik6.lst:363 OBJECT 3700071102200000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0130 = 257289453568463;
// N_GEN 0410 prik6.lst:366 OBJECT 7240033637000717 [LST-TESTED] N2 R:
// +ПРИКАЗ/КОНВЫД=010717 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0131 = 27491161636864;
// N_GEN 0412 prik6.lst:368 OBJECT 0620031073100000 [LST-PROVED]
static const long long W_0132 = 257289470345679;
// N_GEN 0414 prik6.lst:370 OBJECT 7240033737000717 [LST-TESTED] N2 R:
// +ПРИКАЗ/КОНВЫД=010717 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0133 = 27491161636864;
// N_GEN 0416 prik6.lst:372 OBJECT 0620031073100000 [LST-PROVED]
static const long long W_0134 = 257289520677327;
// N_GEN 0418 prik6.lst:374 OBJECT 7240034237000717 [LST-TESTED] N2 R:
// +ПРИКАЗ/КОНВЫД=010717 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0135 = 123707238420547;
// N_GEN 0429 prik6.lst:385 OBJECT 3410132600110103 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0136 = 30239154503891;
// N_GEN 0431 prik6.lst:387 OBJECT 0670023204000323 [LST-PROVED]
static const long long W_0137 = 123707239432405;
// N_GEN 0433 prik6.lst:389 OBJECT 3410132604000325 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0138 = 27491229794304;
// N_GEN 0435 prik6.lst:391 OBJECT 0620031477100000 [LST-PROVED]
static const long long W_0139 = 549756862675;
// N_GEN 0437 prik6.lst:393 OBJECT 0010000004000323 [LST-PROVED]
static const long long W_0140 = 123707256799436;
// N_GEN 0439 prik6.lst:395 OBJECT 3410132706200314 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0141 = 9895621197824;
// N_GEN 0441 prik6.lst:398 OBJECT 0220000077100000 [LST-PROVED]
static const long long W_0142 = 116548232842780;
// N_GEN 0442 prik6.lst:399 OBJECT 3240000001107034 [LST-TESTED] N2 R:
// +МОТТ/НОМУСД=077034 +extra 00000
static const long long W_0143 = 30239069867542;
// N_GEN 0444 prik6.lst:401 OBJECT 0670022501107026 [LST-TESTED] N2 R:
// +МОТТ/НОМУС=077026 +extra 00000
static const long long W_0144 = 4458646405120;
// N_GEN 0446 prik6.lst:403 OBJECT 0100703402200000 [LST-TESTED] N2 L:
// +МОТТ/НОМУСД=077034 +extra 00000
static const long long W_0145 = 240235086217363;
// N_GEN 0447 prik6.lst:407 OBJECT 6647702676400223 [LST-TESTED] N2 L:
// +МОТТ/НОМУС=077026 +extra 00000
static const long long W_0146 = 257288239317182;
// N_GEN 0449 prik6.lst:409 OBJECT 7240022607000276 [LST-PROVED]
static const long long W_0147 = 133048581390336;
// N_GEN 0453 prik6.lst:413 OBJECT 3620071133500000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0148 = 4458653942217;
// N_GEN 0455 prik6.lst:415 OBJECT 0100703437000711 [LST-TESTED] N2 L:
// +МОТТ/НОМУСД=077034 +extra 00000
static const long long W_0149 = 116548251156625;
// N_GEN 0457 prik6.lst:417 OBJECT 3240000107000221 [LST-PROVED]
static const long long W_0150 = 229248175493332;
// N_GEN 0459 prik6.lst:419 OBJECT 6410000004150324 [LST-PROVED]
static const long long W_0151 = 116548250411220;
// N_GEN 0461 prik6.lst:421 OBJECT 3240000104120324 [LST-PROVED]
static const long long W_0152 = 18489092866048;
// N_GEN 0463 prik6.lst:423 OBJECT 0415032364000000 [LST-PROVED]
static const long long W_0153 = 30789580947456;
// N_GEN 0465 prik6.lst:425 OBJECT 0700030202200000 [LST-PROVED]
static const long long W_0154 = 123707238420811;
// N_GEN 0476 prik6.lst:437 OBJECT 3410132600110513 [LST-TESTED] N2 L:
// +ДИСП70/ШКЗЗП=001326 +extra 00000
static const long long W_0155 = 689098653980;
// N_GEN 0478 prik6.lst:439 OBJECT 0012016136600434 [LST-PROVED]
static const long long W_0156 = 18145640186252;
// N_GEN 0480 prik6.lst:441 OBJECT 0410033434000614 [LST-TESTED] N2 R:
// +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0157 = 549770266958;
// N_GEN 0482 prik6.lst:443 OBJECT 0010000067104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0158 = 10995166732344;
// N_GEN 0484 prik6.lst:445 OBJECT 0240000300360070 [LST-PROVED]
static const long long W_0159 = 2199056932926;
// N_GEN 0486 prik6.lst:447 OBJECT 0040000200360076 [LST-PROVED]
static const long long W_0160 = 899903697292;
// N_GEN 0488 prik6.lst:449 OBJECT 0015060634130614 [LST-TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 50000
static const long long W_0161 = 123151960570437;
// N_GEN 0490 prik6.lst:451 OBJECT 3400061467175105 [LST-TESTED] N2 L:
// +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0162 = 123701717404286;
// N_GEN 0492 prik6.lst:453 OBJECT 3410061473105176 [LST-TESTED] N2 L:
// +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0163 = 123707238506553;
// N_GEN 0495 prik6.lst:456 OBJECT 3410132600360071 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0164 = 18214319816916;
// N_GEN 0497 prik6.lst:458 OBJECT 0411033204000324 [LST-PROVED]
static const long long W_0165 = 81363883130880;
// N_GEN 0501 prik6.lst:462 OBJECT 2240000126400000 [LST-PROVED]
static const long long W_0166 = 240243157041152;
// N_GEN 0503 prik6.lst:464 OBJECT 6647777002200000 [LST-PROVED]
static const long long W_0167 = 45079990404028;
// N_GEN 0508 prik6.lst:472 OBJECT 1220000064101674 [LST-PROVED]
static const long long W_0168 = 70989704265910;
// N_GEN 0510 prik6.lst:474 OBJECT 2011022406600266 [LST-TESTED] N2 L:
// +ДИСП70/Е48П37=000225 -literal 00001 +extra 10000
static const long long W_0169 = 71881630220288;
// N_GEN 0512 prik6.lst:476 OBJECT 2026007702200000 [LST-TESTED] N2 L:
// +ДИСП70/КСД1=000100 -literal 00001 +extra 60000
static const long long W_0170 = 2199080968919;
// N_GEN 0513 prik6.lst:478 OBJECT 0040000334121327 [LST-TESTED] N2 R:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 20000
static const long long W_0171 = 37727044829359;
// N_GEN 0515 prik6.lst:480 OBJECT 1045000306600257 [LST-PROVED]
static const long long W_0172 = 642753691828;
// N_GEN 0517 prik6.lst:482 OBJECT 0011264706600264 [LST-TESTED] N2 L:
// +ДИСП70/Е48П25=002647 +extra 10000
static const long long W_0173 = 53342377124567;
// N_GEN 0519 prik6.lst:484 OBJECT 1410167534121327 [LST-TESTED] N2 R:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 20000
static const long long W_0174 = 642753724596;
// N_GEN 0521 prik6.lst:486 OBJECT 0011264706700264 [LST-TESTED] N2 L:
// +ДИСП70/Е48П25=002647 +extra 10000
static const long long W_0175 = 53342369779813;
// N_GEN 0523 prik6.lst:488 OBJECT 1410167500110145 [LST-PROVED]
static const long long W_0176 = 30239595593729;
// N_GEN 0525 prik6.lst:490 OBJECT 0670026426500001 [LST-PROVED]
static const long long W_0177 = 53342370844890;
// N_GEN 0528 prik6.lst:493 OBJECT 1410167504150332 [LST-PROVED]
static const long long W_0178 = 18283039346900;
// N_GEN 0530 prik6.lst:495 OBJECT 0412033204150324 [LST-PROVED]
static const long long W_0179 = 52792614518784;
// N_GEN 0532 prik6.lst:497 OBJECT 1400167502200000 [LST-PROVED]
static const long long W_0180 = 53342369780069;
// N_GEN 0533 prik6.lst:499 OBJECT 1410167500110545 [LST-TESTED] N2 R:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0181 = 30239422480384;
// N_GEN 0537 prik6.lst:502 OBJECT 0670025202200000 [LST-PROVED]
static const long long W_0182 = 27490607136768;
// N_GEN 0538 prik6.lst:504 OBJECT 0620024767700000 [LST-PROVED]
static const long long W_0183 = 133046437969920;
// N_GEN 0543 prik6.lst:509 OBJECT 3620051153100000 [LST-TESTED] N2 L:
// +ПРИКАЗ/КОНЦ1А=010511 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0184 = 556313410152;
// N_GEN 0545 prik6.lst:511 OBJECT 0010060667175150 [LST-TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 00000
static const long long W_0185 = 123701716355406;
// N_GEN 0547 prik6.lst:513 OBJECT 3410061467104516 [LST-TESTED] N2 L:
// +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0186 = 133045677850624;
// N_GEN 0549 prik6.lst:515 OBJECT 3620043427400000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0187 = 11012346512447;
// N_GEN 0551 prik6.lst:517 OBJECT 0240200300102077 [LST-TESTED] N2 R:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0188 = 18237489155;
// N_GEN 0553 prik6.lst:519 OBJECT 0000207702400003 [LST-TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0189 = 136347109621760;
// N_GEN 0555 prik6.lst:521 OBJECT 3700071102200000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0190 = 20135059542030;
// N_GEN 0560 prik6.lst:527 OBJECT 0445001704450016 [LST-PROVED]
static const long long W_0191 = 551803683028;
// N_GEN 0562 prik6.lst:529 OBJECT 0010017204000324 [LST-TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 00000
static const long long W_0192 = 229248175476948;
// N_GEN 0564 prik6.lst:531 OBJECT 6410000004110324 [LST-PROVED]
static const long long W_0193 = 18282969759744;
// N_GEN 0566 prik6.lst:533 OBJECT 0412032572600000 [LST-PROVED]
static const long long W_0194 = 18145498751034;
// N_GEN 0568 prik6.lst:537 OBJECT 0410032400360072 [LST-PROVED]
static const long long W_0195 = 17595743895765;
// N_GEN 0570 prik6.lst:539 OBJECT 0400032404100325 [LST-PROVED]
static const long long W_0196 = 2062558429397;
// N_GEN 0572 prik6.lst:541 OBJECT 0036007204000325 [LST-PROVED]
static const long long W_0197 = 18145481973818;
// N_GEN 0574 prik6.lst:543 OBJECT 0410032300360072 [LST-PROVED]
static const long long W_0198 = 17595727839424;
// N_GEN 0576 prik6.lst:545 OBJECT 0400032306700300 [LST-PROVED]
static const long long W_0199 = 277076930789376;
// N_GEN 0578 prik6.lst:547 OBJECT 7700000002200000 [LST-PROVED]
static const long long W_0200 = 18145481973782;
// N_GEN 0580 prik6.lst:550 OBJECT 0410032300360026 [LST-PROVED]
static const long long W_0201 = 18764444782813;
// N_GEN 0582 prik6.lst:552 OBJECT 0421036004150335 [LST-PROVED]
static const long long W_0202 = 17595928412386;
// N_GEN 0584 prik6.lst:554 OBJECT 0400033704000342 [LST-PROVED]
static const long long W_0203 = 259484744744960;
// N_GEN 0586 prik6.lst:556 OBJECT 7300000002200000 [LST-PROVED]
static const long long W_0204 = 29689012814035;
// N_GEN 0589 prik6.lst:560 OBJECT 0660020304000323 [LST-PROVED]
static const long long W_0205 = 418106802306;
// N_GEN 0591 prik6.lst:562 OBJECT 0006053106700202 [LST-TESTED] N2 L:
// +ДИСП70/П60=000531 +extra 60000
static const long long W_0206 = 5008250953239;
// N_GEN 0593 prik6.lst:564 OBJECT 0110702301157027 [LST-TESTED] N2 L:
// +МОТТ/ШКАС=077023 +extra 00000
static const long long W_0207 = 28041086537794;
// N_GEN 0595 prik6.lst:566 OBJECT 0630032300110102 [LST-PROVED]
static const long long W_0208 = 29689012063768;
// N_GEN 0597 prik6.lst:568 OBJECT 0660020301107030 [LST-TESTED] N2 R:
// +МОТТ/ШКОПТТ=077030 +extra 00000
static const long long W_0209 = 28041086537794;
// N_GEN 0599 prik6.lst:570 OBJECT 0630032300110102 [LST-PROVED]
static const long long W_0210 = 29689061834752;
// N_GEN 0601 prik6.lst:572 OBJECT 0660020577000000 [LST-PROVED]
static const long long W_0211 = 0;
// N_GEN 0607 prik6.lst:578 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0212 = 0;
// N_GEN 0608 prik6.lst:579 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0213 = 0;
// N_GEN 0609 prik6.lst:580 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0214 = 0;
// N_GEN prik6.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0215 = 281474910650367;
// N_GEN 0611 prik6.lst:582 OBJECT 7777777403777777 [LST-PROVED]
static const long long W_0216 = 140829114324309;
// N_GEN 0612 prik6.lst:583 OBJECT 4001252525252525 [LST-PROVED]
static const long long W_0217 = 140737488355376;
// N_GEN 0613 prik6.lst:584 OBJECT 4000000000000060 [LST-PROVED]
static const long long W_0218 = 8064;
// N_GEN 0614 prik6.lst:585 OBJECT 0000000000017600 [LST-PROVED]
static const long long W_0219 = 262143;
// N_GEN 0615 prik6.lst:586 OBJECT 0000000000777777 [LST-PROVED]
static const long long W_0220 = 4966187008;
// N_GEN 0616 prik6.lst:587 OBJECT 0000045000400000 [LST-PROVED]
static const long long W_0221 = 2413771624291;
// N_GEN 0617 prik6.lst:588 OBJECT 0043100000007543 [LST-PROVED]
static const long long W_0222 = 2414275330065;
// N_GEN 0618 prik6.lst:589 OBJECT 0043103601400021 [LST-PROVED]
static const long long W_0223 = 0;
// N_GEN 0619 prik6.lst:590 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0224 = 49637191790116;
// N_GEN 0620 prik6.lst:591 OBJECT 1322241713627044 [LST-PROVED]
static const long long W_0225 = 46365198978577;
// N_GEN 0621 prik6.lst:592 OBJECT 1242547515607021 [LST-PROVED]
static const long long W_0226 = 0;
// N_GEN 0622 prik6.lst:593 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0227 = 51875340298030;
// N_GEN 0623 prik6.lst:594 OBJECT 1362705316623456 [LST-PROVED]
static const long long W_0228 = 37521675594555;
// N_GEN 0624 prik6.lst:595 OBJECT 1042006211225473 [LST-PROVED]
static const long long W_0229 = 54057132167439;
// N_GEN 0625 prik6.lst:596 OBJECT 1422505012210417 [LST-PROVED]
static const long long W_0230 = 7834843549455;
// N_GEN 0626 prik6.lst:597 OBJECT 0162006104207417 [LST-PROVED]
static const long long W_0231 = 7864692252706;
// N_GEN 0627 prik6.lst:598 OBJECT 0162344414020042 [LST-PROVED]
static const long long W_0232 = 54091391904050;
// N_GEN 0628 prik6.lst:601 OBJECT 1423104214624462 [LST-PROVED]
static const long long W_0233 = 41073026937103;
// N_GEN 0629 prik6.lst:602 OBJECT 1125541713430417 [LST-PROVED]
static const long long W_0234 = 39755042463786;
// N_GEN 0630 prik6.lst:603 OBJECT 1102406113620052 [LST-PROVED]
static const long long W_0235 = 16496986623778;
// N_GEN 0634 prik6.lst:607 OBJECT 0360040101607442 [LST-PROVED]
static const long long W_0236 = 40888913379071;
// N_GEN 0635 prik6.lst:608 OBJECT 1123006112037377 [LST-PROVED]
static const long long W_0237 = 7856320559889;
// N_GEN 0637 prik6.lst:610 OBJECT 0162246114435421 [LST-PROVED]
static const long long W_0238 = 0;
// N_GEN prik6.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0239 = 8087709617935;
// N_GEN 0639 prik6.lst:612 OBJECT 0165542103607417 [LST-PROVED]
static const long long W_0240 = 117899264;
// N_GEN prik6.lst:0 OBJECT 0000000701600000 [LST-PROVED]

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "%^")) return 0xd6;
    if (!strcmp(tok, ")")) return 0x13;
    if (!strcmp(tok, "*")) return 0x19;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, ".^")) return 0x8e;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, "<")) return 0x1d;
    if (!strcmp(tok, "[")) return 0x17;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F^")) return 0xc0;
    if (!strcmp(tok, "I")) return 0x42;
    if (!strcmp(tok, "U^")) return 0xc9;
    if (!strcmp(tok, "¬^")) return 0xd3;
    if (!strcmp(tok, "°^")) return 0xde;
    if (!strcmp(tok, "÷^")) return 0xd4;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "И")) return 0x28;
    if (!strcmp(tok, "О")) return 0x2e;
    if (!strcmp(tok, "О^")) return 0xae;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "Ш")) return 0x38;
    if (!strcmp(tok, "Ю")) return 0x3d;
    if (!strcmp(tok, "’")) return 0x1b;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "⏨")) return 0x10;
    if (!strcmp(tok, "⏨^")) return 0x90;
    if (!strcmp(tok, "␤")) return 0x7c;
    if (!strcmp(tok, "◇^")) return 0xd7;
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
    // --- WORD 0000 @ 021000 ---
// GENERATED/FROM-LST prik6.lst:26 N_GEN 0085 КОМАНДА 02 25 77741 СЛИА -’37’(М2)
// GENERATED/FROM-LST prik6.lst:27 N_GEN 0086 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE prik6.be:9 Д Е Ш И Ф Р А Т О Р
// PROVENANCE lst-code LST-PROVED  OBJECT 1257774102400003
    emit_word(W_0000, f);
    // --- WORD 0001 @ 021001 ---
// GENERATED/FROM-LST prik6.lst:28 N_GEN 0087 КОМАНДА 01 22 00166 21166 МОДА НОТ
// GENERATED/FROM-LST prik6.lst:29 N_GEN 0088 КОМАНДА 02 34 00000 ПИО (М2) НОТ
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620016613400000
    emit_word(W_0001, f);
    // --- WORD 0002 @ 021002 ---
// GENERATED/FROM-LST prik6.lst:31 N_GEN 0090 КОМАНДА 02 25 77777  СЛИА  -1(М2)
// GENERATED/FROM-LST prik6.lst:32 N_GEN 0091 КОМАНДА 01 22 00207 21207 МОДА ПУЛ
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1257777706200207
    emit_word(W_0002, f);
    // --- WORD 0003 @ 021003 ---
// GENERATED/FROM-LST prik6.lst:33 N_GEN 0092 КОМАНДА 02 34 00000 ПИО (М2) ПУЛ
// GENERATED/FROM-LST prik6.lst:35 N_GEN 0094 КОМАНДА 02 25 77775  СЛИА  -3(М2)
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1340000012577775
    emit_word(W_0003, f);
    // --- WORD 0004 @ 021004 ---
// GENERATED/FROM-LST prik6.lst:36 N_GEN 0095 КОМАНДА 01 22 00031 21031 МОДА НУС
// GENERATED/FROM-LST prik6.lst:37 N_GEN 0096 КОМАНДА 02 34 00000 ПИО (М2) НУС
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620003113400000
    // TEXT * _ * О _ _
    emit_text_word(TEXT_00, f);
    // === SECTION: ПОД ===
    // --- WORD 0005 @ 021005 ---
// GENERATED/FROM-LST prik6.lst:47 N_GEN 0106 КОМАНДА 07 22 0000 ПОД МОДА
// NПРКАН-П(М7)
// GENERATED/FROM-LST prik6.lst:48 N_GEN 0107 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/N2 L: +ПРИКАЗ/NПРКАН=011145 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// COMMENT-SOURCE prik6.be:26 Д И Р Е К Т И В А  N 42
// COMMENT-SOURCE prik6.be:27 -----------------------
// COMMENT-SOURCE prik6.be:29 ПОД <N ПРОГР.КАНАЛА>
// COMMENT-SOURCE prik6.be:30 ТР5 = <N ПРОГР.КАНАЛА>
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620114577100000
    emit_word(W_0005, f);
    // --- WORD 0006 @ 021006 ---
// GENERATED/FROM-LST prik6.lst:49 N_GEN 0108 КОМАНДА 00 036 0054  СДА   64-20
// GENERATED/FROM-LST prik6.lst:50 N_GEN 0109 КОМАНДА 01 000 0323 21323 ЗП П6РЯ
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036005404000323
    emit_word(W_0006, f);
    // --- WORD 0007 @ 021007 ---
// GENERATED/FROM-LST prik6.lst:51 N_GEN 0110 КОМАНДА 00 23  0000  МОД   НОМУС1
// GENERATED/FROM-LST prik6.lst:52 N_GEN 0111 КОМАНДА 03 24 00000  УИА   (М3)
// GENERATED/N2 L: +МОТТ/НОМУС1=077035 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0237703516400000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 021010 ---
// GENERATED/FROM-LST prik6.lst:53 N_GEN 0112 КОМАНДА 07 22 0000 МОДА ТНЕТ-П(М7)
// GENERATED/FROM-LST prik6.lst:54 N_GEN 0113 КОМАНДА 03 34 00000  ПИО   (М3)
// GENERATED/N2 L: +ПРИКАЗ/ПНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620043417400000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 021011 ---
// GENERATED/FROM-LST prik6.lst:55 N_GEN 0114 КОМАНДА 00 010 0000  СЧ    ШЗНКТ
// GENERATED/FROM-LST prik6.lst:56 N_GEN 0115 КОМАНДА 03 011 0102 И Е48-1(М3)
// GENERATED/N2 L: +МОТТ/ШЗНКТ=077003 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110700314110102
    // TEXT 4 .^ 3 Р ⏨^ I
    emit_text_word(TEXT_01, f);
    // --- WORD 0010 @ 021012 ---
// GENERATED/FROM-LST prik6.lst:57 N_GEN 0116 КОМАНДА 07 27 0000 ПЕ ТНЕТ-П(М7)
// GENERATED/FROM-LST prik6.lst:58 N_GEN 0117 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/N2 L: +ПРИКАЗ/ПНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670043402402003
    emit_word(W_0010, f);
    // --- WORD 0011 @ 021013 ---
// GENERATED/FROM-LST prik6.lst:59 N_GEN 0118 КОМАНДА 05 010 0102 СЧ Е48-1(М5)
// GENERATED/FROM-LST prik6.lst:60 N_GEN 0119 КОМАНДА 00 012 0142  НТЖ   ЕЗАР
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2410010200120142
    emit_word(W_0011, f);
    // --- WORD 0012 @ 021014 ---
// GENERATED/FROM-LST prik6.lst:61 N_GEN 0120 КОМАНДА 01 27 00016 21016 ПЕ НАРХ
// GENERATED/FROM-LST prik6.lst:62 N_GEN 0121 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0670001600100162
    emit_word(W_0012, f);
    // --- WORD 0013 @ 021015 ---
// GENERATED/FROM-LST prik6.lst:63 N_GEN 0122 КОМАНДА 01 30 00017 21017 ПБ ЭТАР
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0700001702200000
    emit_word(W_0013, f);
    // === SECTION: НАРХ ===
    // --- WORD 0014 @ 021016 ---
// GENERATED/FROM-LST prik6.lst:65 N_GEN 0123 КОМАНДА 14 010 0000 НАРХ СЧ
// ЧПТ(М14)
// GENERATED/FROM-LST prik6.lst:66 N_GEN 0124 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 L: +СОСТАВ/ЧПТ=000052 +extra 00000
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6010005200110172
    emit_word(W_0014, f);
    // === SECTION: ЭТАР ===
    // --- WORD 0015 @ 021017 ---
// GENERATED/FROM-LST prik6.lst:67 N_GEN 0125 КОМАНДА 01 000 0324 21324 ЭТАР ЗП
// П6РЯ1
// GENERATED/FROM-LST prik6.lst:68 N_GEN 0126 КОМАНДА 14 010 0000 СЧ ТЕРЕЗА(М14)
// GENERATED/N2 R: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0400032460100075
    // TEXT ⏨ _ ÷^ F^ 0^ Ю
    emit_text_word(TEXT_02, f);
    // --- WORD 0016 @ 021020 ---
// GENERATED/FROM-LST prik6.lst:69 N_GEN 0127 КОМАНДА 00 022 0000  ЧЕД   0
// GENERATED/FROM-LST prik6.lst:70 N_GEN 0128 КОМАНДА 01 012 0324 21324 НТЖ
// П6РЯ1 НА СВС: ВЧ
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0022000004120324
    // TEXT 1 А _ ⏨ А^ ÷^
    emit_text_word(TEXT_03, f);
    // --- WORD 0017 @ 021021 ---
// GENERATED/FROM-LST prik6.lst:71 N_GEN 0129 КОМАНДА 07 26 0000 ПО ТНЕТ-П(М7)
// GENERATED/FROM-LST prik6.lst:72 N_GEN 0130 КОМАНДА 03 010 0000 СЧ ТСЛ-1(М3)
// GENERATED/N2 L: +ПРИКАЗ/ПНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660043414102364
    emit_word(W_0017, f);
    // --- WORD 0018 @ 021022 ---
// GENERATED/FROM-LST prik6.lst:73 N_GEN 0131 КОМАНДА 01 011 0327 21327 И О26П21
// GENERATED/FROM-LST prik6.lst:74 N_GEN 0132 КОМАНДА 01 015 0323 21323 ИЛИ П6РЯ
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0411032704150323
    // TEXT ⏨ ⏨^ ◇^ ⏨ ∨^ ¬^
    emit_text_word(TEXT_04, f);
    // --- WORD 0019 @ 021023 ---
// GENERATED/FROM-LST prik6.lst:75 N_GEN 0133 КОМАНДА 03 000 0000 ЗП ТСЛ-1(М3)
// GENERATED/FROM-LST prik6.lst:76 N_GEN 0134 КОМАНДА 14 010 0000 СЧ ТЕРЕЗА(М14)
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1400236460100075
    emit_word(W_0019, f);
    // --- WORD 0020 @ 021024 ---
// GENERATED/FROM-LST prik6.lst:77 N_GEN 0135 КОМАНДА 03 015 0102 ИЛИ Е48-1(М3)
// GENERATED/FROM-LST prik6.lst:78 N_GEN 0136 КОМАНДА 14 000 0000 ЗП ТЕРЕЗА(М14)
// GENERATED/N2 R: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1415010260000075
    // TEXT Р ∨^ I F^ _ Ю
    emit_text_word(TEXT_05, f);
    // --- WORD 0021 @ 021025 ---
// GENERATED/FROM-LST prik6.lst:81 N_GEN 0137 КОМАНДА 00 010 0000  СЧ    ШЗНКТ
// GENERATED/FROM-LST prik6.lst:82 N_GEN 0138 КОМАНДА 03 015 0102 ИЛИ Е48-1(М3)
// GENERATED/N2 L: +МОТТ/ШЗНКТ=077003 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110700314150102
    // TEXT 4 .^ 3 Р ∨^ I
    emit_text_word(TEXT_06, f);
    // --- WORD 0022 @ 021026 ---
// GENERATED/FROM-LST prik6.lst:83 N_GEN 0139 КОМАНДА 00 000 0000  ЗП    ШЗНКТ
// GENERATED/FROM-LST prik6.lst:84 N_GEN 0140 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/N2 L: +МОТТ/ШЗНКТ=077003 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100700300420005
    // TEXT 4 . 3 2 А 5
    emit_text_word(TEXT_07, f);
    // --- WORD 0023 @ 021027 ---
// GENERATED/FROM-LST prik6.lst:85 N_GEN 0141 КОМАНДА 00 015 0117  ИЛИ   Е36
// GENERATED/FROM-LST prik6.lst:86 N_GEN 0142 КОМАНДА 16 31 0000 ПВ ЗАПВЕТ(М16)
// GENERATED/N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015011773104715
    emit_word(W_0023, f);
    // --- WORD 0024 @ 021030 ---
// GENERATED/FROM-LST prik6.lst:87 N_GEN 0143 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST prik6.lst:88 N_GEN 0144 КОМАНДА 07 30 0000 ПБ ТВЫП-П(М7)
// С:ЕСТЬ
// GENERATED/N2 R: +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240000337000711
    // TEXT + _ 3 ␤ 1 U^
    emit_text_word(TEXT_08, f);
    // === SECTION: НУС ===
    // --- WORD 0025 @ 021031 ---
// GENERATED/FROM-LST prik6.lst:102 N_GEN 0158 КОМАНДА 07 010 0000 НУС СЧ
// ТР5-П(М7)
// GENERATED/FROM-LST prik6.lst:103 N_GEN 0159 КОМАНДА 01 27 00033 21033 ПЕ НУС1
// GENERATED/N2 L: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// COMMENT-SOURCE prik6.be:72 Д И Р Е К Т И В А  N 43
// COMMENT-SOURCE prik6.be:73 -----------------------
// COMMENT-SOURCE prik6.be:75 НУС [<N ТЕРМ> <ТИП>]
// COMMENT-SOURCE prik6.be:76 ТР5 = <N ТЕРМ>
// COMMENT-SOURCE prik6.be:77 ТР4 = <ТИП ТЕРМ>
// COMMENT-SOURCE prik6.be:79 ТИП ТЕРМ: 0 --> VТ-340,ТТ,СОNSUL
// COMMENT-SOURCE prik6.be:80 1 --> ЭЛЕКТРОНИКА
// COMMENT-SOURCE prik6.be:81 2 --> РИН’Ы
// COMMENT-SOURCE prik6.be:82 3 --> VDТ 52129, 52130
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410132706700033
    emit_word(W_0025, f);
    // --- WORD 0026 @ 021032 ---
// GENERATED/FROM-LST prik6.lst:104 N_GEN 0160 КОМАНДА 00 010 0000  СЧ    НОМУС1
// GENERATED/FROM-LST prik6.lst:105 N_GEN 0161 КОМАНДА 01 26 00165 21165 ПО ВЫБ
// ОТСУТСТВ.N ТЕРМ С:!
// GENERATED/N2 L: +МОТТ/НОМУС1=077035 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110703506600165
    emit_word(W_0026, f);
    // === SECTION: НУС1 ===
    // --- WORD 0027 @ 021033 ---
// GENERATED/FROM-LST prik6.lst:106 N_GEN 0162 КОМАНДА 00 040 0016 НУС1 УИ М16
// GENERATED/FROM-LST prik6.lst:107 N_GEN 0163 КОМАНДА 01 000 0323 21323 ЗП NТ
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001604000323
    // TEXT 2 _ . ⏨ _ ¬^
    emit_text_word(TEXT_09, f);
    // --- WORD 0028 @ 021034 ---
// GENERATED/FROM-LST prik6.lst:108 N_GEN 0164 КОМАНДА 00 006 0000  ВЧОБ  П60
// GENERATED/FROM-LST prik6.lst:109 N_GEN 0165 КОМАНДА 01 27 00112 21112 ПЕ НУС8
// С:Т>60
// GENERATED/N2 L: +ДИСП70/П60=000531 +extra 60000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0006053106700112
    emit_word(W_0028, f);
    // --- WORD 0029 @ 021035 ---
// GENERATED/FROM-LST prik6.lst:111 N_GEN 0167 КОМАНДА 16 010 0102 СЧ Е48-1(М16)
// GENERATED/FROM-LST prik6.lst:112 N_GEN 0168 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// COMMENT-SOURCE prik6.be:92 ------ ФОРМ.КОНСТАНТУ ГАШЕНИЯ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7010010200120163
    emit_word(W_0029, f);
    // --- WORD 0030 @ 021036 ---
// GENERATED/FROM-LST prik6.lst:113 N_GEN 0169 КОМАНДА 01 000 0324 21324 ЗП
// РЯ1П6
// GENERATED/FROM-LST prik6.lst:114 N_GEN 0170 КОМАНДА 01 000 0326 21326 ЗП ФЛАГ
// ПРИЗН: 1-НОРМ.ПОДКЛ. ПО НУС
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0400032404000326
    // TEXT ⏨ _ ÷^ ⏨ _ %^
    emit_text_word(TEXT_10, f);
    // --- WORD 0031 @ 021037 ---
// GENERATED/FROM-LST prik6.lst:116 N_GEN 0172 КОМАНДА 00 010 0000  СЧ    ШКУСТР
// GENERATED/FROM-LST prik6.lst:117 N_GEN 0173 КОМАНДА 00 015 0000  ИЛИ   ШКАС
// GENERATED/N2 L: +МОТТ/ШКУСТР=077027 +extra 00000
// GENERATED/N2 R: +МОТТ/ШКАС=077023 +extra 50000
// COMMENT-SOURCE prik6.be:97 ------ НУС ДЛЯ ОТБРАК.ТЕРМИНАЛА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110702701157023
    // TEXT 4 .^ [ 4 °^ )
    emit_text_word(TEXT_11, f);
    // --- WORD 0032 @ 021040 ---
// GENERATED/FROM-LST prik6.lst:118 N_GEN 0174 КОМАНДА 16 011 0102 И Е48-1(М16)
// GENERATED/FROM-LST prik6.lst:119 N_GEN 0175 КОМАНДА 01 26 00045 21045 ПО
// НУС2А ТЕРМ ОТБР: РЕЖ.НЕ ГАСИМ
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7011010206600045
    emit_word(W_0032, f);
    // --- WORD 0033 @ 021041 ---
// GENERATED/FROM-LST prik6.lst:122 N_GEN 0178 КОМАНДА 00 010 0000  СЧ    ШКОПТТ
// GENERATED/FROM-LST prik6.lst:123 N_GEN 0179 КОМАНДА 00 23  0000  МОД   НОМУС1
// GENERATED/N2 L: +МОТТ/ШКОПТТ=077030 +extra 00000
// GENERATED/N2 R: +МОТТ/НОМУС1=077035 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110703002377035
    emit_word(W_0033, f);
    // --- WORD 0034 @ 021042 ---
// GENERATED/FROM-LST prik6.lst:124 N_GEN 0180 КОМАНДА 00 011 0102  И     Е48-1
// GENERATED/FROM-LST prik6.lst:125 N_GEN 0181 КОМАНДА 01 27 00050 21050 ПЕ
// НУС1А ТЕРМИНАЛ ОПЕРАТОРА
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011010206700050
    // TEXT _ ⏨^ I ’ 0^ И
    emit_text_word(TEXT_12, f);
    // --- WORD 0035 @ 021043 ---
// GENERATED/FROM-LST prik6.lst:129 N_GEN 0185 КОМАНДА 01 010 0323 21323 СЧ NТ
// GENERATED/FROM-LST prik6.lst:130 N_GEN 0186 КОМАНДА 00 012 0000  НТЖ   НОМУС1
// GENERATED/N2 R: +МОТТ/НОМУС1=077035 +extra 20000
// COMMENT-SOURCE prik6.be:109 ------ ДОПУСК ПОЛЬЗ-ЛЮ НА ДИР-ВУ НУС ------*
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410032301127035
    // TEXT ⏨ 0^ ¬^ 4 О^ <
    emit_text_word(TEXT_13, f);
    // --- WORD 0036 @ 021044 ---
// GENERATED/FROM-LST prik6.lst:131 N_GEN 0187 КОМАНДА 01 26 00050 21050 ПО
// НУС1А ПОЛЬЗ: "НУС" ОNLУ WIТН ОWN ТЕRМ.
// GENERATED/FROM-LST prik6.lst:132 N_GEN 0188 КОМАНДА 01 30 00165 21165 ПБ ВЫБ
// С: !
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0660005007000165
    emit_word(W_0036, f);
    // === SECTION: НУС2А ===
    // --- WORD 0037 @ 021045 ---
// GENERATED/FROM-LST prik6.lst:134 N_GEN 0190 КОМАНДА 01 000 0326 21326 НУС2А
// ЗП ФЛАГ ПРИЗН: 0-АВТОМ.ПОДК.ТЕРМ
// GENERATED/FROM-LST prik6.lst:135 N_GEN 0191 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0400032602402003
    // TEXT ⏨ _ %^ + 4 3
    emit_text_word(TEXT_14, f);
    // --- WORD 0038 @ 021046 ---
// GENERATED/FROM-LST prik6.lst:136 N_GEN 0192 КОМАНДА 16 010 0000 СЧ ТСЛ-1(М16)
// GENERATED/FROM-LST prik6.lst:137 N_GEN 0193 КОМАНДА 01 011 0333 21333 И Е18П1
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7010236404110333
    emit_word(W_0038, f);
    // --- WORD 0039 @ 021047 ---
// GENERATED/FROM-LST prik6.lst:138 N_GEN 0194 КОМАНДА 16 000 0000 ЗП ТСЛ-1(М16)
// GENERATED/FROM-LST prik6.lst:139 N_GEN 0195 КОМАНДА 01 30 00057 21057 ПБ
// А21057 СВС: НУС2
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7000236407000057
    emit_word(W_0039, f);
    // === SECTION: НУС1А ===
    // --- WORD 0040 @ 021050 ---
// GENERATED/FROM-LST prik6.lst:140 N_GEN 0196 КОМАНДА 07 010 0000 НУС1А СЧ
// ТР4-П(М7)
// GENERATED/FROM-LST prik6.lst:141 N_GEN 0197 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/N2 L: +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410132600400006
    emit_word(W_0040, f);
    // --- WORD 0041 @ 021051 ---
// GENERATED/FROM-LST prik6.lst:142 N_GEN 0198 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST prik6.lst:143 N_GEN 0199 КОМАНДА 01 27 00070 21070 ПЕ
// НУС3А ИЛИ Э ИЛИ РИН
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200306700070
    // TEXT + 4 3 ’ 0^ Ш
    emit_text_word(TEXT_15, f);
    // --- WORD 0042 @ 021052 ---
// GENERATED/FROM-LST prik6.lst:146 N_GEN 0200 КОМАНДА 07 010 0000 СЧ ТР5-П(М7)
// GENERATED/FROM-LST prik6.lst:147 N_GEN 0201 КОМАНДА 01 26 00057 21057 ПО
// А21057 СВС: НУС2 НЕ ОТМ.РЕЖ. ПРИ АВТОМАТ.ПОДКЛЮЧ.
// GENERATED/N2 L: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410132706600057
    emit_word(W_0042, f);
    // --- WORD 0043 @ 021053 ---
// GENERATED/FROM-LST prik6.lst:151 N_GEN 0205 КОМАНДА 15 24 77776 УИА -2(М15)
// COMMENT-SOURCE prik6.be:129 ------ ГАШЕНИЕ РЕЖИМОВ ------*
// COMMENT-SOURCE prik6.be:132 УИА 1027
// PROVENANCE lst-code LST-PROVED  OBJECT 6647777602200000
    emit_word(W_0043, f);
    // === SECTION: НУС1АА ===
    // --- WORD 0044 @ 021054 ---
// GENERATED/FROM-LST prik6.lst:154 N_GEN 0207 КОМАНДА 15 010 0000 НУС1АА СЧ
// ШНР+2(М15)
// GENERATED/FROM-LST prik6.lst:155 N_GEN 0208 КОМАНДА 01 011 0324 21324 И РЯ1П6
// GENERATED/N2 L: +МОТТ/ШНР=077207 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6510721104110324
    emit_word(W_0044, f);
    // --- WORD 0045 @ 021055 ---
// GENERATED/FROM-LST prik6.lst:156 N_GEN 0209 КОМАНДА 15 000 0000 ЗП ШНР+2(М15)
// GENERATED/FROM-LST prik6.lst:157 N_GEN 0210 КОМАНДА 01 22 00054 21054 МОДА
// НУС1АА
// GENERATED/N2 L: +МОТТ/ШНР=077207 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6500721106200054
    emit_word(W_0045, f);
    // --- WORD 0046 @ 021056 ---
// GENERATED/FROM-LST prik6.lst:158 N_GEN 0211 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// COMMENT-SOURCE prik6.be:138 УИА 3
// PROVENANCE lst-code LST-PROVED  OBJECT 6770000002200000
    emit_word(W_0046, f);
    // === SECTION: А21057 ===
    // --- WORD 0047 @ 021057 ---
// GENERATED/FROM-LST prik6.lst:161 N_GEN 0213 КОМАНДА 00 010 0000 А21057 СЧ
// ШЗПРИМ
// GENERATED/FROM-LST prik6.lst:162 N_GEN 0214 КОМАНДА 16 015 0102 ИЛИ
// Е48-1(М16)
// GENERATED/N2 L: +МОТТ/ШЗПРИМ=077011 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110701170150102
    emit_word(W_0047, f);
    // --- WORD 0048 @ 021060 ---
// GENERATED/FROM-LST prik6.lst:163 N_GEN 0215 КОМАНДА 16 012 0102 НТЖ
// Е48-1(М16)
// GENERATED/FROM-LST prik6.lst:164 N_GEN 0216 КОМАНДА 00 000 0000  ЗП    ШЗПРИМ
// GENERATED/N2 R: +МОТТ/ШЗПРИМ=077011 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7012010201007011
    emit_word(W_0048, f);
    // === SECTION: НУС2 ===
    // --- WORD 0049 @ 021061 ---
// GENERATED/FROM-LST prik6.lst:170 N_GEN 0225 КОМАНДА 00 010 0000 НУС2 СЧ ШКАС
// GENERATED/FROM-LST prik6.lst:171 N_GEN 0226 КОМАНДА 16 011 0102 И Е48-1(М16)
// GENERATED/N2 L: +МОТТ/ШКАС=077023 +extra 00000
// COMMENT-SOURCE prik6.be:144 *--- Е N D ---*
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110702370110102
    emit_word(W_0049, f);
    // --- WORD 0050 @ 021062 ---
// GENERATED/FROM-LST prik6.lst:173 N_GEN 0228 КОМАНДА 01 27 00154 21154 ПЕ
// НУС10
// GENERATED/FROM-LST prik6.lst:174 N_GEN 0229 КОМАНДА 00 010 0000  СЧ    ТППV
// GENERATED/N2 R: +МОТТ/ТППV=077000 +extra 00000
// COMMENT-SOURCE prik6.be:150 ПБ НУС10
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0670015401107000
    emit_word(W_0050, f);
    // --- WORD 0051 @ 021063 ---
// GENERATED/FROM-LST prik6.lst:175 N_GEN 0230 КОМАНДА 16 011 0102 И Е48-1(М16)
// GENERATED/FROM-LST prik6.lst:176 N_GEN 0231 КОМАНДА 06 24 00000  УИА   0(М6)
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7011010232400000
    emit_word(W_0051, f);
    // --- WORD 0052 @ 021064 ---
// GENERATED/FROM-LST prik6.lst:177 N_GEN 0232 КОМАНДА 01 27 00065 21065 ПЕ
// А21065
// GENERATED/FROM-LST prik6.lst:178 N_GEN 0233 КОМАНДА 06 24 00002  УИА   2(М6)
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0670006532400002
    emit_word(W_0052, f);
    // === SECTION: А21065 ===
    // --- WORD 0053 @ 021065 ---
// GENERATED/FROM-LST prik6.lst:179 N_GEN 0234 КОМАНДА 16 010 0000 А21065 СЧ
// ТСЛ-1(М16)
// GENERATED/FROM-LST prik6.lst:180 N_GEN 0235 КОМАНДА 00 011 0142  И     Е17
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7010236400110142
    emit_word(W_0053, f);
    // --- WORD 0054 @ 021066 ---
// GENERATED/FROM-LST prik6.lst:181 N_GEN 0236 КОМАНДА 01 26 00126 21126 ПО
// А21126
// GENERATED/FROM-LST prik6.lst:182 N_GEN 0237 КОМАНДА 01 22 00165 21165 МОДА
// ВЫБ
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0660012606200165
    emit_word(W_0054, f);
    // --- WORD 0055 @ 021067 ---
// GENERATED/FROM-LST prik6.lst:183 N_GEN 0238 КОМАНДА 06 34 00000  ПИО   (М6)
// GENERATED/FROM-LST prik6.lst:184 N_GEN 0239 КОМАНДА 01 30 00132 21132 ПБ
// А21132
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3340000007000132
    emit_word(W_0055, f);
    // === SECTION: НУС3А ===
    // --- WORD 0056 @ 021070 ---
// GENERATED/FROM-LST prik6.lst:185 N_GEN 0240 КОМАНДА 07 010 0000 НУС3А СЧ
// ТР4-П(М7)
// GENERATED/FROM-LST prik6.lst:186 N_GEN 0241 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/N2 L: +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410132600120162
    emit_word(W_0056, f);
    // --- WORD 0057 @ 021071 ---
// GENERATED/FROM-LST prik6.lst:187 N_GEN 0242 КОМАНДА 01 27 00114 21114 ПЕ
// НУС3Б НАВЕРНО РИН
// GENERATED/FROM-LST prik6.lst:188 N_GEN 0243 КОМАНДА 00 010 0000  СЧ    ШНР
// GENERATED/N2 R: +МОТТ/ШНР=077207 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0670011401107207
    emit_word(W_0057, f);
    // --- WORD 0058 @ 021072 ---
// GENERATED/FROM-LST prik6.lst:189 N_GEN 0244 КОМАНДА 16 015 0102 ИЛИ
// Е48-1(М16)
// GENERATED/FROM-LST prik6.lst:190 N_GEN 0245 КОМАНДА 00 000 0000  ЗП    ШНР
// GENERATED/N2 R: +МОТТ/ШНР=077207 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7015010201007207
    emit_word(W_0058, f);
    // --- WORD 0059 @ 021073 ---
// GENERATED/FROM-LST prik6.lst:193 N_GEN 0248 КОМАНДА 00 010 0000  СЧ    ШVD130
// GENERATED/FROM-LST prik6.lst:194 N_GEN 0249 КОМАНДА 01 011 0324 21324 И РЯ1П6
// GENERATED/N2 L: +МОТТ/ШVD130=077211 +extra 00000
// COMMENT-SOURCE prik6.be:170 ***** ГАШЕНИЕ VDТ, РИН
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110721104110324
    emit_word(W_0059, f);
    // --- WORD 0060 @ 021074 ---
// GENERATED/FROM-LST prik6.lst:195 N_GEN 0250 КОМАНДА 00 000 0000  ЗП    ШVD130
// GENERATED/FROM-LST prik6.lst:196 N_GEN 0251 КОМАНДА 00 010 0000  СЧ    ШРИН
// GENERATED/N2 L: +МОТТ/ШVD130=077211 +extra 00000
// GENERATED/N2 R: +МОТТ/ШРИН=077210 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100721101107210
    emit_word(W_0060, f);
    // --- WORD 0061 @ 021075 ---
// GENERATED/FROM-LST prik6.lst:197 N_GEN 0252 КОМАНДА 01 011 0324 21324 И РЯ1П6
// GENERATED/FROM-LST prik6.lst:198 N_GEN 0253 КОМАНДА 00 000 0000  ЗП    ШРИН
// GENERATED/N2 R: +МОТТ/ШРИН=077210 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0411032401007210
    emit_word(W_0061, f);
    // === SECTION: НУС7 ===
    // --- WORD 0062 @ 021076 ---
// GENERATED/FROM-LST prik6.lst:199 N_GEN 0254 КОМАНДА 00 010 0000 НУС7 СЧ ШКАС
// GENERATED/FROM-LST prik6.lst:200 N_GEN 0255 КОМАНДА 16 011 0102 И Е48-1(М16)
// GENERATED/N2 L: +МОТТ/ШКАС=077023 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110702370110102
    emit_word(W_0062, f);
    // --- WORD 0063 @ 021077 ---
// GENERATED/FROM-LST prik6.lst:201 N_GEN 0256 КОМАНДА 01 26 00112 21112 ПО НУС8
// GENERATED/FROM-LST prik6.lst:203 N_GEN 0258 КОМАНДА 16 010 0000 СЧ ТСЛ-1(М16)
// GENERATED/N2 R: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// COMMENT-SOURCE prik6.be:180 == УСТ.ТИП ТЕРМ.В "ТАБТИП" ==
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0660011270102364
    emit_word(W_0063, f);
    // --- WORD 0064 @ 021100 ---
// GENERATED/FROM-LST prik6.lst:204 N_GEN 0259 КОМАНДА 00 036 0000  СДА   64+АТ
// GENERATED/FROM-LST prik6.lst:205 N_GEN 0260 КОМАНДА 00 013 0000  СЛЦ   П30
// GENERATED/N2 L: +literal 00100 +СОСТАВ/АТ=000050 +extra 60000
// GENERATED/N2 R: +ДИСП70/П30=000526 +extra 30000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036015000130526
    emit_word(W_0064, f);
    // --- WORD 0065 @ 021101 ---
// GENERATED/FROM-LST prik6.lst:206 N_GEN 0261 КОМАНДА 01 017 0330 21330 УМН
// Д1НА12
// GENERATED/FROM-LST prik6.lst:207 N_GEN 0262 КОМАНДА 00 040 0016 УИ М16 N
// СТРОКИ "ТАБТИП"
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0417033000400016
    emit_word(W_0065, f);
    // --- WORD 0066 @ 021102 ---
// GENERATED/FROM-LST prik6.lst:208 N_GEN 0263 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST prik6.lst:211 N_GEN 0264 КОМАНДА 01 017 0331 21331 УМН
// УП60
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0031010004170331
    emit_word(W_0066, f);
    // --- WORD 0067 @ 021103 ---
// GENERATED/FROM-LST prik6.lst:212 N_GEN 0265 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST prik6.lst:213 N_GEN 0266 КОМАНДА 15 25 77775 СЛИА -3(М15)
// N ПОЗИЦ. (4 РАЗР.) В ДАННОЙ СТРОКЕ
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001566577775
    emit_word(W_0067, f);
    // --- WORD 0068 @ 021104 ---
// GENERATED/FROM-LST prik6.lst:215 N_GEN 0268 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST prik6.lst:216 N_GEN 0269 КОМАНДА 00 006 0154  ВЧОБ  Е7
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001500060154
    emit_word(W_0068, f);
    // --- WORD 0069 @ 021105 ---
// GENERATED/FROM-LST prik6.lst:217 N_GEN 0270 КОМАНДА 00 040 0015 УИ М15
// ДОПОЛН.КОД: СДВИГ ВПРАВО
// GENERATED/FROM-LST prik6.lst:219 N_GEN 0272 КОМАНДА 07 010 0000 СЧ ТР4-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001534101326
    emit_word(W_0069, f);
    // --- WORD 0070 @ 021106 ---
// GENERATED/FROM-LST prik6.lst:220 N_GEN 0273 КОМАНДА 15 036 0000  СДА   (М15)
// GENERATED/FROM-LST prik6.lst:221 N_GEN 0274 КОМАНДА 01 000 0324 21324 ЗП
// РЯ1П6
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6436000004000324
    emit_word(W_0070, f);
    // --- WORD 0071 @ 021107 ---
// GENERATED/FROM-LST prik6.lst:222 N_GEN 0275 КОМАНДА 00 010 0000  СЧ    П17
// GENERATED/FROM-LST prik6.lst:223 N_GEN 0276 КОМАНДА 15 036 0000  СДА   (М15)
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010043664360000
    emit_word(W_0071, f);
    // --- WORD 0072 @ 021110 ---
// GENERATED/FROM-LST prik6.lst:224 N_GEN 0277 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST prik6.lst:225 N_GEN 0278 КОМАНДА 16 011 0000 И ТАБТИП(М16)
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/N2 R: +ДИСП70/ТАБТИП=003424 +extra 10000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012016370113424
    emit_word(W_0072, f);
    // --- WORD 0073 @ 021111 ---
// GENERATED/FROM-LST prik6.lst:226 N_GEN 0279 КОМАНДА 01 015 0324 21324 ИЛИ
// РЯ1П6
// GENERATED/FROM-LST prik6.lst:227 N_GEN 0280 КОМАНДА 16 000 0000 ЗП
// ТАБТИП(М16)
// GENERATED/N2 R: +ДИСП70/ТАБТИП=003424 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0415032470003424
    emit_word(W_0073, f);
    // === SECTION: НУС8 ===
    // --- WORD 0074 @ 021112 ---
// GENERATED/FROM-LST prik6.lst:228 N_GEN 0281 КОМАНДА 00 24 00003 НУС8 УИА 3
// GENERATED/FROM-LST prik6.lst:229 N_GEN 0282 КОМАНДА 01 010 0326 21326 СЧ ФЛАГ
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000304100326
    emit_word(W_0074, f);
    // --- WORD 0075 @ 021113 ---
// GENERATED/FROM-LST prik6.lst:230 N_GEN 0283 КОМАНДА 01 26 00156 21156 ПО
// А21156 СВС: НУС11 ВЫДАТЬ ПРИВЕТ
// GENERATED/FROM-LST prik6.lst:231 N_GEN 0284 КОМАНДА 07 30 0000 ПБ ТВЫП-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0660015637000711
    emit_word(W_0075, f);
    // === SECTION: НУС3Б ===
    // --- WORD 0076 @ 021114 ---
// GENERATED/FROM-LST prik6.lst:232 N_GEN 0285 КОМАНДА 00 012 0161 НУС3Б НТЖ Е2
// GENERATED/FROM-LST prik6.lst:233 N_GEN 0286 КОМАНДА 01 27 00122 21122 ПЕ
// НУС3В ЭТО РИН
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0012016106700122
    emit_word(W_0076, f);
    // --- WORD 0077 @ 021115 ---
// GENERATED/FROM-LST prik6.lst:234 N_GEN 0287 КОМАНДА 00 010 0000  СЧ    ШVD130
// GENERATED/FROM-LST prik6.lst:235 N_GEN 0288 КОМАНДА 16 015 0102 ИЛИ
// Е48-1(М16)
// GENERATED/N2 L: +МОТТ/ШVD130=077211 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110721170150102
    emit_word(W_0077, f);
    // --- WORD 0078 @ 021116 ---
// GENERATED/FROM-LST prik6.lst:236 N_GEN 0289 КОМАНДА 00 000 0000  ЗП    ШVD130
// GENERATED/FROM-LST prik6.lst:237 N_GEN 0290 КОМАНДА 00 010 0000  СЧ    ШНР
// GENERATED/N2 L: +МОТТ/ШVD130=077211 +extra 00000
// GENERATED/N2 R: +МОТТ/ШНР=077207 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100721101107207
    emit_word(W_0078, f);
    // --- WORD 0079 @ 021117 ---
// GENERATED/FROM-LST prik6.lst:238 N_GEN 0291 КОМАНДА 16 015 0102 ИЛИ
// Е48-1(М16)
// GENERATED/FROM-LST prik6.lst:239 N_GEN 0292 КОМАНДА 00 000 0000  ЗП    ШНР
// GENERATED/N2 R: +МОТТ/ШНР=077207 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7015010201007207
    emit_word(W_0079, f);
    // --- WORD 0080 @ 021120 ---
// GENERATED/FROM-LST prik6.lst:241 N_GEN 0294 КОМАНДА 00 010 0000  СЧ    ШРИН
// GENERATED/FROM-LST prik6.lst:242 N_GEN 0295 КОМАНДА 01 011 0324 21324 И РЯ1П6
// GENERATED/N2 L: +МОТТ/ШРИН=077210 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110721004110324
    emit_word(W_0080, f);
    // --- WORD 0081 @ 021121 ---
// GENERATED/FROM-LST prik6.lst:243 N_GEN 0296 КОМАНДА 00 000 0000  ЗП    ШРИН
// GENERATED/FROM-LST prik6.lst:245 N_GEN 0298 КОМАНДА 01 30 00076 21076 ПБ НУС7
// GENERATED/N2 L: +МОТТ/ШРИН=077210 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100721007000076
    emit_word(W_0081, f);
    // === SECTION: НУС3В ===
    // --- WORD 0082 @ 021122 ---
// GENERATED/FROM-LST prik6.lst:247 N_GEN 0300 КОМАНДА 00 010 0000 НУС3В СЧ ШРИН
// GENERATED/FROM-LST prik6.lst:248 N_GEN 0301 КОМАНДА 16 015 0102 ИЛИ
// Е48-1(М16)
// GENERATED/N2 L: +МОТТ/ШРИН=077210 +extra 00000
// COMMENT-SOURCE prik6.be:222 ***** ИДЕНТИФИКАЦИЯ "РИН’А"
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110721070150102
    emit_word(W_0082, f);
    // --- WORD 0083 @ 021123 ---
// GENERATED/FROM-LST prik6.lst:249 N_GEN 0302 КОМАНДА 00 000 0000  ЗП    ШРИН
// GENERATED/FROM-LST prik6.lst:252 N_GEN 0305 КОМАНДА 00 010 0000  СЧ    ШНР
// GENERATED/N2 L: +МОТТ/ШРИН=077210 +extra 00000
// GENERATED/N2 R: +МОТТ/ШНР=077207 +extra 00000
// COMMENT-SOURCE prik6.be:227 ***** ГАШЕНИЕ VDТ И НР
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100721001107207
    emit_word(W_0083, f);
    // --- WORD 0084 @ 021124 ---
// GENERATED/FROM-LST prik6.lst:253 N_GEN 0306 КОМАНДА 01 011 0324 21324 И РЯ1П6
// GENERATED/FROM-LST prik6.lst:254 N_GEN 0307 КОМАНДА 00 000 0000  ЗП    ШНР
// GENERATED/N2 R: +МОТТ/ШНР=077207 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0411032401007207
    emit_word(W_0084, f);
    // --- WORD 0085 @ 021125 ---
// GENERATED/FROM-LST prik6.lst:255 N_GEN 0308 КОМАНДА 07 30 0000 ПБ ТВЫП-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700071102200000
    emit_word(W_0085, f);
    // === SECTION: А21126 ===
    // --- WORD 0086 @ 021126 ---
// GENERATED/FROM-LST prik6.lst:258 N_GEN 0310 КОМАНДА 00 24 02003 А21126 УИА
// ’2003’
// GENERATED/FROM-LST prik6.lst:259 N_GEN 0311 КОМАНДА 16 010 0000 СЧ ТСЛ-1(М16)
// GENERATED/N2 R: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200370102364
    emit_word(W_0086, f);
    // --- WORD 0087 @ 021127 ---
// GENERATED/FROM-LST prik6.lst:260 N_GEN 0312 КОМАНДА 00 015 0143  ИЛИ   Е16
// GENERATED/FROM-LST prik6.lst:261 N_GEN 0313 КОМАНДА 01 22 00131 21131 МОДА
// А21131
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0015014306200131
    emit_word(W_0087, f);
    // --- WORD 0088 @ 021130 ---
// GENERATED/FROM-LST prik6.lst:262 N_GEN 0314 КОМАНДА 06 34 00000  ПИО   (М6)
// GENERATED/FROM-LST prik6.lst:263 N_GEN 0315 КОМАНДА 00 012 0143  НТЖ   Е16
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3340000000120143
    emit_word(W_0088, f);
    // === SECTION: А21131 ===
    // --- WORD 0089 @ 021131 ---
// GENERATED/FROM-LST prik6.lst:264 N_GEN 0316 КОМАНДА 16 000 0000 А21131 ЗП
// ТСЛ-1(М16)
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7000236402200000
    emit_word(W_0089, f);
    // === SECTION: А21132 ===
    // --- WORD 0090 @ 021132 ---
// GENERATED/FROM-LST prik6.lst:266 N_GEN 0317 КОМАНДА 00 010 0000  А21132 СЧ
// GENERATED/FROM-LST prik6.lst:267 N_GEN 0318 КОМАНДА 01 000 0325 21325 ЗП Р
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000004000325
    emit_word(W_0090, f);
    // --- WORD 0091 @ 021133 ---
// GENERATED/FROM-LST prik6.lst:268 N_GEN 0319 КОМАНДА 00 010 0000  СЧ    ТПП
// GENERATED/FROM-LST prik6.lst:269 N_GEN 0320 КОМАНДА 16 011 0102 И Е48-1(М16)
// GENERATED/N2 L: +МОТТ/ТПП=076776 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110677670110102
    emit_word(W_0091, f);
    // --- WORD 0092 @ 021134 ---
// GENERATED/FROM-LST prik6.lst:270 N_GEN 0321 КОМАНДА 01 26 00151 21151 ПО НУС9
// GENERATED/FROM-LST prik6.lst:271 N_GEN 0322 КОМАНДА 01 22 00150 21150 МОДА
// А21150
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0660015106200150
    emit_word(W_0092, f);
    // --- WORD 0093 @ 021135 ---
// GENERATED/FROM-LST prik6.lst:272 N_GEN 0323 КОМАНДА 15 24 00000  УИА   0(М15)
// GENERATED/FROM-LST prik6.lst:273 N_GEN 0324 КОМАНДА 00 010 0000  СЧ    ШКУСТР
// GENERATED/N2 R: +МОТТ/ШКУСТР=077027 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6640000001107027
    emit_word(W_0093, f);
    // --- WORD 0094 @ 021136 ---
// GENERATED/FROM-LST prik6.lst:276 N_GEN 0325 КОМАНДА 16 015 0102 ИЛИ
// Е48-1(М16)
// GENERATED/FROM-LST prik6.lst:277 N_GEN 0326 КОМАНДА 00 000 0000  ЗП    ШКУСТР
// GENERATED/N2 R: +МОТТ/ШКУСТР=077027 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7015010201007027
    emit_word(W_0094, f);
    // --- WORD 0095 @ 021137 ---
// GENERATED/FROM-LST prik6.lst:278 N_GEN 0327 КОМАНДА 01 22 00141 21141 МОДА
// А21141
// GENERATED/FROM-LST prik6.lst:279 N_GEN 0328 КОМАНДА 06 34 00000  ПИО   (М6)
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620014133400000
    emit_word(W_0095, f);
    // --- WORD 0096 @ 021140 ---
// GENERATED/FROM-LST prik6.lst:280 N_GEN 0329 КОМАНДА 16 010 0102 СЧ Е48-1(М16)
// GENERATED/FROM-LST prik6.lst:281 N_GEN 0330 КОМАНДА 01 000 0325 21325 ЗП Р
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7010010204000325
    emit_word(W_0096, f);
    // === SECTION: А21141 ===
    // --- WORD 0097 @ 021141 ---
// GENERATED/FROM-LST prik6.lst:282 N_GEN 0331 КОМАНДА 00 010 0000 А21141 СЧ
// ШКАЛ
// GENERATED/FROM-LST prik6.lst:283 N_GEN 0332 КОМАНДА 16 015 0102 ИЛИ
// Е48-1(М16)
// GENERATED/N2 L: +МОТТ/ШКАЛ=077206 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110720670150102
    emit_word(W_0097, f);
    // --- WORD 0098 @ 021142 ---
// GENERATED/FROM-LST prik6.lst:284 N_GEN 0333 КОМАНДА 01 012 0325 21325 НТЖ Р
// GENERATED/FROM-LST prik6.lst:285 N_GEN 0334 КОМАНДА 00 000 0000  ЗП    ШКАЛ
// GENERATED/N2 R: +МОТТ/ШКАЛ=077206 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0412032501007206
    emit_word(W_0098, f);
    // --- WORD 0099 @ 021143 ---
// GENERATED/FROM-LST prik6.lst:286 N_GEN 0335 КОМАНДА 00 010 0000  СЧ    ТППV
// GENERATED/FROM-LST prik6.lst:287 N_GEN 0336 КОМАНДА 16 015 0102 ИЛИ
// Е48-1(М16)
// GENERATED/N2 L: +МОТТ/ТППV=077000 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110700070150102
    emit_word(W_0099, f);
    // --- WORD 0100 @ 021144 ---
// GENERATED/FROM-LST prik6.lst:288 N_GEN 0337 КОМАНДА 01 012 0325 21325 НТЖ Р
// GENERATED/FROM-LST prik6.lst:289 N_GEN 0338 КОМАНДА 00 000 0000  ЗП    ТППV
// GENERATED/N2 R: +МОТТ/ТППV=077000 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0412032501007000
    emit_word(W_0100, f);
    // --- WORD 0101 @ 021145 ---
// GENERATED/FROM-LST prik6.lst:290 N_GEN 0339 КОМАНДА 00 010 0000  СЧ    ШКВИД1
// GENERATED/FROM-LST prik6.lst:291 N_GEN 0340 КОМАНДА 16 015 0102 ИЛИ
// Е48-1(М16)
// GENERATED/N2 L: +МОТТ/ШКВИД1=077001 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110700170150102
    emit_word(W_0101, f);
    // --- WORD 0102 @ 021146 ---
// GENERATED/FROM-LST prik6.lst:292 N_GEN 0341 КОМАНДА 16 012 0102 НТЖ
// Е48-1(М16)
// GENERATED/FROM-LST prik6.lst:293 N_GEN 0342 КОМАНДА 00 000 0000  ЗП    ШКВИД1
// GENERATED/N2 R: +МОТТ/ШКВИД1=077001 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7012010201007001
    emit_word(W_0102, f);
    // --- WORD 0103 @ 021147 ---
// GENERATED/FROM-LST prik6.lst:294 N_GEN 0343 КОМАНДА 16 25 77777 СЛИА -1(М16)
// GENERATED/FROM-LST prik6.lst:295 N_GEN 0344 КОМАНДА 00 30  0000  ПБ    ПИЛОТ
// GENERATED/N2 R: +МОТТ/ПИЛОТ=076530 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7257777703076530
    emit_word(W_0103, f);
    // === SECTION: А21150 ===
    // --- WORD 0104 @ 021150 ---
// GENERATED/FROM-LST prik6.lst:296 N_GEN 0345 КОМАНДА 16 25 00001 А21150 СЛИА
// 1(М16)
// GENERATED/FROM-LST prik6.lst:297 N_GEN 0346 КОМАНДА 01 30 00076 21076 ПБ НУС7
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7250000107000076
    emit_word(W_0104, f);
    // === SECTION: НУС9 ===
    // --- WORD 0105 @ 021151 ---
// GENERATED/FROM-LST prik6.lst:299 N_GEN 0348 КОМАНДА 01 22 00310 21310 НУС9
// МОДА РАСПNТ
// GENERATED/FROM-LST prik6.lst:300 N_GEN 0349 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620031073100000
    emit_word(W_0105, f);
    // --- WORD 0106 @ 021152 ---
// GENERATED/FROM-LST prik6.lst:301 N_GEN 0350 КОМАНДА 16 24 00337 УИА
// ТНОТ2-П6(М16) С:<ТЕРМ> НЕ ПОДКЛ.
// GENERATED/FROM-LST prik6.lst:302 N_GEN 0351 КОМАНДА 07 30 0000 ПБ
// КОНВЫД-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/КОНВЫД=010717 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7240033737000717
    emit_word(W_0106, f);
    // --- WORD 0107 @ 021153 ---
// GENERATED/FROM-LST prik6.lst:303 N_GEN 0352 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200302200000
    emit_word(W_0107, f);
    // --- WORD 0108 @ 021154 ---
// GENERATED/FROM-LST prik6.lst:310 N_GEN 0358 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST prik6.lst:311 N_GEN 0359 КОМАНДА 16 24 00346 УИА
// ТНУС-П6(М16)
// COMMENT-SOURCE prik6.be:277 СЧ ШЗПРИМ
// COMMENT-SOURCE prik6.be:278 ИЛИ Е48-1(М16)
// COMMENT-SOURCE prik6.be:279 НТЖ Е48-1(М16)
// COMMENT-SOURCE prik6.be:280 ЗП ШЗПРИМ
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000372400346
    emit_word(W_0108, f);
    // --- WORD 0109 @ 021155 ---
// GENERATED/FROM-LST prik6.lst:312 N_GEN 0360 КОМАНДА 07 30 0000 ПБ
// КОНВЫД-П(М7) С: АС
// GENERATED/N2 L: +ПРИКАЗ/КОНВЫД=010717 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700071702200000
    emit_word(W_0109, f);
    // === SECTION: А21156 ===
    // --- WORD 0110 @ 021156 ---
// GENERATED/FROM-LST prik6.lst:314 N_GEN 0361 КОМАНДА 00 010 0000 А21156 СЧ
// НОМУС1
// GENERATED/FROM-LST prik6.lst:315 N_GEN 0362 КОМАНДА 01 000 0356 21356 ЗП
// D21356
// GENERATED/N2 L: +МОТТ/НОМУС1=077035 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110703504000356
    emit_word(W_0110, f);
    // --- WORD 0111 @ 021157 ---
// GENERATED/FROM-LST prik6.lst:316 N_GEN 0363 КОМАНДА 07 010 0000 СЧ ТР5-П(М7)
// GENERATED/FROM-LST prik6.lst:317 N_GEN 0364 КОМАНДА 01 26 00164 21164 ПО
// НУС11
// GENERATED/N2 L: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410132706600164
    emit_word(W_0111, f);
    // --- WORD 0112 @ 021160 ---
// GENERATED/FROM-LST prik6.lst:318 N_GEN 0365 КОМАНДА 00 000 0000  ЗП    НОМУС1
// GENERATED/FROM-LST prik6.lst:319 N_GEN 0366 КОМАНДА 16 24 0000 УИА ММГРП(М16)
// GENERATED/N2 L: +МОТТ/НОМУС1=077035 +extra 00000
// GENERATED/N2 R: +КИТ/ММГРП=000347 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100703572400347
    emit_word(W_0112, f);
    // --- WORD 0113 @ 021161 ---
// GENERATED/FROM-LST prik6.lst:320 N_GEN 0367 КОМАНДА 07 22 00720 МОДА
// ’720’(М7)
// GENERATED/FROM-LST prik6.lst:321 N_GEN 0368 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620072077100000
    emit_word(W_0113, f);
    // --- WORD 0114 @ 021162 ---
// GENERATED/FROM-LST prik6.lst:322 N_GEN 0369 КОМАНДА 01 010 0356 21356 СЧ
// D21356
// GENERATED/FROM-LST prik6.lst:323 N_GEN 0370 КОМАНДА 00 000 0000  ЗП    НОМУС1
// GENERATED/N2 R: +МОТТ/НОМУС1=077035 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410035601007035
    emit_word(W_0114, f);
    // --- WORD 0115 @ 021163 ---
// GENERATED/FROM-LST prik6.lst:324 N_GEN 0371 КОМАНДА 16 24 00355 УИА
// ’355’(М16)
// GENERATED/FROM-LST prik6.lst:325 N_GEN 0372 КОМАНДА 07 30 00717 ПБ ’717’(М7)
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7240035537000717
    emit_word(W_0115, f);
    // === SECTION: НУС11 ===
    // --- WORD 0116 @ 021164 ---
// GENERATED/FROM-LST prik6.lst:326 N_GEN 0373 КОМАНДА 16 24 00347 НУС11 УИА
// ТЗДРАВ-П6(М16) С: ЗДР-ТЕ! ОС ДИСПАК <N>ВЕРСИИ
// GENERATED/FROM-LST prik6.lst:327 N_GEN 0374 КОМАНДА 07 30 0000 ПБ
// КОНВЫД-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/КОНВЫД=010717 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7240034737000717
    emit_word(W_0116, f);
    // === SECTION: ВЫБ ===
    // --- WORD 0117 @ 021165 ---
// GENERATED/FROM-LST prik6.lst:328 N_GEN 0375 КОМАНДА 16 24 00357 ВЫБ УИА
// ЧУРКА-П6(М16) С:!
// GENERATED/FROM-LST prik6.lst:329 N_GEN 0376 КОМАНДА 07 30 0000 ПБ
// КОНВЫД-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/КОНВЫД=010717 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7240035737000717
    emit_word(W_0117, f);
    // === SECTION: НОТ ===
    // --- WORD 0118 @ 021166 ---
// GENERATED/FROM-LST prik6.lst:341 N_GEN 0386 КОМАНДА 00 010 0000 НОТ СЧ 0
// GENERATED/FROM-LST prik6.lst:342 N_GEN 0387 КОМАНДА 01 000 0323 21323 ЗП NТ
// COMMENT-SOURCE prik6.be:303 Д И Р Е К Т И В А  N 37
// COMMENT-SOURCE prik6.be:304 -----------------------
// COMMENT-SOURCE prik6.be:306 НОТ [<N ТЕРМ>]
// COMMENT-SOURCE prik6.be:307 ТР5 = <N ТЕРМ>
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000004000323
    emit_word(W_0118, f);
    // --- WORD 0119 @ 021167 ---
// GENERATED/FROM-LST prik6.lst:343 N_GEN 0388 КОМАНДА 07 010 0000 СЧ ТР5-П(М7)
// GENERATED/FROM-LST prik6.lst:344 N_GEN 0389 КОМАНДА 01 000 0325 21325 ЗП Р
// GENERATED/N2 L: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410132704000325
    emit_word(W_0119, f);
    // --- WORD 0120 @ 021170 ---
// GENERATED/FROM-LST prik6.lst:345 N_GEN 0390 КОМАНДА 01 22 00314 21314 МОДА
// ПРОВЕР
// GENERATED/FROM-LST prik6.lst:346 N_GEN 0391 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620031477100000
    emit_word(W_0120, f);
    // --- WORD 0121 @ 021171 ---
// GENERATED/FROM-LST prik6.lst:347 N_GEN 0392 КОМАНДА 00 010 0000  СЧ    НОМУСД
// GENERATED/FROM-LST prik6.lst:348 N_GEN 0393 КОМАНДА 07 26 0000 ПО ТВЫП-П(М7)
// С: ЕСТЬ
// GENERATED/N2 L: +МОТТ/НОМУСД=077034 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110703436600711
    emit_word(W_0121, f);
    // --- WORD 0122 @ 021172 ---
// GENERATED/FROM-LST prik6.lst:349 N_GEN 0394 КОМАНДА 15 24 0000 УИА
// НОМУСД(М15)
// GENERATED/FROM-LST prik6.lst:350 N_GEN 0395 КОМАНДА 16 24 00174 УИА
// ВСТНОМ-П6(М16)
// GENERATED/N2 L: +МОТТ/НОМУСД=077034 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6647703472400174
    emit_word(W_0122, f);
    // --- WORD 0123 @ 021173 ---
// GENERATED/FROM-LST prik6.lst:351 N_GEN 0396 КОМАНДА 17 24 00177 УИА
// ЗПНОМД-П6(М17)
// GENERATED/FROM-LST prik6.lst:352 N_GEN 0397 КОМАНДА 01 30 00276 21276 ПБ БЛО
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7640017707000276
    emit_word(W_0123, f);
    // === SECTION: ВСТНОМ ===
    // --- WORD 0124 @ 021174 ---
// GENERATED/FROM-LST prik6.lst:353 N_GEN 0398 КОМАНДА 00 010 0000 ВСТНОМ СЧ
// НОМУС
// GENERATED/FROM-LST prik6.lst:354 N_GEN 0399 КОМАНДА 01 015 0324 21324 ИЛИ
// РЯ1П
// GENERATED/N2 L: +МОТТ/НОМУС=077026 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110702604150324
    emit_word(W_0124, f);
    // --- WORD 0125 @ 021175 ---
// GENERATED/FROM-LST prik6.lst:355 N_GEN 0400 КОМАНДА 01 012 0324 21324 НТЖ
// РЯ1П
// GENERATED/FROM-LST prik6.lst:356 N_GEN 0401 КОМАНДА 01 015 0325 21325 ИЛИ Р
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0412032404150325
    emit_word(W_0125, f);
    // --- WORD 0126 @ 021176 ---
// GENERATED/FROM-LST prik6.lst:357 N_GEN 0402 КОМАНДА 00 000 0000  ЗП    НОМУС
// GENERATED/FROM-LST prik6.lst:358 N_GEN 0403 КОМАНДА 01 30 00302 21302 ПБ
// СДВИГ
// GENERATED/N2 L: +МОТТ/НОМУС=077026 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100702607000302
    emit_word(W_0126, f);
    // === SECTION: ЗПНОМД ===
    // --- WORD 0127 @ 021177 ---
// GENERATED/FROM-LST prik6.lst:359 N_GEN 0404 КОМАНДА 00 010 0000 ЗПНОМД СЧ
// НОМУСД
// GENERATED/FROM-LST prik6.lst:360 N_GEN 0405 КОМАНДА 00 012 0000  НТЖ   НОМУС
// GENERATED/N2 L: +МОТТ/НОМУСД=077034 +extra 00000
// GENERATED/N2 R: +МОТТ/НОМУС=077026 +extra 20000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110703401127026
    emit_word(W_0127, f);
    // --- WORD 0128 @ 021200 ---
// GENERATED/FROM-LST prik6.lst:361 N_GEN 0406 КОМАНДА 07 27 0000 ПЕ ТВЫП-П(М7)
// GENERATED/FROM-LST prik6.lst:362 N_GEN 0407 КОМАНДА 00 000 0000  ЗП    НОМУСД
// GENERATED/N2 L: +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +МОТТ/НОМУСД=077034 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670071101007034
    emit_word(W_0128, f);
    // --- WORD 0129 @ 021201 ---
// GENERATED/FROM-LST prik6.lst:363 N_GEN 0408 КОМАНДА 07 30 0000 ПБ ТВЫП-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700071102200000
    emit_word(W_0129, f);
    // === SECTION: НОТ1 ===
    // --- WORD 0130 @ 021202 ---
// GENERATED/FROM-LST prik6.lst:366 N_GEN 0410 КОМАНДА 16 24 00336 НОТ1 УИА
// ТНОТ1-П6(М16) С:NТ>0
// GENERATED/FROM-LST prik6.lst:367 N_GEN 0411 КОМАНДА 07 30 0000 ПБ
// КОНВЫД-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/КОНВЫД=010717 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7240033637000717
    emit_word(W_0130, f);
    // === SECTION: НОТ2 ===
    // --- WORD 0131 @ 021203 ---
// GENERATED/FROM-LST prik6.lst:368 N_GEN 0412 КОМАНДА 01 22 00310 21310 НОТ2
// МОДА РАСПNТ
// GENERATED/FROM-LST prik6.lst:369 N_GEN 0413 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620031073100000
    emit_word(W_0131, f);
    // --- WORD 0132 @ 021204 ---
// GENERATED/FROM-LST prik6.lst:370 N_GEN 0414 КОМАНДА 16 24 00337 УИА
// ТНОТ2-П6(М16)
// GENERATED/FROM-LST prik6.lst:371 N_GEN 0415 КОМАНДА 07 30 0000 ПБ
// КОНВЫД-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/КОНВЫД=010717 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7240033737000717
    emit_word(W_0132, f);
    // === SECTION: НОТ3 ===
    // --- WORD 0133 @ 021205 ---
// GENERATED/FROM-LST prik6.lst:372 N_GEN 0416 КОМАНДА 01 22 00310 21310 НОТ3
// МОДА РАСПNТ
// GENERATED/FROM-LST prik6.lst:373 N_GEN 0417 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620031073100000
    emit_word(W_0133, f);
    // --- WORD 0134 @ 021206 ---
// GENERATED/FROM-LST prik6.lst:374 N_GEN 0418 КОМАНДА 16 24 00342 УИА
// ТНОТ3-П6(М16)
// GENERATED/FROM-LST prik6.lst:375 N_GEN 0419 КОМАНДА 07 30 0000 ПБ
// КОНВЫД-П(М7) С: ТЕРМ. НЕ ОПЕР
// GENERATED/N2 R: +ПРИКАЗ/КОНВЫД=010717 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7240034237000717
    emit_word(W_0134, f);
    // === SECTION: ПУЛ ===
    // --- WORD 0135 @ 021207 ---
// GENERATED/FROM-LST prik6.lst:385 N_GEN 0429 КОМАНДА 07 010 0000 ПУЛ СЧ
// ТР4-П(М7)
// GENERATED/FROM-LST prik6.lst:386 N_GEN 0430 КОМАНДА 00 011 0103  И     Е48
// GENERATED/N2 L: +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// COMMENT-SOURCE prik6.be:345 Д И Р Е К Т И В А  N 40
// COMMENT-SOURCE prik6.be:346 -----------------------
// COMMENT-SOURCE prik6.be:348 ПУЛ С КАКОГО N> <НА КАКОЙ N>
// COMMENT-SOURCE prik6.be:349 ТР5=<НА КАКОЙ >
// COMMENT-SOURCE prik6.be:350 ТР4=<С КАКОГО N>
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410132600110103
    emit_word(W_0135, f);
    // --- WORD 0136 @ 021210 ---
// GENERATED/FROM-LST prik6.lst:387 N_GEN 0431 КОМАНДА 01 27 00232 21232 ПЕ ПУЛЭ
// ПЕРЕВОД НА ЭВМ,УСТ-ВО
// GENERATED/FROM-LST prik6.lst:388 N_GEN 0432 КОМАНДА 01 000 0323 21323 ЗП NТ
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0670023204000323
    emit_word(W_0136, f);
    // --- WORD 0137 @ 021211 ---
// GENERATED/FROM-LST prik6.lst:389 N_GEN 0433 КОМАНДА 07 010 0000 СЧ ТР4-П(М7)
// GENERATED/FROM-LST prik6.lst:390 N_GEN 0434 КОМАНДА 01 000 0325 21325 ЗП Р
// GENERATED/N2 L: +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410132604000325
    emit_word(W_0137, f);
    // --- WORD 0138 @ 021212 ---
// GENERATED/FROM-LST prik6.lst:391 N_GEN 0435 КОМАНДА 01 22 00314 21314 МОДА
// ПРОВЕР
// GENERATED/FROM-LST prik6.lst:392 N_GEN 0436 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620031477100000
    emit_word(W_0138, f);
    // --- WORD 0139 @ 021213 ---
// GENERATED/FROM-LST prik6.lst:393 N_GEN 0437 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST prik6.lst:394 N_GEN 0438 КОМАНДА 01 000 0323 21323 ЗП NТ
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000004000323
    emit_word(W_0139, f);
    // --- WORD 0140 @ 021214 ---
// GENERATED/FROM-LST prik6.lst:395 N_GEN 0439 КОМАНДА 07 010 0000 СЧ ТР5-П(М7)
// GENERATED/FROM-LST prik6.lst:396 N_GEN 0440 КОМАНДА 01 22 00314 21314 МОДА
// ПРОВЕР
// GENERATED/N2 L: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410132706200314
    emit_word(W_0140, f);
    // --- WORD 0141 @ 021215 ---
// GENERATED/FROM-LST prik6.lst:398 N_GEN 0441 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000077100000
    emit_word(W_0141, f);
    // --- WORD 0142 @ 021216 ---
// GENERATED/FROM-LST prik6.lst:399 N_GEN 0442 КОМАНДА 06 24 00000  УИА   (М6)
// GENERATED/FROM-LST prik6.lst:400 N_GEN 0443 КОМАНДА 00 010 0000  СЧ    НОМУСД
// GENERATED/N2 R: +МОТТ/НОМУСД=077034 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3240000001107034
    emit_word(W_0142, f);
    // --- WORD 0143 @ 021217 ---
// GENERATED/FROM-LST prik6.lst:401 N_GEN 0444 КОМАНДА 01 27 00225 21225 ПЕ
// БЫЛАЗП
// GENERATED/FROM-LST prik6.lst:402 N_GEN 0445 КОМАНДА 00 010 0000  СЧ    НОМУС
// GENERATED/N2 R: +МОТТ/НОМУС=077026 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0670022501107026
    emit_word(W_0143, f);
    // --- WORD 0144 @ 021220 ---
// GENERATED/FROM-LST prik6.lst:403 N_GEN 0446 КОМАНДА 00 000 0000  ЗП    НОМУСД
// GENERATED/N2 L: +МОТТ/НОМУСД=077034 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100703402200000
    emit_word(W_0144, f);
    // === SECTION: ОСВ ===
    // --- WORD 0145 @ 021221 ---
// GENERATED/FROM-LST prik6.lst:407 N_GEN 0447 КОМАНДА 15 24 0000 ОСВ УИА
// НОМУС(М15)
// GENERATED/FROM-LST prik6.lst:408 N_GEN 0448 КОМАНДА 17 24 00223 УИА
// ОСВ1-П6(М17)
// GENERATED/N2 L: +МОТТ/НОМУС=077026 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6647702676400223
    emit_word(W_0145, f);
    // --- WORD 0146 @ 021222 ---
// GENERATED/FROM-LST prik6.lst:409 N_GEN 0449 КОМАНДА 16 24 00226 УИА
// ЗАМЕНА-П6(М16)
// GENERATED/FROM-LST prik6.lst:410 N_GEN 0450 КОМАНДА 01 30 00276 21276 ПБ БЛО
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7240022607000276
    emit_word(W_0146, f);
    // === SECTION: ОСВ1 ===
    // --- WORD 0147 @ 021223 ---
// GENERATED/FROM-LST prik6.lst:413 N_GEN 0453 КОМАНДА 07 22 0000 ОСВ1 МОДА
// ТВЫП-П(М7)
// GENERATED/FROM-LST prik6.lst:414 N_GEN 0454 КОМАНДА 06 35 00000  ПИНО  (М6)
// GENERATED/N2 L: +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620071133500000
    emit_word(W_0147, f);
    // --- WORD 0148 @ 021224 ---
// GENERATED/FROM-LST prik6.lst:415 N_GEN 0455 КОМАНДА 00 000 0000  ЗП    НОМУСД
// GENERATED/FROM-LST prik6.lst:416 N_GEN 0456 КОМАНДА 07 30 0000 ПБ ТВЫП-П(М7)
// GENERATED/N2 L: +МОТТ/НОМУСД=077034 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100703437000711
    emit_word(W_0148, f);
    // === SECTION: БЫЛАЗП ===
    // --- WORD 0149 @ 021225 ---
// GENERATED/FROM-LST prik6.lst:417 N_GEN 0457 КОМАНДА 06 24 00001 БЫЛАЗП УИА
// 1(М6)
// GENERATED/FROM-LST prik6.lst:418 N_GEN 0458 КОМАНДА 01 30 00221 21221 ПБ ОСВ
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3240000107000221
    emit_word(W_0149, f);
    // === SECTION: ЗАМЕНА ===
    // --- WORD 0150 @ 021226 ---
// GENERATED/FROM-LST prik6.lst:419 N_GEN 0459 КОМАНДА 15 010 0000 ЗАМЕНА СЧ
// (М15)
// GENERATED/FROM-LST prik6.lst:420 N_GEN 0460 КОМАНДА 01 015 0324 21324 ИЛИ
// РЯ1П
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6410000004150324
    emit_word(W_0150, f);
    // --- WORD 0151 @ 021227 ---
// GENERATED/FROM-LST prik6.lst:421 N_GEN 0461 КОМАНДА 06 24 00001  УИА   1(М6)
// GENERATED/FROM-LST prik6.lst:422 N_GEN 0462 КОМАНДА 01 012 0324 21324 НТЖ
// РЯ1П
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3240000104120324
    emit_word(W_0151, f);
    // --- WORD 0152 @ 021230 ---
// GENERATED/FROM-LST prik6.lst:423 N_GEN 0463 КОМАНДА 01 015 0323 21323 ИЛИ NТ
// GENERATED/FROM-LST prik6.lst:424 N_GEN 0464 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0415032364000000
    emit_word(W_0152, f);
    // --- WORD 0153 @ 021231 ---
// GENERATED/FROM-LST prik6.lst:425 N_GEN 0465 КОМАНДА 01 30 00302 21302 ПБ
// СДВИГ
// COMMENT-SOURCE prik6.be:391 ПУЛ. ПЕРЕВОД ЛИСТИНГА НА ЭВМ,АЦПУ  N 40
// COMMENT-SOURCE prik6.be:392 ---------------------------------------
// COMMENT-SOURCE prik6.be:394 ТР5 = <ШИФР>
// COMMENT-SOURCE prik6.be:395 1-3РР ТР4 = <N АЦПУ>; А0=Е1; А1=П3
// COMMENT-SOURCE prik6.be:396 4-6РР ТР4 = <N ЭВМ>;
// PROVENANCE lst-code LST-PROVED  OBJECT 0700030202200000
    emit_word(W_0153, f);
    // === SECTION: ПУЛЭ ===
    // --- WORD 0154 @ 021232 ---
// GENERATED/FROM-LST prik6.lst:437 N_GEN 0476 КОМАНДА 07 010 0000 ПУЛЭ СЧ
// ШКЗЗП(М7)
// GENERATED/FROM-LST prik6.lst:438 N_GEN 0477 КОМАНДА 00 011 0000  И     П3
// GENERATED/N2 L: +ДИСП70/ШКЗЗП=001326 +extra 00000
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410132600110513
    emit_word(W_0154, f);
    // --- WORD 0155 @ 021233 ---
// GENERATED/FROM-LST prik6.lst:439 N_GEN 0478 КОМАНДА 00 012 0161  НТЖ   Е2
// GENERATED/FROM-LST prik6.lst:440 N_GEN 0479 КОМАНДА 07 26 00434 ПО ’434’(М7)
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0012016136600434
    emit_word(W_0155, f);
    // --- WORD 0156 @ 021234 ---
// GENERATED/FROM-LST prik6.lst:441 N_GEN 0480 КОМАНДА 01 010 0334 21334 СЧ
// КУСТК СВС: МЕТКА ПУЛЭ БЫЛА ЗДЕСЬ
// GENERATED/FROM-LST prik6.lst:442 N_GEN 0481 КОМАНДА 07 000 0000 ЗП КУС-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410033434000614
    emit_word(W_0156, f);
    // --- WORD 0157 @ 021235 ---
// GENERATED/FROM-LST prik6.lst:443 N_GEN 0482 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST prik6.lst:444 N_GEN 0483 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000067104516
    emit_word(W_0157, f);
    // --- WORD 0158 @ 021236 ---
// GENERATED/FROM-LST prik6.lst:445 N_GEN 0484 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST prik6.lst:446 N_GEN 0485 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000300360070
    emit_word(W_0158, f);
    // --- WORD 0159 @ 021237 ---
// GENERATED/FROM-LST prik6.lst:447 N_GEN 0486 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST prik6.lst:448 N_GEN 0487 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000200360076
    emit_word(W_0159, f);
    // --- WORD 0160 @ 021240 ---
// GENERATED/FROM-LST prik6.lst:449 N_GEN 0488 КОМАНДА 00 015 0000  ИЛИ   НОММЛ1
// GENERATED/FROM-LST prik6.lst:450 N_GEN 0489 КОМАНДА 07 013 0000 СЛЦ КУС-П(М7)
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 50000
// GENERATED/N2 R: +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 30000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015060634130614
    emit_word(W_0160, f);
    // --- WORD 0161 @ 021241 ---
// GENERATED/FROM-LST prik6.lst:451 N_GEN 0490 КОМАНДА 07 000 0000 ЗП КУС-П(М7)
// GENERATED/FROM-LST prik6.lst:452 N_GEN 0491 КОМАНДА 15 31 0000 ПВ ЕNQ(М15)
// GENERATED/N2 L: +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСКИ/ЕNQ=075105 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400061467175105
    emit_word(W_0161, f);
    // --- WORD 0162 @ 021242 ---
// GENERATED/FROM-LST prik6.lst:453 N_GEN 0492 КОМАНДА 07 010 0000 СЧ КУС-П(М7)
// GENERATED/FROM-LST prik6.lst:454 N_GEN 0493 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 L: +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410061473105176
    emit_word(W_0162, f);
    // --- WORD 0163 @ 021243 ---
// GENERATED/FROM-LST prik6.lst:456 N_GEN 0495 КОМАНДА 07 010 0000 СЧ ТР4-П(М7)
// GENERATED/FROM-LST prik6.lst:457 N_GEN 0496 КОМАНДА 00 036 0071  СДА   64-7
// GENERATED/N2 L: +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410132600360071
    emit_word(W_0163, f);
    // --- WORD 0164 @ 021244 ---
// GENERATED/FROM-LST prik6.lst:458 N_GEN 0497 КОМАНДА 01 011 0332 21332 И Е13П8
// GENERATED/FROM-LST prik6.lst:459 N_GEN 0498 КОМАНДА 01 000 0324 21324 ЗП
// РЯ1П6
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0411033204000324
    emit_word(W_0164, f);
    // --- WORD 0165 @ 021245 ---
// GENERATED/FROM-LST prik6.lst:462 N_GEN 0501 КОМАНДА 04 24 00001  УИА   1(М4)
// GENERATED/FROM-LST prik6.lst:463 N_GEN 0502 КОМАНДА 05 24 00000 УИА (М5)
// ПРИЗН: ШИФР НЕ НАЙДЕН
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2240000126400000
    emit_word(W_0165, f);
    // --- WORD 0166 @ 021246 ---
// GENERATED/FROM-LST prik6.lst:464 N_GEN 0503 КОМАНДА 15 24 77770 УИА -8(М15)
// ПОИСК ПО ВСЕМ КЛАССАМ
// COMMENT-SOURCE prik6.be:429 ------ ПРОСМОТР И ИЗМЕНЕНИЕ ОЧ.НА БУФ.ВЫВОДА
// ------*
// PROVENANCE lst-code LST-PROVED  OBJECT 6647777002200000
    emit_word(W_0166, f);
    // === SECTION: ПУЛЭУС ===
    // --- WORD 0167 @ 021247 ---
// GENERATED/FROM-LST prik6.lst:472 N_GEN 0508 КОМАНДА 02 22 00000 ПУЛЭУС МОДА
// (М2)
// GENERATED/FROM-LST prik6.lst:473 N_GEN 0509 КОМАНДА 15 010 1674 СЧ
// ОЧКЛ+8(М15)
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1220000064101674
    emit_word(W_0167, f);
    // --- WORD 0168 @ 021250 ---
// GENERATED/FROM-LST prik6.lst:474 N_GEN 0510 КОМАНДА 04 011 0000 И
// Е48П37-1(М4)
// GENERATED/FROM-LST prik6.lst:475 N_GEN 0511 КОМАНДА 01 26 00266 21266 ПО
// ПУЛЭУ2 НА СЛЕД.КЛАС
// GENERATED/N2 L: +ДИСП70/Е48П37=000225 -literal 00001 +extra 10000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2011022406600266
    emit_word(W_0168, f);
    // --- WORD 0169 @ 021251 ---
// GENERATED/FROM-LST prik6.lst:476 N_GEN 0512 КОМАНДА 04 026 0000 СД КСД1-1(М4)
// GENERATED/N2 L: +ДИСП70/КСД1=000100 -literal 00001 +extra 60000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2026007702200000
    emit_word(W_0169, f);
    // === SECTION: ПУЛЭУ0 ===
    // --- WORD 0170 @ 021252 ---
// GENERATED/FROM-LST prik6.lst:478 N_GEN 0513 КОМАНДА 00 040 0003 ПУЛЭУ0 УИ М3
// GENERATED/FROM-LST prik6.lst:479 N_GEN 0514 КОМАНДА 07 012 0000 НТЖ ТР5-П(М7)
// СВС: СНАЧАЛА СЛИ, ПОТОМ НТЖ
// GENERATED/N2 R: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 20000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040000334121327
    emit_word(W_0170, f);
    // --- WORD 0171 @ 021253 ---
// GENERATED/FROM-LST prik6.lst:480 N_GEN 0515 КОМАНДА 02 045 0003  СЛИ   М3(М2)
// GENERATED/FROM-LST prik6.lst:481 N_GEN 0516 КОМАНДА 01 26 00257 21257 ПО
// ПУЛНОЧ СОВПАЛ НОМЕР ПО НОМВ
// COMMENT-SOURCE prik6.be:437 потом НТЖ
// PROVENANCE lst-code LST-PROVED  OBJECT 1045000306600257
    emit_word(W_0171, f);
    // --- WORD 0172 @ 021254 ---
// GENERATED/FROM-LST prik6.lst:482 N_GEN 0517 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/FROM-LST prik6.lst:483 N_GEN 0518 КОМАНДА 01 26 00264 21264 ПО
// ПУЛЭУ1 ЭТО НЕ ШИФР,А ИДЕНТИФ.
// GENERATED/N2 L: +ДИСП70/Е48П25=002647 +extra 10000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011264706600264
    emit_word(W_0172, f);
    // --- WORD 0173 @ 021255 ---
// GENERATED/FROM-LST prik6.lst:484 N_GEN 0519 КОМАНДА 03 010 1675 СЧ ШОЧ(М3)
// GENERATED/FROM-LST prik6.lst:485 N_GEN 0520 КОМАНДА 07 012 0000 НТЖ ТР5-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 20000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1410167534121327
    emit_word(W_0173, f);
    // --- WORD 0174 @ 021256 ---
// GENERATED/FROM-LST prik6.lst:486 N_GEN 0521 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/FROM-LST prik6.lst:487 N_GEN 0522 КОМАНДА 01 27 00264 21264 ПЕ
// ПУЛЭУ1 ШИФР НЕ СОВПАЛ
// GENERATED/N2 L: +ДИСП70/Е48П25=002647 +extra 10000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011264706700264
    emit_word(W_0174, f);
    // === SECTION: ПУЛНОЧ ===
    // --- WORD 0175 @ 021257 ---
// GENERATED/FROM-LST prik6.lst:488 N_GEN 0523 КОМАНДА 03 010 1675 ПУЛНОЧ СЧ
// ШОЧ(М3)
// GENERATED/FROM-LST prik6.lst:489 N_GEN 0524 КОМАНДА 00 011 0145  И     Е14
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1410167500110145
    emit_word(W_0175, f);
    // --- WORD 0176 @ 021260 ---
// GENERATED/FROM-LST prik6.lst:490 N_GEN 0525 КОМАНДА 01 27 00264 21264 ПЕ
// ПУЛЭУ1 ПОЗДНО !... УЖЕ ИДЕТ ВЫДАЧА
// GENERATED/FROM-LST prik6.lst:492 N_GEN 0527 КОМАНДА 05 25 00001  СЛИА  1(М5)
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0670026426500001
    emit_word(W_0176, f);
    // --- WORD 0177 @ 021261 ---
// GENERATED/FROM-LST prik6.lst:493 N_GEN 0528 КОМАНДА 03 010 1675 СЧ ШОЧ(М3)
// GENERATED/FROM-LST prik6.lst:494 N_GEN 0529 КОМАНДА 01 015 0332 21332 ИЛИ
// Е13П8
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1410167504150332
    emit_word(W_0177, f);
    // --- WORD 0178 @ 021262 ---
// GENERATED/FROM-LST prik6.lst:495 N_GEN 0530 КОМАНДА 01 012 0332 21332 НТЖ
// Е13П8
// GENERATED/FROM-LST prik6.lst:496 N_GEN 0531 КОМАНДА 01 015 0324 21324 ИЛИ
// РЯ1П6
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0412033204150324
    emit_word(W_0178, f);
    // --- WORD 0179 @ 021263 ---
// GENERATED/FROM-LST prik6.lst:497 N_GEN 0532 КОМАНДА 03 000 1675 ЗП ШОЧ(М3)
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1400167502200000
    emit_word(W_0179, f);
    // === SECTION: ПУЛЭУ1 ===
    // --- WORD 0180 @ 021264 ---
// GENERATED/FROM-LST prik6.lst:499 N_GEN 0533 КОМАНДА 03 010 1675 ПУЛЭУ1 СЧ
// ШОЧ(М3)
// GENERATED/FROM-LST prik6.lst:500 N_GEN 0534 КОМАНДА 00 011 0000  И     П177
// GENERATED/N2 R: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1410167500110545
    emit_word(W_0180, f);
    // === SECTION: ДИСП70 ===
    // --- WORD 0181 @ 021265 ---
// GENERATED/FROM-LST prik6.lst:502 N_GEN 0537 КОМАНДА 01 27 00252 21252 ПЕ
// ПУЛЭУ0 ОТН.АДР.СЛЕД.ЭЛЕМЕНТА ОЧЕРЕДИ
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0670025202200000
    emit_word(W_0181, f);
    // === SECTION: ПУЛЭУ2 ===
    // --- WORD 0182 @ 021266 ---
// GENERATED/FROM-LST prik6.lst:504 N_GEN 0538 КОМАНДА 01 22 00247 21247 ПУЛЭУ2
// МОДА ПУЛЭУС
// GENERATED/FROM-LST prik6.lst:505 N_GEN 0539 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620024767700000
    emit_word(W_0182, f);
    // --- WORD 0183 @ 021267 ---
// GENERATED/FROM-LST prik6.lst:509 N_GEN 0543 КОМАНДА 07 22 0000 МОДА
// КОНЦ1А-П(М7)
// GENERATED/FROM-LST prik6.lst:510 N_GEN 0544 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/N2 L: +ПРИКАЗ/КОНЦ1А=010511 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// COMMENT-SOURCE prik6.be:463 ----------------
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620051153100000
    emit_word(W_0183, f);
    // --- WORD 0184 @ 021270 ---
// GENERATED/FROM-LST prik6.lst:511 N_GEN 0545 КОМАНДА 00 010 0000  СЧ    НОММЛ1
// GENERATED/FROM-LST prik6.lst:512 N_GEN 0546 КОМАНДА 15 31 0000 ПВ DЕQ(М15)
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 00000
// GENERATED/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010060667175150
    emit_word(W_0184, f);
    // --- WORD 0185 @ 021271 ---
// GENERATED/FROM-LST prik6.lst:513 N_GEN 0547 КОМАНДА 07 010 0000 СЧ КУС-П(М7)
// GENERATED/FROM-LST prik6.lst:514 N_GEN 0548 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 L: +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410061467104516
    emit_word(W_0185, f);
    // --- WORD 0186 @ 021272 ---
// GENERATED/FROM-LST prik6.lst:515 N_GEN 0549 КОМАНДА 07 22 0000 МОДА
// ТНЕТ-П(М7)
// GENERATED/FROM-LST prik6.lst:516 N_GEN 0550 КОМАНДА 05 34 00000  ПИО   (М5)
// GENERATED/N2 L: +ПРИКАЗ/ПНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620043427400000
    emit_word(W_0186, f);
    // --- WORD 0187 @ 021273 ---
// GENERATED/FROM-LST prik6.lst:517 N_GEN 0551 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST prik6.lst:518 N_GEN 0552 КОМАНДА 00 010 0000  СЧ    ШКИВ
// GENERATED/N2 R: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200300102077
    emit_word(W_0187, f);
    // --- WORD 0188 @ 021274 ---
// GENERATED/FROM-LST prik6.lst:519 N_GEN 0553 КОМАНДА 00 000 0000  ЗП    ШКИВ
// GENERATED/FROM-LST prik6.lst:520 N_GEN 0554 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/N2 L: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000207702400003
    emit_word(W_0188, f);
    // --- WORD 0189 @ 021275 ---
// GENERATED/FROM-LST prik6.lst:521 N_GEN 0555 КОМАНДА 07 30 0000 ПБ ТВЫП-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// COMMENT-SOURCE prik6.be:479 ОБЩ. БЛОК ДЛЯ ПУЛ И НОТ
// COMMENT-SOURCE prik6.be:480 -----------------------
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700071102200000
    emit_word(W_0189, f);
    // === SECTION: БЛО ===
    // --- WORD 0190 @ 021276 ---
// GENERATED/FROM-LST prik6.lst:527 N_GEN 0560 КОМАНДА 01 045 0017 БЛО СЛИ
// М17(М1)
// GENERATED/FROM-LST prik6.lst:528 N_GEN 0561 КОМАНДА 01 045 0016 СЛИ М16(М1)
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0445001704450016
    emit_word(W_0190, f);
    // --- WORD 0191 @ 021277 ---
// GENERATED/FROM-LST prik6.lst:529 N_GEN 0562 КОМАНДА 00 010 0000  СЧ    П77
// GENERATED/FROM-LST prik6.lst:530 N_GEN 0563 КОМАНДА 01 000 0324 21324 ЗП РЯ1П
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010017204000324
    emit_word(W_0191, f);
    // === SECTION: ЦИКЛ ===
    // --- WORD 0192 @ 021300 ---
// GENERATED/FROM-LST prik6.lst:531 N_GEN 0564 КОМАНДА 15 010 0000 ЦИКЛ СЧ (М15)
// GENERATED/FROM-LST prik6.lst:532 N_GEN 0565 КОМАНДА 01 011 0324 21324 И РЯ1П
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6410000004110324
    emit_word(W_0192, f);
    // --- WORD 0193 @ 021301 ---
// GENERATED/FROM-LST prik6.lst:533 N_GEN 0566 КОМАНДА 01 012 0325 21325 НТЖ Р
// GENERATED/FROM-LST prik6.lst:536 N_GEN 0567 КОМАНДА 16 26 00000  ПО    (М16)
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0412032572600000
    emit_word(W_0193, f);
    // === SECTION: СДВИГ ===
    // --- WORD 0194 @ 021302 ---
// GENERATED/FROM-LST prik6.lst:537 N_GEN 0568 КОМАНДА 01 010 0324 21324 СДВИГ
// СЧ РЯ1П
// GENERATED/FROM-LST prik6.lst:538 N_GEN 0569 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410032400360072
    emit_word(W_0194, f);
    // --- WORD 0195 @ 021303 ---
// GENERATED/FROM-LST prik6.lst:539 N_GEN 0570 КОМАНДА 01 000 0324 21324 ЗП РЯ1П
// GENERATED/FROM-LST prik6.lst:540 N_GEN 0571 КОМАНДА 01 010 0325 21325 СЧ Р
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0400032404100325
    emit_word(W_0195, f);
    // --- WORD 0196 @ 021304 ---
// GENERATED/FROM-LST prik6.lst:541 N_GEN 0572 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/FROM-LST prik6.lst:542 N_GEN 0573 КОМАНДА 01 000 0325 21325 ЗП Р
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007204000325
    emit_word(W_0196, f);
    // --- WORD 0197 @ 021305 ---
// GENERATED/FROM-LST prik6.lst:543 N_GEN 0574 КОМАНДА 01 010 0323 21323 СЧ NТ
// GENERATED/FROM-LST prik6.lst:544 N_GEN 0575 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410032300360072
    emit_word(W_0197, f);
    // --- WORD 0198 @ 021306 ---
// GENERATED/FROM-LST prik6.lst:545 N_GEN 0576 КОМАНДА 01 000 0323 21323 ЗП NТ
// GENERATED/FROM-LST prik6.lst:546 N_GEN 0577 КОМАНДА 01 27 00300 21300 ПЕ ЦИКЛ
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0400032306700300
    emit_word(W_0198, f);
    // --- WORD 0199 @ 021307 ---
// GENERATED/FROM-LST prik6.lst:547 N_GEN 0578 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7700000002200000
    emit_word(W_0199, f);
    // === SECTION: РАСПNТ ===
    // --- WORD 0200 @ 021310 ---
// GENERATED/FROM-LST prik6.lst:550 N_GEN 0580 КОМАНДА 01 010 0323 21323 РАСПNТ
// СЧ NТ
// GENERATED/FROM-LST prik6.lst:551 N_GEN 0581 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410032300360026
    emit_word(W_0200, f);
    // --- WORD 0201 @ 021311 ---
// GENERATED/FROM-LST prik6.lst:552 N_GEN 0582 КОМАНДА 01 021 0360 21360 РЗБ
// =П’007700’
// GENERATED/FROM-LST prik6.lst:553 N_GEN 0583 КОМАНДА 01 015 0335 21335 ИЛИ
// ТНОТ
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0421036004150335
    emit_word(W_0201, f);
    // --- WORD 0202 @ 021312 ---
// GENERATED/FROM-LST prik6.lst:554 N_GEN 0584 КОМАНДА 01 000 0337 21337 ЗП
// ТНОТ2
// GENERATED/FROM-LST prik6.lst:555 N_GEN 0585 КОМАНДА 01 000 0342 21342 ЗП
// ТНОТ3
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0400033704000342
    emit_word(W_0202, f);
    // --- WORD 0203 @ 021313 ---
// GENERATED/FROM-LST prik6.lst:556 N_GEN 0586 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7300000002200000
    emit_word(W_0203, f);
    // === SECTION: ПРОВЕР ===
    // --- WORD 0204 @ 021314 ---
// GENERATED/FROM-LST prik6.lst:560 N_GEN 0589 КОМАНДА 01 26 00203 21203 ПРОВЕР
// ПО НОТ2
// GENERATED/FROM-LST prik6.lst:561 N_GEN 0590 КОМАНДА 01 000 0323 21323 ЗП NТ
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0660020304000323
    emit_word(W_0204, f);
    // --- WORD 0205 @ 021315 ---
// GENERATED/FROM-LST prik6.lst:562 N_GEN 0591 КОМАНДА 00 006 0000  ВЧОБ  П60
// GENERATED/FROM-LST prik6.lst:563 N_GEN 0592 КОМАНДА 01 27 00202 21202 ПЕ НОТ1
// GENERATED/N2 L: +ДИСП70/П60=000531 +extra 60000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0006053106700202
    emit_word(W_0205, f);
    // --- WORD 0206 @ 021316 ---
// GENERATED/FROM-LST prik6.lst:564 N_GEN 0593 КОМАНДА 00 010 0000  СЧ    ШКАС
// GENERATED/FROM-LST prik6.lst:565 N_GEN 0594 КОМАНДА 00 015 0000  ИЛИ   ШКУСТР
// GENERATED/N2 L: +МОТТ/ШКАС=077023 +extra 00000
// GENERATED/N2 R: +МОТТ/ШКУСТР=077027 +extra 50000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110702301157027
    emit_word(W_0206, f);
    // --- WORD 0207 @ 021317 ---
// GENERATED/FROM-LST prik6.lst:566 N_GEN 0595 КОМАНДА 01 23 00323 21323 МОД NТ
// GENERATED/FROM-LST prik6.lst:567 N_GEN 0596 КОМАНДА 00 011 0102  И     Е48-1
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0630032300110102
    emit_word(W_0207, f);
    // --- WORD 0208 @ 021320 ---
// GENERATED/FROM-LST prik6.lst:568 N_GEN 0597 КОМАНДА 01 26 00203 21203 ПО НОТ2
// GENERATED/FROM-LST prik6.lst:569 N_GEN 0598 КОМАНДА 00 010 0000  СЧ    ШКОПТТ
// GENERATED/N2 R: +МОТТ/ШКОПТТ=077030 +extra 00000
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0660020301107030
    emit_word(W_0208, f);
    // --- WORD 0209 @ 021321 ---
// GENERATED/FROM-LST prik6.lst:570 N_GEN 0599 КОМАНДА 01 23 00323 21323 МОД NТ
// GENERATED/FROM-LST prik6.lst:571 N_GEN 0600 КОМАНДА 00 011 0102  И     Е48-1
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0630032300110102
    emit_word(W_0209, f);
    // --- WORD 0210 @ 021322 ---
// GENERATED/FROM-LST prik6.lst:572 N_GEN 0601 КОМАНДА 01 26 00205 21205 ПО НОТ3
// GENERATED/FROM-LST prik6.lst:573 N_GEN 0602 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0660020577000000
    emit_word(W_0210, f);
    // === SECTION: NТ ===
    // --- WORD 0211 @ 021323 ---
// GENERATED/FROM-LST prik6.lst:578 N_GEN 0607 КОМАНДА 0000000000 000000 NТ КОНД
// В’0’
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0211, f);
    // === SECTION: РЯ1П ===
    // --- WORD 0212 @ 021324 ---
// GENERATED/FROM-LST prik6.lst:579 N_GEN 0608 КОМАНДА 0000000000 000000 РЯ1П
// КОНД В’0’
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0212, f);
    // === SECTION: Р ===
    // --- WORD 0213 @ 021325 ---
// GENERATED/FROM-LST prik6.lst:580 N_GEN 0609 КОМАНДА 0000000000 000000 Р КОНД
// В’0’
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0213, f);
    // === SECTION: ФЛАГ ===
    // --- WORD 0214 @ 021326 ---
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0214, f);
    // === SECTION: О26П21 ===
    // --- WORD 0215 @ 021327 ---
// GENERATED/FROM-LST prik6.lst:582 N_GEN 0611 КОМАНДА 7777777403 777777 О26П21
// КОНД В’-1’М20В’77’
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 7777777403777777
    emit_word(W_0215, f);
    // === SECTION: Д1НА12 ===
    // --- WORD 0216 @ 021330 ---
// GENERATED/FROM-LST prik6.lst:583 N_GEN 0612 КОМАНДА 4001252525 252525 Д1НА12
// КОНД В’4001252525252525’
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 4001252525252525
    emit_word(W_0216, f);
    // === SECTION: УП60 ===
    // --- WORD 0217 @ 021331 ---
// GENERATED/FROM-LST prik6.lst:584 N_GEN 0613 КОМАНДА 4000000000 000060 УП60
// КОНД В’4000000000000060’
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 4000000000000060
    emit_word(W_0217, f);
    // === SECTION: Е13П8 ===
    // --- WORD 0218 @ 021332 ---
// GENERATED/FROM-LST prik6.lst:585 N_GEN 0614 КОМАНДА 0000000000 017600 Е13П8
// КОНД М7В’77’
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000017600
    emit_word(W_0218, f);
    // === SECTION: Е18П1 ===
    // --- WORD 0219 @ 021333 ---
// GENERATED/FROM-LST prik6.lst:586 N_GEN 0615 КОМАНДА 0000000000 777777 Е18П1
// КОНД В’0000000000777777’
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000777777
    emit_word(W_0219, f);
    // === SECTION: КУСТК ===
    // --- WORD 0220 @ 021334 ---
// GENERATED/FROM-LST prik6.lst:587 N_GEN 0616 КОМАНДА 0000045000 400000 КУСТК
// КОНД М24В’450’М17В’1’
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000045000400000
    emit_word(W_0220, f);
    // === SECTION: ТНОТ ===
    // --- WORD 0221 @ 021335 ---
// GENERATED/FROM-LST prik6.lst:588 N_GEN 0617 КОМАНДА 0043100000 007543 ТНОТ
// КОНД М8П’2Т00 ’В’143’
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0043100000007543
    emit_word(W_0221, f);
    // === SECTION: ТНОТ1 ===
    // --- WORD 0222 @ 021336 ---
// GENERATED/FROM-LST prik6.lst:589 N_GEN 0618 КОМАНДА 0043103601 400021 ТНОТ1
// КОНД П’2Т>60↑’
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0043103601400021
    emit_word(W_0222, f);
    // === SECTION: ТНОТ2 ===
    // --- WORD 0223 @ 021337 ---
// GENERATED/FROM-LST prik6.lst:590 N_GEN 0619 КОМАНДА 0000000000 000000 ТНОТ2
// КОНД В’0’
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0223, f);
    // --- WORD 0224 @ 021340 ---
// GENERATED/FROM-LST prik6.lst:591 N_GEN 0620 КОМАНДА 1322241713 627044 КОНД
// П’НЕ ПОД’
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1322241713627044
    emit_word(W_0224, f);
    // --- WORD 0225 @ 021341 ---
// GENERATED/FROM-LST prik6.lst:592 N_GEN 0621 КОМАНДА 1242547515 607021 КОНД
// П’КЛЮЧ.↑’
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1242547515607021
    emit_word(W_0225, f);
    // === SECTION: ТНОТ3 ===
    // --- WORD 0226 @ 021342 ---
// GENERATED/FROM-LST prik6.lst:593 N_GEN 0622 КОМАНДА 0000000000 000000 ТНОТ3
// КОНД В’0’
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0226, f);
    // --- WORD 0227 @ 021343 ---
// GENERATED/FROM-LST prik6.lst:594 N_GEN 0623 КОМАНДА 1362705316 623456 КОНД
// П’ПОЛЬЗО’
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1362705316623456
    emit_word(W_0227, f);
    // --- WORD 0228 @ 021344 ---
// GENERATED/FROM-LST prik6.lst:595 N_GEN 0624 КОМАНДА 1042006211 225473 КОНД
// П’ВАТЕЛЬ’
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1042006211225473
    emit_word(W_0228, f);
    // --- WORD 0229 @ 021345 ---
// GENERATED/FROM-LST prik6.lst:596 N_GEN 0625 КОМАНДА 1422505012 210417 КОНД
// П’СКИЙ↑ ’
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1422505012210417
    emit_word(W_0229, f);
    // === SECTION: ТНУС ===
    // --- WORD 0230 @ 021346 ---
// GENERATED/FROM-LST prik6.lst:597 N_GEN 0626 КОМАНДА 0162006104 207417 ТНУС
// КОНД П’7АС↑ ’
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0162006104207417
    emit_word(W_0230, f);
    // === SECTION: ТЗДРАВ ===
    // --- WORD 0231 @ 021347 ---
// GENERATED/FROM-LST prik6.lst:598 N_GEN 0627 КОМАНДА 0162344414 020042 ТЗДРАВ
// КОНД П’7ЗДРАВ’
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0162344414020042
    emit_word(W_0231, f);
    // --- WORD 0232 @ 021350 ---
// GENERATED/FROM-LST prik6.lst:601 N_GEN 0628 КОМАНДА 1423104214 624462 КОНД
// П’СТВУЙТ’
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1423104214624462
    emit_word(W_0232, f);
    // --- WORD 0233 @ 021351 ---
// GENERATED/FROM-LST prik6.lst:602 N_GEN 0629 КОМАНДА 1125541713 430417 КОНД
// П’Е! ОС ’
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1125541713430417
    emit_word(W_0233, f);
    // --- WORD 0234 @ 021352 ---
// GENERATED/FROM-LST prik6.lst:603 N_GEN 0630 КОМАНДА 1102406113 620052 КОНД
// П’ДИСПАК’
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1102406113620052
    emit_word(W_0234, f);
    // === SECTION: .ОТЛ1 ===
    // --- WORD 0235 @ 021353 ---
// GENERATED/FROM-LST prik6.lst:607 N_GEN 0634 КОМАНДА 0360040101 607442 КОНД П’
// 117 В’
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0360040101607442
    emit_word(W_0235, f);
    // --- WORD 0236 @ 021354 ---
// GENERATED/FROM-LST prik6.lst:608 N_GEN 0635 КОМАНДА 1123006112 037377 КОНД
// М8П’ЕРСИЯ’В’377’
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1123006112037377
    emit_word(W_0236, f);
    // === SECTION: .МОД1 ===
    // --- WORD 0237 @ 021355 ---
// GENERATED/FROM-LST prik6.lst:610 N_GEN 0637 КОМАНДА 0162246114 435421 КОНД
// П’7ЕСТЬ↑’ СВС: !
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0162246114435421
    emit_word(W_0237, f);
    // === SECTION: D21356 ===
    // --- WORD 0238 @ 021356 ---
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0238, f);
    // --- WORD 0239 @ 021357 ---
// GENERATED/FROM-LST prik6.lst:612 N_GEN 0639 КОМАНДА 0165542103 607417 ЧУРКА
// КОНД П’7!↑ ’
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0165542103607417
    emit_word(W_0239, f);
    // --- WORD 0240 @ 021360 ---
// GENERATED/FROM-LST: no prik6.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000701600000
    emit_word(W_0240, f);
    fclose(f);
    return 0;
}
