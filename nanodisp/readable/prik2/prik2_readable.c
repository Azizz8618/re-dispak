// prik2_readable.c - editable C source for ПРИК2 (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/prik2.lst
// SHA256 LST : d847ca97a721f822e279eaefcec866f37f620493834fec09e7d3d79bec2900bc
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/prik2.be
// SHA256 BE  : c72a60caae7442af9de68cad22d44034fa2619dfb381de8f080ffc8ae956dc3c
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/prik2.be.tab
// SHA256 TAB : 37261f9f6b20f45c0573d3d493c14e096f114ca870fd0000df85bd1d12c2f0f5
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/prik2.from_nano.bin
// SHA256 REF : 8349105069ef655ae2545b8e928bec67d782ee4ddfeb40f778d8a0f160151613
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// COMMENT SOURCE: real prik2.be lines are tagged
// COMMENT-SOURCE prik2.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=00356 (238 words, 1428 bytes), base 020000(8), src 'prik2'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: prik2.lst / prik2.be; owner/address from prik2.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/prik-port/prik2.readable.c.bin";
static const char *SYM_YACHKUPR = "ЯЧКУПР"; // owner ДИСП70; prik2.be ВНЕШ
static const char *SYM_ESTOP = "ЕСТОП"; // owner ДИСП70; prik2.be ВНЕШ
static const char *SYM_EKUPR = "ЕКУПР"; // owner ДИСП70; prik2.be ВНЕШ
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; prik2.be ВНЕШ
static const char *SYM_E46P48 = "Е46П48"; // owner ДИСП70; prik2.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; prik2.be ВНЕШ
static const char *SYM_YACHV1 = "ЯЧВ1"; // owner ДИСП70; prik2.be ВНЕШ
static const char *SYM_RML = "РМЛ"; // owner ДИСП70; prik2.be ВНЕШ
static const char *SYM_KMIN = "КМИН"; // owner ДИСП70; prik2.be ВНЕШ
static const char *SYM_KLYUCHRZ = "КЛЮЧРЗ"; // owner ДИСП70; prik2.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; prik2.be ВНЕШ
static const char *SYM_ZANYATA = "ЗАНЯТА"; // owner ДИСП70; prik2.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; prik2.be ВНЕШ
static const char *SYM_ZHIZOS = "ЖИЗОС"; // owner ДИСП70; prik2.be ВНЕШ
static const char *SYM_P177 = "П177"; // owner ДИСП70; prik2.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; prik2.be ВНЕШ
static const char *SYM_P12 = "П12"; // owner ДИСП70; prik2.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; prik2.be ВНЕШ
static const char *SYM_RYAO = "РЯО"; // owner ДИСП70; prik2.be ВНЕШ
static const char *SYM_MD5 = "МД5"; // owner ДИСП70; prik2.be ВНЕШ
static const char *SYM_SHKZZP = "ШКЗЗП"; // owner ДИСП70; prik2.be ВНЕШ
static const char *SYM_MGRP = "МГРП"; // owner ДИСП70; prik2.be ВНЕШ
static const char *SYM_PREDEL = "ПРЕДЕЛ"; // owner ДИСП70; prik2.be ВНЕШ
static const char *SYM_SHKIV = "ШКИВ"; // owner ДИСП70; prik2.be ВНЕШ
static const char *SYM_T = "Т"; // owner ДИСП70; prik2.be ВНЕШ
static const char *SYM_E48P25 = "Е48П25"; // owner ДИСП70; prik2.be ВНЕШ
static const char *SYM_KSO = "КСО"; // owner ДИСП70; prik2.be ВНЕШ
static const char *SYM_KUS545 = "КУС545"; // owner ДИСП70; prik2.be ВНЕШ
static const char *SYM_KUSBK = "КУСБК"; // owner ДИСП70; prik2.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; prik2.be ВНЕШ
static const char *SYM_GASHZAN = "ГАШЗАН"; // owner ДИСП70; prik2.be ВНЕШ
static const char *SYM_IZ10V8 = "ИЗ10В8"; // owner ДИСП70; prik2.be ВНЕШ
static const char *SYM_RYA3 = "РЯ3"; // owner ПРИКАЗ; prik2.be ВНЕШ
static const char *SYM_RYA1 = "РЯ1"; // owner ПРИКАЗ; prik2.be ВНЕШ
static const char *SYM_RYA2 = "РЯ2"; // owner ПРИКАЗ; prik2.be ВНЕШ
static const char *SYM_VR1A = "ВР1А"; // owner ПРИКАЗ; prik2.be ВНЕШ
static const char *SYM_PNET = "ПНЕТ"; // owner ПРИКАЗ; prik2.be ВНЕШ
static const char *SYM_PRKAT = "ПРКАТ"; // owner ПРИКАЗ; prik2.be ВНЕШ
static const char *SYM_CHKAT = "ЧКАТ"; // owner ПРИКАЗ; prik2.be ВНЕШ
static const char *SYM_KONTS1A = "КОНЦ1А"; // owner ПРИКАЗ; prik2.be ВНЕШ
static const char *SYM_CHTK = "ЧТК"; // owner ПРИКАЗ; prik2.be ВНЕШ
static const char *SYM_PR1A = "ПР1А"; // owner ПРИКАЗ; prik2.be ВНЕШ
static const char *SYM_TUPR = "ТУПР"; // owner ПРИКАЗ; prik2.be ВНЕШ
static const char *SYM_EST = "ЕСТЬ"; // owner ПРИКАЗ; prik2.be ВНЕШ
static const char *SYM_TEK3 = "ТЕК3"; // owner ПРИКАЗ; prik2.be ВНЕШ
static const char *SYM_SPETSST = "СПЕЦСТ"; // owner ПРИКАЗ; prik2.be ВНЕШ
static const char *SYM_NACHP = "НАЧП"; // owner ПРИКАЗ; prik2.be ВНЕШ
static const char *SYM_TVR1 = "ТВР1"; // owner ПРИКАЗ; prik2.be ВНЕШ
static const char *SYM_KUS = "КУС"; // owner ПРИКАЗ; prik2.be ВНЕШ
static const char *SYM_POLE = "ПОЛЕ"; // owner ПРИКАЗ; prik2.be ВНЕШ
static const char *SYM_P21 = "П21"; // owner ПРИКАЗ; prik2.be ВНЕШ
static const char *SYM_LNTER = "ЛNТЕР"; // owner ПРИКАЗ; prik2.be ВНЕШ
static const char *SYM_LNTER1 = "ЛNТЕР1"; // owner ПРИКАЗ; prik2.be ВНЕШ
static const char *SYM_VRSTOP = "ВРСТОП"; // owner ПРИКАЗ; prik2.be ВНЕШ
static const char *SYM_VRSPETS = "ВРСПЕЦ"; // owner ПРИКАЗ; prik2.be ВНЕШ
static const char *SYM_PRIZAS = "ПРИЗАС"; // owner ПРИКАЗ; prik2.be ВНЕШ
static const char *SYM_E18P11 = "Е18П11"; // owner ПРИКАЗ; prik2.be ВНЕШ
static const char *SYM_TVYP = "ТВЫП"; // owner ПРИКАЗ; prik2.be ВНЕШ
static const char *SYM_ZVR2 = "ЗВР2"; // owner ПРИКАЗ; prik2.be ВНЕШ
static const char *SYM_KONVYD = "КОНВЫД"; // owner ПРИКАЗ; prik2.be ВНЕШ
static const char *SYM_VYDACHA = "ВЫДАЧА"; // owner ПРИКАЗ; prik2.be ВНЕШ
static const char *SYM_KONDEQ = "КОНDЕQ"; // owner ПРИКАЗ; prik2.be ВНЕШ
static const char *SYM_KONTS4A = "КОНЦ4А"; // owner ПРИКАЗ; prik2.be ВНЕШ
static const char *SYM_BSTOP = "БСТОП"; // owner ПРИКАЗ; prik2.be ВНЕШ
static const char *SYM_NTER = "NТЕР"; // owner ПРИКАЗ; prik2.be ВНЕШ
static const char *SYM_TR4 = "ТР4"; // owner ПРИКАЗ; prik2.be ВНЕШ
static const char *SYM_TR5 = "ТР5"; // owner ПРИКАЗ; prik2.be ВНЕШ
static const char *SYM_E48P41 = "Е48П41"; // owner КИТ; prik2.be ВНЕШ
static const char *SYM_E1P25 = "Е1П25"; // owner КИТ; prik2.be ВНЕШ
static const char *SYM_P11 = "П11"; // owner ДИСКИ; prik2.be ВНЕШ
static const char *SYM_ENQ = "ЕNQ"; // owner ДИСКИ; prik2.be ВНЕШ
static const char *SYM_DEQ = "DЕQ"; // owner ДИСКИ; prik2.be ВНЕШ
static const char *SYM_P143 = "П143"; // owner МОТТ; prik2.be ВНЕШ
static const char *SYM_NOMUS1 = "НОМУС1"; // owner МОТТ; prik2.be ВНЕШ
static const char *SYM_PROB6 = "ПРОБ6"; // owner МОТТ; prik2.be ВНЕШ
static const char *TEXT_00 = "* _ W О _ _";
// N_GEN 0088 prik2.lst:29 OBJECT 0620011313400000 [LST-PROVED]
static const char *TEXT_01 = "О _ _ Ы _ 9";
// N_GEN 0093 prik2.lst:34 OBJECT 1340000016400011 [LST-PROVED]
static const char *TEXT_02 = "F ∨^ _ F _ _";
// N_GEN 0113 prik2.lst:54 OBJECT 2015000020000000 [LST-PROVED]
static const char *TEXT_03 = "Я _ _ * _ 8";
// N_GEN 0118 prik2.lst:59 OBJECT 1740000006200010 [LST-PROVED]
static const char *TEXT_04 = "О 0^ _ V 0^ 1";
// N_GEN 0120 prik2.lst:61 OBJECT 1350000022500001 [LST-PROVED]
static const char *TEXT_05 = "_ 0^ _ ≠ _ 7";
// N_GEN 0122 prik2.lst:63 OBJECT 0010000007000007 [LST-PROVED]
static const char *TEXT_06 = "4 /^ , ≠ _ -";
// N_GEN 0124 prik2.lst:65 OBJECT 0110601507000013 [LST-TESTED]
static const char *TEXT_07 = "_ 4^ А _ ⏨^ ′";
// N_GEN 0140 prik2.lst:83 OBJECT 0010204000110137 [LST-TESTED]
static const char *TEXT_08 = "_ 3^ Н _ ⏨^ °";
// N_GEN 0152 prik2.lst:95 OBJECT 0010145500110136 [LST-TESTED]
static const char *TEXT_09 = "_ ∧^ > * _ Н";
// N_GEN 0160 prik2.lst:103 OBJECT 0015043606200055 [LST-TESTED]
static const char *TEXT_10 = "9 _ _ М^ 0^ _";
// N_GEN 0162 prik2.lst:106 OBJECT 0220000053100000 [LST-PROVED]
static const char *TEXT_11 = "* _ Н М^ 0^ _";
// N_GEN 0171 prik2.lst:115 OBJECT 0620005553100000 [LST-PROVED]
static const char *TEXT_12 = "_ 1^ В _ ⏨^ S";
// N_GEN 0173 prik2.lst:117 OBJECT 0010044200110110 [LST-TESTED]
static const char *TEXT_13 = "␤ 1 ⩾^ 9 _ _";
// N_GEN 0177 prik2.lst:121 OBJECT 3700071702200000 [LST-TESTED]
static const char *TEXT_14 = "9 _ _ ␤^ 0^ _";
// N_GEN 0189 prik2.lst:135 OBJECT 0220000077100000 [LST-PROVED]
static const char *TEXT_15 = "М^ _ _ 9 _ _";
// N_GEN 0204 prik2.lst:152 OBJECT 5300000002200000 [LST-PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: prik2.lst КОМАНДА/N ГЕН; prik2.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 238 // ДЛИНА ПРОГ=00356
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000005_YACHKUPR = 5;
// 0000005(8) ЯЧКУПР owner ДИСП70; prik2.be ВНЕШ
static const int A_000136_ESTOP = 94;
// 0000136(8) ЕСТОП owner ДИСП70; prik2.be ВНЕШ
static const int A_000143_EKUPR = 99;
// 0000143(8) ЕКУПР owner ДИСП70; prik2.be ВНЕШ
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; prik2.be ВНЕШ
static const int A_000220_E46P48 = 144;
// 0000220(8) Е46П48 owner ДИСП70; prik2.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; prik2.be ВНЕШ
static const int A_000326_YACHV1 = 214;
// 0000326(8) ЯЧВ1 owner ДИСП70; prik2.be ВНЕШ
static const int A_000331_RML = 217;
// 0000331(8) РМЛ owner ДИСП70; prik2.be ВНЕШ
static const int A_000371_KMIN = 249;
// 0000371(8) КМИН owner ДИСП70; prik2.be ВНЕШ
static const int A_000404_KLYUCHRZ = 260;
// 0000404(8) КЛЮЧРЗ owner ДИСП70; prik2.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; prik2.be ВНЕШ
static const int A_000442_ZANYATA = 290;
// 0000442(8) ЗАНЯТА owner ДИСП70; prik2.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; prik2.be ВНЕШ
static const int A_000533_ZHIZOS = 347;
// 0000533(8) ЖИЗОС owner ДИСП70; prik2.be ВНЕШ
static const int A_000545_P177 = 357;
// 0000545(8) П177 owner ДИСП70; prik2.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; prik2.be ВНЕШ
static const int A_000547_P12 = 359;
// 0000547(8) П12 owner ДИСП70; prik2.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; prik2.be ВНЕШ
static const int A_000614_RYAO = 396;
// 0000614(8) РЯО owner ДИСП70; prik2.be ВНЕШ
static const int A_001137_MD5 = 607;
// 0001137(8) МД5 owner ДИСП70; prik2.be ВНЕШ
static const int A_001326_SHKZZP = 726;
// 0001326(8) ШКЗЗП owner ДИСП70; prik2.be ВНЕШ
static const int A_001455_MGRP = 813;
// 0001455(8) МГРП owner ДИСП70; prik2.be ВНЕШ
static const int A_002040_PREDEL = 1056;
// 0002040(8) ПРЕДЕЛ owner ДИСП70; prik2.be ВНЕШ
static const int A_002077_SHKIV = 1087;
// 0002077(8) ШКИВ owner ДИСП70; prik2.be ВНЕШ
static const int A_002341_T = 1249; // 0002341(8) Т owner ДИСП70; prik2.be ВНЕШ
static const int A_002647_E48P25 = 1447;
// 0002647(8) Е48П25 owner ДИСП70; prik2.be ВНЕШ
static const int A_003066_KSO = 1590;
// 0003066(8) КСО owner ДИСП70; prik2.be ВНЕШ
static const int A_003100_KUS545 = 1600;
// 0003100(8) КУС545 owner ДИСП70; prik2.be ВНЕШ
static const int A_003101_KUSBK = 1601;
// 0003101(8) КУСБК owner ДИСП70; prik2.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; prik2.be ВНЕШ
static const int A_004607_GASHZAN = 2439;
// 0004607(8) ГАШЗАН owner ДИСП70; prik2.be ВНЕШ
static const int A_004644_IZ10V8 = 2468;
// 0004644(8) ИЗ10В8 owner ДИСП70; prik2.be ВНЕШ
static const int A_010045_RYA3 = 4133;
// 0010045(8) РЯ3 owner ПРИКАЗ; prik2.be ВНЕШ
static const int A_010046_RYA1 = 4134;
// 0010046(8) РЯ1 owner ПРИКАЗ; prik2.be ВНЕШ
static const int A_010047_RYA2 = 4135;
// 0010047(8) РЯ2 owner ПРИКАЗ; prik2.be ВНЕШ
static const int A_010263_VR1A = 4275;
// 0010263(8) ВР1А owner ПРИКАЗ; prik2.be ВНЕШ
static const int A_010434_PNET = 4380;
// 0010434(8) ПНЕТ owner ПРИКАЗ; prik2.be ВНЕШ
static const int A_010504_PRKAT = 4420;
// 0010504(8) ПРКАТ owner ПРИКАЗ; prik2.be ВНЕШ
static const int A_010506_CHKAT = 4422;
// 0010506(8) ЧКАТ owner ПРИКАЗ; prik2.be ВНЕШ
static const int A_010511_KONTS1A = 4425;
// 0010511(8) КОНЦ1А owner ПРИКАЗ; prik2.be ВНЕШ
static const int A_010512_CHTK = 4426;
// 0010512(8) ЧТК owner ПРИКАЗ; prik2.be ВНЕШ
static const int A_010514_PR1A = 4428;
// 0010514(8) ПР1А owner ПРИКАЗ; prik2.be ВНЕШ
static const int A_010562_TUPR = 4466;
// 0010562(8) ТУПР owner ПРИКАЗ; prik2.be ВНЕШ
static const int A_010563_EST = 4467;
// 0010563(8) ЕСТЬ owner ПРИКАЗ; prik2.be ВНЕШ
static const int A_010565_TEK3 = 4469;
// 0010565(8) ТЕК3 owner ПРИКАЗ; prik2.be ВНЕШ
static const int A_010570_SPETSST = 4472;
// 0010570(8) СПЕЦСТ owner ПРИКАЗ; prik2.be ВНЕШ
static const int A_010571_NACHP = 4473;
// 0010571(8) НАЧП owner ПРИКАЗ; prik2.be ВНЕШ
static const int A_010612_TVR1 = 4490;
// 0010612(8) ТВР1 owner ПРИКАЗ; prik2.be ВНЕШ
static const int A_010614_KUS = 4492;
// 0010614(8) КУС owner ПРИКАЗ; prik2.be ВНЕШ
static const int A_010615_POLE = 4493;
// 0010615(8) ПОЛЕ owner ПРИКАЗ; prik2.be ВНЕШ
static const int A_010656_P21 = 4526;
// 0010656(8) П21 owner ПРИКАЗ; prik2.be ВНЕШ
static const int A_010657_LNTER = 4527;
// 0010657(8) ЛNТЕР owner ПРИКАЗ; prik2.be ВНЕШ
static const int A_010660_LNTER1 = 4528;
// 0010660(8) ЛNТЕР1 owner ПРИКАЗ; prik2.be ВНЕШ
static const int A_010661_VRSTOP = 4529;
// 0010661(8) ВРСТОП owner ПРИКАЗ; prik2.be ВНЕШ
static const int A_010662_VRSPETS = 4530;
// 0010662(8) ВРСПЕЦ owner ПРИКАЗ; prik2.be ВНЕШ
static const int A_010664_PRIZAS = 4532;
// 0010664(8) ПРИЗАС owner ПРИКАЗ; prik2.be ВНЕШ
static const int A_010675_E18P11 = 4541;
// 0010675(8) Е18П11 owner ПРИКАЗ; prik2.be ВНЕШ
static const int A_010711_TVYP = 4553;
// 0010711(8) ТВЫП owner ПРИКАЗ; prik2.be ВНЕШ
static const int A_010715_ZVR2 = 4557;
// 0010715(8) ЗВР2 owner ПРИКАЗ; prik2.be ВНЕШ
static const int A_010717_KONVYD = 4559;
// 0010717(8) КОНВЫД owner ПРИКАЗ; prik2.be ВНЕШ
static const int A_010720_VYDACHA = 4560;
// 0010720(8) ВЫДАЧА owner ПРИКАЗ; prik2.be ВНЕШ
static const int A_010727_KONDEQ = 4567;
// 0010727(8) КОНDЕQ owner ПРИКАЗ; prik2.be ВНЕШ
static const int A_010731_KONTS4A = 4569;
// 0010731(8) КОНЦ4А owner ПРИКАЗ; prik2.be ВНЕШ
static const int A_011114_BSTOP = 4684;
// 0011114(8) БСТОП owner ПРИКАЗ; prik2.be ВНЕШ
static const int A_011141_NTER = 4705;
// 0011141(8) NТЕР owner ПРИКАЗ; prik2.be ВНЕШ
static const int A_011326_TR4 = 4822;
// 0011326(8) ТР4 owner ПРИКАЗ; prik2.be ВНЕШ
static const int A_011327_TR5 = 4823;
// 0011327(8) ТР5 owner ПРИКАЗ; prik2.be ВНЕШ
static const int A_072116_E48P41 = 29774;
// 0072116(8) Е48П41 owner КИТ; prik2.be ВНЕШ
static const int A_072123_E1P25 = 29779;
// 0072123(8) Е1П25 owner КИТ; prik2.be ВНЕШ
static const int A_073445_P11 = 30501;
// 0073445(8) П11 owner ДИСКИ; prik2.be ВНЕШ
static const int A_075105_ENQ = 31301;
// 0075105(8) ЕNQ owner ДИСКИ; prik2.be ВНЕШ
static const int A_075150_DEQ = 31336;
// 0075150(8) DЕQ owner ДИСКИ; prik2.be ВНЕШ
static const int A_076015_P143 = 31757;
// 0076015(8) П143 owner МОТТ; prik2.be ВНЕШ
static const int A_077035_NOMUS1 = 32285;
// 0077035(8) НОМУС1 owner МОТТ; prik2.be ВНЕШ
static const int A_077204_PROB6 = 32388;
// 0077204(8) ПРОБ6 owner МОТТ; prik2.be ВНЕШ
static const long long W_0000 = 47278984855608;
// N_GEN 0083 prik2.lst:24 OBJECT 1257777706200070 [LST-PROVED]
static const long long W_0001 = 50577537695736;
// N_GEN 0085 prik2.lst:26 OBJECT 1340000012577770 [LST-PROVED]
static const long long W_0002 = 27489052000256;
// N_GEN 0088 prik2.lst:29 OBJECT 0620011313400000 [LST-PROVED]
static const long long W_0003 = 47278867415186;
// N_GEN 0091 prik2.lst:32 OBJECT 1257777006200222 [LST-PROVED]
static const long long W_0004 = 50577538678793;
// N_GEN 0093 prik2.lst:34 OBJECT 1340000016400011 [LST-PROVED]
static const long long W_0005 = 27491452977152;
// N_GEN 0098 prik2.lst:39 OBJECT 0620033222400000 [LST-PROVED]
static const long long W_0006 = 549771149529;
// N_GEN 0100 prik2.lst:41 OBJECT 0010000072400331 [LST-TESTED] N2 R:
// +ДИСП70/РМЛ=000331 +extra 00000
static const long long W_0007 = 46728443068416;
// N_GEN 0102 prik2.lst:43 OBJECT 1247772020000000 [LST-PROVED]
static const long long W_0008 = 553936125968;
// N_GEN 0104 prik2.lst:45 OBJECT 0010037112500020 [LST-TESTED] N2 L:
// +ДИСП70/КМИН=000371 +extra 00000
static const long long W_0009 = 53396796801041;
// N_GEN 0106 prik2.lst:47 OBJECT 1411015106600021 [LST-PROVED]
static const long long W_0010 = 2336512829221;
// N_GEN 0108 prik2.lst:49 OBJECT 0042000301063445 [LST-TESTED] N2 R:
// +ДИСКИ/П11=073445 +extra 60000
static const long long W_0011 = 37247031234776;
// N_GEN 0110 prik2.lst:51 OBJECT 1036010004150330 [LST-PROVED]
static const long long W_0012 = 71262101569536;
// N_GEN 0113 prik2.lst:54 OBJECT 2015000020000000 [LST-PROVED]
static const long long W_0013 = 64871170899986;
// N_GEN 0116 prik2.lst:57 OBJECT 1657777706200022 [LST-PROVED]
static const long long W_0014 = 68169722560520;
// N_GEN 0118 prik2.lst:59 OBJECT 1740000006200010 [LST-PROVED]
static const long long W_0015 = 51127295574017;
// N_GEN 0120 prik2.lst:61 OBJECT 1350000022500001 [LST-PROVED]
static const long long W_0016 = 549757648903;
// N_GEN 0122 prik2.lst:63 OBJECT 0010000007000007 [LST-PROVED]
static const long long W_0017 = 4999561871371;
// N_GEN 0124 prik2.lst:65 OBJECT 0110601507000013 [LST-TESTED] N2 L:
// +МОТТ/П143=076015 +extra 00000
static const long long W_0018 = 133048708136960;
// N_GEN 0126 prik2.lst:67 OBJECT 3620072077100000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ВЫДАЧА=010720 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0019 = 257289445475117;
// N_GEN 0128 prik2.lst:69 OBJECT 7240033600101455 [LST-TESTED] N2 R:
// +ДИСП70/МГРП=001455 +extra 00000
static const long long W_0020 = 620138004502;
// N_GEN 0130 prik2.lst:71 OBJECT 0011014306600026 [LST-PROVED]
static const long long W_0021 = 133048708136960;
// N_GEN 0132 prik2.lst:73 OBJECT 3620072077100000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ВЫДАЧА=010720 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0022 = 563395727460;
// N_GEN 0134 prik2.lst:75 OBJECT 0010145500110144 [LST-TESTED] N2 L:
// +ДИСП70/МГРП=001455 +extra 00000
static const long long W_0023 = 29687248715999;
// N_GEN 0136 prik2.lst:77 OBJECT 0660003172400337 [LST-PROVED]
static const long long W_0024 = 133048708136960;
// N_GEN 0138 prik2.lst:81 OBJECT 3620072077100000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ВЫДАЧА=010720 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0025 = 567472590943;
// N_GEN 0140 prik2.lst:83 OBJECT 0010204000110137 [LST-TESTED] N2 L:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0026 = 29687299047650;
// N_GEN 0142 prik2.lst:85 OBJECT 0660003472400342 [LST-PROVED]
static const long long W_0027 = 133048708136960;
// N_GEN 0144 prik2.lst:87 OBJECT 3620072077100000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ВЫДАЧА=010720 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0028 = 567472590944;
// N_GEN 0146 prik2.lst:89 OBJECT 0010204000110140 [LST-TESTED] N2 L:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0029 = 29687349379300;
// N_GEN 0148 prik2.lst:91 OBJECT 0660003772400344 [LST-PROVED]
static const long long W_0030 = 133048708136960;
// N_GEN 0150 prik2.lst:93 OBJECT 3620072077100000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ВЫДАЧА=010720 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0031 = 563395727454;
// N_GEN 0152 prik2.lst:95 OBJECT 0010145500110136 [LST-TESTED] N2 L:
// +ДИСП70/МГРП=001455 +extra 00000
static const long long W_0032 = 133048183685120;
// N_GEN 0154 prik2.lst:97 OBJECT 3620066156400000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ВРСТОП=010661 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0033 = 29687442637231;
// N_GEN 0156 prik2.lst:99 OBJECT 0660004536200657 [LST-TESTED] N2 R:
// +ПРИКАЗ/ЛNТЕР=010657 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0034 = 222101356184140;
// N_GEN 0158 prik2.lst:101 OBJECT 6240000034101114 [LST-TESTED] N2 R:
// +ПРИКАЗ/БСТОП=011114 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0035 = 898153119789;
// N_GEN 0160 prik2.lst:103 OBJECT 0015043606200055 [LST-TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 50000
static const long long W_0036 = 9895615954944;
// N_GEN 0162 prik2.lst:106 OBJECT 0220000053100000 [LST-PROVED]
static const long long W_0037 = 567472590946;
// N_GEN 0163 prik2.lst:107 OBJECT 0010204000110142 [LST-TESTED] N2 L:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0038 = 133048200462336;
// N_GEN 0165 prik2.lst:109 OBJECT 3620066256400000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ВРСПЕЦ=010662 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0039 = 29687526523312;
// N_GEN 0167 prik2.lst:111 OBJECT 0660005236200660 [LST-TESTED] N2 R:
// +ПРИКАЗ/ЛNТЕР1=010660 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0040 = 222101356183928;
// N_GEN 0169 prik2.lst:113 OBJECT 6240000034100570 [LST-TESTED] N2 R:
// +ПРИКАЗ/СПЕЦСТ=010570 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0041 = 27488556974080;
// N_GEN 0171 prik2.lst:115 OBJECT 0620005553100000 [LST-PROVED]
static const long long W_0042 = 554621243464;
// N_GEN 0173 prik2.lst:117 OBJECT 0010044200110110 [LST-TESTED] N2 L:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0043 = 135245515587808;
// N_GEN 0175 prik2.lst:119 OBJECT 3660051472400340 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПР1А=010514 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0044 = 136347210285056;
// N_GEN 0177 prik2.lst:121 OBJECT 3700071702200000 [LST-TESTED] N2 L:
// +ПРИКАЗ/КОНВЫД=010717 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0045 = 123151975481344;
// N_GEN 0185 prik2.lst:130 OBJECT 3400061560100000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0046 = 2199165403745;
// N_GEN 0187 prik2.lst:132 OBJECT 0040001036201141 [LST-TESTED] N2 R:
// +ПРИКАЗ/NТЕР=011141 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0047 = 9895621197824;
// N_GEN 0189 prik2.lst:135 OBJECT 0220000077100000 [LST-PROVED]
static const long long W_0048 = 18764344119531;
// N_GEN 0190 prik2.lst:136 OBJECT 0421035204150353 [LST-PROVED]
static const long long W_0049 = 123151979675995;
// N_GEN 0192 prik2.lst:138 OBJECT 3400061600100533 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00001 +extra 00000
static const long long W_0050 = 776880541696;
// N_GEN 0194 prik2.lst:140 OBJECT 0013234154050000 [LST-TESTED] N2 L:
// +ДИСП70/Т=002341 +extra 30000
static const long long W_0051 = 133043912998912;
// N_GEN 0196 prik2.lst:142 OBJECT 3620026313100000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ВР1А=010263 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0052 = 123152003793291;
// N_GEN 0198 prik2.lst:146 OBJECT 3400061734100613 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00002 +extra 00000
static const long long W_0053 = 123152028533133;
// N_GEN 0200 prik2.lst:148 OBJECT 3400062072400615 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00003 +extra 00000
static const long long W_0054 = 133048657805312;
// N_GEN 0202 prik2.lst:150 OBJECT 3620071577100000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ЗВР2=010715 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0055 = 189116000567296;
// N_GEN 0204 prik2.lst:152 OBJECT 5300000002200000 [LST-PROVED]
static const long long W_0056 = 554621243503;
// N_GEN 0216 prik2.lst:165 OBJECT 0010044200110157 [LST-TESTED] N2 L:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0057 = 135794454560770;
// N_GEN 0218 prik2.lst:167 OBJECT 3670043416400002 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0058 = 563395727467;
// N_GEN 0220 prik2.lst:169 OBJECT 0010145500110153 [LST-TESTED] N2 L:
// +ДИСП70/МГРП=001455 +extra 00000
static const long long W_0059 = 30237593286722;
// N_GEN 0222 prik2.lst:171 OBJECT 0670007500334102 [LST-PROVED]
static const long long W_0060 = 620003786821;
// N_GEN 0224 prik2.lst:173 OBJECT 0011013306600105 [LST-PROVED]
static const long long W_0061 = 4978495193465;
// N_GEN 0226 prik2.lst:175 OBJECT 0110344534000571 [LST-TESTED] N2 L:
// +ДИСКИ/П11=073445 +extra 00000
static const long long W_0062 = 563395727466;
// N_GEN 0228 prik2.lst:177 OBJECT 0010145500110152 [LST-TESTED] N2 L:
// +ДИСП70/МГРП=001455 +extra 00000
static const long long W_0063 = 30237660395586;
// N_GEN 0230 prik2.lst:179 OBJECT 0670010100334102 [LST-PROVED]
static const long long W_0064 = 620069715968;
// N_GEN 0232 prik2.lst:181 OBJECT 0011013702200000 [LST-PROVED]
static const long long W_0065 = 64321448771653;
// N_GEN 0233 prik2.lst:183 OBJECT 1650000106600105 [LST-PROVED]
static const long long W_0066 = 554554138737;
// N_GEN 0235 prik2.lst:185 OBJECT 0010043600120161 [LST-TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 00000
static const long long W_0067 = 123775976407114;
// N_GEN 0237 prik2.lst:187 OBJECT 3411132706600112 [LST-TESTED] N2 L:
// +ДИСП70/ШКЗЗП=001326 +literal 00001 +extra 10000
static const long long W_0068 = 2199074177024;
// N_GEN 0239 prik2.lst:189 OBJECT 0040000302200000 [LST-PROVED]
static const long long W_0069 = 2336513197059;
// N_GEN 0240 prik2.lst:191 OBJECT 0042000302402003 [LST-PROVED]
static const long long W_0070 = 903570522721;
// N_GEN 0242 prik2.lst:193 OBJECT 0015114100001141 [LST-TESTED] N2 L:
// +ДИСП70/МД5=001137 +literal 00002 +extra 50000
static const long long W_0071 = 551198708799;
// N_GEN 0244 prik2.lst:195 OBJECT 0010012600152077 [LST-TESTED] N2 R:
// +ДИСП70/ШКИВ=002077 +extra 50000
static const long long W_0072 = 18252169449;
// N_GEN 0246 prik2.lst:197 OBJECT 0000207772400351 [LST-TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0073 = 136347210285056;
// N_GEN 0248 prik2.lst:199 OBJECT 3700071702200000 [LST-TESTED] N2 L:
// +ПРИКАЗ/КОНВЫД=010717 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0074 = 11012347068416;
// N_GEN 0249 prik2.lst:201 OBJECT 0240200302200000 [LST-PROVED]
static const long long W_0075 = 11012346511650;
// N_GEN 0250 prik2.lst:203 OBJECT 0240200300100442 [LST-TESTED] N2 R:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0076 = 620345655753;
// N_GEN 0252 prik2.lst:205 OBJECT 0011015736700711 [LST-TESTED] N2 R:
// +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0077 = 553346211840;
// N_GEN 0254 prik2.lst:207 OBJECT 0010032600220000 [LST-TESTED] N2 L:
// +ДИСП70/ЯЧВ1=000326 +extra 00000
static const long long W_0078 = 620395954633;
// N_GEN 0256 prik2.lst:211 OBJECT 0011016236600711 [LST-TESTED] N2 R:
// +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0079 = 554621259887;
// N_GEN 0258 prik2.lst:213 OBJECT 0010044200150157 [LST-TESTED] N2 L:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0080 = 4866474198;
// N_GEN 0260 prik2.lst:215 OBJECT 0000044204100326 [LST-TESTED] N2 L:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0081 = 123151947284484;
// N_GEN 0262 prik2.lst:217 OBJECT 3400061404440004 [LST-TESTED] N2 L:
// +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0082 = 133046354083840;
// N_GEN 0264 prik2.lst:219 OBJECT 3620050453100000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПРКАТ=010504 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0083 = 20066125103105;
// N_GEN 0266 prik2.lst:221 OBJECT 0444000220440001 [LST-PROVED]
static const long long W_0084 = 35734295712101;
// N_GEN 0268 prik2.lst:223 OBJECT 1010001200110545 [LST-TESTED] N2 R:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0085 = 2062691729422;
// N_GEN 0270 prik2.lst:225 OBJECT 0036010200400016 [LST-PROVED]
static const long long W_0086 = 246841484562646;
// N_GEN 0272 prik2.lst:227 OBJECT 7010010300150326 [LST-TESTED] N2 R:
// +ДИСП70/ЯЧВ1=000326 +extra 50000
static const long long W_0087 = 3592454162;
// N_GEN 0274 prik2.lst:229 OBJECT 0000032610100022 [LST-TESTED] N2 L:
// +ДИСП70/ЯЧВ1=000326 +extra 00000
static const long long W_0088 = 621042335749;
// N_GEN 0276 prik2.lst:231 OBJECT 0011023100400005 [LST-TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0089 = 123701716355406;
// N_GEN 0278 prik2.lst:233 OBJECT 3410061467104516 [LST-TESTED] N2 L:
// +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0090 = 551632537991;
// N_GEN 0280 prik2.lst:235 OBJECT 0010015767104607 [LST-TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0091 = 27490195996672;
// N_GEN 0282 prik2.lst:237 OBJECT 0620021727400000 [LST-PROVED]
static const long long W_0092 = 81363860489792;
// N_GEN 0284 prik2.lst:239 OBJECT 2240000000103100 [LST-TESTED] N2 R:
// +ДИСП70/КУС545=003100 +extra 00000
static const long long W_0093 = 123151947726949;
// N_GEN 0286 prik2.lst:241 OBJECT 3400061406200145 [LST-TESTED] N2 L:
// +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0094 = 186916976754688;
// N_GEN 0288 prik2.lst:243 OBJECT 5240000000100000 [LST-PROVED]
static const long long W_0095 = 123145957212160;
// N_GEN 0290 prik2.lst:245 OBJECT 3400004702200000 [LST-TESTED] N2 L:
// +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0096 = 549770266958;
// N_GEN 0291 prik2.lst:247 OBJECT 0010000067104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0097 = 123145940500483;
// N_GEN 0293 prik2.lst:249 OBJECT 3400004602400003 [LST-TESTED] N2 L:
// +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0098 = 556313410117;
// N_GEN 0295 prik2.lst:251 OBJECT 0010060667175105 [LST-TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 00000
static const long long W_0099 = 204515713253414;
// N_GEN 0297 prik2.lst:253 OBJECT 5640060634100046 [LST-TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 00000
static const long long W_0100 = 20066229551430;
// N_GEN 0299 prik2.lst:255 OBJECT 0444001037000506 [LST-TESTED] N2 R:
// +ПРИКАЗ/ЧКАТ=010506 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0101 = 20066129297409;
// N_GEN 0301 prik2.lst:257 OBJECT 0444000240440001 [LST-PROVED]
static const long long W_0102 = 2336546132301;
// N_GEN 0304 prik2.lst:260 OBJECT 0042000500110515 [LST-TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0103 = 2199241396338;
// N_GEN 0306 prik2.lst:262 OBJECT 0040001500110162 [LST-PROVED]
static const long long W_0104 = 2199258275845;
// N_GEN 0308 prik2.lst:264 OBJECT 0040001600420005 [LST-PROVED]
static const long long W_0105 = 2062674952202;
// N_GEN 0310 prik2.lst:266 OBJECT 0036010100400012 [LST-PROVED]
static const long long W_0106 = 2062725283855;
// N_GEN 0312 prik2.lst:268 OBJECT 0036010400400017 [LST-PROVED]
static const long long W_0107 = 37727162748943;
// N_GEN 0314 prik2.lst:270 OBJECT 1045001210450017 [LST-PROVED]
static const long long W_0108 = 264441150099523;
// N_GEN 0316 prik2.lst:272 OBJECT 7410100064150103 [LST-PROVED]
static const long long W_0109 = 229386753147392;
// N_GEN 0318 prik2.lst:276 OBJECT 6412010374001000 [LST-PROVED]
static const long long W_0110 = 176480220964406;
// N_GEN 0320 prik2.lst:278 OBJECT 5010100070263066 [LST-TESTED] N2 R:
// +ДИСП70/КСО=003066 +extra 60000
static const long long W_0111 = 621042335749;
// N_GEN 0322 prik2.lst:280 OBJECT 0011023100400005 [LST-TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0112 = 176480220927399;
// N_GEN 0324 prik2.lst:282 OBJECT 5010100070152647 [LST-TESTED] N2 R:
// +ДИСП70/Е48П25=002647 +extra 50000
static const long long W_0113 = 247002086507008;
// N_GEN 0326 prik2.lst:284 OBJECT 7012264750001000 [LST-TESTED] N2 L:
// +ДИСП70/Е48П25=002647 +extra 20000
static const long long W_0114 = 27489508163584;
// N_GEN 0328 prik2.lst:286 OBJECT 0620014627500000 [LST-PROVED]
static const long long W_0115 = 133046437969920;
// N_GEN 0330 prik2.lst:288 OBJECT 3620051153100000 [LST-TESTED] N2 L:
// +ПРИКАЗ/КОНЦ1А=010511 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0116 = 123695712473176;
// N_GEN 0332 prik2.lst:290 OBJECT 3410004700110130 [LST-TESTED] N2 L:
// +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0117 = 30238925946919;
// N_GEN 0334 prik2.lst:292 OBJECT 0670021434100047 [LST-TESTED] N2 R:
// +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0118 = 2063347679372;
// N_GEN 0336 prik2.lst:294 OBJECT 0036015106600214 [LST-PROVED]
static const long long W_0119 = 123695712473177;
// N_GEN 0338 prik2.lst:296 OBJECT 3410004700110131 [LST-TESTED] N2 L:
// +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0120 = 30238925947276;
// N_GEN 0340 prik2.lst:298 OBJECT 0670021434100614 [LST-TESTED] N2 R:
// +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0121 = 123771244564693;
// N_GEN 0342 prik2.lst:300 OBJECT 3411067504150325 [LST-TESTED] N2 L:
// +ПРИКАЗ/Е18П11=010675 -ПРИКАЗ/ПРИКАЗ=010000 +extra 10000
static const long long W_0122 = 762458554376;
// N_GEN 0344 prik2.lst:302 OBJECT 0013060604440010 [LST-TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0123 = 133046454747136;
// N_GEN 0346 prik2.lst:304 OBJECT 3620051253100000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ЧТК=010512 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0124 = 143211413667877;
// N_GEN 0348 prik2.lst:306 OBJECT 4044000134100045 [LST-TESTED] N2 R:
// +ПРИКАЗ/РЯ3=010045 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0125 = 36291014156392;
// N_GEN 0350 prik2.lst:308 OBJECT 1020065100360150 [LST-PROVED]
static const long long W_0126 = 9895619103140;
// N_GEN 0352 prik2.lst:311 OBJECT 0220000067104644 [LST-TESTED] N2 R:
// +ДИСП70/ИЗ10В8=004644 +extra 00000
static const long long W_0127 = 2062624620549;
// N_GEN 0353 prik2.lst:312 OBJECT 0036007600400005 [LST-PROVED]
static const long long W_0128 = 37727081889804;
// N_GEN 0355 prik2.lst:314 OBJECT 1045000524100014 [LST-PROVED]
static const long long W_0129 = 619987009676;
// N_GEN 0357 prik2.lst:316 OBJECT 0011013206600214 [LST-PROVED]
static const long long W_0130 = 123695712559164;
// N_GEN 0359 prik2.lst:318 OBJECT 3410004700360074 [LST-TESTED] N2 L:
// +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0131 = 620892979340;
// N_GEN 0361 prik2.lst:320 OBJECT 0011022006600214 [LST-TESTED] N2 L:
// +ДИСП70/Е46П48=000220 +extra 10000
static const long long W_0132 = 1307649900554;
// N_GEN 0363 prik2.lst:322 OBJECT 0023016600400012 [LST-TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0133 = 123695695959123;
// N_GEN 0365 prik2.lst:324 OBJECT 3410004601112123 [LST-TESTED] N2 L:
// +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0134 = 185817470382093;
// N_GEN 0367 prik2.lst:326 OBJECT 5220000024130015 [LST-PROVED]
static const long long W_0135 = 185817470337037;
// N_GEN 0369 prik2.lst:328 OBJECT 5220000024000015 [LST-PROVED]
static const long long W_0136 = 123695695781992;
// N_GEN 0371 prik2.lst:330 OBJECT 3410004600360150 [LST-TESTED] N2 L:
// +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0137 = 18626535067712;
// N_GEN 0373 prik2.lst:332 OBJECT 0417032400310100 [LST-PROVED]
static const long long W_0138 = 88717051035660;
// N_GEN 0375 prik2.lst:334 OBJECT 2413001424000014 [LST-PROVED]
static const long long W_0139 = 133046437969920;
// N_GEN 0377 prik2.lst:336 OBJECT 3620051153100000 [LST-TESTED] N2 L:
// +ПРИКАЗ/КОНЦ1А=010511 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0140 = 556313410152;
// N_GEN 0379 prik2.lst:338 OBJECT 0010060667175150 [LST-TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 00000
static const long long W_0141 = 10995173982604;
// N_GEN 0381 prik2.lst:342 OBJECT 0240000334100614 [LST-TESTED] N2 R:
// +ДИСП70/РЯО=000614 +extra 00000
static const long long W_0142 = 9895619103054;
// N_GEN 0383 prik2.lst:345 OBJECT 0220000067104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0143 = 123701390516654;
// N_GEN 0384 prik2.lst:346 OBJECT 3410057134120656 [LST-TESTED] N2 L:
// +ПРИКАЗ/НАЧП=010571 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0144 = 135247881175272;
// N_GEN 0386 prik2.lst:348 OBJECT 3660073172400350 [LST-TESTED] N2 L:
// +ПРИКАЗ/КОНЦ4А=010731 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0145 = 136347210285056;
// N_GEN 0388 prik2.lst:350 OBJECT 3700071702200000 [LST-TESTED] N2 L:
// +ПРИКАЗ/КОНВЫД=010717 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0146 = 123707255198054;
// N_GEN 0396 prik2.lst:359 OBJECT 3410132700110546 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0147 = 2199097704485;
// N_GEN 0398 prik2.lst:361 OBJECT 0040000434000045 [LST-TESTED] N2 R:
// +ПРИКАЗ/РЯ3=010045 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0148 = 2062775615494;
// N_GEN 0400 prik2.lst:363 OBJECT 0036010700400006 [LST-PROVED]
static const long long W_0149 = 2336529355109;
// N_GEN 0402 prik2.lst:365 OBJECT 0042000400110545 [LST-TESTED] N2 R:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0150 = 135244695076868;
// N_GEN 0404 prik2.lst:367 OBJECT 3660043400400004 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0151 = 106129739743628;
// N_GEN 0406 prik2.lst:369 OBJECT 3010310134000614 [LST-TESTED] N2 L:
// +ДИСП70/КУСБК=003101 +extra 00000
static const long long W_0152 = 27489412612096;
// N_GEN 0408 prik2.lst:371 OBJECT 0620014053100000 [LST-PROVED]
static const long long W_0153 = 20066129297409;
// N_GEN 0410 prik2.lst:373 OBJECT 0444000240440001 [LST-PROVED]
static const long long W_0154 = 2336529440829;
// N_GEN 0412 prik2.lst:375 OBJECT 0042000400360075 [LST-PROVED]
static const long long W_0155 = 2199260385294;
// N_GEN 0414 prik2.lst:377 OBJECT 0040001610450016 [LST-PROVED]
static const long long W_0156 = 123145956655108;
// N_GEN 0416 prik2.lst:379 OBJECT 3400004700100004 [LST-TESTED] N2 L:
// +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0157 = 688723263648;
// N_GEN 0421 prik2.lst:384 OBJECT 0012013306600240 [LST-PROVED]
static const long long W_0158 = 246840444358755;
// N_GEN 0426 prik2.lst:389 OBJECT 7010000500110143 [LST-TESTED] N2 L:
// +ДИСП70/ЯЧКУПР=000005 +extra 00000
static const long long W_0159 = 30240076791808;
// N_GEN 0428 prik2.lst:391 OBJECT 0670032102200000 [LST-PROVED]
static const long long W_0160 = 246840477913241;
// N_GEN 0429 prik2.lst:393 OBJECT 7010000700110231 [LST-TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0161 = 123145954131968;
// N_GEN 0431 prik2.lst:395 OBJECT 3400004666400000 [LST-TESTED] N2 L:
// +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0162 = 246840461135956;
// N_GEN 0433 prik2.lst:397 OBJECT 7010000600110124 [LST-PROVED]
static const long long W_0163 = 30240110346240;
// N_GEN 0435 prik2.lst:399 OBJECT 0670032302200000 [LST-PROVED]
static const long long W_0164 = 37727224610826;
// N_GEN 0442 prik2.lst:409 OBJECT 1045001564440012 [LST-PROVED]
static const long long W_0165 = 229248291868825;
// N_GEN 0444 prik2.lst:411 OBJECT 6410000700110231 [LST-TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0166 = 29690354073613;
// N_GEN 0446 prik2.lst:413 OBJECT 0660032300400015 [LST-PROVED]
static const long long W_0167 = 123833153192100;
// N_GEN 0448 prik2.lst:415 OBJECT 3412004706700244 [LST-TESTED] N2 L:
// +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 20000
static const long long W_0168 = 176471733821514;
// N_GEN 0450 prik2.lst:417 OBJECT 5010000700360112 [LST-PROVED]
static const long long W_0169 = 2062497652774;
// N_GEN 0452 prik2.lst:419 OBJECT 0036006634120046 [LST-TESTED] N2 R:
// +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 20000
static const long long W_0170 = 175921992597509;
// N_GEN 0454 prik2.lst:421 OBJECT 5000000770100005 [LST-PROVED]
static const long long W_0171 = 621042335749;
// N_GEN 0456 prik2.lst:423 OBJECT 0011023100400005 [LST-TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0172 = 246840360558651;
// N_GEN 0458 prik2.lst:425 OBJECT 7010000000360073 [LST-PROVED]
static const long long W_0173 = 5035101519910;
// N_GEN 0460 prik2.lst:427 OBJECT 0111212334000046 [LST-TESTED] N2 L:
// +КИТ/Е1П25=072123 +extra 10000
static const long long W_0174 = 246840444444712;
// N_GEN 0462 prik2.lst:429 OBJECT 7010000500360050 [LST-PROVED]
static const long long W_0175 = 5035017687078;
// N_GEN 0464 prik2.lst:431 OBJECT 0111211634150046 [LST-TESTED] N2 L:
// +КИТ/Е48П41=072116 +extra 10000
static const long long W_0176 = 123145954557958;
// N_GEN 0466 prik2.lst:433 OBJECT 3400004670100006 [LST-TESTED] N2 L:
// +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0177 = 123145964552521;
// N_GEN 0468 prik2.lst:435 OBJECT 3400004736200511 [LST-TESTED] N2 L:
// +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0178 = 9895615954944;
// N_GEN 0470 prik2.lst:438 OBJECT 0220000053100000 [LST-PROVED]
static const long long W_0179 = 123701709279677;
// N_GEN 0471 prik2.lst:439 OBJECT 3410061434110675 [LST-TESTED] N2 L:
// +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0180 = 920196788614;
// N_GEN 0473 prik2.lst:441 OBJECT 0015310000130606 [LST-TESTED] N2 L:
// +ДИСП70/КУС545=003100 +extra 50000
static const long long W_0181 = 133046454747136;
// N_GEN 0475 prik2.lst:443 OBJECT 3620051253100000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ЧТК=010512 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0182 = 37727061475512;
// N_GEN 0477 prik2.lst:445 OBJECT 1045000406200270 [LST-PROVED]
static const long long W_0183 = 120946283938048;
// N_GEN 0479 prik2.lst:447 OBJECT 3340000022500400 [LST-PROVED]
static const long long W_0184 = 70918507331621;
// N_GEN 0481 prik2.lst:449 OBJECT 2010000034000045 [LST-TESTED] N2 R:
// +ПРИКАЗ/РЯ3=010045 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0185 = 5628629090702;
// N_GEN 0483 prik2.lst:451 OBJECT 0121720434000616 [LST-TESTED] N2 L:
// +МОТТ/ПРОБ6=077204 +extra 10000
static const long long W_0186 = 70918500114472;
// N_GEN 0485 prik2.lst:453 OBJECT 2010000000360050 [LST-PROVED]
static const long long W_0187 = 5628629090703;
// N_GEN 0487 prik2.lst:455 OBJECT 0121720434000617 [LST-TESTED] N2 L:
// +МОТТ/ПРОБ6=077204 +extra 10000
static const long long W_0188 = 549760008192;
// N_GEN 0489 prik2.lst:457 OBJECT 0010000020000000 [LST-PROVED]
static const long long W_0189 = 27491002384384;
// N_GEN 0491 prik2.lst:459 OBJECT 0620027733500000 [LST-PROVED]
static const long long W_0190 = 70370892251136;
// N_GEN 0493 prik2.lst:461 OBJECT 2000020002200000 [LST-PROVED]
static const long long W_0191 = 18145824735629;
// N_GEN 0494 prik2.lst:463 OBJECT 0410034734000615 [LST-TESTED] N2 R:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0192 = 5008418537480;
// N_GEN 0496 prik2.lst:465 OBJECT 0110703500400010 [LST-TESTED] N2 L:
// +МОТТ/НОМУС1=077035 +extra 00000
static const long long W_0193 = 29690251837811;
// N_GEN 0498 prik2.lst:467 OBJECT 0660031472400563 [LST-TESTED] N2 R:
// +ПРИКАЗ/ЕСТЬ=010563 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0194 = 133048657805312;
// N_GEN 0500 prik2.lst:471 OBJECT 3620071577100000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ЗВР2=010715 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0195 = 239694373748736;
// N_GEN 0502 prik2.lst:473 OBJECT 6640006200100000 [LST-PROVED]
static const long long W_0196 = 4458670522977;
// N_GEN 0504 prik2.lst:475 OBJECT 0100703536201141 [LST-TESTED] N2 L:
// +МОТТ/НОМУС1=077035 +extra 00000
static const long long W_0197 = 9895621197824;
// N_GEN 0506 prik2.lst:478 OBJECT 0220000077100000 [LST-PROVED]
static const long long W_0198 = 18764377673965;
// N_GEN 0507 prik2.lst:479 OBJECT 0421035404150355 [LST-PROVED]
static const long long W_0199 = 123152020570548;
// N_GEN 0509 prik2.lst:481 OBJECT 3400062034100664 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00003 +extra 00000
static const long long W_0200 = 29690200457248;
// N_GEN 0511 prik2.lst:483 OBJECT 0660031166400040 [LST-PROVED]
static const long long W_0201 = 2336680435744;
// N_GEN 0513 prik2.lst:485 OBJECT 0042001500360040 [LST-PROVED]
static const long long W_0202 = 124045373735312;
// N_GEN 0515 prik2.lst:487 OBJECT 3415062034000620 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00003 +extra 50000
static const long long W_0203 = 81370522845286;
// N_GEN 0517 prik2.lst:489 OBJECT 2240061507000146 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0204 = 239697820418774;
// N_GEN 0519 prik2.lst:491 OBJECT 6640037734101326 [LST-TESTED] N2 R:
// +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0205 = 691556881831;
// N_GEN 0521 prik2.lst:493 OBJECT 0012040400112647 [LST-TESTED] N2 L:
// +ДИСП70/КЛЮЧРЗ=000404 +extra 20000
static const long long W_0206 = 30239949324724;
// N_GEN 0523 prik2.lst:495 OBJECT 0670031134000664 [LST-TESTED] N2 R:
// +ПРИКАЗ/ПРИЗАС=010664 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0207 = 239694246871766;
// N_GEN 0525 prik2.lst:497 OBJECT 6640005234101326 [LST-TESTED] N2 R:
// +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0208 = 2061988790470;
// N_GEN 0527 prik2.lst:499 OBJECT 0036003007000306 [LST-PROVED]
static const long long W_0209 = 123701273035149;
// N_GEN 0529 prik2.lst:501 OBJECT 3410056234000615 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТУПР=010562 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0210 = 81370529137111;
// N_GEN 0531 prik2.lst:503 OBJECT 2240061537000727 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0211 = 81370126483927;
// N_GEN 0533 prik2.lst:505 OBJECT 2240056537000727 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТЕК3=010565 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0212 = 140737488355428;
// N_GEN 0539 prik2.lst:511 OBJECT 4000000000000144 [LST-PROVED]
static const long long W_0213 = 6576799744;
// N_GEN 0540 prik2.lst:512 OBJECT 0000061000400000 [LST-PROVED]
static const long long W_0214 = 131099;
// N_GEN 0541 prik2.lst:513 OBJECT 0000000000400033 [LST-PROVED]
static const long long W_0215 = 92;
// N_GEN 0542 prik2.lst:514 OBJECT 0000000000000134 [LST-PROVED]
static const long long W_0216 = 16492926078720;
// N_GEN 0543 prik2.lst:515 OBJECT 0360001700007400 [LST-PROVED]
static const long long W_0217 = 2388675862371;
// N_GEN 0544 prik2.lst:516 OBJECT 0042605013217543 [LST-PROVED]
static const long long W_0218 = 0;
// N_GEN prik2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0219 = 0;
// N_GEN prik2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0220 = 0;
// N_GEN prik2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0221 = 18691697672192;
// N_GEN 0546 prik2.lst:518 OBJECT 0420000000000000 [LST-PROVED]
static const long long W_0222 = 2397433433617;
// N_GEN 0547 prik2.lst:519 OBJECT 0042706212607021 [LST-PROVED]
static const long long W_0223 = 2410318269969;
// N_GEN 0548 prik2.lst:520 OBJECT 0043046212407021 [LST-PROVED]
static const long long W_0224 = 2354315275043;
// N_GEN 0549 prik2.lst:521 OBJECT 0042205010025443 [LST-PROVED]
static const long long W_0225 = 15561206149137;
// N_GEN 0550 prik2.lst:522 OBJECT 0342344012430021 [LST-PROVED]
static const long long W_0226 = 2337270992399;
// N_GEN 0551 prik2.lst:523 OBJECT 0042006015207017 [LST-PROVED]
static const long long W_0227 = 50792990707217;
// N_GEN 0552 prik2.lst:524 OBJECT 1343105212607021 [LST-PROVED]
static const long long W_0228 = 2401558798629;
// N_GEN 0553 prik2.lst:525 OBJECT 0042745003620445 [LST-PROVED]
static const long long W_0229 = 42946085662002;
// N_GEN 0554 prik2.lst:526 OBJECT 1160745213426462 [LST-PROVED]
static const long long W_0230 = 52974852116751;
// N_GEN 0555 prik2.lst:527 OBJECT 1402705317410417 [LST-PROVED]
static const long long W_0231 = 2346027388771;
// N_GEN 0556 prik2.lst:528 OBJECT 0042107210207543 [LST-PROVED]
static const long long W_0232 = 7907591007249;
// N_GEN 0557 prik2.lst:529 OBJECT 0163044111626021 [LST-PROVED]
static const long long W_0233 = 7769595838464;
// N_GEN 0558 prik2.lst:530 OBJECT 0161040000000000 [LST-PROVED]
static const long long W_0234 = 13002801152;
// N_GEN prik2.lst:0 OBJECT 0000140701600000 [LST-PROVED]
static const long long W_0235 = 54975581392640;
// N_GEN prik2.lst:0 OBJECT 1440000000007400 [LST-PROVED]
static const long long W_0236 = 50792192;
// N_GEN prik2.lst:0 OBJECT 0000000301603400 [LST-PROVED]
static const long long W_0237 = 16492674416895;
// N_GEN prik2.lst:0 OBJECT 0360000000000377 [LST-PROVED]

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "*")) return 0x19;
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, "-")) return 0x0b;
    if (!strcmp(tok, "/^")) return 0x8c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "1^")) return 0x81;
    if (!strcmp(tok, "3^")) return 0x83;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "7")) return 0x07;
    if (!strcmp(tok, "8")) return 0x08;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, ">")) return 0x1e;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "S")) return 0x48;
    if (!strcmp(tok, "V")) return 0x4a;
    if (!strcmp(tok, "W")) return 0x4b;
    if (!strcmp(tok, "°")) return 0x5e;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "В")) return 0x22;
    if (!strcmp(tok, "М^")) return 0xac;
    if (!strcmp(tok, "Н")) return 0x2d;
    if (!strcmp(tok, "О")) return 0x2e;
    if (!strcmp(tok, "Ы")) return 0x3a;
    if (!strcmp(tok, "Я")) return 0x3e;
    if (!strcmp(tok, "′")) return 0x5f;
    if (!strcmp(tok, "∧^")) return 0xd1;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "≠")) return 0x1c;
    if (!strcmp(tok, "⏨^")) return 0x90;
    if (!strcmp(tok, "␤")) return 0x7c;
    if (!strcmp(tok, "␤^")) return 0xfc;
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
// GENERATED/FROM-LST prik2.lst:24 N_GEN 0083 КОМАНДА 02 25 77777  СЛИА  -1(М2)
// GENERATED/FROM-LST prik2.lst:25 N_GEN 0084 КОМАНДА 01 22 00070 20070 МОДА ПР1
// COMMENT-SOURCE prik2.be:7 Д Е Ш И Ф Р А Т О Р      *
// PROVENANCE lst-code LST-PROVED  OBJECT 1257777706200070
    emit_word(W_0000, f);
    // --- WORD 0001 @ 020001 ---
