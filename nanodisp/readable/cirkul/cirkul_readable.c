// cirkul_readable.c - editable C source for ЦИРКУЛ (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/cirkul.lst
// SHA256 LST : f5a3c2ae000a98aa1270ce1903589493c64cb646bec3893ed91ba0e504ff53b5
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/cirkul.be
// SHA256 BE  : 61e11330755a02747f151224049163b2af25be11b6af0a9f01d5872f17e497ec
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/cirkul.be.tab
// SHA256 TAB : 2f6b195e8eb4a83a1e87a8b9512e68a5f41f2a6ca369d00e552c3a24bb45be75
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/cirkul.from_nano.bin
// SHA256 REF : 1ee0237f48b9b1645848f3dae6034c63bfd0316befdfcd59ac27a59d058a8ebf
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/cirkul.etalon.bin
// SHA256 ETALON:
// 1ee0237f48b9b1645848f3dae6034c63bfd0316befdfcd59ac27a59d058a8ebf
// ЗОНА зонгп 430531 (0531, cache G0531-L1, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: real cirkul.be lines are tagged
// COMMENT-SOURCE cirkul.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=00351 (233 words, 1398 bytes), base 020000(8), src 'cirkul'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: cirkul.lst / cirkul.be; owner/address from cirkul.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/serp-port/cirkul.readable.c.bin";
static const char *SYM_MCHPZ = "МЧПЗ"; // owner ДИСП70; cirkul.be ВНЕШ
static const char *SYM_KVNZAD = "КВНЗАД"; // owner ДИСП70; cirkul.be ВНЕШ
static const char *SYM_EZ = "ЕЗ"; // owner ДИСП70; cirkul.be ВНЕШ
static const char *SYM_EZAR = "ЕЗАР"; // owner ДИСП70; cirkul.be ВНЕШ
static const char *SYM_ECH = "ЕЧ"; // owner ДИСП70; cirkul.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; cirkul.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; cirkul.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; cirkul.be ВНЕШ
static const char *SYM_RML1 = "РМЛ1"; // owner ДИСП70; cirkul.be ВНЕШ
static const char *SYM_P5 = "П5"; // owner ДИСП70; cirkul.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; cirkul.be ВНЕШ
static const char *SYM_RYAPSZ = "РЯПСЗ"; // owner ДИСП70; cirkul.be ВНЕШ
static const char *SYM_ZANYATA = "ЗАНЯТА"; // owner ДИСП70; cirkul.be ВНЕШ
static const char *SYM_E44E43 = "Е44Е43"; // owner ДИСП70; cirkul.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; cirkul.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; cirkul.be ВНЕШ
static const char *SYM_P30 = "П30"; // owner ДИСП70; cirkul.be ВНЕШ
static const char *SYM_P60 = "П60"; // owner ДИСП70; cirkul.be ВНЕШ
static const char *SYM_ZHIZOS = "ЖИЗОС"; // owner ДИСП70; cirkul.be ВНЕШ
static const char *SYM_P177 = "П177"; // owner ДИСП70; cirkul.be ВНЕШ
static const char *SYM_P12 = "П12"; // owner ДИСП70; cirkul.be ВНЕШ
static const char *SYM_SHKPLAN = "ШКПЛАН"; // owner ДИСП70; cirkul.be ВНЕШ
static const char *SYM_TZNML = "ТЗНМЛ"; // owner ДИСП70; cirkul.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; cirkul.be ВНЕШ
static const char *SYM_MGRP = "МГРП"; // owner ДИСП70; cirkul.be ВНЕШ
static const char *SYM_PREDEL = "ПРЕДЕЛ"; // owner ДИСП70; cirkul.be ВНЕШ
static const char *SYM_SHKIV = "ШКИВ"; // owner ДИСП70; cirkul.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; cirkul.be ВНЕШ
static const char *SYM_GRUP = "ГРУП"; // owner ДИСП70; cirkul.be ВНЕШ
static const char *SYM_T = "Т"; // owner ДИСП70; cirkul.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner ДИСП70; cirkul.be ВНЕШ
static const char *SYM_MSZAK = "МСЗАК"; // owner ДИСП70; cirkul.be ВНЕШ
static const char *SYM_NBL = "NБЛ"; // owner ДИСП70; cirkul.be ВНЕШ
static const char *SYM_PRSVL = "ПРСВЛ"; // owner ДИСП70; cirkul.be ВНЕШ
static const char *SYM_TV67B = "ТВ67Б"; // owner ДИСП70; cirkul.be ВНЕШ
static const char *SYM_TV67A = "ТВ67А"; // owner ДИСП70; cirkul.be ВНЕШ
static const char *SYM_IZ10V8 = "ИЗ10В8"; // owner ДИСП70; cirkul.be ВНЕШ
static const char *SYM_P36 = "П36"; // owner ПРИКАЗ; cirkul.be ВНЕШ
static const char *SYM_R1 = "R1"; // owner ПРИКАЗ; cirkul.be ВНЕШ
static const char *SYM_R2 = "R2"; // owner ПРИКАЗ; cirkul.be ВНЕШ
static const char *SYM_VTSP = "ВЦП"; // owner ПРИКАЗ; cirkul.be ВНЕШ
static const char *SYM_TNET = "ТНЕТ"; // owner ПРИКАЗ; cirkul.be ВНЕШ
static const char *SYM_K1 = "К1"; // owner ПРИКАЗ; cirkul.be ВНЕШ
static const char *SYM_POLE = "ПОЛЕ"; // owner ПРИКАЗ; cirkul.be ВНЕШ
static const char *SYM_P21 = "П21"; // owner ПРИКАЗ; cirkul.be ВНЕШ
static const char *SYM_LNTER = "ЛNТЕР"; // owner ПРИКАЗ; cirkul.be ВНЕШ
static const char *SYM_LNTER1 = "ЛNТЕР1"; // owner ПРИКАЗ; cirkul.be ВНЕШ
static const char *SYM_VRSTOP = "ВРСТОП"; // owner ПРИКАЗ; cirkul.be ВНЕШ
static const char *SYM_VRSPETS = "ВРСПЕЦ"; // owner ПРИКАЗ; cirkul.be ВНЕШ
static const char *SYM_TVYP = "ТВЫП"; // owner ПРИКАЗ; cirkul.be ВНЕШ
static const char *SYM_ZVRA = "ЗВРА"; // owner ПРИКАЗ; cirkul.be ВНЕШ
static const char *SYM_TPR7 = "ТПР7"; // owner ПРИКАЗ; cirkul.be ВНЕШ
static const char *SYM_NPRKAN = "NПРКАН"; // owner ПРИКАЗ; cirkul.be ВНЕШ
static const char *SYM_TR4 = "ТР4"; // owner ПРИКАЗ; cirkul.be ВНЕШ
static const char *SYM_TR5 = "ТР5"; // owner ПРИКАЗ; cirkul.be ВНЕШ
static const char *SYM_SCHETRV = "СЧЕТРВ"; // owner БОЭК1; cirkul.be ВНЕШ
static const char *SYM_P16 = "П16"; // owner КАЧКА; cirkul.be ВНЕШ
static const char *SYM_SHKRZ = "ШКРЗ"; // owner КАЧКА; cirkul.be ВНЕШ
static const char *SYM_ES5017 = "ЕС5017"; // owner КИТ; cirkul.be ВНЕШ
static const char *SYM_E16P1 = "Е16П1"; // owner ДИСКИ; cirkul.be ВНЕШ
static const char *SYM_NOMUS1 = "НОМУС1"; // owner МОТТ; cirkul.be ВНЕШ
static const char *SYM_PROB6 = "ПРОБ6"; // owner МОТТ; cirkul.be ВНЕШ
static const char *TEXT_00 = "+ _ 3 А 0^ J";
// N_GEN 0033 cirkul.lst:22 OBJECT 0240000310100103 [PROVED]
static const char *TEXT_01 = "* _ 3 М _ _";
// N_GEN 0039 cirkul.lst:28 OBJECT 0620000313000000 [PROVED]
static const char *TEXT_02 = "⏨ _ \"^ ≠ _ 9";
// N_GEN 0041 cirkul.lst:30 OBJECT 0400033407000011 [PROVED]
static const char *TEXT_03 = "_ ↑^ W ≠ _ °";
// N_GEN 0049 cirkul.lst:38 OBJECT 0011051307000136 [TESTED]
static const char *TEXT_04 = "⏨ 0^ \"^ _ ⏨^ L";
// N_GEN 0054 cirkul.lst:44 OBJECT 0410033400110104 [PROVED]
static const char *TEXT_05 = "_ _ ⩾ 9 _ _";
// N_GEN 0074 cirkul.lst:64 OBJECT 0000011702200000 [TESTED]
static const char *TEXT_06 = "␤ 1 U^ 9 _ _";
// N_GEN 0077 cirkul.lst:68 OBJECT 3700071102200000 [TESTED]
static const char *TEXT_07 = "_ ⏨^ ]^ F^ А^ ⩾";
// N_GEN 0114 cirkul.lst:109 OBJECT 0011023060120117 [TESTED]
static const char *TEXT_08 = "∨^ 4^ ⩾^ ∨ ∨^ I";
// N_GEN 0124 cirkul.lst:119 OBJECT 6410231724150102 [TESTED]
static const char *TEXT_09 = "’ 0^ Ж ≠ _ В";
// N_GEN 0131 cirkul.lst:127 OBJECT 0670004607000042 [PROVED]
static const char *TEXT_10 = "4 [^ ’ \"^ 9^ Д^";
// N_GEN 0159 cirkul.lst:150 OBJECT 0111343367104644 [TESTED]
static const char *TEXT_11 = "_ ⏨^ ]^ ⏨ _ \"^";
// N_GEN 0161 cirkul.lst:152 OBJECT 0011023004000334 [TESTED]
static const char *TEXT_12 = "2 А / _ ∧ %";
// N_GEN 0167 cirkul.lst:158 OBJECT 0042001400050526 [TESTED]
static const char *TEXT_13 = "_ 0^ \"^ ∨^ ⏨^ Ь";
// N_GEN 0175 cirkul.lst:166 OBJECT 0010033464110073 [TESTED]
static const char *TEXT_14 = "⏨ 0^ \"^ _ ∨^ Z";
// N_GEN 0185 cirkul.lst:176 OBJECT 0410033400150114 [PROVED]
static const char *TEXT_15 = "_ ⏨^ ! ’ _ ∧";
// N_GEN 0206 cirkul.lst:199 OBJECT 0011013306600121 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: cirkul.lst КОМАНДА/N ГЕН; cirkul.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 233 // ДЛИНА ПРОГ=00351
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000056_MCHPZ = 46;
// 0000056(8) МЧПЗ owner ДИСП70; cirkul.be ВНЕШ
static const int A_000117_KVNZAD = 79;
// 0000117(8) КВНЗАД owner ДИСП70; cirkul.be ВНЕШ
static const int A_000142_EZ = 98; // 0000142(8) ЕЗ owner ДИСП70; cirkul.be ВНЕШ
static const int A_000142_EZAR = 98;
// 0000142(8) ЕЗАР owner ДИСП70; cirkul.be ВНЕШ
static const int A_000143_ECH = 99;
// 0000143(8) ЕЧ owner ДИСП70; cirkul.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; cirkul.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; cirkul.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; cirkul.be ВНЕШ
static const int A_000334_RML1 = 220;
// 0000334(8) РМЛ1 owner ДИСП70; cirkul.be ВНЕШ
static const int A_000375_P5 = 253;
// 0000375(8) П5 owner ДИСП70; cirkul.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; cirkul.be ВНЕШ
static const int A_000440_RYAPSZ = 288;
// 0000440(8) РЯПСЗ owner ДИСП70; cirkul.be ВНЕШ
static const int A_000442_ZANYATA = 290;
// 0000442(8) ЗАНЯТА owner ДИСП70; cirkul.be ВНЕШ
static const int A_000471_E44E43 = 313;
// 0000471(8) Е44Е43 owner ДИСП70; cirkul.be ВНЕШ
static const int A_000513_P3 = 331;
// 0000513(8) П3 owner ДИСП70; cirkul.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; cirkul.be ВНЕШ
static const int A_000526_P30 = 342;
// 0000526(8) П30 owner ДИСП70; cirkul.be ВНЕШ
static const int A_000531_P60 = 345;
// 0000531(8) П60 owner ДИСП70; cirkul.be ВНЕШ
static const int A_000533_ZHIZOS = 347;
// 0000533(8) ЖИЗОС owner ДИСП70; cirkul.be ВНЕШ
static const int A_000545_P177 = 357;
// 0000545(8) П177 owner ДИСП70; cirkul.be ВНЕШ
static const int A_000547_P12 = 359;
// 0000547(8) П12 owner ДИСП70; cirkul.be ВНЕШ
static const int A_000611_SHKPLAN = 393;
// 0000611(8) ШКПЛАН owner ДИСП70; cirkul.be ВНЕШ
static const int A_000623_TZNML = 403;
// 0000623(8) ТЗНМЛ owner ДИСП70; cirkul.be ВНЕШ
static const int A_001163_P7 = 627;
// 0001163(8) П7 owner ДИСП70; cirkul.be ВНЕШ
static const int A_001455_MGRP = 813;
// 0001455(8) МГРП owner ДИСП70; cirkul.be ВНЕШ
static const int A_002040_PREDEL = 1056;
// 0002040(8) ПРЕДЕЛ owner ДИСП70; cirkul.be ВНЕШ
static const int A_002077_SHKIV = 1087;
// 0002077(8) ШКИВ owner ДИСП70; cirkul.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; cirkul.be ВНЕШ
static const int A_002317_GRUP = 1231;
// 0002317(8) ГРУП owner ДИСП70; cirkul.be ВНЕШ
static const int A_002341_T = 1249; // 0002341(8) Т owner ДИСП70; cirkul.be ВНЕШ
static const int A_002650_E24P1 = 1448;
// 0002650(8) Е24П1 owner ДИСП70; cirkul.be ВНЕШ
static const int A_003003_MSZAK = 1539;
// 0003003(8) МСЗАК owner ДИСП70; cirkul.be ВНЕШ
static const int A_003357_NBL = 1775;
// 0003357(8) NБЛ owner ДИСП70; cirkul.be ВНЕШ
static const int A_003360_PRSVL = 1776;
// 0003360(8) ПРСВЛ owner ДИСП70; cirkul.be ВНЕШ
static const int A_004411_TV67B = 2313;
// 0004411(8) ТВ67Б owner ДИСП70; cirkul.be ВНЕШ
static const int A_004417_TV67A = 2319;
// 0004417(8) ТВ67А owner ДИСП70; cirkul.be ВНЕШ
static const int A_004644_IZ10V8 = 2468;
// 0004644(8) ИЗ10В8 owner ДИСП70; cirkul.be ВНЕШ
static const int A_010040_P36 = 4128;
// 0010040(8) П36 owner ПРИКАЗ; cirkul.be ВНЕШ
static const int A_010046_R1 = 4134;
// 0010046(8) R1 owner ПРИКАЗ; cirkul.be ВНЕШ
static const int A_010047_R2 = 4135;
// 0010047(8) R2 owner ПРИКАЗ; cirkul.be ВНЕШ
static const int A_010140_VTSP = 4192;
// 0010140(8) ВЦП owner ПРИКАЗ; cirkul.be ВНЕШ
static const int A_010434_TNET = 4380;
// 0010434(8) ТНЕТ owner ПРИКАЗ; cirkul.be ВНЕШ
static const int A_010573_K1 = 4475;
// 0010573(8) К1 owner ПРИКАЗ; cirkul.be ВНЕШ
static const int A_010615_POLE = 4493;
// 0010615(8) ПОЛЕ owner ПРИКАЗ; cirkul.be ВНЕШ
static const int A_010656_P21 = 4526;
// 0010656(8) П21 owner ПРИКАЗ; cirkul.be ВНЕШ
static const int A_010657_LNTER = 4527;
// 0010657(8) ЛNТЕР owner ПРИКАЗ; cirkul.be ВНЕШ
static const int A_010660_LNTER1 = 4528;
// 0010660(8) ЛNТЕР1 owner ПРИКАЗ; cirkul.be ВНЕШ
static const int A_010661_VRSTOP = 4529;
// 0010661(8) ВРСТОП owner ПРИКАЗ; cirkul.be ВНЕШ
static const int A_010662_VRSPETS = 4530;
// 0010662(8) ВРСПЕЦ owner ПРИКАЗ; cirkul.be ВНЕШ
static const int A_010711_TVYP = 4553;
// 0010711(8) ТВЫП owner ПРИКАЗ; cirkul.be ВНЕШ
static const int A_010714_ZVRA = 4556;
// 0010714(8) ЗВРА owner ПРИКАЗ; cirkul.be ВНЕШ
static const int A_011116_TPR7 = 4686;
// 0011116(8) ТПР7 owner ПРИКАЗ; cirkul.be ВНЕШ
static const int A_011145_NPRKAN = 4709;
// 0011145(8) NПРКАН owner ПРИКАЗ; cirkul.be ВНЕШ
static const int A_011326_TR4 = 4822;
// 0011326(8) ТР4 owner ПРИКАЗ; cirkul.be ВНЕШ
static const int A_011327_TR5 = 4823;
// 0011327(8) ТР5 owner ПРИКАЗ; cirkul.be ВНЕШ
static const int A_016722_SCHETRV = 7634;
// 0016722(8) СЧЕТРВ owner БОЭК1; cirkul.be ВНЕШ
static const int A_072027_P16 = 29719;
// 0072027(8) П16 owner КАЧКА; cirkul.be ВНЕШ
static const int A_072103_SHKRZ = 29763;
// 0072103(8) ШКРЗ owner КАЧКА; cirkul.be ВНЕШ
static const int A_072316_ES5017 = 29902;
// 0072316(8) ЕС5017 owner КИТ; cirkul.be ВНЕШ
static const int A_073433_E16P1 = 30491;
// 0073433(8) Е16П1 owner ДИСКИ; cirkul.be ВНЕШ
static const int A_077035_NOMUS1 = 32285;
// 0077035(8) НОМУС1 owner МОТТ; cirkul.be ВНЕШ
static const int A_077204_PROB6 = 32388;
// 0077204(8) ПРОБ6 owner МОТТ; cirkul.be ВНЕШ
static const long long W_0000 = 10995168739395;
// N_GEN 0033 cirkul.lst:22 OBJECT 0240000310100103 [PROVED]
static const long long W_0001 = 18695573286912;
// N_GEN 0035 cirkul.lst:24 OBJECT 0420034700230000 [PROVED]
static const long long W_0002 = 2199064183511;
// N_GEN 0037 cirkul.lst:26 OBJECT 0040000234101327 [TESTED] N2 R:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0003 = 27487843909632;
// N_GEN 0039 cirkul.lst:28 OBJECT 0620000313000000 [PROVED]
static const long long W_0004 = 17595878866953;
// N_GEN 0041 cirkul.lst:30 OBJECT 0400033407000011 [PROVED]
static const long long W_0005 = 620530237724;
// N_GEN 0043 cirkul.lst:32 OBJECT 0011017237000434 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0006 = 620523946035;
// N_GEN 0045 cirkul.lst:34 OBJECT 0011017207000063 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0007 = 691994886251;
// N_GEN 0047 cirkul.lst:36 OBJECT 0012043607000153 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0008 = 624030384222;
// N_GEN 0049 cirkul.lst:38 OBJECT 0011051307000136 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0009 = 27491495968768;
// N_GEN 0051 cirkul.lst:40 OBJECT 0620033466400000 [PROVED]
static const long long W_0010 = 9895620156882;
// N_GEN 0053 cirkul.lst:43 OBJECT 0220000073116722 [TESTED] N2 R:
// +БОЭК1/СЧЕТРВ=016722 +extra 00000
static const long long W_0011 = 18145632882756;
// N_GEN 0054 cirkul.lst:44 OBJECT 0410033400110104 [PROVED]
static const long long W_0012 = 29687216242681;
// N_GEN 0056 cirkul.lst:46 OBJECT 0660002776477771 [PROVED]
static const long long W_0013 = 264453316710498;
// N_GEN 0059 cirkul.lst:49 OBJECT 7410232600110142 [TESTED] N2 L:
// +ДИСП70/ГРУП=002317 +literal 00007 +extra 00000
static const long long W_0014 = 263903562498061;
// N_GEN 0061 cirkul.lst:51 OBJECT 7400232606200015 [TESTED] N2 L:
// +ДИСП70/ГРУП=002317 +literal 00007 +extra 00000
static const long long W_0015 = 280925237313490;
// N_GEN 0063 cirkul.lst:53 OBJECT 7770000076477722 [TESTED] N2 R:
// -ДИСП70/МЧПЗ=000056 +extra 00000
static const long long W_0016 = 4966122033265;
// N_GEN 0066 cirkul.lst:56 OBJECT 0110210374110161 [TESTED] N2 L:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0017 = 29687182623937;
// N_GEN 0068 cirkul.lst:58 OBJECT 0660002576302301 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
static const long long W_0018 = 551081267557;
// N_GEN 0070 cirkul.lst:60 OBJECT 0010011700150545 [TESTED] N2 L:
// +ДИСП70/КВНЗАД=000117 +extra 00000
static const long long W_0019 = 693200585921;
// N_GEN 0072 cirkul.lst:62 OBJECT 0012054576302301 [TESTED] N2 L:
// +ДИСП70/П177=000545 +extra 20000
static const long long W_0020 = 1325989888;
// N_GEN 0074 cirkul.lst:64 OBJECT 0000011702200000 [TESTED] N2 L:
// +ДИСП70/КВНЗАД=000117 +extra 00000
static const long long W_0021 = 27488075874304;
// N_GEN 0075 cirkul.lst:66 OBJECT 0620002077700000 [PROVED]
static const long long W_0022 = 136347109621760;
// N_GEN 0077 cirkul.lst:68 OBJECT 3700071102200000 [TESTED] N2 L:
// +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0023 = 133051207942144;
// N_GEN 0079 cirkul.lst:71 OBJECT 3620114577100000 [TESTED] N2 L:
// +ПРИКАЗ/NПРКАН=011145 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0024 = 123145963995863;
// N_GEN 0081 cirkul.lst:73 OBJECT 3400004734101327 [TESTED] N2 L:
// +ПРИКАЗ/R2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0025 = 2062758744216;
// N_GEN 0083 cirkul.lst:75 OBJECT 0036010600110230 [TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0026 = 123145952460879;
// N_GEN 0085 cirkul.lst:77 OBJECT 3400004660100117 [TESTED] N2 L:
// +ПРИКАЗ/R1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0027 = 2062792298782;
// N_GEN 0087 cirkul.lst:81 OBJECT 0036011000110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0028 = 2199241384047;
// N_GEN 0089 cirkul.lst:83 OBJECT 0040001500060157 [PROVED]
static const long long W_0029 = 2199282287319;
// N_GEN 0091 cirkul.lst:85 OBJECT 0040001734101327 [TESTED] N2 R:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0030 = 2063010402931;
// N_GEN 0093 cirkul.lst:87 OBJECT 0036012500111163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0031 = 691441172529;
// N_GEN 0095 cirkul.lst:89 OBJECT 0012037506600061 [TESTED] N2 L:
// +ДИСП70/П5=000375 +extra 20000
static const long long W_0032 = 123707255197763;
// N_GEN 0097 cirkul.lst:91 OBJECT 3410132700110103 [TESTED] N2 L:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0033 = 2063347712035;
// N_GEN 0099 cirkul.lst:93 OBJECT 0036015106700043 [PROVED]
static const long long W_0034 = 123695695696229;
// N_GEN 0101 cirkul.lst:95 OBJECT 3410004600110545 [TESTED] N2 L:
// +ПРИКАЗ/R1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0035 = 123145939984397;
// N_GEN 0103 cirkul.lst:97 OBJECT 3400004600420015 [TESTED] N2 L:
// +ПРИКАЗ/R1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0036 = 2062531219494;
// N_GEN 0105 cirkul.lst:99 OBJECT 0036007034150046 [TESTED] N2 R:
// +ПРИКАЗ/R1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 50000
static const long long W_0037 = 123145940434944;
// N_GEN 0107 cirkul.lst:101 OBJECT 3400004602200000 [TESTED] N2 L:
// +ПРИКАЗ/R1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0038 = 264453204529218;
// N_GEN 0108 cirkul.lst:103 OBJECT 7410231724150102 [TESTED] N2 L:
// +ДИСП70/ГРУП=002317 +extra 00000
static const long long W_0039 = 88649248015567;
// N_GEN 0110 cirkul.lst:105 OBJECT 2412010274002317 [TESTED] N2 R:
// +ДИСП70/ГРУП=002317 +extra 00000
static const long long W_0040 = 123695708282959;
// N_GEN 0112 cirkul.lst:107 OBJECT 3410004660120117 [TESTED] N2 L:
// +ПРИКАЗ/R1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0041 = 621038051407;
// N_GEN 0114 cirkul.lst:109 OBJECT 0011023060120117 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0042 = 211107557970277;
// N_GEN 0116 cirkul.lst:111 OBJECT 6000011700110545 [TESTED] N2 L:
// +ДИСП70/КВНЗАД=000117 +extra 00000
static const long long W_0043 = 135247604776998;
// N_GEN 0118 cirkul.lst:113 OBJECT 3660071134100046 [TESTED] N2 L:
// +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0044 = 2062792298782;
// N_GEN 0120 cirkul.lst:115 OBJECT 0036011000110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0045 = 414179262477;
// N_GEN 0122 cirkul.lst:117 OBJECT 0006015700400015 [PROVED]
static const long long W_0046 = 229268832440386;
// N_GEN 0124 cirkul.lst:119 OBJECT 6410231724150102 [TESTED] N2 L:
// +ДИСП70/ГРУП=002317 +extra 00000
static const long long W_0047 = 228719078703143;
// N_GEN 0126 cirkul.lst:121 OBJECT 6400231734100047 [TESTED] N2 L:
// +ДИСП70/ГРУП=002317 +extra 00000
static const long long W_0048 = 136341053046784;
// N_GEN 0128 cirkul.lst:123 OBJECT 3700014002200000 [TESTED] N2 L:
// +ПРИКАЗ/ВЦП=010140 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0049 = 123707255197792;
// N_GEN 0129 cirkul.lst:125 OBJECT 3410132700110140 [TESTED] N2 L:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0050 = 30237209133090;
// N_GEN 0131 cirkul.lst:127 OBJECT 0670004607000042 [PROVED]
static const long long W_0051 = 2199231955670;
// N_GEN 0157 cirkul.lst:148 OBJECT 0040001434101326 [TESTED] N2 R:
// +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0052 = 5047054010788;
// N_GEN 0159 cirkul.lst:150 OBJECT 0111343367104644 [TESTED] N2 L:
// +ДИСКИ/Е16П1=073433 +extra 10000
static const long long W_0053 = 621026476252;
// N_GEN 0161 cirkul.lst:152 OBJECT 0011023004000334 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0054 = 620210290688;
// N_GEN 0163 cirkul.lst:154 OBJECT 0011014732400000 [PROVED]
static const long long W_0055 = 30238053105665;
// N_GEN 0165 cirkul.lst:156 OBJECT 0670013032400001 [PROVED]
static const long long W_0056 = 2336663556438;
// N_GEN 0167 cirkul.lst:158 OBJECT 0042001400050526 [TESTED] N2 R:
// +ДИСП70/П30=000526 +extra 50000
static const long long W_0057 = 135794450796653;
// N_GEN 0169 cirkul.lst:160 OBJECT 3670043400110155 [TESTED] N2 L:
// +ПРИКАЗ/ТНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0058 = 135794450898956;
// N_GEN 0171 cirkul.lst:162 OBJECT 3670043400420014 [TESTED] N2 L:
// +ПРИКАЗ/ТНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0059 = 697714212877;
// N_GEN 0173 cirkul.lst:164 OBJECT 0012116300400015 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0060 = 553460469819;
// N_GEN 0175 cirkul.lst:166 OBJECT 0010033464110073 [TESTED] N2 L:
// +ДИСП70/РМЛ1=000334 +extra 00000
static const long long W_0061 = 135794463375739;
// N_GEN 0177 cirkul.lst:168 OBJECT 3670043460100573 [TESTED] N2 L:
// +ПРИКАЗ/ТНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0062 = 648279720220;
// N_GEN 0179 cirkul.lst:170 OBJECT 0011336036700434 [TESTED] N2 L:
// +ДИСП70/ПРСВЛ=003360 +extra 10000
static const long long W_0063 = 4968440103002;
// N_GEN 0183 cirkul.lst:174 OBJECT 0110231606700132 [TESTED] N2 L:
// +КИТ/ЕС5017=072316 +extra 00000
static const long long W_0064 = 18145632899148;
// N_GEN 0185 cirkul.lst:176 OBJECT 0410033400150114 [PROVED]
static const long long W_0065 = 894997418083;
// N_GEN 0187 cirkul.lst:178 OBJECT 0015014200150143 [TESTED] N2 L:
// +ДИСП70/ЕЗ=000142 +extra 50000
static const long long W_0066 = 211112591687680;
// N_GEN 0189 cirkul.lst:180 OBJECT 6000057302200000 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0067 = 123707238684443;
// N_GEN 0191 cirkul.lst:183 OBJECT 3410132601113433 [TESTED] N2 L:
// +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0068 = 2062188617348;
// N_GEN 0193 cirkul.lst:185 OBJECT 0036004401217204 [TESTED] N2 R:
// +МОТТ/ПРОБ6=077204 +extra 10000
static const long long W_0069 = 124048578183566;
// N_GEN 0195 cirkul.lst:187 OBJECT 3415111734000616 [TESTED] N2 L:
// +ПРИКАЗ/ТПР7=011116 +literal 00001 +extra 50000
static const long long W_0070 = 2336663658530;
// N_GEN 0197 cirkul.lst:189 OBJECT 0042001400360042 [PROVED]
static const long long W_0071 = 124319899374158;
// N_GEN 0199 cirkul.lst:191 OBJECT 3421057334151116 [TESTED] N2 L:
// +ПРИКАЗ/К1=010573 -ПРИКАЗ/ПРИКАЗ=010000 +extra 10000
static const long long W_0072 = 27489039450112;
// N_GEN 0201 cirkul.lst:193 OBJECT 0620011233500000 [PROVED]
static const long long W_0073 = 757424783360;
// N_GEN 0203 cirkul.lst:195 OBJECT 0013013202200000 [PROVED]
static const long long W_0074 = 123151970239190;
// N_GEN 0204 cirkul.lst:197 OBJECT 3400061534101326 [TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0075 = 620003786833;
// N_GEN 0206 cirkul.lst:199 OBJECT 0011013306600121 [PROVED]
static const long long W_0076 = 2336663658563;
// N_GEN 0209 cirkul.lst:202 OBJECT 0042001400360103 [PROVED]
static const long long W_0077 = 5105879056469;
// N_GEN 0211 cirkul.lst:204 OBJECT 0112231606700125 [TESTED] N2 L:
// +КИТ/ЕС5017=072316 +extra 20000
static const long long W_0078 = 123701742837792;
// N_GEN 0214 cirkul.lst:207 OBJECT 3410061634120040 [TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00001 +extra 00000
static const long long W_0079 = 123151980724452;
// N_GEN 0216 cirkul.lst:211 OBJECT 3400061604100344 [TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00001 +extra 00000
static const long long W_0080 = 123151996452966;
// N_GEN 0218 cirkul.lst:213 OBJECT 3400061700100146 [TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00002 +extra 00000
static const long long W_0081 = 11012359115131;
// N_GEN 0220 cirkul.lst:215 OBJECT 0240200360150573 [TESTED] N2 R:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 50000
static const long long W_0082 = 211112592736473;
// N_GEN 0222 cirkul.lst:217 OBJECT 6000057306200331 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0083 = 9895621197824;
// N_GEN 0224 cirkul.lst:220 OBJECT 0220000077100000 [PROVED]
static const long long W_0084 = 257292389581260;
// N_GEN 0225 cirkul.lst:221 OBJECT 7240061537000714 [TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0085 = 18145740849549;
// N_GEN 0228 cirkul.lst:224 OBJECT 0410034234000615 [TESTED] N2 R:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0086 = 18145757626766;
// N_GEN 0230 cirkul.lst:226 OBJECT 0410034334000616 [TESTED] N2 R:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00001 +extra 00000
static const long long W_0087 = 30787735453696;
// N_GEN 0232 cirkul.lst:228 OBJECT 0700012402200000 [PROVED]
static const long long W_0088 = 18145632872175;
// N_GEN 0235 cirkul.lst:232 OBJECT 0410033400063357 [TESTED] N2 R:
// +ДИСП70/NБЛ=003357 +extra 60000
static const long long W_0089 = 30237517414684;
// N_GEN 0237 cirkul.lst:234 OBJECT 0670007037000434 [TESTED] N2 R:
// +ПРИКАЗ/ТНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0090 = 18145632899148;
// N_GEN 0239 cirkul.lst:236 OBJECT 0410033400150114 [PROVED]
static const long long W_0091 = 17595906425211;
// N_GEN 0241 cirkul.lst:238 OBJECT 0400033560100573 [TESTED] N2 R:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0092 = 620188336192;
// N_GEN 0243 cirkul.lst:240 OBJECT 0011014606600100 [PROVED]
static const long long W_0093 = 18489248841793;
// N_GEN 0254 cirkul.lst:251 OBJECT 0415033507000101 [PROVED]
static const long long W_0094 = 11012346609666;
// N_GEN 0256 cirkul.lst:253 OBJECT 0240200300400002 [PROVED]
static const long long W_0095 = 123707238420602;
// N_GEN 0258 cirkul.lst:255 OBJECT 3410132600110172 [TESTED] N2 L:
// +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0096 = 123145941647458;
// N_GEN 0260 cirkul.lst:257 OBJECT 3400004606700142 [TESTED] N2 L:
// +ПРИКАЗ/R1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0097 = 25828262345;
// N_GEN 0263 cirkul.lst:260 OBJECT 0000300337000711 [TESTED] N2 L:
// +ДИСП70/МСЗАК=003003 +extra 00000
static const long long W_0098 = 689243390052;
// N_GEN 0265 cirkul.lst:262 OBJECT 0012017206700144 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 20000
static const long long W_0099 = 551687028833;
// N_GEN 0267 cirkul.lst:264 OBJECT 0010016307000141 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0100 = 123695695790084;
// N_GEN 0269 cirkul.lst:266 OBJECT 3410004600400004 [TESTED] N2 L:
// +ПРИКАЗ/R1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0101 = 418113094089;
// N_GEN 0271 cirkul.lst:268 OBJECT 0006053136700711 [TESTED] N2 L:
// +ДИСП70/П60=000531 +extra 60000
static const long long W_0102 = 70919607342595;
// N_GEN 0273 cirkul.lst:270 OBJECT 2010010200153003 [TESTED] N2 R:
// +ДИСП70/МСЗАК=003003 +extra 50000
static const long long W_0103 = 27489421099008;
// N_GEN 0275 cirkul.lst:272 OBJECT 0620014113400000 [PROVED]
static const long long W_0104 = 71057048076385;
// N_GEN 0277 cirkul.lst:276 OBJECT 2012010207000141 [PROVED]
static const long long W_0105 = 123839713083562;
// N_GEN 0284 cirkul.lst:283 OBJECT 3412065606700252 [TESTED] N2 L:
// +ПРИКАЗ/П21=010656 -ПРИКАЗ/ПРИКАЗ=010000 +extra 20000
static const long long W_0106 = 551385038991;
// N_GEN 0289 cirkul.lst:288 OBJECT 0010014107000217 [PROVED]
static const long long W_0107 = 123707238420547;
// N_GEN 0293 cirkul.lst:292 OBJECT 3410132600110103 [TESTED] N2 L:
// +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0108 = 29689130844297;
// N_GEN 0295 cirkul.lst:294 OBJECT 0660021206200211 [PROVED]
static const long long W_0109 = 98956060819436;
// N_GEN 0301 cirkul.lst:300 OBJECT 2640000066477754 [PROVED]
static const long long W_0110 = 97856548536320;
// N_GEN 0304 cirkul.lst:303 OBJECT 2620000064100000 [PROVED]
static const long long W_0111 = 123844694152616;
// N_GEN 0306 cirkul.lst:305 OBJECT 3412132700112650 [TESTED] N2 L:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 20000
static const long long W_0112 = 29688728191086;
// N_GEN 0308 cirkul.lst:307 OBJECT 0660016206200156 [PROVED]
static const long long W_0113 = 245740856934684;
// N_GEN 0310 cirkul.lst:309 OBJECT 6770000037000434 [TESTED] N2 R:
// +ПРИКАЗ/ТНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0114 = 97856548536320;
// N_GEN 0312 cirkul.lst:311 OBJECT 2620000064100000 [PROVED]
static const long long W_0115 = 2063068037847;
// N_GEN 0314 cirkul.lst:313 OBJECT 0036013034001327 [TESTED] N2 R:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0116 = 30788641423360;
// N_GEN 0316 cirkul.lst:315 OBJECT 0700021202200000 [PROVED]
static const long long W_0117 = 18874383;
// N_GEN 0320 cirkul.lst:320 OBJECT 0000000110000017 [PROVED]
static const long long W_0118 = 36644879;
// N_GEN 0323 cirkul.lst:323 OBJECT 0000000213624017 [PROVED]
static const long long W_0119 = 53554981;
// N_GEN 0326 cirkul.lst:326 OBJECT 0000000314227445 [PROVED]
static const long long W_0120 = 69206287;
// N_GEN 0329 cirkul.lst:329 OBJECT 0000000410000417 [PROVED]
static const long long W_0121 = 86255648;
// N_GEN 0332 cirkul.lst:332 OBJECT 0000000511024040 [PROVED]
static const long long W_0122 = 170209536;
// N_GEN 0335 cirkul.lst:335 OBJECT 0000001211230400 [PROVED]
static const long long W_0123 = 137308943;
// N_GEN 0338 cirkul.lst:338 OBJECT 0000001013625417 [PROVED]
static const long long W_0124 = 271199018;
// N_GEN 0341 cirkul.lst:343 OBJECT 0000002012425452 [PROVED]
static const long long W_0125 = 539176719;
// N_GEN 0344 cirkul.lst:346 OBJECT 0000004010627417 [PROVED]
static const long long W_0126 = 221327918;
// N_GEN 0347 cirkul.lst:349 OBJECT 0000001514231056 [PROVED]
static const long long W_0127 = 238300720;
// N_GEN 0350 cirkul.lst:352 OBJECT 0000001615027060 [PROVED]
static const long long W_0128 = 253767733;
// N_GEN 0353 cirkul.lst:355 OBJECT 0000001710030065 [PROVED]
static const long long W_0129 = 522858280;
// N_GEN 0356 cirkul.lst:358 OBJECT 0000003712427450 [PROVED]
static const long long W_0130 = 2149711887;
// N_GEN 0359 cirkul.lst:361 OBJECT 0000020010400017 [PROVED]
static const long long W_0131 = 4297195791;
// N_GEN 0362 cirkul.lst:364 OBJECT 0000040010400417 [PROVED]
static const long long W_0132 = 36644865;
// N_GEN 0365 cirkul.lst:367 OBJECT 0000000213624001 [PROVED]
static const long long W_0133 = 68756121600;
// N_GEN 0368 cirkul.lst:370 OBJECT 0001000213624000 [PROVED]
static const long long W_0134 = 137308929;
// N_GEN 0371 cirkul.lst:373 OBJECT 0000001013625401 [PROVED]
static const long long W_0135 = 34497047296;
// N_GEN 0374 cirkul.lst:376 OBJECT 0000401013625400 [PROVED]
static const long long W_0136 = 274881131050;
// N_GEN 0377 cirkul.lst:379 OBJECT 0004000014231052 [PROVED]
static const long long W_0137 = 549758841387;
// N_GEN 0380 cirkul.lst:382 OBJECT 0010000013431053 [PROVED]
static const long long W_0138 = 123707255202151;
// N_GEN 0388 cirkul.lst:390 OBJECT 3410132700120547 [TESTED] N2 L:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0139 = 29689237242583;
// N_GEN 0390 cirkul.lst:392 OBJECT 0660022034101327 [TESTED] N2 R:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0140 = 691994820755;
// N_GEN 0392 cirkul.lst:394 OBJECT 0012043606600223 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0141 = 689042063465;
// N_GEN 0394 cirkul.lst:396 OBJECT 0012015606700151 [PROVED]
static const long long W_0142 = 551367016448;
// N_GEN 0396 cirkul.lst:398 OBJECT 0010014002200000 [PROVED]
static const long long W_0143 = 17595878867092;
// N_GEN 0397 cirkul.lst:400 OBJECT 0400033407000224 [PROVED]
static const long long W_0144 = 123707238424690;
// N_GEN 0399 cirkul.lst:402 OBJECT 3410132600120162 [TESTED] N2 L:
// +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0145 = 123157482602586;
// N_GEN 0401 cirkul.lst:406 OBJECT 3400132600100132 [TESTED] N2 L:
// +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0146 = 30788725309440;
// N_GEN 0403 cirkul.lst:408 OBJECT 0700021702200000 [PROVED]
static const long long W_0147 = 551350698204;
// N_GEN 0404 cirkul.lst:410 OBJECT 0010013704000334 [PROVED]
static const long long W_0148 = 9913332531200;
// N_GEN 0409 cirkul.lst:415 OBJECT 0220204052400000 [TESTED] N2 L:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0149 = 11012357017600;
// N_GEN 0412 cirkul.lst:418 OBJECT 0240200350150000 [PROVED]
static const long long W_0150 = 175921867817686;
// N_GEN 0415 cirkul.lst:421 OBJECT 5000000034101326 [TESTED] N2 R:
// +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0151 = 620395987401;
// N_GEN 0417 cirkul.lst:423 OBJECT 0011016236700711 [TESTED] N2 R:
// +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0152 = 18145643372544;
// N_GEN 0420 cirkul.lst:426 OBJECT 0410033450120000 [PROVED]
static const long long W_0153 = 175921868571081;
// N_GEN 0422 cirkul.lst:428 OBJECT 5000000037000711 [TESTED] N2 R:
// +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0154 = 555577554145;
// N_GEN 0424 cirkul.lst:430 OBJECT 0010053300132341 [TESTED] N2 L:
// +ДИСП70/ЖИЗОС=000533 +extra 00000
static const long long W_0155 = 123152585261273;
// N_GEN 0426 cirkul.lst:432 OBJECT 3400066206200331 [TESTED] N2 L:
// +ПРИКАЗ/ВРСПЕЦ=010662 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0156 = 9895621197824;
// N_GEN 0428 cirkul.lst:434 OBJECT 0220000077100000 [PROVED]
static const long long W_0157 = 275427703652784;
// N_GEN 0430 cirkul.lst:436 OBJECT 7650000234000660 [TESTED] N2 R:
// +ПРИКАЗ/ЛNТЕР1=010660 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0158 = 30789916491776;
// N_GEN 0432 cirkul.lst:438 OBJECT 0700032602200000 [PROVED]
static const long long W_0159 = 551401816207;
// N_GEN 0433 cirkul.lst:440 OBJECT 0010014207000217 [PROVED]
static const long long W_0160 = 555577554145;
// N_GEN 0435 cirkul.lst:442 OBJECT 0010053300132341 [TESTED] N2 L:
// +ДИСП70/ЖИЗОС=000533 +extra 00000
static const long long W_0161 = 123152568484057;
// N_GEN 0437 cirkul.lst:444 OBJECT 3400066106200331 [TESTED] N2 L:
// +ПРИКАЗ/ВРСТОП=010661 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0162 = 9895621197824;
// N_GEN 0439 cirkul.lst:446 OBJECT 0220000077100000 [PROVED]
static const long long W_0163 = 123152533947395;
// N_GEN 0441 cirkul.lst:448 OBJECT 3400065702402003 [TESTED] N2 L:
// +ПРИКАЗ/ЛNТЕР=010657 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0164 = 551340212262;
// N_GEN 0443 cirkul.lst:450 OBJECT 0010013634000046 [TESTED] N2 R:
// +ПРИКАЗ/R1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0165 = 123707238420594;
// N_GEN 0445 cirkul.lst:452 OBJECT 3410132600110162 [TESTED] N2 L:
// +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0166 = 29690070565063;
// N_GEN 0447 cirkul.lst:454 OBJECT 0660030207000307 [PROVED]
static const long long W_0167 = 555008131292;
// N_GEN 0449 cirkul.lst:456 OBJECT 0010047104000334 [TESTED] N2 L:
// +ДИСП70/Е44Е43=000471 +extra 00000
static const long long W_0168 = 9900481183744;
// N_GEN 0452 cirkul.lst:459 OBJECT 0220044252400000 [TESTED] N2 L:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0169 = 30788825972736;
// N_GEN 0454 cirkul.lst:461 OBJECT 0700022502200000 [PROVED]
static const long long W_0170 = 27491378528256;
// N_GEN 0455 cirkul.lst:463 OBJECT 0620032566400000 [PROVED]
static const long long W_0171 = 123707255202045;
// N_GEN 0457 cirkul.lst:465 OBJECT 3410132700120375 [TESTED] N2 L:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0172 = 29689615786095;
// N_GEN 0459 cirkul.lst:467 OBJECT 0660024700120157 [PROVED]
static const long long W_0173 = 29689498608663;
// N_GEN 0461 cirkul.lst:471 OBJECT 0660024001122027 [TESTED] N2 R:
// +КАЧКА/П16=072027 +extra 20000
static const long long W_0174 = 29689398722789;
// N_GEN 0463 cirkul.lst:473 OBJECT 0660023204100345 [PROVED]
static const long long W_0175 = 11012353856215;
// N_GEN 0465 cirkul.lst:475 OBJECT 0240200334111327 [TESTED] N2 R:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 10000
static const long long W_0176 = 30239949357783;
// N_GEN 0467 cirkul.lst:477 OBJECT 0670031134101327 [TESTED] N2 R:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0177 = 18214521864405;
// N_GEN 0469 cirkul.lst:479 OBJECT 0411034606600325 [PROVED]
static const long long W_0178 = 1305670189060;
// N_GEN 0471 cirkul.lst:481 OBJECT 0023000000400004 [PROVED]
static const long long W_0179 = 123707255201891;
// N_GEN 0473 cirkul.lst:483 OBJECT 3410132700120143 [TESTED] N2 L:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0180 = 29689975440087;
// N_GEN 0475 cirkul.lst:485 OBJECT 0660027434101327 [TESTED] N2 R:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0181 = 688874258636;
// N_GEN 0477 cirkul.lst:487 OBJECT 0012014406600314 [PROVED]
static const long long W_0182 = 123707255201894;
// N_GEN 0479 cirkul.lst:489 OBJECT 3410132700120146 [TESTED] N2 L:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0183 = 689092362430;
// N_GEN 0481 cirkul.lst:491 OBJECT 0012016106600276 [PROVED]
static const long long W_0184 = 123707255201895;
// N_GEN 0483 cirkul.lst:493 OBJECT 3410132700120147 [TESTED] N2 L:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0185 = 689058807998;
// N_GEN 0485 cirkul.lst:495 OBJECT 0012015706600276 [PROVED]
static const long long W_0186 = 70919608389864;
// N_GEN 0487 cirkul.lst:497 OBJECT 2010010204150350 [PROVED]
static const long long W_0187 = 18283274961087;
// N_GEN 0489 cirkul.lst:499 OBJECT 0412035007000277 [PROVED]
static const long long W_0188 = 27491447898112;
// N_GEN 0491 cirkul.lst:501 OBJECT 0620033177100000 [PROVED]
static const long long W_0189 = 30789748719616;
// N_GEN 0493 cirkul.lst:503 OBJECT 0700031402200000 [PROVED]
static const long long W_0190 = 123707256246502;
// N_GEN 0494 cirkul.lst:505 OBJECT 3410132704110346 [TESTED] N2 L:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0191 = 27491378528256;
// N_GEN 0496 cirkul.lst:507 OBJECT 0620032566400000 [PROVED]
static const long long W_0192 = 123145947218646;
// N_GEN 0498 cirkul.lst:509 OBJECT 3400004634101326 [TESTED] N2 L:
// +ПРИКАЗ/R1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0193 = 620389662915;
// N_GEN 0500 cirkul.lst:511 OBJECT 0011016206600303 [PROVED]
static const long long W_0194 = 563397525707;
// N_GEN 0503 cirkul.lst:514 OBJECT 0010145507000313 [TESTED] N2 L:
// +ДИСП70/МГРП=001455 +extra 00000
static const long long W_0195 = 555342668064;
// N_GEN 0505 cirkul.lst:516 OBJECT 0010051500120440 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 00000
static const long long W_0196 = 624062157193;
// N_GEN 0507 cirkul.lst:518 OBJECT 0011051500150611 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0197 = 6593478989;
// N_GEN 0509 cirkul.lst:520 OBJECT 0000061100100515 [TESTED] N2 L:
// +ДИСП70/ШКПЛАН=000611 +extra 00000
static const long long W_0198 = 898185036064;
// N_GEN 0511 cirkul.lst:522 OBJECT 0015044000000440 [TESTED] N2 L:
// +ДИСП70/РЯПСЗ=000440 +extra 50000
static const long long W_0199 = 123695697297614;
// N_GEN 0513 cirkul.lst:524 OBJECT 3410004606200316 [TESTED] N2 L:
// +ПРИКАЗ/R1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0200 = 239693535643919;
// N_GEN 0515 cirkul.lst:526 OBJECT 6640000003004417 [TESTED] N2 R:
// +ДИСП70/ТВ67А=004417 +extra 00000
static const long long W_0201 = 123145940926693;
// N_GEN 0518 cirkul.lst:529 OBJECT 3400004604100345 [TESTED] N2 L:
// +ПРИКАЗ/R1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0202 = 906994163941;
// N_GEN 0520 cirkul.lst:531 OBJECT 0015145504120345 [TESTED] N2 L:
// +ДИСП70/МГРП=001455 +extra 50000
static const long long W_0203 = 124039293831433;
// N_GEN 0522 cirkul.lst:533 OBJECT 3415004603004411 [TESTED] N2 L:
// +ПРИКАЗ/R1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 50000
static const long long W_0204 = 27491397566464;
// N_GEN 0525 cirkul.lst:538 OBJECT 0620032677100000 [PROVED]
static const long long W_0205 = 30789446729728;
// N_GEN 0527 cirkul.lst:540 OBJECT 0700027202200000 [PROVED]
static const long long W_0206 = 123707255201905;
// N_GEN 0528 cirkul.lst:542 OBJECT 3410132700120161 [TESTED] N2 L:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0207 = 29690344538839;
// N_GEN 0530 cirkul.lst:544 OBJECT 0660032234101327 [TESTED] N2 R:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0208 = 689058840789;
// N_GEN 0532 cirkul.lst:546 OBJECT 0012015706700325 [PROVED]
static const long long W_0209 = 551485702355;
// N_GEN 0534 cirkul.lst:548 OBJECT 0010014707000323 [PROVED]
static const long long W_0210 = 551467679744;
// N_GEN 0536 cirkul.lst:550 OBJECT 0010014602200000 [PROVED]
static const long long W_0211 = 27491378528256;
// N_GEN 0537 cirkul.lst:552 OBJECT 0620032566400000 [PROVED]
static const long long W_0212 = 123145941680322;
// N_GEN 0539 cirkul.lst:554 OBJECT 3400004607000302 [TESTED] N2 L:
// +ПРИКАЗ/R1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0213 = 136347109621760;
// N_GEN 0541 cirkul.lst:556 OBJECT 3700071102200000 [TESTED] N2 L:
// +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0214 = 123707238420594;
// N_GEN 0542 cirkul.lst:558 OBJECT 3410132600110162 [TESTED] N2 L:
// +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0215 = 689114710742;
// N_GEN 0545 cirkul.lst:561 OBJECT 0012016234001326 [TESTED] N2 R:
// +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0216 = 277076930789376;
// N_GEN 0547 cirkul.lst:563 OBJECT 7700000002200000 [PROVED]
static const long long W_0217 = 11012346511439;
// N_GEN 0553 cirkul.lst:570 OBJECT 0240200300100117 [PROVED]
static const long long W_0218 = 911590032447;
// N_GEN 0555 cirkul.lst:572 OBJECT 0015207700002077 [TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 50000
static const long long W_0219 = 5008434921472;
// N_GEN 0557 cirkul.lst:574 OBJECT 0110703577000000 [TESTED] N2 L:
// +МОТТ/НОМУС1=077035 +extra 00000
static const long long W_0220 = 0;
// N_GEN cirkul.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0221 = 0;
// N_GEN cirkul.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0222 = 0;
// N_GEN cirkul.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0223 = 0;
// N_GEN cirkul.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0224 = 0;
// N_GEN cirkul.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0225 = 0;
// N_GEN cirkul.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0226 = 7890478964517;
// N_GEN 0571 cirkul.lst:586 OBJECT 0162644514417445 [PROVED]
static const long long W_0227 = 54065786454016;
// N_GEN 0572 cirkul.lst:587 OBJECT 1422605377600000 [PROVED]
static const long long W_0228 = 40892668837888;
// N_GEN 0573 cirkul.lst:588 OBJECT 1123042100000000 [PROVED]
static const long long W_0229 = 14680064;
// N_GEN 0574 cirkul.lst:589 OBJECT 0000000070000000 [PROVED]
static const long long W_0230 = 1048575;
// N_GEN 0575 cirkul.lst:590 OBJECT 0000000003777777 [PROVED]
static const long long W_0231 = 41235981008896;
// N_GEN 0576 cirkul.lst:591 OBJECT 1130040000000000 [PROVED]
static const long long W_0232 = 394752;
// N_GEN 0577 cirkul.lst:592 OBJECT 0000000001403000 [PROVED]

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
    if (!strcmp(tok, "\"^")) return 0xdc;
    if (!strcmp(tok, "%")) return 0x56;
    if (!strcmp(tok, "*")) return 0x19;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "9^")) return 0x89;
    if (!strcmp(tok, "[^")) return 0x97;
    if (!strcmp(tok, "]^")) return 0x98;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F^")) return 0xc0;
    if (!strcmp(tok, "I")) return 0x42;
    if (!strcmp(tok, "J")) return 0x43;
    if (!strcmp(tok, "L")) return 0x44;
    if (!strcmp(tok, "U^")) return 0xc9;
    if (!strcmp(tok, "W")) return 0x4b;
    if (!strcmp(tok, "Z")) return 0x4c;
    if (!strcmp(tok, "°")) return 0x5e;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "В")) return 0x22;
    if (!strcmp(tok, "Д^")) return 0xa4;
    if (!strcmp(tok, "Ж")) return 0x26;
    if (!strcmp(tok, "М")) return 0x2c;
    if (!strcmp(tok, "Ь")) return 0x3b;
    if (!strcmp(tok, "’")) return 0x1b;
    if (!strcmp(tok, "↑^")) return 0x91;
    if (!strcmp(tok, "∧")) return 0x51;
    if (!strcmp(tok, "∨")) return 0x50;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "≠")) return 0x1c;
    if (!strcmp(tok, "⏨")) return 0x10;
    if (!strcmp(tok, "⏨^")) return 0x90;
    if (!strcmp(tok, "␤")) return 0x7c;
    if (!strcmp(tok, "⩾")) return 0x4f;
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
    // --- WORD 0000 @ 020000 ---