// GENERATED/FROM-LST prik2.lst:26 N_GEN 0085 КОМАНДА 02 34 00000 ПИО (М2) ВВД
// GENERATED/FROM-LST prik2.lst:28 N_GEN 0087 КОМАНДА 02 25 77770 СЛИА -’10’(М2)
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1340000012577770
    emit_word(W_0001, f);
    // --- WORD 0002 @ 020002 ---
// GENERATED/FROM-LST prik2.lst:29 N_GEN 0088 КОМАНДА 01 22 00113 20113 МОДА
// ПР11
// GENERATED/FROM-LST prik2.lst:30 N_GEN 0089 КОМАНДА 02 34 00000 ПИО (М2) СБВ
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620011313400000
    // TEXT * _ W О _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0003 @ 020003 ---
// GENERATED/FROM-LST prik2.lst:32 N_GEN 0091 КОМАНДА 02 25 77770 СЛИА -’10’(М2)
// GENERATED/FROM-LST prik2.lst:33 N_GEN 0092 КОМАНДА 01 22 00222 20222 МОДА
// ПР21
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1257777006200222
    emit_word(W_0003, f);
    // --- WORD 0004 @ 020004 ---
// GENERATED/FROM-LST prik2.lst:34 N_GEN 0093 КОМАНДА 02 34 00000 ПИО (М2) ВЫБ
// GENERATED/FROM-LST prik2.lst:38 N_GEN 0097 КОМАНДА 03 24 00011  УИА   9(М3)
// COMMENT-SOURCE prik2.be:21 Д И Р Е К Т И В А    25
// PROVENANCE lst-code LST-PROVED  OBJECT 1340000016400011
    // TEXT О _ _ Ы _ 9
    emit_text_word(TEXT_01, f);
    // --- WORD 0005 @ 020005 ---
// GENERATED/FROM-LST prik2.lst:39 N_GEN 0098 КОМАНДА 01 22 00332 20332 МОДА
// ТМИН+1
// GENERATED/FROM-LST prik2.lst:40 N_GEN 0099 КОМАНДА 04 24 00000  УИА   0(М4)
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620033222400000
    emit_word(W_0005, f);
    // --- WORD 0006 @ 020006 ---
// GENERATED/FROM-LST prik2.lst:41 N_GEN 0100 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST prik2.lst:42 N_GEN 0101 КОМАНДА 16 24 0000 УИА РМЛ(М16)
// GENERATED/N2 R: +ДИСП70/РМЛ=000331 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000072400331
    emit_word(W_0006, f);
    // === SECTION: РЕЖ ===
    // --- WORD 0007 @ 020007 ---
// GENERATED/FROM-LST prik2.lst:43 N_GEN 0102 КОМАНДА 02 24 77720 РЕЖ УИА
// -48(М2)
// GENERATED/FROM-LST prik2.lst:44 N_GEN 0103 КОМАНДА 04 000 0000  ЗП    (М4)
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1247772020000000
    emit_word(W_0007, f);
    // === SECTION: РЕЖ1 ===
    // --- WORD 0008 @ 020010 ---
// GENERATED/FROM-LST prik2.lst:45 N_GEN 0104 КОМАНДА 00 010 0000 РЕЖ1 СЧ КМИН
// GENERATED/FROM-LST prik2.lst:46 N_GEN 0105 КОМАНДА 02 25 00020  СЛИА  16(М2)
// GENERATED/N2 L: +ДИСП70/КМИН=000371 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010037112500020
    emit_word(W_0008, f);
    // --- WORD 0009 @ 020011 ---