// GENERATED/FROM-LST cirkul.lst:22 N_GEN 0033 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST cirkul.lst:23 N_GEN 0034 КОМАНДА 02 010 0103 СЧ Е48(М2)
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000310100103
    // TEXT + _ 3 А 0^ J
    emit_text_word(TEXT_00, f);
    // --- WORD 0001 @ 020001 ---
// GENERATED/FROM-LST cirkul.lst:24 N_GEN 0035 КОМАНДА 01 020 0347 20347 СБР
// ПРИЦИП
// GENERATED/FROM-LST cirkul.lst:25 N_GEN 0036 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0420034700230000
    emit_word(W_0001, f);
    // --- WORD 0002 @ 020002 ---
// GENERATED/FROM-LST cirkul.lst:26 N_GEN 0037 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST cirkul.lst:27 N_GEN 0038 КОМАНДА 07 010 0000 СЧ ТР5-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040000234101327
    emit_word(W_0002, f);
    // --- WORD 0003 @ 020003 ---
// GENERATED/FROM-LST cirkul.lst:28 N_GEN 0039 КОМАНДА 01 22 00003 20003 МОДА
// ПРКЦИП-1
// GENERATED/FROM-LST cirkul.lst:29 N_GEN 0040 КОМАНДА 02 30 00000  ПБ    (М2)
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0620000313000000
    // TEXT * _ 3 М _ _
    emit_text_word(TEXT_01, f);
    // === SECTION: ПРКЦИП ===
    // --- WORD 0004 @ 020004 ---
// GENERATED/FROM-LST cirkul.lst:30 N_GEN 0041 КОМАНДА 01 000 0334 20334 ПРКЦИП
// ЗП РЯ1
// GENERATED/FROM-LST cirkul.lst:31 N_GEN 0042 КОМАНДА 01 30 00011 20011 ПБ ПР2
// ПРТ
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400033407000011
    // TEXT ⏨ _ "^ ≠ _ 9
    emit_text_word(TEXT_02, f);
    // --- WORD 0005 @ 020005 ---
// GENERATED/FROM-LST cirkul.lst:32 N_GEN 0043 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST cirkul.lst:33 N_GEN 0044 КОМАНДА 07 30 0000 ПБ ТНЕТ-П(М7)
// ПР5 ПЕРЕНЕСЕН
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/N2 R: +ПРИКАЗ/ТНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011017237000434
    emit_word(W_0005, f);
    // --- WORD 0006 @ 020006 ---
// GENERATED/FROM-LST cirkul.lst:34 N_GEN 0045 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST cirkul.lst:35 N_GEN 0046 КОМАНДА 01 30 00063 20063 ПБ ПР7
// БОБ,ЕСМ
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011017207000063
    emit_word(W_0006, f);
    // --- WORD 0007 @ 020007 ---
// GENERATED/FROM-LST cirkul.lst:36 N_GEN 0047 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/FROM-LST cirkul.lst:37 N_GEN 0048 КОМАНДА 01 30 00153 20153 ПБ ПР10
// ДАЙ,НЕТ,ОТМ,СТК,ОТЛ,КПИ,СМЕНА
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012043607000153
    emit_word(W_0007, f);
    // --- WORD 0008 @ 020010 ---