// GENERATED/FROM-LST prik2.lst:47 N_GEN 0106 КОМАНДА 03 011 0151  И     Е10(М3)
// GENERATED/FROM-LST prik2.lst:48 N_GEN 0107 КОМАНДА 01 26 00021 20021 ПО РЕЖ3
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1411015106600021
    emit_word(W_0009, f);
    // --- WORD 0010 @ 020012 ---
// GENERATED/FROM-LST prik2.lst:49 N_GEN 0108 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST prik2.lst:50 N_GEN 0109 КОМАНДА 00 006 0000  ВЧОБ  П11
// GENERATED/N2 R: +ДИСКИ/П11=073445 +extra 60000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042000301063445
    emit_word(W_0010, f);
    // === SECTION: РЕЖ2 ===
    // --- WORD 0011 @ 020013 ---
// GENERATED/FROM-LST prik2.lst:51 N_GEN 0110 КОМАНДА 02 036 0100 РЕЖ2 СДА
// 64(М2)
// GENERATED/FROM-LST prik2.lst:52 N_GEN 0111 КОМАНДА 01 015 0330 20330 ИЛИ
// ТNКЛАС
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1036010004150330
    emit_word(W_0011, f);
    // --- WORD 0012 @ 020014 ---
// GENERATED/FROM-LST prik2.lst:54 N_GEN 0113 КОМАНДА 04 015 0000  ИЛИ   (М4)
// GENERATED/FROM-LST prik2.lst:56 N_GEN 0115 КОМАНДА 04 000 0000  ЗП    (М4)
// COMMENT-SOURCE prik2.be:38 МОДА ТМИН
// COMMENT-SOURCE prik2.be:40 МОДА ТМИН
// PROVENANCE lst-code LST-PROVED  OBJECT 2015000020000000
    // TEXT F ∨^ _ F _ _
    emit_text_word(TEXT_02, f);
    // --- WORD 0013 @ 020015 ---
// GENERATED/FROM-LST prik2.lst:57 N_GEN 0116 КОМАНДА 03 25 77777  СЛИА  -1(М3)
// GENERATED/FROM-LST prik2.lst:58 N_GEN 0117 КОМАНДА 01 22 00022 20022 МОДА
// РЕЖ4
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1657777706200022
    emit_word(W_0013, f);
    // --- WORD 0014 @ 020016 ---
// GENERATED/FROM-LST prik2.lst:59 N_GEN 0118 КОМАНДА 03 34 00000  ПИО   (М3)
// GENERATED/FROM-LST prik2.lst:60 N_GEN 0119 КОМАНДА 01 22 00010 20010 МОДА
// РЕЖ1
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1740000006200010
    // TEXT Я _ _ * _ 8
    emit_text_word(TEXT_03, f);
    // --- WORD 0015 @ 020017 ---
// GENERATED/FROM-LST prik2.lst:61 N_GEN 0120 КОМАНДА 02 35 00000  ПИНО  (М2)
// GENERATED/FROM-LST prik2.lst:62 N_GEN 0121 КОМАНДА 04 25 00001  СЛИА  1(М4)
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1350000022500001
    // TEXT О 0^ _ V 0^ 1
    emit_text_word(TEXT_04, f);
    // --- WORD 0016 @ 020020 ---
// GENERATED/FROM-LST prik2.lst:63 N_GEN 0122 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST prik2.lst:64 N_GEN 0123 КОМАНДА 01 30 00007 20007 ПБ РЕЖ
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000007000007
    // TEXT _ 0^ _ ≠ _ 7
    emit_text_word(TEXT_05, f);
    // === SECTION: РЕЖ3 ===
    // --- WORD 0017 @ 020021 ---
// GENERATED/FROM-LST prik2.lst:65 N_GEN 0124 КОМАНДА 00 010 0000 РЕЖ3 СЧ ПУСТО1
// GENERATED/FROM-LST prik2.lst:66 N_GEN 0125 КОМАНДА 01 30 00013 20013 ПБ РЕЖ2
// GENERATED/N2 L: +МОТТ/П143=076015 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110601507000013
    // TEXT 4 /^ , ≠ _ -
    emit_text_word(TEXT_06, f);
    // === SECTION: РЕЖ4 ===
    // --- WORD 0018 @ 020022 ---
// GENERATED/FROM-LST prik2.lst:67 N_GEN 0126 КОМАНДА 07 22 0000 РЕЖ4 МОДА
// ВЫДАЧА-П(М7)
// GENERATED/FROM-LST prik2.lst:68 N_GEN 0127 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/N2 L: +ПРИКАЗ/ВЫДАЧА=010720 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620072077100000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 020023 ---
// GENERATED/FROM-LST prik2.lst:69 N_GEN 0128 КОМАНДА 16 24 00336 УИА
// ТОТЛ-П2(М16)
// GENERATED/FROM-LST prik2.lst:70 N_GEN 0129 КОМАНДА 00 010 0000  СЧ    МГРП
// GENERATED/N2 R: +ДИСП70/МГРП=001455 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7240033600101455
    emit_word(W_0019, f);
    // --- WORD 0020 @ 020024 ---
// GENERATED/FROM-LST prik2.lst:71 N_GEN 0130 КОМАНДА 00 011 0143  И     Е16
// GENERATED/FROM-LST prik2.lst:72 N_GEN 0131 КОМАНДА 01 26 00026 20026 ПО РЕЖ5
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011014306600026
    emit_word(W_0020, f);
    // --- WORD 0021 @ 020025 ---
// GENERATED/FROM-LST prik2.lst:73 N_GEN 0132 КОМАНДА 07 22 0000 МОДА
// ВЫДАЧА-П(М7)
// GENERATED/FROM-LST prik2.lst:74 N_GEN 0133 КОМАНДА 17 31 00000 ПВ (М17) ОТЛ
// GENERATED/N2 L: +ПРИКАЗ/ВЫДАЧА=010720 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620072077100000
    emit_word(W_0021, f);
    // === SECTION: РЕЖ5 ===
    // --- WORD 0022 @ 020026 ---
// GENERATED/FROM-LST prik2.lst:75 N_GEN 0134 КОМАНДА 00 010 0000 РЕЖ5 СЧ МГРП
// GENERATED/FROM-LST prik2.lst:76 N_GEN 0135 КОМАНДА 00 011 0144  И     Е15
// GENERATED/N2 L: +ДИСП70/МГРП=001455 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010145500110144
    emit_word(W_0022, f);
    // --- WORD 0023 @ 020027 ---
// GENERATED/FROM-LST prik2.lst:77 N_GEN 0136 КОМАНДА 01 26 00031 20031 ПО РЕЖ6
// GENERATED/FROM-LST prik2.lst:78 N_GEN 0137 КОМАНДА 16 24 00337 УИА
// ТСТК-П2(М16)
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0660003172400337
    emit_word(W_0023, f);
    // --- WORD 0024 @ 020030 ---
// GENERATED/FROM-LST prik2.lst:81 N_GEN 0138 КОМАНДА 07 22 0000 МОДА
// ВЫДАЧА-П(М7)
// GENERATED/FROM-LST prik2.lst:82 N_GEN 0139 КОМАНДА 17 31 00000 ПВ (М17) С:СТК
// GENERATED/N2 L: +ПРИКАЗ/ВЫДАЧА=010720 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620072077100000
    emit_word(W_0024, f);
    // === SECTION: РЕЖ6 ===
    // --- WORD 0025 @ 020031 ---
// GENERATED/FROM-LST prik2.lst:83 N_GEN 0140 КОМАНДА 00 010 0000 РЕЖ6 СЧ ПРЕДЕЛ
// GENERATED/FROM-LST prik2.lst:84 N_GEN 0141 КОМАНДА 00 011 0137  И     Е20
// GENERATED/N2 L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010204000110137
    // TEXT _ 4^ А _ ⏨^ ′
    emit_text_word(TEXT_07, f);
    // --- WORD 0026 @ 020032 ---
// GENERATED/FROM-LST prik2.lst:85 N_GEN 0142 КОМАНДА 01 26 00034 20034 ПО
// РЕЖ6АА
// GENERATED/FROM-LST prik2.lst:86 N_GEN 0143 КОМАНДА 16 24 00342 УИА
// ТАРХ-П2(М16)
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0660003472400342
    emit_word(W_0026, f);
    // --- WORD 0027 @ 020033 ---
// GENERATED/FROM-LST prik2.lst:87 N_GEN 0144 КОМАНДА 07 22 0000 МОДА
// ВЫДАЧА-П(М7)
// GENERATED/FROM-LST prik2.lst:88 N_GEN 0145 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/N2 L: +ПРИКАЗ/ВЫДАЧА=010720 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620072077100000
    emit_word(W_0027, f);
    // === SECTION: РЕЖ6АА ===
    // --- WORD 0028 @ 020034 ---
// GENERATED/FROM-LST prik2.lst:89 N_GEN 0146 КОМАНДА 00 010 0000 РЕЖ6АА СЧ
// ПРЕДЕЛ
// GENERATED/FROM-LST prik2.lst:90 N_GEN 0147 КОМАНДА 00 011 0140  И     Е19
// GENERATED/N2 L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010204000110140
    emit_word(W_0028, f);
    // --- WORD 0029 @ 020035 ---
// GENERATED/FROM-LST prik2.lst:91 N_GEN 0148 КОМАНДА 01 26 00037 20037 ПО
// РЕЖ6АВ
// GENERATED/FROM-LST prik2.lst:92 N_GEN 0149 КОМАНДА 16 24 00344 УИА
// ТКПИ-П2(М16) С: ПИ БЕЗ КОНТРОЛЯ
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0660003772400344
    emit_word(W_0029, f);
    // --- WORD 0030 @ 020036 ---
// GENERATED/FROM-LST prik2.lst:93 N_GEN 0150 КОМАНДА 07 22 0000 МОДА
// ВЫДАЧА-П(М7)
// GENERATED/FROM-LST prik2.lst:94 N_GEN 0151 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/N2 L: +ПРИКАЗ/ВЫДАЧА=010720 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620072077100000
    emit_word(W_0030, f);
    // === SECTION: РЕЖ6АВ ===
    // --- WORD 0031 @ 020037 ---
// GENERATED/FROM-LST prik2.lst:95 N_GEN 0152 КОМАНДА 00 010 0000 РЕЖ6АВ СЧ МГРП
// GENERATED/FROM-LST prik2.lst:96 N_GEN 0153 КОМАНДА 00 011 0000  И     ЕСТОП
// GENERATED/N2 L: +ДИСП70/МГРП=001455 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЕСТОП=000136 +extra 10000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010145500110136
    // TEXT _ 3^ Н _ ⏨^ °
    emit_text_word(TEXT_08, f);
    // --- WORD 0032 @ 020040 ---
// GENERATED/FROM-LST prik2.lst:97 N_GEN 0154 КОМАНДА 07 22 0000 МОДА
// ВРСТОП-П(М7)
// GENERATED/FROM-LST prik2.lst:98 N_GEN 0155 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/N2 L: +ПРИКАЗ/ВРСТОП=010661 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620066156400000
    emit_word(W_0032, f);
    // --- WORD 0033 @ 020041 ---
// GENERATED/FROM-LST prik2.lst:99 N_GEN 0156 КОМАНДА 01 26 00045 20045 ПО
// РЕЖ6СП
// GENERATED/FROM-LST prik2.lst:100 N_GEN 0157 КОМАНДА 07 22 0000 МОДА
// ЛNТЕР-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ЛNТЕР=010657 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0660004536200657
    emit_word(W_0033, f);
    // --- WORD 0034 @ 020042 ---
// GENERATED/FROM-LST prik2.lst:101 N_GEN 0158 КОМАНДА 14 24 00000  УИА   (М14)
// GENERATED/FROM-LST prik2.lst:102 N_GEN 0159 КОМАНДА 07 010 0000 СЧ
// БСТОП-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/БСТОП=011114 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6240000034101114
    emit_word(W_0034, f);
    // --- WORD 0035 @ 020043 ---
// GENERATED/FROM-LST prik2.lst:103 N_GEN 0160 КОМАНДА 00 015 0000  ИЛИ   П17
// GENERATED/FROM-LST prik2.lst:104 N_GEN 0161 КОМАНДА 01 22 00055 20055 МОДА
// ЗППОЛЕ
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 50000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015043606200055
    // TEXT _ ∧^ > * _ Н
    emit_text_word(TEXT_09, f);
    // --- WORD 0036 @ 020044 ---
// GENERATED/FROM-LST prik2.lst:106 N_GEN 0162 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000053100000
    // TEXT 9 _ _ М^ 0^ _
    emit_text_word(TEXT_10, f);
    // === SECTION: РЕЖ6СП ===
    // --- WORD 0037 @ 020045 ---
// GENERATED/FROM-LST prik2.lst:107 N_GEN 0163 КОМАНДА 00 010 0000 РЕЖ6СП СЧ
// ПРЕДЕЛ
// GENERATED/FROM-LST prik2.lst:108 N_GEN 0164 КОМАНДА 00 011 0142  И     Е17
// GENERATED/N2 L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010204000110142
    emit_word(W_0037, f);
    // --- WORD 0038 @ 020046 ---