// GENERATED/FROM-LST cirkul.lst:38 N_GEN 0049 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST cirkul.lst:39 N_GEN 0050 КОМАНДА 01 30 00136 20136 ПБ ПР17
// ЗАКР. ТЕРМИНАЛЫ
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051307000136
    // TEXT _ ↑^ W ≠ _ °
    emit_text_word(TEXT_03, f);
    // === SECTION: ПР2 ===
    // --- WORD 0009 @ 020011 ---
// GENERATED/FROM-LST cirkul.lst:40 N_GEN 0051 КОМАНДА 01 22 00334 20334 ПР2
// МОДА БУФТРВ
// GENERATED/FROM-LST cirkul.lst:41 N_GEN 0052 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0620033466400000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 020012 ---
// GENERATED/FROM-LST cirkul.lst:43 N_GEN 0053 КОМАНДА 16 31 0000 ПВ СЧЕТРВ(М16)
// GENERATED/N2 R: +БОЭК1/СЧЕТРВ=016722 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073116722
    emit_word(W_0010, f);
    // --- WORD 0011 @ 020013 ---
// GENERATED/FROM-LST cirkul.lst:44 N_GEN 0054 КОМАНДА 01 010 0334 20334 СЧ РЯ1
// GENERATED/FROM-LST cirkul.lst:45 N_GEN 0055 КОМАНДА 00 011 0104  И     Е47
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410033400110104
    // TEXT ⏨ 0^ "^ _ ⏨^ L
    emit_text_word(TEXT_04, f);
    // --- WORD 0012 @ 020014 ---
// GENERATED/FROM-LST cirkul.lst:46 N_GEN 0056 КОМАНДА 01 26 00027 20027 ПО ПР2А
// GENERATED/FROM-LST cirkul.lst:48 N_GEN 0058 КОМАНДА 17 24 77771 УИА -7(М17)
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0660002776477771
    emit_word(W_0012, f);
    // === SECTION: ОБНГР ===
    // --- WORD 0013 @ 020015 ---
// GENERATED/FROM-LST cirkul.lst:49 N_GEN 0059 КОМАНДА 17 010 0000 ОБНГР СЧ
// ГРУП+7(М17)
// GENERATED/FROM-LST cirkul.lst:50 N_GEN 0060 КОМАНДА 00 011 0000  И     ЕЗАР
// GENERATED/N2 L: +ДИСП70/ГРУП=002317 +literal 00007 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЕЗАР=000142 +extra 10000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7410232600110142
    emit_word(W_0013, f);
    // --- WORD 0014 @ 020016 ---
// GENERATED/FROM-LST cirkul.lst:51 N_GEN 0061 КОМАНДА 17 000 0000 ЗП
// ГРУП+7(М17)
// GENERATED/FROM-LST cirkul.lst:52 N_GEN 0062 КОМАНДА 01 22 00015 20015 МОДА
// ОБНГР
// GENERATED/N2 L: +ДИСП70/ГРУП=002317 +literal 00007 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7400232606200015
    emit_word(W_0014, f);
    // --- WORD 0015 @ 020017 ---
// GENERATED/FROM-LST cirkul.lst:53 N_GEN 0063 КОМАНДА 17 37 00000  ЦИКЛ  (М17)
// GENERATED/FROM-LST cirkul.lst:55 N_GEN 0065 КОМАНДА 17 24 0000 УИА -МЧПЗ(М17)
// GENERATED/N2 R: -ДИСП70/МЧПЗ=000056 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7770000076477722
    emit_word(W_0015, f);
    // === SECTION: ОБНКВ ===
    // --- WORD 0016 @ 020020 ---
// GENERATED/FROM-LST cirkul.lst:56 N_GEN 0066 КОМАНДА 00 010 0000 ОБНКВ СЧ ШКРЗ
// GENERATED/FROM-LST cirkul.lst:57 N_GEN 0067 КОМАНДА 17 011 0000 И
// Е48+МЧПЗ(М17)
// GENERATED/N2 L: +КАЧКА/ШКРЗ=072103 +extra 00000
// GENERATED/N2 R: +literal 00103 +ДИСП70/МЧПЗ=000056 +extra 10000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110210374110161
    emit_word(W_0016, f);
    // --- WORD 0017 @ 020021 ---
// GENERATED/FROM-LST cirkul.lst:58 N_GEN 0068 КОМАНДА 01 26 00025 20025 ПО ОБН
// GENERATED/FROM-LST cirkul.lst:59 N_GEN 0069 КОМАНДА 17 23 0000 МОД
// ТУСП+МЧПЗ(М17)
// GENERATED/N2 R: +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0660002576302301
    emit_word(W_0017, f);
    // --- WORD 0018 @ 020022 ---
// GENERATED/FROM-LST cirkul.lst:60 N_GEN 0070 КОМАНДА 00 010 0000  СЧ    КВНЗАД
// GENERATED/FROM-LST cirkul.lst:61 N_GEN 0071 КОМАНДА 00 015 0000  ИЛИ   П177
// GENERATED/N2 L: +ДИСП70/КВНЗАД=000117 +extra 00000
// GENERATED/N2 R: +ДИСП70/П177=000545 +extra 50000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010011700150545
    emit_word(W_0018, f);
    // --- WORD 0019 @ 020023 ---
// GENERATED/FROM-LST cirkul.lst:62 N_GEN 0072 КОМАНДА 00 012 0000  НТЖ   П177
// GENERATED/FROM-LST cirkul.lst:63 N_GEN 0073 КОМАНДА 17+23 0005 МОД
// ТУСП+МЧПЗ+НПЗ(М17)
// GENERATED/N2 L: +ДИСП70/П177=000545 +extra 20000
// GENERATED/N2 R: +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012054576302301
    emit_word(W_0019, f);
    // --- WORD 0020 @ 020024 ---
// GENERATED/FROM-LST cirkul.lst:64 N_GEN 0074 КОМАНДА 00 000 0000  ЗП    КВНЗАД
// GENERATED/N2 L: +ДИСП70/КВНЗАД=000117 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000011702200000
    // TEXT _ _ ⩾ 9 _ _
    emit_text_word(TEXT_05, f);
    // === SECTION: ОБН ===
    // --- WORD 0021 @ 020025 ---
// GENERATED/FROM-LST cirkul.lst:66 N_GEN 0075 КОМАНДА 01 22 00020 20020 ОБН
// МОДА ОБНКВ
// GENERATED/FROM-LST cirkul.lst:67 N_GEN 0076 КОМАНДА 17 37 00000  ЦИКЛ  (М17)
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0620002077700000
    emit_word(W_0021, f);
    // --- WORD 0022 @ 020026 ---
// GENERATED/FROM-LST cirkul.lst:68 N_GEN 0077 КОМАНДА 07 30 0000 ПБ ТВЫП-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3700071102200000
    // TEXT ␤ 1 U^ 9 _ _
    emit_text_word(TEXT_06, f);
    // === SECTION: ПР2А ===
    // --- WORD 0023 @ 020027 ---
// GENERATED/FROM-LST cirkul.lst:71 N_GEN 0079 КОМАНДА 07 22 0000 ПР2А МОДА
// NПРКАН-П(М7)
// GENERATED/FROM-LST cirkul.lst:72 N_GEN 0080 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/N2 L: +ПРИКАЗ/NПРКАН=011145 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3620114577100000
    emit_word(W_0023, f);
    // --- WORD 0024 @ 020030 ---
// GENERATED/FROM-LST cirkul.lst:73 N_GEN 0081 КОМАНДА 07 000 0000 ЗП R2-П(М7)
// GENERATED/FROM-LST cirkul.lst:74 N_GEN 0082 КОМАНДА 07 010 0000 СЧ ТР5-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/R2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400004734101327
    emit_word(W_0024, f);
    // --- WORD 0025 @ 020031 ---
// GENERATED/FROM-LST cirkul.lst:75 N_GEN 0083 КОМАНДА 00 036 0106  СДА   64+6
// GENERATED/FROM-LST cirkul.lst:76 N_GEN 0084 КОМАНДА 00 011 0000  И     П7777
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036010600110230
    emit_word(W_0025, f);
    // --- WORD 0026 @ 020032 ---
// GENERATED/FROM-LST cirkul.lst:77 N_GEN 0085 КОМАНДА 07 000 0000 ЗП R1-П(М7)
// GENERATED/FROM-LST cirkul.lst:78 N_GEN 0086 КОМАНДА 14 010 0000 СЧ
// КВНЗАД(М14)
// GENERATED/N2 L: +ПРИКАЗ/R1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/КВНЗАД=000117 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400004660100117
    emit_word(W_0026, f);
    // --- WORD 0027 @ 020033 ---
// GENERATED/FROM-LST cirkul.lst:81 N_GEN 0087 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST cirkul.lst:82 N_GEN 0088 КОМАНДА 00 011 0000  И     П17
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036011000110436
    emit_word(W_0027, f);
    // --- WORD 0028 @ 020034 ---
// GENERATED/FROM-LST cirkul.lst:83 N_GEN 0089 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST cirkul.lst:84 N_GEN 0090 КОМАНДА 00 006 0157  ВЧОБ  Е4
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001500060157
    emit_word(W_0028, f);
    // --- WORD 0029 @ 020035 ---
// GENERATED/FROM-LST cirkul.lst:85 N_GEN 0091 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST cirkul.lst:86 N_GEN 0092 КОМАНДА 07 010 0000 СЧ ТР5-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001734101327
    emit_word(W_0029, f);
    // --- WORD 0030 @ 020036 ---
// GENERATED/FROM-LST cirkul.lst:87 N_GEN 0093 КОМАНДА 00 036 0125  СДА   64+21
// GENERATED/FROM-LST cirkul.lst:88 N_GEN 0094 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036012500111163
    emit_word(W_0030, f);
    // --- WORD 0031 @ 020037 ---
// GENERATED/FROM-LST cirkul.lst:89 N_GEN 0095 КОМАНДА 00 012 0000  НТЖ   П5
// GENERATED/FROM-LST cirkul.lst:90 N_GEN 0096 КОМАНДА 01 26 00061 20061 ПО
// НОВГР
// GENERATED/N2 L: +ДИСП70/П5=000375 +extra 20000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012037506600061
    emit_word(W_0031, f);
    // --- WORD 0032 @ 020040 ---
// GENERATED/FROM-LST cirkul.lst:91 N_GEN 0097 КОМАНДА 07 010 0000 СЧ ТР5-П(М7)
// GENERATED/FROM-LST cirkul.lst:92 N_GEN 0098 КОМАНДА 00 011 0103  И     Е48
// GENERATED/N2 L: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410132700110103
    emit_word(W_0032, f);
    // --- WORD 0033 @ 020041 ---
// GENERATED/FROM-LST cirkul.lst:93 N_GEN 0099 КОМАНДА 00 036 0151  СДА   64+41
// GENERATED/FROM-LST cirkul.lst:94 N_GEN 0100 КОМАНДА 01 27 00043 20043 ПЕ
// СТАНД КВ 100
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036015106700043
    emit_word(W_0033, f);
    // === SECTION: СТ ===
    // --- WORD 0034 @ 020042 ---
// GENERATED/FROM-LST cirkul.lst:95 N_GEN 0101 КОМАНДА 07 010 0000 СТ СЧ
// R1-П(М7)
// GENERATED/FROM-LST cirkul.lst:96 N_GEN 0102 КОМАНДА 00 011 0000  И     П177
// GENERATED/N2 L: +ПРИКАЗ/R1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410004600110545
    emit_word(W_0034, f);
    // === SECTION: СТАНД ===
    // --- WORD 0035 @ 020043 ---
// GENERATED/FROM-LST cirkul.lst:97 N_GEN 0103 КОМАНДА 07 000 0000 СТАНД ЗП
// R1-П(М7)
// GENERATED/FROM-LST cirkul.lst:98 N_GEN 0104 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/N2 L: +ПРИКАЗ/R1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400004600420015
    emit_word(W_0035, f);
    // --- WORD 0036 @ 020044 ---
// GENERATED/FROM-LST cirkul.lst:99 N_GEN 0105 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST cirkul.lst:100 N_GEN 0106 КОМАНДА 07 015 0000 ИЛИ R1-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/R1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 50000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007034150046
    emit_word(W_0036, f);
    // --- WORD 0037 @ 020045 ---
// GENERATED/FROM-LST cirkul.lst:101 N_GEN 0107 КОМАНДА 07 000 0000 ЗП R1-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/R1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400004602200000
    emit_word(W_0037, f);
    // === SECTION: НОВГРУ ===
    // --- WORD 0038 @ 020046 ---
// GENERATED/FROM-LST cirkul.lst:103 N_GEN 0108 КОМАНДА 17 010 0000 НОВГРУ СЧ
// ГРУП(М17)
// GENERATED/FROM-LST cirkul.lst:104 N_GEN 0109 КОМАНДА 05 015 0102 ИЛИ
// Е48-1(М5)
// GENERATED/N2 L: +ДИСП70/ГРУП=002317 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7410231724150102
    emit_word(W_0038, f);
    // --- WORD 0039 @ 020047 ---
// GENERATED/FROM-LST cirkul.lst:105 N_GEN 0110 КОМАНДА 05 012 0102 НТЖ
// Е48-1(М5)
// GENERATED/FROM-LST cirkul.lst:106 N_GEN 0111 КОМАНДА 17 000 0000 ЗП ГРУП(М17)
// GENERATED/N2 R: +ДИСП70/ГРУП=002317 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2412010274002317
    emit_word(W_0039, f);
    // --- WORD 0040 @ 020050 ---
// GENERATED/FROM-LST cirkul.lst:107 N_GEN 0112 КОМАНДА 07 010 0000 СЧ R1-П(М7)
// GENERATED/FROM-LST cirkul.lst:108 N_GEN 0113 КОМАНДА 14 012 0000 НТЖ
// КВНЗАД(М14)
// GENERATED/N2 L: +ПРИКАЗ/R1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/КВНЗАД=000117 +extra 20000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410004660120117
    emit_word(W_0040, f);
    // --- WORD 0041 @ 020051 ---
// GENERATED/FROM-LST cirkul.lst:109 N_GEN 0114 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST cirkul.lst:110 N_GEN 0115 КОМАНДА 14 012 0000 НТЖ
// КВНЗАД(М14)
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/N2 R: +ДИСП70/КВНЗАД=000117 +extra 20000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023060120117
    // TEXT _ ⏨^ ]^ F^ А^ ⩾
    emit_text_word(TEXT_07, f);
    // --- WORD 0042 @ 020052 ---
// GENERATED/FROM-LST cirkul.lst:111 N_GEN 0116 КОМАНДА 14 000 0000 ЗП
// КВНЗАД(М14)
// GENERATED/FROM-LST cirkul.lst:112 N_GEN 0117 КОМАНДА 00 011 0000  И     П177
// GENERATED/N2 L: +ДИСП70/КВНЗАД=000117 +extra 00000
// GENERATED/N2 R: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6000011700110545
    emit_word(W_0042, f);
    // --- WORD 0043 @ 020053 ---
// GENERATED/FROM-LST cirkul.lst:113 N_GEN 0118 КОМАНДА 07 26 0000 ПО ТВЫП-П(М7)
// GENERATED/FROM-LST cirkul.lst:114 N_GEN 0119 КОМАНДА 07 010 0000 СЧ R1-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/R1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660071134100046
    emit_word(W_0043, f);
    // --- WORD 0044 @ 020054 ---
// GENERATED/FROM-LST cirkul.lst:115 N_GEN 0120 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST cirkul.lst:116 N_GEN 0121 КОМАНДА 00 011 0000  И     П17
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036011000110436
    emit_word(W_0044, f);
    // --- WORD 0045 @ 020055 ---
// GENERATED/FROM-LST cirkul.lst:117 N_GEN 0122 КОМАНДА 00 006 0157  ВЧОБ  Е4
// GENERATED/FROM-LST cirkul.lst:118 N_GEN 0123 КОМАНДА 00 040 0015 УИ М15 НОВ
// ГРУППА
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0006015700400015
    emit_word(W_0045, f);
    // --- WORD 0046 @ 020056 ---
// GENERATED/FROM-LST cirkul.lst:119 N_GEN 0124 КОМАНДА 15 010 0000 СЧ ГРУП(М15)
// GENERATED/FROM-LST cirkul.lst:120 N_GEN 0125 КОМАНДА 05 015 0102 ИЛИ
// Е48-1(М5)
// GENERATED/N2 L: +ДИСП70/ГРУП=002317 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410231724150102
    // TEXT ∨^ 4^ ⩾^ ∨ ∨^ I
    emit_text_word(TEXT_08, f);
    // --- WORD 0047 @ 020057 ---
// GENERATED/FROM-LST cirkul.lst:121 N_GEN 0126 КОМАНДА 15 000 0000 ЗП ГРУП(М15)
// НОВ ГРУП
// GENERATED/FROM-LST cirkul.lst:122 N_GEN 0127 КОМАНДА 07 010 0000 СЧ R2-П(М7)
// GENERATED/N2 L: +ДИСП70/ГРУП=002317 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/R2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6400231734100047
    emit_word(W_0047, f);
    // --- WORD 0048 @ 020060 ---
// GENERATED/FROM-LST cirkul.lst:123 N_GEN 0128 КОМАНДА 07 30 0000 ПБ ВЦП-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ВЦП=010140 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3700014002200000
    emit_word(W_0048, f);
    // === SECTION: НОВГР ===
    // --- WORD 0049 @ 020061 ---
// GENERATED/FROM-LST cirkul.lst:125 N_GEN 0129 КОМАНДА 07 010 0000 НОВГР СЧ
// ТР5-П(М7)
// GENERATED/FROM-LST cirkul.lst:126 N_GEN 0130 КОМАНДА 00 011 0140  И     Е19
// GENERATED/N2 L: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410132700110140
    emit_word(W_0049, f);
    // --- WORD 0050 @ 020062 ---
// GENERATED/FROM-LST cirkul.lst:127 N_GEN 0131 КОМАНДА 01 27 00046 20046 ПЕ
// НОВГРУ
// GENERATED/FROM-LST cirkul.lst:128 N_GEN 0132 КОМАНДА 01 30 00042 20042 ПБ СТ
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0670004607000042
    // TEXT ’ 0^ Ж ≠ _ В
    emit_text_word(TEXT_09, f);
    // --- WORD 0051 @ 020063 ---
// GENERATED/FROM-LST cirkul.lst:148 N_GEN 0157 КОМАНДА 00 040 0014 УИ М14 НОМЕР
// МГ
// GENERATED/FROM-LST cirkul.lst:149 N_GEN 0158 КОМАНДА 07 010 0000 СЧ ТР4-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// COMMENT-SOURCE cirkul.be:112 Д И Р Е К Т И В А  N 7
// COMMENT-SOURCE cirkul.be:113 ----------------------
// COMMENT-SOURCE cirkul.be:115 БОБ <N БОБ> <N У-ВА>
// COMMENT-SOURCE cirkul.be:116 ТР4 = <N БОБ>
// COMMENT-SOURCE cirkul.be:117 ТР5 = <N У-ВА>
// COMMENT-SOURCE cirkul.be:119 ЕСМ <N БОБ> <N У-ВА>
// COMMENT-SOURCE cirkul.be:120 ТР4 = <N БОБ> + Е24
// COMMENT-SOURCE cirkul.be:121 ТР5 = <N У-ВА>
// PROVENANCE lst-reloc TESTED  OBJECT 0040001434101326
    emit_word(W_0051, f);
    // --- WORD 0052 @ 020064 ---
// GENERATED/FROM-LST cirkul.lst:150 N_GEN 0159 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/FROM-LST cirkul.lst:151 N_GEN 0160 КОМАНДА 15 31 0000 ПВ
// ИЗ10В8(М15)
// GENERATED/N2 L: +ДИСКИ/Е16П1=073433 +extra 10000
// GENERATED/N2 R: +ДИСП70/ИЗ10В8=004644 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0111343367104644
    // TEXT 4 [^ ’ "^ 9^ Д^
    emit_text_word(TEXT_10, f);
    // --- WORD 0053 @ 020065 ---
// GENERATED/FROM-LST cirkul.lst:152 N_GEN 0161 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST cirkul.lst:153 N_GEN 0162 КОМАНДА 01 000 0334 20334 ЗП РЯ1
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023004000334
    // TEXT _ ⏨^ ]^ ⏨ _ "^
    emit_text_word(TEXT_11, f);
    // --- WORD 0054 @ 020066 ---
// GENERATED/FROM-LST cirkul.lst:154 N_GEN 0163 КОМАНДА 00 011 0147  И     Е12
// GENERATED/FROM-LST cirkul.lst:155 N_GEN 0164 КОМАНДА 06 24 00000 УИА (М6)
// ПРИЗН: ЭТО МД
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011014732400000
    emit_word(W_0054, f);
    // --- WORD 0055 @ 020067 ---
// GENERATED/FROM-LST cirkul.lst:156 N_GEN 0165 КОМАНДА 01 27 00130 20130 ПЕ
// ПР7МД
// GENERATED/FROM-LST cirkul.lst:157 N_GEN 0166 КОМАНДА 06 24 00001  УИА   1(М6)
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0670013032400001
    emit_word(W_0055, f);
    // === SECTION: МЛ ===
    // --- WORD 0056 @ 020070 ---
// GENERATED/FROM-LST cirkul.lst:158 N_GEN 0167 КОМАНДА 00 042 0014 МЛ СЧИ М14
// GENERATED/FROM-LST cirkul.lst:159 N_GEN 0168 КОМАНДА 00 005 0000  ВЧ    П30
// GENERATED/N2 R: +ДИСП70/П30=000526 +extra 50000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001400050526
    // TEXT 2 А / _ ∧ %
    emit_text_word(TEXT_12, f);
    // --- WORD 0057 @ 020071 ---
// GENERATED/FROM-LST cirkul.lst:160 N_GEN 0169 КОМАНДА 07 27 0000 ПЕ ТНЕТ-П(М7)
// <30
// GENERATED/FROM-LST cirkul.lst:161 N_GEN 0170 КОМАНДА 00 011 0155  И     Е6
// GENERATED/N2 L: +ПРИКАЗ/ТНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3670043400110155
    emit_word(W_0057, f);
    // --- WORD 0058 @ 020072 ---
// GENERATED/FROM-LST cirkul.lst:162 N_GEN 0171 КОМАНДА 07 27 0000 ПЕ ТНЕТ-П(М7)
// 70
// GENERATED/FROM-LST cirkul.lst:163 N_GEN 0172 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/N2 L: +ПРИКАЗ/ТНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3670043400420014
    emit_word(W_0058, f);
    // --- WORD 0059 @ 020073 ---
// GENERATED/FROM-LST cirkul.lst:164 N_GEN 0173 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/FROM-LST cirkul.lst:165 N_GEN 0174 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 20000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012116300400015
    emit_word(W_0059, f);
    // --- WORD 0060 @ 020074 ---
// GENERATED/FROM-LST cirkul.lst:166 N_GEN 0175 КОМАНДА 00 010 0000  СЧ    РМЛ1
// GENERATED/FROM-LST cirkul.lst:167 N_GEN 0176 КОМАНДА 15 011 0073 И
// Е32-24(М15)
// GENERATED/N2 L: +ДИСП70/РМЛ1=000334 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010033464110073
    // TEXT _ 0^ "^ ∨^ ⏨^ Ь
    emit_text_word(TEXT_13, f);
    // --- WORD 0061 @ 020075 ---
// GENERATED/FROM-LST cirkul.lst:168 N_GEN 0177 КОМАНДА 07 27 0000 ПЕ ТНЕТ-П(М7)
// GENERATED/FROM-LST cirkul.lst:169 N_GEN 0178 КОМАНДА 14 010 0000 СЧ
// ТЗНМЛ-24(М14)
// GENERATED/N2 L: +ПРИКАЗ/ТНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3670043460100573
    emit_word(W_0061, f);
    // --- WORD 0062 @ 020076 ---
// GENERATED/FROM-LST cirkul.lst:170 N_GEN 0179 КОМАНДА 00 011 0000  И     ПРСВЛ
// GENERATED/FROM-LST cirkul.lst:171 N_GEN 0180 КОМАНДА 07 27 0000 ПЕ ТНЕТ-П(М7)
// GENERATED/N2 L: +ДИСП70/ПРСВЛ=003360 +extra 10000
// GENERATED/N2 R: +ПРИКАЗ/ТНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011336036700434
    emit_word(W_0062, f);
    // === SECTION: .ЗТ ===
    // --- WORD 0063 @ 020077 ---
// GENERATED/FROM-LST cirkul.lst:174 N_GEN 0183 КОМАНДА 00 010 0000 СЧ ЕС5017
// GENERATED/FROM-LST cirkul.lst:175 N_GEN 0184 КОМАНДА 01 27 00132 20132 ПЕ
// ДПР7
// GENERATED/N2 L: +КИТ/ЕС5017=072316 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110231606700132
    emit_word(W_0063, f);
    // === SECTION: ЗТТ ===
    // --- WORD 0064 @ 020100 ---
// GENERATED/FROM-LST cirkul.lst:176 N_GEN 0185 КОМАНДА 01 010 0334 20334 ЗТТ СЧ
// РЯ1
// GENERATED/FROM-LST cirkul.lst:177 N_GEN 0186 КОМАНДА 00 015 0114  ИЛИ   Е39
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410033400150114
    // TEXT ⏨ 0^ "^ _ ∨^ Z
    emit_text_word(TEXT_14, f);
    // === SECTION: З ===
    // --- WORD 0065 @ 020101 ---
// GENERATED/FROM-LST cirkul.lst:178 N_GEN 0187 КОМАНДА 00 015 0000 З ИЛИ ЕЗ
// GENERATED/FROM-LST cirkul.lst:179 N_GEN 0188 КОМАНДА 00 015 0000  ИЛИ   ЕЧ
// GENERATED/N2 L: +ДИСП70/ЕЗ=000142 +extra 50000
// GENERATED/N2 R: +ДИСП70/ЕЧ=000143 +extra 50000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015014200150143
    emit_word(W_0065, f);
    // === SECTION: .ЗТ1 ===
    // --- WORD 0066 @ 020102 ---
// GENERATED/FROM-LST cirkul.lst:180 N_GEN 0189 КОМАНДА 14 000 0000 ЗП
// ТЗНМЛ-24(М14)
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6000057302200000
    emit_word(W_0066, f);
    // === SECTION: ЗТ ===
    // --- WORD 0067 @ 020103 ---
// GENERATED/FROM-LST cirkul.lst:183 N_GEN 0191 КОМАНДА 07 010 0000 ЗТ СЧ
// ТР4-П(М7)
// GENERATED/FROM-LST cirkul.lst:184 N_GEN 0192 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСКИ/Е16П1=073433 +extra 10000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410132601113433
    emit_word(W_0067, f);
    // --- WORD 0068 @ 020104 ---
// GENERATED/FROM-LST cirkul.lst:185 N_GEN 0193 КОМАНДА 00 036 0044  СДА   64-28
// GENERATED/FROM-LST cirkul.lst:186 N_GEN 0194 КОМАНДА 00 021 0000  РЗБ   МСК1
// GENERATED/N2 R: +МОТТ/ПРОБ6=077204 +extra 10000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036004401217204
    emit_word(W_0068, f);
    // --- WORD 0069 @ 020105 ---
// GENERATED/FROM-LST cirkul.lst:187 N_GEN 0195 КОМАНДА 07-015 0117 ИЛИ
// ТПР7+1-П(М7)
// GENERATED/FROM-LST cirkul.lst:188 N_GEN 0196 КОМАНДА 07-000 0117 ЗП
// ПОЛЕ+1-П(М7) Т: -<N БОБ>↑
// GENERATED/N2 L: +ПРИКАЗ/ТПР7=011116 +literal 00001 +extra 50000
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415111734000616
    emit_word(W_0069, f);
    // --- WORD 0070 @ 020106 ---
// GENERATED/FROM-LST cirkul.lst:189 N_GEN 0197 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST cirkul.lst:190 N_GEN 0198 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001400360042
    emit_word(W_0070, f);
    // --- WORD 0071 @ 020107 ---
// GENERATED/FROM-LST cirkul.lst:191 N_GEN 0199 КОМАНДА 07 021 0000 РЗБ К1-П(М7)
// GENERATED/FROM-LST cirkul.lst:192 N_GEN 0200 КОМАНДА 07 015 0000 ИЛИ
// ТПР7-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/К1=010573 -ПРИКАЗ/ПРИКАЗ=010000 +extra 10000
// GENERATED/N2 R: +ПРИКАЗ/ТПР7=011116 -ПРИКАЗ/ПРИКАЗ=010000 +extra 50000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3421057334151116
    emit_word(W_0071, f);
    // --- WORD 0072 @ 020110 ---
// GENERATED/FROM-LST cirkul.lst:193 N_GEN 0201 КОМАНДА 01 22 00112 20112 МОДА
// ПР7Ж ОСТАВИМ БУКВУ "Г" - МГ
// GENERATED/FROM-LST cirkul.lst:194 N_GEN 0202 КОМАНДА 06 35 00000  ПИНО  (М6)
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0620011233500000
    emit_word(W_0072, f);
    // --- WORD 0073 @ 020111 ---
// GENERATED/FROM-LST cirkul.lst:195 N_GEN 0203 КОМАНДА 00 013 0132 СЛЦ Е25
// ВМЕСТО "Г" БУКВУ "Д"
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013013202200000
    emit_word(W_0073, f);
    // === SECTION: ПР7Ж ===
    // --- WORD 0074 @ 020112 ---
// GENERATED/FROM-LST cirkul.lst:197 N_GEN 0204 КОМАНДА 07 000 0000 ПР7Ж ЗП
// ПОЛЕ-П(М7) Т: МГ(Д) <N У-ВА>
// GENERATED/FROM-LST cirkul.lst:198 N_GEN 0205 КОМАНДА 07 010 0000 СЧ ТР4-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400061534101326
    emit_word(W_0074, f);
    // --- WORD 0075 @ 020113 ---
// GENERATED/FROM-LST cirkul.lst:199 N_GEN 0206 КОМАНДА 00 011 0133  И     Е24
// GENERATED/FROM-LST cirkul.lst:200 N_GEN 0207 КОМАНДА 01 26 00121 20121 ПО
// ЗАНШК ИСПОЛН.ПРИКАЗ 7
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011013306600121
    // TEXT _ ⏨^ ! ’ _ ∧
    emit_text_word(TEXT_15, f);
    // --- WORD 0076 @ 020114 ---
// GENERATED/FROM-LST cirkul.lst:202 N_GEN 0209 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST cirkul.lst:203 N_GEN 0210 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001400360103
    emit_word(W_0076, f);
    // --- WORD 0077 @ 020115 ---
// GENERATED/FROM-LST cirkul.lst:204 N_GEN 0211 КОМАНДА 00 012 0000 НТЖ ЕС5017
// GENERATED/FROM-LST cirkul.lst:205 N_GEN 0212 КОМАНДА 01 27 00125 20125 ПЕ
// НЕТЕС С: НЕТ:ЕСМЛ
// GENERATED/N2 L: +КИТ/ЕС5017=072316 +extra 20000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0112231606700125
    emit_word(W_0077, f);
    // === SECTION: .ЗАНШК ===
    // --- WORD 0078 @ 020116 ---
// GENERATED/FROM-LST cirkul.lst:207 N_GEN 0214 КОМАНДА 07-010 0117 СЧ
// ПОЛЕ+1-П(М7)
// GENERATED/FROM-LST cirkul.lst:208 N_GEN 0215 КОМАНДА 07 012 0000 НТЖ
// П36-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00001 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/П36=010040 -ПРИКАЗ/ПРИКАЗ=010000 +extra 20000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410061634120040
    emit_word(W_0078, f);
    // --- WORD 0079 @ 020117 ---
// GENERATED/FROM-LST cirkul.lst:211 N_GEN 0216 КОМАНДА 07-000 0117 ЗП
// ПОЛЕ+1-П(М7) Т: -<N БОБ> ПРОБЕЛ
// GENERATED/FROM-LST cirkul.lst:212 N_GEN 0217 КОМАНДА 01 010 0344 20344 СЧ КТЕ
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400061604100344
    emit_word(W_0079, f);
    // --- WORD 0080 @ 020120 ---
// GENERATED/FROM-LST cirkul.lst:213 N_GEN 0218 КОМАНДА 07-000 0117 ЗП
// ПОЛЕ+2-П(М7) Т: ЕС↑
// GENERATED/FROM-LST cirkul.lst:214 N_GEN 0219 КОМАНДА 00 010 0146  СЧ    Е13
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400061700100146
    emit_word(W_0080, f);
    // === SECTION: ЗАНШК ===
    // --- WORD 0081 @ 020121 ---
// GENERATED/FROM-LST cirkul.lst:215 N_GEN 0220 КОМАНДА 00 24 02003 ЗАНШК УИА
// 1027
// GENERATED/FROM-LST cirkul.lst:216 N_GEN 0221 КОМАНДА 14 015 0000 ИЛИ
// ТЗНМЛ-24(М14)
// GENERATED/N2 R: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 50000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200360150573
    emit_word(W_0081, f);
    // --- WORD 0082 @ 020122 ---
// GENERATED/FROM-LST cirkul.lst:217 N_GEN 0222 КОМАНДА 14 000 0000 ЗП
// ТЗНМЛ-24(М14)
// GENERATED/FROM-LST cirkul.lst:218 N_GEN 0223 КОМАНДА 01 22 00331 20331 МОДА
// ЗПNЛШК
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6000057306200331
    emit_word(W_0082, f);
    // --- WORD 0083 @ 020123 ---
// GENERATED/FROM-LST cirkul.lst:220 N_GEN 0224 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000077100000
    emit_word(W_0083, f);
    // === SECTION: ВЫД ===
    // --- WORD 0084 @ 020124 ---
// GENERATED/FROM-LST cirkul.lst:221 N_GEN 0225 КОМАНДА 16 24 0000 ВЫД УИА
// ПОЛЕ-П(М16)
// GENERATED/FROM-LST cirkul.lst:222 N_GEN 0226 КОМАНДА 07 30 0000 ПБ ЗВРА-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ЗВРА=010714 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240061537000714
    emit_word(W_0084, f);
    // === SECTION: НЕТЕС ===
    // --- WORD 0085 @ 020125 ---
// GENERATED/FROM-LST cirkul.lst:224 N_GEN 0228 КОМАНДА 01 010 0342 20342 НЕТЕС
// СЧ ТНЕТЕС
// GENERATED/FROM-LST cirkul.lst:225 N_GEN 0229 КОМАНДА 07 000 0000 ЗП
// ПОЛЕ-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410034234000615
    emit_word(W_0085, f);
    // --- WORD 0086 @ 020126 ---
// GENERATED/FROM-LST cirkul.lst:226 N_GEN 0230 КОМАНДА 01 010 0343 20343 СЧ
// ТНЕТЕС+1
// GENERATED/FROM-LST cirkul.lst:227 N_GEN 0231 КОМАНДА 07-000 0117 ЗП
// ПОЛЕ+1-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410034334000616
    emit_word(W_0086, f);
    // --- WORD 0087 @ 020127 ---
// GENERATED/FROM-LST cirkul.lst:228 N_GEN 0232 КОМАНДА 01 30 00124 20124 ПБ ВЫД
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0700012402200000
    emit_word(W_0087, f);
    // === SECTION: ПР7МД ===
    // --- WORD 0088 @ 020130 ---
// GENERATED/FROM-LST cirkul.lst:232 N_GEN 0235 КОМАНДА 01 010 0334 20334 ПР7МД
// СЧ РЯ1
// GENERATED/FROM-LST cirkul.lst:233 N_GEN 0236 КОМАНДА 00 006 0000  ВЧОБ  NБЛ
// GENERATED/N2 R: +ДИСП70/NБЛ=003357 +extra 60000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410033400063357
    emit_word(W_0088, f);
    // --- WORD 0089 @ 020131 ---
// GENERATED/FROM-LST cirkul.lst:234 N_GEN 0237 КОМАНДА 01 27 00070 20070 ПЕ МЛ
// GENERATED/FROM-LST cirkul.lst:235 N_GEN 0238 КОМАНДА 07 30 0000 ПБ ТНЕТ-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ТНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0670007037000434
    emit_word(W_0089, f);
    // === SECTION: ДПР7 ===
    // --- WORD 0090 @ 020132 ---
// GENERATED/FROM-LST cirkul.lst:236 N_GEN 0239 КОМАНДА 01 010 0334 20334 ДПР7
// СЧ РЯ1
// GENERATED/FROM-LST cirkul.lst:237 N_GEN 0240 КОМАНДА 00 015 0114  ИЛИ   Е39
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410033400150114
    emit_word(W_0090, f);
    // --- WORD 0091 @ 020133 ---