// GENERATED/FROM-LST prik2.lst:109 N_GEN 0165 КОМАНДА 07 22 0000 МОДА
// ВРСПЕЦ-П(М7)
// GENERATED/FROM-LST prik2.lst:110 N_GEN 0166 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/N2 L: +ПРИКАЗ/ВРСПЕЦ=010662 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620066256400000
    emit_word(W_0038, f);
    // --- WORD 0039 @ 020047 ---
// GENERATED/FROM-LST prik2.lst:111 N_GEN 0167 КОМАНДА 01 26 00052 20052 ПО РЕЖ7
// GENERATED/FROM-LST prik2.lst:112 N_GEN 0168 КОМАНДА 07 22 0000 МОДА
// ЛNТЕР1-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ЛNТЕР1=010660 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0660005236200660
    emit_word(W_0039, f);
    // --- WORD 0040 @ 020050 ---
// GENERATED/FROM-LST prik2.lst:113 N_GEN 0169 КОМАНДА 14 24 00000  УИА   (М14)
// GENERATED/FROM-LST prik2.lst:114 N_GEN 0170 КОМАНДА 07 010 0000 СЧ
// СПЕЦСТ-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/СПЕЦСТ=010570 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6240000034100570
    emit_word(W_0040, f);
    // --- WORD 0041 @ 020051 ---
// GENERATED/FROM-LST prik2.lst:115 N_GEN 0171 КОМАНДА 01 22 00055 20055 МОДА
// ЗППОЛЕ
// GENERATED/FROM-LST prik2.lst:116 N_GEN 0172 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620005553100000
    // TEXT * _ Н М^ 0^ _
    emit_text_word(TEXT_11, f);
    // === SECTION: РЕЖ7 ===
    // --- WORD 0042 @ 020052 ---
// GENERATED/FROM-LST prik2.lst:117 N_GEN 0173 КОМАНДА 00 010 0000 РЕЖ7 СЧ
// ЗАНЯТА
// GENERATED/FROM-LST prik2.lst:118 N_GEN 0174 КОМАНДА 00 011 0110  И     Е43
// GENERATED/N2 L: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010044200110110
    // TEXT _ 1^ В _ ⏨^ S
    emit_text_word(TEXT_12, f);
    // --- WORD 0043 @ 020053 ---
// GENERATED/FROM-LST prik2.lst:119 N_GEN 0175 КОМАНДА 07 26 0000 ПО ПР1А-П(М7)
// GENERATED/FROM-LST prik2.lst:120 N_GEN 0176 КОМАНДА 16 24 00340 УИА
// ТДЗАК-П2(М16)
// GENERATED/N2 L: +ПРИКАЗ/ПР1А=010514 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660051472400340
    emit_word(W_0043, f);
    // --- WORD 0044 @ 020054 ---
// GENERATED/FROM-LST prik2.lst:121 N_GEN 0177 КОМАНДА 07 30 0000 ПБ
// КОНВЫД-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/КОНВЫД=010717 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// COMMENT-SOURCE prik2.be:106 ------- ЗАПИСЬ В ПОЛЕ -------*
// COMMENT-SOURCE prik2.be:108 1) ЗП. ВРЕМЕНИ В АДРЕС ПО М13
// COMMENT-SOURCE prik2.be:109 2) ЗП.ЛОГ.НОМЕРА ТЕРМ ПО М14
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700071702200000
    // TEXT ␤ 1 ⩾^ 9 _ _
    emit_text_word(TEXT_13, f);
    // === SECTION: ЗППОЛЕ ===
    // --- WORD 0045 @ 020055 ---
// GENERATED/FROM-LST prik2.lst:130 N_GEN 0185 КОМАНДА 07 000 0000 ЗППОЛЕ ЗП
// ПОЛЕ-П(М7)
// GENERATED/FROM-LST prik2.lst:131 N_GEN 0186 КОМАНДА 14 010 0000  СЧ    (М14)
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400061560100000
    emit_word(W_0045, f);
    // --- WORD 0046 @ 020056 ---
// GENERATED/FROM-LST prik2.lst:132 N_GEN 0187 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST prik2.lst:133 N_GEN 0188 КОМАНДА 07 22 0000 МОДА
// NТЕР-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/NТЕР=011141 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001036201141
    emit_word(W_0046, f);
    // --- WORD 0047 @ 020057 ---
// GENERATED/FROM-LST prik2.lst:135 N_GEN 0189 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000077100000
    // TEXT 9 _ _ ␤^ 0^ _
    emit_text_word(TEXT_14, f);
    // --- WORD 0048 @ 020060 ---
// GENERATED/FROM-LST prik2.lst:136 N_GEN 0190 КОМАНДА 01 021 0352 20352 РЗБ
// =П’037700’
// GENERATED/FROM-LST prik2.lst:137 N_GEN 0191 КОМАНДА 01 015 0353 20353 ИЛИ
// =П’Т000 0’
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0421035204150353
    emit_word(W_0048, f);
    // --- WORD 0049 @ 020061 ---
// GENERATED/FROM-LST prik2.lst:138 N_GEN 0192 КОМАНДА 07-000 0014 ЗП
// ПОЛЕ+1-П(М7)
// GENERATED/FROM-LST prik2.lst:139 N_GEN 0193 КОМАНДА 00 010 0000  СЧ    ЖИЗОС
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЖИЗОС=000533 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400061600100533
    emit_word(W_0049, f);
    // --- WORD 0050 @ 020062 ---
// GENERATED/FROM-LST prik2.lst:140 N_GEN 0194 КОМАНДА 00 013 0000  СЛЦ   Т
// GENERATED/FROM-LST prik2.lst:141 N_GEN 0195 КОМАНДА 13 005 0000  ВЧ    (М13)
// GENERATED/N2 L: +ДИСП70/Т=002341 +extra 30000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0013234154050000
    emit_word(W_0050, f);
    // --- WORD 0051 @ 020063 ---
// GENERATED/FROM-LST prik2.lst:142 N_GEN 0196 КОМАНДА 07 22 0000 МОДА
// ВР1А-П(М7)
// GENERATED/FROM-LST prik2.lst:143 N_GEN 0197 КОМАНДА 02 31 00000  ПВ    (М2)
// GENERATED/N2 L: +ПРИКАЗ/ВР1А=010263 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620026313100000
    emit_word(W_0051, f);
    // --- WORD 0052 @ 020064 ---
// GENERATED/FROM-LST prik2.lst:146 N_GEN 0198 КОМАНДА 07-000 0014 ЗП
// ПОЛЕ+2-П(М7)
// GENERATED/FROM-LST prik2.lst:147 N_GEN 0199 КОМАНДА 07-010 0014 СЧ
// ТВР1+1-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00002 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ТВР1=010612 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400061734100613
    emit_word(W_0052, f);
    // --- WORD 0053 @ 020065 ---
// GENERATED/FROM-LST prik2.lst:148 N_GEN 0200 КОМАНДА 07-000 0014 ЗП
// ПОЛЕ+3-П(М7)
// GENERATED/FROM-LST prik2.lst:149 N_GEN 0201 КОМАНДА 16 24 0000 УИА
// ПОЛЕ-П(М16)
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00003 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400062072400615
    emit_word(W_0053, f);
    // --- WORD 0054 @ 020066 ---
// GENERATED/FROM-LST prik2.lst:150 N_GEN 0202 КОМАНДА 07 22 0000 МОДА
// ЗВР2-П(М7)
// GENERATED/FROM-LST prik2.lst:151 N_GEN 0203 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/N2 L: +ПРИКАЗ/ЗВР2=010715 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620071577100000
    emit_word(W_0054, f);
    // --- WORD 0055 @ 020067 ---
// GENERATED/FROM-LST prik2.lst:152 N_GEN 0204 КОМАНДА 12 30 00000  ПБ    (М12)
// COMMENT-SOURCE prik2.be:132 -------  Е N D  -------*
// COMMENT-SOURCE prik2.be:136 Д И Р Е К Т И В А  N 1
// COMMENT-SOURCE prik2.be:137 ----------------------
// COMMENT-SOURCE prik2.be:139 ВВД
// PROVENANCE lst-code LST-PROVED  OBJECT 5300000002200000
    // TEXT М^ _ _ 9 _ _
    emit_text_word(TEXT_15, f);
    // --- WORD 0056 @ 020070 ---
// GENERATED/FROM-LST prik2.lst:165 N_GEN 0216 КОМАНДА 00 010 0000  СЧ    ЗАНЯТА
// GENERATED/FROM-LST prik2.lst:166 N_GEN 0217 КОМАНДА 00 011 0157  И     Е4
// GENERATED/N2 L: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010044200110157
    emit_word(W_0056, f);
    // --- WORD 0057 @ 020071 ---
// GENERATED/FROM-LST prik2.lst:167 N_GEN 0218 КОМАНДА 07 27 0000 ПЕ ПНЕТ-П(М7)
// GENERATED/FROM-LST prik2.lst:168 N_GEN 0219 КОМАНДА 03 24 00002  УИА   2(М3)
// GENERATED/N2 L: +ПРИКАЗ/ПНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670043416400002
    emit_word(W_0057, f);
    // --- WORD 0058 @ 020072 ---
// GENERATED/FROM-LST prik2.lst:169 N_GEN 0220 КОМАНДА 00 010 0000  СЧ    МГРП
// GENERATED/FROM-LST prik2.lst:170 N_GEN 0221 КОМАНДА 00 011 0153  И     Е8
// GENERATED/N2 L: +ДИСП70/МГРП=001455 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010145500110153
    emit_word(W_0058, f);
    // --- WORD 0059 @ 020073 ---
// GENERATED/FROM-LST prik2.lst:171 N_GEN 0222 КОМАНДА 01 27 00075 20075 ПЕ
// G20075
// GENERATED/FROM-LST prik2.lst:172 N_GEN 0223 КОМАНДА 00 033 4102  УВВ   ’4102’
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0670007500334102
    emit_word(W_0059, f);
    // --- WORD 0060 @ 020074 ---
// GENERATED/FROM-LST prik2.lst:173 N_GEN 0224 КОМАНДА 00 011 0133  И     Е24
// GENERATED/FROM-LST prik2.lst:174 N_GEN 0225 КОМАНДА 01 26 00105 20105 ПО
// G20105
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011013306600105
    emit_word(W_0060, f);
    // === SECTION: G20075 ===
    // --- WORD 0061 @ 020075 ---
// GENERATED/FROM-LST prik2.lst:175 N_GEN 0226 КОМАНДА 00 010 0000 G20075 СЧ П11
// GENERATED/FROM-LST prik2.lst:176 N_GEN 0227 КОМАНДА 07 000 0000 ЗП П12+18(М7)
// GENERATED/N2 L: +ДИСКИ/П11=073445 +extra 00000
// GENERATED/N2 R: +ДИСП70/П12=000547 +literal 00022 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110344534000571
    emit_word(W_0061, f);
    // --- WORD 0062 @ 020076 ---
// GENERATED/FROM-LST prik2.lst:177 N_GEN 0228 КОМАНДА 00 010 0000  СЧ    МГРП
// GENERATED/FROM-LST prik2.lst:178 N_GEN 0229 КОМАНДА 00 011 0152  И     Е9
// GENERATED/N2 L: +ДИСП70/МГРП=001455 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010145500110152
    emit_word(W_0062, f);
    // --- WORD 0063 @ 020077 ---
// GENERATED/FROM-LST prik2.lst:179 N_GEN 0230 КОМАНДА 01 27 00101 20101 ПЕ
// G20101
// GENERATED/FROM-LST prik2.lst:180 N_GEN 0231 КОМАНДА 00 033 4102  УВВ   ’4102’
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0670010100334102
    emit_word(W_0063, f);
    // --- WORD 0064 @ 020100 ---
// GENERATED/FROM-LST prik2.lst:181 N_GEN 0232 КОМАНДА 00 011 0137  И     Е20
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011013702200000
    emit_word(W_0064, f);
    // === SECTION: G20101 ===
    // --- WORD 0065 @ 020101 ---
// GENERATED/FROM-LST prik2.lst:183 N_GEN 0233 КОМАНДА 03 25 00001 G20101 СЛИА
// 1(М3)
// GENERATED/FROM-LST prik2.lst:184 N_GEN 0234 КОМАНДА 01 26 00105 20105 ПО
// G20105
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1650000106600105
    emit_word(W_0065, f);
    // --- WORD 0066 @ 020102 ---
// GENERATED/FROM-LST prik2.lst:185 N_GEN 0235 КОМАНДА 00 010 0000  СЧ    П17
// GENERATED/FROM-LST prik2.lst:186 N_GEN 0236 КОМАНДА 00 012 0161  НТЖ   Е2
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010043600120161
    emit_word(W_0066, f);
    // --- WORD 0067 @ 020103 ---
// GENERATED/FROM-LST prik2.lst:187 N_GEN 0237 КОМАНДА 07 011 0000 И ШКЗЗП+1(М7)
// GENERATED/FROM-LST prik2.lst:188 N_GEN 0238 КОМАНДА 01 26 00112 20112 ПО ПР1М
// GENERATED/N2 L: +ДИСП70/ШКЗЗП=001326 +literal 00001 +extra 10000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3411132706600112
    emit_word(W_0067, f);
    // --- WORD 0068 @ 020104 ---
// GENERATED/FROM-LST prik2.lst:189 N_GEN 0239 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000302200000
    emit_word(W_0068, f);
    // === SECTION: G20105 ===
    // --- WORD 0069 @ 020105 ---
// GENERATED/FROM-LST prik2.lst:191 N_GEN 0240 КОМАНДА 00 042 0003 G20105 СЧИ М3
// GENERATED/FROM-LST prik2.lst:192 N_GEN 0241 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000302402003
    emit_word(W_0069, f);
    // --- WORD 0070 @ 020106 ---
// GENERATED/FROM-LST prik2.lst:193 N_GEN 0242 КОМАНДА 00 015 0000  ИЛИ   МД5+2
// GENERATED/FROM-LST prik2.lst:194 N_GEN 0243 КОМАНДА 00 000 0000  ЗП    МД5+2
// GENERATED/N2 L: +ДИСП70/МД5=001137 +literal 00002 +extra 50000
// GENERATED/N2 R: +ДИСП70/МД5=001137 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015114100001141
    emit_word(W_0070, f);
    // === SECTION: ПР1Н ===
    // --- WORD 0071 @ 020107 ---
// GENERATED/FROM-LST prik2.lst:195 N_GEN 0244 КОМАНДА 00 010 0126 ПР1Н СЧ Е29
// GENERATED/FROM-LST prik2.lst:196 N_GEN 0245 КОМАНДА 00 015 0000  ИЛИ   ШКИВ
// GENERATED/N2 R: +ДИСП70/ШКИВ=002077 +extra 50000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010012600152077
    emit_word(W_0071, f);
    // --- WORD 0072 @ 020110 ---
// GENERATED/FROM-LST prik2.lst:197 N_GEN 0246 КОМАНДА 00 000 0000  ЗП    ШКИВ
// GENERATED/FROM-LST prik2.lst:198 N_GEN 0247 КОМАНДА 16 24 00351 УИА
// ’351’(М16)
// GENERATED/N2 L: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000207772400351
    emit_word(W_0072, f);
    // --- WORD 0073 @ 020111 ---
// GENERATED/FROM-LST prik2.lst:199 N_GEN 0248 КОМАНДА 07 30 0000 ПБ
// КОНВЫД-П(М7) СВС: ТВЫП
// GENERATED/N2 L: +ПРИКАЗ/КОНВЫД=010717 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700071702200000
    emit_word(W_0073, f);
    // === SECTION: ПР1М ===
    // --- WORD 0074 @ 020112 ---
// GENERATED/FROM-LST prik2.lst:201 N_GEN 0249 КОМАНДА 00 24 02003 ПР1М УИА
// ’2003’
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200302200000
    emit_word(W_0074, f);
    // === SECTION: ПР11 ===
    // --- WORD 0075 @ 020113 ---
// GENERATED/FROM-LST prik2.lst:203 N_GEN 0250 КОМАНДА 00 24 02003 ПР11 УИА
// ’2003’
// GENERATED/FROM-LST prik2.lst:204 N_GEN 0251 КОМАНДА 00 010 0000  СЧ    ЗАНЯТА
// GENERATED/N2 R: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200300100442
    emit_word(W_0075, f);
    // --- WORD 0076 @ 020114 ---
// GENERATED/FROM-LST prik2.lst:205 N_GEN 0252 КОМАНДА 00 011 0157  И     Е4
// GENERATED/FROM-LST prik2.lst:206 N_GEN 0253 КОМАНДА 07 27 0000 ПЕ ТВЫП-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011015736700711
    emit_word(W_0076, f);
    // --- WORD 0077 @ 020115 ---
// GENERATED/FROM-LST prik2.lst:207 N_GEN 0254 КОМАНДА 00 010 0000  СЧ    ЯЧВ1
// GENERATED/FROM-LST prik2.lst:208 N_GEN 0255 КОМАНДА 00 022 0000  ЧЕД   0
// GENERATED/N2 L: +ДИСП70/ЯЧВ1=000326 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010032600220000
    emit_word(W_0077, f);
    // --- WORD 0078 @ 020116 ---
// GENERATED/FROM-LST prik2.lst:211 N_GEN 0256 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST prik2.lst:212 N_GEN 0257 КОМАНДА 07 26 0000 ПО ТВЫП-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ТВЫП=010711 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011016236600711
    emit_word(W_0078, f);
    // --- WORD 0079 @ 020117 ---
// GENERATED/FROM-LST prik2.lst:213 N_GEN 0258 КОМАНДА 00 010 0000  СЧ    ЗАНЯТА
// GENERATED/FROM-LST prik2.lst:214 N_GEN 0259 КОМАНДА 00 015 0157  ИЛИ   Е4
// GENERATED/N2 L: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010044200150157
    emit_word(W_0079, f);
    // --- WORD 0080 @ 020120 ---
// GENERATED/FROM-LST prik2.lst:215 N_GEN 0260 КОМАНДА 00 000 0000  ЗП    ЗАНЯТА
// GENERATED/FROM-LST prik2.lst:216 N_GEN 0261 КОМАНДА 01 010 0326 20326 СЧ
// ИНФЗАМ
// GENERATED/N2 L: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000044204100326
    emit_word(W_0080, f);
    // --- WORD 0081 @ 020121 ---
// GENERATED/FROM-LST prik2.lst:217 N_GEN 0262 КОМАНДА 07 000 0000 ЗП КУС-П(М7)
// GENERATED/FROM-LST prik2.lst:218 N_GEN 0263 КОМАНДА 01 044 0004  УИИ   М4(М1)
// GENERATED/N2 L: +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400061404440004
    emit_word(W_0081, f);
    // --- WORD 0082 @ 020122 ---
// GENERATED/FROM-LST prik2.lst:219 N_GEN 0264 КОМАНДА 07 22 0000 МОДА
// ПРКАТ-П(М7)
// GENERATED/FROM-LST prik2.lst:220 N_GEN 0265 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/N2 L: +ПРИКАЗ/ПРКАТ=010504 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620050453100000
    emit_word(W_0082, f);
    // --- WORD 0083 @ 020123 ---