// GENERATED/FROM-LST cirkul.lst:238 N_GEN 0241 КОМАНДА 01 000 0335 20335 ЗП Р1
// GENERATED/FROM-LST cirkul.lst:239 N_GEN 0242 КОМАНДА 14 010 0000 СЧ
// ТЗНМЛ-24(М14)
// GENERATED/N2 R: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0400033560100573
    emit_word(W_0091, f);
    // --- WORD 0092 @ 020134 ---
// GENERATED/FROM-LST cirkul.lst:240 N_GEN 0243 КОМАНДА 00 011 0146  И     Е13
// GENERATED/FROM-LST cirkul.lst:241 N_GEN 0244 КОМАНДА 01 26 00100 20100 ПО ЗТТ
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011014606600100
    emit_word(W_0092, f);
    // --- WORD 0093 @ 020135 ---
// GENERATED/FROM-LST cirkul.lst:251 N_GEN 0254 КОМАНДА 01 015 0335 20335 ИЛИ Р1
// GENERATED/FROM-LST cirkul.lst:252 N_GEN 0255 КОМАНДА 01 30 00101 20101 ПБ З
// БЫЛО ЗТТ
// COMMENT-SOURCE cirkul.be:221 СЧ ТР4-П(М7)
// COMMENT-SOURCE cirkul.be:222 И Е24
// COMMENT-SOURCE cirkul.be:223 ПО НЕЕСМГ
// COMMENT-SOURCE cirkul.be:224 СЧ Р1
// COMMENT-SOURCE cirkul.be:225 ПБ ЗТТ
// COMMENT-SOURCE cirkul.be:227 СЧ БЕЗДУБ  ПРИЗНАКИ ТИПА МЛ
// COMMENT-SOURCE cirkul.be:228 ИЛИ УПНОВ
// COMMENT-SOURCE cirkul.be:229 И ТЗНМЛ-24(М14)
// PROVENANCE lst-code PROVED  OBJECT 0415033507000101
    emit_word(W_0093, f);
    // === SECTION: ПР17 ===
    // --- WORD 0094 @ 020136 ---
// GENERATED/FROM-LST cirkul.lst:253 N_GEN 0256 КОМАНДА 00 24 02003 ПР17 УИА
// 1027
// GENERATED/FROM-LST cirkul.lst:254 N_GEN 0257 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200300400002
    emit_word(W_0094, f);
    // --- WORD 0095 @ 020137 ---
// GENERATED/FROM-LST cirkul.lst:255 N_GEN 0258 КОМАНДА 07 010 0000 СЧ ТР4-П(М7)
// GENERATED/FROM-LST cirkul.lst:256 N_GEN 0259 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 L: +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410132600110172
    emit_word(W_0095, f);
    // === SECTION: Д00 ===
    // --- WORD 0096 @ 020140 ---
// GENERATED/FROM-LST cirkul.lst:257 N_GEN 0260 КОМАНДА 07 000 0000 Д00 ЗП
// R1-П(М7)
// GENERATED/FROM-LST cirkul.lst:258 N_GEN 0261 КОМАНДА 01 27 00142 20142 ПЕ Х
// GENERATED/N2 L: +ПРИКАЗ/R1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400004606700142
    emit_word(W_0096, f);
    // --- WORD 0097 @ 020141 ---
// GENERATED/FROM-LST cirkul.lst:260 N_GEN 0263 КОМАНДА 00 000 0000  ЗП    МСЗАК
// GENERATED/FROM-LST cirkul.lst:261 N_GEN 0264 КОМАНДА 07 30 0000 ПБ ТВЫП-П(М7)
// GENERATED/N2 L: +ДИСП70/МСЗАК=003003 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000300337000711
    emit_word(W_0097, f);
    // === SECTION: Х ===
    // --- WORD 0098 @ 020142 ---
// GENERATED/FROM-LST cirkul.lst:262 N_GEN 0265 КОМАНДА 00 012 0000 Х НТЖ П77
// GENERATED/FROM-LST cirkul.lst:263 N_GEN 0266 КОМАНДА 01 27 00144 20144 ПЕ НТ
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 20000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012017206700144
    emit_word(W_0098, f);
    // --- WORD 0099 @ 020143 ---
// GENERATED/FROM-LST cirkul.lst:264 N_GEN 0267 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST cirkul.lst:265 N_GEN 0268 КОМАНДА 01 30 00141 20141 ПБ Р
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010016307000141
    emit_word(W_0099, f);
    // === SECTION: НТ ===
    // --- WORD 0100 @ 020144 ---
// GENERATED/FROM-LST cirkul.lst:266 N_GEN 0269 КОМАНДА 07 010 0000 НТ СЧ
// R1-П(М7)
// GENERATED/FROM-LST cirkul.lst:267 N_GEN 0270 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/N2 L: +ПРИКАЗ/R1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410004600400004
    emit_word(W_0100, f);
    // --- WORD 0101 @ 020145 ---
// GENERATED/FROM-LST cirkul.lst:268 N_GEN 0271 КОМАНДА 00 006 0000  ВЧОБ  П60
// GENERATED/FROM-LST cirkul.lst:269 N_GEN 0272 КОМАНДА 07 27 0000 ПЕ ТВЫП-П(М7)
// GENERATED/N2 L: +ДИСП70/П60=000531 +extra 60000
// GENERATED/N2 R: +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0006053136700711
    emit_word(W_0101, f);
    // --- WORD 0102 @ 020146 ---
// GENERATED/FROM-LST cirkul.lst:270 N_GEN 0273 КОМАНДА 04 010 0102 СЧ Е48-1(М4)
// GENERATED/FROM-LST cirkul.lst:271 N_GEN 0274 КОМАНДА 00 015 0000  ИЛИ   МСЗАК
// GENERATED/N2 R: +ДИСП70/МСЗАК=003003 +extra 50000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2010010200153003
    emit_word(W_0102, f);
    // --- WORD 0103 @ 020147 ---
// GENERATED/FROM-LST cirkul.lst:272 N_GEN 0275 КОМАНДА 01 22 00141 20141 МОДА Р
// GENERATED/FROM-LST cirkul.lst:273 N_GEN 0276 КОМАНДА 02 34 00000  ПИО   (М2)
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0620014113400000
    emit_word(W_0103, f);
    // --- WORD 0104 @ 020150 ---
// GENERATED/FROM-LST cirkul.lst:276 N_GEN 0277 КОМАНДА 04 012 0102 НТЖ
// Е48-1(М4)
// GENERATED/FROM-LST cirkul.lst:277 N_GEN 0278 КОМАНДА 01 30 00141 20141 ПБ Р
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2012010207000141
    emit_word(W_0104, f);
    // === SECTION: G20151 ===
    // --- WORD 0105 @ 020151 ---
// GENERATED/FROM-LST cirkul.lst:283 N_GEN 0284 КОМАНДА 07 012 0000 G20151 НТЖ
// П21-П(М7) БЫЛО СЧ МГВЫБ
// GENERATED/FROM-LST cirkul.lst:284 N_GEN 0285 КОМАНДА 01 27 00252 20252 ПЕ
// СПЕЦ2 БЫЛО ВОЗВ НА Э73 ’77777’ ВЫБРОС ВИРТ.НОСИТЕЛЯ
// GENERATED/N2 L: +ПРИКАЗ/П21=010656 -ПРИКАЗ/ПРИКАЗ=010000 +extra 20000
// COMMENT-SOURCE cirkul.be:256 Д И Р Е К Т И В А N 10
// COMMENT-SOURCE cirkul.be:257 ----------------------
// PROVENANCE lst-reloc TESTED  OBJECT 3412065606700252
    emit_word(W_0105, f);
    // --- WORD 0106 @ 020152 ---
// GENERATED/FROM-LST cirkul.lst:288 N_GEN 0289 КОМАНДА 00 010 0141  СЧ    Е18
// GENERATED/FROM-LST cirkul.lst:289 N_GEN 0290 КОМАНДА 01 30 00217 20217 ПБ
// G20217
// COMMENT-SOURCE cirkul.be:263 МОДА ТВЫП-П(М7)
// COMMENT-SOURCE cirkul.be:264 УИА (М15)        ВЫХОД ДЛЯ ТР
// PROVENANCE lst-code PROVED  OBJECT 0010014107000217
    emit_word(W_0106, f);
    // --- WORD 0107 @ 020153 ---
// GENERATED/FROM-LST cirkul.lst:292 N_GEN 0293 КОМАНДА 07 010 0000 СЧ ТР4-П(М7)
// GENERATED/FROM-LST cirkul.lst:293 N_GEN 0294 КОМАНДА 00 011 0103  И     Е48
// GENERATED/N2 L: +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410132600110103
    emit_word(W_0107, f);
    // --- WORD 0108 @ 020154 ---
// GENERATED/FROM-LST cirkul.lst:294 N_GEN 0295 КОМАНДА 01 26 00212 20212 ПО
// СПЕЦФ БЫЛО НАМГТР ДИРЕК-ВА С ТР
// GENERATED/FROM-LST cirkul.lst:299 N_GEN 0300 КОМАНДА 01 22 00211 20211 МОДА
// ДЕШ+LДЕШ-1
// COMMENT-SOURCE cirkul.be:274 ДАЙ - ТР4=0;НЕТ - ТР4=1
// PROVENANCE lst-code PROVED  OBJECT 0660021206200211
    emit_word(W_0108, f);
    // --- WORD 0109 @ 020155 ---
// GENERATED/FROM-LST cirkul.lst:300 N_GEN 0301 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST cirkul.lst:301 N_GEN 0302 КОМАНДА 15 24 77754 УИА
// -LДЕШ+1(М15)
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640000066477754
    emit_word(W_0109, f);
    // === SECTION: ПОИСК ===
    // --- WORD 0110 @ 020156 ---
// GENERATED/FROM-LST cirkul.lst:303 N_GEN 0304 КОМАНДА 05 22 00000 ПОИСК МОДА
// (М5)
// GENERATED/FROM-LST cirkul.lst:304 N_GEN 0305 КОМАНДА 15 010 0000  СЧ    (М15)
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2620000064100000
    emit_word(W_0110, f);
    // --- WORD 0111 @ 020157 ---
// GENERATED/FROM-LST cirkul.lst:305 N_GEN 0306 КОМАНДА 07 012 0000 НТЖ
// ТР5-П(М7)
// GENERATED/FROM-LST cirkul.lst:306 N_GEN 0307 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 L: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 20000
// GENERATED/N2 R: +ДИСП70/Е24П1=002650 +extra 10000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3412132700112650
    emit_word(W_0111, f);
    // --- WORD 0112 @ 020160 ---
// GENERATED/FROM-LST cirkul.lst:307 N_GEN 0308 КОМАНДА 01 26 00162 20162 ПО
// СОВП
// GENERATED/FROM-LST cirkul.lst:308 N_GEN 0309 КОМАНДА 01 22 00156 20156 МОДА
// ПОИСК
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0660016206200156
    emit_word(W_0112, f);
    // --- WORD 0113 @ 020161 ---
// GENERATED/FROM-LST cirkul.lst:309 N_GEN 0310 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST cirkul.lst:310 N_GEN 0311 КОМАНДА 07 30 0000 ПБ ТНЕТ-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ТНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6770000037000434
    emit_word(W_0113, f);
    // === SECTION: СОВП ===
    // --- WORD 0114 @ 020162 ---
// GENERATED/FROM-LST cirkul.lst:311 N_GEN 0312 КОМАНДА 05 22 00000 СОВП МОДА
// (М5)
// GENERATED/FROM-LST cirkul.lst:312 N_GEN 0313 КОМАНДА 15 010 0000  СЧ    (М15)
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2620000064100000
    emit_word(W_0114, f);
    // --- WORD 0115 @ 020163 ---
// GENERATED/FROM-LST cirkul.lst:313 N_GEN 0314 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST cirkul.lst:314 N_GEN 0315 КОМАНДА 07 000 0000 ЗП ТР5-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036013034001327
    emit_word(W_0115, f);
    // --- WORD 0116 @ 020164 ---
// GENERATED/FROM-LST cirkul.lst:315 N_GEN 0316 КОМАНДА 01 30 00212 20212 ПБ
// СПЕЦФ
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0700021202200000
    emit_word(W_0116, f);
    // === SECTION: ДЕШ ===
    // --- WORD 0117 @ 020165 ---
// GENERATED/FROM-LST cirkul.lst:320 N_GEN 0320 КОМАНДА 00 00 00001 ДЕШ КОНК
// В’1’
// GENERATED/FROM-LST cirkul.lst:321 N_GEN 0321 КОМАНДА 02 00 00017 КОНК П’А0 ’
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000110000017
    emit_word(W_0117, f);
    // --- WORD 0118 @ 020166 ---
// GENERATED/FROM-LST cirkul.lst:323 N_GEN 0323 КОМАНДА 00 00 00002  КОНК  В’2’
// GENERATED/FROM-LST cirkul.lst:324 N_GEN 0324 КОМАНДА 02 36 24017 КОНК П’ПИ ’
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000213624017
    emit_word(W_0118, f);
    // --- WORD 0119 @ 020167 ---
// GENERATED/FROM-LST cirkul.lst:326 N_GEN 0326 КОМАНДА 00 00 00003  КОНК  В’3’
// GENERATED/FROM-LST cirkul.lst:327 N_GEN 0327 КОМАНДА 03 02 27445 КОНК П’СПЕ’
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000314227445
    emit_word(W_0119, f);
    // --- WORD 0120 @ 020170 ---
// GENERATED/FROM-LST cirkul.lst:329 N_GEN 0329 КОМАНДА 00 00 00004  КОНК  В’4’
// GENERATED/FROM-LST cirkul.lst:330 N_GEN 0330 КОМАНДА 02 00 00417 КОНК П’А1 ’
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000410000417
    emit_word(W_0120, f);
    // --- WORD 0121 @ 020171 ---
// GENERATED/FROM-LST cirkul.lst:332 N_GEN 0332 КОМАНДА 00 00 00005  КОНК  В’5’
// GENERATED/FROM-LST cirkul.lst:333 N_GEN 0333 КОМАНДА 02 10 24040 КОНК П’ДИА’
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000511024040
    emit_word(W_0121, f);
    // --- WORD 0122 @ 020172 ---
// GENERATED/FROM-LST cirkul.lst:335 N_GEN 0335 КОМАНДА 00 00 00012  КОНК  В’12’
// GENERATED/FROM-LST cirkul.lst:336 N_GEN 0336 КОМАНДА 02 12 30400 КОНК П’ЕС0’
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000001211230400
    emit_word(W_0122, f);
    // --- WORD 0123 @ 020173 ---
// GENERATED/FROM-LST cirkul.lst:338 N_GEN 0338 КОМАНДА 00 00 00010  КОНК  В’10’
// GENERATED/FROM-LST cirkul.lst:341 N_GEN 0339 КОМАНДА 02 36 25417 КОНК П’ПЛ ’
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000001013625417
    emit_word(W_0123, f);
    // --- WORD 0124 @ 020174 ---
// GENERATED/FROM-LST cirkul.lst:343 N_GEN 0341 КОМАНДА 00 00 00020  КОНК  В’20’
// GENERATED/FROM-LST cirkul.lst:344 N_GEN 0342 КОМАНДА 02 24 25452 КОНК П’КЛК’
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000002012425452
    emit_word(W_0124, f);
    // --- WORD 0125 @ 020175 ---
// GENERATED/FROM-LST cirkul.lst:346 N_GEN 0344 КОМАНДА 00 00 00040  КОНК  В’40’
// GENERATED/FROM-LST cirkul.lst:347 N_GEN 0345 КОМАНДА 02 06 27417 КОНК П’ГП ’
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000004010627417
    emit_word(W_0125, f);
    // --- WORD 0126 @ 020176 ---
// GENERATED/FROM-LST cirkul.lst:349 N_GEN 0347 КОМАНДА 00 00 00015  КОНК  В’15’
// GENERATED/FROM-LST cirkul.lst:350 N_GEN 0348 КОМАНДА 03 02 31056 КОНК П’СТО’
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000001514231056
    emit_word(W_0126, f);
    // --- WORD 0127 @ 020177 ---
// GENERATED/FROM-LST cirkul.lst:352 N_GEN 0350 КОМАНДА 00 00 00016  КОНК  В’16’
// GENERATED/FROM-LST cirkul.lst:353 N_GEN 0351 КОМАНДА 03 10 27060 КОНК П’ФОР’
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000001615027060
    emit_word(W_0127, f);
    // --- WORD 0128 @ 020200 ---
// GENERATED/FROM-LST cirkul.lst:355 N_GEN 0353 КОМАНДА 00 00 00017  КОНК  В’17’
// GENERATED/FROM-LST cirkul.lst:356 N_GEN 0354 КОМАНДА 02 00 30065 КОНК П’АРХ’
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000001710030065
    emit_word(W_0128, f);
    // --- WORD 0129 @ 020201 ---
// GENERATED/FROM-LST cirkul.lst:358 N_GEN 0356 КОМАНДА 00 00 00037  КОНК  В’37’
// GENERATED/FROM-LST cirkul.lst:359 N_GEN 0357 КОМАНДА 02 24 27450 КОНК П’КПИ’
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000003712427450
    emit_word(W_0129, f);
    // --- WORD 0130 @ 020202 ---
// GENERATED/FROM-LST cirkul.lst:361 N_GEN 0359 КОМАНДА 00 00 00200 КОНК
// М5В’4’В’0’
// GENERATED/FROM-LST cirkul.lst:362 N_GEN 0360 КОМАНДА 02 04 00017 КОНК П’В0 ’
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000020010400017
    emit_word(W_0130, f);
    // --- WORD 0131 @ 020203 ---
// GENERATED/FROM-LST cirkul.lst:364 N_GEN 0362 КОМАНДА 00 00 00400 КОНК
// М5В’10’В’0’
// GENERATED/FROM-LST cirkul.lst:365 N_GEN 0363 КОМАНДА 02 04 00417 КОНК П’В1 ’
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000040010400417
    emit_word(W_0131, f);
    // --- WORD 0132 @ 020204 ---
// GENERATED/FROM-LST cirkul.lst:367 N_GEN 0365 КОМАНДА 00 00 00002  КОНК  В’2’
// GENERATED/FROM-LST cirkul.lst:368 N_GEN 0366 КОМАНДА 02 36 24001 КОНК П’ПИ1’
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000213624001
    emit_word(W_0132, f);
    // --- WORD 0133 @ 020205 ---
// GENERATED/FROM-LST cirkul.lst:370 N_GEN 0368 КОМАНДА 00 00 10002 КОНК
// М11В’2’В’2’
// GENERATED/FROM-LST cirkul.lst:371 N_GEN 0369 КОМАНДА 02 36 24000 КОНК П’ПИ0’
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0001000213624000
    emit_word(W_0133, f);
    // --- WORD 0134 @ 020206 ---
// GENERATED/FROM-LST cirkul.lst:373 N_GEN 0371 КОМАНДА 00 00 00010  КОНК  В’10’
// GENERATED/FROM-LST cirkul.lst:374 N_GEN 0372 КОМАНДА 02 36 25401 КОНК П’ПЛ1’
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000001013625401
    emit_word(W_0134, f);
    // --- WORD 0135 @ 020207 ---
// GENERATED/FROM-LST cirkul.lst:376 N_GEN 0374 КОМАНДА 00 00 04010 КОНК
// М11В’1’В’10’
// GENERATED/FROM-LST cirkul.lst:377 N_GEN 0375 КОМАНДА 02 36 25400 КОНК П’ПЛ0’
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000401013625400
    emit_word(W_0135, f);
    // --- WORD 0136 @ 020210 ---
// GENERATED/FROM-LST cirkul.lst:379 N_GEN 0377 КОМАНДА 00 00 40000 КОНК М14В’1’
// GENERATED/FROM-LST cirkul.lst:380 N_GEN 0378 КОМАНДА 03 02 31052 КОНК П’СТК’
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0004000014231052
    emit_word(W_0136, f);
    // --- WORD 0137 @ 020211 ---
// GENERATED/FROM-LST cirkul.lst:382 N_GEN 0380 КОМАНДА 00 01 00000 КОНК М15В’1’
// GENERATED/FROM-LST cirkul.lst:383 N_GEN 0381 КОМАНДА 02 34 31053 КОНК П’ОТЛ’
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000013431053
    emit_word(W_0137, f);
    // === SECTION: СПЕЦФ ===
    // --- WORD 0138 @ 020212 ---
// GENERATED/FROM-LST cirkul.lst:390 N_GEN 0388 КОМАНДА 07 010 0000 СПЕЦФ СЧ
// ТР5-П(М7)
// GENERATED/FROM-LST cirkul.lst:391 N_GEN 0389 КОМАНДА 00 012 0000  НТЖ   П12
// GENERATED/N2 L: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/П12=000547 +extra 20000
// COMMENT-SOURCE cirkul.be:362 ----- ЧТО ДЕЛАТЬ
// PROVENANCE lst-reloc TESTED  OBJECT 3410132700120547
    emit_word(W_0138, f);
    // --- WORD 0139 @ 020213 ---
// GENERATED/FROM-LST cirkul.lst:392 N_GEN 0390 КОМАНДА 01 26 00220 20220 ПО
// G20220
// GENERATED/FROM-LST cirkul.lst:393 N_GEN 0391 КОМАНДА 07 010 0000 СЧ ТР5-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0660022034101327
    emit_word(W_0139, f);
    // --- WORD 0140 @ 020214 ---
// GENERATED/FROM-LST cirkul.lst:394 N_GEN 0392 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/FROM-LST cirkul.lst:395 N_GEN 0393 КОМАНДА 01 26 00223 20223 ПО
// G20223
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012043606600223
    emit_word(W_0140, f);
    // --- WORD 0141 @ 020215 ---
// GENERATED/FROM-LST cirkul.lst:396 N_GEN 0394 КОМАНДА 00 012 0156  НТЖ   Е5
// GENERATED/FROM-LST cirkul.lst:397 N_GEN 0395 КОМАНДА 01 27 00151 20151 ПЕ
// G20151
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012015606700151
    emit_word(W_0141, f);
    // --- WORD 0142 @ 020216 ---
// GENERATED/FROM-LST cirkul.lst:398 N_GEN 0396 КОМАНДА 00 010 0140  СЧ    Е19
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010014002200000
    emit_word(W_0142, f);
    // === SECTION: G20217 ===
    // --- WORD 0143 @ 020217 ---
// GENERATED/FROM-LST cirkul.lst:400 N_GEN 0397 КОМАНДА 01 000 0334 20334 G20217
// ЗП БУФТРВ
// GENERATED/FROM-LST cirkul.lst:401 N_GEN 0398 КОМАНДА 01 30 00224 20224 ПБ
// ЗППРЕД
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400033407000224
    emit_word(W_0143, f);
    // === SECTION: G20220 ===
    // --- WORD 0144 @ 020220 ---
// GENERATED/FROM-LST cirkul.lst:402 N_GEN 0399 КОМАНДА 07 010 0000 G20220 СЧ
// ТР4-П(М7)
// GENERATED/FROM-LST cirkul.lst:403 N_GEN 0400 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/N2 L: +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410132600120162
    emit_word(W_0144, f);
    // === SECTION: G20221 ===
    // --- WORD 0145 @ 020221 ---
// GENERATED/FROM-LST cirkul.lst:406 N_GEN 0401 КОМАНДА 07 000 0000 G20221 ЗП
// ТР4-П(М7)
// GENERATED/FROM-LST cirkul.lst:407 N_GEN 0402 КОМАНДА 00 010 0132  СЧ    Е25
// GENERATED/N2 L: +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400132600100132
    emit_word(W_0145, f);
    // --- WORD 0146 @ 020222 ---
// GENERATED/FROM-LST cirkul.lst:408 N_GEN 0403 КОМАНДА 01 30 00217 20217 ПБ
// G20217
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0700021702200000
    emit_word(W_0146, f);
    // === SECTION: G20223 ===
    // --- WORD 0147 @ 020223 ---
// GENERATED/FROM-LST cirkul.lst:410 N_GEN 0404 КОМАНДА 00 010 0137 G20223 СЧ
// Е20
// GENERATED/FROM-LST cirkul.lst:411 N_GEN 0405 КОМАНДА 01 000 0334 20334 ЗП
// БУФТРВ
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010013704000334
    emit_word(W_0147, f);
    // === SECTION: ЗППРЕД ===
    // --- WORD 0148 @ 020224 ---
// GENERATED/FROM-LST cirkul.lst:415 N_GEN 0409 КОМАНДА 00 22 0000 ЗППРЕД МОДА
// ПРЕДЕЛ
// GENERATED/FROM-LST cirkul.lst:416 N_GEN 0410 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/N2 L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220204052400000
    emit_word(W_0148, f);
    // --- WORD 0149 @ 020225 ---
// GENERATED/FROM-LST cirkul.lst:418 N_GEN 0412 КОМАНДА 00 24 02003 ЗАПИСЬ УИА
// 1027
// GENERATED/FROM-LST cirkul.lst:420 N_GEN 0414 КОМАНДА 12 015 0000  ИЛИ   (М12)
// COMMENT-SOURCE cirkul.be:411 ***** ЗАПИСЬ В ЯЧЕЙКУ ПО М12
// COMMENT-SOURCE cirkul.be:413 СЧ РЯ1
// PROVENANCE lst-code PROVED  OBJECT 0240200350150000
    emit_word(W_0149, f);
    // --- WORD 0150 @ 020226 ---
// GENERATED/FROM-LST cirkul.lst:421 N_GEN 0415 КОМАНДА 12 000 0000  ЗП    (М12)
// GENERATED/FROM-LST cirkul.lst:422 N_GEN 0416 КОМАНДА 07 010 0000 СЧ ТР4-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5000000034101326
    emit_word(W_0150, f);
    // --- WORD 0151 @ 020227 ---
// GENERATED/FROM-LST cirkul.lst:423 N_GEN 0417 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST cirkul.lst:424 N_GEN 0418 КОМАНДА 07 27 0000 ПЕ ТВЫП-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016236700711
    emit_word(W_0151, f);
    // --- WORD 0152 @ 020230 ---
// GENERATED/FROM-LST cirkul.lst:426 N_GEN 0420 КОМАНДА 01 010 0334 20334 СЧ РЯ1
// GENERATED/FROM-LST cirkul.lst:427 N_GEN 0421 КОМАНДА 12 012 0000  НТЖ   (М12)
// COMMENT-SOURCE cirkul.be:419 ГАШЕНИЕ
// PROVENANCE lst-code PROVED  OBJECT 0410033450120000
    emit_word(W_0152, f);
    // --- WORD 0153 @ 020231 ---
// GENERATED/FROM-LST cirkul.lst:428 N_GEN 0422 КОМАНДА 12 000 0000  ЗП    (М12)
// GENERATED/FROM-LST cirkul.lst:429 N_GEN 0423 КОМАНДА 07 30 0000 ПБ ТВЫП-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5000000037000711
    emit_word(W_0153, f);
    // === SECTION: SW ===
    // --- WORD 0154 @ 020232 ---
// GENERATED/FROM-LST cirkul.lst:430 N_GEN 0424 КОМАНДА 00 010 0000 SW СЧ ЖИЗОС
// GENERATED/FROM-LST cirkul.lst:431 N_GEN 0425 КОМАНДА 00 013 0000  СЛЦ   Т
// GENERATED/N2 L: +ДИСП70/ЖИЗОС=000533 +extra 00000
// GENERATED/N2 R: +ДИСП70/Т=002341 +extra 30000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010053300132341
    emit_word(W_0154, f);
    // --- WORD 0155 @ 020233 ---
// GENERATED/FROM-LST cirkul.lst:432 N_GEN 0426 КОМАНДА 07 000 0000 ЗП
// ВРСПЕЦ-П(М7)
// GENERATED/FROM-LST cirkul.lst:433 N_GEN 0427 КОМАНДА 01 22 00331 20331 МОДА
// ЗПNЛШК
// GENERATED/N2 L: +ПРИКАЗ/ВРСПЕЦ=010662 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400066206200331
    emit_word(W_0155, f);
    // --- WORD 0156 @ 020234 ---
// GENERATED/FROM-LST cirkul.lst:434 N_GEN 0428 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST cirkul.lst:435 N_GEN 0429 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000077100000
    emit_word(W_0156, f);
    // --- WORD 0157 @ 020235 ---
// GENERATED/FROM-LST cirkul.lst:436 N_GEN 0430 КОМАНДА 17 25 00002 СЛИА 2(М17)
// GENERATED/FROM-LST cirkul.lst:437 N_GEN 0431 КОМАНДА 07 000 0000 ЗП
// ЛNТЕР1-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ЛNТЕР1=010660 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7650000234000660
    emit_word(W_0157, f);
    // --- WORD 0158 @ 020236 ---
// GENERATED/FROM-LST cirkul.lst:438 N_GEN 0432 КОМАНДА 01 30 00326 20326 ПБ
// G20326
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0700032602200000
    emit_word(W_0158, f);
    // === SECTION: G20237 ===
    // --- WORD 0159 @ 020237 ---
// GENERATED/FROM-LST cirkul.lst:440 N_GEN 0433 КОМАНДА 00 010 0142 G20237 СЧ
// Е17
// GENERATED/FROM-LST cirkul.lst:441 N_GEN 0434 КОМАНДА 01 30 00217 20217 ПБ
// G20217
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010014207000217
    emit_word(W_0159, f);
    // === SECTION: G20240 ===
    // --- WORD 0160 @ 020240 ---
// GENERATED/FROM-LST cirkul.lst:442 N_GEN 0435 КОМАНДА 00 010 0000 G20240 СЧ
// ЖИЗОС
// GENERATED/FROM-LST cirkul.lst:443 N_GEN 0436 КОМАНДА 00 013 0000  СЛЦ   Т
// GENERATED/N2 L: +ДИСП70/ЖИЗОС=000533 +extra 00000
// GENERATED/N2 R: +ДИСП70/Т=002341 +extra 30000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010053300132341
    emit_word(W_0160, f);
    // --- WORD 0161 @ 020241 ---
// GENERATED/FROM-LST cirkul.lst:444 N_GEN 0437 КОМАНДА 07 000 0000 ЗП
// ВРСТОП-П(М7)
// GENERATED/FROM-LST cirkul.lst:445 N_GEN 0438 КОМАНДА 01 22 00331 20331 МОДА
// ЗПNЛШК
// GENERATED/N2 L: +ПРИКАЗ/ВРСТОП=010661 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400066106200331
    emit_word(W_0161, f);
    // --- WORD 0162 @ 020242 ---
// GENERATED/FROM-LST cirkul.lst:446 N_GEN 0439 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST cirkul.lst:447 N_GEN 0440 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000077100000
    emit_word(W_0162, f);
    // --- WORD 0163 @ 020243 ---
// GENERATED/FROM-LST cirkul.lst:448 N_GEN 0441 КОМАНДА 07 000 0000 ЗП
// ЛNТЕР-П(М7)
// GENERATED/FROM-LST cirkul.lst:449 N_GEN 0442 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/N2 L: +ПРИКАЗ/ЛNТЕР=010657 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400065702402003
    emit_word(W_0163, f);
    // --- WORD 0164 @ 020244 ---
// GENERATED/FROM-LST cirkul.lst:450 N_GEN 0443 КОМАНДА 00 010 0136  СЧ    Е21
// GENERATED/FROM-LST cirkul.lst:451 N_GEN 0444 КОМАНДА 07 000 0000 ЗП R1-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/R1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013634000046
    emit_word(W_0164, f);
    // --- WORD 0165 @ 020245 ---
// GENERATED/FROM-LST cirkul.lst:452 N_GEN 0445 КОМАНДА 07 010 0000 СЧ ТР4-П(М7)
// GENERATED/FROM-LST cirkul.lst:453 N_GEN 0446 КОМАНДА 00 011 0162  И     Е1
// GENERATED/N2 L: +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410132600110162
    emit_word(W_0165, f);
    // === SECTION: СПЕЦ1 ===
    // --- WORD 0166 @ 020246 ---
// GENERATED/FROM-LST cirkul.lst:454 N_GEN 0447 КОМАНДА 01 26 00302 20302 СПЕЦ1
// ПО G20302
// GENERATED/FROM-LST cirkul.lst:455 N_GEN 0448 КОМАНДА 01 30 00307 20307 ПБ
// G20307
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0660030207000307
    emit_word(W_0166, f);
    // === SECTION: G20247 ===
    // --- WORD 0167 @ 020247 ---
// GENERATED/FROM-LST cirkul.lst:456 N_GEN 0449 КОМАНДА 00 010 0000 G20247 СЧ
// Е44Е43
// GENERATED/FROM-LST cirkul.lst:457 N_GEN 0450 КОМАНДА 01 000 0334 20334 ЗП
// БУФТРВ
// GENERATED/N2 L: +ДИСП70/Е44Е43=000471 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010047104000334
    emit_word(W_0167, f);
    // --- WORD 0168 @ 020250 ---
// GENERATED/FROM-LST cirkul.lst:459 N_GEN 0452 КОМАНДА 00 22 0000 МОДА ЗАНЯТА
// GENERATED/FROM-LST cirkul.lst:460 N_GEN 0453 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/N2 L: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220044252400000
    emit_word(W_0168, f);
    // --- WORD 0169 @ 020251 ---
// GENERATED/FROM-LST cirkul.lst:461 N_GEN 0454 КОМАНДА 01 30 00225 20225 ПБ
// ЗАПИСЬ
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0700022502200000
    emit_word(W_0169, f);
    // === SECTION: СПЕЦ2 ===
    // --- WORD 0170 @ 020252 ---
// GENERATED/FROM-LST cirkul.lst:463 N_GEN 0455 КОМАНДА 01 22 00325 20325 СПЕЦ2
// МОДА G20325
// GENERATED/FROM-LST cirkul.lst:464 N_GEN 0456 КОМАНДА 15 24 00000 УИА 0(М15)
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0620032566400000
    emit_word(W_0170, f);
    // --- WORD 0171 @ 020253 ---
// GENERATED/FROM-LST cirkul.lst:465 N_GEN 0457 КОМАНДА 07 010 0000 СЧ ТР5-П(М7)
// GENERATED/FROM-LST cirkul.lst:466 N_GEN 0458 КОМАНДА 00 012 0000  НТЖ   П5
// GENERATED/N2 L: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/П5=000375 +extra 20000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410132700120375
    emit_word(W_0171, f);
    // --- WORD 0172 @ 020254 ---
// GENERATED/FROM-LST cirkul.lst:467 N_GEN 0459 КОМАНДА 01 26 00247 20247 ПО
// G20247
// GENERATED/FROM-LST cirkul.lst:468 N_GEN 0460 КОМАНДА 00 012 0157  НТЖ   Е4
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0660024700120157
    emit_word(W_0172, f);
    // === SECTION: ЗПНУСВ ===
    // --- WORD 0173 @ 020255 ---
// GENERATED/FROM-LST cirkul.lst:471 N_GEN 0461 КОМАНДА 01 26 00240 20240 ЗПНУСВ
// ПО G20240
// GENERATED/FROM-LST cirkul.lst:472 N_GEN 0462 КОМАНДА 00 012 0000  НТЖ   П16
// GENERATED/N2 R: +КАЧКА/П16=072027 +extra 20000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0660024001122027
    emit_word(W_0173, f);
    // === SECTION: ЗНУСВУ ===
    // --- WORD 0174 @ 020256 ---
// GENERATED/FROM-LST cirkul.lst:473 N_GEN 0463 КОМАНДА 01 26 00232 20232 ЗНУСВУ
// ПО SW
// GENERATED/FROM-LST cirkul.lst:474 N_GEN 0464 КОМАНДА 01 010 0345 20345 СЧ
// Е24П22
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0660023204100345
    emit_word(W_0174, f);
    // --- WORD 0175 @ 020257 ---
// GENERATED/FROM-LST cirkul.lst:475 N_GEN 0465 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST cirkul.lst:476 N_GEN 0466 КОМАНДА 07 011 0000 И ТР5-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 10000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200334111327
    emit_word(W_0175, f);
    // --- WORD 0176 @ 020260 ---
// GENERATED/FROM-LST cirkul.lst:477 N_GEN 0467 КОМАНДА 01 27 00311 20311 ПЕ СМЕ
// GENERATED/FROM-LST cirkul.lst:478 N_GEN 0468 КОМАНДА 07 010 0000 СЧ ТР5-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0670031134101327
    emit_word(W_0176, f);
    // --- WORD 0177 @ 020261 ---
// GENERATED/FROM-LST cirkul.lst:479 N_GEN 0469 КОМАНДА 01 011 0346 20346 И
// Е20П1
// GENERATED/FROM-LST cirkul.lst:480 N_GEN 0470 КОМАНДА 01 26 00325 20325 ПО
// G20325
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0411034606600325
    emit_word(W_0177, f);
    // --- WORD 0178 @ 020262 ---
// GENERATED/FROM-LST cirkul.lst:481 N_GEN 0471 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST cirkul.lst:482 N_GEN 0472 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0023000000400004
    emit_word(W_0178, f);
    // --- WORD 0179 @ 020263 ---
// GENERATED/FROM-LST cirkul.lst:483 N_GEN 0473 КОМАНДА 07 010 0000 СЧ ТР5-П(М7)
// GENERATED/FROM-LST cirkul.lst:484 N_GEN 0474 КОМАНДА 00 012 0143  НТЖ   Е16
// GENERATED/N2 L: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410132700120143
    emit_word(W_0179, f);
    // --- WORD 0180 @ 020264 ---
// GENERATED/FROM-LST cirkul.lst:485 N_GEN 0475 КОМАНДА 01 26 00274 20274 ПО
// G20274
// GENERATED/FROM-LST cirkul.lst:486 N_GEN 0476 КОМАНДА 07 010 0000 СЧ ТР5-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0660027434101327
    emit_word(W_0180, f);
    // --- WORD 0181 @ 020265 ---
// GENERATED/FROM-LST cirkul.lst:487 N_GEN 0477 КОМАНДА 00 012 0144  НТЖ   Е15
// GENERATED/FROM-LST cirkul.lst:488 N_GEN 0478 КОМАНДА 01 26 00314 20314 ПО
// G20314
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012014406600314
    emit_word(W_0181, f);
    // --- WORD 0182 @ 020266 ---