// GENERATED/FROM-LST prik2.lst:221 N_GEN 0266 КОМАНДА 01 044 0002  УИИ   М2(М1)
// GENERATED/FROM-LST prik2.lst:222 N_GEN 0267 КОМАНДА 04 044 0001  УИИ   М1(М4)
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0444000220440001
    emit_word(W_0083, f);
    // --- WORD 0084 @ 020124 ---
// GENERATED/FROM-LST prik2.lst:223 N_GEN 0268 КОМАНДА 02 010 0012  СЧ    10(М2)
// GENERATED/FROM-LST prik2.lst:224 N_GEN 0269 КОМАНДА 00 011 0000  И     П177
// GENERATED/N2 R: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1010001200110545
    emit_word(W_0084, f);
    // --- WORD 0085 @ 020125 ---
// GENERATED/FROM-LST prik2.lst:225 N_GEN 0270 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST prik2.lst:226 N_GEN 0271 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036010200400016
    emit_word(W_0085, f);
    // --- WORD 0086 @ 020126 ---
// GENERATED/FROM-LST prik2.lst:227 N_GEN 0272 КОМАНДА 16 010 0103 СЧ Е48(М16)
// GENERATED/FROM-LST prik2.lst:228 N_GEN 0273 КОМАНДА 00 015 0000  ИЛИ   ЯЧВ1
// GENERATED/N2 R: +ДИСП70/ЯЧВ1=000326 +extra 50000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7010010300150326
    emit_word(W_0086, f);
    // --- WORD 0087 @ 020127 ---
// GENERATED/FROM-LST prik2.lst:229 N_GEN 0274 КОМАНДА 00 000 0000  ЗП    ЯЧВ1
// GENERATED/FROM-LST prik2.lst:230 N_GEN 0275 КОМАНДА 02 010 0022  СЧ    18(М2)
// GENERATED/N2 L: +ДИСП70/ЯЧВ1=000326 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000032610100022
    emit_word(W_0087, f);
    // --- WORD 0088 @ 020130 ---
// GENERATED/FROM-LST prik2.lst:231 N_GEN 0276 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST prik2.lst:232 N_GEN 0277 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023100400005
    emit_word(W_0088, f);
    // --- WORD 0089 @ 020131 ---
// GENERATED/FROM-LST prik2.lst:233 N_GEN 0278 КОМАНДА 07 010 0000 СЧ КУС-П(М7)
// GENERATED/FROM-LST prik2.lst:234 N_GEN 0279 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 L: +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410061467104516
    emit_word(W_0089, f);
    // --- WORD 0090 @ 020132 ---
// GENERATED/FROM-LST prik2.lst:235 N_GEN 0280 КОМАНДА 00 010 0157  СЧ    Е4
// GENERATED/FROM-LST prik2.lst:236 N_GEN 0281 КОМАНДА 15 31 0000 ПВ ГАШЗАН(М15)
// GENERATED/N2 R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010015767104607
    emit_word(W_0090, f);
    // --- WORD 0091 @ 020133 ---
// GENERATED/FROM-LST prik2.lst:237 N_GEN 0282 КОМАНДА 01 22 00217 20217 МОДА
// G20217 СВС: ТВЫП-П(М7)
// GENERATED/FROM-LST prik2.lst:238 N_GEN 0283 КОМАНДА 05 34 00000 ПИО (М5) ЗОН
// НЕТ
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620021727400000
    emit_word(W_0091, f);
    // --- WORD 0092 @ 020134 ---
// GENERATED/FROM-LST prik2.lst:239 N_GEN 0284 КОМАНДА 04 24 00000  УИА   (М4)
// GENERATED/FROM-LST prik2.lst:240 N_GEN 0285 КОМАНДА 00 010 0000  СЧ    КУС545
// GENERATED/N2 R: +ДИСП70/КУС545=003100 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2240000000103100
    emit_word(W_0092, f);
    // --- WORD 0093 @ 020135 ---
// GENERATED/FROM-LST prik2.lst:241 N_GEN 0286 КОМАНДА 07 000 0000 ЗП КУС-П(М7)
// GENERATED/FROM-LST prik2.lst:242 N_GEN 0287 КОМАНДА 01 22 00145 20145 МОДА
// ПИК
// GENERATED/N2 L: +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400061406200145
    emit_word(W_0093, f);
    // --- WORD 0094 @ 020136 ---
// GENERATED/FROM-LST prik2.lst:243 N_GEN 0288 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST prik2.lst:244 N_GEN 0289 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5240000000100000
    emit_word(W_0094, f);
    // --- WORD 0095 @ 020137 ---
// GENERATED/FROM-LST prik2.lst:245 N_GEN 0290 КОМАНДА 07 000 0000 ЗП РЯ2-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400004702200000
    emit_word(W_0095, f);
    // === SECTION: ПР11С ===
    // --- WORD 0096 @ 020140 ---
// GENERATED/FROM-LST prik2.lst:247 N_GEN 0291 КОМАНДА 00 010 0000 ПР11С СЧ 0
// GENERATED/FROM-LST prik2.lst:248 N_GEN 0292 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000067104516
    emit_word(W_0096, f);
    // --- WORD 0097 @ 020141 ---
// GENERATED/FROM-LST prik2.lst:249 N_GEN 0293 КОМАНДА 07 000 0000 ЗП РЯ1-П(М7)
// GENERATED/FROM-LST prik2.lst:250 N_GEN 0294 КОМАНДА 00 24 00003  УИА   3
// GENERATED/N2 L: +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400004602400003
    emit_word(W_0097, f);
    // --- WORD 0098 @ 020142 ---
// GENERATED/FROM-LST prik2.lst:251 N_GEN 0295 КОМАНДА 00 010 0000  СЧ    НОММЛ1
// GENERATED/FROM-LST prik2.lst:252 N_GEN 0296 КОМАНДА 15 31 0000 ПВ ЕNQ(М15)
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 00000
// GENERATED/N2 R: +ДИСКИ/ЕNQ=075105 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010060667175105
    emit_word(W_0098, f);
    // --- WORD 0099 @ 020143 ---
// GENERATED/FROM-LST prik2.lst:253 N_GEN 0297 КОМАНДА 13 24 0000 УИА
// НОММЛ1(М13)
// GENERATED/FROM-LST prik2.lst:254 N_GEN 0298 КОМАНДА 07 010 0000 СЧ РЯ1-П(М7)
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5640060634100046
    emit_word(W_0099, f);
    // --- WORD 0100 @ 020144 ---
// GENERATED/FROM-LST prik2.lst:255 N_GEN 0299 КОМАНДА 01 044 0010 УИИ М10(М1)
// GENERATED/FROM-LST prik2.lst:256 N_GEN 0300 КОМАНДА 07 30 0000 ПБ ЧКАТ-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ЧКАТ=010506 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0444001037000506
    emit_word(W_0100, f);
    // === SECTION: ПИК ===
    // --- WORD 0101 @ 020145 ---
// GENERATED/FROM-LST prik2.lst:257 N_GEN 0301 КОМАНДА 01 044 0002 ПИК УИИ
// М2(М1)
// GENERATED/FROM-LST prik2.lst:258 N_GEN 0302 КОМАНДА 10 044 0001 УИИ М1(М10)
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0444000240440001
    emit_word(W_0101, f);
    // --- WORD 0102 @ 020146 ---
// GENERATED/FROM-LST prik2.lst:260 N_GEN 0304 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST prik2.lst:261 N_GEN 0305 КОМАНДА 00 011 0000  И     П37
// GENERATED/N2 R: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042000500110515
    emit_word(W_0102, f);
    // --- WORD 0103 @ 020147 ---
// GENERATED/FROM-LST prik2.lst:262 N_GEN 0306 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST prik2.lst:263 N_GEN 0307 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001500110162
    emit_word(W_0103, f);
    // --- WORD 0104 @ 020150 ---
// GENERATED/FROM-LST prik2.lst:264 N_GEN 0308 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST prik2.lst:265 N_GEN 0309 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001600420005
    emit_word(W_0104, f);
    // --- WORD 0105 @ 020151 ---
// GENERATED/FROM-LST prik2.lst:266 N_GEN 0310 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST prik2.lst:267 N_GEN 0311 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036010100400012
    emit_word(W_0105, f);
    // --- WORD 0106 @ 020152 ---
// GENERATED/FROM-LST prik2.lst:268 N_GEN 0312 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/FROM-LST prik2.lst:269 N_GEN 0313 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036010400400017
    emit_word(W_0106, f);
    // --- WORD 0107 @ 020153 ---
// GENERATED/FROM-LST prik2.lst:270 N_GEN 0314 КОМАНДА 02 045 0012 СЛИ М12(М2)
// GENERATED/FROM-LST prik2.lst:271 N_GEN 0315 КОМАНДА 02 045 0017 СЛИ М17(М2)
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1045001210450017
    emit_word(W_0107, f);
    // --- WORD 0108 @ 020154 ---
// GENERATED/FROM-LST prik2.lst:272 N_GEN 0316 КОМАНДА 17 010 1000 СЧ 512(М17)
// GENERATED/FROM-LST prik2.lst:273 N_GEN 0317 КОМАНДА 15 015 0103 ИЛИ Е48(М15)
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7410100064150103
    emit_word(W_0108, f);
    // --- WORD 0109 @ 020155 ---
// GENERATED/FROM-LST prik2.lst:276 N_GEN 0318 КОМАНДА 15 012 0103 НТЖ Е48(М15)
// GENERATED/FROM-LST prik2.lst:277 N_GEN 0319 КОМАНДА 17 000 1000 ЗП 512(М17)
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6412010374001000
    emit_word(W_0109, f);
    // --- WORD 0110 @ 020156 ---
// GENERATED/FROM-LST prik2.lst:278 N_GEN 0320 КОМАНДА 12 010 1000 СЧ 512(М12)
// GENERATED/FROM-LST prik2.lst:279 N_GEN 0321 КОМАНДА 16 026 0000 СД КСО(М16)
// GENERATED/N2 R: +ДИСП70/КСО=003066 +extra 60000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5010100070263066
    emit_word(W_0110, f);
    // --- WORD 0111 @ 020157 ---
// GENERATED/FROM-LST prik2.lst:280 N_GEN 0322 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST prik2.lst:281 N_GEN 0323 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023100400005
    emit_word(W_0111, f);
    // --- WORD 0112 @ 020160 ---
// GENERATED/FROM-LST prik2.lst:282 N_GEN 0324 КОМАНДА 12 010 1000 СЧ 512(М12)
// GENERATED/FROM-LST prik2.lst:283 N_GEN 0325 КОМАНДА 16 015 0000 ИЛИ
// Е48П25(М16)
// GENERATED/N2 R: +ДИСП70/Е48П25=002647 +extra 50000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5010100070152647
    emit_word(W_0112, f);
    // --- WORD 0113 @ 020161 ---
// GENERATED/FROM-LST prik2.lst:284 N_GEN 0326 КОМАНДА 16 012 0000 НТЖ
// Е48П25(М16)
// GENERATED/FROM-LST prik2.lst:285 N_GEN 0327 КОМАНДА 12 000 1000 ЗП 512(М12)
// GENERATED/N2 L: +ДИСП70/Е48П25=002647 +extra 20000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7012264750001000
    emit_word(W_0113, f);
    // --- WORD 0114 @ 020162 ---
// GENERATED/FROM-LST prik2.lst:286 N_GEN 0328 КОМАНДА 01 22 00146 20146 МОДА
// ПР11А
// GENERATED/FROM-LST prik2.lst:287 N_GEN 0329 КОМАНДА 05 35 00000  ПИНО  (М5)
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620014627500000
    emit_word(W_0114, f);
    // --- WORD 0115 @ 020163 ---
// GENERATED/FROM-LST prik2.lst:288 N_GEN 0330 КОМАНДА 07 22 0000 МОДА
// КОНЦ1А-П(М7)
// GENERATED/FROM-LST prik2.lst:289 N_GEN 0331 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/N2 L: +ПРИКАЗ/КОНЦ1А=010511 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620051153100000
    emit_word(W_0115, f);
    // --- WORD 0116 @ 020164 ---
// GENERATED/FROM-LST prik2.lst:290 N_GEN 0332 КОМАНДА 07 010 0000 СЧ РЯ2-П(М7)
// GENERATED/FROM-LST prik2.lst:291 N_GEN 0333 КОМАНДА 00 011 0130  И     Е27
// GENERATED/N2 L: +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410004700110130
    emit_word(W_0116, f);
    // --- WORD 0117 @ 020165 ---
// GENERATED/FROM-LST prik2.lst:292 N_GEN 0334 КОМАНДА 01 27 00214 20214 ПЕ
// БЮДНРБ
// GENERATED/FROM-LST prik2.lst:293 N_GEN 0335 КОМАНДА 07 010 0000 СЧ РЯ2-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0670021434100047
    emit_word(W_0117, f);
    // --- WORD 0118 @ 020166 ---
// GENERATED/FROM-LST prik2.lst:294 N_GEN 0336 КОМАНДА 00 036 0151  СДА   64+41
// GENERATED/FROM-LST prik2.lst:295 N_GEN 0337 КОМАНДА 01 26 00214 20214 ПО
// БЮДНРБ БЮДЖЕТ НЕ РАБОТАЛ
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036015106600214
    emit_word(W_0118, f);
    // --- WORD 0119 @ 020167 ---
// GENERATED/FROM-LST prik2.lst:296 N_GEN 0338 КОМАНДА 07 010 0000 СЧ РЯ2-П(М7)
// GENERATED/FROM-LST prik2.lst:297 N_GEN 0339 КОМАНДА 00 011 0131  И     Е26
// GENERATED/N2 L: +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410004700110131
    emit_word(W_0119, f);
    // --- WORD 0120 @ 020170 ---
// GENERATED/FROM-LST prik2.lst:298 N_GEN 0340 КОМАНДА 01 27 00214 20214 ПЕ
// БЮДНРБ ЗАДАЧА ИНД.ПОЛЬЗ.(ВРЕМЕННО)
// GENERATED/FROM-LST prik2.lst:299 N_GEN 0341 КОМАНДА 07 010 0000 СЧ КУС-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0670021434100614
    emit_word(W_0120, f);
    // --- WORD 0121 @ 020171 ---
// GENERATED/FROM-LST prik2.lst:300 N_GEN 0342 КОМАНДА 07 011 0000 И
// Е18П11-П(М7)
// GENERATED/FROM-LST prik2.lst:301 N_GEN 0343 КОМАНДА 01 015 0325 20325 ИЛИ
// КУСЛИМ
// GENERATED/N2 L: +ПРИКАЗ/Е18П11=010675 -ПРИКАЗ/ПРИКАЗ=010000 +extra 10000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3411067504150325
    emit_word(W_0121, f);
    // --- WORD 0122 @ 020172 ---
// GENERATED/FROM-LST prik2.lst:302 N_GEN 0344 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/FROM-LST prik2.lst:303 N_GEN 0345 КОМАНДА 01 044 0010 УИИ М10(М1)
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0013060604440010
    emit_word(W_0122, f);
    // --- WORD 0123 @ 020173 ---
// GENERATED/FROM-LST prik2.lst:304 N_GEN 0346 КОМАНДА 07 22 0000 МОДА ЧТК-П(М7)
// GENERATED/FROM-LST prik2.lst:305 N_GEN 0347 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/N2 L: +ПРИКАЗ/ЧТК=010512 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620051253100000
    emit_word(W_0123, f);
    // --- WORD 0124 @ 020174 ---
// GENERATED/FROM-LST prik2.lst:306 N_GEN 0348 КОМАНДА 10 044 0001 УИИ М1(М10)
// GENERATED/FROM-LST prik2.lst:307 N_GEN 0349 КОМАНДА 07 010 0000 СЧ РЯ3-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/РЯ3=010045 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4044000134100045
    emit_word(W_0124, f);
    // --- WORD 0125 @ 020175 ---
// GENERATED/FROM-LST prik2.lst:308 N_GEN 0350 КОМАНДА 02 020 0651 СБР МАСКО(М2)
// GENERATED/FROM-LST prik2.lst:309 N_GEN 0351 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1020065100360150
    emit_word(W_0125, f);
    // --- WORD 0126 @ 020176 ---
// GENERATED/FROM-LST prik2.lst:311 N_GEN 0352 КОМАНДА 15 31 0000 ПВ ИЗ10В8(М15)
// GENERATED/N2 R: +ДИСП70/ИЗ10В8=004644 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000067104644
    emit_word(W_0126, f);
    // --- WORD 0127 @ 020177 ---
// GENERATED/FROM-LST prik2.lst:312 N_GEN 0353 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST prik2.lst:313 N_GEN 0354 КОМАНДА 00 040 0005 УИ М5 АДРЕС
// ЯЧЕЕК ОТДЕЛА
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007600400005
    emit_word(W_0127, f);
    // --- WORD 0128 @ 020200 ---
// GENERATED/FROM-LST prik2.lst:314 N_GEN 0355 КОМАНДА 02 045 0005  СЛИ   М5(М2)
// GENERATED/FROM-LST prik2.lst:315 N_GEN 0356 КОМАНДА 05 010 0014 СЧ СМНАОТ(М5)
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1045000524100014
    emit_word(W_0128, f);
    // --- WORD 0129 @ 020201 ---
// GENERATED/FROM-LST prik2.lst:316 N_GEN 0357 КОМАНДА 00 011 0132  И     Е25
// GENERATED/FROM-LST prik2.lst:317 N_GEN 0358 КОМАНДА 01 26 00214 20214 ПО
// БЮДНРБ ОТД ВНЕ БС
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011013206600214
    emit_word(W_0129, f);
    // --- WORD 0130 @ 020202 ---
// GENERATED/FROM-LST prik2.lst:318 N_GEN 0359 КОМАНДА 07 010 0000 СЧ РЯ2-П(М7)
// GENERATED/FROM-LST prik2.lst:319 N_GEN 0360 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/N2 L: +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410004700360074
    emit_word(W_0130, f);
    // --- WORD 0131 @ 020203 ---
// GENERATED/FROM-LST prik2.lst:320 N_GEN 0361 КОМАНДА 00 011 0000  И     Е46П48
// GENERATED/FROM-LST prik2.lst:321 N_GEN 0362 КОМАНДА 01 26 00214 20214 ПО
// БЮДНРБ З-ЧА ВНЕ БС
// GENERATED/N2 L: +ДИСП70/Е46П48=000220 +extra 10000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011022006600214
    emit_word(W_0131, f);
    // --- WORD 0132 @ 020204 ---
// GENERATED/FROM-LST prik2.lst:322 N_GEN 0363 КОМАНДА 00 023 0000  НЕД   П77777
// GENERATED/FROM-LST prik2.lst:323 N_GEN 0364 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 30000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0023016600400012
    emit_word(W_0132, f);
    // --- WORD 0133 @ 020205 ---
// GENERATED/FROM-LST prik2.lst:324 N_GEN 0365 КОМАНДА 07 010 0000 СЧ РЯ1-П(М7)
// GENERATED/FROM-LST prik2.lst:325 N_GEN 0366 КОМАНДА 00 011 0000  И     Е1П25
// GENERATED/N2 L: +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +КИТ/Е1П25=072123 +extra 10000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410004601112123
    emit_word(W_0133, f);
    // --- WORD 0134 @ 020206 ---
// GENERATED/FROM-LST prik2.lst:326 N_GEN 0367 КОМАНДА 12 22 00000  МОДА  (М12)
// GENERATED/FROM-LST prik2.lst:327 N_GEN 0368 КОМАНДА 05 013 0015 СЛЦ ДЕЖ(М5)
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5220000024130015
    emit_word(W_0134, f);
    // --- WORD 0135 @ 020207 ---
// GENERATED/FROM-LST prik2.lst:328 N_GEN 0369 КОМАНДА 12 22 00000  МОДА  (М12)
// GENERATED/FROM-LST prik2.lst:329 N_GEN 0370 КОМАНДА 05 000 0015 ЗП ДЕЖ(М5)
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5220000024000015
    emit_word(W_0135, f);
    // --- WORD 0136 @ 020210 ---
// GENERATED/FROM-LST prik2.lst:330 N_GEN 0371 КОМАНДА 07 010 0000 СЧ РЯ1-П(М7)
// GENERATED/FROM-LST prik2.lst:331 N_GEN 0372 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/N2 L: +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410004600360150
    emit_word(W_0136, f);
    // --- WORD 0137 @ 020211 ---
// GENERATED/FROM-LST prik2.lst:332 N_GEN 0373 КОМАНДА 01 017 0324 20324 УМН
// К144
// GENERATED/FROM-LST prik2.lst:333 N_GEN 0374 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0417032400310100
    emit_word(W_0137, f);
    // --- WORD 0138 @ 020212 ---
// GENERATED/FROM-LST prik2.lst:334 N_GEN 0375 КОМАНДА 05 013 0014 СЛЦ
// СМНАОТ(М5)
// GENERATED/FROM-LST prik2.lst:335 N_GEN 0376 КОМАНДА 05 000 0014 ЗП СМНАОТ(М5)
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2413001424000014
    emit_word(W_0138, f);
    // --- WORD 0139 @ 020213 ---
// GENERATED/FROM-LST prik2.lst:336 N_GEN 0377 КОМАНДА 07 22 0000 МОДА
// КОНЦ1А-П(М7)
// GENERATED/FROM-LST prik2.lst:337 N_GEN 0378 КОМАНДА 12 31 00000 ПВ (М12) ЗП.
// КАТАЛОГА ЛИМИТОВ
// GENERATED/N2 L: +ПРИКАЗ/КОНЦ1А=010511 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620051153100000
    emit_word(W_0139, f);
    // === SECTION: БЮДНРБ ===
    // --- WORD 0140 @ 020214 ---
// GENERATED/FROM-LST prik2.lst:338 N_GEN 0379 КОМАНДА 00 010 0000 БЮДНРБ СЧ
// НОММЛ1
// GENERATED/FROM-LST prik2.lst:341 N_GEN 0380 КОМАНДА 15 31 0000 ПВ DЕQ(М15)
// ОСВ.МД
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 00000
// GENERATED/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010060667175150
    emit_word(W_0140, f);
    // --- WORD 0141 @ 020215 ---
// GENERATED/FROM-LST prik2.lst:342 N_GEN 0381 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST prik2.lst:343 N_GEN 0382 КОМАНДА 07 010 0000 СЧ РЯО(М7)
// GENERATED/N2 R: +ДИСП70/РЯО=000614 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240000334100614
    emit_word(W_0141, f);
    // --- WORD 0142 @ 020216 ---
// GENERATED/FROM-LST prik2.lst:345 N_GEN 0383 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000067104516
    emit_word(W_0142, f);
    // === SECTION: G20217 ===
    // --- WORD 0143 @ 020217 ---
// GENERATED/FROM-LST prik2.lst:346 N_GEN 0384 КОМАНДА 07 010 0000 G20217 СЧ
// НАЧП-П(М7)
// GENERATED/FROM-LST prik2.lst:347 N_GEN 0385 КОМАНДА 07 012 0000 НТЖ П21-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/НАЧП=010571 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/П21=010656 -ПРИКАЗ/ПРИКАЗ=010000 +extra 20000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410057134120656
    emit_word(W_0143, f);
    // --- WORD 0144 @ 020220 ---
// GENERATED/FROM-LST prik2.lst:348 N_GEN 0386 КОМАНДА 07 26 0000 ПО
// КОНЦ4А-П(М7)
// GENERATED/FROM-LST prik2.lst:349 N_GEN 0387 КОМАНДА 16 24 00350 УИА
// ’350’(М16)
// GENERATED/N2 L: +ПРИКАЗ/КОНЦ4А=010731 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660073172400350
    emit_word(W_0144, f);
    // --- WORD 0145 @ 020221 ---
// GENERATED/FROM-LST prik2.lst:350 N_GEN 0388 КОМАНДА 07 30 0000 ПБ
// КОНВЫД-П(М7) СВС: КОНЦ4
// GENERATED/N2 L: +ПРИКАЗ/КОНВЫД=010717 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// COMMENT-SOURCE prik2.be:317 Д И Р Е К Т И В А  N 21
// COMMENT-SOURCE prik2.be:318 -----------------------
// COMMENT-SOURCE prik2.be:319 ВЫБ <N ЗАД.НА БУФЕРЕ>
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700071702200000
    emit_word(W_0145, f);
    // === SECTION: ПР21 ===
    // --- WORD 0146 @ 020222 ---
// GENERATED/FROM-LST prik2.lst:359 N_GEN 0396 КОМАНДА 07 010 0000 ПР21 СЧ
// ТР5-П(М7)
// GENERATED/FROM-LST prik2.lst:360 N_GEN 0397 КОМАНДА 00 011 0000  И     П377
// GENERATED/N2 L: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410132700110546
    emit_word(W_0146, f);
    // --- WORD 0147 @ 020223 ---
// GENERATED/FROM-LST prik2.lst:361 N_GEN 0398 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST prik2.lst:362 N_GEN 0399 КОМАНДА 07 000 0000 ЗП РЯ3-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/РЯ3=010045 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040000434000045
    emit_word(W_0147, f);
    // --- WORD 0148 @ 020224 ---
// GENERATED/FROM-LST prik2.lst:363 N_GEN 0400 КОМАНДА 00 036 0107  СДА   64+7
// GENERATED/FROM-LST prik2.lst:364 N_GEN 0401 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036010700400006
    emit_word(W_0148, f);
    // --- WORD 0149 @ 020225 ---
// GENERATED/FROM-LST prik2.lst:365 N_GEN 0402 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST prik2.lst:366 N_GEN 0403 КОМАНДА 00 011 0000  И     П177
// GENERATED/N2 R: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042000400110545
    emit_word(W_0149, f);
    // --- WORD 0150 @ 020226 ---
// GENERATED/FROM-LST prik2.lst:367 N_GEN 0404 КОМАНДА 07 26 0000 ПО ПНЕТ-П(М7)
// GENERATED/FROM-LST prik2.lst:368 N_GEN 0405 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/N2 L: +ПРИКАЗ/ПНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660043400400004
    emit_word(W_0150, f);
    // --- WORD 0151 @ 020227 ---
// GENERATED/FROM-LST prik2.lst:369 N_GEN 0406 КОМАНДА 06 010 0000 СЧ КУСБК(М6)
// GENERATED/FROM-LST prik2.lst:370 N_GEN 0407 КОМАНДА 07 000 0000 ЗП КУС-П(М7)
// GENERATED/N2 L: +ДИСП70/КУСБК=003101 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3010310134000614
    emit_word(W_0151, f);
    // --- WORD 0152 @ 020230 ---
// GENERATED/FROM-LST prik2.lst:371 N_GEN 0408 КОМАНДА 01 22 00140 20140 МОДА
// ПР11С
// GENERATED/FROM-LST prik2.lst:372 N_GEN 0409 КОМАНДА 12 31 00000 ПВ (М12)
// ЧТ.КАТАЛОГА ВВОДА
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620014053100000
    emit_word(W_0152, f);
    // --- WORD 0153 @ 020231 ---
// GENERATED/FROM-LST prik2.lst:373 N_GEN 0410 КОМАНДА 01 044 0002  УИИ   М2(М1)
// GENERATED/FROM-LST prik2.lst:374 N_GEN 0411 КОМАНДА 10 044 0001 УИИ М1(М10)
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0444000240440001
    emit_word(W_0153, f);
    // --- WORD 0154 @ 020232 ---
// GENERATED/FROM-LST prik2.lst:375 N_GEN 0412 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST prik2.lst:376 N_GEN 0413 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000400360075
    emit_word(W_0154, f);
    // --- WORD 0155 @ 020233 ---
// GENERATED/FROM-LST prik2.lst:377 N_GEN 0414 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST prik2.lst:378 N_GEN 0415 КОМАНДА 02 045 0016 СЛИ М16(М2)
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001610450016
    emit_word(W_0155, f);
    // --- WORD 0156 @ 020234 ---
// GENERATED/FROM-LST prik2.lst:379 N_GEN 0416 КОМАНДА 07 000 0000 ЗП РЯ2-П(М7)
// GENERATED/FROM-LST prik2.lst:383 N_GEN 0420 КОМАНДА 00 010 0004  СЧ    4
// GENERATED/N2 L: +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// COMMENT-SOURCE prik2.be:344 ---- ВРЕМЕННО ----*
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400004700100004
    emit_word(W_0156, f);
    // --- WORD 0157 @ 020235 ---
// GENERATED/FROM-LST prik2.lst:384 N_GEN 0421 КОМАНДА 00 012 0133  НТЖ   Е24
// GENERATED/FROM-LST prik2.lst:385 N_GEN 0422 КОМАНДА 01 26 00240 20240 ПО
// НЕВИТЯ
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0012013306600240
    emit_word(W_0157, f);
    // --- WORD 0158 @ 020236 ---
// GENERATED/FROM-LST prik2.lst:389 N_GEN 0426 КОМАНДА 16 010 0000 СЧ
// ЯЧКУПР(М16)
// GENERATED/FROM-LST prik2.lst:390 N_GEN 0427 КОМАНДА 00 011 0000  И     ЕКУПР
// GENERATED/N2 L: +ДИСП70/ЯЧКУПР=000005 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЕКУПР=000143 +extra 10000
// COMMENT-SOURCE prik2.be:350 -----------------*
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7010000500110143
    emit_word(W_0158, f);
    // --- WORD 0159 @ 020237 ---
// GENERATED/FROM-LST prik2.lst:391 N_GEN 0428 КОМАНДА 01 27 00321 20321 ПЕ
// ПЕЧУПР
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0670032102200000
    emit_word(W_0159, f);
    // === SECTION: НЕВИТЯ ===
    // --- WORD 0160 @ 020240 ---
// GENERATED/FROM-LST prik2.lst:393 N_GEN 0429 КОМАНДА 16 010 0007 НЕВИТЯ СЧ
// 7(М16)
// GENERATED/FROM-LST prik2.lst:394 N_GEN 0430 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7010000700110231
    emit_word(W_0160, f);
    // --- WORD 0161 @ 020241 ---
// GENERATED/FROM-LST prik2.lst:395 N_GEN 0431 КОМАНДА 07 000 0000 ЗП РЯ1-П(М7)
// GENERATED/FROM-LST prik2.lst:396 N_GEN 0432 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/N2 L: +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400004666400000
    emit_word(W_0161, f);
    // --- WORD 0162 @ 020242 ---
// GENERATED/FROM-LST prik2.lst:397 N_GEN 0433 КОМАНДА 16 010 0006  СЧ    6(М16)
// GENERATED/FROM-LST prik2.lst:398 N_GEN 0434 КОМАНДА 00 011 0124  И     Е31
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7010000600110124
    emit_word(W_0162, f);
    // --- WORD 0163 @ 020243 ---
// GENERATED/FROM-LST prik2.lst:399 N_GEN 0435 КОМАНДА 01 27 00323 20323 ПЕ
// ПР21Б
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0670032302200000
    emit_word(W_0163, f);
    // === SECTION: ПР21А ===
    // --- WORD 0164 @ 020244 ---
// GENERATED/FROM-LST prik2.lst:409 N_GEN 0442 КОМАНДА 02 045 0015 ПР21А СЛИ
// М15(М2)
// GENERATED/FROM-LST prik2.lst:410 N_GEN 0443 КОМАНДА 15 044 0012 УИИ М12(М15)
// COMMENT-SOURCE prik2.be:365 * ПРОВЕРКА НА ИНД.ОБЛАСТЬ
// PROVENANCE lst-code LST-PROVED  OBJECT 1045001564440012
    emit_word(W_0164, f);
    // --- WORD 0165 @ 020245 ---
// GENERATED/FROM-LST prik2.lst:411 N_GEN 0444 КОМАНДА 15 010 0007  СЧ    7(М15)
// GENERATED/FROM-LST prik2.lst:412 N_GEN 0445 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6410000700110231
    emit_word(W_0165, f);
    // --- WORD 0166 @ 020246 ---
// GENERATED/FROM-LST prik2.lst:413 N_GEN 0446 КОМАНДА 01 26 00323 20323 ПО
// ПР21Б ЗАДАЧИ НЕТ
// GENERATED/FROM-LST prik2.lst:414 N_GEN 0447 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0660032300400015
    emit_word(W_0166, f);
    // --- WORD 0167 @ 020247 ---
// GENERATED/FROM-LST prik2.lst:415 N_GEN 0448 КОМАНДА 07 012 0000 НТЖ РЯ2-П(М7)
// GENERATED/FROM-LST prik2.lst:416 N_GEN 0449 КОМАНДА 01 27 00244 20244 ПЕ
// ПР21А
// GENERATED/N2 L: +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 20000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3412004706700244
    emit_word(W_0167, f);
    // --- WORD 0168 @ 020250 ---
// GENERATED/FROM-LST prik2.lst:417 N_GEN 0450 КОМАНДА 12 010 0007  СЧ    7(М12)
// GENERATED/FROM-LST prik2.lst:418 N_GEN 0451 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5010000700360112
    emit_word(W_0168, f);
    // --- WORD 0169 @ 020251 ---
// GENERATED/FROM-LST prik2.lst:419 N_GEN 0452 КОМАНДА 00 036 0066  СДА   64-10
// GENERATED/FROM-LST prik2.lst:420 N_GEN 0453 КОМАНДА 07 012 0000 НТЖ РЯ1-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 20000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036006634120046
    emit_word(W_0169, f);
    // --- WORD 0170 @ 020252 ---
// GENERATED/FROM-LST prik2.lst:421 N_GEN 0454 КОМАНДА 12 000 0007 ЗП 7(М12)
// НОВАЯ ССЫЛКА
// GENERATED/FROM-LST prik2.lst:422 N_GEN 0455 КОМАНДА 16 010 0005  СЧ    5(М16)
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5000000770100005
    emit_word(W_0170, f);
    // --- WORD 0171 @ 020253 ---
// GENERATED/FROM-LST prik2.lst:423 N_GEN 0456 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST prik2.lst:424 N_GEN 0457 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023100400005
    emit_word(W_0171, f);
    // --- WORD 0172 @ 020254 ---
// GENERATED/FROM-LST prik2.lst:425 N_GEN 0458 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST prik2.lst:426 N_GEN 0459 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7010000000360073
    emit_word(W_0172, f);
    // --- WORD 0173 @ 020255 ---
// GENERATED/FROM-LST prik2.lst:427 N_GEN 0460 КОМАНДА 00 011 0000  И     Е1П25
// GENERATED/FROM-LST prik2.lst:428 N_GEN 0461 КОМАНДА 07 000 0000 ЗП РЯ1-П(М7)
// GENERATED/N2 L: +КИТ/Е1П25=072123 +extra 10000
// GENERATED/N2 R: +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0111212334000046
    emit_word(W_0173, f);
    // --- WORD 0174 @ 020256 ---
// GENERATED/FROM-LST prik2.lst:429 N_GEN 0462 КОМАНДА 16 010 0005 СЧ 5(М16)
// ИНФ. О МЕТРАХ
// GENERATED/FROM-LST prik2.lst:430 N_GEN 0463 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7010000500360050
    emit_word(W_0174, f);
    // --- WORD 0175 @ 020257 ---
// GENERATED/FROM-LST prik2.lst:431 N_GEN 0464 КОМАНДА 00 011 0000  И     Е48П41
// GENERATED/FROM-LST prik2.lst:432 N_GEN 0465 КОМАНДА 07 015 0000 ИЛИ РЯ1-П(М7)
// GENERATED/N2 L: +КИТ/Е48П41=072116 +extra 10000
// GENERATED/N2 R: +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 50000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0111211634150046
    emit_word(W_0175, f);
    // --- WORD 0176 @ 020260 ---
// GENERATED/FROM-LST prik2.lst:433 N_GEN 0466 КОМАНДА 07 000 0000 ЗП РЯ1-П(М7)
// GENERATED/FROM-LST prik2.lst:434 N_GEN 0467 КОМАНДА 16 010 0006  СЧ    6(М16)
// GENERATED/N2 L: +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400004670100006
    emit_word(W_0176, f);
    // --- WORD 0177 @ 020261 ---
// GENERATED/FROM-LST prik2.lst:435 N_GEN 0468 КОМАНДА 07 000 0000 ЗП РЯ2-П(М7)
// GENERATED/FROM-LST prik2.lst:436 N_GEN 0469 КОМАНДА 07 22 0000 МОДА
// КОНЦ1А-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/КОНЦ1А=010511 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400004736200511
    emit_word(W_0177, f);
    // --- WORD 0178 @ 020262 ---
// GENERATED/FROM-LST prik2.lst:438 N_GEN 0470 КОМАНДА 12 31 00000 ПВ (М12)
// ЗП.КАТАЛОГА ВВОДА
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000053100000
    emit_word(W_0178, f);
    // --- WORD 0179 @ 020263 ---
// GENERATED/FROM-LST prik2.lst:439 N_GEN 0471 КОМАНДА 07 010 0000 СЧ КУС-П(М7)
// GENERATED/FROM-LST prik2.lst:440 N_GEN 0472 КОМАНДА 07 011 0000 И
// Е18П11-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/Е18П11=010675 -ПРИКАЗ/ПРИКАЗ=010000 +extra 10000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410061434110675
    emit_word(W_0179, f);
    // --- WORD 0180 @ 020264 ---
// GENERATED/FROM-LST prik2.lst:441 N_GEN 0473 КОМАНДА 00 015 0000  ИЛИ   КУС545
// GENERATED/FROM-LST prik2.lst:442 N_GEN 0474 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/N2 L: +ДИСП70/КУС545=003100 +extra 50000
// GENERATED/N2 R: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015310000130606
    emit_word(W_0180, f);
    // --- WORD 0181 @ 020265 ---
// GENERATED/FROM-LST prik2.lst:443 N_GEN 0475 КОМАНДА 07 22 0000 МОДА ЧТК-П(М7)
// GENERATED/FROM-LST prik2.lst:444 N_GEN 0476 КОМАНДА 12 31 00000 ПВ (М12) ЧТ.
// КАТАЛОГА ЗОН И ШИФРОВ
// GENERATED/N2 L: +ПРИКАЗ/ЧТК=010512 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620051253100000
    emit_word(W_0181, f);
    // --- WORD 0182 @ 020266 ---