// GENERATED/FROM-LST cirkul.lst:489 N_GEN 0479 КОМАНДА 07 010 0000 СЧ ТР5-П(М7)
// GENERATED/FROM-LST cirkul.lst:490 N_GEN 0480 КОМАНДА 00 012 0146  НТЖ   Е13
// GENERATED/N2 L: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410132700120146
    emit_word(W_0182, f);
    // --- WORD 0183 @ 020267 ---
// GENERATED/FROM-LST cirkul.lst:491 N_GEN 0481 КОМАНДА 00 012 0161  НТЖ   Е2
// GENERATED/FROM-LST cirkul.lst:492 N_GEN 0482 КОМАНДА 01 26 00276 20276 ПО
// G20276
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012016106600276
    emit_word(W_0183, f);
    // --- WORD 0184 @ 020270 ---
// GENERATED/FROM-LST cirkul.lst:493 N_GEN 0483 КОМАНДА 07 010 0000 СЧ ТР5-П(М7)
// GENERATED/FROM-LST cirkul.lst:494 N_GEN 0484 КОМАНДА 00 012 0147  НТЖ   Е12
// GENERATED/N2 L: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410132700120147
    emit_word(W_0184, f);
    // --- WORD 0185 @ 020271 ---
// GENERATED/FROM-LST cirkul.lst:495 N_GEN 0485 КОМАНДА 00 012 0157  НТЖ   Е4
// GENERATED/FROM-LST cirkul.lst:496 N_GEN 0486 КОМАНДА 01 26 00276 20276 ПО
// G20276
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012015706600276
    emit_word(W_0185, f);
    // === SECTION: G20272 ===
    // --- WORD 0186 @ 020272 ---
// GENERATED/FROM-LST cirkul.lst:497 N_GEN 0487 КОМАНДА 04 010 0102 G20272 СЧ
// Е48-1(М4)
// GENERATED/FROM-LST cirkul.lst:498 N_GEN 0488 КОМАНДА 01 015 0350 20350 ИЛИ
// ЗАПР
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010010204150350
    emit_word(W_0186, f);
    // --- WORD 0187 @ 020273 ---
// GENERATED/FROM-LST cirkul.lst:499 N_GEN 0489 КОМАНДА 01 012 0350 20350 НТЖ
// ЗАПР
// GENERATED/FROM-LST cirkul.lst:500 N_GEN 0490 КОМАНДА 01 30 00277 20277 ПБ
// G20277
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0412035007000277
    emit_word(W_0187, f);
    // === SECTION: G20274 ===
    // --- WORD 0188 @ 020274 ---
// GENERATED/FROM-LST cirkul.lst:501 N_GEN 0491 КОМАНДА 01 22 00331 20331 G20274
// МОДА ЗПNЛШК
// GENERATED/FROM-LST cirkul.lst:502 N_GEN 0492 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0620033177100000
    emit_word(W_0188, f);
    // --- WORD 0189 @ 020275 ---
// GENERATED/FROM-LST cirkul.lst:503 N_GEN 0493 КОМАНДА 01 30 00314 20314 ПБ
// G20314
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0700031402200000
    emit_word(W_0189, f);
    // === SECTION: G20276 ===
    // --- WORD 0190 @ 020276 ---
// GENERATED/FROM-LST cirkul.lst:505 N_GEN 0494 КОМАНДА 07 010 0000 G20276 СЧ
// ТР5-П(М7)
// GENERATED/FROM-LST cirkul.lst:506 N_GEN 0495 КОМАНДА 01 011 0346 20346 И
// Е20П1
// GENERATED/N2 L: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410132704110346
    emit_word(W_0190, f);
    // === SECTION: G20277 ===
    // --- WORD 0191 @ 020277 ---
// GENERATED/FROM-LST cirkul.lst:507 N_GEN 0496 КОМАНДА 01 22 00325 20325 G20277
// МОДА G20325
// GENERATED/FROM-LST cirkul.lst:508 N_GEN 0497 КОМАНДА 15 24 00000 УИА 0(М15)
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0620032566400000
    emit_word(W_0191, f);
    // --- WORD 0192 @ 020300 ---
// GENERATED/FROM-LST cirkul.lst:509 N_GEN 0498 КОМАНДА 07 000 0000 ЗП R1-П(М7)
// GENERATED/FROM-LST cirkul.lst:510 N_GEN 0499 КОМАНДА 07 010 0000 СЧ ТР4-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/R1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400004634101326
    emit_word(W_0192, f);
    // --- WORD 0193 @ 020301 ---
// GENERATED/FROM-LST cirkul.lst:511 N_GEN 0500 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST cirkul.lst:512 N_GEN 0501 КОМАНДА 01 26 00303 20303 ПО
// ГАШМГР БЫЛО ТВЫП-П(М7)
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011016206600303
    emit_word(W_0193, f);
    // === SECTION: G20302 ===
    // --- WORD 0194 @ 020302 ---
// GENERATED/FROM-LST cirkul.lst:514 N_GEN 0503 КОМАНДА 00 010 0000 G20302 СЧ
// МГРП
// GENERATED/FROM-LST cirkul.lst:515 N_GEN 0504 КОМАНДА 01 30 00313 20313 ПБ
// УСТМГР
// GENERATED/N2 L: +ДИСП70/МГРП=001455 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010145507000313
    emit_word(W_0194, f);
    // === SECTION: ГАШМГР ===
    // --- WORD 0195 @ 020303 ---
// GENERATED/FROM-LST cirkul.lst:516 N_GEN 0505 КОМАНДА 00 010 0000 ГАШМГР СЧ
// П37 СВС: П77 И ДАЛЕЕ
// GENERATED/FROM-LST cirkul.lst:517 N_GEN 0506 КОМАНДА 00 012 0000  НТЖ   РЯПСЗ
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 00000
// GENERATED/N2 R: +ДИСП70/РЯПСЗ=000440 +extra 20000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010051500120440
    emit_word(W_0195, f);
    // --- WORD 0196 @ 020304 ---
// GENERATED/FROM-LST cirkul.lst:518 N_GEN 0507 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST cirkul.lst:519 N_GEN 0508 КОМАНДА 00 015 0000 ИЛИ ШКПЛАН
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/N2 R: +ДИСП70/ШКПЛАН=000611 +extra 50000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051500150611
    emit_word(W_0196, f);
    // --- WORD 0197 @ 020305 ---
// GENERATED/FROM-LST cirkul.lst:520 N_GEN 0509 КОМАНДА 00 000 0000 ЗП ШКПЛАН
// GENERATED/FROM-LST cirkul.lst:521 N_GEN 0510 КОМАНДА 00 010 0000  СЧ    П37
// GENERATED/N2 L: +ДИСП70/ШКПЛАН=000611 +extra 00000
// GENERATED/N2 R: +ДИСП70/П37=000515 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000061100100515
    emit_word(W_0197, f);
    // --- WORD 0198 @ 020306 ---
// GENERATED/FROM-LST cirkul.lst:522 N_GEN 0511 КОМАНДА 00 015 0000  ИЛИ   РЯПСЗ
// GENERATED/FROM-LST cirkul.lst:523 N_GEN 0512 КОМАНДА 00 000 0000  ЗП    РЯПСЗ
// GENERATED/N2 L: +ДИСП70/РЯПСЗ=000440 +extra 50000
// GENERATED/N2 R: +ДИСП70/РЯПСЗ=000440 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015044000000440
    emit_word(W_0198, f);
    // === SECTION: G20307 ===
    // --- WORD 0199 @ 020307 ---
// GENERATED/FROM-LST cirkul.lst:524 N_GEN 0513 КОМАНДА 07 010 0000 G20307 СЧ
// R1-П(М7) БЫЛО РЯ1
// GENERATED/FROM-LST cirkul.lst:525 N_GEN 0514 КОМАНДА 01 22 00316 20316 МОДА
// G20316
// GENERATED/N2 L: +ПРИКАЗ/R1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410004606200316
    emit_word(W_0199, f);
    // --- WORD 0200 @ 020310 ---
// GENERATED/FROM-LST cirkul.lst:526 N_GEN 0515 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST cirkul.lst:527 N_GEN 0516 КОМАНДА 00 30  0000  ПБ    ТВ67А
// GENERATED/N2 R: +ДИСП70/ТВ67А=004417 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640000003004417
    emit_word(W_0200, f);
    // === SECTION: СМЕ ===
    // --- WORD 0201 @ 020311 ---
// GENERATED/FROM-LST cirkul.lst:529 N_GEN 0518 КОМАНДА 07 000 0000 СМЕ ЗП
// R1-П(М7)
// GENERATED/FROM-LST cirkul.lst:530 N_GEN 0519 КОМАНДА 01 010 0345 20345 СЧ
// Е24П22
// GENERATED/N2 L: +ПРИКАЗ/R1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400004604100345
    emit_word(W_0201, f);
    // --- WORD 0202 @ 020312 ---
// GENERATED/FROM-LST cirkul.lst:531 N_GEN 0520 КОМАНДА 00 015 0000  ИЛИ   МГРП
// GENERATED/FROM-LST cirkul.lst:532 N_GEN 0521 КОМАНДА 01 012 0345 20345 НТЖ
// Е24П22
// GENERATED/N2 L: +ДИСП70/МГРП=001455 +extra 50000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015145504120345
    emit_word(W_0202, f);
    // === SECTION: УСТМГР ===
    // --- WORD 0203 @ 020313 ---
// GENERATED/FROM-LST cirkul.lst:533 N_GEN 0522 КОМАНДА 07 015 0000 УСТМГР ИЛИ
// R1-П(М7)
// GENERATED/FROM-LST cirkul.lst:536 N_GEN 0523 КОМАНДА 00 30  0000  ПБ    ТВ67Б
// GENERATED/N2 L: +ПРИКАЗ/R1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 50000
// GENERATED/N2 R: +ДИСП70/ТВ67Б=004411 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415004603004411
    emit_word(W_0203, f);
    // === SECTION: G20314 ===
    // --- WORD 0204 @ 020314 ---
// GENERATED/FROM-LST cirkul.lst:538 N_GEN 0525 КОМАНДА 01 22 00326 20326 G20314
// МОДА G20326
// GENERATED/FROM-LST cirkul.lst:539 N_GEN 0526 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0620032677100000
    emit_word(W_0204, f);
    // --- WORD 0205 @ 020315 ---
// GENERATED/FROM-LST cirkul.lst:540 N_GEN 0527 КОМАНДА 01 30 00272 20272 ПБ
// G20272
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0700027202200000
    emit_word(W_0205, f);
    // === SECTION: G20316 ===
    // --- WORD 0206 @ 020316 ---
// GENERATED/FROM-LST cirkul.lst:542 N_GEN 0528 КОМАНДА 07 010 0000 G20316 СЧ
// ТР5-П(М7)
// GENERATED/FROM-LST cirkul.lst:543 N_GEN 0529 КОМАНДА 00 012 0161  НТЖ   Е2
// GENERATED/N2 L: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410132700120161
    emit_word(W_0206, f);
    // --- WORD 0207 @ 020317 ---
// GENERATED/FROM-LST cirkul.lst:544 N_GEN 0530 КОМАНДА 01 26 00322 20322 ПО
// G20322
// GENERATED/FROM-LST cirkul.lst:545 N_GEN 0531 КОМАНДА 07 010 0000 СЧ ТР5-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0660032234101327
    emit_word(W_0207, f);
    // --- WORD 0208 @ 020320 ---
// GENERATED/FROM-LST cirkul.lst:546 N_GEN 0532 КОМАНДА 00 012 0157  НТЖ   Е4
// GENERATED/FROM-LST cirkul.lst:547 N_GEN 0533 КОМАНДА 01 27 00325 20325 ПЕ
// G20325
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012015706700325
    emit_word(W_0208, f);
    // === SECTION: ЭТОСПЕ ===
    // --- WORD 0209 @ 020321 ---
// GENERATED/FROM-LST cirkul.lst:548 N_GEN 0534 КОМАНДА 00 010 0147 ЭТОСПЕ СЧ
// Е12
// GENERATED/FROM-LST cirkul.lst:549 N_GEN 0535 КОМАНДА 01 30 00323 20323 ПБ
// G20323
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010014707000323
    emit_word(W_0209, f);
    // === SECTION: G20322 ===
    // --- WORD 0210 @ 020322 ---
// GENERATED/FROM-LST cirkul.lst:550 N_GEN 0536 КОМАНДА 00 010 0146 G20322 СЧ
// Е13
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010014602200000
    emit_word(W_0210, f);
    // === SECTION: G20323 ===
    // --- WORD 0211 @ 020323 ---
// GENERATED/FROM-LST cirkul.lst:552 N_GEN 0537 КОМАНДА 01 22 00325 20325 G20323
// МОДА G20325
// GENERATED/FROM-LST cirkul.lst:553 N_GEN 0538 КОМАНДА 15 24 00000 УИА 0(М15)
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0620032566400000
    emit_word(W_0211, f);
    // === SECTION: ЭТОСТО ===
    // --- WORD 0212 @ 020324 ---
// GENERATED/FROM-LST cirkul.lst:554 N_GEN 0539 КОМАНДА 07 000 0000 ЭТОСТО ЗП
// R1-П(М7)
// GENERATED/FROM-LST cirkul.lst:555 N_GEN 0540 КОМАНДА 01 30 00302 20302 ПБ
// G20302
// GENERATED/N2 L: +ПРИКАЗ/R1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400004607000302
    emit_word(W_0212, f);
    // === SECTION: G20325 ===
    // --- WORD 0213 @ 020325 ---
// GENERATED/FROM-LST cirkul.lst:556 N_GEN 0541 КОМАНДА 07 30 0000 G20325 ПБ
// ТВЫП-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3700071102200000
    emit_word(W_0213, f);
    // === SECTION: G20326 ===
    // --- WORD 0214 @ 020326 ---
// GENERATED/FROM-LST cirkul.lst:558 N_GEN 0542 КОМАНДА 07 010 0000 G20326 СЧ
// ТР4-П(М7)
// GENERATED/FROM-LST cirkul.lst:559 N_GEN 0543 КОМАНДА 00 011 0162  И     Е1
// GENERATED/N2 L: +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410132600110162
    emit_word(W_0214, f);
    // === SECTION: G20327 ===
    // --- WORD 0215 @ 020327 ---
// GENERATED/FROM-LST cirkul.lst:561 N_GEN 0545 КОМАНДА 00 012 0162 G20327 НТЖ
// Е1
// GENERATED/FROM-LST cirkul.lst:562 N_GEN 0546 КОМАНДА 07 000 0000 ЗП ТР4-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012016234001326
    emit_word(W_0215, f);
    // --- WORD 0216 @ 020330 ---
// GENERATED/FROM-LST cirkul.lst:563 N_GEN 0547 КОМАНДА 17 30 00000 G20330 ПБ
// (М17)
// COMMENT-SOURCE cirkul.be:551 ------- ЗПNЛШК -------*
// PROVENANCE lst-code PROVED  OBJECT 7700000002200000
    emit_word(W_0216, f);
    // === SECTION: ЗПNЛШК ===
    // --- WORD 0217 @ 020331 ---
// GENERATED/FROM-LST cirkul.lst:570 N_GEN 0553 КОМАНДА 00 24 02003 ЗПNЛШК УИА
// 1027
// GENERATED/FROM-LST cirkul.lst:571 N_GEN 0554 КОМАНДА 00 010 0117  СЧ    Е36
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200300100117
    emit_word(W_0217, f);
    // --- WORD 0218 @ 020332 ---
// GENERATED/FROM-LST cirkul.lst:572 N_GEN 0555 КОМАНДА 00 015 0000  ИЛИ   ШКИВ
// GENERATED/FROM-LST cirkul.lst:573 N_GEN 0556 КОМАНДА 00 000 0000  ЗП    ШКИВ
// GENERATED/N2 L: +ДИСП70/ШКИВ=002077 +extra 50000
// GENERATED/N2 R: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015207700002077
    emit_word(W_0218, f);
    // --- WORD 0219 @ 020333 ---
// GENERATED/FROM-LST cirkul.lst:574 N_GEN 0557 КОМАНДА 00 010 0000 СЧ НОМУС1
// GENERATED/FROM-LST cirkul.lst:575 N_GEN 0558 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/N2 L: +МОТТ/НОМУС1=077035 +extra 00000
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110703577000000
    emit_word(W_0219, f);
    // === SECTION: БУФТРВ ===
    // --- WORD 0220 @ 020334 ---
// COMMENT-SOURCE cirkul.be:559 -------  Е N D --------*
// COMMENT-SOURCE cirkul.be:563 ПОЛЕ КОНСТАНТ
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0220, f);
    // --- WORD 0221 @ 020335 ---
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0221, f);
    // --- WORD 0222 @ 020336 ---
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0222, f);
    // --- WORD 0223 @ 020337 ---
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0223, f);
    // --- WORD 0224 @ 020340 ---
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0224, f);
    // --- WORD 0225 @ 020341 ---
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0225, f);
    // === SECTION: ТНЕТЕС ===
    // --- WORD 0226 @ 020342 ---
// GENERATED/FROM-LST cirkul.lst:586 N_GEN 0571 КОМАНДА 0162644514 417445 ТНЕТЕС
// КОНД П’7НЕТ:Е’
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0162644514417445
    emit_word(W_0226, f);
    // --- WORD 0227 @ 020343 ---
// GENERATED/FROM-LST cirkul.lst:587 N_GEN 0572 КОМАНДА 1422605377 600000 КОНД
// М24П’СМЛ’М16В’377’
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1422605377600000
    emit_word(W_0227, f);
    // === SECTION: КТЕ ===
    // --- WORD 0228 @ 020344 ---
// GENERATED/FROM-LST cirkul.lst:588 N_GEN 0573 КОМАНДА 1123042100 000000 КТЕ
// КОНД П’ЕС↑000’
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1123042100000000
    emit_word(W_0228, f);
    // === SECTION: Е24П22 ===
    // --- WORD 0229 @ 020345 ---
// GENERATED/FROM-LST cirkul.lst:589 N_GEN 0574 КОМАНДА 0000000070 000000 Е24П22
// КОНД М21В’7’
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000070000000
    emit_word(W_0229, f);
    // === SECTION: Е20П1 ===
    // --- WORD 0230 @ 020346 ---
// GENERATED/FROM-LST cirkul.lst:590 N_GEN 0575 КОМАНДА 0000000003 777777 Е20П1
// КОНД В’3777777’
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000003777777
    emit_word(W_0230, f);
    // === SECTION: ПРИЦИП ===
    // --- WORD 0231 @ 020347 ---
// GENERATED/FROM-LST cirkul.lst:591 N_GEN 0576 КОМАНДА 1130040000 000000 ПРИЦИП
// КОНД М30В’113004’
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1130040000000000
    emit_word(W_0231, f);
    // --- WORD 0232 @ 020350 ---
// GENERATED/FROM-LST cirkul.lst:592 N_GEN 0577 КОМАНДА 0000000001 403000 ЗАПР
// КОНД М17В’3’М9В’3’
// GENERATED/FROM-LST: no cirkul.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000001403000
    emit_word(W_0232, f);
    fclose(f);
    return 0;
}