// GENERATED/FROM-LST prik2.lst:445 N_GEN 0477 КОМАНДА 02 045 0004  СЛИ   М4(М2)
// GENERATED/FROM-LST prik2.lst:446 N_GEN 0478 КОМАНДА 01 22 00270 20270 МОДА
// ПР21С
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1045000406200270
    emit_word(W_0182, f);
    // --- WORD 0183 @ 020267 ---
// GENERATED/FROM-LST prik2.lst:447 N_GEN 0479 КОМАНДА 06 34 00000  ПИО   (М6)
// GENERATED/FROM-LST prik2.lst:448 N_GEN 0480 КОМАНДА 04 25 00400 СЛИА 256(М4)
// ШИФРЫ ЗАД.СЧЕТНЫХ В 1 АБЗ.
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3340000022500400
    emit_word(W_0183, f);
    // === SECTION: ПР21С ===
    // --- WORD 0184 @ 020270 ---
// GENERATED/FROM-LST prik2.lst:449 N_GEN 0481 КОМАНДА 04 010 0000 ПР21С СЧ (М4)
// GENERATED/FROM-LST prik2.lst:450 N_GEN 0482 КОМАНДА 07 000 0000 ЗП РЯ3-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/РЯ3=010045 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2010000034000045
    emit_word(W_0184, f);
    // --- WORD 0185 @ 020271 ---
// GENERATED/FROM-LST prik2.lst:451 N_GEN 0483 КОМАНДА 00 021 0000  РЗБ   ПРОБ6
// GENERATED/FROM-LST prik2.lst:452 N_GEN 0484 КОМАНДА 07-000 0014 ЗП
// ПОЛЕ+1-П(М7) <1 ПОЛ.ШИФРА>
// GENERATED/N2 L: +МОТТ/ПРОБ6=077204 +extra 10000
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0121720434000616
    emit_word(W_0185, f);
    // --- WORD 0186 @ 020272 ---
// GENERATED/FROM-LST prik2.lst:453 N_GEN 0485 КОМАНДА 04 010 0000  СЧ    (М4)
// GENERATED/FROM-LST prik2.lst:454 N_GEN 0486 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2010000000360050
    emit_word(W_0186, f);
    // --- WORD 0187 @ 020273 ---
// GENERATED/FROM-LST prik2.lst:455 N_GEN 0487 КОМАНДА 00 021 0000  РЗБ   ПРОБ6
// GENERATED/FROM-LST prik2.lst:456 N_GEN 0488 КОМАНДА 07-000 0014 ЗП
// ПОЛЕ+2-П(М7) <2 ПОЛ.ШИФРА>
// GENERATED/N2 L: +МОТТ/ПРОБ6=077204 +extra 10000
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0121720434000617
    emit_word(W_0187, f);
    // --- WORD 0188 @ 020274 ---
// GENERATED/FROM-LST prik2.lst:457 N_GEN 0489 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST prik2.lst:458 N_GEN 0490 КОМАНДА 04 000 0000 ЗП (М4)
// ПОЧИСТ.ШИФР
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000020000000
    emit_word(W_0188, f);
    // --- WORD 0189 @ 020275 ---
// GENERATED/FROM-LST prik2.lst:459 N_GEN 0491 КОМАНДА 01 22 00277 20277 МОДА
// МИМО
// GENERATED/FROM-LST prik2.lst:460 N_GEN 0492 КОМАНДА 06 35 00000 ПИНО (М6) ЭТО
// 2-КАТАЛОГ
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620027733500000
    emit_word(W_0189, f);
    // --- WORD 0190 @ 020276 ---
// GENERATED/FROM-LST prik2.lst:461 N_GEN 0493 КОМАНДА 04 000 0200 ЗП 128(М4)
// ПОЧИСТИТЬ ШИФР ОЖИДАЕМ.ЗАДАЧ
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2000020002200000
    emit_word(W_0190, f);
    // === SECTION: МИМО ===
    // --- WORD 0191 @ 020277 ---
// GENERATED/FROM-LST prik2.lst:463 N_GEN 0494 КОМАНДА 01 010 0347 20347 МИМО СЧ
// ТВЫБ
// GENERATED/FROM-LST prik2.lst:464 N_GEN 0495 КОМАНДА 07 000 0000 ЗП ПОЛЕ-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410034734000615
    emit_word(W_0191, f);
    // --- WORD 0192 @ 020300 ---
// GENERATED/FROM-LST prik2.lst:465 N_GEN 0496 КОМАНДА 00 010 0000  СЧ    НОМУС1
// GENERATED/FROM-LST prik2.lst:466 N_GEN 0497 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/N2 L: +МОТТ/НОМУС1=077035 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110703500400010
    emit_word(W_0192, f);
    // --- WORD 0193 @ 020301 ---
// GENERATED/FROM-LST prik2.lst:467 N_GEN 0498 КОМАНДА 01 26 00314 20314 ПО
// НЕТЕР
// GENERATED/FROM-LST prik2.lst:468 N_GEN 0499 КОМАНДА 16 24 0000 УИА
// ЕСТЬ-П(М16)
// GENERATED/N2 R: +ПРИКАЗ/ЕСТЬ=010563 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0660031472400563
    emit_word(W_0193, f);
    // --- WORD 0194 @ 020302 ---
// GENERATED/FROM-LST prik2.lst:471 N_GEN 0500 КОМАНДА 07 22 0000 МОДА
// ЗВР2-П(М7)
// GENERATED/FROM-LST prik2.lst:472 N_GEN 0501 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/N2 L: +ПРИКАЗ/ЗВР2=010715 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620071577100000
    emit_word(W_0194, f);
    // --- WORD 0195 @ 020303 ---
// GENERATED/FROM-LST prik2.lst:473 N_GEN 0502 КОМАНДА 15 24 00062 УИА П’Т’(М15)
// GENERATED/FROM-LST prik2.lst:474 N_GEN 0503 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6640006200100000
    emit_word(W_0195, f);
    // --- WORD 0196 @ 020304 ---
// GENERATED/FROM-LST prik2.lst:475 N_GEN 0504 КОМАНДА 00 000 0000  ЗП    НОМУС1
// GENERATED/FROM-LST prik2.lst:476 N_GEN 0505 КОМАНДА 07 22 0000 МОДА
// NТЕР-П(М7)
// GENERATED/N2 L: +МОТТ/НОМУС1=077035 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/NТЕР=011141 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100703536201141
    emit_word(W_0196, f);
    // --- WORD 0197 @ 020305 ---
// GENERATED/FROM-LST prik2.lst:478 N_GEN 0506 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000077100000
    emit_word(W_0197, f);
    // === SECTION: Х ===
    // --- WORD 0198 @ 020306 ---
// GENERATED/FROM-LST prik2.lst:479 N_GEN 0507 КОМАНДА 01 021 0354 20354 Х РЗБ
// =П’003770’
// GENERATED/FROM-LST prik2.lst:480 N_GEN 0508 КОМАНДА 01 015 0355 20355 ИЛИ =П’
// 00000’В’377’
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0421035404150355
    emit_word(W_0198, f);
    // --- WORD 0199 @ 020307 ---
// GENERATED/FROM-LST prik2.lst:481 N_GEN 0509 КОМАНДА 07-000 0014 ЗП
// ПОЛЕ+3-П(М7)
// GENERATED/FROM-LST prik2.lst:482 N_GEN 0510 КОМАНДА 07 010 0000 СЧ
// ПРИЗАС-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00003 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ПРИЗАС=010664 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400062034100664
    emit_word(W_0199, f);
    // --- WORD 0200 @ 020310 ---
// GENERATED/FROM-LST prik2.lst:483 N_GEN 0511 КОМАНДА 01 26 00311 20311 ПО У
// GENERATED/FROM-LST prik2.lst:484 N_GEN 0512 КОМАНДА 15 24 00040 УИА ’40’(М15)
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0660031166400040
    emit_word(W_0200, f);
    // === SECTION: У ===
    // --- WORD 0201 @ 020311 ---
// GENERATED/FROM-LST prik2.lst:485 N_GEN 0513 КОМАНДА 00 042 0015 У СЧИ М15
// GENERATED/FROM-LST prik2.lst:486 N_GEN 0514 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001500360040
    emit_word(W_0201, f);
    // --- WORD 0202 @ 020312 ---
// GENERATED/FROM-LST prik2.lst:487 N_GEN 0515 КОМАНДА 07-015 0014 ИЛИ
// ПОЛЕ+3-П(М7)
// GENERATED/FROM-LST prik2.lst:488 N_GEN 0516 КОМАНДА 07-000 0014 ЗП
// ПОЛЕ+3-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00003 +extra 50000
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 +literal 00003 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3415062034000620
    emit_word(W_0202, f);
    // --- WORD 0203 @ 020313 ---
// GENERATED/FROM-LST prik2.lst:489 N_GEN 0517 КОМАНДА 04 24 0000 УИА ПОЛЕ-П(М4)
// GENERATED/FROM-LST prik2.lst:490 N_GEN 0518 КОМАНДА 01 30 00146 20146 ПБ
// ПР11А
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2240061507000146
    emit_word(W_0203, f);
    // === SECTION: НЕТЕР ===
    // --- WORD 0204 @ 020314 ---
// GENERATED/FROM-LST prik2.lst:491 N_GEN 0519 КОМАНДА 15 24 00377 НЕТЕР УИА
// ’377’(М15)
// GENERATED/FROM-LST prik2.lst:492 N_GEN 0520 КОМАНДА 07 010 0000 СЧ ТР4-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6640037734101326
    emit_word(W_0204, f);
    // --- WORD 0205 @ 020315 ---
// GENERATED/FROM-LST prik2.lst:493 N_GEN 0521 КОМАНДА 00 012 0000  НТЖ   КЛЮЧРЗ
// GENERATED/FROM-LST prik2.lst:494 N_GEN 0522 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/N2 L: +ДИСП70/КЛЮЧРЗ=000404 +extra 20000
// GENERATED/N2 R: +ДИСП70/Е48П25=002647 +extra 10000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012040400112647
    emit_word(W_0205, f);
    // --- WORD 0206 @ 020316 ---
// GENERATED/FROM-LST prik2.lst:495 N_GEN 0523 КОМАНДА 01 27 00311 20311 ПЕ У НЕ
// ОТ Э62 100
// GENERATED/FROM-LST prik2.lst:496 N_GEN 0524 КОМАНДА 07 000 0000 ЗП
// ПРИЗАС-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ПРИЗАС=010664 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0670031134000664
    emit_word(W_0206, f);
    // --- WORD 0207 @ 020317 ---
// GENERATED/FROM-LST prik2.lst:497 N_GEN 0525 КОМАНДА 15 24 00052 УИА П’К’(М15)
// GENERATED/FROM-LST prik2.lst:498 N_GEN 0526 КОМАНДА 07 010 0000 СЧ ТР4-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6640005234101326
    emit_word(W_0207, f);
    // --- WORD 0208 @ 020320 ---
// GENERATED/FROM-LST prik2.lst:499 N_GEN 0527 КОМАНДА 00 036 0030  СДА   64-40
// GENERATED/FROM-LST prik2.lst:500 N_GEN 0528 КОМАНДА 01 30 00306 20306 ПБ Х
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036003007000306
    emit_word(W_0208, f);
    // === SECTION: ПЕЧУПР ===
    // --- WORD 0209 @ 020321 ---
// GENERATED/FROM-LST prik2.lst:501 N_GEN 0529 КОМАНДА 07 010 0000 ПЕЧУПР СЧ
// ТУПР-П(М7)
// GENERATED/FROM-LST prik2.lst:502 N_GEN 0530 КОМАНДА 07 000 0000 ЗП ПОЛЕ-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ТУПР=010562 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410056234000615
    emit_word(W_0209, f);
    // --- WORD 0210 @ 020322 ---
// GENERATED/FROM-LST prik2.lst:503 N_GEN 0531 КОМАНДА 04 24 0000 УИА ПОЛЕ-П(М4)
// GENERATED/FROM-LST prik2.lst:504 N_GEN 0532 КОМАНДА 07 30 0000 ПБ
// КОНDЕQ-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/КОНDЕQ=010727 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2240061537000727
    emit_word(W_0210, f);
    // === SECTION: ПР21Б ===
    // --- WORD 0211 @ 020323 ---
// GENERATED/FROM-LST prik2.lst:505 N_GEN 0533 КОМАНДА 04 24 0000 ПР21Б УИА
// ТЕК3-П(М4)
// GENERATED/FROM-LST prik2.lst:506 N_GEN 0534 КОМАНДА 07 30 0000 ПБ
// КОНDЕQ-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ТЕК3=010565 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/КОНDЕQ=010727 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2240056537000727
    emit_word(W_0211, f);
    // === SECTION: К144 ===
    // --- WORD 0212 @ 020324 ---
// GENERATED/FROM-LST prik2.lst:511 N_GEN 0539 КОМАНДА 4000000000 000144 К144
// КОНД М47В’1’В’144’
// COMMENT-SOURCE prik2.be:463 ПОЛЕ КОНСТАНТ
// PROVENANCE lst-data LST-PROVED  OBJECT 4000000000000144
    emit_word(W_0212, f);
    // === SECTION: КУСЛИМ ===
    // --- WORD 0213 @ 020325 ---
// GENERATED/FROM-LST prik2.lst:512 N_GEN 0540 КОМАНДА 0000061000 400000 КУСЛИМ
// КОНД М24В’610’М17В’1’
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000061000400000
    emit_word(W_0213, f);
    // === SECTION: ИНФЗАМ ===
    // --- WORD 0214 @ 020326 ---
// GENERATED/FROM-LST prik2.lst:513 N_GEN 0541 КОМАНДА 0000000000 400033 ИНФЗАМ
// КОНД М17В’1’В’33’ 6 ТР 3 С
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000400033
    emit_word(W_0214, f);
    // === SECTION: НПК ===
    // --- WORD 0215 @ 020327 ---
// GENERATED/FROM-LST prik2.lst:514 N_GEN 0542 КОМАНДА 0000000000 000134 НПК
// КОНД Х’5С’
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000134
    emit_word(W_0215, f);
    // === SECTION: ТNКЛАС ===
    // --- WORD 0216 @ 020330 ---
// GENERATED/FROM-LST prik2.lst:515 N_GEN 0543 КОМАНДА 0360001700 007400 ТNКЛАС
// КОНД П’ 0 0 0’
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0360001700007400
    emit_word(W_0216, f);
    // === SECTION: ТМИН ===
    // --- WORD 0217 @ 020331 ---
// GENERATED/FROM-LST prik2.lst:516 N_GEN 0544 КОМАНДА 0042605013 217543 ТМИН
// КОНД М8П’2МИН:’В’143’
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0042605013217543
    emit_word(W_0217, f);
    // --- WORD 0218 @ 020332 ---
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0218, f);
    // --- WORD 0219 @ 020333 ---
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0219, f);
    // --- WORD 0220 @ 020334 ---
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0220, f);
    // --- WORD 0221 @ 020335 ---
// GENERATED/FROM-LST prik2.lst:518 N_GEN 0546 КОМАНДА 0420000000 000000 КОНД
// П’↑00000’
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0420000000000000
    emit_word(W_0221, f);
    // === SECTION: ТОТЛ ===
    // --- WORD 0222 @ 020336 ---
// GENERATED/FROM-LST prik2.lst:519 N_GEN 0547 КОМАНДА 0042706212 607021 ТОТЛ
// КОНД П’2ОТЛ.↑’
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0042706212607021
    emit_word(W_0222, f);
    // === SECTION: ТСТК ===
    // --- WORD 0223 @ 020337 ---
// GENERATED/FROM-LST prik2.lst:520 N_GEN 0548 КОМАНДА 0043046212 407021 ТСТК
// КОНД П’2СТК.↑’
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0043046212407021
    emit_word(W_0223, f);
    // === SECTION: ТДЗАК ===
    // --- WORD 0224 @ 020340 ---
// GENERATED/FROM-LST prik2.lst:521 N_GEN 0549 КОМАНДА 0042205010 025443 ТДЗАК
// КОНД П’2ДИАЛГ’
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0042205010025443
    emit_word(W_0224, f);
    // --- WORD 0225 @ 020341 ---
// GENERATED/FROM-LST prik2.lst:522 N_GEN 0550 КОМАНДА 0342344012 430021 КОНД
// П’.ЗАКР↑’
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0342344012430021
    emit_word(W_0225, f);
    // === SECTION: ТАРХ ===
    // --- WORD 0226 @ 020342 ---
// GENERATED/FROM-LST prik2.lst:523 N_GEN 0551 КОМАНДА 0042006015 207017 ТАРХ
// КОНД П’2АРХ. ’
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0042006015207017
    emit_word(W_0226, f);
    // --- WORD 0227 @ 020343 ---
// GENERATED/FROM-LST prik2.lst:524 N_GEN 0552 КОМАНДА 1343105212 607021 КОНД
// П’ОТКЛ.↑’
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1343105212607021
    emit_word(W_0227, f);
    // === SECTION: ТКПИ ===
    // --- WORD 0228 @ 020344 ---
// GENERATED/FROM-LST prik2.lst:525 N_GEN 0553 КОМАНДА 0042745003 620445 ТКПИ
// КОНД П’2ПИ БЕ’
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0042745003620445
    emit_word(W_0228, f);
    // --- WORD 0229 @ 020345 ---
// GENERATED/FROM-LST prik2.lst:526 N_GEN 0554 КОМАНДА 1160745213 426462 КОНД
// П’З КОНТ’
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1160745213426462
    emit_word(W_0229, f);
    // --- WORD 0230 @ 020346 ---
// GENERATED/FROM-LST prik2.lst:527 N_GEN 0555 КОМАНДА 1402705317 410417 КОНД
// П’РОЛЯ↑ ’
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1402705317410417
    emit_word(W_0230, f);
    // === SECTION: ТВЫБ ===
    // --- WORD 0231 @ 020347 ---
// GENERATED/FROM-LST prik2.lst:528 N_GEN 0556 КОМАНДА 0042107210 207543 ТВЫБ
// КОНД М8П’2ВЫБ ’В’143’
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0042107210207543
    emit_word(W_0231, f);
    // --- WORD 0232 @ 020350 ---
// GENERATED/FROM-LST prik2.lst:529 N_GEN 0557 КОМАНДА 0163044111 626021 КОНД
// П’7СБЗМ↑’
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0163044111626021
    emit_word(W_0232, f);
    // --- WORD 0233 @ 020351 ---
// GENERATED/FROM-LST prik2.lst:530 N_GEN 0558 КОМАНДА 0161040000 000000 КОНД
// П’7↑0000’
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0161040000000000
    emit_word(W_0233, f);
    // === SECTION: ДИСКИ ===
    // --- WORD 0234 @ 020352 ---
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000140701600000
    emit_word(W_0234, f);
    // --- WORD 0235 @ 020353 ---
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1440000000007400
    emit_word(W_0235, f);
    // --- WORD 0236 @ 020354 ---
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000301603400
    emit_word(W_0236, f);
    // --- WORD 0237 @ 020355 ---
// GENERATED/FROM-LST: no prik2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0360000000000377
    emit_word(W_0237, f);
    fclose(f);
    return 0;
}
